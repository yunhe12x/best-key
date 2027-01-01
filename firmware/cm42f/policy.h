#pragma once
#include <stdint.h>
#include <stdbool.h>

/* Milliseconds except where marked. Keep lighting and wake policy independent. */
enum {
    DIM_MS = 15000, DARK_MS = 60000, SLEEP_MS = 300000,
    UNLIT_SLEEP_MS = 500, SWITCH_TIMEOUT_MS = 100,
    KEY_LEDS = 42, PIXELS = 57, HISTORY = 8,
    ACTIVE_BUDGET = 57 * 90, DIM_BUDGET = 57 * 12
};
_Static_assert(DIM_MS < DARK_MS && DARK_MS < SLEEP_MS, "invalid idle thresholds");

typedef struct {
    uint8_t count, x[HISTORY], y[HISTORY], index[HISTORY], age[HISTORY][2];
} Hits;
_Static_assert(sizeof(Hits) == 41, "CM42F event layout");

typedef struct { uint8_t g, r, b; } Pixel;
_Static_assert(sizeof(Pixel)==3, "CM42F GRB layout");
typedef enum { ACTIVE, DIM, DARK } Phase;

static inline unsigned age_ms(const Hits *h, unsigned i) {
    return h->age[i][0] | ((unsigned)h->age[i][1] << 8);
}

/* Stable compaction. The source array may be unaligned. */
static inline void advance_hits(Hits *h, uint32_t delta) {
    if (delta > UINT16_MAX || h->count > HISTORY) {
        h->count = 0;
        return;
    }
    unsigned out = 0;
    for (unsigned i=0; i<h->count; ++i) {
        unsigned age = age_ms(h,i) + delta;
        if (age > UINT16_MAX || h->index[i] >= PIXELS) continue;
        if (i != out) {
            h->x[out]=h->x[i]; h->y[out]=h->y[i]; h->index[out]=h->index[i];
        }
        h->age[out][0]=(uint8_t)age;
        h->age[out][1]=(uint8_t)(age >> 8);
        ++out;
    }
    h->count=(uint8_t)out;
}

static inline Phase idle_phase(uint32_t elapsed, bool radio, bool busy) {
    if (!radio || busy || elapsed < DIM_MS) return ACTIVE;
    return elapsed < DARK_MS ? DIM : DARK;
}

/* Q8 scale on the complete frame, in channel codes, not measured current. */
static inline unsigned limit_q8(unsigned sum, bool radio, Phase phase) {
    if (!radio) return 256;
    if (phase==DARK) return 0;
    unsigned ceiling = phase==DIM ? 40 : 256;
    unsigned budget = phase==DIM ? DIM_BUDGET : ACTIVE_BUDGET;
    return sum*ceiling <= 256*budget ? ceiling : 256*budget/sum;
}

static inline unsigned minimum(unsigned a, unsigned b) { return a < b ? a : b; }
static inline unsigned distance1(int d) { return (unsigned)(d<0 ? -d : d); }

/* One expanding, fading ridge per hit. No floats, tables or allocations. */
static inline Pixel echo(const Hits *h, unsigned x, unsigned y, unsigned speed,
                         unsigned value, bool underglow, bool horizontal) {
    unsigned warm=0, cool=0;
    for (unsigned i=0; i<minimum(h->count,HISTORY); ++i) {
        unsigned age=age_ms(h,i);
        if (underglow && age<80) continue;
        unsigned radius=((age-(underglow ? 80u : 0u))*(speed+64u)) >> 9;
        if (radius >= 288) continue;
        unsigned dx=distance1((int)x-h->x[i]), dy=distance1((int)y-h->y[i]);
        unsigned d=horizontal ? dx : dx+dy-minimum(dx,dy)*5/8;
        unsigned gap=distance1((int)radius-(int)d);
        if (gap>=32) continue;
        unsigned v=((32-gap)*(288-radius)*value)/9216;
        if (h->index[i]&1) warm+=v; else cool+=v;
    }
    unsigned peak=minimum(value,warm+cool);
    return (Pixel){(uint8_t)(peak*3/5),(uint8_t)minimum(warm,value),
                   (uint8_t)minimum(cool,value)};
}

enum { READY, SUBMIT, DRAIN, RELEASE, FAULT };
typedef struct { uint32_t started; uint8_t state, opcode; } Switch;
static inline bool expired(const Switch *s, uint32_t now) {
    return (uint32_t)(now-s->started) >= SWITCH_TIMEOUT_MS;
}

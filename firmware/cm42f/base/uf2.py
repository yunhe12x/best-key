"""CM42 application framing. No reference image access."""
from pathlib import Path
import struct
import sys

BASE = 0x08010000
COUNT = 292
PAYLOAD = COUNT * 256

def encode(application):
    if len(application) != PAYLOAD:
        raise ValueError(f"requires {PAYLOAD} linked bytes, got {len(application)}")
    out = bytearray()
    for i in range(COUNT):
        offset = i*256
        out.extend(struct.pack('<8I',0x0a324655,0x9e5d5157,0x2000,
                               BASE+offset,256,i,COUNT,0xabcdf401))
        out.extend(application[offset:offset+256])
        out.extend(bytes(220))
        out.extend(struct.pack('<I',0x0ab16f30))
    return bytes(out)

if __name__ == '__main__':
    app = Path(sys.argv[1]).read_bytes()
    with Path(sys.argv[2]).open('xb') as dest:
        dest.write(encode(app))

const fs=require("node:fs"),vm=require("node:vm"),assert=require("node:assert/strict");
const script=fs.readFileSync(process.argv[2],"utf8").split("<script>")[1].split("</script>")[0];
const element=()=>({style:{},value:1,appendChild(e){return e},append(){},setAttribute(){}});
const el={},context=vm.createContext({document:{createElement:element,getElementById(id){return el[id]??=element()}},
 window:{},performance:{now:()=>0},atob,requestAnimationFrame(){},clearTimeout(){},setTimeout(){}});
const run=s=>vm.runInContext(s,context);
run(script);
assert.equal(run("caps.length"),42);
assert.equal(run("lights.length"),57);
for(let l=0;l<12;l++)run("show("+l+");paint("+l+")");
run("show(0); caps.find(([e,k])=>k===45)[0].onclick({detail:0});paint(40)");
assert.equal(run("layer"),2);
assert.equal(run("lights[21].textContent"),"蓝牙 1");
run("$('pair').onclick();show(0);paint(41)");
assert.notEqual(run("lights[20].style.boxShadow"),"none");
run("paint(305)");
assert.equal(run("lights[20].style.boxShadow"),"none");
run("$('demo').onclick();paint(450)");
assert.ok(run("lights.filter(e=>e.style.boxShadow!=='none').length")>1);
run("$('battery').onclick();paint(500)");
assert.notEqual(run("lights[45].style.boxShadow"),"none");
assert.equal(run("lights[46].style.boxShadow"),"none");
run("show(2);caps.find(([e,k])=>k===26)[0].onclick({detail:0})");
assert.equal(run("layer"),9);
run("show(11)");
assert.equal(run("lights[24].textContent"),"烧录 1.5s");
run("$('power').value='0';$('power').onchange();paint(1800)");
assert.equal(run("layer"),2);
assert.ok(run("lights[18].style.boxShadow.includes('rgba(')"));
run("$('meet').onclick();paint(1900)");
assert.equal(run("layer"),0);
run("$('reflect').onclick();paint(2000)");
console.log("PASS offline HTML: WASM, 12 tabs, 42 caps, 57 LEDs, pairing, reflection, collision, L2 X, L11 Z, USB and gauge");
// Measure the output after the actual per-frame wireless budget.
const fw=run("fw");
run("$('meter').onclick();meter.onkeydown({code:'KeyA'});meter.onkeyup({code:'KeyA'});meter.onkeydown({code:'KeyA',repeat:true});meter.onkeyup({code:'KeyA'});meter.onkeydown({code:'KeyA'});meter.onkeyup({code:'KeyA'});finishRate()");
assert.equal(run('cycles'),1);
function frame(time,layer,slot){
 const ptr=fw.render(time,layer,48,slot,255);
 return Array.from(new Uint32Array(fw.memory.buffer,ptr,57));
}
function maxChannel(c){return Math.max(c>>16,(c>>8)&255,c&255)}
function energy(f){return f.reduce((s,c)=>s+(c>>16)+((c>>8)&255)+(c&255),0)}
let t=8192;
for(const route of [0,1]){
 const frames=[0,128,256].map(ms=>frame(t+ms,12,route));
 for(const f of frames){
   assert.deepEqual(f.slice(0,42).flatMap((c,i)=>c?[i]:[]),[21]);
   if(route)assert.ok(energy(f)<=5130);
 }
 assert.notEqual(frames[0][21],frames[2][21]);
 assert.notDeepEqual(frames[0].slice(42),frames[1].slice(42));
 t+=1024;
}
fw.mode(40);
fw.channel(0);
const routes=[18,-1,21,20,19,16],report=[];
for(let route=0;route<routes.length;route++){
 const normal=[],focus=[];
 for(let i=0;i<=4096;i+=16){
   const f=frame(t+i,2,route);
   if(route)assert.ok(energy(f)<=5130);
   normal.push(maxChannel(f[13]));
   if(route===1){assert.ok(f[53]);continue}
   const active=routes[route],g=(f[active]>>8)&255;
   for(const led of routes)if(led>=0 && led!==active)assert.ok(g>maxChannel(f[led]));
   focus.push(g);
 }
 assert.equal(normal[0],normal.at(-1));
 assert.ok(Math.min(...normal)>0 && Math.max(...normal)>2*Math.min(...normal));
 if(focus.length){
   assert.equal(focus[0],focus[128]);
   assert.ok(Math.max(...focus)>Math.min(...focus));
 }
 report.push([route,Math.min(...normal),Math.max(...normal),...(focus.length?[Math.min(...focus),Math.max(...focus)]:[])]);
 t+=8192;
}
console.log('Output levels [path, hint min/max, selected green min/max]',JSON.stringify(report));
for(const [route,...values] of report)
 assert.deepEqual(values,route===0?[30,84,96,168]:route===1?[19,53]:[19,53,60,105]);
for(const keys of [[27],[15,21],[1,2,3,4,5,6,7,8]]){
 fw.channel(0);frame(t,0,1);keys.forEach(k=>fw.hit(k));
 let levels=[];
 for(let ms=0;ms<=1152;ms+=16){
    const f=frame(t+ms,0,1);
    assert.ok(energy(f)<=5130);
    levels.push(Math.max(...f.map(maxChannel)));
 }
 assert.ok(levels[0]>0 && levels[30]>0 && levels[30]<levels[0]);
 const checkpoints=[0,15,30,45,60,72].map(i=>levels[i]);
 const expected={1:[220,144,91,15,2,0],2:[175,120,63,13,1,0],8:[80,59,33,8,1,0]};
 assert.deepEqual(checkpoints,expected[keys.length]);
 assert.ok(checkpoints.slice(1).every((v,i)=>v<checkpoints[i]));
 assert.ok(levels.slice(-6).every(x=>!x));
 console.log('Mode 40 peak @ 0/240/480/720/960/1152 ms',keys.length,checkpoints);
 t+=2048;
}
fw.mode(42);
// Real LED positions. Follow an inward-moving crest after each side impact.
for(const [slot,leds,radii] of [[27,[24,25,26],[130,150,170]],[31,[32,31,30],[118,138,158]]]){
 fw.channel(0);frame(t,0,1);fw.hit(slot);
 let ms=0;
 const trace=radii.map(r=>{
   while(true){
     const u=Math.floor(ms*192/256);
     if(3*u+Math.floor(800*u/(u+240))>=16*r)break;
     ++ms;
   }
   const f=frame(t+ms,0,1);
   assert.ok(energy(f)<=5130);
   return leds.map(i=>maxChannel(f[i]));
 });
 console.log('Returning crest',slot,trace);
 trace.forEach((row,i)=>assert.ok(row[i]>=20 && row[i]===Math.max(...row)));
 t+=4096;
}
for(const keys of [[27],[15,21],[1,2,3,4,5,6,7,8]]){
 fw.channel(0);frame(t,0,1);keys.forEach(k=>fw.hit(k));
 const peaks=[];
 for(let ms=0;ms<=2560;ms+=16){
   const f=frame(t+ms,0,1);
   assert.ok(energy(f)<=5130);
   if(ms%320===0)peaks.push(Math.max(...f.map(maxChannel)));
 }
 console.log('Mode 42 peak each 320 ms',keys.length,peaks);
 assert.ok(peaks[0]>peaks[2] && peaks[2]>0 && !peaks.at(-1));
 t+=4096;
}

const fs = require("node:fs");
const mod = new WebAssembly.Module(fs.readFileSync(process.argv[2]));
const code = new WebAssembly.Instance(mod).exports.regression();
if (code) throw Error("C regression failed at line or mock error count " + code);
console.log("PASS boot hold/cancel, USB and wireless slots, 4097 breath samples, 256 fade curves, 14625 dense-field positions, reflection, collision and trough");
console.log("PASS 65536 ages, 43606 frame sums, 101 gauge levels, 129 queue levels, power, RGB, switch faults, 65536 masks, 576 slots, storage guards, default layer, Fn lights and pairing");

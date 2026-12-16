## NEXT
step 2 - creating lift header and source

## DISASSEMBLY
Full disassembly obtained via xref.py dis 0xbcdba70 (4670 bytes output). Function range: 0xbcdba70..0xbcdcc94 (size ~0x1224 bytes).

## CALLEES IN LIFT SET (9)
- 0xbcaba00 (sub_bcaba00) - native::helpers
- 0xe86b370 (sub_e86b370) - native::helpers
- 0x5668ac0 (sub_5668ac0) - native::helpers
- 0x5679db0 (sub_5679db0) - native::passes (UniformBlock::setUniform)
- 0x567c8b0 (sub_567c8b0) - native::pass-tasks (ResourceCache::get)
- 0x56a8550 (sub_56a8550) - native::helpers
- 0x56d5810 (sub_56d5810) - native::helpers
- 0x9bd3c0 (sub_9bd3c0) - native::helpers
- 0xbcdd3c0 (sub_bcdd3c0) - native::helpers

## UNRESOLVED CALLS (need boundary or lift classification)
From disassembly, calls NOT in lift set:
- 0xeec5870 (0xbcdbbb2) - NOT in native_boundary.tsv
- 0x9bd2e0 (0xbcdbbbe) - NOT in native_boundary.tsv
- 0xe935700 (0xbcdbd80, 0xbcdc240, 0xbcdc4f0) - boundary has 0xe935740 (different!)
- 0x9bc830 (0xbcdc4a1) - boundary says "lift"
- 0xe938cb0 (multiple) - boundary says "lift"
- 0xe938d70 (multiple) - boundary says "lift"
- 0x79580 (multiple) - boundary says "lift"
- 0x73150 (multiple) - boundary says "lift"
- Virtual calls via vtable: [rip+0x3cc41c6], [rip+0x3cc41b0], [rip+0x3cc413b], [rip+0x3cc4125], [rip+0x3cc3df8], [rip+0x3cc3a1f], [rip+0x3cc39fe], [rip+0x3cc39e8], [rip+0x3cc39c3], [rip+0x3cc39ad], [rip+0x3ccc62a]

## SIGNATURE ANALYSIS
Prologue pushes 8 regs (rbp,r15,r14,r13,r12,rsi,rdi,rbx), sub rsp,0x448, lea rbp,[rsp+0x80].
Args at entry: RCX=a0, RDX=a1, R8=a2, R9=a3, [rsp+8]=a4, [rsp+10]=a5, [rsp+18]=a6, [rsp+20]=a7, [rsp+28]=a8, [rsp+30]=a9, [rsp+38]=a10...
At rbp frame: a0@[rbp+0x330], a1@rsi, a2@rbx, a4@[rbp+0x410], a5@[rbp+0x418], a6@[rbp+0x420], a7@[rbp+0x428], a8@[rbp+0x430], a9@[rbp+0x438], a10@[rbp+0x440], a11@[rbp+0x448]...
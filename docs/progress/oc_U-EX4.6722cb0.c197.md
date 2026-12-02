## NEXT
DONE — chunk 198/207 range 0x672a210..0x672a214 lifted (single instruction `0x672a210  add r14,0x28`); liftcheck --range OK, cppsyntax OK, gate OK. No further steps.

Unit: X4.6722cb0.c197 LIFT CHUNK RenderChunkFogAlpha draw-builder part 198/207 range 0x672a210..0x672a214.
Function 0x6722cb0 sub_6722cb0 "RenderChunkFogAlpha", size 0x77b4, [0x6722cb0, 0x672a464).
Disassembly verified verbatim (rdis dis 0x672a210 16):
  0x672a210  add r14,0x28        <- the whole chunk (4 bytes); next instruction at 0x672a214 belongs to chunk 199.
  0x672a214  cmp r14,r15         (not in this chunk)
No calls, no memory access, no flags branch inside the range. The block is a loop head (reached by jumps from 0x672a222, 0x672a22b, 0x672a231, 0x672a246, 0x672a258).

## FILES
- created docs/progress/oc_U-EX4.6722cb0.c197.md (this result file)
- created src/client/features/render/native/framebuilder/sub_6722cb0_c198.cpp — first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`; marker `// CHUNK 0x672a210..0x672a214`; static inline step function `sub_6722cb0_chunk_c198` taking `ChunkState_6722cb0_c198&`; body cites `// 0x672a210..0x672a214` beside `s.r14 += 0x28;` implementing `0x672a210  add r14,0x28`; verbatim quote block `#if 0 ... 0x672a210  add r14,0x28 ... #endif`.
- created src/client/features/render/native/framebuilder/sub_6722cb0_c198.h — frame/layout constants (kFrame_6722cb0_size = 0x998, kFrame_6722cb0_rbp_rsp_off = 0x80, stack slots [rbp-0xc0..rbp+0x970], xmm save [rbp+0x830..rbp+0x8c0]), static_asserts (sizeof == 0x48, offsets +0x00/+0x40), ChunkState_6722cb0_c198 (r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi), step signature, assembled signature `void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9)`, `LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr)`.
- changed docs/functions/6722cb0.md — added 'Chunk state' section (chunk 198 live-in regs per tsv line 198, rsp implicit, struct doc) and 'Reversed source (complete)' section citing range 0x672a210..0x672a214 with the single instruction and step-function location.

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x672a210 0x672a214` ->
LIFTCHECK OK 0x6722cb0 0x672a210..0x672a214
Also: `python tools/cppsyntax.py sub_6722cb0_c198.cpp` -> OK (syntax); `python tools/ctx/gate.py 0x6722cb0.c197` -> GATE OK 0x6722CB0.c197.

## UNRESOLVED CALL
none — the range holds exactly one instruction and no call sites.

## TOOL REQUESTS
None.

CLOSES? YES

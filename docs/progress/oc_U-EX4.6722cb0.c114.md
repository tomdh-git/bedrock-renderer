## NEXT
DONE — unit complete, CLOSES? YES.

UNIT U-EX4.6722cb0.c114 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 115/207, range 0x672776e..0x6727ad8 (0x36A bytes).

STATUS
- src/client/features/render/native/framebuilder/sub_6722cb0_c114.cpp and sub_6722cb0_c114.h already existed (lifted by prior unit). I repaired them to satisfy liftcheck --range:
  * cpp line 2 marker: `// CHUNK 114/207 range 0x672776e..0x6727ad8` -> `// CHUNK 0x672776e..0x6727ad8` (exact liftcheck marker format).
  * Added `#if 0 ... #endif` block with the 9 call quotes as PLAIN lines `0xRVA  call ...` (two spaces), copied verbatim from the disassembly.
  * Fixed a verify_oc mismatch at 0x67278b9: real exe instruction is `mov rax,[rax+0x48]` (not `[rax+0x10]` as the dossier had transcribed). Fixed the cpp comment + code (load now uses offset 0x48) and the dossier coverage block in docs/functions/6722cb0.md.
- No stub/TODO/[?]/[I]/UNVERIFIED tokens in the chunk source.
- Chunk state: ChunkState_6722cb0_c114 (11 GP regs, sizeof 0x58) in sub_6722cb0_c114.h with static_asserts; step function sub_6722cb0_chunk_c114 returns branch-target RVA.
- Calls: 9 calls in range, all to lift-set callees (sub_67a75d0, sub_678f640, sub_6769ee0, sub_676a670, sub_6764990, sub_6792160, sub_5aba5c0) plus 2x CFG-guarded vtable dispatch `call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, effective callee = vtable slot entry in rax). No unresolved calls.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c114.cpp (edited: marker, #if0 call quotes, 0x67278b9 fix)
- docs/functions/6722cb0.md (edited: fixed 0x67278b9 instruction quote in coverage block)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 6722cb0 0x672776e 0x6727ad8`
Output:
`LIFTCHECK OK 0x6722cb0 0x672776e..0x6727ad8`
(verify_oc on combined src+dossier: claimed=232 match=232 mismatch=0 no-such-instr=0)
cppsyntax.py: OK (syntax).

## UNRESOLVED CALL
none — all 9 calls target lift-set callees or the CFG-guarded vtable slot (vendor thunk); none outside the lift set/boundary.

CLOSES? YES

# Unit X4.6722cb0.c122 — chunk 123/207 of sub_6722cb0 (RenderChunkFogAlpha)

## NEXT
DONE — chunk 123/207 (range 0x67281d9..0x67281f8, 31 bytes, nine instructions) of function 0x6722cb0 size 0x77b4 (1.26.62.01) lifted as unit X4.6722cb0.c122: static inline step function `sub_6722cb0_chunk_c122(ChunkState_6722cb0_c122&)` with ChunkState passed by struct, every instruction translated (~0.05 lines/byte), verbatim call quotes as PLAIN lines `0xRVA  call ...` inside `#if 0 ... #endif`, layout constants + static_asserts + LIFT_FN registry entry in the header, no stubs/TODO/UNVERIFIED, no null guards/SEH (none in original), the single call targets boundary/vendor sub_eea6040 via data slot 0xF99FFA0 (docs/data/native_boundary.tsv line 506), not UNRESOLVED; every path ends with `jmp short 0x67281D0` (chunk 122 entry). liftcheck passed; cppsyntax passed.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c122.h (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c122.cpp (created)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67281d9..0x67281f8

## UNRESOLVED CALL
none — the single call at 0x67281f0 `call qword ptr [0xF99FFA0]` targets vendor boundary sub_eea6040 via data slot 0xF99FFA0 (docs/data/native_boundary.tsv line 506), modeled by reloading the slot at call time with RCX=[r14+r15+8], RDX=live-in, R8/R9=0, result in RAX.

CLOSES? YES

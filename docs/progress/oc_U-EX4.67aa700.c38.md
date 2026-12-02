## NEXT
DONE — unit U-EX4.67aa700.c38 closed (GATE OK, LIFTCHECK OK).

## FILES
- docs/progress/oc_U-EX4.67aa700.c38.md (this result file; created step 1, finalized here)
- src/client/features/render/native/framebuilder/sub_67aa700_c38.h (changed: moved the assembled-function declaration `void sub_67aa700(void*, void*, void*, uintptr_t)` into `namespace native` scope so the `LIFT_FN(..., native::sub_67aa700, ...)` entry resolves; matches the proven sub_67aa700_c05.h layout. ChunkState_67aa700_c38, static_asserts, LIFT_FN entry unchanged otherwise.)
- src/client/features/render/native/framebuilder/sub_67aa700_c38.cpp (unchanged; contains chunk 39/50 body: `r14 += 0x28` for range 0x67ad160..0x67ad164, range citation, verbatim quote block, step function `sub_67aa700_chunk_c38`)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x67aa700 0x67ad160 0x67ad164`
Output: `LIFTCHECK OK 0x67aa700 0x67ad160..0x67ad164`
Coverage: whole chunk range [0x67ad160, 0x67ad164) cited (`// 0x67ad160..0x67ad164` plus plain quoted line), chunk marker `// CHUNK 0x67ad160..0x67ad164` present. cppsyntax: OK. gate.py: `GATE OK 0x67AA700.c38`.

## UNRESOLVED CALL
none — the chunk range 0x67ad160..0x67ad164 contains exactly one instruction (`0x67ad160  add r14,0x28`), no memory access, no flags consumed (dead by 0x67ad164 `cmp r14,r12`), no calls.

CLOSES? YES

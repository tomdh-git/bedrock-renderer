## NEXT
DONE

## FILES
- `src/client/features/render/native/passes/sub_55f1450_c28.h` (new): `ChunkState_55f1450_c28` (0x70 bytes, 14 GPRs), frame constants (0x3398 / rsp+0x80), boundary/native forward declarations, `sub_55f1450_chunk_c28` and assembled `native::sub_55f1450`.
- `src/client/features/render/native/passes/sub_55f1450_c28.cpp` (new): lift of `[0x561a4ec, 0x561bcab)`, marker `// CHUNK 0x561a4ec..0x561bcab`, 38-call `#if 0` verbatim log, `LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);`.
- `docs/functions/55f1450.md`: appended `## Chunk state - chunk 28/54` and `## Reversed source (complete) - chunk 28/54`.

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x55f1450 0x561a4ec 0x561bcab` => `LIFTCHECK OK 0x55f1450 0x561a4ec..0x561bcab` (every instruction covered). `python tools/sigs/verify_oc.py src/client/features/render/native/passes/sub_55f1450_c28.cpp` => claimed=39 match=39 mismatch=0. `python tools/cppsyntax.py` => OK.

## UNRESOLVED CALL
none

CLOSES? YES

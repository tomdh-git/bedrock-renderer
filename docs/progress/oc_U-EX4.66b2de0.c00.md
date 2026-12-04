## NEXT
DONE U-EX4.66b2de0.c00: chunk 1/6 (0x66b2de0..0x66b3b7a) lifted into src/client/features/render/native/framebuilder/sub_66b2de0_c01.{h,cpp}; cppsyntax OK, verify_oc 27/27, LIFTCHECK OK.

## FILES
- src/client/features/render/native/framebuilder/sub_66b2de0_c01.h (created)
- src/client/features/render/native/framebuilder/sub_66b2de0_c01.cpp (created)
- docs/functions/66b2de0.md (extended with 'Chunk state -- C01' and 'Reversed source (complete) -- chunk 1')
- docs/progress/oc_U-EX4.66b2de0.c00.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0x66b2de0 0x66b2de0..0x66b3b7a
```
Coverage statement: the whole chunk range 0x66b2de0..0x66b3b7a is cited in `// 0x...` range blocks in sub_66b2de0_c01.cpp. The first instruction `0x66b2de0  push rbp`, all 25 calls of the range, and the last instruction `0x66b3b74  ja 0x66B53CA` are quoted verbatim in the file's `#if 0` block. `python tools/sigs/verify_oc.py` reports claimed=27 match=27 mismatch=0 no-such-instr=0, and `python tools/cppsyntax.py` reports OK (syntax). The step is a `static inline` member of the assembled function with the live state in `ChunkStateC01` (documented in docs/functions/66b2de0.md section 'Chunk state -- C01'); every fallthrough is expressed as `state->nextRva` + `state->transfer = 1`, and the source is consistent with the declared frame and state layout.

## UNRESOLVED CALL
0xE86A0D0 called from 0x66b365a is absent from docs/data/native_functions.tsv and docs/data/native_boundary.tsv. It is already declared as a lifted native helper by the c07 unit (docs/functions/0x666aca0.md:401 and src/client/features/render/native/framebuilder/sub_666aca0_chunk_c07.h:35), so it was called through the native symbol `native::sub_e86a0d0`; no wrapper was invented. All other targets are in the lift set, are the CRT boundary 0xEEC6ED0, or are the indirect vtable guard `[0xF99FFA0]` (called through the loaded vtable slot, never as a function address).

CLOSES? YES

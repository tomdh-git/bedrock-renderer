## NEXT
DONE

Unit U-EX4.666aca0.c03: chunk 0x666c846..0x666ce59 (chunk 4/9, shared material/refcount tail) lifted as a static inline step function with live state in ChunkState_666aca0_c03. Every instruction of the range is inside a cited range, all 19 calls are quoted verbatim as plain `0xRVA  call ...` lines in the `#if 0` block, the first and last instructions are quoted, and the source compiles with `python tools/cppsyntax.py` (OK, no warnings). LIFTCHECK --range passes.

## FILES
- docs/progress/oc_U-EX4.666aca0.c03.md
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c03.cpp
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c03.h
- docs/functions/0x666aca0.md

## LIFTCHECK
```
LIFTCHECK OK 0x666aca0 0x666c846..0x666ce59
```
Command: `python tools/sigs/liftcheck.py --range 666aca0 0x666c846 0x666ce59 --explain`

## UNRESOLVED CALL
none

CLOSES? YES

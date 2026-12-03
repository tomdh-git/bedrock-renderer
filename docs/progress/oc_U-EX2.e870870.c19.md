## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/Chunk_e870870_c19.cpp (new)
- src/client/features/render/native/d3d12/Chunk_e870870_c19.h (new)
- docs/functions/e870870.md (extended: sections 'Chunk state' c19 and 'Reversed source (complete) -- chunk c19')
- docs/progress/oc_U-EX2.e870870.c19.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe873177..0xe8731a3

## COVERAGE
Chunk 0xe873177..0xe8731a3 (44 bytes, 8 instructions) fully cited. First: `0xe873177  xorps xmm0,xmm0`. Last: `0xe8731a2  nop` (range end 0xe8731a3 exclusive).
Call quoted verbatim in Chunk_e870870_c19.cpp `#if 0` block: `0xe87319d  call 0xEEC6D80` -> native::sub_eec6d80 (class lift, docs/data/native_boundary.tsv line 521), noreturn.
C++ syntax check: `python tools/cppsyntax.py src/client/features/render/native/d3d12/Chunk_e870870_c19.cpp` -> OK (syntax).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES

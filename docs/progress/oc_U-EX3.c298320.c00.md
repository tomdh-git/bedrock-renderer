## NEXT
DONE - unit X3.c298320.c00 (chunk c00 of 0xc298320) is lifted, syntax-checked and range-checked.

## FILES
- src/client/features/render/native/dragon/sub_c298320_c00.h
- src/client/features/render/native/dragon/sub_c298320_c00.cpp
- docs/functions/c298320.md (appended: `## Chunk state (unit c00)`, `## Reversed source (complete) - unit c00`)
- docs/progress/oc_U-EX3.c298320.c00.md

## LIFTCHECK
LIFTCHECK OK 0xc298320 0xc298320..0xc298b8e

Coverage statement: the whole chunk range 0xc298320..0xc298b8e is cited in
`// 0xA..0xB` ranges inside `chunk_c298320_c00`; every one of the 20 `call`
instructions in the range is quoted verbatim in the `#if 0` block of the .cpp;
the chunk's first instruction `0xc298320  push rbp` and last instruction
`0xc298b88  js 0xC299B8E` are quoted there too.  The chunk source compiles in
`python tools/cppsyntax.py` (`OK (syntax)`).

## UNRESOLVED CALL
none

CLOSES? YES

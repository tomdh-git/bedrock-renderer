## NEXT
DONE U-EX7.bbbfc50.c07: chunk 0xbbc7670..0xbbc83eb lifted, chunk liftcheck OK.

## FILES
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c07.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c07.cpp
- docs/functions/bbbfc50.md
- docs/progress/oc_U-EX7.bbbfc50.c07.md

## LIFTCHECK
LIFTCHECK OK 0xbbbfc50 0xbbc7670..0xbbc83eb

Coverage: every instruction range in 0xbbc7670..0xbbc83eb is cited in the chunk source and
dossier; all 59 call instructions are quoted verbatim in the `#if 0` block and in the dossier.
The chunk source passes `python tools/cppsyntax.py`. First real instruction
`0xbbc7675  movups xmm0,[rbp+0x7CC]` and last `0xbbc83e6  jmp 0xBBBFDD3` are quoted.

## UNRESOLVED CALL
none

CLOSES? YES

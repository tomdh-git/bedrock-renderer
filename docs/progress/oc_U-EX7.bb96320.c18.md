## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb96320.c18.md
- docs/functions/bb96320.md
- src/client/features/render/native/helpers/sub_bb96320_c18.cpp
- src/client/features/render/native/helpers/sub_bb96320_c18.h

## LIFTCHECK
```
LIFTCHECK OK 0xbb96320 0xbbaf96b..0xbbaf9ce
```
Coverage statement for chunk 19/19 [0xbbaf96b, 0xbbaf9ce): all 31
instructions are quoted verbatim (plain lines inside the `#if 0` block of
sub_bb96320_c18.cpp and the dossier) and covered by the cited ranges
0xbbaf96b..0xbbaf99a, 0xbbaf99b..0xbbaf9a2, 0xbbaf9a9..0xbbaf9cc and
0xbbaf9cd..0xbbaf9cd. First instruction `0xbbaf96b  call 0x75B60` and last
instruction `0xbbaf9cd  int3` are quoted. All 14 call instructions are quoted:
0xbbaf96b, 0xbbaf971, 0xbbaf977, 0xbbaf97d, 0xbbaf983, 0xbbaf989, 0xbbaf98f,
0xbbaf995, 0xbbaf9a9, 0xbbaf9af, 0xbbaf9b5, 0xbbaf9bb, 0xbbaf9c1, 0xbbaf9c7.
Every call target is in docs/data/native_boundary.tsv with class `stl`
(0x75b60 x12 `_Xlength_error("vector too long")`, 0x75740 x2
`_Xlength_error("bad array new length")`). Chunk source compiles:
`cppsyntax.py ... OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None | - | -

CLOSES? YES

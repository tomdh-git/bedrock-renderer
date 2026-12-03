## NEXT
DONE.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c137.md (this file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c137.cpp (NEW)
- src/client/features/render/native/framebuilder/sub_6722cb0_c137.h (NEW)
- docs/functions/6722cb0.md (extended: chunk 138/207 'Reversed source (complete)' section appended)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x6728ac2 0x6728ad6` printed:

LIFTCHECK OK 0x6722cb0 0x6728ac2..0x6728ad6

Note: `python tools/ctx/gate.py 0x6722cb0` runs the full-function liftcheck over all 207 chunks; it reports incomplete coverage for this function (1476/1520 instructions, 70/73 calls not yet cited) because only chunk 138/207 of this unit's function exists so far — expected for a chunk item, the full-function gate passes at milestone assembly when all chunks are done. cppsyntax.py on the new .cpp: OK (syntax). No UNVERIFIED/[?]/[I]/TODO tags in the source; no stubs, no skipped branches; no null guards/SEH.

## UNRESOLVED CALL
none — the range's single call is `0x6728ad0  call 0x6760A80`, target sub_6760a80 is in the lift set (native::helpers::sub_6760a80, helpers/sub_6760a80.h).

CLOSES? YES

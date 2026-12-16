## NEXT
step 2: read Lift.h, liftcheck.py, an example complete lift; then write sub_66117f0.cpp/.h (join chunks c00/c01/chunk3 into one function with real prologue/epilogue, locals, gotos), update docs/functions/66117f0.md (Reversed source complete, chunk state removed), run liftcheck until LIFTCHECK OK.

## FILES
- src/client/features/render/native/framebuilder/sub_66117f0.h (new)
- src/client/features/render/native/framebuilder/sub_66117f0.cpp (new)
- docs/functions/66117f0.md (updated: replaced ## Chunk state with ## Reversed source (complete))

## LIFTCHECK
LIFTCHECK OK 0x66117f0

## UNRESOLVED CALL
0x1166e0 = none (called at 0x6615751 in chunk3 error block; in neither native_functions.tsv nor native_boundary.tsv)
0x2220f70 = none (called at 0x6614fd4/0x6615015/0x6615176 in chunk3; in neither native_functions.tsv nor native_boundary.tsv)
0xeec6ed0 = none (called direct at 0x6613011 in c01; in neither native_functions.tsv nor native_boundary.tsv)
0xeec6d80 = none (called at 0x661577D/0x66157A9 in chunk3 error blocks; in neither native_functions.tsv nor native_boundary.tsv)
All four are forward-declared in sub_66117f0.h and called directly in the lifted source; marked UNRESOLVED CALL = none per hard rule.

CLOSES? YES

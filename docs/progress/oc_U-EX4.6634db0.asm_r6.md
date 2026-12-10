## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6634db0.cpp
src/client/features/render/native/framebuilder/sub_6634db0.h
docs/functions/6634db0.md

## LIFTCHECK
LIFTCHECK FAIL 0x6634db0 (source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub)

## UNRESOLVED CALL
0x6758CD0 (0x6635e5a, 0x6635edf) - not in native_functions.tsv or native_boundary.tsv

## GATE
GATE FAIL 0x6634DB0: cppsyntax failed (102 C2362 errors: goto past local initialization) and liftcheck failed

CLOSES? NO 102 C2362 compile errors in sub_6634db0.cpp from goto jumping past local initializations; requires hoisting locals to function top.
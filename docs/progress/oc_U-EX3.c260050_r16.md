## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c260050.h
src/client/features/render/native/dragon/sub_c260050.cpp

## LIFTCHECK
LIFTCHECK OK 0xc260050

## UNRESOLVED CALL
0xeec5920 (called at 0xc2600d3, 0xc2601e5, 0xc2601e5)
0xeec5930 (called at 0xc2600db, 0xc2601ed, 0xc2601ed)
0xe9431a4 (called at 0xc2601e0)
0xeec5860 (called at 0xc2604f4)
0xeec5870 (called at 0xc26052a)

These 5 import thunks are classified in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv. Per hard rules, only callees in neither table are blockers.

CLOSES? NO UNRESOLVED CALL 0xeec5920 (and 4 others) not in lift set or boundary table
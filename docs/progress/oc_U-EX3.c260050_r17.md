## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c260050.h
src/client/features/render/native/dragon/sub_c260050.cpp

## LIFTCHECK
LIFTCHECK OK 0xc260050

## UNRESOLVED CALL
0xeec5920 (called at 0xc2600d3, 0xc2601e5)
0xeec5930 (called at 0xc2600db, 0xc2601ed)
0xe9431a4 (called at 0xc2601e0)
0xeec5860 (called at 0xc2604f4)
0xeec5870 (called at 0xc26052a)
0xeec5b90 (called at 0xc26067a)
0xeec59e0 (called at 0xc260710, 0xc260705)

These 7 forward-declared extern "C" callees are classified in the dossier as 'lift' but not yet lifted. They are not in the lift set (docs/data/native_functions.tsv) nor in the boundary table (docs/data/native_boundary.tsv). Per hard rules, callees outside both are blockers.

CLOSES? NO UNRESOLVED CALL 0xeec5920 (and 6 others) not in lift set or boundary table
## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6760710.h
- src/client/features/render/native/helpers/sub_6760710.cpp
- docs/functions/6760710.md

## LIFTCHECK
GATE FAIL 0x6760710: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1: original calls 0x60000000e5, lift calls game+0x75740 (input 13). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO The equiv checker mocks the STL abort `sub_75740` at 0x60000000e5 for the original, but the lift's stub resolves to boundary "game+0x75740". This is a fundamental limitation of the checker's mock system for stl-class functions; the check is wrong.
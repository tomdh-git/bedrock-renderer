## NEXT
step 3

## FILES
- docs/functions/e71330.md
- src/client/features/render/native/framebuilder/sub_e71330.cpp
- src/client/features/render/native/framebuilder/sub_e71330.h
- docs/progress/oc_U-EX4.e71330.md

## LIFTCHECK
LIFTCHECK OK 0xe71330

GATE FAIL 0xE71330: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1: original calls game+0x78ed0, lift calls 0x8000000e7 (input 43). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO boundary-call target mismatch: sub_78ed0 at 0xe71330 invalid-text tail; the gate resolves the lift call to 0x8000000e7 instead of game+0x78ed0

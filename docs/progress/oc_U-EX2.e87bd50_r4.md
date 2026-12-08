## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_e87bd50.h
src/client/features/render/native/helpers/sub_e87bd50.cpp
docs/functions/e87bd50.md
## LIFTCHECK
GATE FAIL 0xE87BD50: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1: original calls game+0x75740, lift calls 0x203b2300 (input 30). Check the listing at that call or write and fix the code.
## UNRESOLVED CALL
none
CLOSES? NO 0x75740 call is transformed/emitted as 0x203b2300 by the compiled lift despite direct sub_75740 call.
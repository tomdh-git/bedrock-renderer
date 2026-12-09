## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4df8370.h
src/client/features/render/native/helpers/sub_4df8370.cpp

## LIFTCHECK
GATE FAIL 0x4DF8370: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): memory 0x20010278: original leaves 136, lift it unchanged (input 0). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO memory 0x20010278: original leaves 136, lift it unchanged (input 0) - could not locate offending call within allowed turns
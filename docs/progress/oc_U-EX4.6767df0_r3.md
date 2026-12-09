## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6767df0.h
src/client/features/render/native/helpers/sub_6767df0.cpp
docs/functions/6767df0.md

## LIFTCHECK
GATE FAIL 0x6767DF0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 3 calls, lift 0 (input 2). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO the gate still reports "lift 0 (input 2)" despite both paths unconditionally making the 3 calls (sub_67681d0 + 2x sub_6768720) matching the game's listing; the made-up input 2 triggers a data-dependent failure in my lift that I cannot localize without a local compiler, and the gate's one-line output names no further file or fact to read.
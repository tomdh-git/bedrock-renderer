## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4df8370.cpp
src/client/features/render/native/helpers/sub_4df8370.h

## LIFTCHECK
GATE FAIL 0x4DF8370: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 6 calls, lift 2 (input 0).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_4df8370.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO the lift still crashes/mismatches on input 0 (original returns, lift makes 2 calls vs 6); root cause not fully identified.
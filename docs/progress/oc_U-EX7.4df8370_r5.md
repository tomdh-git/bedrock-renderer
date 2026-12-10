## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4df8370.h
src/client/features/render/native/helpers/sub_4df8370.cpp

## LIFTCHECK
GATE FAIL 0x4DF8370: behaviour differs from the game's function: call 5 (game+0x4e019a0) argument 2: original 0x3, lift 0x2 (input 26).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_4df8370.cpp with offsetof static_assert layout checks in the header.

CLOSES? NO the gate never reached GATE OK; count differs by 1 at sub_4e019a0 call site B (input 26) despite block-by-block translation of the listing.
## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_6760710.h
src/client/features/render/native/helpers/sub_6760710.cpp
## LIFTCHECK
GATE FAIL 0x6760710: behaviour differs from the game's function: call 1: original calls 0x60000000e5, lift calls game+0x75740 (input 13)
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_6760710.cpp; its offsetof static_assert layout checks are in the header.
CLOSES? NO sub_75740 abort call resolves to game+0x75740 in lift but test traces through to mock at 0x60000000e5 for input 13; cannot resolve mock address statically
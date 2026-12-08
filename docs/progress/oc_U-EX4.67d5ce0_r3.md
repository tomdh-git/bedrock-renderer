## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67d5ce0.h
src/client/features/render/native/helpers/sub_67d5ce0.cpp

## LIFTCHECK
GATE FAIL 0x67D5CE0: behaviour differs from the game's function: call 1: original calls game+0x75740, lift calls 0x202ae940 (input 10).

## UNRESOLVED CALL
none

## Reversed source (complete)
Lift is in src/client/features/render/native/helpers/sub_67d5ce0.cpp; offsetof static_assert layout checks are in the header.

CLOSES? NO 0x75740 call path on input 10 unresolved (lift reaches an allocator call at 0x202ae940 instead of game+0x75740).
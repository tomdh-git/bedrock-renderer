## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_539d8c0.h
src/client/features/render/native/helpers/sub_539d8c0.cpp

## LIFTCHECK
GATE FAIL 0x539D8C0: behaviour differs from the game's function (...): return value: original 0x203a77c0, lift 0x0 (input 2).

## UNRESOLVED CALL
0x3165a70 - callee resolves to stub returning 0 in the lift test harness; extern "C" declaration does not route to the game's real implementation (game returns 0x203a77c0).

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_539d8c0.cpp and its offsetof static_assert layout checks are in the header sub_539d8c0.h.

CLOSES? NO the lift's call to sub_3165a70 returns 0 in the test harness while the game returns 0x203a77c0, so behaviour cannot match; callee routing is the blocking fact.
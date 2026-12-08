## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6693320.h
src/client/features/render/native/helpers/sub_6693320.cpp

## LIFTCHECK
LIFTCHECK OK 0x6693320
GATE FAIL 0x6693320: behaviour differs from the game's function: original makes 1 calls, lift 0 (input 4).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_6693320.cpp with offsetof static_assert layout checks in the header. All basic blocks translated, no __debugbreak remaining. Fixed r14 vs a3 aliasing in block 46 and local_30 buffer size (32 bytes). The gate still reports a behavioral mismatch (original makes 1 call, lift 0 on input 4). The jump table at 0xF2BF6E0 has entries (tags 25+) pointing to external code that may be relevant but cannot be modeled within this function's scope.

CLOSES? NO the gate still reports original makes 1 calls lift 0 on input 4; likely a path through the switch dispatch (tags >= 25) to external code that the scaffold did not model.
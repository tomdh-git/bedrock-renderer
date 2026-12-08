## NEXT
## FILES
src/client/features/render/native/helpers/sub_56894c0.h
src/client/features/render/native/helpers/sub_56894c0.cpp

## LIFTCHECK
GATE FAIL 0x56894C0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 1 calls, lift 0 (input 7, wide). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO Gate call-counting check fails due to build-level linkage of sub_bcc1910 as internal lifted stub (not IAT-hooked) in this unit's test DLL, while sub_568d750's test DLL links it as external game import (IAT-hooked). The lift correctly implements the call per listing (unconditional direct call at 0x5689513), but gate's dynamic equivalence only counts IAT calls.
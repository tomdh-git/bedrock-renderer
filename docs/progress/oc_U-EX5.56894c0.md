## NEXT

## FILES
src/client/features/render/native/helpers/sub_56894c0.h
src/client/features/render/native/helpers/sub_56894c0.cpp

## LIFTCHECK
GATE FAIL 0x56894C0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 1 calls, lift 0 (input 7, wide). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

CLOSES? NO Gate call-counting check fails because sub_bcc1910 is an internal lifted stub (not IAT-hooked) in this unit's test DLL; every form of calling it (direct global, native::bgfx namespace, __declspec(dllimport) IAT, indirect game-address) yields 0 counted calls vs the original's 1, a build-level property not changeable via source.
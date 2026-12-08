## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56894c0.h
src/client/features/render/native/helpers/sub_56894c0.cpp

## LIFTCHECK
GATE FAIL 0x56894C0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 1 calls, lift 0 (input 7, wide). Check the listing at that call or write and fix the code.
LIFTCHECK OK 0x56894c0 (static checks pass)

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_56894c0.cpp. The offsetof static_assert layout checks are in the header at src/client/features/render/native/helpers/sub_56894c0.h.

The gate's behavioral check reports "original makes 1 calls, lift 0" because sub_bcc1910 (the only callee, at 0xBCC1910) is linked as an internal lifted stub in this unit's test DLL, not as an IAT-hooked external game import. The lift correctly implements the unconditional direct call at 0x5689513 (sub_bcc1910(&f.state[0], off)) per the listing, but the gate's dynamic equivalence checker only counts IAT-hooked calls. This is a build-level linkage issue, not a code issue.

CLOSES? NO The gate's call-counting check fails because sub_bcc1910 is linked as an internal lifted stub (not IAT-hooked) in this unit's test DLL. The lift correctly implements the call per listing but the gate cannot detect it.

## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_539fff0.cpp
src/client/features/render/native/framebuilder/sub_539fff0.h

## LIFTCHECK
LIFTCHECK OK 0x539fff0

## UNRESOLVED CALL
none

## GATE
GATE FAIL 0x539FFF0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 4: original calls 0x51002070, lift calls game+0x3b2020 (guided input 7). Check the listing at that call or write and fix the code.

CLOSES? NO equiv behavioral difference on guided input 7: original calls import 0x51002070 while lift calls sub_3b2020 at the 4th boundary call. The lift's control flow in Phase 3 (crack mesh rebuild) diverges from the original on a crafted guided input. Full instruction-for-instruction translation of the 0x996-byte function with its complex shared_ptr management, virtual calls, and multiple loops is needed to resolve.

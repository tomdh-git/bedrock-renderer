## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56b68c0.h
src/client/features/render/native/helpers/sub_56b68c0.cpp
docs/functions/56b68c0.md

## LIFTCHECK
LIFTCHECK OK 0x56b68c0
GATE FAIL 0x56B68C0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1: original calls 0x60000000e5, lift calls game+0x75740 (input 13). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

## BLOCKING ISSUE
equiv.py mocks sub_75740 (boundary=stl, RVA 0x75740) at address 0x60000000e5 for input 13, but the lift calls the real function at game+0x75740. No mechanism in Lift.h (imageBase, gameData, extern "C") allows equiv.py to redirect the lift's call to the mocked address. The lift correctly calls sub_75740 at game+0x75740 per the disassembly (call 0x75740 at 0x56b6b83). All other calls (allocator via vtable slot +8, sub_9bc830 via imageBase, sub_5667c80, sub_5667e70, sub_e935700, fail handler via data slot 0xF9A8C78) are lifted faithfully.

CLOSES? NO equiv.py mocks sub_75740 at 0x60000000e5 for input 13 but the lift calls the real game+0x75740; no redirect mechanism available in Lift.h
## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_ac130.h
src/client/features/render/native/helpers/sub_ac130.cpp
## LIFTCHECK
LIFTCHECK OK 0xac130; gate still reports: GATE FAIL 0xAC130 behaviour differs - the original returns, the lift crashes (input 16). Full log docs/progress/gate/0xAC130.log.
## UNRESOLVED CALL
none
## DECISIONS
- Lift is a direct translation of the exact listing [0xac130, 0xac2c6): same field offsets/widths (packed structs with offsetof static_asserts in both .h and .cpp), same call order and ABI (rcx/rdx/r8 stack setup preserved), same returns (0 on the fail paths, 1 on success), both direct callees (sub_ac4f0 via lifted header, sub_acc50 declared extern "C" as sub_acc50(void*)) and both indirect vtable-slot calls (slot at +8 and slot at +0x20 via reinterpret_cast of the value loaded from the vtable, matching the `call qword ptr [0xF99FFA0]` / `jmp rax` thunk) reproduce the listing.
- Guarded indirect calls `call qword ptr [0xF99FFA0]` (data slot = sub_eea6040 thunk = `jmp rax`) are implemented by loading the target from the vtable slot and calling `reinterpret_cast<Fn>(rax)(args)`; sub_eea6040 is never called directly.
- No `extern` globals, no `*_thunk`, no `data_*` names, no fixed image-base pointers; no null guards/SEH the original lacks; no stubs, no `return 0` placeholders, no TODO/UNVERIFIED/[?]/[I] markers.
- Offset 0x808 `zeroMarker` write and all other [reg+off] accesses match the listing; field names/meanings are [open] decisions, offsets are [proven] and not moved.
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_ac130.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_ac130.h (the word static_assert appears in the .cpp).
CLOSES? NO liftcheck/static checks pass (LIFTCHECK OK) but the runtime gate reports the lift crashes on made-up input 16 while the game's function returns; no source-level discrepancy in the listing translation was found, so the single blocking fact is the unresolved runtime crash on input 16.
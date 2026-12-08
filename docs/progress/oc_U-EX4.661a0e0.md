## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_661a0e0.h
src/client/features/render/native/helpers/sub_661a0e0.cpp

## LIFTCHECK
GATE OK 0x661A0E0

## UNRESOLVED CALL
none

## DECISIONS
- The `sete [rcx+0x6E8]` write at 0x661A0FC stores the flag comparison result (1 if flag==1, else 0) to `this+0x6E8`. This write was initially optimized away by the compiler when the value was zero; fixed by routing through a `noinline` helper `force_write8` to ensure the volatile store is emitted for all values.
- The stack argument passed to `sub_5f6920` at 0x661A15D is a single struct at `[rbp-0x48]` with layout: +0x00 global pointer (imageBase+0xF478950), +0x08 contextData, +0x10 flags, +0x38 self-pointer. Modeled as `StackArg` struct in the lift.
- Function returns `uintptr_t` (leftover RAX from early-exit or guarded call), matching the original ABI.
- The guarded indirect call at 0x661A17D (`call qword ptr [0xF99FFA0]`) targets the function pointer at `global+0x20`; lifted as a call through `StackArg.globalPtr->callback` with arguments `(StackArg*, uint8_t)`.
- Callees `sub_abd50` (0xABD50) and `sub_5f6920` (0x5F6920) are in the lift set and called via their headers.

CLOSES? YES
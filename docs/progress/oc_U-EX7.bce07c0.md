## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bce07c0.h
src/client/features/render/native/helpers/sub_bce07c0.cpp

## LIFTCHECK
GATE OK 0xBCE07C0 (liftcheck LIFTCHECK OK 0xbce07c0; cppsyntax OK)

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift for sub_bce07c0 lives in src/client/features/render/native/helpers/sub_bce07c0.cpp, with the typed state layout and offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bce07c0.h. The header contains offsetof static_asserts for every field read or written (Vec3Ptr begin/end/capacity, VTableHolder vtable/f10, Element f0/f8/f10, VTable slot3, StackFrame saved_rbx/saved_r9/saved_r15/saved_d0/output_vec_begin/output_vec_end/output_vec_capacity/this_ptr/cookie/saved_xmm6/fd0, PtrArray ptr, SpSlots r15_slot/rbp_base).

## DECISIONS
- call argument 4 to sub_bcdef90 (actually sub_bcdf4d0 at 0xbcdf4d0) is r9 = [r14] = Element::f0 at the call site, not the outer function's a3; the extern declaration carries a parameter for every register up to r9.
- sub_bce1040 argument 1 (rcx) is the outer `self` Vec3Ptr*; argument 3 (r8) is rbp at 0xbce093f and rbp+0x20 (&frame.output_vec_begin) at 0xbce0984.
- `sub r14, 0xFFFFFFFFFFFFFF80` and `sub rsi, 0xFFFFFFFFFFFFFF80` are adds of 0x80 (subtracting a negative immediate), so r14/rsi walk the element array forward toward r13/rdi.
- vtable indirect call at 0xbce0811 goes through re-interpreted RAX (slot 3 at vtable+0x18); data-slot indirect call at 0xbce0a64 uses native::imageBase()-relative reasoning (no fixed-address pointer stored).
- sub_e935700 is declared extern "C" as a callee outside the lift set, matching the register usage at its call sites.

CLOSES? YES

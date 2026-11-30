## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_675dac0.h
src/client/features/render/native/helpers/sub_675dac0.cpp
docs/functions/675dac0.md

## LIFTCHECK
GATE OK 0x675DAC0
LIFTCHECK OK 0x675dac0

## UNRESOLVED CALL
none

## Reversed source (complete)

Lifted to C++ at src/client/features/render/native/helpers/sub_675dac0.cpp (+ .h).
- rcx = self pointer (sub_675dac0_rcx), field pObject (+0x0) points to sub_675dac0_rax header.
- header->ppFn0Target (+0x8) zeroed (W at 0x675dad5).
- header->pFn30 (+0x0) is rdi, a sub_675dac0_r15 list node: pNext (+0x0), pResource (+0x28).
- pResource (+0x28) is sub_675dac0_rbx: pRefCounted (+0x8) -> r14 sub_675dac0_r14.
- r14: vtable slot 0 called at 0x675db50, slot 1 at 0x675db67; refCount1 (+0x8) and refCount2 (+0xc) interlocked-decremented.
- Calls: sub_e935700 (edx=0x30 or 0x278), sub_4dea990(&rbx->flags), indirect via [0xF99FFA0] (vtable[0], vtable[1]).
- All exits tail-call sub_e935700; no return value computation.

CLOSES? YES

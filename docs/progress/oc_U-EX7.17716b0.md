## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_17716b0.h
- src/client/features/render/native/helpers/sub_17716b0.cpp
- docs/functions/17716b0.md

## LIFTCHECK
GATE OK 0x17716B0

## UNRESOLVED CALL
none

## DECISIONS
- Function signature: `void sub_17716b0(sub_17716b0_rcx* self, sub_17716b0_rdx* a1, sub_17716b0_r8* a2)` — three args (rcx, rdx, r8), return void (eax indeterminate in original)
- Struct `sub_17716b0_rcx` (self): vtable at +0x00, begin at +0x08, end at +0x10 (no cap accessed)
- Struct `sub_17716b0_rdx` (a1 / WeakRes): field0 at +0x00, resource at +0x08; also used as element iterator with job at +0x10
- Struct `sub_17716b0_r8` (a2): jobPtr at +0x00 (Job** in/out slot)
- Struct `sub_17716b0_rax` (Resource): vtable at +0x00, strong refcount (uint32) at +0x08, weak refcount (uint32) at +0x0C
- sub_1289960 called with self (cast to sub_1289960_rcx*), self->end, and source element buffer {field0, resource, oldJob} matching sub_1289960_r8 layout
- Guarded indirect calls via [0xF99FFA0]: job vtable[0](job, 1); resource vtable[0](resource) when strong=0; resource vtable[1](resource) when weak=0
- All atomic refcount ops use _InterlockedIncrement/Decrement on volatile long at correct offsets

CLOSES? YES
## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_56b8280.cpp
src/client/features/render/native/helpers/sub_56b8280.h
docs/functions/56b8280.md
## LIFTCHECK
GATE OK 0x56B8280
## UNRESOLVED CALL
none
## Reversed source (complete)
src/client/features/render/native/helpers/sub_56b8280.cpp holds the lift; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_56b8280.h.
Decisions: sar rax,2 at 0x56b82c5 and 0x56b8384 are signed shifts; element counts are computed as (uint64_t)((int64_t)size >> 2) so the (count >> 0x3E) overflow test and the 0x75b60 fastfail path match the exe. Allocation (vtable slot 1 of allocator object at imageBase()+0x1233E1A8, size+0x27, 32-byte align, store raw ptr at rbx-8) is inlined at each call site; sub_eea6040 reached via call qword ptr [0xF99FFA0]. sub_9bc830 is the deallocator on failure paths; sub_eec6de0 performs the range copy; sub_75b60 is noreturn on overflow. Both size fields of each range are reset to 0 when the source range is empty. No unresolved calls.
CLOSES? YES

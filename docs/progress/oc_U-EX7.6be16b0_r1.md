## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6be16b0.cpp
src/client/features/render/native/helpers/sub_6be16b0.h
docs/functions/6be16b0.md

## LIFTCHECK
GATE OK 0x6BE16B0
LIFTCHECK OK 0x6be16b0

## UNRESOLVED CALL
none

## DECISIONS
- All direct callees declared extern "C" as sub_<hex rva>: sub_6b87e00, sub_6be2190, sub_6be2340, sub_e935700, sub_75740, sub_9bc830; lift-set callee sub_6760560.
- Guarded indirect call qword ptr [0xF99FFA0] (slot=sub_eea6040) invoked via the value in RAX read from the data slot at imageBase()+0x1233E1A8, reinterpret_cast<Fn>(rax)(args).
- Data-slot call qword ptr [0xF9A8C78] invoked via imageBase()+0xF9A8C78.
- No fixed game addresses used as pointers; all image-relative via native::imageBase().
- Function signature uintptr_t sub_6be16b0(void* self); stack slots for [rbp+0x90/0x98/0xa0] treated as placeholder locals (read before write in listing).

CLOSES? YES

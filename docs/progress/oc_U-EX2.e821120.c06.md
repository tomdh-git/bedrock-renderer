## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/sub_e821120_chunk06.h (modified)
src/client/features/render/native/d3d12/sub_e821120_chunk06.cpp (unchanged, already correct)

## LIFTCHECK
GATE OK 0xE821120.c06

## UNRESOLVED CALL
none

## CHUNK COVERAGE
All instructions in range 0xe82609e..0xe82719f are transcribed.
Every call target in the range is quoted verbatim in the #if 0 block and resolved:
- 0xe8261e2 / 0xe826f42 -> sub_e83ace0 (lift-set callee)
- 0xe8262b2 / 0xe8262c7 / 0xe826ff2 / 0xe827007 -> sub_ebce430 (boundary CRT memset)
- 0xe82630e / 0xe8264d4 / 0xe8266e7 / 0xe826ab2 / 0xe826cf0 -> sub_bc5f110 (lift-set callee, guarded paged heap OOB assert)
- 0xe826471 / 0xe826684 / 0xe826c8a -> sub_e835f00 (lift-set callee, upload ring allocator)
- 0xe82681d / 0xe8268d3 -> call r10 (CFG dispatch, target = vtable[1] of data_12adf800 object, materialized in RAX, called via reinterpret_cast on RAX)
- 0xe8268e5 -> sub_eec6ed0 (boundary CRT memcpy)
- 0xe826a5c / 0xe826a70 -> sub_e83aed0 (lift-set callee)
- 0xe826a8d -> sub_e83abb0 (lift-set callee)
- 0xe826be7 / 0xe827094 / 0xe827193 -> call qword ptr [0xF99FFA0] (CFG dispatch, target loaded into RAX, called via reinterpret_cast on RAX — NOT via sub_eea6040)

CLOSES? YES
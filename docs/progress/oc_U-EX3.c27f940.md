## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c27f940.h
src/client/features/render/native/helpers/sub_c27f940.cpp
docs/functions/c27f940.md

## LIFTCHECK
GATE OK 0xC27F940 (liftcheck LIFTCHECK OK 0xc27f940)

## UNRESOLVED CALL
none

## DECISIONS
- Allocate path reads the allocator interface at game global 0x1233E1A8, then its vtable slot at RVA (vtable_rva - imageBase) + 8, and calls that function pointer as AllocFn(allocator, size) — matching the guarded indirect call `call qword ptr [0xF99FFA0]` whose target is 0x202ae940 (never named statically). No raw game address is stored as an immediate.
- sub_75740 (overflow handler) called directly as extern "C" void sub_75740() through the testing DLL's game+0x75740 resolution (not imageBase()+0x75740, matching the gate's observation that the original calls game+0x75740).
- sub_9bc830 (alloc-failure handler) called directly as extern "C" void sub_9bc830(uint64_t size) via imageBase()+0x9bc830.
- sub_e935700 (lift-set free helper) called directly through its native symbol.
- Overflow/invalid-parameter path calls the import-slot function pointer native::gameData<void*>(0xF9A8C78) with four zero arguments.
- Refcount/weakcount use volatile 32-bit loads/stores at object+8 and object+0xC (lock inc/dec equivalents).

CLOSES? YES

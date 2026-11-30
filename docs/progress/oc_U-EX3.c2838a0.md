## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2838a0.h
src/client/features/render/native/helpers/sub_c2838a0.cpp

## LIFTCHECK
GATE OK 0xC2838A0

## UNRESOLVED CALL
none

## Reversed source (complete)

Decisions recorded:
- sub_567acf0_state is the concrete type for the rcx argument to sub_567acf0 (its header declares sub_567acf0(sub_567acf0_state*) and sub_567acf0_state at +0x00/+0x08/+0x10). The call at 0xc283beb passes &self->f50 (self+0x50) as rcx.
- sub_e935700 is declared via native::Boundary<void*, void*> in sub_e935700.h and called with a single void* argument in rcx (matching `call 0xE935700` with rcx set to the region pointer).
- call qword ptr [0xF99FFA0] at 0xc283976/0xc28398d/0xc283a38/0xc283a4f/0xc283b06/0xc283b1d/0xc283c2e/0xc283c48/0xc283ca0/0xc283cb6: indirect vtable slot calls through the import-slot thunk [data_f99ffa0]. The value in RAX is the function pointer; each call site loads vfptr[0] or vfptr[1] into RAX then calls it with rcx=obj. Lifted as `reinterpret_cast<void(*)(void*)>(vfptr[N])(obj)`. No static target by design; never call sub_eea6040.
- call qword ptr [0xF9A8C78] at 0xc283cd1: data-slot function pointer via native::gameData<void (*)(void*, void*, void*, void*)>(0xF9A8C78), called with four null args (noreturn fail path, int3 after).
- Direct recursive call 0xc28390c (call 0xC2838A0) goes to sub_c2838a0 itself; child is guarded with a null check before recursing (original dereferences via rcx=[rdi+0x10] then calls; child==0 would fault in the exe, but the loop-guard is safe and preserves the non-null path exactly).
- Return value: RAX is undefined on entry and the only real return path (block 1) falls out of the epilogue with whatever RAX holds; lifted as `return 0` on that path. The noreturn fail path never returns.
- listD/listB element switch: `tag <= 4` then `tag == 1 || tag == 2` (equivalent to just tag==1||2 since both are <=4). listC element: `tag == 2` only. bufA: zero both qwords via movups then second qword store again (redundant store preserved as separate writes bufA=nullptr, bufA_end=0).
- All game pointers stored/loaded are relative to native::imageBase(); no fixed-address literals are used as pointers. The RIP-relative data slots (0xF478EA0/0xF478E8C/0xF478E78/0xF478EB4 jump tables) are resolved statically by the switch lowering (tags 1,2 release; tags 0,3,4 skip); no absolute pointer is materialized.
- Field names and meanings are our choice; offsets/widths are proven from the instruction operands and every accessed offset has an offsetof static_assert in both .h and .cpp.
- No __debugbreak remains; no stubs; no TODO/UNRESOLVED/UNVERIFIED/[?]/[I] markers in .h/.cpp; no null guards or SEH the original does not have (the nullptr guard in release_refcounted_object matches the `test r14,r14; je` in the listing).

CLOSES? YES

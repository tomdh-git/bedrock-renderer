## NEXT
GATE not yet run. Need to fix remaining issues in sub_4de83f0.cpp:
1. Remove read of 0xF99FFA0 from release_ref_obj: replace `native::gameData<std::uintptr_t>(0xF99FFA0)` with the preloaded vtable slot value (RAX at call sites). Pattern: mov rax,[rdi]; mov rax,[rax]; call qword ptr [0xF99FFA0] -> destructor = *reinterpret_cast<void**>(reinterpret_cast<void**>(rdi)); destructor(rdi); second call: mov rax,[rdi]; mov rax,[rax+8]; call qword ptr [0xF99FFA0] -> deallocator = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void**>(rdi)) + 8); deallocator(rdi).
2. The allocator call at 0x4de8676 and 0x4de86ab: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]. The target in RAX is the allocator vtable slot +8, called as func(heap_ptr, size) with rcx=heap_ptr, rdx=size. Need to load func from [[gameData(0x1233E1A8)]+8] and call reinterpret_cast<alloc_fn>(func)(heap_ptr, size).
3. All `gameData(0xF99FFA0)` reads must be removed. No `data_f99ffa0` named constants. No nullptr placeholders.
4. Keep verbatim call instruction lines in #if 0 block (currently present).
5. Keep all static_assert offsetof checks in both .h and .cpp.
6. The .cpp already has extern "C" declarations for sub_75b60, sub_9bc830, sub_ab0c50. sub_eec6de0 is called via include of sub_eec6de0.h (namespace native).
7. Dossier docs/functions/4de83f0.md must keep existing text and append "## Reversed source (complete)" section with source file location and offsetof static_assert note. Must contain word "static_assert".
8. After GATE OK, write result file docs/progress/oc_U-EX7.4de83f0.md with first line "## NEXT", then "DONE", ## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, final line "CLOSES? YES".

Context gathered:
- sub_eec6de0 is a lift-set memmove forwarder (namespace native, signature void*(void*, const void*, std::uint64_t)).
- sub_75b60 boundary=stl, sub_9bc830 boundary=alloc, sub_ab0c50 direct callee (unresolved, declare extern "C").
- 0xF99FFA0 is guarded indirect call thunk; never call it directly, never read it. RAX preloaded from vtable slot.
- 0x1233E1A8 is allocator context global; vtable slot +8 is alloc func via [0xF99FFA0] thunk.
- Call list in range: 0x4de8492 sub_ab0c50(rbx=dest+0x50, rdx=src+0x50); 0x4de84e1/0x4de84f7/0x4de855d/0x4de8573/0x4de8676/0x4de86ab/0x4de8737/0x4de874d are [0xF99FFA0] indirect (dtor/dealloc/alloc via RAX); 0x4de86f1 sub_eec6de0(rbx, rdx_src, rdi_diff2); 0x4de8779/0x4de8787 sub_9bc830(rdi_diff or rdi_diff2); 0x4de8794 sub_75b60() noreturn.
- Refcount object layout: +0 vtable ([0]=dtor, [8]=dealloc), +8 strong refs, +0xC weak refs.
- Existing .cpp has goto-based block structure matching CFG; replace __debugbreak blocks with real logic.
- Current .cpp still reads 0xF99FFA0 in release_ref_obj helper and inline at allocator call sites.

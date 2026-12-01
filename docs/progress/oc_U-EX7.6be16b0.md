## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6be16b0.h (rewritten: 7-arg signature [void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6]; f<hex> structs + offsetof static_asserts unchanged)
- src/client/features/render/native/helpers/sub_6be16b0.cpp (rewritten: full lifted block-by-block logic; no stubs/TODO; no __debugbreak)
- docs/functions/6be16b0.md (existing callee signatures used: sub_6760560, sub_e935700)

## LIFTCHECK
GATE OK 0x6BE16B0
LIFTCHECK OK 0x6be16b0
cppsyntax: OK (syntax)

## UNRESOLVED CALL
none - all direct callees resolved:
- sub_6760560(void* self, uint64_t size, void* src_start, void* src_end) [blocks 8, 19]
- sub_e935700(void* a0) -> void* [blocks 24, 34]
- sub_6b87e00(void*, void*) [block 8]
- sub_6be2190(void*) [block 35]
- sub_6be2340(void*, void*) [blocks 11, 15]
- sub_75740(void*) [block 38]
- sub_9bc830(uint64_t) -> void* [blocks 6, 36]
- indirect vtable call obj->vt[1](obj, rbx_val) / obj->vt[1](obj, 0) [blocks 3, 5] via FnThunk
- indirect fn slot native::gameData<void*>(0xF9A8C78) -> FnSlot(0,0,0,0) [block 37]

## DECISIONS
- Signature: uintptr_t sub_6be16b0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) where a4=[rbp+0x90], a5=[rbp+0x98], a6=[rbp+0xa0] are real extra args (NOT placeholder locals). Entry: rsi=a1, r12=a2, rdi=a3, rcx=a4, r8=a5, r8a=a6. Old r1 wrong-decision (void* self only; [rbp+0x90/0x98/0xa0] treated as placeholders) superseded.
- [rsp+0x20] == [rbp-0x60] is a LOCAL stack slot (uint64_t rsp_0x20), NOT self-0x60.
- Blocks 3&5: vtable thunk obj=native::gameData<void*>(0x1233E1A8), vt=*(void***)obj, fn=vt[1], FnThunk=void*(*)(void*,uint64_t), call fn(obj,rbx_val) / fn(obj,0).
- Block 8: sub_6b87e00(rcx3, r12) where r12=a2 arg (NOT self); sub_6760560((void*)rcx, rdxb, a6, r9b) with rcx=a4=[rbp+0x90]=self, r8=a6=src_start, r9=a6+8=src_end.
- Block 19: sub_6760560(rcx7, rdx7, a6, r12d) with rcx7=rcx7(self), r8=a6=src_start, r9=r12d=r15+0x198=src_end.
- Blocks 24&34: sub_e935700 takes ONE arg (returns void*) -> sub_e935700((void*)rdi4) and sub_e935700((void*)rcx10), result assigned back.

## UNRESOLVED CALL
Same as above block - all direct calls resolved; indirect vtable/slot calls documented. No remaining unresolved direct calls.

## Notes
- rsp_0x20 assigned but never read (local stack slot [rsp+0x20]==[rbp-0x60] written to 0 in block 37); kept for faithfulness to listing. May trigger unused-variable warning if -Werror.
- Block 37: rsp_0x20=0 then fslot=native::gameData<void*>(0xF9A8C78) cast to FnSlot, fslot(0,0,0,0).
- All f<hex> struct field names/meanings remain [open]; only offsets proven from instruction operands.

CLOSES? YES

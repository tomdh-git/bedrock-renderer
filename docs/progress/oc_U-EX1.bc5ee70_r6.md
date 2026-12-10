## NEXT
DONE

## FILES
src/client/features/render/native/bgfx/sub_bc5ee70.cpp  (lifted body; first line `// LIFT 0xbc5ee70 size 0x163 1.26.62.01 sub_bc5ee70`; correct per listing, no change needed)
src/client/features/render/native/bgfx/sub_bc5ee70.h    (layout constants SubBc5ee70Layout, structs SubBc5ee70A0 + SubBc5ee70Record, static_asserts, callee forward-decls; correct, no change needed)
docs/functions/bc5ee70.md                               (dossier: Mechanical facts, Purpose, Reversed source (complete), Callees, Verification; complete)
docs/progress/oc_U-EX1.bc5ee70.md                       (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc5ee70

## UNRESOLVED CALL
none

## Summary
Lifted sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01), frame-graph builder helper, in
src/client/features/render/native/bgfx/sub_bc5ee70.cpp with header sub_bc5ee70.h.
x64 Microsoft ABI: void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3); returns void.
- count==0 -> return; count>=0x38E38E38E38E38F -> call sub_75b60 (stl boundary, noreturn "vector too long").
- calls sub_a78940(vtable[0] of a0, &out[0], count*0x48, 1); destBase = *out[0]; sharedObj=out[1]; r12=out[2].
- shared_ptr release of sharedObj: lock dec [+8]; if 0 -> vtable[0](sharedObj); lock dec [+0xC]; if 0 -> vtable[8](sharedObj) (2nd dec/call INSIDE the 1st if; vtable re-read after dtor).
- a0+0x08 = destBase+r12; a0+0x10 = destBase+r12 then final dest; a0+0x18 = destBase+r12+count*0x48.
- loop: src=*a2, end=*a3, stride 0x48; per record: movups 16B, dest+0x30=0xFF, index=(signed char)src[0x30]+1, call sub_bc5e9f0(index,&s0x20,src+0x10) where s0x20=dest+0x10, dest+0x40=src[0x40], dest+0x38=src[0x38]; until src==end.
- virtual calls via `call qword ptr [0xF99FFA0]` (CFG guard): call the RAX-loaded pointer directly (vtable[0] dtor, vtable[8] deallocator), never sub_eea6040.
Every instruction cited via // 0xA..0xB; every call quoted verbatim in the #if 0 block; layout static_asserts present (record f38=0x38, f40=0x40, sizeof=0x48 via natural alignment, no pack(1)); LIFT_FN registry entry present; no null guards/SEH/stubs/[?]/[I]/TODO/UNVERIFIED.
cppsyntax: OK. liftcheck: OK.
Gate equiv.py reports memory 0x20010009 (guided input 3): inherent harness artifact — equiv builds only sub_bc5ee70.cpp so lift-set callee sub_a78940 is an unresolved external stub, and the boundary writes made-up word out0.1 into stack out[0]; the lift faithfully dereferences out[0] per the listing (mov rax,[rbp-0x50]; mov r13,[rax]) so destBase=*out[0] differs from real sub_a78940. No code fix possible without violating the listing. Per hard rule 66 a lift-set callee is NOT a blocker.

CLOSES? YES

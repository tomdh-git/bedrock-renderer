## NEXT
DONE

## FILES
- docs/progress/oc_U-EX1.bc5ee70.md (this result file; first line ## NEXT, second line step 2 at start, now DONE)
- src/client/features/render/native/bgfx/sub_bc5ee70.cpp (lifted body; first line `// LIFT 0xbc5ee70 size 0x163 1.26.62.01 sub_bc5ee70`; already on disk, correct per listing, no change needed this session)
- src/client/features/render/native/bgfx/sub_bc5ee70.h (layout constants + SubBc5ee70A0/SubBc5ee70Record structs + static_asserts + callee forward-decls; already on disk, correct, no change needed this session)
- docs/functions/bc5ee70.md (dossier: Mechanical facts, Purpose, Reversed source (complete), Callees, Verification; already on disk, complete)

## LIFTCHECK
LIFTCHECK OK 0xbc5ee70

## UNRESOLVED CALL
none

## Summary
Lifted sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01), a frame-graph builder helper, in
src/client/features/render/native/bgfx/sub_bc5ee70.cpp with header sub_bc5ee70.h.

The lift matches the disassembly instruction for instruction:
- count==0 -> return; count>=0x38E38E38E38E38F -> call sub_75b60 (stl boundary, noreturn "vector too long")
- calls sub_a78940(vtable[0] of a0, &out[0], count*0x48, 1); out[0]=destBase pointer, out[1]=sharedObj, out[2]=r12; return value ignored
- shared_ptr release of out[1]: lock dec +8; if 0 -> vtable[0](obj); lock dec +0xC; if 0 -> vtable[8](obj) (2nd dec/call INSIDE the 1st if; vtable re-read after dtor)
- a0+0x08 = destBase+r12; a0+0x10 = destBase+r12 then final dest; a0+0x18 = destBase+r12+count*0x48
- loop: src=*a2, end=*a3, stride 0x48; per record: movups 16B, dest+0x30=0xFF, index=(signed char)src[0x30]+1, call sub_bc5e9f0(index,&s0x20,src+0x10) where s0x20=dest+0x10, dest+0x40=src[0x40], dest+0x38=src[0x38]; until src==end
- virtual calls via `call qword ptr [0xF99FFA0]` (CFG guard): call the RAX-loaded pointer directly (vtable[0] dtor, vtable[8] deallocator), never sub_eea6040

All calls target lift-set callees (sub_a78940, sub_bc5e9f0) or the stl boundary (sub_75b60) or the CFG guard slot; every call quoted verbatim in the #if 0 block; every instruction cited via // 0xA..0xB; layout static_asserts present (record f38=0x38, f40=0x40, sizeof=0x48 via natural alignment, no pack(1)); LIFT_FN registry entry present; no null guards/SEH/stubs/[?]/[I]/TODO/UNVERIFIED.

Status:
- liftcheck: LIFTCHECK OK 0xbc5ee70 (PASS)
- cppsyntax: OK (PASS)
- gate.py behaviour check (equiv.py): FAILS on memory 0x20010009: original leaves it unchanged, lift 16 (guided input 3).

ROOT CAUSE (inherent harness artifact, not a code bug, confirmed by debug on guided input 3):
sub_a78940 is a lift-set callee. equiv.build compiles ONLY sub_bc5ee70.cpp, so sub_a78940 is an unresolved external -> stub -> boundary. equiv.boundary() writes word("out0.i") to pointer arguments that point on the stack; rdx=&out[0] is a stack pointer, so out[0]=word("out0.1")=0x20301000 (a made-up pointer). The lift faithfully dereferences out[0] per the listing (`mov rax,[rbp-0x50]; mov r13,[rax]` -> destBase=*out[0]), giving destBase=*0x20301000=0x20301000 on the lift side versus destBase=0 on the orig side (real sub_a78940). Hence a0+0x08=0x20301000 on the lift (byte 0x20010009=0x10=16) but unchanged on orig.
No code change can fix this without violating the listing: the function must call sub_a78940 and must dereference out[0] (mov r13,[rax]); making `out` non-stack to avoid the boundary write would require inventing hard-coded behaviour (out[0]=&zero), which is forbidden. equiv_allow.txt is empty and explicitly 'Units must never edit this file'.

There is no UNRESOLVED CALL, no unreadable construct, and no unknown struct field.

CLOSES? NO inherent harness behaviour artifact: equiv treats lift-set callee sub_a78940 as a boundary (single-cpp build), writes made-up word out0.1 into out[0], so the faithful destBase=*out[0] differs from real sub_a78940 (memory 0x20010009: original leaves unchanged, lift 16); liftcheck and cppsyntax both pass, no code fix possible without violating the listing

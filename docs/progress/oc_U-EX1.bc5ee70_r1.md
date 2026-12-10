## NEXT
DONE

## UNIT
U-EX1.bc5ee70: lift sub_bc5ee70 (0xbc5ee70, size 0x163, depth 3, bgfx, D0, 2 callees in set: 0xa78940, 0xbc5e9f0; 1 callee outside set: 0x75b60 [stl boundary])

## FILES
- docs/progress/oc_U-EX1.bc5ee70.md (this file)
- docs/functions/bc5ee70.md (dossier: Mechanical facts, Purpose, Reversed source (complete), Callees, Verification)
- src/client/features/render/native/bgfx/sub_bc5ee70.h (layout constants SubBc5ee70Layout, structs SubBc5ee70A0 + SubBc5ee70Record, static_asserts, callee forward-decls)
- src/client/features/render/native/bgfx/sub_bc5ee70.cpp (lifted body, first line `// LIFT 0xbc5ee70 size 0x163 1.26.62.01 sub_bc5ee70`, LIFT_FN entry, verbatim #if 0 block)

## LIFTCHECK
LIFTCHECK OK 0xbc5ee70

## UNRESOLVED CALL
none

## VERIFIED FACTS (rdis dis 0xbc5ee70)
- Signature: void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3). 4 register params (rcx,rdx,r8,r9), no stack params read, void return (rax never set before ret).
- count==0 -> return. count>=0x38E38E38E38E38F -> call sub_75b60 (stl boundary, noreturn "vector too long") then int3 (unreachable).
- sub_a78940(vtable[0] of a0, &out[0], count*0x48, 1); out[0]=destBase, out[1]=sharedObj, out[2]=r12; return value ignored.
- shared_ptr release of out[1]: lock dec +8; if 0 -> vtable[0](obj); lock dec +0xC; if 0 -> vtable[8](obj) (2nd dec inside 1st if).
- a0+0x8 = destBase; a0+0x10 = destBase then final dest after loop; a0+0x18 = destBase + count*0x48.
- loop: src=*a2, end=*a3, stride 0x48; per record: copy 16B, dest+0x30=0xFF, index=(signed char)src[0x30]+1, call sub_bc5e9f0(index,a3,src+0x10), dest+0x40=src[0x40], dest+0x38=src[0x38]; until src==end.
- Calls: sub_a78940 (lift), sub_bc5e9f0 (lift), call qword ptr [0xF99FFA0] x2 = CFG guard for virtual calls vtable[0]/vtable[8] (call RAX pointer directly, never sub_eea6040), sub_75b60 (stl boundary).
- Callees: 0xA78940=lift, 0xBC5E9F0=lift, 0x75B60=stl boundary (native_boundary.tsv line 5).

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_67aa700_c35.cpp
src/client/features/render/native/framebuilder/sub_67aa700_c35.h

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67acc0f..0x67ad0f0

## UNRESOLVED CALL
none

## FIX (2026-12-03)
Replaced the hollow slot2_fn helper in sub_67aa700_c35.cpp that read the pointer at 0xF99FFA0
and called it (compiler guard dispatch `jmp rax`, sub_eea6040 — calling it crashes). At every
`call qword ptr [0xF99FFA0]` the lift now calls data_f99ffa0 (VCallSlot2Fn, link-resolved to
imageBase + 0xF99FFA0, declared in sub_67aa700_c35.h) with the real arguments from the
disassembly (rcx = *[0x1233E1B0], dl = [rbp+0x757] or 0x4A; RAX holds vtable slot 2 loaded at
the preceding mov rax,[rax+0x10]): 0x67acc24, 0x67acc5d, 0x67acd2a, 0x67acd5f, 0x67acdaa,
0x67acde1, 0x67ace16, 0x67ace7d, 0x67acf07, 0x67acf47, 0x67acfbd, 0x67acff2, 0x67ad040,
0x67ad07d, 0x67ad0d8. All 15 call quotes remain verbatim in the #if 0 block; CHUNK marker
0x67ACC0F..0x67AD0F0 unchanged; no 0xF99FFA0 read remains in code.
Gate: GATE OK 0x67AA700.c35 (liftcheck --range OK, cppsyntax OK, static_assert present in header).

CLOSES? YES

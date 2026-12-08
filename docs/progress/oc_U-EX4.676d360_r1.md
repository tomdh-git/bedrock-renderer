## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_676d360.h
- src/client/features/render/native/helpers/sub_676d360.cpp
- docs/functions/676d360.md

## LIFTCHECK
GATE OK 0x676D360

## UNRESOLVED CALL
none

## DECISIONS
- Signature: uintptr_t sub_676d360(void* self, void* a2, void* a3, void* a4, void* p5, void* p6, void* p7, void* p8) — rcx=self, rdx=a2, r8=a3, r9=a4, plus four stack parameters at [rsp+0x28..0x40] (5th-8th args) read via [rbp+0xD0..0xE8].
- rax struct fields at +0x208, +0x310, +0x580, +0x6A0, +0x6E8, +0x760, +0x778, +0x898, +0x8B0 are void* (8-byte pool end pointers compared with cursor pointers), not single bytes as the field table suggested.
- Fields f768, f780, f8a0 are std::uint32_t (4-byte dwords read at 0x676d519, 0x676d3d6, 0x676d676).
- Indirect calls through data slot 0xF99FFA0 resolve to sub_eea6040: rax = *(void**)(*(void**)(0x1233E1B0) + 0x10), called as AllocThunkFn(rax)(obj=gameData(0x1233E1B0), 0x4A), result truncated to AL.
- No UNRESOLVED CALLs: all callees resolved (lift-set functions called directly; sub_e869ff0 and sub_eec6ec0 declared extern "C"; sub_1ef6f90 called directly).

CLOSES? YES

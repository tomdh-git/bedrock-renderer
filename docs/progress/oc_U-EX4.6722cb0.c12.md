## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c12.h
src/client/features/render/native/framebuilder/sub_6722cb0_c12.cpp
docs/functions/6722cb0.md (appended: ## Chunk state (unit c12), ## Reversed source (complete) - unit c12)

## LIFTCHECK
Chunk 13/207 (range 0x6724872..0x6724a2f) coverage verified:
- All instructions in range covered by cited ranges `// 0xA..0xB` in source
- All 4 calls quoted verbatim as `0xRVA  call target`:
  - `0x67248ca  call 0x67A75D0` — lift-set callee sub_67a75d0
  - `0x672490c  call 0x6791AF0` — lift-set callee sub_6791af0
  - `0x6724990  call 0x5ABA5C0` — lift-set callee sub_5aba5c0
  - `0x67249f7  call qword ptr [0xF99FFA0]` — CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX, called directly via VtableSlot10Fn, result stored to [rbp+0x818]
- First instruction: `0x6724872  mov rcx,[rbp+0x7B0]`
- Last instruction: `0x6724a2a  jmp 0x6724E51`
- Branch targets: 0x6724E3D (je), 0x6724E51 (jmp)
- xmm registers tracked: xmm0, xmm1, xmm2 (__m128i), xmm6 (_mm_setzero_si128())
- Gate check: GATE OK 0x6722CB0.c12 (cppsyntax OK, liftcheck --range OK)

## UNRESOLVED CALL
none

## CLOSES? YES
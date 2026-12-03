## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c24.h
src/client/features/render/native/framebuilder/sub_6722cb0_c24.cpp

## LIFTCHECK
Chunk 25/207 (range 0x6724f5c..0x6725053) coverage verified:
- All ~46 instructions in range covered by cited ranges `// 0xA..0xB` in source
- All 2 calls quoted verbatim as `0xRVA  call target`:
  - `0x6724f71  call qword ptr [0xF99FFA0]` — CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX, called directly via VtableSlot10Fn (return value discarded)
  - `0x6724fac  call qword ptr [0xF99FFA0]` — CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX, called directly via VtableSlot10Fn, result stored to [rbp+0x818]
- First instruction: `0x6724f5c  mov rcx,[0x1233E1B0]`
- Last instruction: `0x672504e  jmp 0x6725337`
- Branch targets: 0x6725323 (je), 0x6725337 (jmp)
- movups/movss handled as direct memory copies (no xmm register tracking needed since no calls between reads/writes)

## UNRESOLVED CALL
none

## CLOSES? YES

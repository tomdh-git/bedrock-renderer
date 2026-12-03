## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c107.h
src/client/features/render/native/framebuilder/sub_6722cb0_c107.cpp

## LIFTCHECK
Chunk 108/207 (range 0x6726dbe..0x6727128) coverage verified:
- All ~171 instructions in range covered by cited ranges `// 0xA..0xB` in source
- All 9 calls quoted verbatim as `0xRVA  call target`:
  - `0x6726dc8  call 0x67A75D0` — lift-set callee sub_67a75d0
  - `0x6726de6  call 0x678F640` — lift-set callee sub_678f640
  - `0x6726ed2  call 0x6769EE0` — lift-set callee sub_6769ee0
  - `0x6726f18  call qword ptr [0xF99FFA0]` — CFG guard via vendor thunk; real target = vtable slot +0x48 in RAX, called directly via VtableSlot48Fn
  - `0x6726fa1  call 0x676A670` — lift-set callee sub_676a670
  - `0x6726fe0  call 0x6764990` — lift-set callee sub_6764990
  - `0x6727007  call 0x6792570` — lift-set callee sub_6792570
  - `0x6727094  call 0x5ABA5C0` — lift-set callee sub_5aba5c0
  - `0x67270f0  call qword ptr [0xF99FFA0]` — CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX, called directly via VtableSlot10Fn, result stored to [rbp+0x827]
- First instruction: `0x6726dbe  lea rcx,[rbp+0x510]`
- Last instruction: `0x6727123  jmp 0x6727AEC`
- Branch targets: 0x672A30F (multiple je sites), 0x67282C9 (multiple je sites), 0x6728236 (je), 0x6727AD8 (je), 0x6727AEC (jmp)
- Local branches: 0x6726f87 je short 0x6726FB0 (forward), 0x6726fae jne short 0x6726F90 (loop back)
- xmm registers tracked: xmm0, xmm1, xmm2 (__m128i), xmm6 (_mm_setzero_si128())

## UNRESOLVED CALL
none

## CLOSES? YES

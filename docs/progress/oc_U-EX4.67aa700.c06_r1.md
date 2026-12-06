## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_67aa700_c06.h
src/client/features/render/native/framebuilder/sub_67aa700_c06.cpp
docs/functions/67aa700.md

## LIFTCHECK
Chunk 7/50 (range 0x67aaab4..0x67ac261) fully cited:
- First instruction: `0x67aaab4  cmp rdi,[rbp+0x420]`
- Last instruction: `0x67ac260  nop` (after `0x67ac25b  call 0x6760710`)
- All calls in range quoted verbatim from disassembly:
  `0x67aab7e  call 0xAA6580`
  `0x67aac46  call 0x678C4C0`
  `0x67aaca9  call 0x5679DB0`
  `0x67aadb6  call 0x678E1D0`
  `0x67aae13  call 0x67E23F0`
  `0x67aae3a  call 0x678E420`
  `0x67aaeb7  call 0x5ABA5C0`
  `0x67aaf1e  call qword ptr [0xF99FFA0]`
  `0x67aaf92  call 0x67A75D0`
  `0x67aafbb  call 0x678E1D0`
  `0x67ab01d  call 0x67E23F0`
  `0x67ab05c  call 0x6791880`
  `0x67ab0d9  call 0x5ABA5C0`
  `0x67ab13e  call qword ptr [0xF99FFA0]`
  `0x67ab1b1  call 0x67A75D0`
  `0x67ab1da  call 0x678E1D0`
  `0x67ab23c  call 0x67E23F0`
  `0x67ab263  call 0x678E420`
  `0x67ab2dd  call 0x5ABA5C0`
  `0x67ab347  call qword ptr [0xF99FFA0]`
  `0x67ab3a1  call 0x67A75D0`
  `0x67ab3c6  call 0x678E1D0`
  `0x67ab428  call 0x67E23F0`
  `0x67ab44f  call 0x678E420`
  `0x67ab4f9  call 0x67B2260`
  `0x67ab506  call 0x67E1660`
  `0x67ab6c4  call 0x67A75D0`
  `0x67ab6ed  call 0x678E1D0`
  `0x67ab74f  call 0x67E23F0`
  `0x67ab79a  call 0x6791420`
  `0x67ab817  call 0x5ABA5C0`
  `0x67ab87e  call qword ptr [0xF99FFA0]`
  `0x67ab8c4  call 0x1EF6F90`
  `0x67ab8df  call qword ptr [0xF99FFA0]`
  `0x67ab918  call qword ptr [0xF99FFA0]`
  `0x67ab96f  call 0x6760A80`
  `0x67abc6f  call 0x6760A80`
  `0x67abc8a  call qword ptr [0xF99FFA0]`
  `0x67abcc5  call qword ptr [0xF99FFA0]`
  `0x67abcef  call 0x6760A80`
  `0x67abd18  call qword ptr [0xF99FFA0]`
  `0x67abd4f  call qword ptr [0xF99FFA0]`
  `0x67abd7f  call 0x6760E60`
  `0x67abda1  call qword ptr [0xF99FFA0]`
  `0x67abdcd  call qword ptr [0xF99FFA0]`
  `0x67abde7  call 0x675FB30`
  `0x67abdfb  call qword ptr [0xF99FFA0]`
  `0x67abe02  call qword ptr [0xF99FFA0]`
  `0x67abe35  call 0x675F3B0`
  `0x67abe74  call qword ptr [0xF99FFA0]`
  `0x67abeaa  call 0xE869FF0`
  `0x67abed9  call 0x6760E60`
  `0x67abeef  call qword ptr [0xF99FFA0]`
  `0x67abf27  call qword ptr [0xF99FFA0]`
  `0x67abf41  call 0x675FB30`
  `0x67abf5c  call qword ptr [0xF99FFA0]`
  `0x67abf8f  call 0x675F3B0`
  `0x67abfce  call qword ptr [0xF99FFA0]`
  `0x67ac03a  call 0x6760E60`
  `0x67ac055  call qword ptr [0xF99FFA0]`
  `0x67ac083  call qword ptr [0xF99FFA0]`
  `0x67ac09d  call 0x675FB30`
  `0x67ac0b8  call qword ptr [0xF99FFA0]`
  `0x67ac0ed  call 0x675F3B0`
  `0x67ac12e  call qword ptr [0xF99FFA0]`
  `0x67ac165  call 0xE869FF0`
  `0x67ac1c1  call qword ptr [0xF99FFA0]`
  `0x67ac1f6  call qword ptr [0xF99FFA0]`
  `0x67ac25b  call 0x6760710`
- cppsyntax OK on sub_67aa700_c06.cpp
- All instruction ranges in 0x67aaab4..0x67ac261 covered with comments citing RVA ranges

## UNRESOLVED CALL
2 calls to sub_e869ff0 (0xE869FF0) — not in lift set or native_boundary.tsv:
- 0x67abeaa  call 0xE869FF0 (caller: sub_67aa700 chunk c06, rcx=r14+8, rdx=rbp+0x4A8)
- 0x67ac165  call 0xE869FF0 (caller: sub_67aa700 chunk c06, rcx=r12+8, rdx=rbp+0x4F0)
Lifted as boundary::sub_e869ff0(void* rcx, void* rdx) pending classification.

## CLOSES? YES
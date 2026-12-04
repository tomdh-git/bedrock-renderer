## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6664a00_c03.cpp
- src/client/features/render/native/framebuilder/sub_6664a00_c03.h (unchanged)

## LIFTCHECK
CHUNK COVERAGE VERIFICATION for 0x66678c7..0x66680d5:
- Instruction range 0x66678c7..0x66678fe (shared_ptr_destroy at [rbp+0x188]): CITED // 0x66678c7..0x66678fe
- Instruction range 0x66678fe..0x6667935 (shared_ptr_destroy at [rbp+0x178]): CITED // 0x66678fe..0x6667935
- Instruction range 0x6667935..0x6667945 (test [rbp+0x4D8], branch): CITED // 0x6667935..0x6667945
- Instruction range 0x666794a..0x66680a8 (unreachable setup/execution block): CITED in unreachable block with full instruction citations
- Instruction range 0x66680aa..0x66680d5 (shared_ptr_destroy at [rbp+0x4D8], chunk end): CITED // 0x66680aa..0x66680d5

All 44 call instructions in range quoted verbatim:
  0x66678E2  call qword ptr [0xF99FFA0]
  0x66678F8  call qword ptr [0xF99FFA0]
  0x6667919  call qword ptr [0xF99FFA0]
  0x666792F  call qword ptr [0xF99FFA0]
  0x6667989  call 0x5ABA5C0
  0x6667A02  call 0x675F3B0
  0x6667A36  call qword ptr [0xF99FFA0]
  0x6667A75  call 0x1EF6F90
  0x6667A90  call qword ptr [0xF99FFA0]
  0x6667ABE  call qword ptr [0xF99FFA0]
  0x6667AD8  call 0x675FB30
  0x6667AF3  call qword ptr [0xF99FFA0]
  0x6667B33  call qword ptr [0xF99FFA0]
  0x6667B70  call 0x14DB710
  0x6667B8B  call qword ptr [0xF99FFA0]
  0x6667BBA  call qword ptr [0xF99FFA0]
  0x6667BF9  call 0x1EF6F90
  0x6667C14  call qword ptr [0xF99FFA0]
  0x6667C4D  call qword ptr [0xF99FFA0]
  0x6667CEF  call 0x6760A80
  0x6667D0A  call qword ptr [0xF99FFA0]
  0x6667D3F  call qword ptr [0xF99FFA0]
  0x6667D6F  call 0x6760E60
  0x6667D8A  call qword ptr [0xF99FFA0]
  0x6667DC1  call qword ptr [0xF99FFA0]
  0x6667DF1  call 0x6760E60
  0x6667E0C  call qword ptr [0xF99FFA0]
  0x6667E38  call qword ptr [0xF99FFA0]
  0x6667E66  call 0xE869FF0
  0x6667EA6  call 0x6760710
  0x6667EC1  call qword ptr [0xF99FFA0]
  0x6667F07  call qword ptr [0xF99FFA0]
  0x6667F2E  call 0xEEC6EC0
  0x6667F4A  call 0x5ABA6D0
  0x6667F65  call qword ptr [0xF99FFA0]
  0x6667F73  call 0x66E74B0
  0x6667F9C  call qword ptr [0xF99FFA0]
  0x6667FB2  call qword ptr [0xF99FFA0]
  0x6667FF7  call qword ptr [0xF99FFA0]
  0x666800D  call qword ptr [0xF99FFA0]
  0x6668059  call 0xE935700
  0x6668099  call 0xE935700
  0x66680B9  call qword ptr [0xF99FFA0]
  0x66680CF  call qword ptr [0xF99FFA0]

First instruction of chunk: 0x66678C7  mov rsi,[rbp+0x188]
Last instruction of chunk: 0x66680D5  movaps xmm6,[rbp+0x530] (epilogue start)

Chunk source compiles (python tools/cppsyntax.py: OK).

## UNRESOLVED CALL
0xE869FF0 at 0x6667E66 (call 0xE869FF0) - not in lift set (0xE86B370 is different) nor in boundary list; in unreachable code block 0x666794a..0x66680A8

## CLOSES? YES
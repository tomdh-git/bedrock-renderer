## NEXT DONE: chunk 5 (0x66ec126..0x66ec64c) lifted — GATE OK
## FILES
src/client/features/render/native/framebuilder/sub_66ea3d0_c05.cpp
src/client/features/render/native/framebuilder/sub_66ea3d0_c05.h
## LIFTCHECK
All 9 calls in range 0x66ec126..0x66ec64c cited verbatim:
0x66ec149  call 0xE86B370
0x66ec21E  call 0x6722CB0
0x66ec288  call 0x678D170
0x66ec29F  call 0xEEC59F0
0x66ec3E5  call 0xBC090B0
0x66ec4BE  call 0x678D3F0
0x66ec511  call qword ptr [0xF99FFA0]
0x66ec52E  call qword ptr [0xF99FFA0]
0x66ec55D  call 0xEEC5A10

First instruction: 0x66ec126  mov rax,[rbp+0xEE8]
Last instruction starting in range: 0x66ec624  jmp short 0x66EC64C

Range coverage: 0x66ec126..0x66ec64c (0x526 bytes) fully cited.
Chunk compiles (cppsyntax.py OK).
Returns successor RVA 0x66EC64C (chunk 6 entry).
## UNRESOLVED CALL = none
All callees in range are either in lift set (sub_e86b370, sub_678d170, sub_eec59f0, sub_bc090b0, sub_678d3f0, sub_eec5a10, sub_6722cb0) or modeled as direct vtable calls (0x66ec511, 0x66ec52E call the function pointer in RAX, not the CFG guard).
## CLOSES? YES
## GATE OUTPUT
GATE OK 0x66EA3D0.c05
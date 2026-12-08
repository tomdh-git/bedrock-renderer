## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.cpp
docs/progress/oc_U-EX7.bb4c2e0.c49.md
docs/functions/bb4c2e0.md
## LIFTCHECK
Full coverage of range 0xbb5aa54..0xbb5c23a: every instruction range cited as `// 0xA..0xB`, every call quoted verbatim as `0xRVA  call target`, first instruction `0xbb5aa54  lea rax,[r13+0x240]` and last instruction `0xbb5c234  je 0xBB5D9B7` both cited. Chunk source compiles in head against declared chunk state `SubBb4c2e0ChunkC49State` with static_assert sizeof == 0xD0.
## UNRESOLVED CALL
none
## Boundary calls in range (resolved via boundary table or boundary declarations):
0xbb5aa98  jmp short 0xBB5AA40 -> sub_bb5aa40 (boundary)
0xbb5b59f  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5bdfa  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5be9d  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5befb  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5bf44  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5c0ac  jae 0xBB5DA6D -> sub_bb5da6d (boundary, large-block free)
0xbb5abbb  jae 0xBB5DB97 -> sub_bb5db97 (boundary, alloc failure)
0xbb5af00  jae 0xBB5DB9D -> sub_bb5db9d (boundary, alloc failure)
0xbb5b115  jae 0xBB5DB19 -> sub_bb5db19 (boundary, alloc failure)
0xbb5b49b  js 0xBB5DB01 -> sub_bb5db01 (boundary, alloc failure)
0xbb5b48e  je 0xBB5D9B2 -> sub_bb5d9b2 (boundary, next chunk entry)
0xbb5c234  je 0xBB5D9B7 -> sub_bb5d9b7 (boundary, next chunk entry)
0xbb5c1dd  jmp 0xBB58F99 -> sub_bb58f99 (boundary)
## Lifted calls in range (via native symbol from lift set):
0xbb5abe4  call 0xA78940  -> sub_a78940
0xbb5adfd  call 0xA78940  -> sub_a78940
0xbb5af23  call 0xA78940  -> sub_a78940
0xbb5b132  call 0xA78940  -> sub_a78940
0xbb5ad62  call 0xE93B480 -> sub_e93b480
0xbb5ad7e  call 0x56894C0 -> sub_56894c0
0xbb5adfd  call 0xA78940  -> sub_a78940 (second occurrence)
0xbb5ae83  call 0xEEC6DE0 -> sub_eec6de0
0xbb5aeed  call 0x5689800 -> sub_5689800
0xbb5af23  call 0xA78940  -> sub_a78940 (third occurrence)
0xbb5af93  call 0xEEC6DE0 -> sub_eec6de0
0xbb5afb2  call 0x76A8A0 -> sub_76a8a0
0xbb5b01f  call 0x655CEA0 -> sub_655cea0
0xbb5b132  call 0xA78940  -> sub_a78940 (fourth occurrence)
0xbb5b1bd  call 0xEEC6DE0 -> sub_eec6de0
0xbb5b40a  call 0x9D6D0  -> sub_9d6d0
0xbb5b434  call 0xEEC6DE0 -> sub_eec6de0
0xbb5b548  call 0xEEC6EC0 -> sub_eec6ec0
0xbb5b5af  call 0xE935700 -> sub_e935700
0xbb5bd41  call 0x56A01F0 -> sub_56a01f0
0xbb5bd8a  call 0xE935700 -> sub_e935700
0xbb5be1d  call 0xE935700 -> sub_e935700
0xbb5be61  call 0x655CEA0 -> sub_655cea0
0xbb5bead  call 0xE935700 -> sub_e935700
0xbb5bf0f  call 0xE935700 -> sub_e935700
0xbb5bf54  call 0xE935700 -> sub_e935700
0xbb5c00e  call 0x655CEA0 -> sub_655cea0
0xbb5c05a  call 0xE935700 -> sub_e935700
0xbb5c0bc  call 0xE935700 -> sub_e935700
0xbb5c101  call 0xE935700 -> sub_e935700
0xbb5c15b  call 0x9BC830 -> sub_9bc830
0xbb5c169  call 0x9BC830 -> sub_9bc830
0xbb5c1c4  call 0xE935700 -> sub_e935700
## Indirect calls via [0xF99FFA0] = sub_eea6040 (vendor boundary thunk):
0xbb5ab02  call qword ptr [0xF99FFA0]
0xbb5ab2d  call qword ptr [0xF99FFA0]
0xbb5ac16  call qword ptr [0xF99FFA0]
0xbb5ac2c  call qword ptr [0xF99FFA0]
0xbb5af56  call qword ptr [0xF99FFA0]
0xbb5af6d  call qword ptr [0xF99FFA0]
0xbb5b16c  call qword ptr [0xF99FFA0]
0xbb5b183  call qword ptr [0xF99FFA0]
0xbb5bc8e  call qword ptr [0xF99FFA0]
0xbb5bcc2  call qword ptr [0xF99FFA0]
0xbb5bdcc  call qword ptr [0xF99FFA0]
0xbb5bf79  call qword ptr [0xF99FFA0]
0xbb5c206  call qword ptr [0xF99FFA0]
CLOSES? YES
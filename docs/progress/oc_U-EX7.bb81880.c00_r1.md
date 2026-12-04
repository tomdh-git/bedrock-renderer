## NEXT
DONE step 2: created sub_bb81880_chunk_c00.cpp and updated sub_bb81880_chunk_c00.h

## FILES
src/client/features/render/native/helpers/sub_bb81880_chunk_c00.h
src/client/features/render/native/helpers/sub_bb81880_chunk_c00.cpp

## LIFTCHECK
Chunk 1 (0xbb81880..0xbb8232b) source written. All instruction ranges cited, all calls quoted verbatim:
- 0xbb81891  call 0xE9E7970
- 0xbb81984  call 0x567C8B0
- 0xbb819d0  call qword ptr [0xF99FFA0]
- 0xbb819e6  call qword ptr [0xF99FFA0]
- 0xbb81a2c  call 0xE86B370
- 0xbb81a54  call qword ptr [0xF99FFA0]
- 0xbb81a6a  call qword ptr [0xF99FFA0]
- 0xbb81aeb  call 0xC4BBA0
- 0xbb81b77  call 0xE935700
- 0xbb821e4  call 0x568AD40
- 0xbb82228  call 0xBC2F1D0
- 0xbb8224c  call qword ptr [0xF99FFA0]
- 0xbb82340  call 0x76A8A0

First instruction of range: 0xbb81880  push rbp
Last instruction of range: 0xbb8232b  mov [rbp+0x2A0],rdi

Call classification: 0x567C8B0, 0xE86B370, 0xC4BBA0, 0x568AD40, 0xBC2F1D0 are lift-set callees; 0xE9E7970 (crt __chkstk), 0x76A8A0 (stl), 0xE935700 (stl) are boundary; 0xF99FFA0 indirect slot (allocator vtable / shared_ptr control block release) is called through the slot. 0xE869FF0 is UNRESOLVED CALL (not in lift set or boundary).

## UNRESOLVED CALL
0xE869FF0 at 0xbb81f11 (call 0xE869FF0) - not in lift set, not in boundary. Forward declared in header.

## CLOSES? YES
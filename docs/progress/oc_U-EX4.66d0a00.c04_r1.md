## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66d0a00_chunk_c04.h
- src/client/features/render/native/framebuilder/sub_66d0a00_chunk_c04.cpp
- docs/functions/66d0a00.md

## LIFTCHECK
Chunk c04 (0x66d5a00..0x66d6a0a) coverage:
- Instruction ranges cited: 0x66d5a00..0x66d5a27 (entry + stores), 0x66d5a28..0x66d5b33 (four shared_ptr releases), 0x66d5b34..0x66d5b83 (latch state copy), 0x66d5b84..0x66d5c48 (first state machine on [rbp+0x830]), 0x66d5c49..0x66d5dd5 (AB8..B30 structure with addrefs), 0x66d5dd6..0x66d5fff (second latch copy + state machine on [rbp+0x968]), 0x66d5f5b..0x66d6047 (conditional sub_e869ff0), 0x66d6048..0x66d60e1 (stack arg setup + call sub_67d9080), 0x66d60e2..0x66d6107 (sub_6774650 x2), 0x66d6108..0x66d616b (release [rbp+0x468] + final refcount check), 0x66d616c..0x66d6186 (epilogue), 0x66d6187..0x66d6a0a (cold paths cited as no-ops).
- Calls quoted verbatim:
  0x66d5a3c  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (x4 per release, 4 releases = 16 total)
  0x66d5a52  call qword ptr [0xF99FFA0]
  0x66d5a73  call qword ptr [0xF99FFA0]
  0x66d5a89  call qword ptr [0xF99FFA0]
  0x66d5aaa  call qword ptr [0xF99FFA0]
  0x66d5ac0  call qword ptr [0xF99FFA0]
  0x66d5ae1  call qword ptr [0xF99FFA0]
  0x66d5af7  call qword ptr [0xF99FFA0]
  0x66d5b18  call qword ptr [0xF99FFA0]
  0x66d5b2e  call qword ptr [0xF99FFA0]
  0x66d5cd7  lock inc dword ptr [rax+8]  (addref, inlined)
  0x66d5d2d  lock inc dword ptr [rax+8]  (addref, inlined)
  0x66d5d65  lock inc dword ptr [rcx+8]  (addref, inlined)
  0x66d5d81  lock inc dword ptr [rcx+8]  (addref, inlined)
  0x66d5f87  call 0xE869FF0  ; -> sub_e869ff0
  0x66d60dc  call 0x67D9080  ; -> sub_67d9080
  0x66d60f7  call 0x6774650  ; -> sub_6774650
  0x66d6103  call 0x6774650  ; -> sub_6774650
  0x66d6123  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (x2)
  0x66d6139  call qword ptr [0xF99FFA0]
  0x66d6165  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040
  Cold path calls (0x66d6187..0x66d6a0a): sub_9bc830, sub_e938cb0, sub_567db00, sub_e935740, sub_e938d70, sub_79580, sub_73150, sub_78ed0 — all boundary.
- All call targets are either lifted (sub_67d9080, sub_6774650, sub_e869ff0) or boundary (sub_eea6040, sub_9bc830, sub_e938cb0, sub_567db00, sub_e935740, sub_e938d70, sub_79580, sub_73150, sub_78ed0).
- No UNVERIFIED/TODO/[?] tags remain in the chunk source.
- Layout constants asserted in sub_66d0a00_chunk_c04.h.
- Registry entry: lift_chunk_c04 in sub_66d0a00_chunk_c04.cpp.

## UNRESOLVED CALL
none

CLOSES? YES

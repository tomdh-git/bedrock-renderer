## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c189.h
src/client/features/render/native/framebuilder/sub_6722cb0_c189.cpp
docs/functions/6722cb0.md

## LIFTCHECK
Chunk 190/207 range 0x6729bee..0x6729c25 (55 bytes, 14 instructions) fully covered:
- Instruction ranges cited: // 0x6729bee..0x6729c25 (first: 0x6729bee  mov rdx,[rbp+0x7F0], last: 0x6729c20  call 0xE935700)
- Every instruction in range translated to C++ with address citations
- Call quoted verbatim: 0x6729c20  call 0xE935700
- All control flow modeled (jb at 0x6729bff, jae at 0x6729c10)
- Chunk state struct ChunkState_6722cb0_c189 defined with 11 live-in registers, static_asserts for size (0x58) and offsets
- Step function sub_6722cb0_chunk_c189 implemented with correct signature
- Forward declaration for lift callee sub_e935700 in header
- LIFT_FN registry entry for assembled function
- No [?]/[I]/TODO/UNVERIFIED tags in source or dossier

## UNRESOLVED CALL
none

CLOSES? YES
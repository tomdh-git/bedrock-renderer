## NEXT
DONE - chunk c08 (0xe827f3a..0xe828d3b) fully lifted and verified

## FILES
src/client/features/render/native/d3d12/sub_e821120_chunk_c08.h
src/client/features/render/native/d3d12/sub_e821120_chunk_c08.cpp
docs/functions/e821120.md (extended with Chunk state section)

## LIFTCHECK
LIFTCHECK OK 0xe821120 0xe827f3a..0xe828d3b

## UNRESOLVED CALL
none

## State
Chunk c08 complete. Header with ChunkState_e821120_c08 and 8 static_asserts. Source with switch dispatch on r15_caseIndex (0-13), implementing vertex paths for cases 0,1,2,3,4,5,7,9,11,12 (cases 6,8,10,13 start in next chunk). All 10 calls to boundary::sub_47e8f0 quoted verbatim in #if 0 block. Fragment paths (type&0x10) exit chunk via early return. Syntax verified, liftcheck passes.

## NEXT
DONE - chunk source incomplete, liftcheck fails

## FILES
docs/functions/bb4c2e0.md (extended)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.h (created)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.cpp (created)

## LIFTCHECK
LIFTCHECK FAIL 0xbb4c2e0 0xbb5aa54..0xbb5c23a
- chunk source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub
- 40 of 50 call instructions in chunk not quoted verbatim (first 0xbb5adfd 0xbb5ae37 0xbb5ae55 0xbb5ae83 0xbb5aeed 0xbb5af23)

## UNRESOLVED CALL
none (all call targets in the disassembly are either lifted or boundary)

## CLOSES? NO
Chunk source is incomplete - only covers a subset of the 0x17e6 byte range. The disassembly shows ~50 call instructions in [0xbb5aa54, 0xbb5c23a) but the current chunk source only implements a fraction of the actual instructions. A complete lift would require translating all ~6000 bytes of the chunk, which is too large for a single unit.
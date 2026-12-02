## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c87.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c87.cpp
- docs/functions/6722cb0.md (extended with chunk 88/207 reversed source)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6726741..0x672674d
Chunk 88/207 range 0x6726741..0x672674d (12 bytes, four instructions):
- Instruction coverage: 100% (all four instructions cited in ranges)
- Call quotes: 1 call at 0x6726747  call 0x5ABA6D0 — quoted verbatim in #if 0 block in .cpp and in dossier
- First instruction: 0x6726741  mov rcx,r14
- Last instruction: 0x672674c  nop
- All instructions translated to C++ in sub_6722cb0_chunk_c87
- No stubs, no skipped branches, no TODO/UNVERIFIED in source
- Layout constants asserted in .h (ChunkState_6722cb0_c87 size 0x50, offsets)
- Boundary call to 0x5ABA6D0 (stl, native_boundary.tsv line 278) via native::Boundary wrapper
- C++ syntax check: OK

## UNRESOLVED CALL
none (0x5ABA6D0 is in native_boundary.tsv as stl)

## CLOSES? YES
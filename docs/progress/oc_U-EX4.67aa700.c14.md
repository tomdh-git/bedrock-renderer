## NEXT
DONE — chunk c14 (part 15/50) of sub_67aa700 lifted, range 0x67AC4DF..0x67AC4F3 fully cited, call quoted, LIFTCHECK OK.

## UNIT
U-EX4.67aa700.c14 — chunk c14 (part 15/50) of sub_67aa700 "RenderChunkFogAlpha draw-builder", range 0x67AC4DF..0x67AC4F3 (docs/data/native_chunks/67aa700.tsv line 16). Four instructions:
0x67AC4DF  lea rcx,[r14+0x678]
0x67AC4E6  lea r8,[rbp+0x4D8]
0x67AC4ED  call 0x1770A70   (-> sub_1770a70, stl boundary per docs/data/native_boundary.tsv line 200)
0x67AC4F2  nop
Lifted as step function sub_67aa700_chunk_c14 over ChunkState_67aa700_c14 (reads r14, rbp, live-in rdx/r9; writes rax via boundary call return; rcx/r8 dead call args). Verified:
- liftcheck --range 0x67aa700 0x67ac4df 0x67ac4f3 -> LIFTCHECK OK 0x67aa700 0x67ac4df..0x67ac4f3
- cppsyntax: OK (syntax)

## FILES
- docs/progress/oc_U-EX4.67aa700.c14.md (this file; rewritten with result)
- src/client/features/render/native/framebuilder/sub_67aa700_c14.h (new: ChunkState_67aa700_c14 layout constants + static_asserts, LIFT_FN entry)
- src/client/features/render/native/framebuilder/sub_67aa700_c14.cpp (new: // LIFT marker, // CHUNK 0x67ac4df..0x67ac4f3, step function, verbatim #if 0 quotes)
- docs/functions/67aa700.md (extended: chunk state + 'Reversed source (complete)' for chunk 15/50)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac4df..0x67ac4f3

## UNRESOLVED CALL
none (0x1770A70 is an stl boundary, docs/data/native_boundary.tsv line 200, called via native::boundary::sub_1770a70)

CLOSES? YES

## TOOL REQUESTS
none

## NEXT
DONE - Chunk c00 lifted successfully

## FILES
- docs/functions/e870870.md (extended)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c00.h (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c00.cpp (new)

## LIFTCHECK
PASS - python tools/sigs/liftcheck.py --range 0xe870870 0xe870870 0xe871a27

## UNRESOLVED CALL
none

## CLOSES?
YES

## VERIFICATION
- python tools/cppsyntax.py: PASS
- python tools/sigs/liftcheck.py --range: PASS
- python tools/ctx/gate.py 0xe870870.c00: PASS

## SUMMARY
Successfully lifted chunk c00 (0xE870870..0xE871A27) of Material::parseBody into:
- Header: src/client/features/render/native/d3d12/sub_e870870_chunk_c00.h with ChunkState_e870870_c00 struct, forward declarations for all callees (lift set + boundary), and static_assert layout verification
- Source: src/client/features/render/native/d3d12/sub_e870870_chunk_c00.cpp with step_e870870_c00 function translating all instructions, verbatim call quotes in #if 0 block, LIFT_FN registry entry, and proper LIFT marker
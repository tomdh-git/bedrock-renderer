## NEXT
DONE: chunk c02 (0xe871a31..0xe871a36) of Material::parseBody lifted; liftcheck --range OK; gate OK; CLOSES? YES.

## FILES
- docs/progress/oc_U-EX2.e870870.c02.md (this result file; created)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c02.h (new: ChunkState_e870870_c02 + static_asserts)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c02.cpp (new: step function, LIFT_FN, call quote)
- docs/functions/e870870.md (changed: added chunk c02 'Chunk state' and 'Reversed source (complete)' sections)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe871a31..0xe871a36
(from `python tools/sigs/liftcheck.py --range e870870 0xe871a31 0xe871a36 --explain`)
GATE OK 0xE870870.c02 (from `python tools/ctx/gate.py 0xe870870.c02`)

## UNRESOLVED CALL
none
(the single call in range, 0xe871a31 call 0xE935700, targets 0xE935700 which is classified `lift` [V docs/data/native_boundary.tsv line 505] and is forward-declared as native::sub_e935700(void*) and called directly; not a blocker)

CLOSES? YES

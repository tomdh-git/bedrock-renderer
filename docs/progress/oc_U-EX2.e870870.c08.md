## NEXT
DONE

## FILES
created: src/client/features/render/native/d3d12/sub_e870870_chunk_c08.h   (layout constants, ChunkState_e870870_c08 with static_asserts, LIFT 0xe870870 size 0x2d7a)
created: src/client/features/render/native/d3d12/sub_e870870_chunk_c08.cpp   (first line // LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody; // CHUNK 0xe87212a..0xe87212f; static inline step chunk_e870870_c08_step; LIFT_FN registry entry; verbatim call quote in #if 0 block)
extended: docs/functions/e870870.md   (added 'Chunk state (chunk c08, 0xe87212a..0xe87212f)' and 'Reversed source (complete) -- chunk c08 0xe87212a..0xe87212f')
this file: docs/progress/oc_U-EX2.e870870.c08.md

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0xe870870 0xe87212a 0xe87212f
LIFTCHECK OK 0xe870870 0xe87212a..0xe87212f

Syntax check: python tools/cppsyntax.py sub_e870870_chunk_c08.cpp -> OK.

## UNRESOLVED CALL
none. The only call in the range, 0xe87212a call 0x73150 (first and last instruction of the range), targets 0x73150 = boundary class stl (docs/data/native_boundary.tsv line 2), signature (void* this) -> void, called through native::Boundary<void, void*>("sub_73150") with rcx = state->rcx_call_arg; return value (rax) dead at the call site. No callee outside the lift set/boundary tables.

Range coverage: 0xe87212a..0xe87212f is exactly 5 bytes = one instruction, cited as // 0xe87212a..0xe87212f beside the call and quoted verbatim as `0xe87212a  call 0x73150`.

CLOSES? YES

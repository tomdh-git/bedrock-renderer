## NEXT
DONE

UNIT U-EX2.e870870.c43 (chunk c43, part 44/48, range 0xe87350d..0xe873539 of Material::parseBody 0xe870870).

Chunk is a cold throw path at frame slot [rbp+0x2D0]: zero 16 bytes at [rbp+0x2D8], store vtable imageBase()+0xF08E738 at [rbp+0x2D0], rdx = imageBase()+0xFB3B080, rcx = &[rbp+0x2D0], then `call 0xEEC6D80` (sub_eec6d80 = _CxxThrowException, classified `lift` in docs/data/native_boundary.tsv line 521, noreturn); trailing nop 0xe873538 (range end 0xe873539 exclusive).

## FILES
- docs/progress/oc_U-EX2.e870870.c43.md (this result file)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c43.cpp (new: LIFT marker, CHUNK 0xe87350d..0xe873539, step function chunk_e870870_c43_step, LIFT_FN registry entry, verbatim quote block)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c43.h (new: ChunkState_e870870_c43, ABI declaration of [[noreturn]] sub_eec6d80, layout constants + static_asserts)
- docs/functions/e870870.md (extended: section 'Chunk state (unit U-EX2.e870870.c43...)' and section 'Reversed source (complete) -- chunk c43 0xe87350d..0xe873539')

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xe870870 0xe87350d 0xe873539`:

LIFTCHECK OK 0xe870870 0xe87350d..0xe873539

Supporting checks:
- `python tools/sigs/verify_oc.py src/client/features/render/native/d3d12/sub_e870870_chunk_c43.cpp` -> claimed=8 match=8 mismatch=0 no-such-instr=0
- `python tools/sigs/verify_oc.py docs/functions/e870870.md` -> claimed=197 match=197 mismatch=0 no-such-instr=0
- `python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e870870_chunk_c43.cpp` -> OK (syntax)

Coverage statement for the chunk range 0xe87350d..0xe873539 (8 instructions, all cited in `// 0xe87350d..0xe873539` beside the step function):
- First instruction: `0xe87350d  xorps xmm0,xmm0`
- `0xe873510  movups [rbp+0x2D8],xmm0` (16 zero bytes)
- `0xe873517  lea rax,[0xF08E738]` + `0xe87351e  mov [rbp+0x2D0],rax` (vtable)
- `0xe873525  lea rdx,[0xFB3B080]` (_ThrowInfo)
- `0xe87352c  lea rcx,[rbp+0x2D0]` (exception object address)
- `0xe873533  call 0xEEC6D80` (quoted verbatim; lift callee sub_eec6d80, noreturn)
- Last instruction: `0xe873538  nop` (range end 0xe873539 exclusive)
Every instruction in the range is translated; no skipped branches (straight-line cold block ending in a noreturn call).

## UNRESOLVED CALL
none (0xe873533 call 0xEEC6D80 -> native::sub_eec6d80, classified `lift` in docs/data/native_boundary.tsv line 521)

CLOSES? YES

## NEXT
DONE — chunk c17 lifted, all checks pass, CLOSES? YES.

## UNIT
U-EX2.e870870.c17 — Material::parseBody chunk c17 (part 18/48), range 0xe87311f..0xe87314b.

## WHAT WAS DONE
Lifted epilogue block 0xe87311f..0xe87314b of Material::parseBody (0xe870870, size 0x2d7a, build 1.26.62.01) as chunk c17:
- xorps xmm0,xmm0 ; movups [rbp+0x348],xmm0  -> zero 16 bytes of modeled frame slot [rbp+0x348..0x357]
- lea rax,[0xF08E738] ; mov [rbp+0x340],rax  -> slot ptr = imageBase + 0xF08E738 (data symbol data_f08e738)
- lea rdx,[0xFB3B080] ; lea rcx,[rbp+0x340]  -> arguments for the call
- call 0xEEC6D80  -> native::sub_eec6d80(&slot, imageBase + 0xFB3B080) (return value rax dead); nop
Live-ins r13=this, rsi=stream, r15d=maxPlatform, r14=loop index are preserved and untouched [V plan row line 18 of docs/data/native_chunks/e870870.tsv]. No stubs, no skipped branches, no guards.

## FILES
created: docs/progress/oc_U-EX2.e870870.c17.md
created: src/client/features/render/native/d3d12/Chunk_e870870_c17.h  (ChunkState_e870870_c17 + static_asserts + forward declaration of lift callee native::sub_eec6d80)
created: src/client/features/render/native/d3d12/Chunk_e870870_c17.cpp  (// LIFT marker, // CHUNK 0xe87311f..0xe87314b, static inline step, LIFT_FN registry entry, verbatim #if 0 quote block)
changed: docs/functions/e870870.md  (added chunk c17 'Chunk state' and 'Reversed source (complete)' sections)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe87311f..0xe87314b
Additional checks: verify_oc claimed=8 match=8 mismatch=0 no-such-instr=0; cppsyntax OK (syntax).

## UNRESOLVED CALL
none — the only call in the range, 0xe873145 call 0xEEC6D80, targets sub_eec6d80 which is classified `lift` [V docs/data/native_boundary.tsv line 521] and is called through its native symbol with a forward declaration in Chunk_e870870_c17.h.

CLOSES? YES

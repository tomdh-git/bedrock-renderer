## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c18.h
- src/client/features/render/native/d3d12/sub_e870870_chunk_c18.cpp
- docs/functions/e870870.md (extended with chunk c18 state and reversed source)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe87314b..0xe873177
verify_oc: claimed=8 match=8 mismatch=0 no-such-instr=0
cppsyntax: src/client/features/render/native/d3d12/sub_e870870_chunk_c18.cpp OK

Chunk 0xe87314b..0xe873177 coverage verified:
- Instructions in range: 8 (0xe87314b xorps xmm0,xmm0; 0xe87314e movups [rbp+0x348],xmm0; 0xe873155 lea rax,[0xF08E738]; 0xe87315c mov [rbp+0x340],rax; 0xe873163 lea rdx,[0xFB3B080]; 0xe87316a lea rcx,[rbp+0x340]; 0xe873171 call 0xEEC6D80; 0xe873176 nop)
- All eight instructions cited in range // 0xe87314b..0xe873177 and quoted verbatim as plain lines in the #if 0 block of the chunk source
- First instruction quoted: `0xe87314b  xorps xmm0,xmm0`
- Last instruction quoted: `0xe873176  nop`
- Call quoted verbatim: `0xe873171  call 0xEEC6D80`
- Call target 0xEEC6D80 is classified `lift` [V docs/data/native_boundary.tsv line 521], called through native::sub_eec6d80 (forward declared in header, exact ABI from helpers/sub_eec6d80.h); not unresolved
- No stubs, no skipped branches, no UNVERIFIED/[?]/[I]/TODO tags in chunk source or dossier reversed-source block
- Layout static_asserts present in header (offsets and sizeof for ChunkState_e870870_c18)
- Registry entry LIFT_FN present in .cpp

## UNRESOLVED CALL
none

## CLOSES? YES
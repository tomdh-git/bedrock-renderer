## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c15.h
- src/client/features/render/native/d3d12/sub_e870870_chunk_c15.cpp
- docs/functions/e870870.md (extended with chunk c15 state and reversed source)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe8730eb..0xe8730f4
verify_oc: claimed=3 match=3 mismatch=0 no-such-instr=0
cppsyntax: src/client/features/render/native/d3d12/sub_e870870_chunk_c15.cpp OK

Chunk 0xe8730eb..0xe8730f4 coverage verified:
- Instructions in range: 0xe8730eb mov rcx,r12; 0xe8730ee call 0x9BC830; 0xe8730f3 nop
- All three instructions cited in reversed source with range // 0xe8730eb..0xe8730f4
- First instruction quoted: `0xe8730eb  mov rcx,r12`
- Last instruction quoted: `0xe8730f3  nop`
- Call quoted verbatim: `0xe8730ee  call 0x9BC830`
- Call target 0x9BC830 is boundary class alloc (docs/data/native_boundary.tsv line 149), called via native::Boundary<void, void*>("sub_9bc830")
- No stubs, no skipped branches, no UNVERIFIED tags in chunk source
- Chunk state struct matches plan live-in (r13, rsi, r15d, r14 preserved; frame slot [rbp+0x340] modeled; rcx_call_arg = r12)
- Layout static_asserts present in header
- Registry entry LIFT_FN present in .cpp

## UNRESOLVED CALL
none

## CLOSES? YES
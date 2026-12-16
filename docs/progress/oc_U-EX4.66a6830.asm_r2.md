## NEXT
step 2: inspect chunk cpp structure + Lift.h + a passing joined example, then write joined sub_66a6830.cpp

## KNOWN FACTS
- Function 0x66a6830 size 0x2097 [0x66a6830,0x66a88c7), void, 5 args rcx,rdx,r8,r9,[rbp+0x650]=const float*. Dossier docs/functions/66a6830.md exists with cold chunk Reversed source (lines119-304); Chunk state section must be removed/reworked on finish.
- Chunks: chunk0 0x66a6830..0x66a7cc8 (sub_66a6830_chunk0.cpp 44817B), body 0x66a7cc8..0x66a861f (sub_66a6830_body.cpp 39512B), cold 0x66a861f..0x66a88c7 (sub_66a6830_cold.cpp 13933B). Existing sub_66a6830.h is cold-frame header (needs rework: signature+LIFT_FN+static_asserts).
- liftcheck --explain: no registry entry, no static_assert, 1006/1667 instr uncovered (first 0x66a68b1), 58/123 calls not quoted verbatim (first 0x66a6927). Full listing file: docs/data/listings/effect_shadow_extractor_alt_66a6830_66a88c8.txt (1708 lines).
- r1 notes: chunk0 known bug (rsi zeroed before setne sil; fix per orig 0x66a6a0e test/setne before 2nd object; 0x66a6abe je -> body 0x66a8577 not return). Caller sub_666aca0 declares extern "C" uint64_t ... 5 args.
- Callees fix: lift-set called directly by native symbol; outside-both-tables (0x75740,0x75b60,0x1770a70,0x1ef6f90,0x5aba6d0,0xeec6de0,0xeec6ec0) -> need check native_boundary_candidates.tsv / boundary.tsv classification before deciding boundary wrapper vs UNRESOLVED CALL. Indirect slots [0xF99FFA0]=sub_eea6040 and [0xF9A8C78] read at call time.

## NEXT STEP
Inspect chunk cpp headings/labels/state fields, Lift.h, one passing joined lift example; decide join mechanics; write cpp.

## NEXT
DONE - Plan complete: 5 chunks covering 0x674a3a0..0x674f006 (0x4c66 bytes) at basic-block boundaries ≤0x1800 bytes, live state documented, function-wide facts in dossier. Checklist generator --expand will add chunk items.

## FILES
docs/data/native_chunks/674a3a0.tsv
docs/functions/674a3a0.md (extended)

## LIFTCHECK
Coverage: 0x674a3a0..0x674f006 (0x4c66 bytes) split into 5 chunks at basic-block boundaries, each <= 0x1800 bytes (max chunk 0x1740). Chunk boundaries justified by CFG entry points with documented live register/stack state. TSV lines: 0x674a3a0 0x674bae0 prologue_textpath_init, 0x674bae0 0x674cc90 uniforms_textures_loop, 0x674cc90 0x674ce4f record_kind_switch_epilogue, 0x674ce4f 0x674e000 cold_tails_part1, 0x674e000 0x674f006 cold_tails_part2. No gaps, no overlaps. Function-wide facts (frame 0xE98, saved rbx/rsi/rdi/r12/r13/r14/r15/rbp+xmm6, 16 args via register+stack, local slots at rbp+0x2E0/0x788/0x890..0x8E6/0xBF0/0xC08/0xC10/0xC18, jump table at 0x674B550 table 0xF2BFC90 4 entries, 8 TLS guard cold entries) documented in dossier.

## UNRESOLVED CALL
none

CLOSES? YES
## NEXT
DONE - PLAN complete: TSV covers [0x6646D5F, 0x664FDA5) exactly with 8 chunks at basic-block boundaries, function-wide facts documented in dossier.
## FILES
docs/data/native_chunks/6646d5f.tsv
docs/functions/6646d5f.md
## LIFTCHECK
PLAN coverage: TSV docs/data/native_chunks/6646d5f.tsv covers [0x6646D5F, 0x664FDA5) exactly (8 chunks, 0x9046 bytes total, each <= 0x1800 bytes). All chunk boundaries are at basic-block starts: jump table targets 0x6646D5F (tag3), 0x6646F5B (tag1), 0x66471DE (tag5), 0x66473E6 (tag8), shared machinery entry 0x6647400, mid-shared 0x6648C00, shared epilogue 0x6648F34, ret 0x664EC28. Live state across each boundary: rbx, rdi, rbp, rsp, [rbp+0x8A0] (frame context), [rbp+0x8B0..0x920] (xmm6..x13 save area), full 0x9B8-byte frame. Function-wide facts (frame size, saved registers, argument map, local slots, jump tables, callees) documented in docs/functions/6646d5f.md.
## UNRESOLVED CALL
none
CLOSES? YES
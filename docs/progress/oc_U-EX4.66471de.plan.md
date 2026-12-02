## NEXT
DONE - Chunking plan complete. Created docs/data/native_chunks/66471de.tsv with 8 chunks covering [0x66471de, 0x664fda5) exactly (0x8BC7 bytes), each ≤0x1800 bytes at basic-block boundaries with live register/stack state. Updated docs/functions/66471de.md with function-wide facts (frame layout, argument map, local slots, jump tables). All deliverables verified.

## FILES
- docs/data/native_chunks/66471de.tsv (created)
- docs/functions/66471de.md (updated with function-wide facts)

## LIFTCHECK
PLAN: Chunk TSV covers [0x66471de, 0x664fda5) exactly with 8 chunks of ≤0x1800 bytes, each boundary a basic-block start with single clean entry. Live register/stack state documented per boundary.

## CHUNK LIST (actual)
| # | Start | End | Size | Role | Boundary Rationale |
|---|-------|-----|------|------|-------------------|
| 1 | 0x66471de | 0x6648a5e | 0x1340 | entry | Tag-5 body entry via jump table 0xF2BF2D0[5] |
| 2 | 0x6648a5e | 0x6649e41 | 0x13E3 | body | loc_6648a5e: shared_ptr release join (from 4 predecessors) |
| 3 | 0x6649e41 | 0x664b2b5 | 0x1474 | body | loc_6649e41: tag sub-dispatch join (from 0x6646cce) |
| 4 | 0x664b2b5 | 0x664ca59 | 0x17A4 | body | loc_664b2b5: jump table dispatch (jmp rbx from 0x664b2c3) |
| 5 | 0x664ca59 | 0x664d21c | 0x7C4 | join | loc_664ca59: cleanup join (from 5 predecessors in tag 2/3/9) |
| 6 | 0x664d21c | 0x664e971 | 0x1754 | body | loc_664d21c: tag continuation (from 0x664d20e je) |
| 7 | 0x664e971 | 0x664f1de | 0x86D | error | sub_664e971: shared null-pointer error target (10+ xrefs) |
| 8 | 0x664f1de | 0x664fda5 | 0x1107 | tail | TLS/hash computation tail; function end |

All chunks ≤0x1800 (6144) bytes. Coverage exact: 0x8BC7 bytes total.

## UNRESOLVED CALL
none

CLOSES? YES
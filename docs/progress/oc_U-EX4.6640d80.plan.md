## NEXT
DONE step 2 - chunk plan written, function dossier created

## FILES
- docs/progress/oc_U-EX4.6640d80.plan.md
- docs/data/native_chunks/6640d80.tsv
- docs/functions/6640d80.md

## LIFTCHECK
PLAN phase complete. Coverage verified: TSV covers [0x6640d80, 0x6644d9a) exactly (0x401a bytes) across 4 chunks (0x1800 + 0x1766 + 0x1036 + 0x7e = 0x401a), all ≤ 0x1800 bytes, boundaries at basic-block starts with single clean entry. Function-wide facts (frame size 0xD98, saved regs xmm6-9/rbp/cookie, argument map rcx/rdx, jump table at 0xF2BF2B0 with 8 cases, 23 callees classified) documented in docs/functions/6640d80.md.

## UNRESOLVED CALL
none (all callees either in lift set or classified in native_boundary.tsv)

CLOSES? YES
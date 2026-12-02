## NEXT
DONE

## FILES
- docs/data/native_chunks/66473e6.tsv
- docs/functions/66473e6.md

## LIFTCHECK
PLAN phase only — coverage statement: TSV covers [0x66473e6, 0x664FDA5) exactly (6 chunks, no gap or overlap). Each chunk boundary is a basic-block start from the CFG (verified via `rdis cfg 0x66473e6`). Live-state at each boundary lists all non-volatile GPRs (rbx, rbp, r12-r15, rsi, rdi), callee-saved XMMs (xmm6-xmm13), and the active stack slots [rbp+0x130..0x350] observed live across the boundary in the disassembly.

## UNRESOLVED CALL
0x664EF6D  call qword ptr [0xF9A8C78]  (data slot data_f9a8c78, target unknown)

## CLOSES? YES
## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.c19.md (this result file)
docs/progress/gate/0x6722CB0.c19.log (written by tools/ctx/gate.py)
Reused unchanged (written by the earlier retry, verified again here):
src/client/features/render/native/framebuilder/sub_6722cb0_c19.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c19.h
docs/functions/6722cb0.md (already holds '## Chunk state (unit c19)' and '## Reversed source (complete) - unit c19')

## LIFTCHECK
GATE OK 0x6722CB0.c19
=== liftcheck --range 0x6722CB0.c19 0x6724d3c..0x6724d50 ===
LIFTCHECK OK 0x6722cb0 0x6724d3c..0x6724d50

=== cppsyntax src/client/features/render/native\framebuilder\sub_6722cb0_c19.cpp ===
src/client/features/render/native\framebuilder\sub_6722cb0_c19.cpp: OK (syntax)

Coverage: all four instructions of the range 0x6724d3c..0x6724d50 are cited (first 0x6724d3c  lea rcx,[r14+0x8A0], last 0x6724d4f  nop) and quoted verbatim in the #if 0 block of sub_6722cb0_c19.cpp; the single call is quoted as 0x6724d4a  call 0x1EF6F90 and is stl boundary (docs/data/native_boundary.tsv line 210), invoked through Boundary "sub_1ef6f90" with (rcx=r14+0x8A0, rdx live-in, r8=rbp+0x708, r9=0).

RETRY NOTE
The orchestrator failure "no chunk source for 0x6722CB0.c19" no longer reproduces: gate.py chunk_source now resolves the checklist range 0x6724d3c..0x6724d50 to sub_6722cb0_c19.cpp (its `// CHUNK 0x6724d3c..0x6724d50` marker matches) and every gate stage passes. No new code was needed; the earlier c19_r2/r3 sources were already correct (range end 0x6724d50, not the c20 end 0x6724e3d used by c19_r1).

## UNRESOLVED CALL
none

CLOSES? YES

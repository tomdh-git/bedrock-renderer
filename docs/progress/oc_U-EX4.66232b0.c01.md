## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66232b0_c01.h (new)
- src/client/features/render/native/framebuilder/sub_66232b0_c01.cpp (new)
- docs/functions/66232b0.md (extended: 'Chunk state' c01 subsection, 'Reversed source (chunk 2/10, c01)')
- docs/progress/oc_U-EX4.66232b0.c01.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x66232b0 0x6624ab0..0x66262b0

Coverage statement: every instruction start in [0x6624ab0, 0x66262b0) is cited (per-instruction `// 0xRVA  instr`
lines or the block ranges listed in the dossier's 'Reversed source (chunk 2/10, c01)' section); all 78 call
instructions in the range are quoted verbatim with two spaces and routed to lift-set callees or boundary functions.
First instruction `0x6624ab0  lea edx,[rax+0x48000001]`; last instruction `0x66262ad  lea rcx,[r12+0x10C0]`
(the plan boundary 0x66262b0 falls inside this 8-byte instruction; the next instruction is 0x66262b5, which is
`kNext_66232b0_c01_end`). `python tools/cppsyntax.py` reports OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES

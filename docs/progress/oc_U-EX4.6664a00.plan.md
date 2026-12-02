## NEXT
DONE - PLAN phase complete

## FILES
docs/data/native_chunks/6664a00.tsv
docs/functions/6664a00.md

## LIFTCHECK
PLAN phase only — no liftcheck run. Coverage statement: TSV covers [0x6664a00, 0x6668510) exactly (5 chunks, 0x3b10 bytes total). Every boundary is a basic-block start with single clean entry justified by jump-target analysis:
- 0x6664a00: function entry
- 0x666581e: target of `je 0x666581e` at 0x6665052
- 0x6666c4e: target of `jne 0x6666c4e` at 0x66683f0 and `jmp 0x6666c4e` at 0x666850b
- 0x66678c7: target of `je 0x66678c7` at 0x6666cc6
- 0x66680d5: target of `jmp 0x66680d5` at 0x6664f60, 0x6667945, `je 0x66680d5` at 0x66680a8, `jne 0x66680d5` at 0x66680ae, 0x66680c3
- 0x6668510: function end (next function prologue)

All chunks ≤ 0x1800 bytes (max chunk 2: 0x1430 bytes). Chunk roles: entry_dispatch, case_bodies, convergence_loop, loop_epilogue, epilogue_errorhandlers.

## UNRESOLVED CALL
none

## CLOSES? YES

## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c34.h (new; layout constants, ChunkState_6722cb0_c34 with static_asserts, step signature, assembled signature, LIFT_FN)
- src/client/features/render/native/framebuilder/sub_6722cb0_c34.cpp (new; chunk 35/207 step function, body 0x67252a7..0x6725323)
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 35/207' and 'Reversed source (complete) — chunk 35/207' sections)
- docs/progress/oc_U-EX4.6722cb0.c34.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67252a7..0x6725323

Coverage statement (chunk item): the whole checklist range 0x67252a7..0x6725323 (0x7c bytes, 25 instructions) is cited in the source and dossier, first instruction `0x67252a7  mov rcx,[0x1233E1B0]` and last instruction `0x672531e  jmp 0x672593C` are quoted, and both calls in the range are quoted verbatim as `0x67252bc  call qword ptr [0xF99FFA0]` and `0x67252f3  call qword ptr [0xF99FFA0]`. Both are the CFG guard slot 0xF99FFA0 whose value is boundary sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506); the real target is the vtable+0x10 pointer loaded into rax, called directly as a function pointer. No other calls in the range.
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c34.cpp` -> `OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
none

CLOSES? YES

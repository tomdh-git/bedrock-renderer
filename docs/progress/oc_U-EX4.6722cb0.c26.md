## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c26.cpp (new: chunk 27/207 step function, first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, marker `// CHUNK 0x6725067..0x67250e3`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c26.h (new: layout constants, offsetof/sizeof static_asserts, ChunkState_6722cb0_c26, step signature, sub_6722cb0 signature, LIFT_FN registry entry)
- docs/functions/6722cb0.md (changed: appended 'Reversed source (complete)' block for chunk 27/207, range 0x6725067..0x67250e3)
- docs/progress/oc_U-EX4.6722cb0.c26.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6725067..0x67250e3
(gate: GATE OK 0x6722CB0.c26 — liftcheck --range, cppsyntax syntax check, layout static_asserts, hollow-lift checks all clean)

## UNRESOLVED CALL
none — both `call qword ptr [0xF99FFA0]` sites (0x672507c, 0x67250b3) are the documented CFG guard/data slot 0xF99FFA0 whose value is boundary vendor thunk sub_eea6040 (docs/data/native_boundary.tsv line 506, body `jmp rax`); the listing loads the real target into rax from the allocator vtable slot +0x10 before each call, so the lifted code calls the pointer held in rax directly (rcx, rdx) and never reads the slot.

CLOSES? YES

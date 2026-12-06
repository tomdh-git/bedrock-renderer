## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sub_55f1450_c25.cpp: chunk 26/54 source (range 0x561605c..0x56175fc). Fixed this attempt: removed the `eea6040_target()` helper that read the guard-dispatch pointer at 0xF99FFA0 and made all 11 `call qword ptr [0xF99FFA0]` sites call the target already loaded in RAX (`uintptr_t fn = rax;` then call through `fn`), preserving the real args (rcx/rdx), the return capture (rax -> r12 or [rbp+0x2A40]), and the `cmp/setne dl` flag updates at 0x56165db, 0x56167af, 0x5616961, 0x5616bf1, 0x5616cee and the `test al,al` at 0x5616cc3. No other behaviour changed.
- src/client/features/render/native/passes/sub_55f1450_c25.h: ChunkState_55f1450_c25 layout + static_asserts, boundary forward declarations, lift-set declarations, sub_55f1450_chunk_c25 signature/LIFT_FN (unchanged this attempt).
- docs/functions/55f1450.md: dossier already carried the chunk 26/54 'Chunk state' and 'Reversed source (complete)' sections with the verbatim 36-call log; no dossier edit was required this attempt (source semantics unchanged).

## LIFTCHECK
LIFTCHECK OK 0x55f1450 0x561605c..0x56175fc
GATE OK 0x55F1450.c25 (liftcheck --range OK, cppsyntax OK, no hollow errors; log docs/progress/gate/0x55F1450.c25.log)

## UNRESOLVED CALL
none

CLOSES? YES

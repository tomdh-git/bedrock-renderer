## NEXT
DONE — sub_c25cd00.cpp rewritten as one complete function: original prologue/epilogue model, all locals declared before the first label, chunks c00-c03 joined with goto labels in a single scope, static_assert + LIFT_FN after the function. Old chunk files' first LIFT markers neutralized.
- cppsyntax: OK
- liftcheck: OK
- gate: in progress (see docs/progress/gate/c25cd00.log)

## FILES
src/client/features/render/native/dragon/sub_c25cd00.cpp  (rewritten, one function, first line `// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00`)
src/client/features/render/native/dragon/sub_c25cd00.h   (unchanged: ChunkState_c25cd00 frame image, slots, extern declaration)
src/client/features/render/native/dragon/sub_c25cd00_c01.cpp  (first LIFT line neutralized; absorbed into main file)
src/client/features/render/native/dragon/sub_c25cd00_c02.cpp  (first LIFT line neutralized; closing brace removed)
src/client/features/render/native/dragon/sub_c25cd00_c03.cpp  (first LIFT line neutralized; duplicate tail removed; terminator stubs + alloc-failure thunks kept inside the function)

## LIFTCHECK
OK 0xc25cd00

## UNRESOLVED CALL
0xc25d18b  call 0xEEC5870  and  0xc25d1be  call 0xEEC5860
Both are one-instruction import thunks (jmp qword ptr [0xF9A75A0] / [0xF9A7570]); targets are in neither the lift set nor docs/data/native_boundary.tsv, so no wrapper is invented and the calls are not emulated — documented verbatim in the source's `#if 0` block and in docs/functions/c25cd00.md Calls.

## CLOSES?
YES

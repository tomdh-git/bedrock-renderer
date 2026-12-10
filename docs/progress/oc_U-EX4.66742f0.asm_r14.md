## NEXT
DONE - liftcheck passes; gate fails on cppsyntax (15 link errors in sub_66742f0.cpp, 2 errors in sub_66742f0_lift.cpp). Full chunk join required.

## FILES
- docs/progress/oc_U-EX4.66742f0.asm.md (this file)
- src/client/features/render/native/framebuilder/sub_66742f0.cpp (111 KB, 2586 lines) - unified dispatcher with undefined intra-function calls
- src/client/features/render/native/framebuilder/sub_66742f0_lift.cpp (partial body, compile errors)
- src/client/features/render/native/framebuilder/sub_66742f0.h / sub_66742f0_lift.h / sub_66742f0_master.h
- 12 chunk sources: sub_66742f0_chunk1.cpp..chunk12.cpp (8-65 KB each)

## LIFTCHECK
LIFTCHECK OK 0x66742f0

## UNRESOLVED CALL
none (all call targets in dossier are either lift-set or boundary)

## CLOSES? NO - The unified function sub_66742f0.cpp fails cppsyntax with 15 link errors: undefined intra-function basic blocks called as functions (sub_667943f, sub_667d444, sub_667d533, sub_667d5a5, sub_667cd07, sub_667d360, sub_667d2ee, sub_667d67f, sub_667d4b6, sub_667ad48, sub_667a7e2, sub_667d6f1, sub_667d3d2, sub_6679413, sub_667bf9d). The alternative sub_66742f0_lift.cpp also fails compilation (missing closing brace at line 505, cast error at line 625). The function spans 0x9f91 bytes (12 chunks) and requires a complete faithful translation joining all chunks into one function with goto-based control flow for intra-function targets, real prologue/epilogue, and unified state — a task requiring significant work beyond one session.

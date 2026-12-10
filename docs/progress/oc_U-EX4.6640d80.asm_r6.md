## NEXT
DONE
## FILES
src/client/features/render/native/framebuilder/sub_6640d80.cpp
src/client/features/render/native/framebuilder/sub_6640d80.h
src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp
docs/functions/6640d80.md
docs/progress/oc_U-EX4.6640d80.asm.md
## LIFTCHECK
LIFTCHECK OK 0x6640d80
## UNRESOLVED CALL
none
## TOOL REQUESTS
none
CLOSES? NO gate fails: behaviour differs from game's function (original returns, lift crashes input 2). cppsyntax and liftcheck both pass. The crash likely due to incorrect dispatch or state management when chaining chunks. The UnifiedState approach with extern step functions works for compilation but the runtime behavior doesn't match.
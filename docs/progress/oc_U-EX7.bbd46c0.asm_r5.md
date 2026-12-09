## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bbd46c0.cpp
src/client/features/render/native/helpers/sub_bbd46c0.h
docs/functions/bbd46c0.md
## LIFTCHECK
LIFTCHECK OK 0xbbd46c0
## UNRESOLVED CALL
0xE93BF00 (0xbbd48c6 call sub_e93bf00), 0xEEC7570 (0xbbd4cf2/0xbbd4d3b), 0xE943178, 0xE94319C, 0x16F1A20 — raw pointers, not blockers per dossier.
## CLOSES? NO cppsyntax reports 101 errors (undeclared ChunkState_c00/kSlotA2Spill/kGlobal* and register-name identifiers) in sub_bbd46c0.cpp, so the lift does not compile despite LIFTCHECK OK
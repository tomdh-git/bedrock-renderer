## NEXT DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.c130.md
src/client/features/render/native/framebuilder/sub_6722cb0_c130.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c130.h
docs/functions/6722cb0.md

## LIFTCHECK
Chunk item (liftcheck runs on the assembled function). Coverage statement for unit X4.6722cb0.c130 (chunk 131/207, range 0x67282b5..0x67282c9): the whole chunk range is cited (`// 0x67282b5..0x67282c9` beside every block); all three instructions are quoted verbatim:
  0x67282b5  mov rax,[rbp+0x558]      (first instruction of range)
  0x67282bc  cmp [rbp+0x818],rax
  0x67282c3  jne 0x672889B            (last instruction of range)
every quoted line matches rdis dis output for Minecraft.Windows.exe 1.26.62.01; no calls exist in the range; first and last instruction quoted; all instruction ranges cover [0x67282b5, 0x67282c9) exactly; layout constants asserted in the header with static_asserts; registry entry (LIFT_FN) present; no [?]/[I]/TODO/UNVERIFIED tags; chunk source compiles (cppsyntax OK).

## UNRESOLVED CALL
none

CLOSES? YES

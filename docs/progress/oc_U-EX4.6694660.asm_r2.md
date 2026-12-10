## NEXT
step 2

UNIT U-EX4.6694660.asm — assemble whole-function lift of 0x6694660 (Item group visitor, size 0x35a5).
Inputs: docs/functions/6694660.md (dossier), docs/progress/_d_U-EX4.6694660.asm.txt (data row).
Chunk sources already exist (liftcheck OK per range):
- src/client/features/render/native/framebuilder/sub_6694660_c00.cpp  (0x6694660..0x6695E31)
- src/client/features/render/native/framebuilder/sub_6694660_c01.cpp  (0x6695E31..0x6697616)
- src/client/features/render/native/framebuilder/sub_6694660_c02.cpp  (0x6697616..0x6697C05)
Goal: one file sub_6694660.cpp (+ sub_6694660.h) with first line `// LIFT 0x6694660 size 0x35a5 1.26.62.01 Item group visitor`, real prologue/epilogue, locals, LIFT_FN(sub_6694660,...), all calls quoted verbatim, full coverage [0x6694660,0x6697C05); finish dossier 'Reversed source (complete)' (drop chunk state); liftcheck OK; CLOSES? YES.

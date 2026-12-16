## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.661f200.asm.md

## LIFTCHECK
  - source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub
  - no registry entry (LIFT_FN / NativeEntry) in src/client/features/render/native\framebuilder\framebuilder_661f200.cpp
  - no layout assertion (static_assert) in source or dossier
  - 124 of 125 call instructions not quoted verbatim (first 0x661f26e 0x661f290 0x661f2cb 0x661f2d8 0x661f37e 0x661f38c)
LIFTCHECK FAIL 0x661f200

## UNRESOLVED CALL
0xEEC5870 (0x661fbd0 call 0xEEC5870)

CLOSES? NO chunk sources for 0x661f200 (0x2bf9 bytes, 125 calls) contain only scaffold disassemblies and must be individually lifted into C++ before assembly join.
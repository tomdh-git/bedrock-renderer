## NEXT
manually translate the 92 remaining instruction blocks in src/client/features/render/native/dragon/sub_c287b30.cpp and add the complete reversed source section in docs/functions/c287b30.md
### ABI finding
[V] 0xe935700 tail-jumps to 0x392960; 0x392972 copies RCX to RDX and 0x392975 loads RCX from a global slot. Its incoming second argument is unused.

## LIFTCHECK
  - dossier has no 'Reversed source' section
LIFTCHECK FAIL 0xc287b30
GATE FAIL 0xC287B30: cppsyntax failed for src/client/features/render/native\dragon\sub_c287b30.cpp; liftcheck failed for 0xC287B30; hollow lift: sub_c287b30.cpp still holds scaffold placeholders (LIFT-BODY): write the real code, signature and asserts

## UNRESOLVED CALL
none

## FILES
docs/progress/oc_U-EX3.c287b30.md
src/client/features/render/native/dragon/sub_c287b30.cpp
src/client/features/render/native/dragon/sub_c287b30.h

## TOOL REQUESTS
None

CLOSES? NO 92 instruction blocks and the reversed-source section remain incomplete

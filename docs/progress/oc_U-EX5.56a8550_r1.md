## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56a8550.h (rewritten header with packed structs per base register, offsetof static_asserts, corrected field types for wide accesses, union overlays for overlapping fields f71/f78 and fc8/fc9/fd0)
- src/client/features/render/native/helpers/sub_56a8550.cpp (fully rewritten lift covering all 23 blocks, goto-based CFG matching the disassembly, extern "C" callee declarations, game data/imageBase pointer handling)
- docs/functions/56a8550.md (appended ## Reversed source (complete) section)

## LIFTCHECK
cppsyntax OK (syntax). liftcheck LIFTCHECK OK 0x56a8550. Gate: GATE OK 0x56A8550.

## UNRESOLVED CALL
none

CLOSES? YES

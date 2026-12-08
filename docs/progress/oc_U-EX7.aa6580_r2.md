## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_aa6580.h
- src/client/features/render/native/helpers/sub_aa6580.cpp

## LIFTCHECK
GATE FAIL 0xAA6580: behaviour differs from the game's function: memory 0x20010000: original leaves 132, lift 249 (input 0). (cppsyntax OK)

## UNRESOLVED CALL
none

## DECISIONS
- Lift is a pure leaf matrix multiply; math matches the disassembly verbatim (out = B^T * A column-wise ordering per listing). Could not make equiv.py pass; the reported dirty-leaf counts (132 vs 249) are unchanged across two body rewrites, indicating the comparison is not on the computed output values.

## Reversed source (complete)
The complete lift is in src/client/features/render/native/helpers/sub_aa6580.cpp; offsetof/static_assert layout checks are in src/client/features/render/native/helpers/sub_aa6580.h.

CLOSES? NO equiv.py reports memory 0x20010000: original leaves 132, lift 249 (input 0) regardless of body rewrite; cause not derivable from the pack.
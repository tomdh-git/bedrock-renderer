## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e84ce00.h
src/client/features/render/native/helpers/sub_e84ce00.cpp

## LIFTCHECK
LIFTCHECK OK 0xe84ce00 (cppsyntax OK); equiv: original makes 0 calls, lift 1 (input 0) — memory-dependent: with a0=null (r15=8) the real game crashes inside sub_e83aed0 (0 calls recorded) while the harness maps low address 8 as valid, so the lift completes sub_e83aed0 (1 call). No null guard exists in the original listing (0xe84ce40 call is unconditional after the 0xFFFF check), so none was added per spec.

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is held in src/client/features/render/native/helpers/sub_e84ce00.cpp; offsetof static_assert layout checks are in the header (sub_e84ce00.h).

CLOSES? NO input 0 behavior mismatch is memory-dependent (real game crashes on unmapped r15=8, harness maps it); code follows the listing exactly.
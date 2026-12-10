## NEXT
DONE

## DONE
- Replaced #if 0 block with 483 exact verbatim call quotes from exe
- Fixed header: added FRAME_TOTAL_SIZE, st64, st128i helpers, corrected intra-function target signatures to 2 args
- liftcheck.py passes: LIFTCHECK OK 0x66742f0
- gate.py fails: cppsyntax has 46 remaining type errors in C++ body (reinterpret_cast between non-pointer types, float-to-__m128 assignments, missing sub_667cff7 declaration)

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0.cpp (updated #if 0 block, body has remaining compile errors)
- src/client/features/render/native/framebuilder/sub_66742f0.h (updated declarations and helpers)
- docs/functions/66742f0.md (needs Reversed source section update)

## LIFTCHECK
LIFTCHECK OK 0x66742f0

## UNRESOLVED CALL
None (all calls classified)

CLOSES? NO (gate.py fails due to 46 cppsyntax errors in C++ body)
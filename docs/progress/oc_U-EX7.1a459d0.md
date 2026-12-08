## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_1a459d0.cpp
- src/client/features/render/native/helpers/sub_1a459d0.h
- src/client/features/render/native/helpers/sub_e935700.cpp
- docs/functions/1a459d0.md

## LIFTCHECK
GATE OK 0x1A459D0 (liftcheck OK, cppsyntax OK, equiv OK).

## UNRESOLVED CALL
none

## Summary
Lifted sub_1a459d0 (object teardown). Fixes applied:
- Nested the second lock-dec (object + 0x0C) inside the first lock-dec (object + 0x08) == 0 branch, because 0x1a459e6 jne 0x1A45A0D skips both the destructor and the second decrement when the first count is non-zero. This was the root cause of the equiv failure: memory 0x200144cc was written (121) by the object's delete running when it should not have.
- sub_e935700 declared with a second RDX argument (size + 1 / size + 0x28 / 0x48 per call site) matching the listing's register setup.
- sub_e935700 implemented as __declspec(naked) `jmp sub_392960` to match the real tail-jump thunk.
- Failfast path calls data-slot function pointer imageBase() + 0xF9A8C78 with four zero args then __debugbreak.
- Dossier appended with `## Reversed source (complete)` section and decisions.
- LIFT_FN registry line present in .cpp; static_assert layout checks in header.

CLOSES? YES

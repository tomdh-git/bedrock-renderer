## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6611410.cpp
docs/functions/6611410.md

## LIFTCHECK
LIFTCHECK OK 0x6611410
GATE OK 0x6611410

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6611410.cpp; its
offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6611410.h and mirrored in the .cpp.

Decisions:
- Fixed the allocation-failure path to fall through to the tail (writes f38/f3e/f48/f58/f68, zeroes fa8, add-ref) instead of returning early after the crash-inducing memcpy, matching the original which continues to 0x6611515.
- sub_75720 is called with dst in RCX (rcx = r12 at that point in the original); sub_75720 is an STL boundary that does not return in practice.
- sub_9bc830 is called with r14 (alloc size) on the allocation-failure path, and with 0 on the negative-size path.
- No fixed game addresses stored; game data read via native::gameData<T>(0xRVA).
- No extern globals, thunks, or data_* names declared.

CLOSES? YES

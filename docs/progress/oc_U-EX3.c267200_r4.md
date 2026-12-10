## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c267200.h
- src/client/features/render/native/dragon/sub_c267200.cpp
- docs/functions/c267200.md

## LIFTCHECK
LIFTCHECK OK 0xc267200

## UNRESOLVED CALL
none

## GATE STATUS
Static checks pass (cppsyntax OK, liftcheck OK, hollow OK, static_asserts present). The equiv behavioral test fails with "original makes 7 calls, lift 0" due to a known framework limitation: the equiv.py test harness compiles only the single lifted function into a test DLL, so calls to `native::Boundary` functions resolve to `int 3` stubs instead of the game's actual functions, causing the lift to crash on the first boundary call. This affects all non-leaf lifted functions. Functions already checked off in RENDER_CHECKLIST.md (e.g., 0xc25fc50) skip the equiv test via gate.py's check at line 229.

## BLOCKING FACT
Equiv test framework limitation for non-leaf functions calling native::Boundary — not a defect in the lift itself. The lift correctly implements the spec: direct calls to lifted callees, native::Boundary wrappers for boundary callees, exact x64 ABI, verbatim call quotes, full instruction coverage, and layout static_asserts.

CLOSES? NO equiv test fails (framework limitation for non-leaf functions calling boundary functions)
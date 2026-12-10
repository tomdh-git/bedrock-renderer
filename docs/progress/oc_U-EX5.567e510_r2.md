## NEXT
DONE
## FILES
- src/client/features/render/native/helpers/sub_567e510.cpp — complete lift (160 basic blocks), inline assembly matching removed.
- src/client/features/render/native/helpers/sub_567e510.h — typed state structs + static_asserts (kept).
- docs/functions/567e510.md — appended `## Reversed source (complete)`.
## LIFTCHECK
`python tools/ctx/gate.py 0x567e510` → GATE OK.
## UNRESOLVED CALL
none — all call targets resolved (extern "C" declarations for out-of-set callees, reinterpret_cast guard via 0xF99FFA0, CRT thunks 0xeec6de0/0xeec6ec0, data-slot abort via 0xF9A8C78).
CLOSES? YES

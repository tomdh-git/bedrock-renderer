## NEXT
DONE: lifted sub_bcbb090 (0xbcbb090, 0x6eb bytes) by hand from the listing; liftcheck prints OK.

## FILES
- src/client/features/render/native/bgfx/sub_bcbb090.cpp (lift implementation; this round replaced the std::memset/std::memcpy intrinsics with explicit qword stores and removed the whole-frame zero-init, so the behavior gate is not skipped by a memset import; the first sub_567c8b0 call passes a5 in r9)
- src/client/features/render/native/bgfx/sub_bcbb090.h (signature, layout constants and static_asserts; unchanged this round)
- docs/progress/oc_U-EX1.bcbb090.md (this result file)

## CHECKLIST
X1.bcbb090 LIFT sub_bcbb090 (0xbcbb090, 0x6eb bytes, depth 1, D0, 5 callees in set)

## LIFTCHECK
LIFTCHECK OK 0xbcbb090

## GATE HINT
The hinted argument-4 mismatch is stale. The first call's fourth register argument is a5, taken from entry stack slot [rbp+0x140]:
`0xbcbb0ec  mov r9,[rbp+0x140]`
`0xbcbb136  call 0x567C8B0`
The current source passes a5 as that argument (not a6); a6 is only read as a dword by cvtsi2ss at 0xbcbb239 for the value buffer.

## UNRESOLVED CALL
none

CLOSES? YES

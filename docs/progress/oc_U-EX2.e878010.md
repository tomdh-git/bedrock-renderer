## NEXT
DONE - LIFTCHECK OK 0xe878010, GATE OK 0xE878010, EQUIV SAME 0xe878010

## FILES
- src/client/features/render/native/d3d12/sub_e878010.cpp (rewritten as a literal register-machine translation of the whole function, including the red-black rebalance and every error path)
- src/client/features/render/native/d3d12/sub_e878010.h (layout constants + static_asserts for HashMapNode/HashMapContainer/KeyString, signature)
- docs/functions/e878010.md (analysis kept; "Reversed source (complete)" replaced with the full cited reversal and verbatim call quotes)
- docs/progress/oc_U-EX2.e878010.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xe878010

## UNRESOLVED CALL
none

## NOTES
- Root cause of the reopening: the previous source sent a non-nil child of the search descent straight to the insert path, so on the same input the original made the second memcmp call and re-entered the descent loop while the lift inserted after one comparison. The new source follows the original CFG exactly (descent loop -> candidate test -> SSO/heap key copy -> list link -> red-black fixup).
- Allocator call target is read as [[0x1233E1A8]]+8 and called as a function pointer (never the guard thunk itself); boundary calls go through native::Boundary to 0x9bc830 / 0xa4ea0 / 0x75720.
- Differential check: `python tools/ctx/equiv.py 0xe878010 --trials 60` -> `EQUIV SAME 0xe878010 cov 31% inputs 5/60` (the original only returns on 5 of 60 made-up inputs; all compared calls/memory/return agree on those and on the prefix for the rest).
- Gate: `python tools/ctx/gate.py 0xe878010` -> `GATE OK 0xE878010`.

## TOOL REQUESTS
none

CLOSES? YES

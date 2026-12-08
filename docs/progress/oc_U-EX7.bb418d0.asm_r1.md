## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb418d0.h
- src/client/features/render/native/helpers/sub_bb418d0.cpp
- docs/functions/bb418d0.md

## LIFTCHECK
LIFTCHECK OK 0xbb418d0

## UNRESOLVED CALL
- 0x394AE0 at caller 0xbb41f8d (call 0x394AE0) — in neither native_functions.tsv nor native_boundary.tsv (candidate "?")
- 0xBC01C50 at caller 0xbb42d52 (call 0xBC01C50) — in neither native_functions.tsv nor native_boundary.tsv (candidate "?")
- 0xBC0D070 at callers 0xbb41992, 0xbb41ad6 (call 0xBC0D070) — in neither native_functions.tsv nor native_boundary.tsv (candidate "?")
- [0xF9A8C78] data slot at caller 0xbb431c8 (call qword ptr [0xF9A8C78]) — handled as a runtime-loaded function pointer (noreturn fail handler), not a blocker per the indirect-call rule.

## TOOL REQUESTS
None

CLOSES? NO unresolved callees 0x394AE0, 0xBC01C50, 0xBC0D070 are in neither native_functions.tsv nor native_boundary.tsv; no wrapper invented.
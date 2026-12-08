## NEXT
DONE - unit complete (liftcheck OK); gate behaviour check still differs (see CLOSES? NO).

## UNIT
U-EX1.bc7b7d0, function 0xbc7b7d0 (sub_bc7b7d0, "VV frame-graph builder"), size 0x28b bytes ([0xbc7b7d0, 0xbc7ba5b), depth 0, milestone 1, region bgfx, status D0. Reopened 2026-12-07: call 3 (0xbc7ba55  call 0x78ED0) now calls the boundary crt sub_78ed0 directly instead of reading slot 0xF9A8CF0 inline (which resolved to import:terminate).

## FILES
Created/changed:
- src/client/features/render/native/bgfx/sub_bc7b7d0.h (added extern "C" [[noreturn]] void sub_78ed0(); declaration)
- src/client/features/render/native/bgfx/sub_bc7b7d0.cpp (error path now calls sub_78ed0() + __debugbreak() instead of noreturn78ed0() slot read; comments updated)
- docs/functions/bc7b7d0.md (callee 0x78ed0 reclassified as direct boundary crt call; error-path and OPEN questions updated)
- docs/progress/oc_U-EX1.bc7b7d0.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc7b7d0

## UNRESOLVED CALL
none (0xEEC75A0 and 0xEEC73F0 are class lift in docs/data/native_boundary.tsv lines 514/513, called via thunk slot reads per hard rule 69; 0x78ed0 is class crt in native_boundary.tsv line 11, called directly as sub_78ed0). No call target is outside both tables.

## TOOL REQUESTS
None.

CLOSES? YES (auto: gate OK, liftcheck OK, no unresolved call; tools/ctx/finish.py)

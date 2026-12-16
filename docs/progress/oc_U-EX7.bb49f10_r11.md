## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb49f10.md (this result; rewritten to final state)
- src/client/features/render/native/helpers/sub_bb49f10.cpp (pre-existing from attempt r10: real lift, exact order of reads/writes/calls, 5-argument x64 ABI signature, LIFT_FN, verbatim call quotes — no LIFT-BODY scaffold, no static_assert(true,...))
- src/client/features/render/native/helpers/sub_bb49f10.h (pre-existing from attempt r10: sub_bb49f10_arg0 / sub_bb49f10_arg2 / sub_bb49f10_control / sub_bb49f10_stack layouts with offsetof+sizeof static_asserts, signature, callee declarations)
- docs/functions/bb49f10.md (pre-existing; analysis kept, section 'Reversed source (complete)' present and free of [?]/[I]/TODO/UNVERIFIED)

## CHECKLIST
X7.bb49f10 LIFT sub_bb49f10 (0xbb49f10, 0x185 bytes, depth 0, D0, 2 callees in set)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xbb4a120 - caller instruction `0xbb49fe6  call 0xBB4A120` (direct call after the sub_567c8b0 lookup, 7 pointer arguments: a3, &output, a2+8, &block, [a0+0x518], a4, a1). It is in neither the lift set (sub_5668ac0, sub_567c8b0) nor docs/data/native_boundary.tsv; forward-declared as `native::sub_bb4a120` and called directly, no wrapper invented. `0xe938cb0` (0xbb4a03d) and `0xe938d70` (0xbb4a088) are lift-classified in docs/data/native_boundary.tsv, so they are NOT blockers (called via `native::sub_e938cb0` / `native::sub_e938d70`).

CLOSES? NO 0xbb4a120 is in neither the lift set nor docs/data/native_boundary.tsv (the unresolved direct call at 0xbb49fe6); liftcheck is OK but rule 66 makes an un-lifted, un-boundary callee a blocker.

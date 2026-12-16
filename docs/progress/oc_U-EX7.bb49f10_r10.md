## NEXT
DONE - the lift is written and verified (liftcheck OK, gate OK, equiv SAME); it can close only after 0xbb4a120 is classified.

## FILES
- src/client/features/render/native/helpers/sub_bb49f10.cpp (rewritten: real lift, exact order of reads/writes/calls, 5-argument signature, LIFT_FN, verbatim call quotes)
- src/client/features/render/native/helpers/sub_bb49f10.h (rewritten: sub_bb49f10_arg0 / sub_bb49f10_arg2 / sub_bb49f10_control / sub_bb49f10_stack layouts with offsetof+sizeof static_asserts, signature, callee declarations)
- src/client/features/render/native/root/sub_bb49f10.cpp (neutralized: the stale scaffold with LIFT-BODY placeholders and static_assert(true,...) is now a comment-only tombstone pointing at the helpers source; it holds no code and no registry entry)
- docs/functions/bb49f10.md (analysis kept; section 'Reversed source (complete)' replaced with the final code; verification updated)
- docs/progress/oc_U-EX7.bb49f10.md (this result)
- tools/rdis/target/release/rdis.exe (gitignored build artifact: the binary present when this unit started could not run the `dis` command liftcheck.py invokes, so it was rebuilt from this repository's own HEAD rdis source; no tracked file was changed)
- docs/progress/gate/0xBB49F10.log and the bb49f10 rows appended to docs/progress/gate/equiv_gate.tsv (written by the gate tool itself)

## CHECKLIST
X7.bb49f10 LIFT sub_bb49f10 (0xbb49f10, 0x185 bytes, depth 0, D0, 2 callees in set)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## GATE
GATE OK 0xBB49F10
EQUIV SAME 0xbb49f10 cov 71% inputs 16/60 guided 3

## UNRESOLVED CALL
0xbb4a120 - caller instruction `0xbb49fe6  call 0xBB4A120`, the direct call after the sub_567c8b0 lookup. It is in neither the lift set (that set is sub_5668ac0 and sub_567c8b0 for this function) nor docs/data/native_boundary.tsv. What I saw: 7 pointer arguments (a3, &output, a2+8, &block, [a0+0x518], a4, a1); it is forward-declared as native::sub_bb4a120 and called directly, no wrapper invented.

CLOSES? NO 0xbb4a120 is in neither the lift set nor docs/data/native_boundary.tsv

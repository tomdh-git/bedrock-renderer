## NEXT
DONE - real lift on disk, compiles, liftcheck OK, gate log clean (liftcheck OK + EQUIV SAME). Only blocker: callee 0xbb4a120 is in neither the lift set nor docs/data/native_boundary.tsv.

## FILES
- docs/progress/oc_U-EX7.bb49f10.md (this result)
- docs/functions/bb49f10.md (edited: callee table row for 0xbb4a120 now records that it is a real function entry (push rbp..sub rsp,0xCD8, 3 xrefs) and sits as `?` in docs/data/native_boundary_candidates.tsv; 0xF99FFA0 row now states it is the compiler guard-dispatch slot and that the lift calls the RAX value (vtable slot [0]/[1]), never the slot; Verification updated. Analysis and `## Reversed source (complete)` kept unchanged and re-verified)
- src/client/features/render/native/helpers/sub_bb49f10.cpp (pre-existing from attempt r10, re-verified line by line against rdis dis 0xbb49f10 100: first line `// LIFT 0xbb49f10 size 0x185 1.26.62.01 sub_bb49f10`, real code, 5-argument x64 ABI, LIFT_FN, verbatim call quotes; no LIFT-BODY, no static_assert(true), no null guard/SEH)
- src/client/features/render/native/helpers/sub_bb49f10.h (pre-existing from attempt r10, re-read: offsetof/sizeof static_asserts for every field, signature declaration, callee declarations)
- src/client/features/render/native/root/sub_bb49f10.cpp (pre-existing tombstone from attempt r10; comment-only, no LIFT marker/code/LIFT-BODY/static_assert)

## CHECKLIST
X7.bb49f10 LIFT sub_bb49f10 (0xbb49f10, 0x185 bytes, depth 0, D0, 2 callees in set)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xbb4a120 - caller instruction `0xbb49fe6  call 0xBB4A120` (direct call after the sub_567c8b0 lookup; 7 pointer arguments: a3, &output, a2+8, &block, [a0+0x518], a4, a1). Not in the lift set (sub_5668ac0, sub_567c8b0), not in docs/data/native_functions.tsv as its own row, not in docs/data/native_boundary.tsv; its only classification is the unclassified row `0xbb4a120 1 ?` in docs/data/native_boundary_candidates.tsv. It is a real function entry (`0xbb4a120  push rbp`, `0xbb4a12b  push rbx`, `0xbb4a12c  sub rsp,0xCD8`, 3 xrefs in). Forward-declared in the unit's own header as `native::sub_bb4a120` and called directly; no wrapper invented.
Not blockers: 0xe938cb0 (at `0xbb4a03d  call 0xE938CB0`) and 0xe938d70 (at `0xbb4a088  call 0xE938D70`) are lift-classified in docs/data/native_boundary.tsv (`0xe938cb0 lift` / `0xe938d70 lift`), called as `native::sub_e938cb0` / `native::sub_e938d70`.
The two `0xbb4a004  call qword ptr [0xF99FFA0]` / `0xbb4a01a  call qword ptr [0xF99FFA0]` instructions are the compiler guard-dispatch slot; the lift calls the pointer the listing loads into RAX (vtable slot 0 then slot 1 of the control block) with RCX = control block, and never reads 0xF99FFA0.

## GATE / EQUIV (evidence already on disk)
- docs/progress/gate/0xBB49F10.log (written 12/15 22:08): `cppsyntax ...sub_bb49f10.cpp: OK (syntax)`, `LIFTCHECK OK 0xbb49f10`, no lift error lines.
- docs/progress/gate/equiv_gate.tsv: `12-15 22:08:02  bb49f10  EQUIV SAME 0xbb49f10 cov 71% inputs 16/60 guided 3`

## ORCHESTRATOR HINT CHECK
The hint's `hollow lift: sub_bb49f10.cpp still holds scaffold placeholders (LIFT-BODY)` and `static_assert(true, ...)` do not match any file on disk now: grep of src/ and docs/ finds `LIFT 0xbb49f10` in exactly one file (helpers/sub_bb49f10.cpp), which contains neither `LIFT-BODY` nor `static_assert(true`. The only root/sub_bb49f10.cpp is a 6-line comment tombstone. The 22:08 gate log is clean, so the hint predates the r10 fix.

## TOOL REQUESTS
None.

CLOSES? NO 0xbb4a120 (called at 0xbb49fe6) is in neither the lift set nor docs/data/native_boundary.tsv; it is an unclassified ('?') boundary candidate with no X7 unit.

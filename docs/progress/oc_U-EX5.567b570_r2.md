## NEXT
DONE

## UNIT
U-EX5.567b570 — LIFT sub_567b570 (0x567b570, 0x2d6 bytes, depth 1, D0, 3 callees in set)

## FILES
- docs/progress/oc_U-EX5.567b570.md (created — this result file)
Pre-existing unit sources (verified, not changed by this session):
- src/client/features/render/native/passes/sub_567b570.cpp  (first line `// LIFT 0x567b570 size 0x2d6 1.26.62.01 sub_567b570`)
- src/client/features/render/native/passes/sub_567b570.h
- docs/functions/567b570.md

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x567b570` printed:
LIFTCHECK OK 0x567b570
(exit code 0)

## UNRESOLVED CALL
0x567b9d0 — caller instruction `0x567b747  call 0x567B9D0` (in match path, after `sub_567b890`). What was seen: sub_567b9d0 is a real function (the element discriminant dispatcher at 0x567b9d0..0x567bce0, switch on f30 discriminant 0..6) but it is classified UNRESOLVED for this unit: it is NOT in the lift set (callees_in_set = 0x567b890, 0x567bce0, 0xbc5dfe0) and it is NOT in docs/data/native_boundary.tsv. Per the GOAL hard rule ("if a callee is outside both, write it into the result as UNRESOLVED CALL with the address and stop; do not invent a wrapper") and OPENCODE_BRIEF line 66 ("Only callees in neither table are blockers"), this is a blocker.

## NOTES
- The existing sub_567b570.cpp/.h + dossier were already complete and liftcheck-verified: instruction coverage of [0x567b570, 0x567b846) complete, every call quoted verbatim, verify_oc mismatch=0, LIFT_FN registry entry present, layout static_asserts present, no [?]/[I]/TODO/UNVERIFIED/stub text.
- The source calls sub_567b9d0 via an `extern "C"` declaration (faithful to the disassembly's `call 0x567B9D0`); per the GOAL this callee is not to be wrapped/invented as resolved — it is documented above as UNRESOLVED CALL.
- CLOSES? is NO because liftcheck OK is necessary but not sufficient: sub_567b9d0 is an unresolved callee (neither lifted nor boundary), so the unit cannot close until sub_567b9d0 is classified/lifted (bottom-up by call graph).

CLOSES? NO sub_567b9d0 at 0x567b747 is an UNRESOLVED CALL — callee neither in the lift set nor in docs/data/native_boundary.tsv

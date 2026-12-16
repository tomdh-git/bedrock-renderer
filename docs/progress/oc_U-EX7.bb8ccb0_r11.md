## NEXT
DONE — compile errors fixed without behaviour change (32-bit `lock inc/dec dword` refcount ops kept, cast via `volatile LONG*`; pointer-pair stores at fp+0x300/+0x308 now plain `void*` assignments; `rsi` scratch is non-const). `python tools/ctx/gate.py 0xbb8ccb0` prints GATE OK; `python tools/sigs/liftcheck.py 0xbb8ccb0` prints LIFTCHECK OK.

## FILES
- docs/progress/oc_U-EX7.bb8ccb0.md (finalized result file)
- src/client/features/render/native/helpers/sub_bb8ccb0.cpp (edited this session: interlocked cast sites and the two fp+0x300/+0x308 stores; no behaviour change)
- docs/progress/gate/0xBB8CCB0.log (gate artifact, written by tools/ctx/gate.py run)
- docs/progress/gate/equiv_gate.tsv (gate artifact, appended by tools/ctx/gate.py run)
- src/client/features/render/native/helpers/sub_bb8ccb0.h (pre-existing; not edited this session)
- docs/functions/bb8ccb0.md (pre-existing dossier; not edited this session)

## LIFTCHECK
LIFTCHECK OK 0xbb8ccb0

## GATE
GATE OK 0xBB8CCB0

## CHECKLIST
X7.bb8ccb0 LIFT sub_bb8ccb0 (0xbb8ccb0, 0xc51 bytes, depth 0, D0, 4 callees in set)

## UNRESOLVED CALL
none

NOTE: docs/OPENCODE_BRIEF.md on disk contains only "## NEXT / step 2" (14 bytes, mtime predates this session; hardlink damage from an earlier retry). Not edited here (outside allowed paths).

CLOSES? YES

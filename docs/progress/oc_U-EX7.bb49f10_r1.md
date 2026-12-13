## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb49f10.h (created)
src/client/features/render/native/helpers/sub_bb49f10.cpp (created)
docs/functions/bb49f10.md (created)
docs/progress/oc_U-EX7.bb49f10.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xbb4a120 — called at 0xbb49fe6 (`call 0xBB4A120`); not in lift set, not in native_boundary.tsv, no dossier, no header.
0xe938cb0 — called at 0xbb4a03d (`call 0xE938CB0`); not in lift set, not in native_boundary.tsv, no dossier, no header.
0xe938d70 — called at 0xbb4a088 (`call 0xE938D70`); not in lift set, not in native_boundary.tsv, no dossier, no header.

## Summary
Lifted sub_bb49f10 (0xbb49f10, size 0x185) — 5-parameter x64 ABI function (RCX, RDX, R8, R9, stack arg at entry_rsp+0x28). Calls 2 lift-set callees directly (sub_567c8b0 at 0xbb49fb3, sub_5668ac0 at 0xbb4a07b) and 3 UNRESOLVED callees (0xbb4a120 at 0xbb49fe6, 0xe938cb0 at 0xbb4a03d, 0xe938d70 at 0xbb4a088). Shared_ptr release (strong+weak ref count) with virtual destructor/deleter calls through vtable slots (not through sub_eea6040 guard). Security-cookie check with error-path retry. LIFTCHECK OK.

CLOSES? NO — UNRESOLVED CALLs: 0xbb4a120, 0xe938cb0, 0xe938d70 are outside the lift set and outside native_boundary.tsv (rule 66: callees in neither table are blockers).

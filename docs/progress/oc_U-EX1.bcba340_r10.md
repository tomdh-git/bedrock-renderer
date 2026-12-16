## NEXT
DONE. Gate re-run this session: python tools/cppsyntax.py -> OK, python tools/sigs/liftcheck.py 0xbcba340 -> LIFTCHECK OK 0xbcba340, python tools/ctx/gate.py 0xbcba340 -> GATE OK 0xBCBA340. The C2039 (helpers::sub_e86b370_rcx/rdx/r8) and C2362 (fn_567c8b0, str_postfx) errors quoted by the orchestrator were from a superseded copy of sub_bcba340.cpp; the file on disk already uses the real helpers::sub_e86b370_* structs from helpers/sub_e86b370.h and declares all locals at function scope before the first goto. No source change was needed.

## FILES
- docs/progress/oc_U-EX1.bcba340.md (this result file; created this session)
- src/client/features/render/native/framebuilder/sub_bcba340.cpp (existing unit file; verified, unchanged)
- src/client/features/render/native/framebuilder/sub_bcba340.h (existing; frame offsets + static_asserts; unchanged)
- docs/functions/bcba340.md (existing dossier; unchanged, passes verify_oc)
- Removed stray untracked docs/OPENCODE_BRIEF.md created by an earlier attempt of this unit (contained only the progress-seed text "## NEXT / step 2", not a unit artifact)

## LIFTCHECK
LIFTCHECK OK 0xbcba340

## UNRESOLVED CALL
none

Every direct call in the function targets a lifted callee called by native symbol (0x5668ac0 -> helpers::sub_5668ac0, 0x5679db0 -> passes::sub_5679db0, 0x567c8b0 -> passes::sub_567c8b0, 0xbcbade0 -> helpers::sub_bcbade0, 0xe86b370 -> helpers::sub_e86b370) or a target listed in docs/data/native_boundary.tsv (0x73150, 0x79580, 0xe938cb0, 0xe938d70, 0xe935700). The two data-slot calls (qword ptr [0xF99FFA0] control-block vtable release, qword ptr [0xF9A8C78] large-block error handler) stay indirect loads of the slot, as in the exe.

CLOSES? YES

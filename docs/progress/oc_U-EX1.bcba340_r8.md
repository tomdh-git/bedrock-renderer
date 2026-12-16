## NEXT
DONE unit 0xbcba340 lifted source verified — liftcheck OK, cppsyntax OK, full gate (incl. behaviour equivalence) OK (re-verified this session: cppsyntax OK, LIFTCHECK OK 0xbcba340, GATE OK 0xBCBA340; prior C2039/C2362 errors were in a superseded version of sub_bcba340.cpp, already rewritten on disk).

## FILES
- docs/progress/oc_U-EX1.bcba340.md (this result file; created this session)
- src/client/features/render/native/framebuilder/sub_bcba340.cpp (existing unit file from prior attempt; verified as-is, no edits needed — the GOAL's reported C2039/C2362 gate errors were stale: the file had already been rewritten)
- src/client/features/render/native/framebuilder/sub_bcba340.h (existing; Bcba340Frame offsets + static_asserts verified as-is)
- docs/functions/bcba340.md (existing dossier; unchanged, passes checks)
- Tool artifacts of the verification runs (not hand-authored): docs/progress/gate/0xBCBA340.log, docs/progress/equiv_gate.tsv (appended by gate.py)

## LIFTCHECK
LIFTCHECK OK 0xbcba340

Verification commands run (all clean):
- python tools/sigs/liftcheck.py 0xbcba340 -> LIFTCHECK OK 0xbcba340
- python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_bcba340.cpp -> OK (syntax)
- python tools/ctx/gate.py 0xbcba340 -> GATE OK 0xBCBA340 (full gate incl. behaviour equivalence; also GATE OK with GATE_EQUIV=0)

## UNRESOLVED CALL
none

Every call target in sub_bcba340 is either in the lifted set (0x5668ac0, 0x5679db0, 0x567c8b0, 0xbcbade0, 0xe86b370 — called by native symbol) or listed in docs/data/native_boundary.tsv. For transparency, the five native_boundary.tsv-listed targets (classed `lift` there, i.e. auto-unresolved -> lift, getting their own items) called from this function via forward-declared native symbols, each quoted verbatim in the source:
- 0x73150 (MSVC string dtor-like; called at 0xbcbaac0/0xbcbab69/0xbcbabff after FNV hash init)
- 0x79580 (string ctor from C string; called at 0xbcba891/0xbcba912/0xbcba986 for DebugMode/ClipPlanes/MipLevel init)
- 0xe938cb0 (TLS init-once guard enter; called at 0xbcba83c/0xbcba895/0xbcba91c/0xbcba990)
- 0xe938d70 (TLS init-once guard leave; called at 0xbcba8cb/0xbcbaacc/0xbcbab75/0xbcbac0b)
- 0xe935700 (allocator free; called at 0xbcba7b3/0xbcba7c2 in the MSVC string free shape)

CLOSES? YES

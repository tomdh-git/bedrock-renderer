## NEXT
DONE. Gate re-run this session on the current tree: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_bcba340.cpp` -> `OK (syntax)`; `python tools/sigs/liftcheck.py 0xbcba340` -> `LIFTCHECK OK 0xbcba340`; `python tools/ctx/gate.py 0xbcba340` -> `GATE OK 0xBCBA340`. The C2039 diagnostics (`helpers::sub_e86b370_rcx`/`_rdx`/`_r8` not a member of `native::framebuilder::helpers`) and C2362 diagnostics (`fn_567c8b0`, `str_postfx` initialization skipped by `goto`) quoted by the orchestrator come from a superseded copy of `sub_bcba340.cpp`. The file on disk (19620 bytes, SHA-256 56C8ED2D0E4408DC4E0DB8D1DCBE9216506046FDFA1A9E2F8FEA2B29EC22487A) includes `helpers/sub_e86b370.h`, whose structs live in namespace `native::helpers` (the .cpp is inside `namespace native`), and declares `Bcba340Frame fr` plus every other local at the top of the function before the first `goto`. No source change was needed; this run's cppsyntax, liftcheck and gate all pass.

Checklist line: `X1.bcba340 LIFT sub_bcba340 (0xbcba340, 0x8d5 bytes, depth 1, D0, 5 callees in set)`

## FILES
- docs/progress/oc_U-EX1.bcba340.md (this result file; rewritten this session)
- docs/progress/gate/0xBCBA340.log (tool artifact, overwritten by the gate run above; contents quoted under LIFTCHECK)
- Verified unchanged this session (not edited): src/client/features/render/native/framebuilder/sub_bcba340.cpp, src/client/features/render/native/framebuilder/sub_bcba340.h, docs/functions/bcba340.md

## LIFTCHECK
Exact final output of `python tools/sigs/liftcheck.py 0xbcba340`:

```
LIFTCHECK OK 0xbcba340
```

Supporting runs this session:

```
python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_bcba340.cpp
src/client/features/render/native/framebuilder/sub_bcba340.cpp: OK (syntax)

python tools/ctx/gate.py 0xbcba340
GATE OK 0xBCBA340
```

`docs/progress/gate/0xBCBA340.log` (written by the gate run):

```
=== cppsyntax src/client/features/render/native\framebuilder\sub_bcba340.cpp ===
src/client/features/render/native\framebuilder\sub_bcba340.cpp: OK (syntax)

=== liftcheck 0xBCBA340 ===
LIFTCHECK OK 0xbcba340
```

## UNRESOLVED CALL
none

Every direct call target is either a callee in the unit's lift set, called through its native symbol — `helpers::sub_5668ac0` (0x5668ac0), `passes::sub_5679db0` (0x5679db0), `passes::sub_567c8b0` (0x567c8b0), `helpers::sub_bcbade0` (0xbcbade0), `helpers::sub_e86b370` (0xe86b370), `helpers::sub_e935700` (0xe935700) — or one of the targets listed in `docs/data/native_boundary.tsv` with class `lift` (`auto-unresolved->lift`), forward-declared in `sub_bcba340.h` and called as plain native symbols per the brief's lift-callee rule: `sub_e938cb0` (0xe938cb0, init-once begin), `sub_e938d70` (0xe938d70, init-once end), `sub_79580` (0x79580, string ctor from cstr), `sub_73150` (0x73150, string destroy). The two indirect calls are kept as loads of their data slots exactly as in the exe: `qword ptr [0xF99FFA0]` (shared_ptr control-block vtable slot 0 and slot 1, reached through `*control_block`) and `qword ptr [0xF9A8C78]` (large-block error handler, five zero arguments). liftcheck accepts all of them.

## TOOL REQUESTS
None new; `tools/cppsyntax.py`, `tools/sigs/liftcheck.py` and `tools/ctx/gate.py` covered this item.

CLOSES? YES

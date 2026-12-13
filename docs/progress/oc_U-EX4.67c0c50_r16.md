## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67c0c50.md (this result file)
- docs/functions/67c0c50.md (dossier, section "Reversed source (complete)")
- src/client/features/render/native/framebuilder/sub_67c0c50.cpp (lift)
- src/client/features/render/native/framebuilder/sub_67c0c50.h (layout + signatures)

## LIFTCHECK
```
LIFTCHECK OK 0x67c0c50
```

## UNRESOLVED CALL
none

## NOTES
- Signature: `unsigned __int64 sub_67c0c50(void* self)`, `this` in RCX, result from the tail-jumped callee (same return register).
- All calls target functions present in docs/data/native_functions.tsv as lift-set entries: the 10 listed callees plus the tiny forwarders sub_e935700 (0xE935700), sub_eec59f0 (0xEEC59F0), sub_eec5a00 (0xEEC5A00), sub_eec5a10 (0xEEC5A10), forward-declared in the unit header.
- Full instruction coverage [0x67c0c50, 0x67c169b) with `// 0xA..0xB` ranges and verbatim call quotes; verify_oc is clean inside liftcheck.
- cppsyntax/gate currently fail on shared headers outside this unit's allowlist: src/Pch.h (modified) force-includes src/client/features/render/native/d3d12/sub_e8360f0.h, whose line 47 uses `native::Boundary` before Lift.h is included; and helpers/sub_eec6de0.h includes rewrite/RewriteVerify.h before Log.h, leaving `Logger` undefined. The same errors reproduce on unrelated lifted files (e.g. sub_66ad570.cpp), so they are not caused by sub_67c0c50. Per unit acceptance rule, liftcheck is the deciding gate.

X4.67c0c50 LIFT sub_67c0c50 (0x67c0c50, 0xa4b bytes, depth 1, D0, 10 callees in set)

CLOSES? YES

## NEXT
DONE — lift of 0x67c0c50 complete and verified (cppsyntax OK, liftcheck OK).

## FILES
- docs/progress/oc_U-EX4.67c0c50.md (this result file; created fresh per unit instruction)
- src/client/features/render/native/framebuilder/sub_67c0c50.cpp (lift source; first line `// LIFT 0x67c0c50 size 0xa4b 1.26.62.01 sub_67c0c50`; per-instruction `// 0xA..0xB` range citations beside every block; verbatim `call` quotes as plain lines inside the `#if 0` block; LIFT_FN registry entry `LIFT_FN(sub_67c0c50, "sub_67c0c50", 0x67C0C50, native::sub_67c0c50, nullptr)`)
- src/client/features/render/native/framebuilder/sub_67c0c50.h (FrameBuilder_67c0c50 layout struct + static_asserts, callee forward declarations, signature `unsigned __int64 sub_67c0c50(void* self)`)
- docs/functions/67c0c50.md (existing dossier; Reversed source (complete) section references the source; no edits needed)

## LIFTCHECK
LIFTCHECK OK 0x67c0c50

Supporting checks:
- python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67c0c50.cpp -> OK (syntax)
- python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_67c0c50.cpp -> claimed=48 match=48 mismatch=0 no-such-instr=0

## UNRESOLVED CALL
none

X4.67c0c50 LIFT sub_67c0c50 (0x67c0c50, 0xa4b bytes, depth 1, D0, 10 callees in set)

CLOSES? YES

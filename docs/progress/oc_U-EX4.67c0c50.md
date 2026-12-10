## NEXT
DONE — lift of 0x67c0c50 verified: cppsyntax OK, liftcheck OK, gate OK.

## FILES
- docs/progress/oc_U-EX4.67c0c50.md (this result file)
- src/client/features/render/native/framebuilder/sub_67c0c50.cpp (lift source; first line `// LIFT 0x67c0c50 size 0xa4b 1.26.62.01 sub_67c0c50`; per-instruction `// 0xA..0xB` range citations; verbatim `call` quotes as plain lines inside the `#if 0` block; LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_67c0c50.h (FrameBuilder_67c0c50 layout struct, static_asserts, callee forward declarations, signature)
- docs/functions/67c0c50.md (existing dossier; Reversed source (complete) section intact)

## LIFTCHECK
LIFTCHECK OK 0x67c0c50

(Supporting: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67c0c50.cpp` -> OK (syntax); `python tools/ctx/gate.py 0x67c0c50` -> GATE OK 0x67C0C50; verify_oc claimed=48 match=48 mismatch=0 no-such-instr=0.)

## UNRESOLVED CALL
none

X4.67c0c50 LIFT sub_67c0c50 (0x67c0c50, 0xa4b bytes, depth 1, D0, 10 callees in set)

CLOSES? YES

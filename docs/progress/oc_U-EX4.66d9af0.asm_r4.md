## NEXT
DONE — U-EX4.66d9af0.asm assembled and gate-closed.

## FILES
- src/client/features/render/native/framebuilder/sub_66d9af0_c00.cpp (replaced the 20-statement skeleton with the real chunk-0 transliteration)
- src/client/features/render/native/framebuilder/sub_66d9af0_c00.h (prototype arities/linkage aligned with the existing chunk headers)
- src/client/features/render/native/framebuilder/sub_66d9af0.cpp (include chunk 0, convert state, call `sub_66d9af0_c00_step` at 0x66d9bd7, copy back)
- docs/functions/66d9af0.md (chunk-0 translation note; deduplicated verification section)
- docs/progress/oc_U-EX4.66d9af0.asm.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0x66d9af0
```

Gate: `python tools/ctx/gate.py 0x66d9af0` -> `GATE OK 0x66D9AF0`
(with the behaviour check enabled, no `GATE_EQUIV` override).

## UNRESOLVED CALL
none

CLOSES? YES

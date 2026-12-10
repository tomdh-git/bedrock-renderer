## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_674a3a0_c01.cpp (fixed verify_oc mismatch: quote at 0x674c42f now reads `lea rdx,[rbp+0xC10]` per the exe; was wrongly `call 0x67BA750`, real call 0x67BA750 is at 0x674c436 and already quoted)
- docs/progress/oc_U-EX4.674a3a0.c01.md (this result file)
- docs/progress/gate/0x674A3A0.c01.log (gate log, auto-written by tools/ctx/gate.py)

## LIFTCHECK
LIFTCHECK OK 0x674a3a0 0x674bae0..0x674cc90

## UNRESOLVED CALL
none

CLOSES? YES

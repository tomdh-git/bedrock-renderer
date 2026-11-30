## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_62f20f0.h
- src/client/features/render/native/helpers/sub_62f20f0.cpp
- docs/functions/62f20f0.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0x62F20F0
cppsyntax: OK (syntax)
liftcheck: passed

## UNRESOLVED CALL
0x62f2470 (caller 0x62f21a7: `call 0x62F2470`)
0x62f25b0 (caller 0x62f2256: `call 0x62F25B0`)
Both are callees outside the lift set, not in native_boundary.tsv; declared as extern "C" forward declarations and called directly through their native symbol names.

CLOSES? YES

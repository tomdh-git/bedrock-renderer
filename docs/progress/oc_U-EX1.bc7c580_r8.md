## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc7c580.cpp
- src/client/features/render/native/bgfx/sub_bc7c580.h
- docs/functions/bc7c580.md
- docs/progress/oc_U-EX1.bc7c580.md

## LIFTCHECK
LIFTCHECK OK 0xbc7c580

Syntax check:
src/client/features/render/native/bgfx/sub_bc7c580.cpp: OK (syntax)

## UNRESOLVED CALL
none. The four outside-set targets 0x75720, 0x75740, 0x9d6d0 and 0x76a8a0 are called through their native game symbols sub_75720, sub_75740, sub_9d6d0 and sub_76a8a0 (X0b5 auto-unresolved->lift policy); 0x73150, 0x79580, 0x9bc830, 0xe938cb0 and 0xe938d70 are the `lift` rows of docs/data/native_boundary.tsv; the six in-set callees use their native symbols.

Checklist line: X1.bc7c580 LIFT sub_bc7c580 (0xbc7c580, 0x121e bytes, depth 1, D0, 6 callees in set)

CLOSES? YES

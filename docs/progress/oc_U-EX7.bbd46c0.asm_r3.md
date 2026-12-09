## NEXT
DONE

## FILES
- docs/functions/bbd46c0.md (dossier updated: removed chunk plan, marked reversed source complete)
- src/client/features/render/native/helpers/sub_bbd46c0.h (new standalone header with frame layout constants, static_asserts, forward declarations)
- src/client/features/render/native/helpers/sub_bbd46c0.cpp (fixed: uncommented LIFT_FN, added layout static_asserts referencing header)

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## UNRESOLVED CALL
0xe93bf00 (called at 0xbbd48c6, 0xbbd5e31)
0xe943178 (called at 0xbbd5e31)
0xe94319c (called at 0xbbd5e41)
0xeec7570 (called at 0xbbd4cf2, 0xbbd4d3b)
0x16f1a20 (called at 0xbbd6396, 0xbbd64cf, 0xbbd663f, 0xbbd6859)

CLOSES? NO - 5 unresolved callees (0xe93bf00, 0xe943178, 0xe94319c, 0xeec7570, 0x16f1a20) are in neither the lift set (native_functions.tsv) nor the boundary table (native_boundary.tsv); per hard rule they are blockers and no wrapper may be invented.
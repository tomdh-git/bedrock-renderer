## NEXT

DONE - joined c00 + c01 into single lifted function sub_bbd46c0.cpp.

## FILES

- src/client/features/render/native/helpers/sub_bbd46c0.cpp (joined function, LIFT 0xbbd46c0 size 0x2e89)
- docs/functions/bbd46c0.md (dossier)

## LIFTCHECK

```
LIFTCHECK OK 0xbbd46c0
```

## UNRESOLVED CALL

- 0xe93bf00 (sub_e93bf00) - not in lift/boundary tables
- 0xe943178 (sub_e943178) - not in lift/boundary tables
- 0xe94319c (sub_e94319c) - not in lift/boundary tables
- 0xeec7570 (sub_eec7570) - not in lift/boundary tables
- 0x16f1a20 (sub_16f1a20) - not in lift/boundary tables

CLOSES? NO - 5 unresolved callees (0xe93bf00, 0xe943178, 0xe94319c, 0xeec7570, 0x16f1a20) are in neither the lift set nor the native_boundary.tsv table.
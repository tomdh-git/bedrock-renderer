## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bbd46c0.cpp
- src/client/features/render/native/helpers/sub_bbd46c0.h
- docs/functions/bbd46c0.md
- docs/progress/oc_U-EX7.bbd46c0.asm.md

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## UNRESOLVED CALL
- `0xe93bf00` at `0xbbd48c6`
- `0xe943178` at `0xbbd5e31`
- `0xe94319c` at `0xbbd5e41`
- `0xeec7570` at `0xbbd4cf2`, `0xbbd4d3b`
- `0x16f1a20` at `0xbbd6396`, `0xbbd64cf`, `0xbbd663f`, `0xbbd6859`

These are called as raw function pointers via `native::imageBase() + rva`; they are in neither `docs/data/native_boundary.tsv` nor the lift table.

CLOSES? NO unresolved callees have no wrappers (raw imageBase()+rva calls only)

## NEXT
DONE

## UNIT
U-EX1.bcc0ee0: lift ResourceLoader::loadSync at 0xbcc0ee0, size 0x703 bytes, depth 2, D1. Region bgfx.

## FILES
- docs/progress/oc_U-EX1.bcc0ee0.md (this file)
- docs/functions/bcc0ee0.md (extended Reversed source section)
- src/client/features/render/native/bgfx/sub_bcc0ee0.h (layout constants, static_asserts, signature)
- src/client/features/render/native/bgfx/sub_bcc0ee0.cpp (lifted source)

## LIFTCHECK
LIFTCHECK OK 0xbcc0ee0

## UNRESOLVED CALL
- 0xEEC6E70: caller 0xbcc0f7e (`call 0xEEC6E70`), Transaction context init helper. Not in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Forward-declared as `native::sub_eec6e70(void*, void*)` and called as a lifted function; needs its own unit.
- 0xEEC7570: caller 0xbcc0f93 (`call 0xEEC7570`), get string from context. Not in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Forward-declared as `native::sub_eec7570(void*)` and called as a lifted function; needs its own unit.

## TOOL REQUESTS
None.

CLOSES? NO <UNRESOLVED CALL: 0xEEC6E70 (0xbcc0f7e) and 0xEEC7570 (0xbcc0f93) are in neither native_functions.tsv nor native_boundary.tsv>
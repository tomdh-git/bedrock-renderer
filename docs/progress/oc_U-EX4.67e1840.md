## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67e1840.h
src/client/features/render/native/helpers/sub_67e1840.cpp
docs/functions/67e1840.md

## LIFTCHECK
GATE OK 0x67E1840
LIFTCHECK OK 0x67e1840

## UNRESOLVED CALL
none

## Reversed source
Lifted to src/client/features/render/native/helpers/sub_67e1840.cpp + .h. Struct layouts with offsetof static_asserts in .h and .cpp. Calls resolved: direct call sub_e935700; indirect vtable calls via data slot 0xF99FFA0 to sub_eea6040; data-slot call via 0xF9A8C78 to sub_67a8c78_slot. InterlockedDecrement via byte-offset casts for lock dec dword ptr accesses. No __debugbreak placeholders remain; no stubs.

CLOSES? YES

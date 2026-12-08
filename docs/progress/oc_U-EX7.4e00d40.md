## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_4e00d40.cpp
## LIFTCHECK
GATE OK 0x4E00D40; LIFTCHECK OK 0x4e00d40
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_4e00d40.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_4e00d40.h. The single fix was the tail-call to sub_e935700 on the index-2 path, which the listing sets up with RCX = [a2+0x0] and RDX = 0x20, so it is called as sub_e935700(obj, 0x20) per its declared two-argument ABI.
CLOSES? YES

## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c260f60.h
- src/client/features/render/native/helpers/sub_c260f60.cpp

## LIFTCHECK
GATE FAIL 0xC260F60: return value original 0x4400000001 vs lift 0x1 (input 49). Upper RAX bits come from incidental register state not reproducible in C++ (void callees).

## UNRESOLVED CALL
none

CLOSES? NO upper RAX bits of return value not reproducible from listing
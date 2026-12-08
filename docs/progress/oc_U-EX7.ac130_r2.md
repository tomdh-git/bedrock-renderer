## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_ac130.h
src/client/features/render/native/helpers/sub_ac130.cpp
## LIFTCHECK
LIFTCHECK OK 0xac130
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_ac130.cpp; offsetof static_assert layout checks are in sub_ac130.h.
CLOSES? NO behaviour differs: original returns, lift crashes (input 16) at the guarded indirect call in block 11; rdx high-byte value passed to the vtable slot 0x20 callee cannot be determined from the listing alone.
## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66c11b0.h
src/client/features/render/native/helpers/sub_66c11b0.cpp
docs/functions/66c11b0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x66C11B0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x66c11b0

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_66c11b0 copies the src struct (rdx=a1) into the dst struct (rcx=a0) field by field, calls sub_e869ff0 (lift set, native::d3d12::MoveStruct* sub_e869ff0(MoveStruct*, const MoveStruct*)) to move a 0x78-byte MoveStruct at dst+0x70 from src+0x68, then dispatches on a1+0x158 (0/1/2/other) for the 0x118-0x158 block and on a1+0x198 (0-3) via a jump table at imageBase()+0xF2BFA30 for the 0x190 ref handling. Returns dst (rax=rsi). Signature: void* sub_66c11b0(void* dst, void* src).

CLOSES? YES

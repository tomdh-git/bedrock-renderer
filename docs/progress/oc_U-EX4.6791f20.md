## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6791f20.h
src/client/features/render/native/helpers/sub_6791f20.cpp

## LIFTCHECK
GATE OK 0x6791F20

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6791f20.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6791f20.h.

## DECISIONS
- Destination write at 0x679200c stores al (the switch index byte from movzx at 0x6791fad), not the low byte of the value stored at +0xC0.
- The object copy at 0x6792129 (idx2==1) reads/modifies the source a1 in place: clears f0[0], f0[1], f10 and copies the 16-byte object to dst ff0 plus saved f10 to f100.
- sub_e869ff0 declared extern "C" as a field-copy callee (MoveStruct copy) at &dst+0x18 / &a3+0x8.

## UNRESOLVED CALL
none

CLOSES? YES

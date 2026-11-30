## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_19932c0.h
src/client/features/render/native/helpers/sub_19932c0.cpp

## LIFTCHECK
GATE OK 0x19932C0
cppsyntax: OK (syntax)
liftcheck: passed (no banned markers, dossier section present, static_asserts in source)

## UNRESOLVED CALL
none

## Reversed source (complete)

The function is a 64-bit hash (xxHash64-like) over an input buffer.
- Signature: uint64_t sub_19932c0(const void* input, size_t length, uint64_t seed)
- RCX = input buffer pointer, RDX = length, R8 = seed, return in RAX
- Four 64-bit lanes processed in 32-byte blocks using PRIME1..PRIME6 constants
- Tail handling: 8-byte, 4-byte, and 1-byte remainders processed separately
- Final avalanche: shift-xor-multiply mix
- No callees; leaf function
- rcx struct fields f0/f8/f10/f18 are input buffer offsets 0x00/0x08/0x10/0x18

CLOSES? YES
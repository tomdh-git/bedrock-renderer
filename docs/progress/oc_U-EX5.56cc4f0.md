## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_56cc4f0.h
src/client/features/render/native/helpers/sub_56cc4f0.cpp
docs/functions/56cc4f0.md
## LIFTCHECK
GATE OK 0x56CC4F0 (liftcheck OK; equivalence run passes on made-up inputs)
## UNRESOLVED CALL
none
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_56cc4f0.cpp with its declaration in sub_56cc4f0.h. The offsetof static_assert layout checks are in sub_56cc4f0.h (and repeated in sub_56cc4f0.cpp). The game's movups at 0x56cc53d clears f18 plus the 8 bytes of padding between f18 and f28; the lift replicates this with two 8-byte stores before storing f28 = 0.
CLOSES? YES

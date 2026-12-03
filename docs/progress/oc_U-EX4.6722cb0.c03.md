## NEXT
DONE (U-EX4.6722cb0.c03)

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c03.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c03.h (created)
- docs/functions/6722cb0.md (extended: chunk state + reversed source for chunk 4/207, range 0x6722df5..0x6722e2d)
- docs/progress/oc_U-EX4.6722cb0.c03.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6722df5..0x6722e2d

## UNRESOLVED CALL
none
(the single call in the range, 0x6722e25  call 0x5679DB0, is the lifted callee native::passes::sub_5679db0, UniformBlock::setUniform, docs/functions/5679db0.md)

## COVERAGE
Range 0x6722df5..0x6722e2d (0x38 bytes, twelve instructions) is cited in full in sub_6722cb0_c03.cpp and docs/functions/6722cb0.md.
First instruction of the range: 0x6722df5  add rdx,rax
Last instruction of the range: 0x6722e2b  jmp short 0x6722E34
Both exit targets (0x6722e2d, 0x6722e34) lie outside the chunk and belong to the following chunks; the chunk writes [rbp+0x7F8] (u16 slot index) and [rbp+0x7FA] (u8 flag) then calls setUniform with the frame span at [rbp+0x370] and the block pointer at [rbp+0x368].

CLOSES? YES

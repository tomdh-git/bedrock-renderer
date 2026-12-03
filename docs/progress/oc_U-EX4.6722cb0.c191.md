## NEXT
DONE - Chunk 192/207 (range 0x6729c39..0x672a18c) lifted successfully.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c191.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c191.cpp

## LIFTCHECK
Chunk 192/207 (0x6729c39..0x672a18c) - all instruction ranges cited as `// 0xA..0xB` beside every block, every `call` quoted verbatim as `0xRVA  call target` in the `#if 0` block. All 19 calls resolved:
- sub_5aba5c0 (lifted, 0x5ABA5C0)
- Vtable slot +0x10 x16 (via CFG guard 0xF99FFA0, modeled as VtableSlotFn)
- boundary_1ef6f90 (boundary, native_boundary.tsv, 0x1EF6F90)
- sub_6760a80 (lifted, 0x6760A80)
- sub_6760e60 (lifted, 0x6760E60, called 3x)
- sub_675fb30 (lifted, 0x675FB30)
- sub_675f3b0 (lifted, 0x675F3B0)
- boundary_e869ff0 (boundary, native_boundary.tsv, 0xE869FF0)
- sub_6760710 (lifted, 0x6760710)
- sub_eec6ec0 (lifted, 0xEEC6EC0)
- sub_5aba6d0 (boundary, 0x5ABA6D0)
Step function returns void, falls through to next chunk at 0x672a18c. Syntax check passes (python tools/cppsyntax.py).

## UNRESOLVED CALL
none

## CLOSES? YES
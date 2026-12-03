## NEXT
DONE

## GOAL
LIFT CHUNK X4.6722cb0.c70 RenderChunkFogAlpha draw-builder part 71/207 range 0x672623a..0x67262b5 of sub_6722cb0 (size 0x77b4, 1.26.62.01). Chunk source in src/client/features/render/native/framebuilder/ as static inline step function sub_6722cb0_chunk_c70 with ChunkState_6722cb0_c70 (docs/functions/6722cb0.md 'Chunk state').

## FILES
- docs/progress/oc_U-EX4.6722cb0.c70.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c70.cpp (rewritten: indirect call via data slot 0xF99FFA0 now calls the pointer in RAX with the real arguments instead of calling sub_eea6040 by name)
- docs/functions/6722cb0.md (extended: 'Chunk state' — chunk 71/207 range 0x672623a..0x67262b5 plus 'Reversed source (complete)' block)
(sub_6722cb0_c70.h already existed with the layout constants, static_asserts, signature and LIFT_FN entry; unchanged by this unit.)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672623a..0x67262b5
GATE OK 0x6722CB0.c70 (cppsyntax.py OK, liftcheck --range OK, layout asserts OK)

## UNRESOLVED CALL
none — both calls in the range are `0x672624f  call qword ptr [0xF99FFA0]` and `0x672627f  call qword ptr [0xF99FFA0]`, the compiler's indirect-call guard; each calls the pointer the exe has in RAX ([data_1233e1b0]'s vtable slot +0x10) with the real arguments (rcx, rdx, r8=0, r9=0; r8/r9 dead at chunk entry per docs/data/native_chunks/6722cb0.tsv line 71), per hard rule 68. No callee outside the lift set or native_boundary.tsv is called by name.

## RANGE COVERAGE
All 25 instructions of 0x672623a..0x67262b5 translated and cited (`// 0x672623a..0x67262b5` plus per-instruction citations); first instruction `0x672623a  mov rcx,[0x1233E1B0]` and last instruction `0x67262b0  jmp 0x6726553` quoted; both `call` quotes verbatim as plain lines in the `#if 0` block of sub_6722cb0_c70.cpp. Chunk marker `// CHUNK 0x672623a..0x67262b5` present on line 2 of the .cpp.

CLOSES? YES

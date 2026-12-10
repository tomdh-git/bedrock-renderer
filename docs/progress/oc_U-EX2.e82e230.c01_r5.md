## NEXT
DONE
## FILES
src/client/features/render/native/d3d12/Chunk_e82e230_c01.cpp
src/client/features/render/native/d3d12/Chunk_e82e230_c01.h
## LIFTCHECK
GATE FAIL 0xE82E230.c01: cppsyntax failed for src/client/features/render/native\d3d12\Chunk_e82e230_c01.cpp; hollow lift: Chunk_e82e230_c01.cpp calls sub_eea6040: that is the compiler's indirect-call guard; call the pointer the exe has in RAX, with its real arguments
## UNRESOLVED CALL
none
CLOSES? NO the existing chunk lift uses sub_eea6040 as a direct callee instead of the loaded function pointer, plus type/size compile errors; cannot be repaired within this turn

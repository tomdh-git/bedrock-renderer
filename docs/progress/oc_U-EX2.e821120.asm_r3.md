## NEXT
DONE (partial): gate still failing; see blockers.

## FILES
docs/progress/oc_U-EX2.e821120.asm.md

## LIFTCHECK
GATE FAIL 0xE821120: hollow lift: Chunk_e821120_c00.cpp is a skeleton: 1 statements for 24 quoted calls and memory writes. Translate the blocks; hollow lift: Chunk_e821120_c08.cpp reads the pointer at 0xF99FFA0 and calls it: that is the compiler's guard dispatch (`jmp rax`), calling it crashes. At every `call qword ptr [0xF99FFA0]` call the value the listing has in RAX (the vtable slot or function pointer loaded just before) with its real arguments; never read 0xF99FFA0; hollow lift: sub_e821120_chunk2.cpp reads the pointer at 0xF99FFA0 and calls it: that is the compiler's guard dispatch (`jmp rax`), calling it crashes. At every `call qword ptr [0xF99FFA0]` call the value the listing has in RAX (the vtable slot or function pointer loaded just before) with its real arguments; never read 0xF99FFA0

## UNRESOLVED CALL
none

CLOSES? NO gate not OK: Chunk_e821120_c00.cpp skeleton needs full translation; Chunk_e821120_c08.cpp and sub_e821120_chunk2.cpp call 0xF99FFA0 slot instead of loaded RAX pointer.

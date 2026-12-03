## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c169.cpp (edited: indirect call now calls the pointer in RAX instead of the guard sub_eea6040)
- src/client/features/render/native/framebuilder/sub_6722cb0_c169.h (edited: removed the sub_eea6040 forward declaration)
- docs/progress/oc_U-EX4.6722cb0.c169.md (this result file)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729419 0x6729437
LIFTCHECK OK 0x6722cb0 0x6729419..0x6729437

python tools/ctx/gate.py 0x6722cb0.c169
GATE OK 0x6722CB0.c169

Chunk 170/207 coverage: range 0x6729419..0x6729437 (30 bytes, nine instructions) is fully cited in
sub_6722cb0_c169.cpp; every instruction is translated (first instruction `0x6729419  mov rcx,[r14+8]`,
last instruction `0x6729435  jmp short 0x6729410`); the range's only call is quoted verbatim as
`0x672942f  call qword ptr [0xF99FFA0]`; the step function compiles against ChunkState_6722cb0_c169
(live-ins r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi, sizeof 0x58, static_asserts in the .h).

## UNRESOLVED CALL
none. The only call in the range is the indirect `call qword ptr [0xF99FFA0]` at 0x672942f; slot
0xF99FFA0 holds the compiler's indirect-call guard, so the lifted code calls the pointer the exe has
in RAX (= *(*[rcx] + 8)) with the live arguments RCX and RDX, exactly as the guard would jump to it.

CLOSES? YES

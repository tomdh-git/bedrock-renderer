## NEXT
DONE — chunk 66/207 lifted and verified.

## FILES
- created src/client/features/render/native/framebuilder/sub_6722cb0_c65.h
- created src/client/features/render/native/framebuilder/sub_6722cb0_c65.cpp
- edited docs/functions/6722cb0.md (appended chunk 66/207 'Chunk state' + 'Reversed source (complete)' sections)

## DISASSEMBLY (verbatim, from rdis dis 0x67260f9)
0x67260f9  lea rcx,[r14+0x678]
0x6726100  lea r8,[rbp+0x564]
0x6726107  call 0x1770A70        ; -> sub_1770a70  (native_boundary.tsv line 200: stl, not a blocker)
0x672610c  nop

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67260f9..0x672610d

## UNRESOLVED CALL
none (0x1770A70 is classified stl in docs/data/native_boundary.tsv line 200; called via forward-declared sub_1770a70, same convention as sub_5aba6d0/sub_1ef6f90 boundary callees in other chunks of this function)

## NOTES
- Chunk 66/207 (tsv line 66), range 0x67260f9..0x672610d (0x14 bytes, four instructions; first instruction 0x67260f9 lea rcx,[r14+0x678], last instruction 0x672610c nop).
- Live-in regs: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp (11-member ChunkState_6722cb0_c65, sizeof 0x58, offsets +0x00..+0x50). r8 computed by chunk (lea r8,[rbp+0x564]); r9 dead -> 0; rdx live-in -> s->rdx as 2nd arg; rcx = s->r14+0x678 -> s->rcx (1st arg); rax = call result.
- No memory read/write, no stack access, one boundary call. cppsyntax OK.
CLOSES? YES

## NEXT
DONE — chunk 93/207 lifted, dossier section appended, liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c92.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c92.h (created)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 93/207' and 'Reversed source (complete) — chunk 93/207')
- docs/progress/oc_U-EX4.6722cb0.c92.md (this result file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726823 0x67268c0
LIFTCHECK OK 0x6722cb0 0x6726823..0x67268c0

Coverage statement: every instruction in [0x6726823, 0x67268c0) (33 instructions, 0x9d bytes) is cited by
`// 0xRVA  instr` lines and quoted verbatim in the plain-line `#if 0` block of sub_6722cb0_c92.cpp (and in the
dossier). All 4 call sites are quoted verbatim: 0x6726838  call qword ptr [0xF99FFA0], 0x6726883  call 0xE935700,
0x67268a1  call 0x6791DD0, 0x67268ad  call 0x67E23F0. Range first/last instructions quoted: 0x6726823  mov rcx,[0x1233E1B0]
and 0x67268bb  jmp 0x6726BEB. Chunk boundary exits to chunk 206 (0x672A337), chunk 104 (0x6726BBE) and chunk 105
(0x6726BEB) are represented as gotos in the step function; internal targets 0x6726883 / 0x672689A are inside the
range. The source compiles against the declared chunk state `ChunkState_6722cb0_c92` (uintptr_t r12,r13,r14,r15,
rax,rbp,rbx,rcx,rdi,rsi; sizeof 0x50; rdx not live-in, dead at every exit).

## UNRESOLVED CALL
none

CLOSES? YES

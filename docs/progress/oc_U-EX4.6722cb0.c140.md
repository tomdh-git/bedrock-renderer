## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c140.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c140.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c140.cpp (new)
- docs/functions/6722cb0.md (extended with 'Chunk state — chunk 141/207' and 'Reversed source (complete) — chunk 141/207')

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728b66..0x6728be2

Dossier quote check (`python tools/sigs/verify_oc.py` on the 25 quoted lines of the chunk 141/207 section): `claimed=25 match=25 mismatch=0 no-such-instr=0`.

Coverage: range 0x6728b66..0x6728be2 (124 bytes, 25 instructions) is cited instruction by instruction in sub_6722cb0_chunk_c140 (every instruction has its `// 0x6728bXX  instr` line and the full range appears in the `#if 0` quote block). Both calls are quoted verbatim: `0x6728b7b  call qword ptr [0xF99FFA0]` and `0x6728bb2  call qword ptr [0xF99FFA0]`. First instruction quoted: `0x6728b66  mov rcx,[0x1233E1B0]`; last instruction quoted: `0x6728bdd  jmp 0x6728D4E`. The chunk source compiles against the declared chunk state (ChunkState_6722cb0_c140: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58, offsets +0x00..+0x50; rsp implicit). `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c140.cpp` reports: `src/client/features/render/native/framebuilder/sub_6722cb0_c140.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES

## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c71.md
- docs/functions/6722cb0.md (appended 'Chunk state' and 'Reversed source (complete)' for chunk 72/207)
- src/client/features/render/native/framebuilder/sub_6722cb0_c71.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c71.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67262b5..0x67262c9

Coverage statement (chunk 72/207, range 0x67262b5..0x67262c9, 20 bytes): every instruction in the range is cited in the source and dossier, and the single call is quoted verbatim:
- 0x67262b5  lea rcx,[r15+0x678]
- 0x67262bc  lea r8,[rbp+0x5A8]
- 0x67262c3  call 0x1770A70
- 0x67262c8  nop
First instruction of the range: 0x67262b5  lea rcx,[r15+0x678]. Last instruction of the range: 0x67262c8  nop.
Call 0x67262c3  call 0x1770A70 is boundary stl (docs/data/native_boundary.tsv line 200), wrapped as native::framebuilder::sub_1770a70. Live state: ChunkState_6722cb0_c71 (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58; rsp implicit). rdx is live-in and forwarded unchanged; r9 is dead (not live-in) and passed as 0; rax receives the return value. The chunk source compiles: python tools/cppsyntax.py printed `src/client/features/render/native/framebuilder/sub_6722cb0_c71.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None.

CLOSES? YES

## NEXT
DONE

## UNIT
U-EX4.6722cb0.c157 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 158/207, range 0x6729257..0x6729267 (16 bytes, four instructions).

## FILES
- docs/progress/oc_U-EX4.6722cb0.c157.md (this file)
- docs/functions/6722cb0.md (extended: added 'Chunk state — chunk 158/207' and 'Reversed source (complete) — chunk 158/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c157.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c157.cpp (new)

## COVERAGE (chunk range 0x6729257..0x6729267)
Every instruction of the range is cited in the source and dossier:
- 0x6729257..0x672925a  mov rcx,r14          rcx = r14
- 0x672925a..0x6729261  lea r8,[rbp+0x2A0]   r8 = rbp + 0x2A0
- 0x6729261..0x6729266  call 0x5ABA6D0       rax = sub_5aba6d0(rcx, 0, r8, 0)  (boundary stl, native_boundary.tsv line 278)
- 0x6729266..0x6729267  nop                  no architectural effect
First instruction of the range: `0x6729257  mov rcx,r14`. Last instruction of the range: `0x6729266  nop`.
No branch inside the range; no memory read or write; one call, quoted verbatim above and in the .cpp #if 0 block.
Live-in at 0x6729257: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi (tsv line 158); rdx/r9 dead at entry -> 0 args, r8 set by the chunk.
Chunk state struct: ChunkState_6722cb0_c157 (11 members, sizeof 0x50, offsets +0x00..+0x48), documented in docs/functions/6722cb0.md 'Chunk state — chunk 158/207'.

## LIFTCHECK
Command: `PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729257 0x6729267`
Exact output:
LIFTCHECK OK 0x6722cb0 0x6729257..0x6729267

Syntax check: `PYTHONUTF8=1 python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c157.cpp` -> `src/client/features/render/native/framebuilder/sub_6722cb0_c157.cpp: OK (syntax)`

## UNRESOLVED CALL
none (0x5ABA6D0 is boundary stl, docs/data/native_boundary.tsv line 278)

## TOOL REQUESTS
None

CLOSES? YES

## NEXT
DONE — chunk 68/207 (range 0x672618b..0x672619f) lifted into src/client/features/render/native/framebuilder/sub_6722cb0_c67.cpp/.h; dossier section added.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c67.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c67.h (new)
- docs/functions/6722cb0.md (extended: 'Chunk state' and 'Reversed source (complete)' for chunk 68/207)
- docs/progress/oc_U-EX4.6722cb0.c67.md (this file)

## LIFTCHECK
CHUNK coverage statement (liftcheck runs only on the assembled function; not run on this chunk):
- Range 0x672618b..0x672619f (20 bytes) is fully covered by `sub_6722cb0_chunk_c67` in src/client/features/render/native/framebuilder/sub_6722cb0_c67.cpp.
- All four instructions are cited with their ranges: 0x672618b..0x6726192 (lea rcx,[r14+0x678]), 0x6726192..0x6726199 (lea r8,[rbp+0x570]), 0x6726199..0x672619e (call 0x1770A70), 0x672619e..0x672619f (nop).
- First instruction quoted: `0x672618b  lea rcx,[r14+0x678]`; last instruction quoted: `0x672619e  nop`.
- The single call is quoted verbatim in the .cpp `#if 0` block and in the dossier: `0x6726199  call 0x1770A70`.
- Live-in state matches docs/data/native_chunks/6722cb0.tsv line 68: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (struct ChunkState_6722cb0_c67, sizeof 0x58, offsets r12=+0x00 .. rsi=+0x50); rsp is frame-live and implicit.
- No skipped branch in the range (straight-line: two lea, one call, one nop).

## UNRESOLVED CALL
none

## TOOL REQUESTS
none

CLOSES? YES

## NEXT
DONE — chunk c22 (part 23/101, 0xbb541dd..0xbb54271) lifted, syntax-checked and liftcheck --range clean.

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c22.md (this file)
- docs/functions/bb4c2e0.md (appended 'Chunk state (unit c22, chunk 23/101)' and 'Reversed source (complete) — unit c22 chunk 0xbb541dd..0xbb54271')
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.h (new)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb541dd..0xbb54271
```
(Command: `python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb541dd 0xbb54271`. Quote check: `python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.cpp` -> claimed=26 match=26 mismatch=0 no-such-instr=0; dossier -> claimed=213 match=213 mismatch=0 no-such-instr=0. Syntax: `python tools/cppsyntax.py ...sub_bb4c2e0_chunk_c22.cpp` -> OK (syntax).)

Coverage statement: all 26 instructions of [0xbb541dd, 0xbb54271) are cited in the chunk source and the dossier reversed-source block; the first instruction `0xbb541dd  mov rax,[rbp+0xB68]` and the last `0xbb5426c  jmp 0xBB53110` are quoted; the single call `0xbb5421d  call 0xE935700` is quoted verbatim; the error exit `0xbb5420d  jae 0xBB5DA6D` is reported through ChunkState_bb4c2e0_c22::jae_taken.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None (existing tools sufficed: rdis dis, cppsyntax.py, verify_oc.py, liftcheck.py --range).

CLOSES? YES

## NEXT
DONE

## DONE
Chunk 148/207 (range 0x6728f3e..0x6728f55) lifted as static inline step function `native::framebuilder::sub_6722cb0_chunk_c147`, live state in `ChunkState_6722cb0_c147` (sizeof 0x58, offsets asserted). Five instructions cited (0x6728f3e..0x6728f55), the single call quoted verbatim (`0x6728f4f  call 0x6760710`, lift-set callee). `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c147.cpp` prints OK; `python tools/sigs/verify_oc.py docs/functions/6722cb0.md` prints claimed=187 match=187 mismatch=0 no-such-instr=0.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c147.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c147.h (new)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 148/207' and 'Reversed source (complete) — chunk 148/207')
- docs/progress/oc_U-EX4.6722cb0.c147.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6728f3e 0x6728f55`
Output:
LIFTCHECK OK 0x6722cb0 0x6728f3e..0x6728f55

Coverage statement: the whole chunk range 0x6728f3e..0x6728f55 is covered by the cited block (0x6728f3e..0x6728f54, five instructions: lea rcx,[r14+0x768]; mov rdx,rdi; lea r8,[rbp+0x5A0]; call 0x6760710; nop). First instruction of the range: 0x6728f3e  lea rcx,[r14+0x768]. Last instruction of the range: 0x6728f54  nop. The only call in the range, 0x6728f4f  call 0x6760710, is to lift-set callee sub_6760710 (forward-declared in the chunk header).

## UNRESOLVED CALL
none

CLOSES? YES

## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c41.cpp (created)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c41.h (created)
- docs/functions/bb4c2e0.md (extended: 'Chunk state (unit c41)' + 'Reversed source (complete) — unit c41 chunk 0xbb58e32..0xbb58e40')
- docs/progress/oc_U-EX7.bb4c2e0.c41.md (this file)

## LIFTCHECK
```
$ PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb58e32 0xbb58e40
LIFTCHECK OK 0xbb4c2e0 0xbb58e32..0xbb58e40
```

Coverage statement (chunk 42/101, range 0xbb58e32..0xbb58e40, 14 bytes): all 4 instructions
of the range are cited and translated in sub_bb4c2e0_chunk_c41.cpp —
`0xbb58e32  mov rcx,r14` (first), `0xbb58e35  call 0x9BC830`, `0xbb58e3a  nop`,
`0xbb58e3b  jmp 0xBB581D9` (last). The single call is quoted verbatim as a plain line in the
`#if 0 ... #endif` block. The chunk source compiles in my head against
`SubBb4c2e0ChunkC41State { r14; jmp_taken; }` (asserted layout in the .h), and
`python tools/cppsyntax.py sub_bb4c2e0_chunk_c41.cpp` prints `OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES

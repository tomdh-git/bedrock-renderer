## NEXT
DONE — chunk 48/101 lifted, dossier extended, LIFTCHECK OK.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.h (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.cpp (new)
- docs/functions/bb4c2e0.md (appended 'Chunk state (unit c47, chunk 48/101)' and 'Reversed source (complete) — unit c47 chunk 0xbb5917e..0xbb59254')
- docs/progress/oc_U-EX7.bb4c2e0.c47.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5917e 0xbb59254`
```
LIFTCHECK OK 0xbb4c2e0 0xbb5917e..0xbb59254
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.cpp` -> `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.cpp: OK (syntax)`.

Coverage: all 30 instructions of [0xbb5917e, 0xbb59254) are translated and cited; first `0xbb5917e  test al,1`, last `0xbb5924e  je 0xBB590ED`; the only call `0xbb591fc  call 0x9D6D0` is quoted and goes to boundary `stl` sub_9d6d0. The range has two entries (0xbb5917e primary, 0xbb59240 external) and every exit is recorded in the chunk state (exit_to_bb5da3d, exit_to_bb5c22d, exit_to_bb590ed, fallthrough_next).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES

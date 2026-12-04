## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c05.cpp (created)
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c05.h (created)
- docs/functions/0x666aca0.md (extended: sections 'Chunk state (unit c05, chunk 6/9...)' and 'Reversed source (complete) -- unit c05, chunk 6/9')
- docs/progress/oc_U-EX4.666aca0.c05.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x666aca0 0x666e5ac..0x666f327
```
Command: `python tools/sigs/liftcheck.py --range 0x666aca0 0x666e5ac 0x666f327`
Coverage statement: the whole chunk range 0x666e5ac..0x666f327 (0xD7B bytes) is cited in
source range comments and translated in `sub_666aca0_chunk_c05_step`; the range's first
instruction `0x666e5ac  mov [rbp+0x568],al` and last instruction `0x666f326  nop` are quoted in
the source `#if 0` block together with all 42 verbatim call lines. The chunk source compiles
(`python tools/cppsyntax.py ...` prints `OK (syntax)`) against the declared chunk state
`ChunkState_666aca0_c05` from `sub_666aca0_chunk_c05.h`.

## UNRESOLVED CALL
none

CLOSES? YES

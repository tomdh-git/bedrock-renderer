## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c27.md
- docs/functions/bb4c2e0.md (added sections 'Chunk state (unit c27, chunk 28/101)' and 'Reversed source (complete) — unit c27 chunk 0xbb54302..0xbb5438c')
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c27.h (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c27.cpp (new)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb54302..0xbb5438c
```
Coverage statement for chunk 28/101 (range 0xbb54302..0xbb5438c, exclusive end
0xbb5438c): all 33 instructions of the range are cited in
sub_bb4c2e0_chunk_c27.cpp and quoted verbatim in its `#if 0` block, from the
first `0xbb54302  mov rax,[rbp+0xBD0]` to the last `0xbb54387  call 0xE935700`.
Every instruction range in the chunk body carries a `// 0xA..0xB` comment.
Both calls in the range are quoted verbatim and resolve to the lift-set callee
sub_e935700: `0xbb54342  call 0xE935700` and `0xbb54387  call 0xE935700`.
The two `jae 0xBB5DA6D` transfers are modeled as `ChunkC27Exit::bad_alloc`
(target 0xbb5da6d is the shared allocation-error block, plan chunk c54); the
inline-capacity transfers 0xBB54347 and 0xBB5438C are modeled inline. There is
no skipped branch. The step compiles against the declared chunk state
(header offsets 0xBB8/0xBD0/0xCD0/0xCE8/0xCF0, sizeof 0xCF8, all static_asserts
pass; `python tools/cppsyntax.py` reports OK).

## UNRESOLVED CALL
none

CLOSES? YES

## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c40.md
- docs/functions/bb4c2e0.md (appended section 'Chunk state (unit c40, chunk 41/101)' and 'Reversed source (complete) -- unit c40 chunk 0xbb58de3..0xbb58e32')
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.h (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.cpp (new)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb58de3..0xbb58e32
```

Coverage statement: the whole chunk range [0xbb58de3, 0xbb58e32) is cited
instruction by instruction in docs/functions/bb4c2e0.md and in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.cpp
(`// CHUNK 0xbb58de3..0xbb58e32`). First instruction quoted:
`0xbb58de3  mov qword ptr [rbp+0xB60],0`; last instruction quoted:
`0xbb58e2d  jmp 0xBB57D10`. The range contains no `call`, so there are no call
quotes and no unresolved calls. liftcheck --range passes.

## UNRESOLVED CALL
none

CLOSES? YES

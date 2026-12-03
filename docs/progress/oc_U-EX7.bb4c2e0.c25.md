## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c25.md
- docs/functions/bb4c2e0.md (extended: 'Chunk state (unit c25, chunk 26/101)' and 'Reversed source (complete) — unit c25 chunk 0xbb54290..0xbb542d3')
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.h (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb54290 0xbb542d3` output:

```
LIFTCHECK OK 0xbb4c2e0 0xbb54290..0xbb542d3
```

Coverage statement: chunk 26/101 range [0xbb54290, 0xbb542d3) has exactly thirteen instructions, all cited by ranges in the .cpp and dossier; the first instruction is `0xbb54290  mov rax,[rbp+0xBA0]` and the last is `0xbb542ce  jmp 0xBB5DA6D`. No `call` instruction occurs inside the range (`sub_e935700` is called by the continuation at 0xbb52b21, outside this chunk); the four exits are quoted branches: `jb 0xBB52B26`, `jb 0xBB52B21`, `jb 0xBB52B17`, `jmp 0xBB5DA6D`. `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.cpp` prints `OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES

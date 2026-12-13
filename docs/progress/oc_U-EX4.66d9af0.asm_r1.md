## NEXT

DONE. Assembled `0x66d9af0` from the six chunk sources into one function with the real prologue/epilogue, locals, registry entry and one complete dossier section; `python tools/sigs/liftcheck.py 0x66d9af0` prints `LIFTCHECK OK 0x66d9af0`.

## FILES

- `src/client/features/render/native/framebuilder/sub_66d9af0.h` (created)
- `src/client/features/render/native/framebuilder/sub_66d9af0.cpp` (created)
- `docs/functions/66d9af0.md` (chunk-state sections replaced by one `## Reversed source (complete)`)

## LIFTCHECK

```
LIFTCHECK OK 0x66d9af0
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66d9af0.cpp` also prints `OK (syntax)`.

## UNRESOLVED CALL

none

CLOSES? NO Chunk c00 (0x66d9af0..0x66db2e1, grouping loop) still has no statement-level translation: its step returns 0x66db2e1 unconditionally, so phase 1 is carried only by the prologue translation plus its instruction listing.

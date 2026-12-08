## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp (rewritten: CHUNK marker, full translation of 0x6664a00..0x666581e, verbatim call quotes in #if 0 block)
- src/client/features/render/native/framebuilder/sub_6664a00_c00.h (unchanged: layout constants, static_asserts, ChunkState, forward declarations)
- docs/functions/6664a00.md (appended: Chunk state (unit c00), Reversed source (complete) - unit c00)
- docs/progress/oc_U-EX4.6664a00.c00.md (this result)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6664a00 0x6664a00 0x666581e`:
```
LIFTCHECK OK 0x6664a00 0x6664a00..0x666581e
```

## UNRESOLVED CALL
- 0x66ADE80 — caller instruction `0x6664aa6  jmp 0x66ADE80` (case 0 tail call). Seen: `mov rcx,r13 / mov rdx,r14 / mov r8,r9`, full epilogue at 0x6664a75..0x6664aa5, then `jmp 0x66ADE80`. It has a D1 structural dossier (`docs/functions/66ade80.md`, Gameface extractor, size 0x3025) but it is absent from `docs/data/native_functions.tsv` and from `docs/data/native_boundary.tsv`, so it is neither a lift-set callee nor a boundary function. The chunk source forward-declares sub_66ade80 and calls it; no wrapper was invented.

## CLOSES?
CLOSES? NO 0x66ADE80 is neither in the lift set nor the boundary table.
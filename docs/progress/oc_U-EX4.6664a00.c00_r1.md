## NEXT
DONE.

## FILES
- src/client/features/render/native/framebuilder/sub_6664a00_c00.h (new)
- src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp (new)
- docs/functions/6664a00.md (extended: c00 chunk state, c00 reversed-source section)
- docs/progress/oc_U-EX4.6664a00.c00.md (this result)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6664a00 0x6664a00 0x666581e`:

```
LIFTCHECK OK 0x6664a00 0x6664a00..0x666581e
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp`:

```
src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp: OK (syntax)
```

Coverage statement: the chunk range [0x6664a00,0x666581e) is cited end to end in 26 contiguous `// 0xSTART..0xEND` blocks (0x6664a00..0x666581e with no gaps), all 24 `call` instructions in the range are quoted verbatim in the `#if 0` block of `sub_6664a00_c00.cpp`, and the range's first instruction `0x6664a00  push rbp` and last instruction `0x6665817  inc qword ptr [rbp+0x258]` are quoted.

## UNRESOLVED CALL
- 0x66ADE80 — caller instruction `0x6664aa6  jmp 0x66ADE80` (case 0 tail jump). Seen: `mov rcx,r13 / mov rdx,r14 / mov r8,r9`, full epilogue at 0x6664a75..0x6664aa5, then `jmp 0x66ADE80`. It has a D1 structural dossier (`docs/functions/66ade80.md`, Gameface extractor, size 0x3025) but it is absent from `docs/data/native_functions.tsv` and from `docs/data/native_boundary.tsv`, and absent from `docs/data/native_boundary_candidates.tsv`, so it is neither a lift-set callee nor a boundary function. The chunk source calls it through a forward declaration of `sub_66ade80`; no wrapper was invented.

CLOSES? NO 0x66ADE80 is neither in the lift set nor the boundary table.

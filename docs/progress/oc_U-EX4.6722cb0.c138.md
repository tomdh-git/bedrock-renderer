## NEXT
DONE

Unit U-EX4.6722cb0.c138 — chunk 139/207 of sub_6722cb0 RenderChunkFogAlpha draw-builder, range 0x6728ad6..0x6728b52 (124 bytes, 25 instructions). All 25 instructions are cited in the step function and quoted verbatim in the .cpp `#if 0` block; both calls are indirect through loader slot 0xF99FFA0 (sub_eea6040, vendor boundary) and are quoted verbatim.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c138.md
- docs/functions/6722cb0.md (added section "Chunk state — chunk 139/207" and "Reversed source (complete) — chunk 139/207")
- src/client/features/render/native/framebuilder/sub_6722cb0_c138.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c138.h (new)

## LIFTCHECK
Command run: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6728ad6 0x6728b52`
Exact output:
LIFTCHECK OK 0x6722cb0 0x6728ad6..0x6728b52

Coverage: the chunk body is `sub_6722cb0_chunk_c138` in src/client/features/render/native/framebuilder/sub_6722cb0_c138.cpp; every instruction from 0x6728ad6 through 0x6728b4d is translated and range-cited, with the first instruction `0x6728ad6  mov rcx,[0x1233E1B0]` and last instruction `0x6728b4d  jmp 0x6728BEF` quoted. `python tools/cppsyntax.py` reports OK (syntax).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None.

CLOSES? YES

## NEXT
DONE — chunk 103/207 (0x6726b2a..0x6726bbe) lifted; range liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c102.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c102.cpp (new)
- docs/functions/6722cb0.md (extended: added '## Chunk state — chunk 103/207' and '## Reversed source (complete) — chunk 103/207'; existing sections kept)
- docs/progress/oc_U-EX4.6722cb0.c102.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726b2a 0x6726bbe`
Output: `LIFTCHECK OK 0x6722cb0 0x6726b2a..0x6726bbe`

Coverage statement: the chunk source sub_6722cb0_c102.cpp carries `// CHUNK 0x6726b2a..0x6726bbe`; all 32 instructions of the range 0x6726b2a..0x6726bbe are cited in `// 0xA..0xB` ranges beside their C++ statements, the first instruction `0x6726b2a  mov rcx,[0x1233E1B0]` and last instruction `0x6726bbc  je short 0x6726BEB` are quoted, and all four calls are quoted verbatim in the `#if 0` block: `0x6726b3f  call qword ptr [0xF99FFA0]`, `0x6726b8a  call 0xE935700`, `0x6726ba8  call 0x6791730`, `0x6726bb4  call 0x67E1660`. Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c102.cpp` -> OK (syntax). The assembled-function gate `python tools/ctx/gate.py 0x6722cb0` still reports GATE FAIL only because the other 206 chunks of sub_6722cb0 are not in the tree yet (explain: 1492 of 1520 instructions uncovered, all outside this chunk's range; no registry entry in sub_6722cb0_c02.cpp); this chunk's range check is OK.

## UNRESOLVED CALL
none

CLOSES? YES

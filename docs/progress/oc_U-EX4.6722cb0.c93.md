## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c93.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c93.h (new)
- docs/functions/6722cb0.md (extended: top 'Chunk state' / 'Reversed source (complete)' replaced with chunk 94; chunk-94 section appended)
- docs/progress/oc_U-EX4.6722cb0.c93.md (this file)

## LIFTCHECK
Command: `PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x67268c0 0x67268d4`
Output:
LIFTCHECK OK 0x6722cb0 0x67268c0..0x67268d4

Coverage statement (CHUNK item 94/207, range 0x67268c0..0x67268d4, 20 bytes): every instruction in the range is cited and translated in src/client/features/render/native/framebuilder/sub_6722cb0_c93.cpp:
- 0x67268c0..0x67268c7  lea rcx,[r15+0x630]
- 0x67268c7..0x67268ce  lea r8,[rbp+0x598]
- 0x67268ce..0x67268d3  call 0x14DB710
- 0x67268d3..0x67268d4  nop
First instruction of the range quoted: `0x67268c0  lea rcx,[r15+0x630]`; last instruction of the range quoted: `0x67268d3  nop`. The only call in the range is quoted verbatim: `0x67268ce  call 0x14DB710`. It is boundary `stl` (docs/data/native_boundary.tsv line 192) and is called through `native::framebuilder::Boundary` as `sub_14db710(rcx, rdx, r8)` with rdx the live-in value; nothing was invented.
Syntax check: `PYTHONUTF8=1 python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c93.cpp` -> `sub_6722cb0_c93.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES

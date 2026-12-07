## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sub_55f1450_c09.h
- src/client/features/render/native/passes/sub_55f1450_c09.cpp
- docs/functions/55f1450.md
- docs/progress/oc_U-EX5.55f1450.c09.md

## LIFTCHECK
Chunk coverage statement (liftcheck.py runs only on the assembled function):

`python tools/sigs/liftcheck.py --range 0x55f1450 0x55fe881 0x5600080`

- Master citation in the .cpp: `// 0x55fe881..0x5600080 (master coverage range; per-block ranges follow)`; every block of the range carries its own `// 0xA..0xB` citation, and the skipped bytes between block ranges are nop padding.
- First instruction of the chunk quoted: `0x55fe881  lea rax,[r12+0x10]`
- Last instruction of the chunk quoted: `0x560007e  xchg ax,ax`
- Calls: 61/61 call instructions of the range are quoted verbatim in the `#if 0` log (40 lift-set direct calls, 6 boundary calls, 15 indirect `call qword ptr [0xF99FFA0]` vtable-slot calls).
- `python tools/cppsyntax.py src/client/features/render/native/passes/sub_55f1450_c09.cpp` -> `OK (syntax)`.
- Chunk state documented in `docs/functions/55f1450.md` section `## Chunk state - chunk 10/54`; reversed source in `## Reversed source (complete) - chunk 10/54`.

## UNRESOLVED CALL
none

CLOSES? YES

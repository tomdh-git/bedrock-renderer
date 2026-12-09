## NEXT
DONE.

## FILES
- src/client/features/render/native/framebuilder/sub_6664a00_c00.h (new)
- src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp (new)
- docs/functions/6664a00.md (extended: c00 chunk state, c00 reversed-source section)
- docs/progress/oc_U-EX4.6664a00.c00.md (this result)

## LIFTCHECK
Coverage statement: the chunk range [0x6664a00,0x666581e) is cited end to end in contiguous `// 0xSTART..0xEND` blocks (0x6664a00..0x666581e with no gaps), all 24 `call` instructions in the range are quoted verbatim, and the range's first instruction `0x6664a00  push rbp` and last instruction `0x6665817  inc qword ptr [rbp+0x258]` are quoted.

## UNRESOLVED CALL
- 0x66ADE80 — caller instruction `0x6664aa6  jmp 0x66ADE80` (case 0 tail jump). Neither in lift set nor boundary table; chunk source calls it through a forward declaration of sub_66ade80; no wrapper invented.

CLOSES? NO 0x66ADE80 is neither in the lift set nor the boundary table.
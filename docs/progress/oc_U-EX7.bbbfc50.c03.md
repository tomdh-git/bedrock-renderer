## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c03.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c03.cpp
- docs/functions/bbbfc50.md
- docs/progress/oc_U-EX7.bbbfc50.c03.md

## LIFTCHECK
LIFTCHECK OK 0xbbbfc50 0xbbc2b4b..0xbbc3a50

Coverage: every instruction in 0xbbc2b4b..0xbbc3a50 is cited in `docs/functions/bbbfc50.md` section `### Chunk c03 (0xbbc2b4b..0xbbc3a50)` and implemented in `sub_bbbfc50_chunk_c03.cpp` (15 blocks, first 0xbbc2b4b, terminator 0xbbc3a4b). All 32 call instructions in the range are quoted verbatim in the source `#if 0` block and resolve to lift callees or boundary functions; 13 indirect `call qword ptr [0xF99FFA0]` sites dispatch through the pointer loaded in RAX/vtable slot rather than calling the slot address.

## UNRESOLVED CALL
none

CLOSES? YES

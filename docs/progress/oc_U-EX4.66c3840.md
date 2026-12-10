## NEXT
DONE - lift of 0x66c3840 completed; gate passes, dossier updated.

## DONE
- Fixed the second-path vector offsets to the target header's real layout: 0x858/0x860/0x868 (was the twin's stale 0x888/0x890/0x898) and the stack byte at rbp+0xBE (was 0xBA).
- Restored the missing append/compare branches at blocks 27, 30 and 94, the `rbx = rsi + 0xC` at block 97, and gave sub_6760e60 an explicit second register argument at all 8 call sites.
- Fixed the final profiler block's extra dereference (`gameData<void**>` + `*` -> `gameData<void*>` + vtable) and the record immediate 0x1004000003487009.
- Appended/refreshed `## Reversed source (complete)` in docs/functions/66c3840.md, which names sub_66c3840.cpp and the offsetof static_assert layout checks in sub_66c3840.h.

## FILES
- src/client/features/render/native/helpers/sub_66c3840.h
- src/client/features/render/native/helpers/sub_66c3840.cpp
- docs/functions/66c3840.md
- docs/progress/oc_U-EX4.66c3840.md

## LIFTCHECK
GATE OK 0x66C3840

## UNRESOLVED CALL
none

CLOSES? YES

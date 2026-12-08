## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56bdb50.h
- src/client/features/render/native/helpers/sub_56bdb50.cpp
- docs/functions/56bdb50.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x56BDB50
LIFTCHECK OK 0x56bdb50

## UNRESOLVED CALL
none — 0xEEC6E70 and 0xEEC7570 are import thunks (jmp [IAT]) called through their data
slots 0xF9A8A70 / 0xF9A9048 via native::gameData; 0xE935700 and 0xEEC6EC0 are lifted and
called by native symbol; 0x9BC830/0x75720/0xA0850/0x11D1F0 are boundary stl/alloc declared
extern "C"; the three `call qword ptr [0xF99FFA0]` invoke the allocator held in RAX
([[0x1233E1A8]+8]); `call qword ptr [0xF9A8C78]` is a data-slot call via native::gameData.

CLOSES? YES

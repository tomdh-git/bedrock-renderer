## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67cc7e0.cpp
- src/client/features/render/native/helpers/sub_67cc7e0.h
- docs/functions/67cc7e0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x67CC7E0

## UNRESOLVED CALL
none — every call target is reached via native::imageBase()+RVA (0xEEC6E70 name lookup,
0xEEC7570 strlen, 0xEEC6EC0 memcpy, 0x11D1F0 string concat, 0xA0850 grow+append,
0xE935700 sized delete, 0x9BC830 alloc-failure reporter, 0x75720 length_error throw), the
allocator vtable[1] pointer in RAX for the three [0xF99FFA0] sites, or the data-slot
handler native::gameData<Fn>(0xF9A8C78) for the fail-fast call.

CLOSES? YES
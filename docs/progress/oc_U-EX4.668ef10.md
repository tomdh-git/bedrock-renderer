## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_668ef10.h
- src/client/features/render/native/helpers/sub_668ef10.cpp
- docs/functions/668ef10.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x668EF10
(liftcheck: cppsyntax OK; dossier Reversed source present; layout static_assert present)

## UNRESOLVED CALL
none
- 0x668ef4d call qword ptr [0xF99FFA0]: guarded indirect call, target = RAX = allocator vtable[1], invoked as reinterpret_cast<AllocFn>(rax)(allocator, 0x10).
- 0x668ef80 / 0x668efe2 call 0x56AEFF0 -> sub_56aeff0 (lift set).
- 0x668effa call 0xE935700 -> native::sub_e935700 (lift set, forward-declared).
- 0x668f067 call 0x9BC830 -> sub_9bc830 (boundary alloc, noreturn OOM).

CLOSES? YES
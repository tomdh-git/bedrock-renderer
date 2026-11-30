## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_1a2440.h
- src/client/features/render/native/helpers/sub_1a2440.cpp
- docs/functions/1a2440.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x1A2440
=== cppsyntax src/client/features/render/native\helpers\sub_1a2440.cpp ===
src/client/features/render/native\helpers\sub_1a2440.cpp: OK (syntax)
=== liftcheck 0x1A2440 ===
LIFTCHECK OK 0x1a2440

## UNRESOLVED CALL
none
- 6x `call 0xE935700` -> resolved to already-lifted ::native::sub_e935700(void*) (tail-jumps sub_392960, reads only rcx).
- 1x `call qword ptr [0xF9A8C78]` (0x1a266f) -> data-slot fail handler via native::gameData<FailFn>(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr); int3 noreturn.

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67d0b00.h
src/client/features/render/native/helpers/sub_67d0b00.cpp
docs/functions/67d0b00.md (appended ## Reversed source (complete) section via cat >>)

## LIFTCHECK
GATE OK 0x67D0B00
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x67d0b00

## UNRESOLVED CALL
none

## Reversed source summary
sub_67d0b00(void* self, void* src): copies a 16-float block (0x0..0x3C) from src to self and manages a ref-counted pointer at +0x0 via native::sub_e935700. Branches on self+0x48 (mode byte) and type bytes self+0x40 / src+0x40. Four direct call sites to sub_e935700; one data-slot call qword ptr [0xF9A8C78] via native::gameData<Fn>(0xF9A8C78)(0,0,0,0) on the >=0x20 size-check error path. Packed structs sub_67d0b00_rcx / _rdx / _rsp with offsetof static_asserts; no banned markers (no UNVERIFIED/TODO/UNRESOLVED/stub/incomplete/[?]/[I]); no __debugbreak left; no extern game globals.

CLOSES? YES

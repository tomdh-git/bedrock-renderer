## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67ce5b0.h
- src/client/features/render/native/helpers/sub_67ce5b0.cpp
- docs/functions/67ce5b0.md (appended Reversed source section)

## LIFTCHECK
GATE OK 0x67CE5B0

## UNRESOLVED CALL
none — every call resolves to a lift-set callee (sub_e935700, sub_eec6ec0), a boundary function (sub_9bc830, sub_75720, sub_11d1f0, sub_a0850), a CRT intrinsic (sub_eec7570 = strlen), the static-name accessor sub_eec6e70 (import thunk jmp [0xF9A8A70]), the guarded indirect allocator slot [0xF99FFA0] invoked through the value in RAX, or the data-slot function pointer [0xF9A8C78] called via native::gameData.

CLOSES? YES
## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c26c9c0.h
- src/client/features/render/native/helpers/sub_c26c9c0.cpp
- docs/functions/c26c9c0.md (appended)

## LIFTCHECK
GATE OK 0xC26C9C0

## UNRESOLVED CALL
none

## DECISIONS
- Function signature is void (return value ignored by caller at 0x661a2b0). Early exits return leftover rax; the final indirect call's return is also ignored.
- The indirect call at 0xc26ca4b calls a vtable slot at imageBase()+0xF478970 (slot 8 of the vtable at 0xF478950). The lifted code replicates the game's stack frame so the target reads the same memory through rcx = &[rbp-0x48].
- The stack tail struct replicates 8 pointers (0x40 bytes) covering [rbp-0x48] through [rbp-0x10] to match what the target function may access via the passed rcx.
- Game global at 0x12ADFA54 read as `gameData<std::uint8_t>(0x12ADFA54)`.
- Game data pointer at 0xF478950 accessed as `imageBase() + 0xF478950`.
- Callees sub_abd50 and sub_5f6920 called through their lifted signatures.

CLOSES? YES
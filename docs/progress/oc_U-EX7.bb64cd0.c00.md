## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb64cd0.h
src/client/features/render/native/helpers/sub_bb64cd0.cpp
docs/functions/bb64cd0.md

## LIFTCHECK
Coverage statement: All instructions in range 0xbb64cd0..0xbb664cb (chunk 1/2) have been lifted to C++ in src/client/features/render/native/helpers/sub_bb64cd0.cpp. Every call in the range is quoted verbatim and targets a lift-set callee or boundary wrapper. Indirect calls through `call qword ptr [0xF99FFA0]` are implemented as direct vtable function pointer calls (loading the target into RAX and calling it, not calling sub_eea6040). The chunk state structs `sub_bb64cd0_chunk1_state` (0x70 bytes) and `sub_bb64cd0_chunk2_state` (0x28 bytes) have correct layout per static_assert.

## UNRESOLVED CALL
none

CLOSES? YES
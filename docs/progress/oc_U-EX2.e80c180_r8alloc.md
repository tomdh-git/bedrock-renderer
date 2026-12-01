## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e80c180.h
- src/client/features/render/native/helpers/sub_e80c180.cpp
- docs/functions/e80c180.md

## LIFTCHECK
GATE OK 0xE80C180

## UNRESOLVED CALL
none

## DECISIONS
- Renamed rcx struct fields: f0->begin (void*), f8->end (void*), f10->capacity (uint64_t)
- Renamed rdx struct field: f0->value (uint64_t)
- Signature: uintptr_t sub_e80c180(void* self, uint64_t* value_ptr) — two arguments per x64 ABI (rcx, rdx)
- Indirect calls via data slots 0xF99FFA0 (allocator) and 0xF9A8C78 (terminate) handled per Lift.h rules
- sub_e935700 called directly as boundary function with (void*, uint64_t) signature
- sub_75740 called as OOM handler (no arguments)
- sub_9bc830 called as allocation failure handler (size argument)

CLOSES? YES
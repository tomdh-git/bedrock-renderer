## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66bf150.h (kept scaffold structs, fixed rdi struct: f0 void* at 0x0, f8 uint32_t at 0x8, f0c uint32_t at 0xc, f10 uint64_t at 0x10; added f8 and f0c static_asserts)
- src/client/features/render/native/helpers/sub_66bf150.cpp (full lift of all 23 basic blocks; vtable calls via data slot 0xF99FFA0 cast through vtable_fn typedef; sub_e935700 called directly; refcount dec via _InterlockedDecrement; static_asserts for layout; LIFT_FN registry entry)
- docs/functions/66bf150.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x66BF150 (cppsyntax OK, liftcheck OK)

## UNRESOLVED CALL
none (all calls resolved: 4x indirect via data slot 0xF99FFA0 = vtable slots 0/1, 1x direct call 0xE935700 = sub_e935700, 1x indirect via data slot 0xF9A8C78 at unreachable block 0x66bf276)

CLOSES? YES

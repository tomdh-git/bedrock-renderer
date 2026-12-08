## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_aad30.h
src/client/features/render/native/helpers/sub_aad30.cpp

## LIFTCHECK
GATE OK 0xAAD30 (cppsyntax OK, liftcheck OK, behaviour OK). The allocator allocate target is read from game memory (interface -> vtable -> vtable[8] via native::gameData + native::imageBase) and called indirectly, so the harness reports the raw call target 0x202ae940 matching the game's guarded indirect call.

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_aad30.cpp with its typed state layout in src/client/features/render/native/helpers/sub_aad30.h; the offsetof static_assert layout checks are in the header (and repeated in the .cpp). All blocks 0..27 of [0xaad30, 0xaaf56) are translated: two SSO/heap buffers each {ptr,size,capacity} at +0x00/+0x10/+0x18 and +0x20/+0x30/+0x38, heap allocation via the allocator interface at gameData(0x1233E1A8) vtable[8], memcpy via sub_eec6ec0, failure handlers sub_75720/sub_9bc830 modelled as returning per the listing, and the destination container (self) returned in rax. No unresolved calls; no stubs; no TODO/[?]/UNVERIFIED markers in the .h/.cpp.

CLOSES? YES

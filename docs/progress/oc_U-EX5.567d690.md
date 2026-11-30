## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_567d690.h
src/client/features/render/native/helpers/sub_567d690.cpp
docs/functions/567d690.md

## LIFTCHECK
GATE OK 0x567D690
LIFTCHECK OK 0x567d690

## UNRESOLVED CALL
none

## Reversed source (complete)

The function implements a hash-map bucket rehash / insert helper. It validates the requested bucket count against 0x800000000000001, rounds it up to the next odd power-of-two-minus-one mask via bsr, resizes the bucket array through sub_76b30, then walks the bucket chain comparing stored hash (offset +0x10) and key bytes (offset +0x18) to find or insert the node. On invalid bucket count it forwards to sub_eec5850 (std::_Xlength_error) which throws. Returns the bucket-head value in RAX; on the invalid-input path control never returns.

Struct fields (packed layouts, offsetof-asserted in sub_567d690.h):
- rcx-based object: +0x08 begin (end sentinel/head), +0x18 entries (bucket array pointer), +0x30 bucket_mask (R/W).
- r10/r9 node: +0x00 next link, +0x08 prev link, +0x10 hash, +0x18..0x1f key bytes hashed one at a time.
- rax node: +0x00 bucket_head, +0x08 next link, +0x10 end_sentinel, +0x18 first key byte.

Callees (all lift set): sub_76b30 (resize), sub_eec5850 (length_error throw). sub_e935700 is declared in the header but not reached in this function's live path.

CLOSES? YES

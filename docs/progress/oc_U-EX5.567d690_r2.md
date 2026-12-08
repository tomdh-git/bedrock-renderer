## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_567d690.h
src/client/features/render/native/helpers/sub_567d690.cpp

## LIFTCHECK
GATE OK 0x567D690

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_567d690.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_567d690.h.

## DECISIONS
- sub_76b30 argument 2 (rdx) is the resize helper's fill_value parameter: the listing sets r8 = rdi (the old begin pointer) and passes that as the third argument, while rdx holds the new bucket count (2 << cl after the neg-cl shift-count computation). The original buggy scaffold passed rdx as argument 2; fixed to pass rdi as argument 2 and capture the return value into rdi (the new begin pointer).
- The `neg cl` instruction after `xor ecx,0x3F` is essential: cl becomes the byte-negated bsr result, and x86 `shl reg,cl` uses cl mod 64 as the shift count. Implemented as shift = cl & 63.
- sub_eec5850("invalid hash bucket count") is called on bucket_count >= 0x8000000000000001; it never returns (std::length_error), followed by std::abort() to mark noreturn.
- The 0x567d720/0x567d724 blocks write the node (r9) into the bucket slot found by the hopscotch-style bucket index computation; when the bucket slot already holds the end sentinel (rdi) the node is linked in as the new head.
- Field names are meaningful (begin, entries, bucket_mask, next, prev, hash, key_bytes, bucket_head, end_sentinel); offsets were not moved. All offsetof static_asserts present in both the header and the .cpp.

CLOSES? YES

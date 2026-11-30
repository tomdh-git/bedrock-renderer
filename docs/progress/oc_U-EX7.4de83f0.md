## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4de83f0.h
src/client/features/render/native/helpers/sub_4de83f0.cpp
docs/functions/4de83f0.md

## LIFTCHECK
GATE OK 0x4DE83F0
LIFTCHECK OK 0x4de83f0

## UNRESOLVED CALL
none

## Reversed source (complete)
Field renames: rcx struct header[2]/field_20/field_24/field_28/type/field_38/field_39/ref_ptr[2]/byte_50; rdx struct vtable/ref_obj/field_10/field_14/field_18/data_ptr/field_28/type/field_38/field_39/ref_data/ref_weak/byte_50/str_a[2]/str_b[2]/field_1d0/blob_1d8[2]..blob_228[2]/buf_start/buf_end; r14 struct vtable/ref_obj/field_10/field_14/field_18/str_a[2]/str_b[2]/field_1d0/blob_1d8[2]..blob_228[2]/buf_range[2]/buf_end_computed; rax struct vtable/strong_refs/weak_refs; rdi struct vtable/strong_refs/weak_refs/field_27. Type fixes: r14 vtable/field_10/field_14/field_18 widened to match 8/4-byte accesses; rax strong_refs/weak_refs as uint32_t; rdi strong_refs/weak_refs as uint32_t. sub_ab0c50 takes 2 args (dest_ptr, src_ptr) per calling convention at 0x4de8492. sub_eec6de0 called via native:: sub_eec6de0.h (memmove tail forwarder). All 37 basic blocks translated, no __debugbreak or placeholders remain.

CLOSES? YES

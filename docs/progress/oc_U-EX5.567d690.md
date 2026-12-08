## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_567d690.h
src/client/features/render/native/helpers/sub_567d690.cpp

## LIFTCHECK
GATE OK 0x567D690
LIFTCHECK OK 0x567d690

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_567d690.cpp, with its offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_567d690.h.

Lifted sub_567d690 (hash-map bucket rehash/insert helper): validates bucket_count against 0x800000000000001, rounds up to an odd power-of-two-minus-one mask via bsr, resizes the bucket array through sub_76b30 (return discarded, rdi callee-saved unchanged), then walks the bucket chain comparing stored hash (+0x10) and key bytes (+0x18..0x1f) hashed byte-by-byte with the FNV-1a-style multiply, inserting or relocating the doubly-linked node, and returns the bucket-head value in RAX. On invalid bucket count it forwards to sub_eec5850 (std::_Xlength_error, never returns). offsetof static_assert checks for every field are in sub_567d690.h.

CLOSES? YES

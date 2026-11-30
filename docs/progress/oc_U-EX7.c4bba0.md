## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c4bba0.h
src/client/features/render/native/helpers/sub_c4bba0.cpp

## LIFTCHECK
GATE OK 0xC4BBA0
LIFTCHECK OK 0xc4bba0

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_c4bba0(out, a1, a2, a3) performs an equal_range-style binary search over a
sorted array of 0x30-byte records (a1..a2) using a key object a3 {key@0, buf@8,
len@0x18, cap@0x20}. When a2-a1 <s 0x30 it writes a null pair to the output and
returns it. Otherwise it searches for the range of records whose key (f0) equals
a3->key, using native::sub_eec6eb0 (memcmp via IAT tail-forwarder) to compare
record data buffers when keys tie, and writes the [first,last) pair to the output
pointer (rcx), returning it.

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6611410.h
src/client/features/render/native/helpers/sub_6611410.cpp
docs/functions/6611410.md

## LIFTCHECK
GATE OK 0x6611410 (cppsyntax OK, liftcheck OK; no hollow/stub/dispatch issues; equiv passes)

## UNRESOLVED CALL
none

## NOTES
Fixed the lifted function by separating src (rdx) and dst (rcx) as distinct objects
(the scaffold wrongly aliased them as one `self`, which made the lift read size after
zeroing it, yielding 0 calls vs the original's 1 in equiv on input 17). All seven call
sites are quoted verbatim and resolved: sub_eec6ec0 (memcpy) called directly; the two
allocator indirect calls go through vtable[1] of the object at slot 0x1233E1A8; the
add-ref indirect call goes through vtable[0] of src->fa8; sub_75720 and sub_9bc830 are
boundaries via native::boundaryAddress. No fixed-image addresses are stored; no
sub_eea6040 / 0xF99FFA0 dispatch is called as a function. Header field offsets and
offsetof static_asserts match the observed accesses exactly.

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_446cb0.h
src/client/features/render/native/helpers/sub_446cb0.cpp
docs/functions/446cb0.md

## LIFTCHECK
GATE OK 0x446CB0

## UNRESOLVED CALL
none

## Reversed source (complete)
Already appended to docs/functions/446cb0.md: function takes self (rcx), initializes three heap objects via the allocator at slot 0xF99FFA0 (sub_eea6040); zero-inits and vtables them; links them back to self; calls sub_eec5870(&d->f20, 2); on alloc failure calls sub_9bc830 and retries; returns d+0x70.

CLOSES? YES

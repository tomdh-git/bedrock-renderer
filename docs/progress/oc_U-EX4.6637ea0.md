## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6637ea0.cpp
src/client/features/render/native/helpers/sub_6637ea0.h
docs/functions/6637ea0.md (appended Reversed source section)

## LIFTCHECK
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x6637ea0

## UNRESOLVED CALL
none

## Reversed source (complete)

Lifted sub_6637ea0 into C++ at src/client/features/render/native/helpers/sub_6637ea0.cpp. The function allocates a 0x768-byte object via the allocator vtable slot 1 indirect call (data slot 0xF99FFA0), falls back to sub_9bc830(0x768) on null, then initializes the object's fields including vtable pointer (data_f2bea40), two memset calls (sub_eec6ed0 at +0x18 size 0x750 and +0x40 size 0x668), float/double constants from data slots, and stores two pointers (rbx = obj+0x10, rdi = obj) into the caller-provided output at [rsi] and [rsi+8], returning rsi.

CLOSES? YES

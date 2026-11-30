## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_5679f20.h
src/client/features/render/native/helpers/sub_5679f20.cpp
docs/functions/5679f20.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x5679F20
LIFTCHECK OK 0x5679f20

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_5679f20(self): allocates a 0x10-byte node from the global allocator at
native::gameData(0x1233E1A8) through vtable slot +8 (size 0x10 in edx). On NULL it
calls sub_9bc830(0x10) and retries. The node is zeroed (16 bytes) and its vtable
pointer is set to native::gameData<void*>(0xF25C7D0). If self->f28 != self->f30,
*self->f28 = node and self->f28 += 8; otherwise sub_42a4c0(&self->f20, &saved) is
called and, if the reloaded saved is non-null, saved's vtable slot 0 is invoked
with (saved, 1). Then: if self->f40 != self->f48, the node is appended at
self->f40 as {self->f50, saved, byte 0x40=0, dword 0x48=0xFFFFFFFF} and
self->f40 += 0x50; else sub_567a0e0(&self->f38, self->f40, &saved, node).
Finally (self->f40 - self->f38) / 16 is scaled by 0xCCCCCCCD into a count,
self advances by 0x68, and sub_567a7b0(self+0x68, &saved, &count) is called;
the function returns the allocated node.

CLOSES? YES

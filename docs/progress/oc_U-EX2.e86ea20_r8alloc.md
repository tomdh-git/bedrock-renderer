## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e86ea20.h
src/client/features/render/native/helpers/sub_e86ea20.cpp

## LIFTCHECK
GATE OK 0xE86EA20
LIFTCHECK OK 0xe86ea20

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_e86ea20 lifted to src/client/features/render/native/helpers/sub_e86ea20.cpp with header sub_e86ea20.h. The function searches byte dl in the range [self->f20, self->f28) via binary search, validates an index into the vtable-derived table at self->f38/f40, then allocates/copies a 0x1C-byte block through the allocator interface at gameData(0x1233E1A8) using the guarded indirect call target held in RAX (vtable[1], the 0xF99FFA0 CFG slot target), maintaining a small block list (rsi object with f0/f8/f10/f18) and using sub_e86eef0 for bounded searches, sub_568db90 for block linking, native::sub_eec6de0 (memmove) for block compaction, sub_9bc830 for fallback allocation, and the data-slot fail handler at 0xF9A8C78 followed by sub_1166e0/sub_75740 on exhaustion. Calls to sub_e935700 are corruption/poison handlers. All call targets resolved; no unresolved calls.

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bcd4d20.h
src/client/features/render/native/helpers/sub_bcd4d20.cpp

## LIFTCHECK
GATE OK 0xBCD4D20

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bcd4d20.cpp, with the offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bcd4d20.h.

## DECISIONS
- The callee at 0xbcd5043 (sub_9bc830) receives rcx = the r14 register value (rbx + 0x27 on the alloc-failure path), not the allocator object pointer; the original lift wrongly passed rcx_g (fixed).
- Calls to qword ptr [0xF99FFA0] go through the vtable slot +8 of the object at native::gameData<uintptr_t>(0x1233E1A8), object in RCX then size; calls to qword ptr [0xF9A8C78] go through that data slot with zeroed args.
- sub_e935700 and sub_9bc830 are declared extern "C" style as sub_<rva> direct calls per the callee list; sub_8db490 is called through its lifted native symbol.
- The block copy moves each marked source block into the destination block at rcx-0x80 and sets the mark byte at rcx; source pointers/lens are zeroed and reset to {0, 0xF}.

CLOSES? YES

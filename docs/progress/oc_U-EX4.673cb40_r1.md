## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_673cb40.h
src/client/features/render/native/helpers/sub_673cb40.cpp
docs/functions/673cb40.md

## LIFTCHECK
GATE OK 0x673CB40

## UNRESOLVED CALL
none

## Reversed source (complete)

- Signature: `void sub_673cb40(void* self)` — no return value computed; `rax` indeterminate at `ret` (0x673cc65).
- `self` (RCX) copied to RSI; accessed as byte-offset struct: +0x178 typeFlag (==3 to proceed), +0x170 refcountedObj, +0x148 arrayStart, +0x150 arrayEnd, +0x130 bufferFlag (==1 to clean buffer), +0xF0 buffer begin (address taken), +0x100 buffer end.
- Releases refcounted object at +0x170: lock-dec +8, if zero call vfptr[0] (destroy) via [0xF99FFA0], lock-dec +0xC, if zero call vfptr[8] (dealloc) via [0xF99FFA0].
- Loops array [+0x148, +0x150) stride 0x28: for each element with byte+0x18 == 2, releases item object at +0x8 with same destroy/dealloc sequence via [0xF99FFA0].
- Clears array region [+0x148, +0x160) to zero (movups + qword store).
- If byte+0x130 == 1: buffer cleanup at &self+0xF0 — compute size = end - begin; if size >= 0x1000, validate block header (delta < 0x20 else fail path), call sub_e935700(deallocArg) via native symbol, then clear [+0xF0, +0x108) to zero.
- Fail path (heap corruption at 0x673cc66): call qword ptr [0xF9A8C78] with 4 zero args, then int3 (noreturn).
- No null guards or SEH beyond the conditional branches present in the original.

CLOSES? YES

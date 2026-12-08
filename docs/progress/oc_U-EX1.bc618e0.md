## NEXT
DONE 2026-12-08: behaviour fix verified (equiv SAME); LIFTCHECK OK.

## WHAT WAS WRONG (reopened item)

The lift had two real defects, both invisible to liftcheck:

1. `InnerObj` layout in `sub_bc618e0.h` was wrong. The first pad was 0x800
   bytes short, so the compiler addressed `entryArray` at +0xDC4FE0 (not
   +0xDC57E0) and `atomicCounter` at +0xDC4FE8 (not +0xDC57E8); the following
   pad sizes were also inverted, so every later field was misplaced. The
   reported equiv diff (`original makes 1 calls, lift 0`, input 0 wide) was
   exactly this: the original read a saturated counter at the real offset and
   took the overflow path (1 call to sub_bc60d10), while the lift read a
   different fuzzed value at the wrong offset, entered the main body, loaded
   `entryArray[index]` from the wrong address and faulted. [V: equiv trace]
2. The stack-cookie check compared `security_cookie()` with
   `cookie` instead of `security_cookie() ^ &cookie`, so the fast path always
   took the failure branch (matches the sibling sub_bc61560 mistake; fixed
   after sub_bc76380's correct shape).

Also corrected while re-deriving every statement from the listing:

- `Item+0xE0` is written as a 16-bit store (`mov [rsi+0xE0],ax`), not a dword.
- `Item+0xC0 = *(u64*)(Item+0x694)` is an 8-byte load/store, not a u32 copy.
- The per-view counter increment is `lock xadd` (`_InterlockedExchangeAdd`),
  not a plain read/add.
- The shared_ptr-style release nests the weak decrement inside the strong
  decrement (`jne` at 0xbc61c21 skips both), and the refcounted object's vtable
  slots take only `this`.
- The allocator free loop reloads the allocator and its vtable slot every
  iteration and zeroes the full 0x10-byte SideEntry with a 16-byte store.
- Globals are read through `RewriteRegistry::imageBase()+rva`
  (0x1230A0C0 cookie, 0x12ADF800 allocator, 0x12AE1748 context, 0xF441420
  constant vector), never the exe file value.

ABI: 8 pushes + `sub rsp,0x68`; args a4/a5 are read at [rsp+0xD0]/[rsp+0xD8]
(entry [rsp+0x28]/[rsp+0x30]) and are in the signature.

## FILES

- docs/functions/bc618e0.md (signature, register map, struct fields, open
  questions and the complete reversed source replaced with the real one)
- src/client/features/render/native/bgfx/sub_bc618e0.h (rewritten: correct
  InnerObj layout, Vec16, refcounted object, globals via imageBase, asserts)
- src/client/features/render/native/bgfx/sub_bc618e0.cpp (rewritten body)
- docs/progress/oc_U-EX1.bc618e0.md (this file)

## VERIFICATION

python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bc618e0.cpp
  -> src/client/features/render/native/bgfx/sub_bc618e0.cpp: OK (syntax)

python tools/ctx/equiv.py bc618e0 --trials 1
  -> EQUIV SAME 0xbc618e0 cov 18% inputs 1/1 wide

python tools/ctx/equiv.py bc618e0   (default trials)
  -> EQUIV SAME 0xbc618e0 cov 81% inputs 12/30 wide

## LIFTCHECK

LIFTCHECK OK 0xbc618e0

## UNRESOLVED CALL

none

CLOSES? YES

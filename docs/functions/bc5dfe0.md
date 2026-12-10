# Dossier: sub_bc5dfe0 (0xbc5dfe0, size 0x110, 1.26.62.01)

## Range
[0xbc5dfe0, 0xbc5e0f0) — 0x110 bytes. Source: docs/progress/listings/bc5dfe0_range.txt (rdis dis output, every instruction cited).

## Signature (x64 Microsoft ABI)
`void sub_bc5dfe0(void* a0 /*rcx*/)` — returns void.
- RCX = a0 (container object): a0+0x08 ptr (old base), a0+0x10 refcounted object ptr, a0+0x30 u8 flag.
- RDX/R8/R9 not read at entry (all set internally). No 5th+ stack parameters (sub rsp,0x30; no [rsp+X] entry-param reads).
- No null guards, no SEH: none exist in the original.

## Calls (verbatim)
- 0xbc5e01b  call qword ptr [0xF99FFA0] — indirect via compiler guard; target = RAX = vtable[1] of allocator interface g=*(imageBase()+0x1233E1A8): `allocFn(g, 0x30)` -> allocated block r14.
- 0xbc5e08c  call 0xBC5EE70 — sub_bc5ee70(rdi=r14+0x10, rdx=count, r8=rbx+8, r9=rbx+0x10) (lift set callee X1.bc5ee70).
- 0xbc5e0b6  call qword ptr [0xF99FFA0] — vtable[0](oldObj) destructor (old a0+0x10).
- 0xbc5e0cc  call qword ptr [0xF99FFA0] — vtable[1](oldObj) deallocator.
- 0xbc5e0e6  call 0x9BC830 — boundary alloc (class alloc, docs/data/native_boundary.tsv line 149), [[noreturn]] OOM path.

## Reversed source (complete)
See src/client/features/render/native/bgfx/sub_bc5dfe0.cpp (LIFT marker first line; every block cites `// 0xA..0xB`; verbatim call quotes in the `#if 0` block; body matches the listing instruction-for-instruction in effect).

## Struct fields touched
- SubBc5dfe0Block (r14 block, sizeof 0x30): +0x00 vtable [W], +0x08 f08 [W], +0x10 base [R/W], +0x18 end [W], +0x20 end2 [W], +0x28 endCap [W].
- SubBc5dfe0RefObj (old a0+0x10): +0x00 vtable [R], +0x08 strong u32 [R/W lock dec], +0x0C weak u32 [R/W lock dec].
- a0 container: +0x08 ptr [R/W], +0x10 obj ptr [R/W], +0x30 u8 flag [R at entry, W at exit].
- Globals [R]: data_1233e1a8 (allocator interface), data_f25cb70 (block vtable).

## Callees
- sub_bc5ee70 (0xbc5ee70): lift set, lifted, called via native symbol. [V]
- sub_9bc830 (0x9bc830): boundary alloc, [[noreturn]]. [V]
- vtable slots via guard [0xF99FFA0]: indirect targets are object vtable slots (never sub_eea6040 itself). [V]

## Open questions
None.

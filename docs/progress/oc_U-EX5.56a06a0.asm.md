## NEXT
DONE 2026-12-13. Whole-function lift assembled, gate and liftcheck pass.

## WHAT CHANGED
- `sky_probe_deferred_shading.cpp`: replaced the vendor-slot helper (which read
  the loader slot at 0xF99FFA0) with the two shapes the exe actually calls:
  allocator sites load the allocator object from `[0x1233E1A8]` and call its
  vtable slot 1 as `fn(obj, size)`; heap frees go through the boundary
  `sub_e935700(p, size)` / `(h, size+0x27)` on the large-block path.
- `sky_probe_deferred_shading.cpp`: the release path calls the vtable slot of
  `*obj` directly (slots 0, 8, 0x10, 0x20) and keeps the second `+0xC` lock
  decrement inside the first `if`, as the exe's `jne` does.
- fixed the two compile errors: `boundary::sub_e86b370` became the lift-set
  `sub_e86b370` (line 241), and `sub_130ee0` is now called with its real four
  arguments (self, arg2, arg3, arg4) as declared in
  `src/client/features/render/native/helpers/sub_130ee0.h` (line 289).
- `sky_probe_deferred_shading.h`: removed `kFreeSlotRva` (0xF99FFA0) in favour
  of `kAllocatorSlotRva = 0x1233E1A8`; corrected the `sub_130ee0` declaration
  to four parameters. Layout constants and `static_assert`s unchanged.
- `docs/functions/56a06a0.md`: the erroneous "Indirect via Data Slot" block was
  replaced by the guard-dispatch description, the old chunk-window section was
  removed, and "Reversed source (complete)" now documents the final single
  function, its helper semantics and the address coverage; verification
  records both gate lines.

## FILES
src/client/features/render/native/passes/sky_probe_deferred_shading.cpp
src/client/features/render/native/passes/sky_probe_deferred_shading.h
docs/functions/56a06a0.md
docs/progress/oc_U-EX5.56a06a0.asm.md

## LIFTCHECK
LIFTCHECK OK 0x56a06a0

## GATE
GATE OK 0x56A06A0

## UNRESOLVED CALL
none

## PROOF (verbatim disassembly)
```
0x56a06b1  call 0xE9E7970
0x56a0b99  call 0xBC56990
0x56a0be3  call 0xE935700
0x56a1eb8  call qword ptr [0xF99FFA0]
0x56a2301  call 0x9BC830
0x56a241a  call 0x130EE0
```
The `call qword ptr [0xF99FFA0]` line is the guard thunk (`jmp rax`); the lift
calls the pointer loaded into RAX just before it and never reads the slot.

CLOSES? YES

## NEXT
DONE — U-EX2.e821120.c03 chunk lift complete (0xe8232a0..0xe82497a).

## SUMMARY
Lifted chunk 3/16 of `sub_e821120` (D3D12 draw executor, per-job item loop):
the bind-array inner body, texture paged-heap growth/zero-fill, texture-record
address resolution, per-texture release/update path, index-page record lookup,
draw-record heap growth, and branch-B texture-state emission.

New files:
- `src/client/features/render/native/d3d12/Chunk_e821120_c03.h`
- `src/client/features/render/native/d3d12/Chunk_e821120_c03.cpp`

The step carries the full x64 register file in `ChunkState_e821120_c03`
(rax..r15, xmm0..xmm15, 0x180 bytes) and hands the loop-exit path to
`sub_e82497a` via `Boundary`. All game addresses are rebased with
`imageBase()`; the `0xF99FFA0` control-flow-guard trampoline is modelled by
loading the target function pointer and calling it directly.

## FILES
- `docs/functions/e821120.md` — extended with `## Chunk map`,
  `## Chunk state`, and `## Reversed source (complete)`.
- `src/client/features/render/native/d3d12/Chunk_e821120_c03.h` — new.
- `src/client/features/render/native/d3d12/Chunk_e821120_c03.cpp` — new.
- `docs/progress/oc_U-EX2.e821120.c03.md` — this result file.

## LIFTCHECK
```
LIFTCHECK OK 0xe821120 0xe8232a0..0xe82497a
```

Coverage statement: every instruction in `0xe8232a0..0xe82497a` is inside a
cited range (the catch-all `0xe8232a0..0xe82497a` plus the per-block
sub-ranges in the body). The first instruction `0xe8232a0  mov eax,r10d` and
the last instruction `0xe824975  jmp 0xE8246E7` are quoted verbatim, and all
32 call instructions are quoted verbatim in the `.cpp` `#if 0` block.
`python tools/cppsyntax.py src/client/features/render/native/d3d12/Chunk_e821120_c03.cpp`
reports `OK (syntax)`.

## UNRESOLVED CALL
none

`0xebce430` is not an unresolved external: it is the 2-instruction CRT memset
tail thunk `movzx edx,dl; jmp 0xeec6ed0` and is called through `Boundary` as a
boundary-equivalent memset. `0xeec6ed0` is the CRT memset boundary.
`0xebce390` is the lifted `extern "C"` memcpy helper. `0xbc5f110`,
`0xe82d960`, `0xe835f00`, `0xe83aed0`, `0xe83abb0`, and `0xe83ace0` are
lift-set callees. The `0xF99FFA0` sites are indirect vtable/allocator calls,
not calls to `sub_eea6040` as a function; the lift invokes the loaded target.

CLOSES? YES

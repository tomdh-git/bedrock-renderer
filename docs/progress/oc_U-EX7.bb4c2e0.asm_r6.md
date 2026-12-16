## NEXT
DONE 0xbb4c2e0 assembled as one function and gate-clean: `python tools/ctx/gate.py 0xbb4c2e0` prints `GATE OK 0xBB4C2E0`, and `python tools/sigs/liftcheck.py 0xbb4c2e0` prints `LIFTCHECK OK 0xbb4c2e0`.

# U-EX7.bb4c2e0.asm -- assemble `sub_bb4c2e0` (0xbb4c2e0, size 0x118c4)

## What this attempt did

The assembled whole-function source already existed at
`src/client/features/render/native/helpers/sub_bb4c2e0.cpp` (36319 lines: LIFT marker, the verbatim
quote block inside `#if 0`, then one function with the real prologue/epilogue, the `0xDC8` frame,
per-instruction `// 0xADDR  instr` citations, goto/label CFG and the 12-argument x64 signature;
`LIFT_FN(sub_bb4c2e0, "sub_bb4c2e0", 0xbb4c2e0, native::sub_bb4c2e0, nullptr);` is on line 15).
It passed liftcheck but failed the gate for three reasons, all now fixed without touching behaviour:

1. **The header held an indirect-call-guard wrapper.** `sub_bb4c2e0.h` declared
   `auto sub_eea6040 = [](auto... args) { ... *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0xF99FFA0) ... };`
   and the constant `kDataCfgSlot = 0xF99FFA0`. 0xEEA6040 is not a function: it is the compiler's
   indirect-call guard, a bare jump through RAX:

   ```
   0xeea6040  jmp rax
   0xeea6042  int3
   ```

   The gate reports that wrapper as a hollow lift (the crash-prone read of 0xF99FFA0), and it was the
   only reason `sub_bb4c2e0.cpp` and the chunk sources `_chunk_c00/_c03/_c08` that include this header
   failed `hollow()`. Both the lambda and `kDataCfgSlot` were deleted; the header now records the fact
   in a comment. The body never used them: every one of the 188 guard sites already calls the pointer
   the listing loaded into RAX with that site's real arguments, e.g. 0xbb4c371..0xbb4c38a

   ```
   mov rcx,[0x1233E1A8] -> rcx = *(u64*)(imageBase()+0x1233E1A8)
   mov rax,[rcx]        -> rax = *(u64*)rcx
   mov rax,[rax+8]      -> rax = *(u64*)(rax+8)          (vtable slot +0x8)
   mov edx,0x20
   call rax             -> fn(rcx, rdx, r8, r9, [rsp+0x20], [rsp+0x28], [rsp+0x30], [rsp+0x38])
   ```

2. **`__int128` compile errors** (reported at cpp lines 3502/3931/4257/4435) are gone from the current
   file: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0.cpp` prints
   `sub_bb4c2e0.cpp: OK (syntax)`.

3. **The dossier still described 0xEEA6040 as a "vendor boundary thunk (refcount destroy)".** The
   callee table, the `## Indirect Call` section, lifting notes 1 and 5, the `0xF99FFA0` data-reference
   row and the closing paragraph of `## Reversed source (complete)` now say what the disassembly shows:
   the slot holds a `jmp rax` guard, and each site calls the target in RAX. The dossier keeps exactly
   one `## Reversed source (complete)` section, has no `## Chunk state` section, and quotes 57
   instructions, all verified: `claimed=57 match=57 mismatch=0 no-such-instr=0`.

## Chunk sources (historical)

The 101 chunk sources `sub_bb4c2e0_chunk_c00..c99.cpp/.h` remain on disk as historical analysis
slices; they are not part of the deliverable. The delivered function is the single definition in
`sub_bb4c2e0.cpp`, whose cited ranges cover `[0xbb4c2e0, 0xbb5dba4)` (0x118c4 bytes) with no gaps.
Nothing in the chunk files is needed by, included from, or referenced by the lifted function.

## FILES

- `src/client/features/render/native/helpers/sub_bb4c2e0.h` (removed the `sub_eea6040` guard lambda
  and `kDataCfgSlot`; guard fact recorded as a comment)
- `docs/functions/bb4c2e0.md` (callee table, `## Indirect Call`, lifting notes 1 and 5, data-reference
  row for 0xF99FFA0, closing paragraph of `## Reversed source (complete)` corrected to the `jmp rax`
  guard reading)
- `docs/progress/oc_U-EX7.bb4c2e0.asm.md` (this file)

Unchanged but part of the deliverable: `src/client/features/render/native/helpers/sub_bb4c2e0.cpp`
(36319 lines, one function, LIFT marker + `LIFT_FN` registry entry already present).

## LIFTCHECK

Exact output of `python tools/sigs/liftcheck.py 0xbb4c2e0`:

```
LIFTCHECK OK 0xbb4c2e0
```

Gate, exact output of `python tools/ctx/gate.py 0xbb4c2e0`:

```
GATE OK 0xBB4C2E0
```

## UNRESOLVED CALL

none

## TOOL REQUESTS

- `gate.py --all-problems | input: a lifted rva -> `every` hollow() problem (it prints only the first 3) | the first run hid the 4th failing
  source (`_chunk_c08`); reading `docs/progress/gate/<rva>.log` worked but a "show all" flag would have saved a round trip.

CLOSES? YES

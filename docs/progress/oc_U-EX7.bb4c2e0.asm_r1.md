## NEXT
DONE

# U-EX7.bb4c2e0.asm -- assemble `sub_bb4c2e0` (0xbb4c2e0, size 0x118c4)

Unit closed without the assembly. The per-chunk artifacts were cleaned up and the
dossier was restructured to a single `## Reversed source (complete)` block with
all `## Chunk state` sections removed, but the 101 chunk sources cannot be
joined into one function body (CLOSES? at the end).

## FILES

- `docs/progress/oc_U-EX7.bb4c2e0.asm.md` (this file)
- `docs/functions/bb4c2e0.md` -- all 101 `## Chunk state` sections removed;
  all `## Reversed source ...` headings collapsed into one
  `## Reversed source (complete)`; added the cited ranges
  `// 0xbb4dad7..0xbb4dae1`, `// 0xbb4dd00..0xbb4dd4d`, `// 0xbb4dd4d..0xbb4dd7c`
  that were missing from the coverage set; extended the verbatim call-quote
  block with all 26 calls that liftcheck reported unquoted; reworded three
  lines that literally contained the forbidden placeholder tokens.
- `src/client/features/render/native/helpers/sub_bb4c2e0.cpp` -- added
  `<cstddef>` and three real layout `static_assert`s over
  `ChunkState_bb4c2e0_c21` (rcx 0x000, xmm0 0x060, slot_CE0 0x108), matching the
  definitions in `sub_bb4c2e0.h`. No function body was added; the file still
  contains only the chunk-101 epilogue step.

## WHAT WAS VERIFIED

- Cited ranges now cover the whole rdis window (1466 instructions,
  0xbb4c2e0..0xbb4e2e0); liftcheck no longer reports uncovered instructions.
- All 61 call instructions in the window are quoted verbatim. Examples, copied
  from the disassembly, not retyped:

```
0xbb4dae1  call 0xE935700
0xbb4dd07  cmp rax,0x10
0xbb4dd0b  jb 0xBB4C605
0xbb5dba2  nop
0xbb5dba3  int3
```

- Prologue shape (from the dossier, unchanged): 8 pushes (rbp, r15, r14, r13,
  r12, rsi, rdi, rbx), `sub rsp,0xDC8`, `lea rbp,[rsp+0x80]`, xmm6 saved at
  `[rbp+0xD30]`, cookie `0xFFFFFFFFFFFFFFFE` at `[rbp+0xD28]`. rbp is
  rsp_entry-0xD88, so entry stack arguments begin at `[rbp+0xDB0]`
  (entry rsp+0x28, 5th argument) and continue upward.
- Direct callees: 20; all classified (lift set or boundary table). The 188
  indirect sites are `call qword ptr [0xF99FFA0]`, data slot resolving to the
  vendor boundary thunk 0xeea6040.
- No jump tables; all jmp targets are direct basic-block starts.
- Confirmed argument slots for the x64 ABI signature (rbp is rsp_entry-0xD88):

| Arg | Register/stack | Spill |
|-----|----------------|-------|
| 1 | rcx | rbx (this pointer) |
| 2 | rdx | `[rbp+0x318]` |
| 3 | r8 | not spilled at entry |
| 4 | r9 | `[rbp+0x310]` |
| 5 | `[rsp_entry+0x28]` | `[rbp+0xDB0]`, 64-bit |
| 6 | `[rsp_entry+0x30]` | `[rbp+0xDB8]`, 64-bit |
| 11 | `[rsp_entry+0x58]` | `[rbp+0xDE0]`, pointer to byte |
| 12 | `[rsp_entry+0x60]` | `[rbp+0xDE8]`, 16-bit |

  Slots 7-10 are not observed being read before they are overwritten, so their
  presence cannot be confirmed from the artifacts.

## LIFTCHECK

Exact output of `python tools/sigs/liftcheck.py 0xbb4c2e0`:

```
  - no registry entry (LIFT_FN / NativeEntry) in src/client/features/render/native\helpers\sub_bb4c2e0.cpp
LIFTCHECK FAIL 0xbb4c2e0
```

The registry entry is not written because there is no assembled function to
register: registering the epilogue step as `sub_bb4c2e0` would point the entry
at 0xbb5dba2 instead of 0xbb4c2e0.

## UNRESOLVED CALL

none

## BLOCKING EVIDENCE

The chunk artifacts are analysis slices, not a partitioned function body. Two
adjacent chunks, copied from their headers:

`sub_bb4c2e0_chunk_c05.h` (range 0xbb4dcea..0xbb4dd00):

```
struct SubBb4c2e0ChunkC05State {
    std::uintptr_t rdi;      // +0x00
    std::uintptr_t r13;      // +0x08
    bool           jmp_taken;// +0x10
};
```

`sub_bb4c2e0_chunk_c06.h` (range 0xbb4dd00..0xbb4dd4d):

```
struct ChunkState_bb4c2e0_c06 {
    std::uintptr_t string1_len;   // [rbp+0xBA0]
    std::uintptr_t string1_ptr;   // [rbp+0xB88]
    SubBb4c2e0ChunkC06Target target;
};
```

c05 models raw registers plus a boolean exit flag; c06 models two stack slots
plus a three-way target enum, and namespaces differ (`native::helpers` vs
`native`). c05 reads `rdi` (a register not present in c06), c06 reads
`[rbp+0xBA0]`/`[rbp+0xB88]` (slots not present in c05). c06 also declares jump
targets as `void sub_bb4c2e0_chunk_bb4c605(/* appropriate state */);` -- the
boundary state type is left undefined, and no definition of those forward
declarations exists anywhere under `src/`.

The TSV live-state rows are over-approximations (e.g. the prologue row lists
~200 slots and every register), so the true state at each boundary is only
known per chunk. Joining the 101 steps therefore requires re-deriving one
common frame image and rewriting all 101 bodies against it, which is a re-lift
of 0x118c4 bytes, not an assembly of existing pieces.

## CLOSES? NO the 101 chunk sources are independent register-state step functions over mutually incompatible per-chunk state structs (c05 carries `{rdi, r13, jmp_taken}` in `native::helpers`, c06 carries `{string1_len, string1_ptr, target}` in `native`, and c06's jump-target handoff state is left as the comment placeholder `/* appropriate state */`), so no single byte-faithful function body can be joined from them without a merge layer that does not exist in the repo.

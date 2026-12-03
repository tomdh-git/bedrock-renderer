## NEXT
DONE

## DONE

Lifted chunk c02 of sub_c25cd00 (range 0xc25e4f5..0xc25e8c6, size 0x3d1) as
static inline step function `chunk_c25cd00_c02(ChunkState_c25cd00& s)` in
`src/client/features/render/native/dragon/sub_c25cd00_c02.cpp` + `.h`.

Fidelity fixes applied this session:
- sub_c25c5c0 / sub_c25c820 return values captured into `eax` before `mov ebx,eax`
  (previously discarded; ebx would have used a stale eax).
- sub_6758660 first argument is `rcx` (state+1) instead of the stale switch tag.
- Added the previously missing `mov r14,[rbp+0x260]` (0xc25e783) before the
  `je short 0xc25e7b7` in the objB8 release block.
- Removed the `call_vfptr_slot` helper that read data slot 0xF99FFA0 (the
  compiler's jmp-rax guard) and the unused `release_object` helper; the
  virtual calls now dispatch through the value already loaded into `rax`
  (vfptr[N]), per the Dec-3 hard rule.

## FILES

- `src/client/features/render/native/dragon/sub_c25cd00_c02.h` (new) — chunk c02 header: forward-declares `sub_c25c5c0`, `sub_6758660`, `sub_6755b50` in 3-argument call-site form; declares `chunk_c25cd00_c02`.
- `src/client/features/render/native/dragon/sub_c25cd00_c02.cpp` (new) — LIFT marker `// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00`; CHUNK marker `// CHUNK 0xc25e4f5..0xc25e8c6`; full instruction-by-instruction translation with cited ranges; `LIFT_FN` registry entry; `#if 0` verbatim call quotes.
- `src/client/features/render/native/dragon/sub_c25cd00.h` (extended) — c02 frame slots and `ChunkState_c25cd00` (rax member, sizeof 0x340).
- `docs/functions/c25cd00.md` (extended) — c02 slots and reversed source block.

## LIFTCHECK

```
LIFTCHECK OK 0xc25cd00 0xc25e4f5..0xc25e8c6
```

## UNRESOLVED CALL

none — every call target in chunk c02 is in the lift set (`sub_c25c5c0`,
`sub_c25c820`, `sub_6758660`, `sub_6755b50`) or a boundary (`0x9BC830` alloc,
data slot `0xF99FFA0` = sub_eea6040 vendor thunk, dispatched via the rax value
loaded just before each `call qword ptr [0xF99FFA0]`). No UNRESOLVED CALL.

CLOSES? YES
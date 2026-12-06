## NEXT
DONE

## DONE

Lifted chunk c01 of sub_c25cd00 (range 0xc25cd80..0xc25e4f5, size 0x1775) as
static inline step function `chunk_c25cd00_c01(ChunkState_c25cd00& s)` in
`src/client/features/render/native/dragon/sub_c25cd00_c01.cpp` + `.h`.

The chunk is the type-dispatch body of the BgfxFrameBuilder: entered at
0xc25cd80 with `cmp cl,4` on the frame-state tag byte (`frame[0x40]`, a.k.a.
`[rbp+0x40]`), it decodes tags 0/1/3 and builds the per-type draw/desc payload
into the frame image (slots 0x130..0x270), then falls through / jumps into the
c02 entry 0xc25e4f5 (`xor eax,eax` at 0xc25e4f3) or, on the `ja 0xc25cd83`
path, into the c04 terminator 0xc25ea7e.

Fidelity fixes applied this session (draft completion + correctness):
- Restored ~20 instruction blocks that the prior draft cited by range only and
  left without bodies (liftcheck passed on the dossier/range comments alone):
  0xc25cfde, 0xc25dae4, 0xc25db10, 0xc25db19, 0xc25db38, 0xc25db42, 0xc25db80
  and their in-chunk jump targets, plus 13 missing `loc_*` labels
  (loc_c25cf40, c25d110, c25d530, c25d5ee, c25d95e, c25d9d0, c25d9ea, c25da4e,
  c25dd2b, c25e1f1, c25e4d4, c25e4db, c25deb0, c25dfb5).
- Fixed the `LIFT_FN` registry entry being emitted *outside* `namespace
  native::dragon` (it now sits before the namespace close, matching c02/c03),
  which made `chunk_c25cd00_c01` an undeclared identifier.
- Earlier compile fixes retained: AND constant 0xFFFFFFFFFFFFFFE0ull; register
  locals `edx/ecx/ebx/al/dl/sil/bl`; `static_cast<std::byte>` on byte stores;
  `_umul128` for the 64x64->128 multiply; 1-arg `sub_62f07f0` forward decl.

## FILES

- `src/client/features/render/native/dragon/sub_c25cd00_c01.h` (new) — chunk c01
  header: documents the c01 slot set (all within the existing
  `ChunkState_c25cd00::frame` image, addressed via `kSlot_c25cd00_*`; no new
  struct members); forward-declares the boundary/lift callees in call-site
  argument form; declares `chunk_c25cd00_c01`.
- `src/client/features/render/native/dragon/sub_c25cd00_c01.cpp` (new) — LIFT
  marker `// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00`; CHUNK marker
  `// CHUNK 0xc25cd80..0xc25e4f5`; instruction-by-instruction translation with
  cited `// 0xA..0xB` ranges; `LIFT_FN` registry entry; `#if 0` verbatim quotes.
- `src/client/features/render/native/dragon/sub_c25cd00.h` (extended) — c01 uses
  only slots already declared there (`ChunkState_c25cd00`, `kSlot_c25cd00_*`);
  no new members required.
- `docs/functions/c25cd00.md` (extended) — c01 slot/dispatch notes.

## LIFTCHECK

```
LIFTCHECK OK 0xc25cd00 0xc25cd80..0xc25e4f5
```

## UNRESOLVED CALL

Two call targets in chunk c01 are import thunks that appear in neither the lift
set nor `docs/data/native_boundary.tsv`; no wrapper was invented and they are
NOT emulated in source (reported here only):

- `0xc25d18b  call 0xEEC5870`  (jmp qword ptr [0xF9A75A0])
- `0xc25d1be  call 0xEEC5860`  (jmp qword ptr [0xF9A7570])

Every other call target in the chunk is in the lift set
(`sub_c25c5c0`, `sub_c25c820`, `sub_62f07f0`, ...) or a boundary thunk
(data slot `0xF99FFA0`, CRT/alloc, etc.).

CLOSES? YES
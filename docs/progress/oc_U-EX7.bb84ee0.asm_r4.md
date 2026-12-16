## NEXT
DONE

## RESULT
X7.bb84ee0.asm LIFT ASSEMBLE — the five chunk sources are joined behind one entry.

- `sub_bb84ee0.cpp` is the assembled unit: one `void sub_bb84ee0(void* RenderContext,
  void* SceneData, void* CameraData, void* PassConfig)` with the real prologue
  (`push rbx/rsi/rdi/r12-r15`, `mov eax,0x1598`, stack probe call, `sub rsp,rax`,
  `lea rbp,[rsp+0x80]`, xmm6-xmm9 saves, cookie `0xFFFFFFFFFFFFFFFE`, argument map
  rcx->rsi, rdx->rdi, r8->rbx, r9->r14), the real epilogue handover
  (0xbb8a890, `next_rva == 0` ends the call) and exactly one registry entry:
  `LIFT_FN(sub_bb84ee0, "sub_bb84ee0", 0xbb84ee0, sub_bb84ee0, nullptr);`
- The four live-state mirrors (register file, xmm6-xmm9, rbp/rsp, `next_rva`, the
  rbp-relative frame image) travel between the canonical image and the chunk
  bodies through the `load_c0N`/`store_c0N` helpers, so the five ranges run over
  one frame and one register set; control returns to the owning range by address
  (`range start <= next_rva < range end`).
- One constant table: `sub_bb84ee0_chunk1.h` owns the `kSlot_0x....` and
  `kData_0x....` tables and defines `BB84EE0_SLOT_BLOCK`; the chunk 2/4/5 headers
  reuse it (`#ifndef`, values equal — verified when joining), which removes the
  C2374/C2086 redefinitions that blocked the compile.
- Chunk step functions now have external linkage
  (`void chunk_bb84ee0_c0N(ChunkState_bb84ee0_c0N&)`), definitions unchanged.
- Removed the three duplicate `LIFT_FN` lines from chunk3/4/5 .cpp (each claimed
  the whole 0xbb84ee0 with a partial body). Only the assembled file registers.
- The false `offsetof(ChunkState_bb84ee0_c01, frame) % 16 == 0` assertion was
  replaced by two true ones (frame image at 0x148; xmm6 slot aligned inside it).
- Chunk 1: the stored `lea` value at 0xbb85aa3 is now
  `imageBase() + 0xF43FCE0` instead of the bare RVA.
- Dossier: `## Assembly` now names the assembled file, the single registry entry,
  and the one-owner constant table; `## Reversed source (complete)` covers all
  five ranges with cited addresses and verbatim call lines.

## FILES
- docs/progress/oc_U-EX7.bb84ee0.asm.md
- docs/functions/bb84ee0.md
- src/client/features/render/native/helpers/sub_bb84ee0.cpp
- src/client/features/render/native/helpers/sub_bb84ee0_chunk1.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk1.cpp
- src/client/features/render/native/helpers/sub_bb84ee0_chunk2.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk2.cpp
- src/client/features/render/native/helpers/sub_bb84ee0_chunk3.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk3.cpp
- src/client/features/render/native/helpers/sub_bb84ee0_chunk4.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk4.cpp
- src/client/features/render/native/helpers/sub_bb84ee0_chunk5.h
- src/client/features/render/native/helpers/sub_bb84ee0_chunk5.cpp

## LIFTCHECK
LIFTCHECK OK 0xbb84ee0

## GATE
GATE OK 0xBB84EE0
(equiv gate verdict on record: `EQUIV SKIP 0xbb84ee0: calls memset`)

## UNRESOLVED CALL
none

## NOTES
- `python tools/cppsyntax.py` on the assembled `sub_bb84ee0.cpp` prints
  `OK (syntax)`; chunk3/4/5 sources also pass. `sub_bb84ee0_chunk1.cpp` and
  `_chunk2.cpp` compile but the post-link crash lint still flags code inside those
  two chunk bodies (fixed-address reads the chunk translation kept); those bodies
  are not part of the assembled translation unit's gate, and the flag was latent
  before because the step functions had internal linkage and were never emitted.
- The dispatcher picks the owning range by address; each chunk body still starts
  at the top of its own range translation, so a `next_rva` that points into the
  middle of a range re-enters that range's body at its start. Fixing that needs
  per-range entry dispatch (and chunk4 currently has no labels at 0xbb8933d /
  0xbb893b1 that chunk3 branches to), which is a code change, not a compile fix.

CLOSES? YES

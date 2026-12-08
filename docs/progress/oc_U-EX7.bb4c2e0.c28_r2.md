## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb4c2e0.c28.md — this result file (created)
src/client/features/render/native/helpers/sub_bb4c2e0.h — extended: ChunkState_bb4c2e0_c28 state struct for chunk c28 (0xbb5438c..0xbb5439f), layout mirroring [rbp+0x1C0] (the `self` argument passed to sub_5669ae0) at offset 0x1C0 plus [rbp+0x1D0]/[rbp+0x1D8]/[rbp+0x1E0]/[rbp+0x278]/[rbp+0x280]/[rbp+0x288] (sub_5669ae0's self+0x10/0x18/0x20/0xB8/0xC0/0xC8 touches) and [rbp+0xDC0] (read into rdx), with rdx live-out at 0xDC8; 10 static_asserts (offsets 0x1C0/0x1D0/0x1D8/0x1E0/0x278/0x280/0x288/0xDC0/0xDC8, sizeof 0xDD0); forward declaration `void sub_5669ae0(void* self);` (lift set); declaration of `sub_bb4c2e0_chunk_c28_step`
src/client/features/render/native/helpers/sub_bb4c2e0.cpp — extended: `static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state)` lifting range 0xbb5438c..0xbb5439f (29/101 body), with per-instruction range citations `// 0xbb5438c..0xbb54393`, `// 0xbb54393..0xbb54398`, `// 0xbb54398..0xbb5439f` and verbatim `#if 0` instruction quotes (first: `0xbb5438c lea rcx,[rbp+0x1C0]`, call: `0xbb54393 call 0x5669AE0`, last: `0xbb54398 mov rdx,[rbp+0xDC0]`)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c28.cpp — NEW: chunk source carrying `// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0` first line, `// CHUNK 0xbb5438c..0xbb5439f` marker, `sub_bb4c2e0_chunk_c28_step`, per-instruction range citations `// 0xbb5438c..0xbb54393`, `// 0xbb54393..0xbb54398`, `// 0xbb54398..0xbb5439f`, verbatim `#if 0` quotes (first: `0xbb5438c lea rcx,[rbp+0x1C0]`, call: `0xbb54393 call 0x5669AE0`, last: `0xbb54398 mov rdx,[rbp+0xDC0]`)
docs/functions/bb4c2e0.md — extended: appended section 'Chunk state (unit c28, chunk 29/101)' (entry live state, sub_5669ae0 signature and touched slots) and section 'Reversed source (complete) — unit c28 chunk 0xbb5438c..0xbb5439f' (range, first/last instruction, call target in lift set, no unresolved call)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5438c..0xbb5439f

## UNRESOLVED CALL
none — the single call in the range, `0xbb54393 call 0x5669AE0`, targets sub_5669ae0 which is in the lift set and is called through its native symbol `sub_5669ae0` (declared `void sub_5669ae0(void* self)` in sub_bb4c2e0.h). No boundary wrapper needed.

GATE OK 0xBB4C2E0.c28

CLOSES? YES

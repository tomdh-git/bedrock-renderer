## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb4c2e0.c28.md — this result file (created/updated)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c28.h — NEW: chunk state struct ChunkState_bb4c2e0_c28 for range 0xbb5438c..0xbb5439f, layout mirroring [rbp+0x1C0]..[rbp+0xDC8], 10 static_asserts (offsets 0x1C0/0x1D0/0x1D8/0x1E0/0x278/0x280/0x288/0xDC0/0xDC8, sizeof 0xDD0), forward declaration void sub_5669ae0(void* self) in namespace native::helpers, declaration of sub_bb4c2e0_chunk_c28_step
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c28.cpp — NEW: chunk source carrying `// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0` first line, `sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state)` lifting range 0xbb5438c..0xbb5439f (29/101 body), per-instruction range citations `// 0xbb5438c..0xbb54393`, `// 0xbb54393..0xbb54398`, `// 0xbb54398..0xbb5439f`, verbatim `#if 0` instruction quotes (first: `0xbb5438c lea rcx,[rbp+0x1C0]`, call: `0xbb54393 call 0x5669AE0`, last: `0xbb54398 mov rdx,[rbp+0xDC0]`)
docs/functions/bb4c2e0.md — extended: appended sections '## Chunk state (unit c28)' and '## Reversed source (complete) - unit c28'

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5438c..0xbb5439f — whole chunk range cited (// 0xbb5438c..0xbb54393, // 0xbb54393..0xbb54398, // 0xbb54398..0xbb5439f), every call quoted verbatim (`0xbb54393 call 0x5669AE0` -> sub_5669ae0 in lift set), first instruction quoted (`0xbb5438c lea rcx,[rbp+0x1C0]`), last instruction quoted (`0xbb54398 mov rdx,[rbp+0xDC0]`), chunk source compiles against declared chunk state (ChunkState_bb4c2e0_c28 in namespace native::helpers, sub_5669ae0 declared in same namespace via sub_5669ae0.h, static_asserts verify all offsets)

## UNRESOLVED CALL
none — the single call in the range, `0xbb54393 call 0x5669AE0`, targets sub_5669ae0 which is in the lift set and is called through its native symbol `sub_5669ae0(void* self)` declared in sub_5669ae0.h. No boundary wrapper needed.

CLOSES? YES

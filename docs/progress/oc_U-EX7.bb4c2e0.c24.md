## NEXT
DONE — chunk 25/101 of sub_bb4c2e0 (0xbb5427f..0xbb54290) lifted, cited, syntax-checked and range-liftchecked.

## UNIT
U-EX7.bb4c2e0.c24 — sub_bb4c2e0 part 25/101, range 0xbb5427f..0xbb54290 (17 bytes, 5 instructions).

## RESULT
Chunk lifted as `static inline void sub_bb4c2e0_chunk_c24_step(ChunkState_bb4c2e0_c24&)`:
`0xbb5427f  mov rcx,rbx` ; `0xbb54282  call 0x9BC830` (sub_9bc830, native_boundary.tsv class `alloc`) ; `0xbb54287  nop` ; `0xbb54288  xor r14d,r14d` ; `0xbb5428b  jmp 0xBB5361A` (join inside chunk 0xbb529e2..0xbb541dd; its next instruction is `mov [rbp+0xC30],r14`).
Chunk state: rbx (read, arg1 of sub_9bc830), r14 (written to 0, live out to 0xbb5361a). Layout asserts in the header (rbx +0x00, r14 +0x08, sizeof 0x10).

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.h (new)
- docs/functions/bb4c2e0.md (extended: 'Chunk state (unit c24, chunk 25/101)' and 'Reversed source (complete) — unit c24 chunk 0xbb5427f..0xbb54290')
- docs/progress/oc_U-EX7.bb4c2e0.c24.md (this file)

## LIFTCHECK
Coverage statement for the chunk (liftcheck only runs on the assembled function):
- Range [0xbb5427f, 0xbb54290) is fully covered, instruction by instruction, in sub_bb4c2e0_chunk_c24.cpp and in the dossier's 'Reversed source (complete)' section: 0xbb5427f..0xbb54288 body and 0xbb5428b jmp.
- First instruction quoted: `0xbb5427f  mov rcx,rbx`
- Last instruction quoted:  `0xbb5428b  jmp 0xBB5361A`
- Call quoted verbatim:     `0xbb54282  call 0x9BC830`
- No instruction in the range is untranslated; all five appear as plain quotes in the cpp `#if 0 ... #endif` block.

Command output:
```
LIFTCHECK OK 0xbb4c2e0 0xbb5427f..0xbb54290
```
Also: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.cpp` -> `OK (syntax)`; `python tools/sigs/verify_oc.py docs/functions/bb4c2e0.md` -> `claimed=111 match=111 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None | — | — | no helper script written; existing chunk workflow tools were sufficient.

CLOSES? YES

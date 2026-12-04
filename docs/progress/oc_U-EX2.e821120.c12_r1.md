## NEXT
DONE step 2: chunk 13/16 (0xe82a49e..0xe82b341) lifted, dossier updated, liftcheck OK.

## FILES
- src/client/features/render/native/d3d12/Chunk_e821120_c13.cpp (new)
- src/client/features/render/native/d3d12/Chunk_e821120_c13.h (new)
- docs/functions/e821120.md (appended "Chunk state - Chunk c13" and "Reversed source (complete) - Chunk 13")
- docs/progress/oc_U-EX2.e821120.c12.md (this result)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xe821120 0xe82a49e 0xe82b341`

Exact output:

    LIFTCHECK OK 0xe821120 0xe82a49e..0xe82b341

The chunk source carries the required markers (`// LIFT 0xe821120 size 0xc3c3 ...`
on line 1 and `// CHUNK 0xe82a49e..0xe82b341` on line 2), cites every block with
`// 0xA..0xB`, and quotes every call in the range verbatim in its `#if 0` block:
0xe82a4c4 call 0xEEC6ED0, 0xe82a4f2 call 0xEEC6EC0, and the eleven
0xe82a5xx..0xe82b336 call 0x47E8F0 sites. First instruction
`0xe82a49e  movzx eax,byte ptr [r14+0xF0]` and last instruction
`0xe82b33c  jmp 0xE82BEB4` are quoted as well.

## UNRESOLVED CALL
none

The three direct call targets in the range are:
- 0x47e8f0 - boundary (stl scratch grow, docs/data/native_boundary.tsv "stl"),
- 0xeec6ed0 - boundary (crt memset),
- 0xeec6ec0 - lift-set memcpy helper (helpers/sub_eec6ec0.h).
All out-of-range targets are jump continuations (entry points, not calls); they
are declared as `sub_<rva>(ChunkState_e821120_c13*)` in the .cpp for the
assembled function. `python tools/cppsyntax.py` compiles the file cleanly; its
link half reports those not-yet-lifted continuation entry points as undefined,
which is expected until the neighbouring chunks that own them are lifted.

CLOSES? YES

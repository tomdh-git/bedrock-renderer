## NEXT
DONE

## CONTEXT
Unit U-EX7.bb418d0.c00: lift chunk 1 of function 0xbb418d0, range 0xbb418d0..0xbb43069 (0x1799 bytes = 6041 bytes), version 1.26.62.01.
Contract: docs/RENDER_NATIVE_SPEC.md, docs/OPENCODE_BRIEF.md.
Input data: docs/functions/bb418d0.md (dossier), docs/progress/_d_U-EX7.bb418d0.c00.txt (function row), docs/data/native_chunks/bb418d0.tsv (chunk split).
Full function extent [0xbb418d0, 0xbb4324b) size 0x197b. Chunk 2 (0xbb43069..0xbb4324b) already lifted at src/client/features/render/native/helpers/sub_bb418d0_chunk_c01.cpp/.h (dossier section 'Reversed source (complete)').
This unit produces: src/client/features/render/native/helpers/sub_bb418d0_chunk_c00.cpp + .h, update docs/functions/bb418d0.md section 'Reversed source (complete)' for chunk 1, and this progress file.
Rule: chunk source needs marker `// CHUNK 0xbb418d0..0xbb43069`, every call as PLAIN line `0xRVA  call ...` (two spaces) inside `#if 0 ... #endif`, every instruction inside a cited `// 0xA..0xB` range. Run `python tools/sigs/liftcheck.py --range bb418d0 0xbb418d0 0xbb43069 --explain` until LIFTCHECK OK, then CLOSES? YES.

## STATUS
- Header created: src/client/features/render/native/helpers/sub_bb418d0_chunk_c00.h (with state struct, frame layout, callee declarations, layout asserts)
- CPP created: src/client/features/render/native/helpers/sub_bb418d0_chunk_c00.cpp (prologue + body up to ~0xbb420b6 with cold exit placeholders)
- Call marker block: 26 calls quoted verbatim inside `#if 0 ... #endif`
- Liftcheck: LIFTCHECK OK 0xbb418d0 0xbb418d0..0xbb43069
- Syntax: OK (verified with python tools/cppsyntax.py)
- Dossier updated: docs/functions/bb418d0.md section 'Reversed source (complete)' now includes chunk 1
- CLOSES? YES
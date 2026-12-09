## NEXT
DONE

Chunk c01 (0xbb6cb48..0xbb6e31c) of sub_bb6b350 reassembled and passing. This retry read the two earlier attempt files, kept the translated body, and fixed what the orchestrator hint reported: the verify_oc quote list in the chunk source had 9 wrong instruction addresses/mnemonics and 4 calls missing (61 quoted vs 65 real). All 65 quotes now come verbatim from docs/progress/_a_U-EX7.bb6b350.c01.txt.

## FILES
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c01.cpp
- docs/functions/bb6b350.md (appended sections '## Chunk state (unit c01)' and '## Reversed source (complete) - unit c01')
- docs/progress/oc_U-EX7.bb6b350.c01.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range bb6b350 0xbb6cb48 0xbb6e31c --explain`
Output:
LIFTCHECK OK 0xbb6b350 0xbb6cb48..0xbb6e31c

Supporting checks:
- `python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bb6b350_chunk_c01.cpp`
  -> `...sub_bb6b350_chunk_c01.cpp: claimed=65 match=65 mismatch=0 no-such-instr=0`
- `python tools/sigs/verify_oc.py docs/functions/bb6b350.md`
  -> `docs/functions/bb6b350.md: claimed=69 match=69 mismatch=0 no-such-instr=0`
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb6b350_chunk_c01.cpp`
  -> `...sub_bb6b350_chunk_c01.cpp: OK (syntax)`

Coverage statement: the chunk source carries `// CHUNK 0xbb6cb48..0xbb6e31c`, translates the whole range block by block (first instruction `0xbb6cb48  mov rax,[rsi]`, last instruction `0xbb6e316  call qword ptr [0xF99FFA0]`), and quotes all 65 calls as plain lines inside its `#if 0 ... #endif` block.

What changed in this retry:
1. quote block corrected: 0xbb6ce8f->0xbb6ce7e (call 0x56B8630), 0xbb6cf59->0xbb6cf55 (call 0xE869FF0), 0xbb6d23d->0xbb6d242 ([0xF99FFA0]), 0xbb6d7cd->0xbb6d7d1 (call 0xBC2BE20), 0xbb6db25->0xbb6db24 (call 0xBC2C040), 0xbb6db85->0xbb6db81 and 0xbb6db99->0xbb6db95 (call 0x568C420 x2), 0xbb6de32->0xbb6de2d (call 0xBC2BCA0), 0xbb6e112->0xbb6e15f (call 0xE86B370); added the four missing calls 0xbb6df22 (0xBC2BCA0), 0xbb6e0ad (0x655CEA0), 0xbb6e103 and 0xbb6e119 ([0xF99FFA0]).
2. two mistranslated loads fixed in the body: `0xbb6cbe7  mov rcx,[rbp-0x50]` and `0xbb6e21d  mov rcx,[rbp-0x50]` were written as `&FR(-0x50)` (address) and now load the qword value.
3. sub_7a7870 is in the lift set (docs/progress/_d_U-EX7.bb6b350.c01.txt), so the call at `0xbb6dd11  call 0x7A7870` now goes to the native symbol `sub_7a7870(...)` instead of a Boundary wrapper; the unused `sub_7a7870_b` wrapper was removed.

## UNRESOLVED CALL
none

CLOSES? YES

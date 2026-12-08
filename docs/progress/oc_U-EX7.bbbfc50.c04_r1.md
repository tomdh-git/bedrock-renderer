## NEXT
DONE

# U-EX7.bbbfc50.c04 — LIFT CHUNK sub_bbbfc50 part 5/8 range 0xbbc3a50..0xbbc4670

## FILES

Created:
- `src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp`
- `src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.h`

Changed:
- `docs/functions/bbbfc50.md` (added `### Chunk state (unit c04)` and the
  `### Chunk c04 (0xbbc3a50..0xbbc4670)` block map/call table inside the existing
  `## Reversed Source (complete)` section; analysis kept)

This result file:
- `docs/progress/oc_U-EX7.bbbfc50.c04.md`

## LIFTCHECK

Command: `python tools/sigs/liftcheck.py --range 0xbbbfc50 0xbbc3a50 0xbbc4670`

Exact output:

```text
LIFTCHECK OK 0xbbbfc50 0xbbc3a50..0xbbc4670
```

Coverage statement: every instruction start in `[0xbbc3a50, 0xbbc4670)` is cited by one of the
eight block ranges `0xbbc3a50..0xbbc3b55`, `0xbbc3b5a..0xbbc3bd9`, `0xbbc3bdf..0xbbc3c81`,
`0xbbc3c81..0xbbc3e1f`, `0xbbc3e1f..0xbbc3f44`, `0xbbc3f44..0xbbc3ff0`, `0xbbc4000..0xbbc4543`,
`0xbbc4543..0xbbc4666` in the chunk source, and every call in the range is quoted verbatim in the
plain-line `#if 0` block of that source. The chunk boundary is not instruction aligned: the range
begins inside the 6-byte `0xbbc3a4b jne 0xBBC319D` and the first decoded address is `0xbbc3a50`, while
the last instruction starting in the range is `0xbbc4666 mov qword ptr [rbp+0xE08],0x2F` (11 bytes,
through 0xbbc4671). Both first and last instructions are quoted verbatim.

Syntax: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp`
printed `OK (syntax)`.

## UNRESOLVED CALL

none

CLOSES? YES

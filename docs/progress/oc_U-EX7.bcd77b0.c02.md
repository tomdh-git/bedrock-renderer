## NEXT
DONE

## FILES
- `docs/functions/bcd77b0.md` — added `### Chunk c02 (0xbcda2a5..0xbcdab64)` under `## Reversed source (complete)` and the `## Chunk state` section.
- `src/client/features/render/native/helpers/sub_bcd77b0_chunk_c02.h` — state struct, offsets/static_asserts, boundary wrappers, lift-set forward declarations, frame and hash helpers.
- `src/client/features/render/native/helpers/sub_bcd77b0_chunk_c02.cpp` — chunk step function for all 13 cold entry fragments, verbatim call quotes, LIFT_FN registration.

## LIFTCHECK
Coverage statement for `X7.bcd77b0.c02 LIFT CHUNK sub_bcd77b0 part 3/3 range 0xbcda2a5..0xbcdab64`:
every instruction of [0xbcda2a5, 0xbcdab64) is covered by the five tiled
`// 0xSTART..0xEND` ranges in the .cpp (0xbcda2a5..0xbcda3ff, 0xbcda404..0xbcda557,
0xbcda558..0xbcda663, 0xbcda664..0xbcda7b9, 0xbcda7ba..0xbcdab64) plus the per-block
ranges; the first instruction 0xbcda2a5 and the last instruction 0xbcdab5f
(`jmp 0xBCD7A18`) are both cited. All 41 call instructions in the range are quoted
verbatim as plain `0xRVA  call target` lines inside the `#if 0` block.
`python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bcd77b0_chunk_c02.cpp`
printed: `claimed=41 match=41 mismatch=0 no-such-instr=0`.
`python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bcd77b0_chunk_c02.cpp`
printed: `OK (syntax)`. `python tools/sigs/liftcheck.py --range 0xbcd77b0 0xbcda2a5 0xbcdab64`
printed: `LIFTCHECK OK 0xbcd77b0 0xbcda2a5..0xbcdab64`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES

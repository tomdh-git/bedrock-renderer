## NEXT
DONE — chunk lifted, liftcheck --range OK, CLOSES? YES.

## FILES
- docs/progress/oc_U-EX7.4e36150.c01.md — this result file (created)
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.cpp — chunk c01 source: LIFT marker line 1, CHUNK marker line 2, full body1 translation with // 0xA..0xB range citations, verbatim call quotes in #if 0 block, gameData<std::uint64_t>(0x1233E1A8) rebased reads (was bare absolute 0x1233E1A8 dereferences)
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.h — existing header used unchanged (Sub_4e36150_Chunk1State chunk state, Sub_4e36150_FrameOffsets layout constants, static_assert, callee/boundary forward declarations)
- docs/functions/4e36150.md — extended: added '### Chunk c01 (0x4e3794c..0x4e39144) — body1 / main entity loop' to 'Reversed source (complete)' (existing analysis kept intact)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 4e36150 0x4e3794c 0x4e39144` → `LIFTCHECK OK 0x4e36150 0x4e3794c..0x4e39144`

## UNRESOLVED CALL
none — every one of the 32 calls in 0x4e3794c..0x4e39144 targets the lift set (sub_6c35d60, sub_4e6bb90, sub_4e3b020, sub_4e69370, sub_1eac280) or a boundary wrapper (sub_9bc830, sub_eec6de0, sub_e935700), or is `call qword ptr [0xF99FFA0]` whose target pointer is read from the slot at call time (sub_eea6040 per slot contents, not called by name — hard rule 12/2026-12-03).

## Verification notes
- Fixed liftcheck failures: rewrote the #if 0 block to exactly the 32 verbatim in-chunk call quotes (was missing 0x4e37a42/0x4e37ee6/0x4e38740/0x4e38ebe; had bogus quotes at 0x4e37a3e/0x4e37c48/0x4e37eec/0x4e3873d/0x4e38eec/0x4e38f54/0x4e390a3 and out-of-chunk quotes 0x4e3914b+); verify_oc mismatch at 0x4e390a3 (quoted call 0xeec6de0, real `jmp short 0x4e390b0`) resolved by removing that quote — 0x4e390a3 is covered by the // 0x4e3904a..0x4e390f1 range citation.
- cppsyntax.py: OK (syntax + linkcheck + crash rules, game-address rebase).
- No [?]/[I]/TODO/UNVERIFIED/stub in the chunk source; every instruction of the range inside a cited // 0xA..0xB range.

CLOSES? YES

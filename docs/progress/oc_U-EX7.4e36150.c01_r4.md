## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.4e36150.c01.md — this result file (created at step 1)
- docs/functions/4e36150.md — edited: fixed 5 bad verbatim call quotes in the 'Reversed source (complete)' Chunk c01 section (0x4e37a42 extra args, 0x4e37eec/0x4e38eec not-call addresses corrected to 0x4e37ee6/0x4e38ebe, 0x4e3897b/0x4e38a0e extra args). liftcheck --range verifies source + dossier together, so the dossier quotes must be verbatim too.
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.cpp — chunk c01 source, unchanged from proven r1/r2/r3: LIFT marker line 1, CHUNK marker `// CHUNK 0x4e3794c..0x4e39144` line 2, full body1 translation with // 0xA..0xB range citations, verbatim call quotes in #if 0 block, gameData rebased reads.
- src/client/features/render/native/helpers/sub_4e36150_chunk_c01.h — chunk state header, unchanged (Sub_4e36150_Chunk1State, Sub_4e36150_FrameOffsets layout constants, static_assert, callee/boundary forward declarations).

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 4e36150 0x4e3794c 0x4e39144` → `LIFTCHECK OK 0x4e36150 0x4e3794c..0x4e39144`

## UNRESOLVED CALL
none — every one of the 32 calls in 0x4e3794c..0x4e39144 targets the lift set (sub_6c35d60, sub_4e6bb90, sub_4e3b020, sub_4e69370, sub_1eac280 via forward-declared native symbols) or a boundary wrapper (sub_9bc830, sub_eec6de0, sub_e935700 via native::boundary::*), or is `call qword ptr [0xF99FFA0]` whose target pointer is read from the slot at call time (sub_eea6040 per slot contents, not called by name — hard rule 12/2026-12-03).

cppsyntax.py → OK (syntax). verify_oc on source + dossier: claimed=54 match=54 mismatch=0 no-such-instr=0. No [?]/[I]/TODO/UNVERIFIED/stub in the chunk source; every instruction of the range inside a cited // 0xA..0xB range; marker line `// CHUNK 0x4e3794c..0x4e39144` present; every call as plain `0xRVA  call ...` line inside the #if 0 block.

CLOSES? YES

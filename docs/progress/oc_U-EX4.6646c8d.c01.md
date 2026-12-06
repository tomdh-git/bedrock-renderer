## NEXT
DONE — chunk c01 lifted, liftcheck OK, CLOSES? YES.

Unit U-EX4.6646c8d.c01 — lift chunk 2/7 of sub_6646c8d, range 0x6648100..0x6649573 (body chunk), Minecraft Bedrock 1.26.62.01, into src/client/features/render/native/framebuilder/.

Source of truth: rdis disassembly of the exe (docs/progress/listing_p1.txt + docs/progress/listing_p2.txt, verbatim), NOT the dossier. Chunk plan: docs/data/native_chunks/6646c8d.tsv row 2 (body).

## FILES
- docs/progress/oc_U-EX4.6646c8d.c01.md (this file)
- src/client/features/render/native/framebuilder/sub_6646c8d_c02.cpp (// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d; // CHUNK 0x6648100..0x6649573; verbatim call quotes in #if 0..#endif; every instruction translated with // 0xA..0xB range citations; guard calls lifted as a call through the RAX value via GuardFn, never the 0xF99FFA0 slot)
- src/client/features/render/native/framebuilder/sub_6646c8d_c02.h (ChunkState_6646c8d_c02 layout + static_asserts corrected to the real MSVC layout — __m128i members at 0x80..0xC8, sizeof 0xD0; duplicate kC02Off170 definition removed; callee forward declarations + LIFT_FN)

## LIFTCHECK
`LIFTCHECK OK 0x6646c8d 0x6648100..0x6649573`

Command: `python tools/sigs/liftcheck.py --range 0x6646c8d 0x6648100 0x6649573`

## UNRESOLVED CALL = none
Every call target in the chunk is either a lift-set callee (native::sub_*), a boundary callee (native::boundary::sub_*), or a `call qword ptr [0xF99FFA0]` guard whose target is the RAX pointer at the call site (hard rule; not sub_eea6040). No call target is outside these categories.

## Verification notes
- cppsyntax.py: OK (syntax + linkcheck clean, crash check clean).
- First instruction cited: `0x6648102  call 0x66A0F60` (0x6648100 is mid-stream: the tail of c00's `lea r9,[rbp+0x130]`, which ends at 0x6648102; address 0x6648100 is covered by the `0x6648100..0x664822a` range citation). Last instruction cited: `0x664956c  movups [rbp+0x378],xmm1` (range end 0x6649573 exclusive).
- All 54 call instructions quoted verbatim as plain `0xRVA  call ...` lines inside the `#if 0 .. #endif` block of the .cpp.
- No [?]/[I]/TODO/UNVERIFIED/UNRESOLVED CALL tags in the source; no stubs; no skipped branches (out-of-chunk transfers are annotated with their target and returned, per the chunk step-function contract).
- Layout static_asserts present in the header (xmm0@0x80, xmm1@0x90, xmm2@0xA0, xmm3@0xB0, nextRva@0xC0, transfer@0xC8, sizeof==0xD0).

CLOSES? YES
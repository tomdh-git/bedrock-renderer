## NEXT
DONE — chunk c00 lifted, liftcheck OK, CLOSES? YES.

Unit U-EX4.6646c8d.c00 — lift chunk 1/7 of sub_6646c8d, range 0x6646c8d..0x6648100 (entry chunk), Minecraft Bedrock 1.26.62.01, into src/client/features/render/native/framebuilder/.

Source of truth: rdis disassembly of the exe (docs/progress/6646c8d_c00_listing.txt, verbatim), NOT the dossier. Chunk plan: docs/data/native_chunks/6646c8d.tsv line 1.

## FILES
- docs/progress/oc_U-EX4.6646c8d.c00.md (this file)
- src/client/features/render/native/framebuilder/sub_6646c8d_c00.cpp (NEW — // LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d; // CHUNK 0x6646c8d..0x6648100; verbatim call quotes in #if 0..#endif; every instruction translated with // 0xA..0xB range citations)
- src/client/features/render/native/framebuilder/sub_6646c8d_c00.h (NEW — ChunkState_6646c8d_c00 layout + static_asserts + callee forward declarations + LIFT_FN)
- docs/functions/6646c8d.md (extended: 'Chunk state' and 'Reversed source (complete)' sections for chunk c00; [I]/[?] tags stripped from the reversed-source block)

## LIFTCHECK
`LIFTCHECK OK 0x6646c8d 0x6646c8d..0x6648100`

Command: `python tools/sigs/liftcheck.py --range 0x6646c8d 0x6646c8d 0x6648100`

## UNRESOLVED CALL
none — every call target in the chunk is either a lift-set callee (native::sub_*), a boundary callee (native::boundary::sub_*), or a `call qword ptr [0xF99FFA0]` guard whose target is the RAX pointer at the call site (hard rule; not sub_eea6040). No call target is outside these categories.

## Verification notes
- cppsyntax.py: OK (syntax + linkcheck clean).
- First instruction cited: `0x6646c8d  mov [rbp+0x898],rbx`. Last instruction cited: `0x66480fb  lea r9,[rbp+0x130]` (chunk ends mid-instruction at 0x6648100).
- All 36 call instructions quoted verbatim as plain `0xRVA  call ...` lines inside the `#if 0 .. #endif` block of the .cpp.
- No [?]/[I]/TODO/UNVERIFIED/UNRESOLVED CALL tags in the source; no stubs; no skipped branches (out-of-chunk transfers are annotated with their target and returned, per the chunk step-function contract).
- Layout static_asserts present in the header (sizeof ChunkState==0xAB0, offsetof stk==0x78, frame image 0x9B8+0x80==0xA38).

CLOSES? YES

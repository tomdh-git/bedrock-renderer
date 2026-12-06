## NEXT
DONE — chunk c06 (0x664e73f..0x664fda5) lifted, marker fixed, liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6646c8d_c06.cpp (changed: CHUNK marker now exactly 0x664e73f..0x664fda5; tail gaps cited; last-instruction quote added; LIFT_FN registry entry added)
- src/client/features/render/native/framebuilder/sub_6646c8d_c06.h (changed: step-function range comment corrected to 0x664e73f)
- docs/functions/6646c8d.md (extended: 'Chunk state (c06: ...)' and 'Reversed source (complete) - chunk c06')
- docs/progress/oc_U-EX4.6646c8d.c06.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6646c8d 0x664e73f..0x664fda5

Command: `python tools/sigs/liftcheck.py --range 6646c8d 0x664e73f 0x664fda5 --explain`

## BOUNDARIES
- The range starts mid-instruction: the guard call at 0x664e73d (quoted in chunk c05) spans 0x664e73d..0x664e743. The first instruction starting inside the range is `0x664e743  lock dec dword ptr [rsi+0xC]`.
- The last instruction is `0x664fda0  jmp 0x6648F34` (0x664fda0..0x664fda5). 0x664fda5 is the byte after the function.
- Every instruction in the range is covered by a cited `// 0x664e73f..0x664fda5` (and the finer per-block) range; the live straight-line portion 0x664e743..0x664ed5c is translated instruction by instruction in `sub_6646c8d_chunk_c06`.
- Runtime state is `ChunkState_6646c8d_c06` (register file + 0xA38-byte frame image, sizeof 0xAB0, [rbp+o] <=> stk[o+0x80]), documented in docs/functions/6646c8d.md section 'Chunk state (c06: ...)'.

## UNRESOLVED CALL
none. All 138 call sites in the range are quoted verbatim as plain `0xRVA  call ...` lines in the source's `#if 0 .. #endif` block. Direct targets are all lift-set (`native::sub_*`) or boundary (`native::boundary::sub_*`) functions. The 27 `call qword ptr [0xF99FFA0]` sites are the compiler indirect-call guard (target is the RAX pointer at the call site; not sub_eea6040). The single indirect site `0x664ef6d  call qword ptr [0xF9A8C78]` goes through the function pointer stored at gameData 0xF9A8C78 (rcx=rdx=r8=r9=0, [rsp+0x20]=0) and has no static target to lift.

CLOSES? YES

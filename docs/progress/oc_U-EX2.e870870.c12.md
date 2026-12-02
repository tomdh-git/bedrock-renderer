## NEXT
DONE. Unit U-EX2.e870870.c12 complete: chunk 13/48 of Material::parseBody (0xe870870) range 0xe872147..0xe87214a lifted; liftcheck --range OK; cppsyntax OK; CLOSES? YES. Nothing to resume. (Full-function liftcheck/gate awaits the remaining chunks c00-c11, c13-c47 of 0xe870870; expected mid-stream, not a chunk blocker.)

UNIT: U-EX2.e870870.c12
GOAL: LIFT CHUNK Material::parseBody part 13/48 range 0xe872147..0xe87214a of function 0xe870870 (size 0x2d7a), per docs/RENDER_NATIVE_SPEC.md and docs/OPENCODE_BRIEF.md.
INPUTS READ: docs/functions/e870870.md (dossier), docs/progress/_d_U-EX2.e870870.c12.txt (function row), docs/data/native_chunks/e870870.tsv (chunk plan line 13 = this range), docs/RENDER_NATIVE_SPEC.md, docs/OPENCODE_BRIEF.md.
DISASSEMBLY (rdis, verbatim): range 0xe872147..0xe87214a contains exactly one instruction: `e872147  xor r14d,r14d`, at a loop head (back-edges from 0xe872180, 0xe8721b5, 0xe872404). No calls in range. Live-in [V tsv]: r13=Material* this, rsi=std::istream& stream, r15d=maxPlatform; frame [rsp,rsp+0x4a8], rbp=rsp+0x80.

## FILES
- docs/progress/oc_U-EX2.e870870.c12.md — this result file (created).
- src/client/features/render/native/d3d12/Chunk_e870870_c12.cpp — NEW. First line `// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody`; marker `// CHUNK 0xe872147..0xe87214a`; static inline step `chunk_e870870_c12_step(ChunkState_e870870_c12*)`; LIFT_FN registration; range citation `// 0xe872147..0xe87214a` beside `state->r14 = 0;`; verbatim quote block `0xe872147  xor r14d,r14d` (first == last instruction).
- src/client/features/render/native/d3d12/Chunk_e870870_c12.h — NEW. ChunkState_e870870_c12 layout (r13@0, rsi@8, r15b@16, r14@24) with static_asserts and sizeof == 0x20.
- docs/functions/e870870.md — EXTENDED (analysis kept): added 'Chunk state' section and 'Reversed source (complete) -- chunk c12 0xe872147..0xe87214a' section with range citation, verbatim quote, and no calls.

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe872147..0xe87214a
Command: python tools/sigs/liftcheck.py --range 0xe870870 0xe872147 0xe87214a
Also ran: python tools/sigs/cppsyntax.py -> OK (syntax).
Note: full-file liftcheck/gate reports "no source file ... first line LIFT 0xe870870" because find_source skips chunk-named files and the other 47 chunks do not exist yet; that is expected for a partial function and is not a blocker for this chunk.

## UNRESOLVED CALL
none — the range contains no calls; its single instruction 0xe872147 xor r14d,r14d is quoted verbatim.

CLOSES? YES

## NEXT
DONE — all gates passed

## UNIT
U-EX2.e870870.c14 — Material::parseBody chunk c14 (part 15/48), range 0xe87216f..0xe8730eb

## GOAL
Lift chunk 0xe87216f..0xe8730eb of Material::parseBody (0xe870870, size 0x2d7a) into src/client/features/render/native/d3d12/sub_e870870_chunk_c14.{cpp,h}.
- .cpp first line: `// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody`
- Marker: `// CHUNK 0xe87216f..0xe8730eb`
- Every call as PLAIN line `0xRVA  call ...` inside `#if 0 ... #endif`
- Every instruction inside a cited `// 0xA..0xB` range; quote first (0xe87216f) and last (0xe8730e6) instruction
- Header with layout constants + static_asserts, forward declarations for lift callees, Boundary wrappers for boundary callees
- Run `python tools/sigs/liftcheck.py --range e870870 0xe87216f 0xe8730eb` until LIFTCHECK OK
- Run cppsyntax, then gate.py, then CLOSES? YES

## DISASSEMBLY SOURCE
- docs/progress/chunk14_part1.txt — rdis dis 0xe87216f 800 (covers 0xe87216f..0xe8730cf)
- docs/progress/chunk14_part2.txt — rdis dis 0xe8730d4 200 (covers 0xe8730d4..0xe8730eb)
- Range end 0xe8730eb exclusive; last instruction in range: 0xe8730e6 jmp 0xE87214A
- 100 call instructions in range

## STATE
sub_e870870_chunk_c14.h — COMPLETE (ChunkState + static_asserts + forward declarations + step decl).
sub_e870870_chunk_c14.cpp — COMPLETE: all instructions 0xe87216f..0xe8730e6, all 100 call quotes in #if 0 block, LIFT_FN entry, namespaces closed.

## TODO
ALL DONE — CLOSES? YES

## RESULTS
cppsyntax: OK (0 errors)
liftcheck --range: LIFTCHECK OK 0xe870870 0xe87216f..0xe8730eb
gate.py: GATE OK 0xE870870.c14

## FILES
src/client/features/render/native/d3d12/sub_e870870_chunk_c14.h (complete)
src/client/features/render/native/d3d12/sub_e870870_chunk_c14.cpp (complete)

## UNRESOLVED CALL
0xC25A1C0 (currentShaderPlatform) — direct call at 0xe8723ca, in neither native_functions.tsv lift set nor native_boundary.tsv; forward-declared as native::sub_c25a1c0 for the chunk; note as unresolved for the full-function lift.

## CLOSES?
YES
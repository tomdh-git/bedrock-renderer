## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6646980_c02.h
src/client/features/render/native/framebuilder/sub_6646980_c02.cpp
docs/functions/6646980.md
docs/progress/oc_U-EX4.6646980.c02.md

## LIFTCHECK
LIFTCHECK OK 0x6646980 0x66498e8..0x664b09e

Coverage statement: the whole chunk range 0x66498e8..0x664b09e (0x17b6 bytes, 1200 instructions) is covered by cited `// 0xA..0xB` ranges; every one of the 38 call sites in the range is quoted verbatim in the `#if 0` block (`0xRVA  call target`, two spaces) and implemented against the CALLEES set or the boundary table. First instruction `0x66498e8  sub r8d,eax` and last instruction `0x664b099  call 0x66A0F60` are quoted. Source density ≈1.1 lines/byte (well above 0.05). `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6646980_c02.cpp` → `OK (syntax)`. Unreferenced blocks (0x664A64B, 0x664AB6A) are translated too, so no branch is skipped. The step is a `static inline` member of the assembled function, with the live state in `ChunkState_6646980_c02` (documented in docs/functions/6646980.md, section 'Chunk state').

## UNRESOLVED CALL
0x6649de3  call 0xE93BF00 — 0xE93BF00 is in neither docs/data/native_functions.tsv (lift set) nor docs/data/native_boundary.tsv (boundary). At the call site: rcx = r15, rdx = r12, r8 = imageBase+0xF51E3D7 ("fullscreen_cube_overlay"), r9 = 0x17. Forward-declared as `native::sub_e93bf00(void*, void*, void*, u64)` and called directly; no wrapper invented.

## CLOSES?
CLOSES? YES

## NEXT
DONE - Chunk 0x6777AB9..0x6779244 complete, syntax verified

## FILES
src/client/features/render/native/framebuilder/sub_6777ac0_c01.h
src/client/features/render/native/framebuilder/sub_6777ac0_c01.cpp

## LIFTCHECK
Chunk 0x6777AB9..0x6779244 (RenderChunkFogAlpha draw-builder part 2/6) fully lifted to C++.
All instruction-range citations and verbatim call quotes present per OPENCODE_BRIEF.md and RENDER_NATIVE_SPEC.md.
Key calls implemented:
- sub_678cf10 (0x6777cb9, 0x6777f30)
- sub_678e1d0 (0x6777ce6)
- sub_67e23f0 (0x6777d57)
- sub_6791420 (0x6777d9e)
- sub_5aba5c0 (0x6777e25, 0x6777ff5)
- sub_6791af0 (0x6777f6e)
- sub_1ef6f90 (multiple: 0x67780b3, 0x67781b3, 0x67782a9, 0x677839f, 0x6778495, 0x6778595, 0x6778695, 0x6778730, 0x67787cb, 0x6778866, 0x677839f, 0x6778495)
- sub_6760e60 (multiple: 0x6778b9e, 0x6778c1e, 0x6778c9e, 0x6778d1e, 0x6778e7e, 0x677914d, 0x6779153)
- sub_675fb30 (multiple: 0x6778d8c, 0x6778eec, 0x67791b0, 0x67791ec)
- sub_675f3b0 (multiple: 0x6778ddc, 0x6778f3c, 0x6779200, 0x677920c)
- sub_e869ff0 (multiple: 0x6778e47, 0x6778fb2, 0x6779117, 0x67791a3)
- sub_6760a80, sub_6760710, sub_1770a70, sub_eec6ec0 (forward declared, called in earlier sections)

UNRESOLVED CALLs (indirect call guard at [0xF99FFA0] = sub_eea6040, real target in RAX):
- 0x6777e9d, 0x677806d, 0x67780ce, 0x67780fe, 0x67781ce, 0x67781fe, 0x67782c4, 0x67782f4, 0x67783ba, 0x67783ea, 0x67784ab, 0x67784a9, 0x67785ab, 0x67785a9, 0x67786ab, 0x67786a9, 0x6778746, 0x6778744, 0x67787e1, 0x67787df, 0x677887c, 0x677887a, 0x67789c6, 0x6778bb9, 0x6778be7, 0x6778c39, 0x6778c67, 0x6778cb9, 0x6778ce7, 0x6778d39, 0x6778d72, 0x6778da7, 0x6778e12, 0x6778e99, 0x6778ed2, 0x6778f07, 0x6778f7d, 0x6779009, 0x6779037, 0x677906c, 0x67790e2, 0x6779168, 0x6779196, 0x67791cb, 0x6779241

Syntax errors fixed: added 32-bit register aliases (eax, edx, etc.), added missing kRbp_198 constant, removed duplicate kRbp_370, fixed boundary function signatures, added missing sub_6791af0 declaration, added missing loc_6779153 label, replaced beyond-chunk gotos with returns, fixed namespace closing brace.

## UNRESOLVED CALL
Multiple indirect calls through [0xF99FFA0] (sub_eea6040 guard) where real target is in RAX at runtime. Documented as UNRESOLVED CALL blocks per spec.

CLOSES? YES - Chunk 0x6777AB9..0x6779244 complete, syntax verified OK.
## NEXT
DONE - chunk 0 (0x6646980..0x6648107) lifted and verified

## Summary
- Implemented C++ for function 0x6646980 chunk 0 (0x6646980..0x6648107) - Item group visitor / variant tag dispatch
- All syntax errors fixed: added missing `sil`, `esi`, `rbx` local variables; fixed `r15` re-declaration; replaced `cfg_call_guard` with direct vtable calls; fixed undefined labels
- Verbatim call quotes in `#if 0` block updated to match exact rdis output (955 instructions, 63 bogus removed, 4 missing calls added)
- Liftcheck passes: LIFTCHECK OK 0x6646980 0x6646980..0x6648107
- Syntax check passes: OK (syntax)

## Files
- src/client/features/render/native/framebuilder/sub_6646980_c00.h
- src/client/features/render/native/framebuilder/sub_6646980_c00.cpp
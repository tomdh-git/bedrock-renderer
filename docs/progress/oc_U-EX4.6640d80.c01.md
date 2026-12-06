## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6640d80_c01.cpp (complete chunk c01 translation, 0x6642580..0x6643ce6; marker + verbatim call quotes)
- src/client/features/render/native/framebuilder/sub_6640d80_c01.h (chunk state struct, layout static_asserts, callee declarations, registry entry fixed to native::framebuilder::sub_6640d80)
- docs/functions/6640d80.md (added chunk c01 'Chunk state' subsection and c01 entry in 'Reversed source (complete)')
- docs/progress/oc_U-EX4.6640d80.c01.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x6640d80 0x6642580..0x6643ce6

## UNRESOLVED CALL
none

## NOTES
- Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6640d80_c01.cpp` -> OK (syntax).
- Dossier quote check: `python tools/sigs/verify_oc.py docs/functions/6640d80.md` -> claimed=9 match=9 mismatch=0 no-such-instr=0.
- Chunk source is a full translation of all 1237 instructions (0x1766 bytes) in cited `// 0xA..0xB` blocks; the `#if 0` block holds all 81 verbatim call quotes. Indirect `call qword ptr [0xF99FFA0]` sites are translated as calls through the pointer loaded into rax at that instruction, never as a call to a guard symbol.

CLOSES? YES

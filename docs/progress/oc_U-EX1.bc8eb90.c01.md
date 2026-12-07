## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc8eb90_chunk2.cpp (rewritten)
- src/client/features/render/native/bgfx/sub_bc8eb90_chunk2.h (rewritten)
- docs/functions/bc8eb90.md (added 'Chunk state' and 'Reversed source (complete)')

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbc8eb90 0xbc9037e 0xbc91b7c` -> `LIFTCHECK OK 0xbc8eb90 0xbc9037e..0xbc91b7c`
`python tools/sigs/verify_oc.py docs/functions/bc8eb90.md` -> `claimed=57 match=57 mismatch=0 no-such-instr=0`
`python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bc8eb90_chunk2.cpp` -> `OK (syntax)`

Coverage statement (chunk 0xbc9037e..0xbc91b7c): every instruction of the range is
inside a cited `// 0x..0x..` block in sub_bc8eb90_chunk2.cpp (blocks: 0xbc9037e..0xbc90392,
0xbc903a9..0xbc903bd, 0xbc903c3..0xbc9042e, 0xbc90433..0xbc90526, 0xbc9052c..0xbc90619,
0xbc9061b..0xbc9064e, 0xbc90653..0xbc906ce, 0xbc906d2..0xbc90787, 0xbc90787..0xbc909e4
through the `sso_release` helper calls cited per site, 0xbc909e9..0xbc90b25,
0xbc90b2b..0xbc90cad, 0xbc90cb2..0xbc90f18, 0xbc90f1f..0xbc91006, 0xbc91006..0xbc9135b,
0xbc9135b..0xbc91457, 0xbc9145c..0xbc9154b, 0xbc91556..0xbc91587, 0xbc9158d..0xbc9169c,
0xbc916a1..0xbc91901, 0xbc91907..0xbc91aa9, 0xbc91aa9..0xbc91b76); all 57 calls of the
range are quoted verbatim as plain lines in the `#if 0` block. First and last
instruction of the range:
0xbc9037e  lea r15,[r14+0x28]
0xbc91b76  call qword ptr [0xF99FFA0]

Guard-slot fix: every `call qword ptr [0xF99FFA0]` / `call r8` in the range now
calls the value the listing has in rax at that instruction (vtable slot +8
allocation / clone, +0x20 deleting destructor, +0 / +8 refcount deletes) through
the FnAlloc/FnClone/FnDestroy/FnDelete typedefs; no code reads 0xF99FFA0.
The gate log contains no 'reads the pointer at 0xF99FFA0' or chunk2 lift error.
Remaining GATE FAIL lines (cppsyntax of the chunk0 stub src/.../sub_bc8eb90.cpp and
whole-function coverage) are other chunks' files, not this unit's.

## UNRESOLVED CALL
none

CLOSES? YES

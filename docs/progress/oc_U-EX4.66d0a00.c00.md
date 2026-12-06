## NEXT
DONE — unit U-EX4.66d0a00.c00 closed (chunk c00 0x66d0a00..0x66d21c1 lifted, syntax OK, liftcheck --range OK).

## FILES
- src/client/features/render/native/framebuilder/sub_66d0a00_chunk_c00.cpp (created; LIFT marker, CHUNK marker, verbatim call quotes, full chunk body, LIFT_FN)
- src/client/features/render/native/framebuilder/sub_66d0a00_chunk_c00.h (extended: S_28, S_7E2 constants and sub_66d8f60 declaration; layout static_asserts retained)
- docs/functions/66d0a00.md (added c00 paragraph under 'Reversed source (complete)' and the c00 section under 'Chunk state')
- docs/progress/oc_U-EX4.66d0a00.c00.md (this result)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x66d0a00 0x66d0a00 0x66d21c1` output:

LIFTCHECK OK 0x66d0a00 0x66d0a00..0x66d21c1

C++ syntax: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66d0a00_chunk_c00.cpp` -> OK (syntax). Chunk line count 682 for 0x21c1 bytes (density requirement >= 432 lines).

Coverage statement: every instruction of 0x66d0a00..0x66d21c0 falls inside a cited `// 0x...` block of sub_66d0a00_chunk_c00.cpp; the range's first instruction `0x66d0a00  push rbp` and last instruction `0x66d21be  shl ecx,4` are quoted verbatim, and all 37 call instructions in the range are quoted as plain lines inside the `#if 0` block (including the indirect shared_ptr release calls at 0xF99FFA0, emitted as the loaded vtable slot call).

## UNRESOLVED CALL
none

CLOSES? YES

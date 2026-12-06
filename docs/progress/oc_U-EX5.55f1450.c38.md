## NEXT
DONE — chunk 38/54 (0x56290d3..0x562a895) lifted, syntax-checked and liftchecked.

## FILES
- src/client/features/render/native/passes/sub_55f1450_c38.cpp (new)
- src/client/features/render/native/passes/sub_55f1450_c38.h (new)
- docs/functions/55f1450.md (added 'Chunk state — chunk 38/54' and 'Reversed source (complete) — chunk 38/54')
- docs/progress/oc_U-EX5.55f1450.c38.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x55f1450 0x56290d3 0x562a895
LIFTCHECK OK 0x55f1450 0x56290d3..0x562a895

Coverage statement: the whole chunk range 0x56290d3..0x562a895 is cited by
`// 0xA..0xB` block comments beside every translated block (plus the master
coverage comment `// 0x56290d3..0x562a895`). The first instruction
`0x56290d3  mov [rbp+0x3120],rbx` and last instruction
`0x562a893  jne short 0x562A8DA` are quoted, and all 41 call sites of the range
are quoted verbatim inside the `#if 0` block. `python tools/sigs/verify_oc.py`
reports `claimed=43 match=43 mismatch=0 no-such-instr=0`; `python tools/cppsyntax.py`
reports `OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES

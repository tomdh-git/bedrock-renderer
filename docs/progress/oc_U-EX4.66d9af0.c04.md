## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.66d9af0.c04.md
- src/client/features/render/native/framebuilder/sub_66d9af0_c04.cpp
- src/client/features/render/native/framebuilder/sub_66d9af0_c04.h
- docs/functions/66d9af0.md

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x66d9af0 0x66dfa6a 0x66e1117`
Output:
```
LIFTCHECK OK 0x66d9af0 0x66dfa6a..0x66e1117
```
Coverage statement: the chunk source cites the whole range
`0x66dfa6a..0x66e1116` and quotes the first instruction
`0x66dfa6a  mov r8,[rbp+0x4B0]`, the last instruction
`0x66e1111  je 0x66E1783`, and all 80 `call` instructions in
`0x66dfa6a..0x66e1117` verbatim in its `#if 0` proof block.

## UNRESOLVED CALL
none

CLOSES? YES

## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_66d9af0_c01.h
src/client/features/render/native/framebuilder/sub_66d9af0_c01.cpp
docs/functions/66d9af0.md
docs/progress/oc_U-EX4.66d9af0.c01.md

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x66d9af0 0x66db2e1 0x66dcae0`

```
LIFTCHECK OK 0x66d9af0 0x66db2e1..0x66dcae0
```

Coverage statement: the chunk source cites the whole range
`0x66db2e1..0x66dcae0` (the `// CHUNK` marker plus per-block
`// 0xSTART..0xEND` citations), quotes the first instruction
`0x66db2e1  mov rcx,[rbp+0x358]` and the last instruction
`0x66dcada  nop [rax+rax]`, and quotes all 13 `call` instructions of the range
verbatim (`0x66db57c`, `0x66db71c`, `0x66db8ec`, `0x66dba8c`, `0x66dbc2c`,
`0x66dbddc`, `0x66dbf8c`, `0x66dc134`, `0x66dc2cd`, `0x66dc4a4`, `0x66dc62d`,
`0x66dc7fc`, `0x66dc9c4`, all `call 0x19932C0`). `python tools/cppsyntax.py
src/client/features/render/native/framebuilder/sub_66d9af0_c01.cpp` reports
`OK (syntax)`, and `python tools/sigs/verify_oc.py
src/client/features/render/native/framebuilder/sub_66d9af0_c01.cpp` reports
`claimed=15 match=15 mismatch=0 no-such-instr=0` (the 13 calls plus the first
and last instruction).

## UNRESOLVED CALL
none

CLOSES? YES

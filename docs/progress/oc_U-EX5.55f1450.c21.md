## NEXT
DONE

## FILES

- docs/functions/55f1450.md (appended `## Chunk state — chunk 22/54` and `## Reversed source (complete) — chunk 22/54`)
- src/client/features/render/native/passes/sub_55f1450_c21.h (new)
- src/client/features/render/native/passes/sub_55f1450_c21.cpp (new)
- docs/progress/oc_U-EX5.55f1450.c21.md (this file)

## LIFTCHECK

`python tools/sigs/liftcheck.py --range 0x55f1450 0x56104a3 0x5611c7f`

```
LIFTCHECK OK 0x55f1450 0x56104a3..0x5611c7f
```

Coverage statement: the chunk source cites every instruction in
[0x56104a3, 0x5611c74] (the chunk range ends exclusive at 0x5611c7f, which is
chunk 23's first instruction). The range's first instruction
`0x56104a3  mov [rbp+0x2440],rsi` and last instruction
`0x5611c74  mov qword ptr [rbp+0x26D8],0` are both quoted in the trailing
`#if 0` block, together with all 63 call sites inside the range. The chunk
source compiles against the declared chunk state and header (tools/cppsyntax.py
reports `OK (syntax)`).

## UNRESOLVED CALL

none

CLOSES? YES

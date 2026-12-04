## NEXT
DONE.

## FILES
- src/client/features/render/native/framebuilder/sub_6664a00_c01.h (exists: ChunkState_6664a00_c01, 8 void* fields + static_assert)
- src/client/features/render/native/framebuilder/sub_6664a00_c01.cpp (complete: lifted chunk c01 body)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6664a00 0x666581e 0x6666c4e`:

```
LIFTCHECK OK 0x6664a00 0x666581e..0x6666c4e
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6664a00_c01.cpp`:

```
src/client/features/render/native/framebuilder/sub_6664a00_c01.cpp: OK (syntax)
```

Coverage statement: the chunk range [0x666581e,0x6666c4e) is cited end to end via `// 0xADDR  instr` comment lines for every instruction in the range (first instruction `0x666581e  mov [rbp+0x260],r8w`, last instruction `0x6666c48  jg 0x66683DD`), all 70 `call` instructions in the range are quoted verbatim as plain `0xRVA  call ...` lines (two spaces) inside the `#if 0 ... #endif` block of `sub_6664a00_c01.cpp`.

## UNRESOLVED CALL
none

CLOSES? YES

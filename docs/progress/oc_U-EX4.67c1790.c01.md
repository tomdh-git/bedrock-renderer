## NEXT
DONE

## FILES

- `src/client/features/render/native/framebuilder/sub_67c1790_c01.cpp` (new)
- `src/client/features/render/native/framebuilder/sub_67c1790_c01.h` (new)
- `docs/functions/67c1790.md` (extended: Reversed source section + c01 chunk state)
- `docs/progress/oc_U-EX4.67c1790.c01.md` (this result file)

## LIFTCHECK

```
LIFTCHECK OK 0x67c1790 0x67c2c9c..0x67c388e
```

Coverage statement: the chunk `0x67c2c9c..0x67c388e` is cited as 26 contiguous instruction
ranges (one per field block plus the shared terminate block and the epilogue), first instruction
`0x67c2c9c  mov rcx,[rsi+0x228]`, last instruction `0x67c388d  ret`. All 49 `call`
instructions in the range are quoted verbatim as plain lines in the `#if 0` block of
`sub_67c1790_c01.cpp`: 30 `call 0xE935700`, 16 `call qword ptr [0xF99FFA0]`, 1 `call 0x66AD730`,
1 `call 0xA10CC0`, 2 `call 0x566D350`, 1 `call 0x6638A50`, 1 `call qword ptr [0xF9A8C78]`.
The step `chunk_c01(ChunkState_67c1790_c01&)` is a `static inline` member of the assembled
function with the live state `{ void* self; }` documented in docs/functions/67c1790.md
section 'Chunk State', and it compiles against that state (cppsyntax OK).

## TOOL REQUESTS

None.

## UNRESOLVED CALL

none

CLOSES? YES

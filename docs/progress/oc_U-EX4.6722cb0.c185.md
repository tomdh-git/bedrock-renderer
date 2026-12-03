## NEXT
DONE — chunk 186/207 (0x6729ba6..0x6729bc0) lifted, syntax OK, LIFTCHECK OK.

## FILES
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 186/207' and 'Reversed source (complete) — chunk 186/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c185.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c185.cpp (new)
- docs/progress/oc_U-EX4.6722cb0.c185.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729ba6 0x6729bc0`

```
LIFTCHECK OK 0x6722cb0 0x6729ba6..0x6729bc0
```

Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c185.cpp` -> `OK (syntax)`.

Coverage statement: the whole chunk range [0x6729ba6, 0x6729bc0) is cited, all seven instructions, 26 bytes. First instruction of the range: `0x6729ba6  test r14,r14`. Last instruction of the range: `0x6729bb9  nop [rax]`. No call instruction exists in the range, so no call quotes are required; the range's only memory access is the 8-byte read `0x6729bab  mov rdi,[rbp+0x7E8]`, and it has no memory write. Branch targets 0x6729C25 (chunk 191), 0x6729BC9 (chunk 188), 0x6729BEE (chunk 190) are all outside the range and are represented as branch comments in `sub_6722cb0_chunk_c185`, which compiles against `ChunkState_6722cb0_c185` (11 live-in registers, sizeof 0x58) and writes all live-out registers back.

## UNRESOLVED CALL
none (no calls in range 0x6729ba6..0x6729bc0)

CLOSES? YES

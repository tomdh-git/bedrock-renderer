## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67aa700.c48.md
- docs/functions/67aa700.md (appended 'Chunk state (chunk 48/50...)' and 'Reversed source (complete) — chunk 48/50 (range 0x67AD367..0x67AD387)')
- src/client/features/render/native/framebuilder/sub_67aa700_c48.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c48.cpp (new)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x67aa700 0x67AD367 0x67AD387`
Output:
```
LIFTCHECK OK 0x67aa700 0x67ad367..0x67ad387
```
Coverage statement: chunk range 0x67AD367..0x67AD387 (32 bytes, 11 x86 instructions) is 100% cited
in sub_67aa700_c48.cpp and in the dossier section 'Reversed source (complete) — chunk 48/50'.
First instruction of the range: `0x67AD367  add rsi,r9`; last instruction of the range:
`0x67AD385  jne short 0x67AD370`. 0x67AD387 is the start of the next chunk (chunk 49/50).
The range contains no call instruction, so there are no call quotes for this chunk.
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c48.cpp` -> OK (syntax).
`python tools/sigs/verify_oc.py docs/functions/67aa700.md` -> claimed=116 match=116 mismatch=0 no-such-instr=0.
Chunk source compiles against the declared chunk state (ChunkState_67aa700_c48, size 0x68, static_asserts
for r12/rax/rdi/rsi/rcx/rdx/r9; rsp implicit with rbp = rsp + 0x80).

## UNRESOLVED CALL
none

CLOSES? YES

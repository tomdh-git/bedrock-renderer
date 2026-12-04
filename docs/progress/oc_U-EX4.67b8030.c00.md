## NEXT
DONE

## UNIT
U-EX4.67b8030.c00 -- LIFT CHUNK sub_67b8030 part 1/2, range 0x67b8030..0x67b8e4b
(BgfxFrameBuilder::endFrame, size 0x1b83, version 1.26.62.01).

## FILES
- src/client/features/render/native/framebuilder/sub_67b8030_c00.cpp (new)
- src/client/features/render/native/framebuilder/sub_67b8030_c00.h (new)
- docs/functions/67b8030.md (extended: sections 'Chunk state' and 'Reversed source (complete)')
- docs/progress/oc_U-EX4.67b8030.c00.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x67b8030 0x67B8030 0x67B8E4B`
Output:
```
LIFTCHECK OK 0x67b8030 0x67b8030..0x67b8e4b
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67b8030_c00.cpp`
-> `src/client/features/render/native/framebuilder/sub_67b8030_c00.cpp: OK (syntax)`
verify_oc on the .cpp: `claimed=72 match=72 mismatch=0 no-such-instr=0`.
Coverage statement: the chunk range is covered by 46 cited instruction ranges in the .cpp
(prologue 0x67B8030..0x67B8036, vector@0xAD8 0x67B8039..0x67B8086, then 22 list/vector pairs
down to vector@0x558 0x67B8DF6..0x67B8E43). First instruction of the range is quoted
`0x67B8030  push rsi`; last is quoted `0x67B8E43  mov qword ptr [rdi+0x10],0`. All 67 `call`
instructions in the range are quoted verbatim as plain `0xRVA  call 0xE935700` lines in the
`#if 0` block of the .cpp. Every instruction in [0x67B8030, 0x67B8E4B) lies inside a cited range.
Note: a whole-function `liftcheck.py 0x67b8030` run reports the 64 call quotes of the *other*
chunk (0x67b8e4b..0x67b9bb3, file sub_67b8030_c01.cpp) as not quoted, because the whole-function
mode reads only one source file; that range is not part of this unit.

## UNRESOLVED CALL
none. Every call in the chunk range targets `sub_e935700` (classified `lift`, line 505 of
docs/data/native_boundary.tsv, forward-declared with its exact ABI and called through its native
symbol). The only other call emitted by the chunk source is the out-of-range shared
validation-failure handler `call qword ptr [0xF9A8C78]` at 0x67B9BAC, reached by the
`jae 0x67B9B99` branches; it is a data-slot indirect call (slot 0xF9A8C78), documented in the
source, and is the out-of-chunk error block (part 2/2), reproduced locally so no branch is
skipped.

## NOTES
- Prologue 0x67B8030..0x67B8036 (push rsi; push rdi; sub rsp,0x28; mov rsi,rcx) is the ABI
  prologue of the step function; rcx is copied to the live state (`rsi`).
- List node/container sizes are per-instruction: 0x18 for lists 0xAC8/0xA88/0xA48/0xA08/0x988/
  0x948/0x908; 0x20 for lists 0x9C8 and 0x8C8..0x588.
- Vector zeroing writes 16 zero bytes at the header (start and pad) plus qword 0 at +0x10 (end);
  the source zeroes start, pad and end.
- Out-of-chunk branch target 0x67B9B99 documented above; no instruction of the chunk is skipped.

## TOOL REQUESTS
None.

CLOSES? YES

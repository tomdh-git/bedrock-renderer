## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c189.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c189.h
docs/functions/6722cb0.md

## LIFTCHECK
Command named in the GOAL:
`python tools/ctx/gate.py 0x6722cb0.c189` -> `GATE OK 0x6722CB0.c189`

Chunk range check:
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729bee 0x6729c25` -> `LIFTCHECK OK 0x6722cb0 0x6729bee..0x6729c25`

Coverage: chunk 190/207, range 0x6729bee..0x6729c25 (55 bytes, 14 instructions) is fully
translated. First instruction `0x6729bee  mov rdx,[rbp+0x7F0]`, last instruction
`0x6729c20  call 0xE935700`. Every instruction is cited (`// 0x6729bee..0x6729c25` and per-line
comments); the one call is quoted verbatim in the `#if 0` block of the .cpp and in the dossier.
Both branches modelled (0x6729bff `jb short 0x6729C1D`, 0x6729c10 `jae 0x672A337`). Layout
static_asserts are in sub_6722cb0_c189.h (size 0x58, offsets 0x00/0x50).

Fix applied to the existing source (retry): the quote `add r14,-8` was changed to the verbatim
`add r14,0xFFFFFFFFFFFFFFF8` (the former failed verify_oc), and the lift callee forward
declaration/call was corrected to pass both ABI arguments, `sub_e935700(rcx, rdx)`.

## UNRESOLVED CALL
none

CLOSES? YES

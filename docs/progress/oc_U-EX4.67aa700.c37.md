## NEXT
DONE — chunk 38/50 (0x67ad0f8..0x67ad160) gate fixed; GATE OK.

## FILES
- docs/progress/oc_U-EX4.67aa700.c37.md
- src/client/features/render/native/framebuilder/sub_67aa700_c37.cpp
- src/client/features/render/native/framebuilder/sub_67aa700_c37.h
- docs/functions/67aa700.md

## LIFTCHECK
Coverage statement for chunk 38/50 (range 0x67ad0f8..0x67ad160): the range holds exactly 24
instructions, all cited in the chunk source and in the dossier section "Reversed source (complete)
— chunk 38/50". First instruction: `0x67ad0f8  cmp byte ptr [rbp+0x80],3`; last instruction:
`0x67ad153  nop [rax+rax]`. Two calls are quoted verbatim in the `#if 0` block of
sub_67aa700_c37.cpp: `0x67ad119  call qword ptr [0xF99FFA0]` and
`0x67ad12f  call qword ptr [0xF99FFA0]`. Both are the compiler's CFG guard-dispatch thunk
(`jmp rax`); the lifted code calls the function pointer already loaded in RAX (vtable slot 0 at
0x67ad113, vtable slot 1 at 0x67ad128) with rcx = rsi and live-in rdx/r8/r9, and never reads
0xF99FFA0.

`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ad0f8 0x67ad160`:
LIFTCHECK OK 0x67aa700 0x67ad0f8..0x67ad160

`python tools/ctx/gate.py 0x67aa700.c37`:
GATE OK 0x67AA700.c37

## UNRESOLVED CALL
none

CLOSES? YES

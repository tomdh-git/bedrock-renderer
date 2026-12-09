## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.cpp
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.h
- docs/functions/bb6b350.md
- docs/progress/oc_U-EX7.bb6b350.c02.md

## LIFTCHECK
LIFTCHECK OK 0xbb6b350 0xbb6e31c..0xbb6fb16

Gate: `python tools/ctx/gate.py 0xbb6b350.c02` -> `GATE OK 0xBB6B350.c02`
Coverage: the chunk range 0xbb6e31c..0xbb6fb16 is fully cited. First instruction `0xbb6e31c  movaps xmm6,[rbp+0x10C0]`, last instruction `0xbb6fb10  jae 0xBB7011D`. All 77 call instructions in the range are quoted verbatim (`0xRVA  call target`, two spaces) in the `#if 0` block of sub_bb6b350_chunk_c02.cpp and match the exe (verify_oc mismatch=0, no-such-instr=0). cppsyntax passes.

Fixes applied this retry: the `call qword ptr [0xF99FFA0]` sites now call the function pointer already in RAX (allocator vtable slot [1] after `mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]`, or the release thunk), demonstrating the `mov rax,[obj]; mov rax,[rax+off]` two-load vtable shape; no read of 0xF99FFA0 remains. The header no longer calls sub_eea6040. The 64-bit pointer arguments are converted with `reinterpret_cast<void*>`; locals are declared before any label; `al`/`xmm0` are declared. Both MSVC large-block free sites pass (h, size+0x27) after the size>=0x1000 header check; small paths pass (p, size).

## UNRESOLVED CALL
none

CLOSES? YES

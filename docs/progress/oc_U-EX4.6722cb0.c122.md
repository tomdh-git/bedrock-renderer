## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c122.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c122.cpp (fixed: the `call qword ptr [0xF99FFA0]` at 0x67281f0 now calls the function pointer the listing loaded into RAX at 0x67281ec; the guard slot is never read)
- src/client/features/render/native/framebuilder/sub_6722cb0_c122.h (removed the slot typedef; documented the guard dispatch and the direct-call convention)
- docs/functions/6722cb0.md (chunk 123/207 'Chunk state' and 'Reversed source (complete)' sections: corrected the call description to the guard-dispatch/direct-call form)

## LIFTCHECK
Coverage statement for chunk 123/207, range 0x67281d9..0x67281f8: all nine instructions of the range are cited and translated in sub_6722cb0_chunk_c122 (first instruction 0x67281d9 `mov rcx,[r14+r15+8]`; last instruction 0x67281f6 `jmp short 0x67281D0`), the single call is quoted verbatim (`0x67281f0  call qword ptr [0xF99FFA0]`) in the `#if 0` block, and every branch of the chunk (0x67281e1 je, 0x67281e7 jne, 0x67281f6 jmp) is translated, all transferring to 0x67281D0 (chunk 122 entry).

Exact tool output:
LIFTCHECK OK 0x6722cb0 0x67281d9..0x67281f8
src/client/features/render/native/framebuilder/sub_6722cb0_c122.cpp: claimed=9 match=9 mismatch=0 no-such-instr=0
GATE OK 0x6722CB0.c122

## UNRESOLVED CALL
none — 0x67281f0 is `call qword ptr [0xF99FFA0]`, the compiler's indirect-call guard (`jmp rax`); the real target is the vtable slot 1 pointer loaded into RAX at 0x67281ec from the object at [rcx], and the lift calls that pointer directly with the live arguments (rcx, rdx, 0, 0). No call target outside the callee/boundary sets.

CLOSES? YES

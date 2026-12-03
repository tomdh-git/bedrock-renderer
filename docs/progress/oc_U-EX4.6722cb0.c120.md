## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c120.cpp (fixed the indirect call)
- src/client/features/render/native/framebuilder/sub_6722cb0_c120.h (removed the 0xF99FFA0 slot read constant, documented the guard dispatch)
- docs/functions/6722cb0.md (added 'Chunk state' and 'Reversed source (complete)' for chunk 0x6728186..0x67281d0)
- docs/progress/oc_U-EX4.6722cb0.c120.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728186..0x67281d0

(gate: GATE OK 0x6722CB0.c120; verify_oc on docs/functions/6722cb0.md: claimed=448 match=448 mismatch=0 no-such-instr=0)

## COVERAGE
Chunk range 0x6728186..0x67281d0 (74 bytes, 15 instructions) fully cited in
docs/functions/6722cb0.md 'Reversed source (complete) — chunk 121/207' and in the
`#if 0` block of sub_6722cb0_c120.cpp:
- first instruction: 0x6728186  lea rax,[rbp+0x770]
- last instruction:  0x67281ca  nop [rax+rax]  (6 bytes, ends at 0x67281d0)
- call quote (verbatim): 0x67281a8  call qword ptr [0xF99FFA0]
The listing's `call qword ptr [0xF99FFA0]` is the compiler's CFG guard dispatch (`jmp rax`);
the real target is the vtable function pointer loaded into rax at 0x67281a1
(`mov rax,[rax+0x10]`, vtable slot +0x10) and the step function now calls that pointer
directly with the real arguments rcx (allocator object at [0x1233E1A8]) and rdx (= r14).
The header no longer defines or reads a 0xF99FFA0 constant.

## UNRESOLVED CALL
none

CLOSES? YES

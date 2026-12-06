## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c03.cpp (fixed compile + hollow-lift: hoisted float/uint32 scratch above the gotos, replaced undeclared ecx/edx/edi with the real register fields, defined the four missing goto labels, and replaced both `call qword ptr [0xF99FFA0]` sites with a call to the target pointer the listing leaves in RAX (`[[arg1+0x30]]+0x78`); behaviour unchanged, call quotes untouched)
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c03.h (unchanged; layout static_asserts present)
- docs/functions/e8403d0.md (added the c03 subsection under 'Chunk state')
- docs/progress/oc_U-EX2.e8403d0.c03.md (this file)

## LIFTCHECK
Gate: `python tools/ctx/gate.py 0xe8403d0.c03` -> `GATE OK 0xE8403D0.c03` (log docs/progress/gate/0xe8403d0.c03.log: liftcheck --range OK, cppsyntax 0 errors, hollow-lift check clean).

Coverage statement for chunk X2.e8403d0.c03, range 0xe844340..0xe845b0c (size 0x17CC):
- First instruction 0xe844340 `mov word ptr [rdi+rax+0x3C564A4],1`; last instruction 0xe845b0c `movzx eax,word ptr [rcx]`.
- Every instruction of the range is cited as `// 0xA..0xB` in sub_e8403d0_chunk_c03.cpp (liftcheck --range reports LIFTCHECK OK 0xe8403d0 0xe844340..0xe845b0c).
- All 38 `call` sites in the range are quoted verbatim as plain `0xRVA  call ...` lines inside the `#if 0` block; verify_oc: claimed=38 match=38 mismatch=0 no-such-instr=0.
- Calls go to lift-set natives (sub_eec5920, sub_eec5930, sub_e84c560, sub_e84c7d0, sub_e8546c0, sub_e8360f0, sub_eec6ec0, sub_eec6de0, sub_e84e210) or to the pointer held in RAX at the two guard-dispatch sites ([[arg1+0x30]]+0x78); no source file reads 0xF99FFA0.
- Chunk state: `ChunkState_e8403d0_c03` in sub_e8403d0_chunk_c03.h, layout asserts offsetof rdi_this==0x00, r13_arg1==0x08, r15_base==0x10, rax==0x18, stack_frame==0x90, sizeof>=0x15F8.

## UNRESOLVED CALL
none

CLOSES? YES

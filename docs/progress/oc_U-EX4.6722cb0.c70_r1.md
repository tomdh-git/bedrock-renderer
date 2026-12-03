## NEXT
DONE

## UNIT
X4.6722cb0.c70 LIFT CHUNK RenderChunkFogAlpha draw-builder part 71/207 range 0x672623a..0x67262b5 (function 0x6722cb0 size 0x77b4)

## SOURCE
dis 0x672623a 60 (rdis): range 0x672623a..0x67262b5 = 0x7b bytes, 25 instructions, ends exactly at `0x67262b0  jmp 0x6726553` (5 bytes).
Calls in range: two `call qword ptr [0xF99FFA0]` (0x672624f, 0x672627f); [data_f99ffa0] = sub_eea6040 = boundary vendor (docs/data/native_boundary.tsv line 506) -> both are boundary wrappers, no unresolved calls.
Live-in at 0x672623a (tsv line 71): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (rsp implicit) -> ChunkState_6722cb0_c70, sizeof 0x58.
Branches out of the chunk: `je 0x672653F` (taken, target outside range) and `jmp 0x6726553` (fall-through tail, target outside range); register state-out is identical on both paths.

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c70.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c70.h
docs/functions/6722cb0.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672623a..0x67262b5

## UNRESOLVED CALL
none

CLOSES? YES

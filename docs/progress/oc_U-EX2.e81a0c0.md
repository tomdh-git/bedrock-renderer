## NEXT
DONE — U-EX2.e81a0c0 LIFT complete. sub_e81a0c0 lifted at L1 (liftcheck OK, gate OK).

## FILES
- src/client/features/render/native/d3d12/sub_e81a0c0.cpp
- src/client/features/render/native/d3d12/sub_e81a0c0.h
- docs/functions/e81a0c0.md
- docs/progress/oc_U-EX2.e81a0c0.md

## LIFTCHECK
LIFTCHECK OK 0xe81a0c0

## UNRESOLVED CALL
none — all 9 calls are `call qword ptr [0xF99FFA0]`, the loader-resolved CFG thunk sub_eea6040 (`jmp rax`, data slot 0xF99FFA0), class `vendor` in docs/data/native_boundary.tsv (line 506). Effective callee is the rax preloaded just before each call (allocator g->vtable[1] or object vtable[2] in the vecA destructor pass). No lifted-set callees.

CLOSES? YES
## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67aa700.c30.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_67aa700_c30.h (created: layout constants, static_asserts, ChunkState_67aa700_c30, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_67aa700_c30.cpp (created: // LIFT marker, CHUNK 0x67ac964..0x67ac974 step function, boundary wrapper sub_5aba6d0)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac964..0x67ac974

## UNRESOLVED CALL
none (the single call 0x67ac96e  call 0x5ABA6D0 targets sub_5aba6d0, class stl per docs/data/native_boundary.tsv line 278, called via native::boundary::sub_5aba6d0 wrapper)

## Chunk state (chunk 30/50, range 0x67ac964..0x67ac974)
- State struct: ChunkState_67aa700_c30 (alignas(8), size 0x68): r12+0x00, r13+0x08, r14+0x10, r15+0x18, rax+0x20, rbp+0x28, rbx+0x30, rdi+0x38, rsi+0x40, rcx+0x48, rdx+0x50, r8+0x58, r9+0x60; rsp implicit (frame-live, rbp = rsp + 0x80).
- Step function: static inline void sub_67aa700_chunk_c30(ChunkState_67aa700_c30& s) — reads r14, rbp, rdx, r9; writes rcx, r8, rax (call return); no memory read/write; one stl boundary call.
- static_asserts: sizeof == 0x68; offsetof r12 == 0x00, rax == 0x20, rdi == 0x38, rsi == 0x40, rdx == 0x50, r9 == 0x60.

## Range cited (verbatim from rdis dis 0x67ac964)
First instruction of the range: 0x67ac964  mov rcx,r14
Last instruction of the range:  0x67ac973  nop
Full range:
0x67ac964  mov rcx,r14
0x67ac967  lea r8,[rbp+0x280]
0x67ac96e  call 0x5ABA6D0
0x67ac973  nop

CLOSES? YES

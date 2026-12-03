## NEXT
DONE

Unit: U-EX4.67aa700.c26 — sub_67aa700 "RenderChunkFogAlpha draw-builder", chunk 26/50 (part 27/50), range 0x67ac7f3..0x67ac807 (0x14 bytes, 4 instructions). DONE.
Function data: RVA 0x67aa700, size 0x2cae, extent [0x67aa700, 0x67ad3ae), name RenderChunkFogAlpha draw-builder, region framebuilder, milestone 4, depth 1.
Disassembly of the range (verbatim, rdis dis 0x67ac7f3):
  0x67ac7f3  lea rcx,[r14+0x630]
  0x67ac7fa  lea r8,[rbp+0x4C8]
  0x67ac801  call 0x14DB710        ; -> sub_14db710
  0x67ac806  nop
Chunk state: docs/data/native_chunks/67aa700.tsv line 28 = body chunk; regs CFG-merged; stack live-in: none.
State struct: ChunkState_67aa700_c26, alignas(8), size 0x68: r12+0x00, r13+0x08, r14+0x10, r15+0x18,
rax+0x20, rbp+0x28, rbx+0x30, rdi+0x38, rsi+0x40, rcx+0x48, rdx+0x50, r8+0x58, r9+0x60; rsp implicit
(frame-live, rbp = rsp + 0x80). static_asserts: sizeof == 0x68; offsetof r12 == 0x00, r14 == 0x10,
rax == 0x20, rbp == 0x28, rdi == 0x38, rsi == 0x40, rdx == 0x50, r9 == 0x60. Step fn:
static inline void sub_67aa700_chunk_c26(ChunkState_67aa700_c26& s). Chunk reads r14, rbp, rdx,
r9; writes rax (call return), rcx, r8 (dead at chunk end); no memory access; one call.
Call: 0x67ac801 `call 0x14DB710` -> sub_14db710, class stl per docs/data/native_boundary.tsv line 192,
lifted via native::boundary::sub_14db710((void*)rcx, (void*)rdx, (void*)r8, (void*)r9), return to rax.
NOT an unresolved call (boundary, not in lift set but in native_boundary.tsv).
## FILES
docs/progress/oc_U-EX4.67aa700.c26.md (this file; rewritten with final report)
src/client/features/render/native/framebuilder/sub_67aa700_c26.h (new: layout constants, static_asserts, ChunkState_67aa700_c26, signature, LIFT_FN entry)
src/client/features/render/native/framebuilder/sub_67aa700_c26.cpp (new: // LIFT marker, // CHUNK 0x67ac7f3..0x67ac807, step function, verbatim call quotes in #if 0)
docs/functions/67aa700.md (extended: appended '## Chunk state (chunk 26/50...)' and '## Reversed source (complete) — chunk 26/50 (range 0x67ac7f3..0x67ac807)' sections)
## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac7f3..0x67ac807
## UNRESOLVED CALL
none
CLOSES? YES

## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_chunk3.h
  (state struct RenderChunkFogAlpha_Chunk3_State with rbp/rsi/rbx/r13/r14/r15/rdi +
   uint8_t stack_backing[0x1000], R()/RW()/RD()/RQ()/RF() helpers, static_asserts,
   callee forward decls with void* ABI, native::boundary wrappers with correct arity,
   Chunk3Exit enum, get_data_1233e1b0() inline)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_chunk3.cpp
  (LIFT/CHUNK markers, #if 0 verbatim call quotes, full body 0x6795ca9..0x67974a3,
   per-instruction comments, labels/gotos, exit returns, writeback s.rdi=rdi)
  - 2624 lines for 0x17FC (6140) byte range -> density ~0.43 lines/byte (>= 0.05)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x6792d90 0x6795ca9 0x67974a5
LIFTCHECK OK 0x6792d90 0x6795ca9..0x67974a5

(also: python tools/cppsyntax.py <file> -> OK (syntax))

## UNRESOLVED CALL
none — all calls in range are lift-set callees (native symbols), boundary callees
(native::boundary wrappers), or the vendor thunk call qword ptr [0xF99FFA0] modeled as
((vendor_fn)rax)(get_data_1233e1b0(), dl).

CLOSES? YES
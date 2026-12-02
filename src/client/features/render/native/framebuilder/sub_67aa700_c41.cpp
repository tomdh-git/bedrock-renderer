// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad25f..0x67ad26f
// Unit X4.67aa700.c41 -- chunk 42/50 (RenderChunkFogAlpha draw-builder part 42/50; 16 bytes, four instructions).
// Static inline step function; live state in ChunkState_67aa700_c41 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c41.h"

namespace native {
namespace boundary {

// sub_9bc830 (0x9bc830, alloc boundary, docs/data/native_boundary.tsv line 149): CRT/heap allocator
// (malloc-like) callee of 0x67ad264 `call 0x9BC830`. The argument is rcx = 0x30 (allocation size,
// set by 0x67ad25f `mov ecx,0x30`); the return lands in rax (the allocated pointer). Resolved via
// Sigs.json anchor "sub_9bc830" (testbed falls back to imageBase + 0x9bc830). static: one definition
// per translation unit that needs it.
static Boundary<void*, std::uint64_t> sub_9bc830("sub_9bc830");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ad25f..0x67ad26f : RenderChunkFogAlpha draw-builder, chunk 42/50 (16 bytes, four
// instructions). Live-in state at 0x67ad25f (docs/data/native_chunks/67aa700.tsv line 43): loop-tail
// chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67ad25f  mov ecx,0x30         rcx = 0x30 (allocation size for the call below)
//   0x67ad264  call 0x9BC830        rax = sub_9bc830(rcx)  (alloc boundary)
//   0x67ad269  nop                  no architectural effect
//   0x67ad26a  jmp 0x67AA937        unconditional control transfer to the loop header (no state
//                                    change here; the assembled function dispatches to the target chunk)
//   State out: rax = sub_9bc830(0x30); rcx = 0x30; r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r8,r9
//              unchanged; rsp unchanged. Flags after the call are dead at the jmp.
//   First instruction of the range: 0x67ad25f  mov ecx,0x30
//   Last instruction of the range:  0x67ad26a  jmp 0x67AA937
static inline void sub_67aa700_chunk_c41(ChunkState_67aa700_c41& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbp;
    (void)rbx;
    (void)rdi;
    (void)rsi;
    (void)rdx;
    (void)r8;
    (void)r9;

    // 0x67ad25f..0x67ad26f
    // 0x67ad25f  mov ecx,0x30
    rcx = 0x30ui64;                                              // 0x67ad25f  mov ecx,0x30
    // 0x67ad264  call 0x9BC830   -> native::boundary::sub_9bc830 (alloc boundary)
    rax = reinterpret_cast<uintptr_t>(
        boundary::sub_9bc830(static_cast<std::uint64_t>(rcx)));  // 0x67ad264  call 0x9BC830
    // 0x67ad269  nop                                            ; no operation
    // 0x67ad26a  jmp 0x67AA937                                  ; control transfer to loop header, no state change

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad25f..0x67ad26f);
// first instruction of the range: 0x67ad25f  mov ecx,0x30
// last instruction of the range:  0x67ad26a  jmp 0x67AA937
// one call in the range, quoted verbatim (target sub_9bc830 is an alloc boundary):
0x67ad25f  mov ecx,0x30
0x67ad264  call 0x9BC830
0x67ad269  nop
0x67ad26a  jmp 0x67AA937
#endif

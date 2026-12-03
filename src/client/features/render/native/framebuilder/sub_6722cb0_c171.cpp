// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672943e..0x6729475
// Unit X4.6722cb0.c171 -- chunk 172/207 (RenderChunkFogAlpha draw-builder part 172/207; 55 bytes, thirteen instructions).
// Static inline step function; live state in ChunkState_6722cb0_c171 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c171.h"

namespace native {
namespace framebuilder {

// 0x672943e..0x6729475 : RenderChunkFogAlpha draw-builder, chunk 172/207 (55 bytes, thirteen instructions).
// Live-in state at 0x672943e (docs/data/native_chunks/6722cb0.tsv line 172): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads stack slot [rbp+0x7F0] and memory through r14 ([r14-8]).
// It is the MSVC large-block deallocation tail: compute the byte count rdx = [rbp+0x7F0] - r14; if the
// buffer is >= 0x1000 bytes it carries a hidden aligned-allocation header (u64 at [r14-8]); r14 is
// rewritten to the allocation base; the base must be < 0x20 (otherwise control leaves the chunk for
// 0x672A337, chunk 206); then the byte count grows by 0x27 (header plus alignment slack) and the pointer
// becomes the header value; finally rcx = r14 and the callee 0xE935700 is called with (rcx = pointer,
// rdx = byte count).
//   0x672943e  mov rdx,[rbp+0x7F0]     rdx = u64 at stack address rbp+0x7F0
//   0x6729445  sub rdx,r14             rdx = rdx - r14 (byte count)
//   0x6729448  cmp rdx,0x1000           compare byte count with 0x1000
//   0x672944f  jb short 0x672946D      if rdx < 0x1000: skip the large-block path, go to 0x672946D
//   0x6729451  mov rax,[r14-8]         rax = u64 at [r14-8] (hidden allocation base)
//   0x6729455  add r14,-8              r14 = r14 - 8
//   0x6729459  sub r14,rax             r14 = r14 - rax (base offset check)
//   0x672945c  cmp r14,0x20            compare the base offset with 0x20
//   0x6729460  jae 0x672A337           if r14 >= 0x20: leave the chunk for 0x672A337 (chunk 206)
//   0x6729466  add rdx,0x27            rdx = rdx + 0x27
//   0x672946a  mov r14,rax             r14 = rax (allocation base)
//   0x672946d  mov rcx,r14             rcx = r14 (first argument)
//   0x6729470  call 0xE935700          sub_e935700(rcx, rdx)  (docs/data/native_boundary.tsv line 505, class lift)
//   State out: rcx = pointer passed to the callee; rdx = byte count passed to the callee; r14 = allocation
//   base (large-block path) or the live-in r14 (small path); rax = live-in value (callee has no return);
//   r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory read: u64 at [rbp+0x7F0], and on the large-block path u64 at [r14-8]. No memory write, one call.
//   First instruction of the range: 0x672943e  mov rdx,[rbp+0x7F0]
//   Last instruction of the range:  0x6729470  call 0xE935700
static inline void sub_6722cb0_chunk_c171(ChunkState_6722cb0_c171& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    bool exit_to_chunk_206 = false;

    // 0x672943e..0x6729448
    // 0x672943e  mov rdx,[rbp+0x7F0] ; 0x6729445  sub rdx,r14
    rdx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c171_end_ptr);
    rdx -= r14;

    // 0x6729448..0x6729451
    // 0x6729448  cmp rdx,0x1000 ; 0x672944f  jb short 0x672946D
    if (rdx >= 0x1000) {
        // large block: the allocation carries a hidden header

        // 0x6729451..0x6729459
        // 0x6729451  mov rax,[r14-8] ; 0x6729455  add r14,-8 ; 0x6729459  sub r14,rax
        rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
        r14 += static_cast<uintptr_t>(0xFFFFFFFFFFFFFFF8ull);   // 0x6729455  add r14,0xFFFFFFFFFFFFFFF8
        r14 -= rax;

        // 0x672945c..0x6729466
        // 0x672945c  cmp r14,0x20 ; 0x6729460  jae 0x672A337
        if (r14 >= 0x20) {
            // 0x6729460  jae 0x672A337 : control leaves the chunk for 0x672A337 (chunk 206);
            // rdx = [rbp+0x7F0] - r14_live, r14 = r14_live - 8 - rax, rax = [r14_live-8].
            exit_to_chunk_206 = true;
        } else {
            // 0x6729466..0x672946d
            // 0x6729466  add rdx,0x27 ; 0x672946a  mov r14,rax
            rdx += 0x27;
            r14 = rax;
        }
    }

    if (!exit_to_chunk_206) {
        // 0x672946d..0x6729475
        // 0x672946d  mov rcx,r14 ; 0x6729470  call 0xE935700
        rcx = r14;
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672943e..0x6729475; thirteen instructions, one call):
0x672943e  mov rdx,[rbp+0x7F0]
0x6729445  sub rdx,r14
0x6729448  cmp rdx,0x1000
0x672944f  jb short 0x672946D
0x6729451  mov rax,[r14-8]
0x6729455  add r14,0xFFFFFFFFFFFFFFF8
0x6729459  sub r14,rax
0x672945c  cmp r14,0x20
0x6729460  jae 0x672A337
0x6729466  add rdx,0x27
0x672946a  mov r14,rax
0x672946d  mov rcx,r14
0x6729470  call 0xE935700
#endif

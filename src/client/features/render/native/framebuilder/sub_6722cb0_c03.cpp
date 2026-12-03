// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722df5..0x6722e2d
// Unit X4.6722cb0.c03 -- chunk 4/207 (RenderChunkFogAlpha draw-builder part 4/207; 0x38 bytes, twelve instructions).
// Static inline step function; live state in ChunkState_6722cb0_c03 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c03.h"

namespace native {
namespace framebuilder {

// 0x6722df5..0x6722e2d : RenderChunkFogAlpha draw-builder, chunk 4/207 (0x38 bytes, twelve instructions).
// Live-in state at 0x6722df5 (docs/data/native_chunks/6722cb0.tsv line 4): r14,rax,rbp,rbx,rcx,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Entry meaning of the pointer state (set by chunk 0x6722d79..0x6722de0):
//   rax = array base = [rbp+0x948]+0x38            (0x6722d79  mov rcx,[rbp+0x948]; 0x6722d80  lea rax,[rcx+8]... see chunk 1)
//   rdx = byte size of the array = (u16)[[rbp+0x948]+0x42] << 4   (0x6722db2  movzx r8d,word ptr [rcx+0x42]; 0x6722dba  shl edx,4)
//   rcx = candidate 16-byte record (base, or the record found by the scan ending at 0x6722de7/0x6722dc3)
//   [rbp+0x368] = UniformBlock* = [rbp+0x948]+8     (0x6722d84  mov [rbp+0x368],rax)
//   [rbp+0x370] = Vec4Span {count=1, data=rbp+0x560} (0x6722d95 mov qword ptr [rbp+0x370],1; 0x6722da7 mov [rbp+0x378],rax)
//   0x6722df5  add rdx,rax              rdx = end pointer = base + size
//   0x6722df8  cmp rcx,rdx              compare the candidate record with the end pointer
//   0x6722dfb  jae short 0x6722E2D      if record >= end: no entry, exit to 0x6722e2d (chunk 5)
//   0x6722dfd  sub ecx,eax              ecx = (u32)record - (u32)base
//   0x6722dff  shr ecx,4                ecx = record index = byte difference / 16
//   0x6722e02  mov [rbp+0x7F8],cx       slot index word on the frame
//   0x6722e09  mov byte ptr [rbp+0x7FA],1   valid flag byte
//   0x6722e10  lea rdx,[rbp+0x7F8]      rdx = &slot index record (arg 2)
//   0x6722e17  lea r8,[rbp+0x370]       r8 = &Vec4Span (arg 3)
//   0x6722e1e  mov rcx,[rbp+0x368]      rcx = UniformBlock* (arg 1)
//   0x6722e25  call 0x5679DB0           UniformBlock::setUniform(block, &index, &span)  (lifted, docs/functions/5679db0.md)
//   0x6722e2a  nop                      no architectural effect
//   0x6722e2b  jmp short 0x6722E34      exit to 0x6722e34 (chunk 6)
//   State out: r14,rax,rbp,rbx,rsi unchanged; rcx/rdx hold their pre-call values here but are dead at both
//   exits (successor 0x6722e2d writes only [rbp+0x7FA]; successor 0x6722e34 reloads rdx from [rbp+0x948]
//   and rax from [rdx] before reading either). rsp unchanged.
//   Call: 0x6722e25  call 0x5679DB0 (lifted callee native::passes::sub_5679db0, quoted verbatim below).
//   First instruction of the range: 0x6722df5  add rdx,rax   // last instruction of the range: 0x6722e2b  jmp short 0x6722E34
static inline void sub_6722cb0_chunk_c03(ChunkState_6722cb0_c03& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r14; (void)rbx; (void)rsi;

    // 0x6722df5..0x6722e2d
    // 0x6722df5  add rdx,rax
    rdx += rax;
    // 0x6722df8  cmp rcx,rdx
    // 0x6722dfb  jae short 0x6722E2D
    if (rcx >= rdx) {
        // Branch taken: exit to 0x6722e2d (chunk 5 entry), which stores 0 at [rbp+0x7FA].
        // That instruction lies outside this chunk's range; no further work here.
    } else {
        // 0x6722dfd  sub ecx,eax
        uint32_t ecx = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
        // 0x6722dff  shr ecx,4
        ecx >>= 4;
        // 0x6722e02  mov [rbp+0x7F8],cx
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c03_slot_index) =
            static_cast<uint16_t>(ecx);
        // 0x6722e09  mov byte ptr [rbp+0x7FA],1
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c03_slot_flag) = 1;
        // 0x6722e10  lea rdx,[rbp+0x7F8]
        rdx = rbp + kStack_6722cb0_c03_slot_index;
        // 0x6722e17  lea r8,[rbp+0x370]
        const uintptr_t r8 = rbp + kStack_6722cb0_c03_span;
        // 0x6722e1e  mov rcx,[rbp+0x368]
        rcx = *reinterpret_cast<const uintptr_t*>(rbp + kStack_6722cb0_c03_block);
        // 0x6722e25  call 0x5679DB0
        native::passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(rcx),
                                    reinterpret_cast<const std::uint16_t*>(rdx),
                                    reinterpret_cast<const Vec4Span*>(r8));
        // 0x6722e2a  nop
        // nop has no architectural effect.
        // 0x6722e2b  jmp short 0x6722E34
        // Unconditional exit to chunk 6 (0x6722e34).
    }

    s.r14 = r14; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722df5..0x6722e2d; twelve instructions, one call):
0x6722df5  add rdx,rax
0x6722df8  cmp rcx,rdx
0x6722dfb  jae short 0x6722E2D
0x6722dfd  sub ecx,eax
0x6722dff  shr ecx,4
0x6722e02  mov [rbp+0x7F8],cx
0x6722e09  mov byte ptr [rbp+0x7FA],1
0x6722e10  lea rdx,[rbp+0x7F8]
0x6722e17  lea r8,[rbp+0x370]
0x6722e1e  mov rcx,[rbp+0x368]
0x6722e25  call 0x5679DB0
0x6722e2a  nop
0x6722e2b  jmp short 0x6722E34
#endif

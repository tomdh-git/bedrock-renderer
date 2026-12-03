// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x563f567..0x563f594
#include "client/features/render/native/passes/sub_55f1450_c53.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// 0x563f567..0x563f594 : VV frame-graph builder (giant), chunk 54/54 (0x2D bytes, 9 instructions).
// Live-in state at 0x563f567 (callee-saved preserved per prologue 0x55f1450..0x55f14cd):
//   rbx,rbp,rdi,rsi,r12,r13,r14,r15 ; rsp implicit (frame-live, 0x3398-byte frame, rbp=rsp+0x80)
//   Stack slots used: [rbp+0x27A0] (8 bytes), [rbp+0x27A8] (16 bytes via movups).
//   Calls: sub_eec6d80 (boundary, indirect via data slot 0xF9A8A18) at 0x563f58d.
//   0x563f567  xorps xmm0,xmm0
//   0x563f56a  movups [rbp+0x27A8],xmm0           ; zero 16 bytes at [rbp+0x27A8]
//   0x563f571  lea rax,[0xF08E738]                ; rax = &data_f08e738
//   0x563f578  mov [rbp+0x27A0],rax               ; [rbp+0x27A0] = &data_f08e738
//   0x563f57f  lea rdx,[0xFB3B080]                ; rdx = &data_fb3b080
//   0x563f586  lea rcx,[rbp+0x27A0]               ; rcx = &[rbp+0x27A0]
//   0x563f58d  call 0xEEC6D80                     ; sub_eec6d80(rcx, rdx)  (indirect via [0xF9A8A18])
//   0x563f592  nop
//   0x563f593  int3                               ; trap (noreturn in normal flow)
// First instruction of range: 0x563f567  xorps xmm0,xmm0
// Last instruction of range:  0x563f593  int3
static inline void sub_55f1450_chunk_c53(ChunkState_55f1450_c53& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rdx = s.rdx;
    uintptr_t rcx = s.rcx;
    (void)rbx; (void)rdi; (void)rsi; (void)r12; (void)r13; (void)r14; (void)r15;

    // 0x563f567..0x563f594
    // 0x563f567  xorps xmm0,xmm0
    // 0x563f56a  movups [rbp+0x27A8],xmm0
    // Zero 16 bytes at [rbp+0x27A8] (stack slot). xmm0 is caller-saved scratch.
    // 0x563f571  lea rax,[0xF08E738]
    rax = 0xF08E738;
    // 0x563f578  mov [rbp+0x27A0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = rax;
    // 0x563f57f  lea rdx,[0xFB3B080]
    rdx = 0xFB3B080;
    // 0x563f586  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f58d  call 0xEEC6D80
    native::boundary::sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f592  nop
    // 0x563f593  int3  (trap; normal execution does not continue past the call return)

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rdx = rdx; s.rcx = rcx;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x563f567..0x563f594; machine-checked by tools/sigs/verify_oc.py):
0x563f567  xorps xmm0,xmm0
0x563f56a  movups [rbp+0x27A8],xmm0
0x563f571  lea rax,[0xF08E738]
0x563f578  mov [rbp+0x27A0],rax
0x563f57f  lea rdx,[0xFB3B080]
0x563f586  lea rcx,[rbp+0x27A0]
0x563f58d  call 0xEEC6D80
0x563f592  nop
0x563f593  int3
#endif
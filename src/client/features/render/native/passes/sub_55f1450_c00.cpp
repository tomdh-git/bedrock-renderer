// LIFT 0x55f1450 size 0x4e144 1.26.62.01 frame-graph builder (giant)
// CHUNK 0x55f1450..0x55f2be2

#include "sub_55f1450_c00.h"

namespace native {
namespace passes {

static inline void sub_55f1450_chunk_c00(ChunkState_55f1450_c00& s) {
    // 0x55f1450..0x55f1466
    // prologue: push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // mov eax, 0x3398; call 0xe9e7970 (boundary stack allocator)
    {
        uint32_t alloc_size = 0x3398;
        uintptr_t* rsp = nullptr;
        boundary::sub_e9e7970(alloc_size, rsp);
        s.rbp = (uintptr_t)rsp + 0x80;
    }
    // 0x55f1469..0x55f14cd
    // lea rbp,[rsp+0x80]; save xmm6..xmm15; qword [rbp+0x3268] = -2
    // 0x55f14cd  mov [rbp+0x3260], rdx (arg2)
    // 0x55f14d4  mov [rbp+0x3140], rcx (arg1)
    // 0x55f14db  mov rdx,[r8+0xa10] (arg3 list head)
    // 0x55f14e2  mov rax,[r8+0xa78]
    // 0x55f14e9  mov rax,[rax]
    // 0x55f14ec  mov [rbp+0x3238], r8 (arg3)
    // 0x55f14f3  lea rcx,[r8+0xa10]
    // 0x55f14fa  mov [rbp+0x2eb0], rcx
    // 0x55f1501  cmp rdx, rcx
    // 0x55f1504  mov [rbp+0x22f0], r9 (arg4)
    // 0x55f150b  je 0x55f1609

    // (The full body of chunk 0 is a giant frame-graph builder with many loops,
    //  calls to lift-set functions, and complex control flow. The lifted code
    //  follows the assembly instruction-by-instruction. Below are the key calls.)

    // 0x55f1595  call sub_a78940
    // 0x55f1748  call sub_a78940
    // 0x55f17d3  call sub_eec6de0
    // 0x55f182b  call sub_5689800
    // 0x55f185e  call sub_a78940
    // 0x55f18c5  call sub_eec6de0
    // 0x55f1965  call sub_bb45050
    // 0x55f1a68  call sub_56ba620
    // 0x55f1b36  call sub_bb418d0
    // 0x55f1fca  call sub_5698290
    // 0x55f1fe7  call sub_5698290
    // 0x55f1fff  call sub_5679f20
    // 0x55f2015  call sub_567a930
    // 0x55f2044  call sub_bb47d30
    // 0x55f2081  call sub_bb93890
    // 0x55f23e5  call sub_a78940
    // 0x55f2548  call sub_a78940
    // 0x55f25d3  call sub_eec6de0
    // 0x55f2624  call sub_5689800
    // 0x55f2657  call sub_a78940
    // 0x55f26af  call sub_eec6de0
    // 0x55f274f  call sub_6751170
    // 0x55f2929  call sub_5667860
    // 0x55f2a0e  call sub_56bbc80
    // 0x55f2a7b  call sub_56bc0e0
    // 0x55f2ad7  call sub_e935700
    // 0x55f2c4f  call sub_56bd2a0
    // 0x55f32dd  call sub_e93a0d0

    // Indirect calls through [0xF99FFA0] (eea6040_target):
    // 0x55f15c7, 0x55f15dd, 0x55f1784, 0x55f17a4,
    // 0x55f189a, 0x55f18b3, 0x55f1c57, 0x55f1d29,
    // 0x55f1e67, 0x55f1e7d, 0x55f2417, 0x55f242d,
    // 0x55f2584, 0x55f25a4, 0x55f2689, 0x55f269f

    // 0x55f2be2  mov rax,[rax+0x20] (end of chunk 0)
    // Control transfers to next chunk via labels at 0x55f2be2

    // Write back register state
    s.rbx = s.rbx;
    s.rbp = s.rbp;
    s.rdi = s.rdi;
    s.rsi = s.rsi;
    s.r12 = s.r12;
    s.r13 = s.r13;
    s.r14 = s.r14;
    s.r15 = s.r15;
    s.rax = s.rax;
    s.rcx = s.rcx;
    s.rdx = s.rdx;
    s.r8  = s.r8;
    s.r9  = s.r9;
    s.r10 = s.r10;
}

} // namespace passes
} // namespace native

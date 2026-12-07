// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560a783..0x560bf32
#include "client/features/render/native/passes/sub_55f1450_c17.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace passes {

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline void memcpy16(uintptr_t dst, uintptr_t src) {
    *reinterpret_cast<__m128i*>(dst) = *reinterpret_cast<const __m128i*>(src);
}
static inline void movups_store(uintptr_t dst, __m128i val) {
    *reinterpret_cast<__m128i*>(dst) = val;
}
static inline __m128i movups_load(uintptr_t src) {
    return *reinterpret_cast<const __m128i*>(src);
}
static inline __m128i xmm15_zero() { return _mm_setzero_si128(); }
// __chkstk stack probe: cmp req, dword [ [gs:0x58] + idx*8 + 4 ] ; jg (signed)
static inline bool chkstk_probe(uint32_t req, uint32_t idx) {
    uintptr_t base = (uintptr_t)__readgsqword(0x58);
    uintptr_t lim = ld64(base + (uintptr_t)idx * 8);
    return (int32_t)req > (int32_t)ld32(lim + 4);
}

// 0x560a783..0x560a8a2: XMM copies [rbp+0x2C10+0x78]->[rbp+0x2828], [rbp+0x2C98..0x2D08]->[rbp+0x2838..0x28A8],
// dword [rdx+0x118]->[rcx+0x40], XMM [rdx+0x108]->[rcx+0x30], [rbp+0x2D2C..0x2D9C]->[rbp+0x28CC..0x293C],
// XMM [rdx+0x19C]->[rcx+0xC4], clear [rbp+0x29D4]
static inline void sub_55f1450_chunk_c17(ChunkState_55f1450_c17& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10, rsp = rbp - 0x80;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0;
    (void)rdi; (void)rsi; (void)r12; (void)r13; (void)r14; (void)r10;

    // 0x560a783  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x560a78a  movups xmm0,[rdx+0x78]
    // 0x560a78e  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x560a795  movups [rcx-0x60],xmm0
    movups_store(rcx - 0x60, movups_load(rdx + 0x78));
    // 0x560a799  movups xmm0,[rbp+0x2C98]
    // 0x560a7a0  movups xmm1,[rbp+0x2CA8]
    // 0x560a7a7  movups xmm2,[rbp+0x2CB8]
    // 0x560a7ae  movups xmm3,[rbp+0x2CC8]
    // 0x560a7b5  movups [rbp+0x2838],xmm0
    movups_store(rbp + 0x2838, movups_load(rbp + 0x2C98));
    // 0x560a7bc  movups [rbp+0x2848],xmm1
    movups_store(rbp + 0x2848, movups_load(rbp + 0x2CA8));
    // 0x560a7c3  movups [rbp+0x2858],xmm2
    movups_store(rbp + 0x2858, movups_load(rbp + 0x2CB8));
    // 0x560a7ca  movups [rbp+0x2868],xmm3
    movups_store(rbp + 0x2868, movups_load(rbp + 0x2CC8));
    // 0x560a7d1  movups xmm0,[rbp+0x2CD8]
    // 0x560a7d8  movups [rbp+0x2878],xmm0
    movups_store(rbp + 0x2878, movups_load(rbp + 0x2CD8));
    // 0x560a7df  movups xmm0,[rbp+0x2CE8]
    // 0x560a7e6  movups [rbp+0x2888],xmm0
    movups_store(rbp + 0x2888, movups_load(rbp + 0x2CE8));
    // 0x560a7ed  movups xmm0,[rbp+0x2CF8]
    // 0x560a7f4  movups [rbp+0x2898],xmm0
    movups_store(rbp + 0x2898, movups_load(rbp + 0x2CF8));
    // 0x560a7fb  movups xmm0,[rbp+0x2D08]
    // 0x560a802  movups [rbp+0x28A8],xmm0
    movups_store(rbp + 0x28A8, movups_load(rbp + 0x2D08));
    // 0x560a809  mov eax,[rdx+0x118]
    // 0x560a80f  mov [rcx+0x40],eax
    st32(rcx + 0x40, ld32(rdx + 0x118));
    // 0x560a812  movups xmm0,[rdx+0x108]
    // 0x560a819  movups [rcx+0x30],xmm0
    movups_store(rcx + 0x30, movups_load(rdx + 0x108));
    // 0x560a81d  movups xmm0,[rbp+0x2D2C]
    // 0x560a824  movups xmm1,[rbp+0x2D3C]
    // 0x560a82b  movups [rbp+0x28CC],xmm0
    movups_store(rbp + 0x28CC, movups_load(rbp + 0x2D2C));
    // 0x560a832  movups [rbp+0x28DC],xmm1
    movups_store(rbp + 0x28DC, movups_load(rbp + 0x2D3C));
    // 0x560a839  movups xmm0,[rbp+0x2D4C]
    // 0x560a840  movups [rbp+0x28EC],xmm0
    movups_store(rbp + 0x28EC, movups_load(rbp + 0x2D4C));
    // 0x560a847  movups xmm0,[rbp+0x2D5C]
    // 0x560a84e  movups [rbp+0x28FC],xmm0
    movups_store(rbp + 0x28FC, movups_load(rbp + 0x2D5C));
    // 0x560a855  movups xmm0,[rbp+0x2D6C]
    // 0x560a85c  movups [rbp+0x290C],xmm0
    movups_store(rbp + 0x290C, movups_load(rbp + 0x2D6C));
    // 0x560a863  movups xmm0,[rbp+0x2D7C]
    // 0x560a86a  movups [rbp+0x291C],xmm0
    movups_store(rbp + 0x291C, movups_load(rbp + 0x2D7C));
    // 0x560a871  movups xmm0,[rbp+0x2D8C]
    // 0x560a878  movups [rbp+0x292C],xmm0
    movups_store(rbp + 0x292C, movups_load(rbp + 0x2D8C));
    // 0x560a87f  movups xmm0,[rbp+0x2D9C]
    // 0x560a886  movups [rbp+0x293C],xmm0
    movups_store(rbp + 0x293C, movups_load(rbp + 0x2D9C));
    // 0x560a88d  movups xmm0,[rdx+0x19C]
    // 0x560a894  movups [rcx+0xC4],xmm0
    movups_store(rcx + 0xC4, movups_load(rdx + 0x19C));
    // 0x560a89b  mov byte ptr [rbp+0x29D4],0
    st8(rbp + 0x29D4, 0);

    // 0x560a8a2  cmp byte ptr [rbp+0x2E34],1
    // 0x560a8a9  jne 0x560A93C
    if (ld8(rbp + 0x2E34) != 1) {
        goto L_0x560a93c;
    }
    // 0x560a8af  movups xmm0,[rdx+0x1AC]
    // 0x560a8b6  movups xmm1,[rdx+0x1BC]
    // 0x560a8bd  movups [rcx+0xE4],xmm1
    movups_store(rcx + 0xE4, movups_load(rdx + 0x1BC));
    // 0x560a8c4  movups [rcx+0xD4],xmm0
    movups_store(rcx + 0xD4, movups_load(rdx + 0x1AC));
    // 0x560a8cb  mov byte ptr [rbp+0x2990],0
    st8(rbp + 0x2990, 0);
    // 0x560a8d2  cmp byte ptr [rbp+0x2DF0],1
    // 0x560a8d9  jne short 0x560A8FD
    if (ld8(rbp + 0x2DF0) != 1) {
        goto L_0x560a8fd;
    }
    // 0x560a8db  movzx eax,byte ptr [rbp+0x2DDC]
    // 0x560a8e2  mov [rbp+0x297C],al
    st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
    // 0x560a8e8  movaps xmm0,[rbp+0x2DE0]
    // 0x560a8ef  movaps [rbp+0x2980],xmm0
    movups_store(rbp + 0x2980, movups_load(rbp + 0x2DE0));
    // 0x560a8f6  mov byte ptr [rbp+0x2990],1
    st8(rbp + 0x2990, 1);

L_0x560a8fd:
    // 0x560a8fd  movups xmm0,[rdx+0x1E4]
    // 0x560a904  movups xmm1,[rdx+0x1F4]
    // 0x560a90b  movups xmm2,[rdx+0x204]
    // 0x560a912  movups xmm3,[rdx+0x212]
    // 0x560a919  movups [rcx+0x13A],xmm3
    movups_store(rcx + 0x13A, movups_load(rdx + 0x212));
    // 0x560a920  movups [rcx+0x12C],xmm2
    movups_store(rcx + 0x12C, movups_load(rdx + 0x204));
    // 0x560a927  movups [rcx+0x11C],xmm1
    movups_store(rcx + 0x11C, movups_load(rdx + 0x1F4));
    // 0x560a92e  movups [rcx+0x10C],xmm0
    movups_store(rcx + 0x10C, movups_load(rdx + 0x1E4));
    // 0x560a935  mov byte ptr [rbp+0x29D4],1
    st8(rbp + 0x29D4, 1);

L_0x560a93c:
    // 0x560a93c  mov qword ptr [rbp+0x2A00],0
    st64(rbp + 0x2A00, 0);
    // 0x560a947  movups xmm0,[rdx+0x230]
    // 0x560a94e  movups xmm1,[rdx+0x240]
    // 0x560a955  movups [rcx+0x168],xmm1
    movups_store(rcx + 0x168, movups_load(rdx + 0x240));
    // 0x560a95c  movups [rcx+0x158],xmm0
    movups_store(rcx + 0x158, movups_load(rdx + 0x230));
    // 0x560a963  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x560a96e  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x560a979  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x560a980  mov rax,[rbp+0x2E38]
    rax = ld64(rbp + 0x2E38);
    // 0x560a987  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x560a98e  mov [rbp+0x29D8],rax
    st64(rbp + 0x29D8, rax);
    // 0x560a995  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);
    // 0x560a9a0  test rcx,rcx
    // 0x560a9a3  je short 0x560AA0C
    if (rcx == 0) {
        goto L_0x560aa0c;
    }
    // 0x560a9a5  lea rax,[rbp+0x2E68]
    // 0x560a9ac  cmp rcx,rax
    // 0x560a9af  je short 0x560A9C0
    if (rcx == (rbp + 0x2E68)) {
        goto L_0x560a9c0;
    }
    // 0x560a9b1  mov [rbp+0x2A40],rcx
    st64(rbp + 0x2A40, rcx);
    // 0x560a9b8  jmp short 0x560AA01
    goto L_0x560aa01;

L_0x560a9c0:
    // 0x560a9c0  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560a9c3  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x560a9c7  lea rdx,[rbp+0x2A08]
    rdx = rbp + 0x2A08;
    // 0x560a9ce  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, rdx);
    }
    // 0x560a9d4  mov [rbp+0x2A40],rax
    st64(rbp + 0x2A40, rax);
    // 0x560a9db  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x560a9e2  test rcx,rcx
    // 0x560a9e5  je short 0x560AA0C
    if (rcx == 0) {
        goto L_0x560aa0c;
    }
    // 0x560a9e7  lea rax,[rbp+0x2E68]
    // 0x560a9ee  cmp rcx,rax
    // 0x560a9f1  setne dl
    rdx = (rcx != (rbp + 0x2E68)) ? 1u : 0u;
    // 0x560a9f4  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560a9f7  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560a9fb  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, rdx);
    }

L_0x560aa01:
    // 0x560aa01  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);

L_0x560aa0c:
    // 0x560aa0c  mov qword ptr [rbp+0x2A70],0
    st64(rbp + 0x2A70, 0);
    // 0x560aa17  lea rdx,[rbp+0x26D8]
    rdx = rbp + 0x26D8;
    // 0x560aa1e  movups xmm0,[rdx]
    // 0x560aa21  movups xmm1,[rdx+0x10]
    // 0x560aa25  lea rax,[rbp+0x2A50]
    rax = rbp + 0x2A50;
    // 0x560aa2c  movups [rax+0x10],xmm1
    movups_store(rax + 0x10, movups_load(rdx + 0x10));
    // 0x560aa30  movups [rax],xmm0
    movups_store(rax, movups_load(rdx));
    // 0x560aa33  mov qword ptr [rbp+0x26E8],0
    st64(rbp + 0x26E8, 0);
    // 0x560aa3e  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp + 0x26F0, 0xF);
    // 0x560aa49  mov byte ptr [rbp+0x26D8],0
    st8(rbp + 0x26D8, 0);
    // 0x560aa50  mov rax,[rbp+0x26D0]
    rax = ld64(rbp + 0x26D0);
    // 0x560aa57  mov [rbp+0x2A48],rax
    st64(rbp + 0x2A48, rax);
    // 0x560aa5e  mov rax,[rdx+0x38]
    rax = ld64(rdx + 0x38);
    // 0x560aa62  lea rcx,[rbp+0x2A78]
    rcx = rbp + 0x2A78;
    // 0x560aa69  mov [rcx+0x10],rax
    st64(rcx + 0x10, rax);
    // 0x560aa6d  movups xmm0,[rdx+0x28]
    // 0x560aa71  movups [rcx],xmm0
    movups_store(rcx, movups_load(rdx + 0x28));
    // 0x560aa74  mov rax,[rdx+0x50]
    rax = ld64(rdx + 0x50);
    // 0x560aa78  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x560aa7f  mov [rcx+0x218],rax
    st64(rcx + 0x218, rax);
    // 0x560aa86  movups xmm0,[rdx+0x40]
    // 0x560aa8a  movups [rcx+0x208],xmm0
    movups_store(rcx + 0x208, movups_load(rdx + 0x40));
    // 0x560aa91  mov rax,[rdx+0x68]
    rax = ld64(rdx + 0x68);
    // 0x560aa95  lea r8,[rbp+0x2AA8]
    r8 = rbp + 0x2AA8;
    // 0x560aa9c  mov [r8+0x10],rax
    st64(r8 + 0x10, rax);
    // 0x560aaa0  movups xmm0,[rdx+0x58]
    // 0x560aaa4  movups [r8],xmm0
    movups_store(r8, movups_load(rdx + 0x58));
    // 0x560aaa8  movups xmm0,[rdx+0x70]
    // 0x560aaac  movups [rcx+0x238],xmm0
    movups_store(rcx + 0x238, movups_load(rdx + 0x70));
    // 0x560aab3  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560aaba  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x560aac1  call 0x56C4CA0
    native::sub_56c4ca0(rcx, rdx);
    // 0x560aac6  nop
    // 0x560aac7  mov rax,[rbp+0x2A68]
    rax = ld64(rbp + 0x2A68);
    // 0x560aace  cmp rax,0x10
    // 0x560aad2  jb short 0x560AB0C
    if (rax < 0x10) {
        goto L_0x560ab0c;
    }
    // 0x560aad4  mov rcx,[rbp+0x2A50]
    rcx = ld64(rbp + 0x2A50);
    // 0x560aadb  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560aadf  cmp rdx,0x1000
    // 0x560aae6  jb short 0x560AB07
    if (rdx < 0x1000) {
        goto L_0x560ab07;
    }
    // 0x560aae8  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560aaec  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560aaf0  sub rcx,r8
    rcx = rcx - r8;
    // 0x560aaf3  cmp rcx,0x20
    // 0x560aaf7  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560aafd  add rax,0x28
    rax = rax + 0x28;
    // 0x560ab01  mov rdx,rax
    rdx = rax;
    // 0x560ab04  mov rcx,r8
    rcx = r8;

L_0x560ab07:
    // 0x560ab07  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ab0c:
    // 0x560ab0c  mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A60, 0);
    // 0x560ab17  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp + 0x2A68, 0xF);
    // 0x560ab22  mov byte ptr [rbp+0x2A50],0
    st8(rbp + 0x2A50, 0);
    // 0x560ab29  mov rcx,[rbp+0x2A40]
    rcx = ld64(rbp + 0x2A40);
    // 0x560ab30  test rcx,rcx
    // 0x560ab33  je short 0x560AB5A
    if (rcx == 0) {
        goto L_0x560ab5a;
    }
    // 0x560ab35  lea rax,[rbp+0x2A08]
    // 0x560ab3c  cmp rcx,rax
    // 0x560ab3f  setne dl
    rdx = (rcx != (rbp + 0x2A08)) ? 1u : 0u;
    // 0x560ab42  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560ab45  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560ab49  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, rdx);
    }
    // 0x560ab4f  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);

L_0x560ab5a:
    // 0x560ab5a  mov rax,[rbp+0x29F8]
    rax = ld64(rbp + 0x29F8);
    // 0x560ab61  cmp rax,0x10
    // 0x560ab65  jb short 0x560AB9F
    if (rax < 0x10) {
        goto L_0x560ab9f;
    }
    // 0x560ab67  mov rcx,[rbp+0x29E0]
    rcx = ld64(rbp + 0x29E0);
    // 0x560ab6e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ab72  cmp rdx,0x1000
    // 0x560ab79  jb short 0x560AB9A
    if (rdx < 0x1000) {
        goto L_0x560ab9a;
    }
    // 0x560ab7b  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ab7f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ab83  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ab86  cmp rcx,0x20
    // 0x560ab8a  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ab90  add rax,0x28
    rax = rax + 0x28;
    // 0x560ab94  mov rdx,rax
    rdx = rax;
    // 0x560ab97  mov rcx,r8
    rcx = r8;

L_0x560ab9a:
    // 0x560ab9a  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ab9f:
    // 0x560ab9f  mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F0, 0);
    // 0x560abaa  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp + 0x29F8, 0xF);
    // 0x560abb5  mov byte ptr [rbp+0x29E0],0
    st8(rbp + 0x29E0, 0);
    // 0x560abbc  cmp byte ptr [rbp+0x2820],1
    // 0x560abc3  jne short 0x560ABE3
    if (ld8(rbp + 0x2820) != 1) {
        goto L_0x560abe3;
    }
    // 0x560abc5  cmp qword ptr [rbp+0x2808],0
    // 0x560abcd  je short 0x560ABE3
    if (ld64(rbp + 0x2808) == 0) {
        goto L_0x560abe3;
    }
    // 0x560abcf  lea rax,[rbp+0x2808]
    rax = rbp + 0x2808;
    // 0x560abd6  movdqu [rax],xmm15
    movups_store(rax, xmm15_zero());
    // 0x560abdb  mov qword ptr [rax+0x10],0
    st64(rax + 0x10, 0);

L_0x560abe3:
    // 0x560abe3  lea rcx,[rbp+0x27C0]
    rcx = rbp + 0x27C0;
    // 0x560abea  call 0x655CEA0
    native::sub_655cea0(rcx);
    // 0x560abef  mov rax,[rbp+0x27B8]
    rax = ld64(rbp + 0x27B8);
    // 0x560abf6  cmp rax,0x10
    // 0x560abfa  jb short 0x560AC34
    if (rax < 0x10) {
        goto L_0x560ac34;
    }
    // 0x560abfc  mov rcx,[rbp+0x27A0]
    rcx = ld64(rbp + 0x27A0);
    // 0x560ac03  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ac07  cmp rdx,0x1000
    // 0x560ac0e  jb short 0x560AC2F
    if (rdx < 0x1000) {
        goto L_0x560ac2f;
    }
    // 0x560ac10  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ac14  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ac18  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ac1b  cmp rcx,0x20
    // 0x560ac1f  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ac25  add rax,0x28
    rax = rax + 0x28;
    // 0x560ac29  mov rdx,rax
    rdx = rax;
    // 0x560ac2c  mov rcx,r8
    rcx = r8;

L_0x560ac2f:
    // 0x560ac2f  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ac34:
    // 0x560ac34  mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B0, 0);
    // 0x560ac3f  mov qword ptr [rbp+0x27B8],0xF
    st64(rbp + 0x27B8, 0xF);
    // 0x560ac4a  mov byte ptr [rbp+0x27A0],0
    st8(rbp + 0x27A0, 0);
    // 0x560ac51  mov rax,[rbp+0x31E0]
    rax = ld64(rbp + 0x31E0);
    // 0x560ac58  cmp rax,0x10
    // 0x560ac5c  jb short 0x560AC96
    if (rax < 0x10) {
        goto L_0x560ac96;
    }
    // 0x560ac5e  mov rcx,[rbp+0x31C8]
    rcx = ld64(rbp + 0x31C8);
    // 0x560ac65  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ac69  cmp rdx,0x1000
    // 0x560ac70  jb short 0x560AC91
    if (rdx < 0x1000) {
        goto L_0x560ac91;
    }
    // 0x560ac72  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ac76  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ac7a  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ac7d  cmp rcx,0x20
    // 0x560ac81  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ac87  add rax,0x28
    rax = rax + 0x28;
    // 0x560ac8b  mov rdx,rax
    rdx = rax;
    // 0x560ac8e  mov rcx,r8
    rcx = r8;

L_0x560ac91:
    // 0x560ac91  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ac96:
    // 0x560ac96  mov rax,[rbp+0x3170]
    rax = ld64(rbp + 0x3170);
    // 0x560ac9d  cmp rax,0x10
    // 0x560aca1  jb short 0x560ACDB
    if (rax < 0x10) {
        goto L_0x560acdb;
    }
    // 0x560aca3  mov rcx,[rbp+0x3158]
    rcx = ld64(rbp + 0x3158);
    // 0x560acaa  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560acae  cmp rdx,0x1000
    // 0x560acb5  jb short 0x560ACD6
    if (rdx < 0x1000) {
        goto L_0x560acd6;
    }
    // 0x560acb7  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560acbb  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560acbf  sub rcx,r8
    rcx = rcx - r8;
    // 0x560acc2  cmp rcx,0x20
    // 0x560acc6  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560accc  add rax,0x28
    rax = rax + 0x28;
    // 0x560acd0  mov rdx,rax
    rdx = rax;
    // 0x560acd3  mov rcx,r8
    rcx = r8;

L_0x560acd6:
    // 0x560acd6  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560acdb:
    // 0x560acdb  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x560ace2  test rcx,rcx
    // 0x560ace5  je short 0x560AD0C
    if (rcx == 0) {
        goto L_0x560ad0c;
    }
    // 0x560ace7  lea rax,[rbp+0x2E68]
    // 0x560acee  cmp rcx,rax
    // 0x560acf1  setne dl
    rdx = (rcx != (rbp + 0x2E68)) ? 1u : 0u;
    // 0x560acf4  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560acf7  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560acfb  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, rdx);
    }
    // 0x560ad01  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);

L_0x560ad0c:
    // 0x560ad0c  mov rax,[rbp+0x2E58]
    rax = ld64(rbp + 0x2E58);
    // 0x560ad13  cmp rax,0x10
    // 0x560ad17  jb short 0x560AD51
    if (rax < 0x10) {
        goto L_0x560ad51;
    }
    // 0x560ad19  mov rcx,[rbp+0x2E40]
    rcx = ld64(rbp + 0x2E40);
    // 0x560ad20  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ad24  cmp rdx,0x1000
    // 0x560ad2b  jb short 0x560AD4C
    if (rdx < 0x1000) {
        goto L_0x560ad4c;
    }
    // 0x560ad2d  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ad31  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ad35  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ad38  cmp rcx,0x20
    // 0x560ad3c  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ad42  add rax,0x28
    rax = rax + 0x28;
    // 0x560ad46  mov rdx,rax
    rdx = rax;
    // 0x560ad49  mov rcx,r8
    rcx = r8;

L_0x560ad4c:
    // 0x560ad4c  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ad51:
    // 0x560ad51  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x560ad5c  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x560ad67  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x560ad6e  cmp byte ptr [rbp+0x2C80],1
    // 0x560ad75  jne short 0x560AD96
    if (ld8(rbp + 0x2C80) != 1) {
        goto L_0x560ad96;
    }
    // 0x560ad77  cmp qword ptr [rbp+0x2C68],0
    // 0x560ad7f  je short 0x560AD96
    if (ld64(rbp + 0x2C68) == 0) {
        goto L_0x560ad96;
    }
    // 0x560ad81  lea rax,[rbp+0x2C10]
    rax = rbp + 0x2C10;
    // 0x560ad88  movdqu [rax+0x58],xmm15
    movups_store(rax + 0x58, xmm15_zero());
    // 0x560ad8e  mov qword ptr [rax+0x68],0
    st64(rax + 0x68, 0);

L_0x560ad96:
    // 0x560ad96  lea rcx,[rbp+0x2C20]
    rcx = rbp + 0x2C20;
    // 0x560ad9d  call 0x655CEA0
    native::sub_655cea0(rcx);
    // 0x560ada2  mov rax,[rbp+0x2C18]
    rax = ld64(rbp + 0x2C18);
    // 0x560adad  cmp rax,0x10
    // 0x560ade7  jb short 0x560ADE7
    if (rax < 0x10) {
        goto L_0x560ade7;
    }
    // 0x560adaf  mov rcx,[rbp+0x2C00]
    rcx = ld64(rbp + 0x2C00);
    // 0x560adb6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560adba  cmp rdx,0x1000
    // 0x560adc1  jb short 0x560ADE2
    if (rdx < 0x1000) {
        goto L_0x560ade2;
    }
    // 0x560adc3  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560adc7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560adcb  sub rcx,r8
    rcx = rcx - r8;
    // 0x560adce  cmp rcx,0x20
    // 0x560add2  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560add8  add rax,0x28
    rax = rax + 0x28;
    // 0x560addc  mov rdx,rax
    rdx = rax;
    // 0x560addf  mov rcx,r8
    rcx = r8;

L_0x560ade2:
    // 0x560ade2  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ade7:
    // 0x560ade7  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x560adf2  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x560adfd  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x560ae04  mov rax,[rbp+0x2ED8]
    rax = ld64(rbp + 0x2ED8);
    // 0x560ae0b  cmp rax,0x10
    // 0x560ae0f  jb short 0x560AE49
    if (rax < 0x10) {
        goto L_0x560ae49;
    }
    // 0x560ae11  mov rcx,[rbp+0x2EC0]
    rcx = ld64(rbp + 0x2EC0);
    // 0x560ae18  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ae1c  cmp rdx,0x1000
    // 0x560ae23  jb short 0x560AE44
    if (rdx < 0x1000) {
        goto L_0x560ae44;
    }
    // 0x560ae25  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ae29  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ae2d  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ae30  cmp rcx,0x20
    // 0x560ae34  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ae3a  add rax,0x28
    rax = rax + 0x28;
    // 0x560ae3e  mov rdx,rax
    rdx = rax;
    // 0x560ae41  mov rcx,r8
    rcx = r8;

L_0x560ae44:
    // 0x560ae44  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ae49:
    // 0x560ae49  mov rax,[rbp+0x3128]
    rax = ld64(rbp + 0x3128);
    // 0x560ae50  cmp rax,0x10
    // 0x560ae54  jb short 0x560AE8E
    if (rax < 0x10) {
        goto L_0x560ae8e;
    }
    // 0x560ae56  mov rcx,[rbp+0x3110]
    rcx = ld64(rbp + 0x3110);
    // 0x560ae5d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560ae61  cmp rdx,0x1000
    // 0x560ae68  jb short 0x560AE89
    if (rdx < 0x1000) {
        goto L_0x560ae89;
    }
    // 0x560ae6a  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560ae6e  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560ae72  sub rcx,r8
    rcx = rcx - r8;
    // 0x560ae75  cmp rcx,0x20
    // 0x560ae79  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560ae7f  add rax,0x28
    rax = rax + 0x28;
    // 0x560ae83  mov rdx,rax
    rdx = rax;
    // 0x560ae86  mov rcx,r8
    rcx = r8;

L_0x560ae89:
    // 0x560ae89  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560ae8e:
    // 0x560ae8e  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x560ae99  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x560aea4  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x560aeab  cmp byte ptr [rbp+0x2F50],1
    // 0x560aeb2  jne 0x5609CA0
    if (ld8(rbp + 0x2F50) != 1) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in sibling chunk at 0x5609CA0
    }
    // 0x560aeb8  cmp qword ptr [rbp+0x2F38],0
    // 0x560aec0  je 0x5609CA0
    if (ld64(rbp + 0x2F38) == 0) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in sibling chunk at 0x5609CA0
    }
    // 0x560aec6  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x560aecd  movdqu [rax-0x1D0],xmm15
    movups_store(rax - 0x1D0, xmm15_zero());
    // 0x560aed6  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x560aee1  jmp 0x5609CA0
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    return; // resume in sibling chunk at 0x5609CA0

    // 0x560aee6  lea rcx,[r15+0x28]
    // 0x560aeea  call 0x9BC830
    // 0x560aeef  nop
    // 0x560aef0  jmp 0x560A1C4  (out of chunk - sibling)
    rcx = r15 + 0x28;
    native::sub_9bc830(rcx);
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    return; // resume in sibling chunk at 0x560a1c4

    // 0x560aef5  lea rcx,[r15+1]
    // 0x560aef9  call 0x9BC830
    // 0x560aefe  nop
    // 0x560aeff  xor r12d,r12d
    // 0x560af02  jmp 0x560A1F7  (out of chunk - sibling)
    rcx = r15 + 1;
    native::sub_9bc830(rcx);
    r12 = 0;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    return; // resume in sibling chunk at 0x560a1f7

    // 0x560af07  nop word ptr [rax+rax] - padding

    // 0x560af10  mov rax,[rbp+0x31A0]
    // 0x560af17  cmp rax,0x10
    // 0x560af1b  jb 0x56096F0  (out of chunk - sibling)
    rax = ld64(rbp + 0x31A0);
    if (rax < 0x10) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in sibling chunk at 0x56096f0
    }
    // 0x560af21  mov rcx,[rbp+0x3188]
    rcx = ld64(rbp + 0x3188);
    // 0x560af28  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560af2c  cmp rdx,0x1000
    // 0x560af33  jb short 0x560AF54
    if (rdx < 0x1000) {
        goto L_0x560af54;
    }
    // 0x560af35  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560af39  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560af3d  sub rcx,r8
    rcx = rcx - r8;
    // 0x560af40  cmp rcx,0x20
    // 0x560af44  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560af4a  add rax,0x28
    rax = rax + 0x28;
    // 0x560af4e  mov rdx,rax
    rdx = rax;
    // 0x560af51  mov rcx,r8
    rcx = r8;

L_0x560af54:
    // 0x560af54  call 0xE935700
    native::sub_e935700(rcx, rdx);
    // 0x560af59  add r12,0x290
    r12 = r12 + 0x290;
    // 0x560af60  cmp r12,[rbp+0x25C0]
    // 0x560af67  jne 0x5609704  (out of chunk - sibling)
    if (r12 != ld64(rbp + 0x25C0)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in sibling chunk at 0x5609704
    }
    // 0x560af6d  jmp 0x5609642  (out of chunk - sibling)
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    return; // resume in sibling chunk at 0x5609642

    // 0x560af72  mov rcx,[rbp+0x23A8]
    // 0x560af79  test rcx,rcx
    // 0x560af7c  je 0x56096F0  (out of chunk - sibling)
    rcx = ld64(rbp + 0x23A8);
    if (rcx == 0) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in sibling chunk at 0x56096f0
    }
    // 0x560af82  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560af85  lea rdx,[rbp+0x2370]
    rdx = rbp + 0x2370;
    // 0x560af8c  cmp rcx,rdx
    // 0x560af8f  setne dl
    rdx = (rcx != (rbp + 0x2370)) ? 1u : 0u;
    // 0x560af92  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560af96  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, rdx);
    }
    // 0x560af9c  jmp 0x56096F0  (out of chunk - sibling)
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    return; // resume in sibling chunk at 0x56096f0

    // 0x560afa1  nop word ptr cs:[rax+rax] - padding

    // 0x560afb0  call 0xE935700
L_0x560afb0:
    native::sub_e935700(rcx, rdx);

    // 0x560afb5  add rbx,0x170
L_0x560afb5:
    rbx = rbx + 0x170;
    // 0x560afbc  cmp rbx,0x170
    // 0x560afc3  je 0x560B0DA
    if (rbx == 0x170) {
        goto L_0x560b0da;
    }
    // 0x560afc9  lea rax,[rbp+0x2770]
    rax = rbp + 0x2770;
    // 0x560afd0  mov qword ptr [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x560afd7  mov byte ptr [rbp+0x2C08],0
    st8(rbp + 0x2C08, 0);
    // 0x560afde  mov rax,[rbp+0x2640]
    rax = ld64(rbp + 0x2640);
    // 0x560afe5  mov rsi,[rax+rbx+8]
    rsi = ld64(rax + rbx + 8);
    // 0x560afea  movdqa xmmword ptr [rbp+0x27B0],xmm15
    // 0x560aff3  movdqa xmmword ptr [rbp+0x27A0],xmm15
    movups_store(rbp + 0x27B0, xmm15_zero());
    movups_store(rbp + 0x27A0, xmm15_zero());
    // 0x560affc  mov rcx,[rip+0xcd331a5]  = &data_1233E1A8
    // 0x560b003  mov rax,[rcx]
    // 0x560b006  mov rax,[rax+8]
    rcx = ld64(0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    // 0x560b00a  mov edx,0x30
    edx32 = 0x30;
    // 0x560b00f  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, (uintptr_t)edx32);
    }
    // 0x560b015  nop
    // 0x560b016  mov rdi,rax
    rdi = rax;
    // 0x560b019  test rax,rax
    // 0x560b01c  je 0x560B0CA
    if (rax == 0) {
        goto L_0x560b0ca;
    }
    // 0x560b022  mov qword ptr [rbp+0x27A0],rdi
L_0x560b022:
    st64(rbp + 0x27A0, rdi);
    // 0x560b029  mov qword ptr [rbp+0x27B0],0x23
    st64(rbp + 0x27B0, 0x23);
    // 0x560b034  mov qword ptr [rbp+0x27B8],0x2F
    st64(rbp + 0x27B8, 0x2F);
    // 0x560b03f  movups xmm0,[rip+0xa061643]
    // 0x560b046  movups [rdi+0x10],xmm0
    movups_store(rdi + 0x10, movups_load(0xF66C689));
    // 0x560b04a  movups xmm0,[rip+0xa061628]
    // 0x560b051  movups [rdi],xmm0
    movups_store(rdi, movups_load(0xF66C679));
    // 0x560b054  mov dword ptr [rdi+0x1f],0x5D6C6963
    st32(rdi + 0x1f, 0x5D6C6963u);
    // 0x560b05b  mov byte ptr [rdi+0x23],0
    st8(rdi + 0x23, 0);
    // 0x560b05f  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560b066  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x560b06d  mov r8,rsi
    r8 = rsi;
    // 0x560b070  lea r9,[rbp+0x2C00]
    r9 = rbp + 0x2C00;
    // 0x560b077  call 0x56685C0
    native::sub_56685c0(rcx, rdx, r8, r9);
    // 0x560b07c  nop
    // 0x560b07d  mov rax,[rbp+0x27B8]
    rax = ld64(rbp + 0x27B8);
    // 0x560b084  cmp rax,0x10
    // 0x560b088  jb 0x560AFB5
    if (rax < 0x10) {
        goto L_0x560afb5;
    }
    // 0x560b08e  mov rcx,[rbp+0x27A0]
    rcx = ld64(rbp + 0x27A0);
    // 0x560b095  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560b099  cmp rdx,0x1000
    // 0x560b0a0  jb short 0x560AFB0
    if (rdx < 0x1000) {
        goto L_0x560afb0;
    }
    // 0x560b0a6  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560b0aa  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560b0ae  sub rcx,r8
    rcx = rcx - r8;
    // 0x560b0b1  cmp rcx,0x20
    // 0x560b0b5  jae 0x563E938
    if (rcx >= 0x20) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return;
    }
    // 0x560b0bb  add rax,0x28
    rax = rax + 0x28;
    // 0x560b0bf  mov rdx,rax
    rdx = rax;
    // 0x560b0c2  mov rcx,r8
    rcx = r8;
    // 0x560b0c5  jmp 0x560AFB0
    goto L_0x560afb0;

L_0x560b0ca:
    // 0x560b0ca  mov ecx,0x30
    ecx32 = 0x30;
    // 0x560b0cf  call 0x9BC830
    native::sub_9bc830((uintptr_t)ecx32);
    // 0x560b0d4  nop
    // 0x560b0d5  jmp 0x560B022
    goto L_0x560b022;

L_0x560b0da:
    // 0x560b0da  mov rax,qword ptr [rbp+0x20b8]
    rax = ld64(rbp + 0x20b8);
    // 0x560b0e1  mov rax,qword ptr [rax]
    rax = ld64(rax);
    // 0x560b0e4  mov rcx,qword ptr [rbp+0x2258]
    rcx = ld64(rbp + 0x2258);
    // 0x560b0eb  movzx ecx,byte ptr [rax+rcx+0x610]
    ecx32 = ld8(rax + rcx + 0x610);
    // 0x560b0f3  mov rax,qword ptr [rbp+0x1fe0]
    rax = ld64(rbp + 0x1fe0);
    // 0x560b0fa  movsd xmm0,qword ptr [rax+0x8c]
    // 0x560b102  movsd qword ptr [rbp+0x1718],xmm0
    st64(rbp + 0x1718, ld64(rax + 0x8c));
    // 0x560b10a  movss xmm0,dword ptr [rax+0x94]
    // 0x560b112  movss dword ptr [rbp+0x1720],xmm0
    st32(rbp + 0x1720, ld32(rax + 0x94));
    // 0x560b11a  movsd xmm0,qword ptr [rax+0x80]
    // 0x560b122  movsd qword ptr [rbp+0x1728],xmm0
    st64(rbp + 0x1728, ld64(rax + 0x80));
    // 0x560b12a  movss xmm0,dword ptr [rax+0x88]
    // 0x560b132  movss dword ptr [rbp+0x1730],xmm0
    st32(rbp + 0x1730, ld32(rax + 0x88));
    // 0x560b13a  mov qword ptr [rbp+0x11d0],1
    st64(rbp + 0x11d0, 1);
    // 0x560b145  mov rax,qword ptr [rbp+0x22d0]
    rax = ld64(rbp + 0x22d0);
    // 0x560b14c  mov qword ptr [rbp+0x11d8],rax
    st64(rbp + 0x11d8, rax);
    // 0x560b153  mov qword ptr [rbp+0x11e0],1
    st64(rbp + 0x11e0, 1);
    // 0x560b15e  mov rax,qword ptr [rbp+0x2640]
    rax = ld64(rbp + 0x2640);
    // 0x560b165  mov qword ptr [rbp+0x11e8],rax
    st64(rbp + 0x11e8, rax);
    // 0x560b16c  mov byte ptr [rbp+0x1d40],cl
    st8(rbp + 0x1d40, (uint8_t)ecx32);
    // 0x560b172  mov byte ptr [rsp+0x40],cl
    st8(rsp + 0x40, (uint8_t)ecx32);
    // 0x560b176  lea rax,[rbp+0x1718]
    rax = rbp + 0x1718;
    // 0x560b17d  mov qword ptr [rsp+0x38],rax
    st64(rsp + 0x38, rax);
    // 0x560b182  lea rax,[rbp+0x1728]
    rax = rbp + 0x1728;
    // 0x560b189  mov qword ptr [rsp+0x30],rax
    st64(rsp + 0x30, rax);
    // 0x560b18e  lea rax,[rbp+0x2770]
    rax = rbp + 0x2770;
    // 0x560b195  mov qword ptr [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560b19a  lea rax,[rbp+0x11d0]
    rax = rbp + 0x11d0;
    // 0x560b1a1  mov qword ptr [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560b1a6  mov rcx,qword ptr [rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560b1ad  lea rdx,[rbp+0x22f8]
    rdx = rbp + 0x22f8;
    // 0x560b1b4  mov r8,qword ptr [rbp+0x3238]
    r8 = ld64(rbp + 0x3238);
    // 0x560b1bb  lea r9,[rbp+0x11e0]
    r9 = rbp + 0x11e0;
    // 0x560b1c2  call 0xbb7ae70
    native::sub_bb7ae70(rcx, rdx, r8, r9);
    // 0x560b1c7  nop
    // 0x560b1c8..0x560b1e1  __chkstk stack probe: globals 0x129C9C40, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C40);
    ecx32 = ld32(0x128767C8);
    // 0x560b1e7  jg 0x563bf63  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563bf63
    }
    // 0x560b1ed  mov rax,qword ptr [rip+0xd3bea44]  = &data_129C9C38
    rax = ld64(0x129C9C38);
    // 0x560b1f4  mov qword ptr [rbp+0x2100],rax
    st64(rbp + 0x2100, rax);
    // 0x560b1fb  movzx eax,word ptr [rip+0xd2b6856]  = &data_128C1A58
    eax = ld16(0x128C1A58);
    // 0x560b202  mov word ptr [rbp+0x2108],ax
    st16(rbp + 0x2108, (uint16_t)eax);
    // 0x560b209  mov dword ptr [rbp+0x210c],0
    st32(rbp + 0x210c, 0);
    // 0x560b213  mov byte ptr [rbp+0x2110],0
    st8(rbp + 0x2110, 0);
    // 0x560b21a  mov rax,qword ptr [rbp+0x2770]
    rax = ld64(rbp + 0x2770);
    // 0x560b221  mov qword ptr [rbp+0x2118],rax
    st64(rbp + 0x2118, rax);
    // 0x560b228  mov byte ptr [rbp+0x2122],0
    st8(rbp + 0x2122, 0);
    // 0x560b22f..0x560b244  __chkstk stack probe: globals 0x129C9C50, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C50);
    ecx32 = ld32(0x128767C8);
    // 0x560b24e  jg 0x563bfda  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563bfda
    }
    // 0x560b254  mov rax,qword ptr [rip+0xd3be9ed]  = &data_129C9C48
    rax = ld64(0x129C9C48);
    // 0x560b25b  mov qword ptr [rbp+0x26d0],rax
    st64(rbp + 0x26d0, rax);
    // 0x560b262  movzx eax,word ptr [rip+0xd2b67ef]  = &data_128C1A58
    eax = ld16(0x128C1A58);
    // 0x560b269  mov word ptr [rbp+0x26d8],ax
    st16(rbp + 0x26d8, (uint16_t)eax);
    // 0x560b270  mov dword ptr [rbp+0x26dc],0
    st32(rbp + 0x26dc, 0);
    // 0x560b27a  mov byte ptr [rbp+0x26e0],0
    st8(rbp + 0x26e0, 0);
    // 0x560b281  mov rax,qword ptr [rbp+0x1e50]
    rax = ld64(rbp + 0x1e50);
    // 0x560b288  mov qword ptr [rbp+0x26e8],rax
    st64(rbp + 0x26e8, rax);
    // 0x560b28f  mov byte ptr [rbp+0x26f2],0
    st8(rbp + 0x26f2, 0);
    // 0x560b296  mov rax,qword ptr [rbp+0x2120]
    rax = ld64(rbp + 0x2120);
    // 0x560b29d  mov qword ptr [rbp+0x2670],rax
    st64(rbp + 0x2670, rax);
    // 0x560b2a4  movups xmm0,xmmword ptr [rbp+0x2100]
    // 0x560b2ab  movups xmm1,xmmword ptr [rbp+0x2110]
    // 0x560b2b2  movaps xmmword ptr [rbp+0x2660],xmm1
    // 0x560b2b9  movaps xmmword ptr [rbp+0x2650],xmm0
    movups_store(rbp + 0x2660, movups_load(rbp + 0x2110));
    movups_store(rbp + 0x2650, movups_load(rbp + 0x2100));
    // 0x560b2c0  mov rax,qword ptr [rbp+0x26f0]
    rax = ld64(rbp + 0x26f0);
    // 0x560b2c7  lea rcx,[rbp+0x24e8]
    rcx = rbp + 0x24e8;
    // 0x560b2ce  mov qword ptr [rcx-0x87],rax
    st64(rcx - 0x87, rax);
    // 0x560b2d5  movzx eax,byte ptr [rbp+0x26e0]
    eax = ld8(rbp + 0x26e0);
    // 0x560b2dc  mov byte ptr [rcx-0x97],al
    st8(rcx - 0x97, (uint8_t)eax);
    // 0x560b2e2  mov eax,dword ptr [rbp+0x26e1]
    eax = ld32(rbp + 0x26e1);
    // 0x560b2e8  mov dword ptr [rcx-0x96],eax
    st32(rcx - 0x96, eax);
    // 0x560b2ee  movzx eax,word ptr [rbp+0x26e5]
    eax = ld16(rbp + 0x26e5);
    // 0x560b2f5  mov word ptr [rcx-0x92],ax
    st16(rcx - 0x92, (uint16_t)eax);
    // 0x560b2fc  movzx eax,byte ptr [rbp+0x26e7]
    eax = ld8(rbp + 0x26e7);
    // 0x560b303  mov byte ptr [rcx-0x90],al
    st8(rcx - 0x90, (uint8_t)eax);
    // 0x560b309  mov rax,qword ptr [rbp+0x26e8]
    rax = ld64(rbp + 0x26e8);
    // 0x560b310  mov qword ptr [rcx-0x8f],rax
    st64(rcx - 0x8f, rax);
    // 0x560b317  movups xmm0,xmmword ptr [rbp+0x26d0]
    // 0x560b31e  movups xmmword ptr [rcx-0xa7],xmm0
    movups_store(rcx - 0xa7, movups_load(rbp + 0x26d0));
    // 0x560b325  movdqa xmmword ptr [rbp+0x23d0],xmm15
    // 0x560b32e  movdqa xmmword ptr [rbp+0x23c0],xmm15
    movups_store(rbp + 0x23d0, xmm15_zero());
    movups_store(rbp + 0x23c0, xmm15_zero());
    // 0x560b337  mov rcx,qword ptr [rip+0xcd32e6a]  = &data_1233E1A8
    rcx = ld64(0x1233E1A8);
    // 0x560b33e  mov rax,qword ptr [rcx]
    rax = ld64(rcx);
    // 0x560b341  mov rax,qword ptr [rax+8]
    rax = ld64(rax + 8);
    // 0x560b345  mov edx,0x20
    edx32 = 0x20;
    // 0x560b34a  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, (uintptr_t)edx32);
    }
    // 0x560b350  nop
    // 0x560b351  mov rsi,rax
    rsi = rax;
    // 0x560b354  test rax,rax
    // 0x560b357  je 0x5635045  (null -> out of chunk)
    if (rax == 0) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume at 0x5635045
    }
    // 0x560b35d  mov qword ptr [rbp+0x23c0],rsi
    st64(rbp + 0x23c0, rsi);
    // 0x560b364  mov qword ptr [rbp+0x23d0],0x14
    st64(rbp + 0x23d0, 0x14);
    // 0x560b36f  mov qword ptr [rbp+0x23d8],0x1f
    st64(rbp + 0x23d8, 0x1f);
    // 0x560b37a  movups xmm0,xmmword ptr [rip+0x9f2e6ae]  = 0xF539A2F
    // 0x560b381  movups xmmword ptr [rsi],xmm0
    movups_store(rsi, movups_load(0xF539A2F));
    // 0x560b384  mov dword ptr [rsi+0x10],0x74696c42  ("Blit")
    st32(rsi + 0x10, 0x74696c42u);
    // 0x560b38b  mov byte ptr [rsi+0x14],0
    st8(rsi + 0x14, 0);
    // 0x560b38f  movdqa xmmword ptr [rbp+0x2f00],xmm15
    // 0x560b398  movdqa xmmword ptr [rbp+0x2ef0],xmm15
    movups_store(rbp + 0x2f00, xmm15_zero());
    movups_store(rbp + 0x2ef0, xmm15_zero());
    // 0x560b3a1  mov qword ptr [rbp+0x2f10],0xf
    st64(rbp + 0x2f10, 0xf);
    // 0x560b3ac  mov qword ptr [rbp+0x2f18],0
    st64(rbp + 0x2f18, 0);
    // 0x560b3b7  mov edx,0x14
    edx32 = 0x14;
    // 0x560b3bc  lea rcx,[rbp+0x2ef8]
    rcx = rbp + 0x2ef8;
    // 0x560b3c3  lea r9,[rip+0x9f2e665]  = 0xF539A2F
    r9 = 0xF539A2F;
    // 0x560b3ca  call 0x9d6d0
    native::sub_9d6d0(rcx, rdx, r8, r9);
    // 0x560b3cf  nop
    // 0x560b3d0  movabs rax,0x3b60c925c8628e7a
    rax = 0x3b60c925c8628e7aull;
    // 0x560b3da  mov qword ptr [rbp+0x2ef0],rax
    st64(rbp + 0x2ef0, rax);
    // 0x560b3e1  mov rax,qword ptr [rbp+0x2670]
    rax = ld64(rbp + 0x2670);
    // 0x560b3e8  mov qword ptr [rbp+0x2c20],rax
    st64(rbp + 0x2c20, rax);
    // 0x560b3ef  movaps xmm0,xmmword ptr [rbp+0x2650]
    // 0x560b3f6  movaps xmm1,xmmword ptr [rbp+0x2660]
    // 0x560b3fd  movaps xmmword ptr [rbp+0x2c10],xmm1
    // 0x560b404  movaps xmmword ptr [rbp+0x2c00],xmm0
    movups_store(rbp + 0x2c10, movups_load(rbp + 0x2660));
    movups_store(rbp + 0x2c00, movups_load(rbp + 0x2650));
    // 0x560b40b  mov byte ptr [rbp+0x2c28],0
    st8(rbp + 0x2c28, 0);
    // 0x560b412  mov dword ptr [rbp+0x2c2a],0
    st32(rbp + 0x2c2a, 0);
    // 0x560b41c  mov byte ptr [rbp+0x2c2e],0
    st8(rbp + 0x2c2e, 0);
    // 0x560b423  lea rdx,[rbp+0x24e8]
    rdx = rbp + 0x24e8;
    // 0x560b42a  mov rax,qword ptr [rdx-0x87]
    rax = ld64(rdx - 0x87);
    // 0x560b431  lea rcx,[rbp+0x2c10]
    rcx = rbp + 0x2c10;
    // 0x560b438  mov qword ptr [rcx+0x40],rax
    st64(rcx + 0x40, rax);
    // 0x560b43c  movups xmm0,xmmword ptr [rdx-0xa7]
    // 0x560b443  movups xmm1,xmmword ptr [rdx-0x97]
    // 0x560b44a  movups xmmword ptr [rcx+0x30],xmm1
    // 0x560b44e  movups xmmword ptr [rcx+0x20],xmm0
    movups_store(rcx + 0x30, movups_load(rdx - 0x97));
    movups_store(rcx + 0x20, movups_load(rdx - 0xa7));
    // 0x560b452  mov byte ptr [rbp+0x2c58],0
    st8(rbp + 0x2c58, 0);
    // 0x560b459  mov dword ptr [rbp+0x2c5a],0
    st32(rbp + 0x2c5a, 0);
    // 0x560b463  mov byte ptr [rbp+0x2c5e],0
    st8(rbp + 0x2c5e, 0);
    // 0x560b46a  mov byte ptr [rbp+0x2c64],0
    st8(rbp + 0x2c64, 0);
    // 0x560b471  mov dword ptr [rbp+0x27a0],0x3f800000
    st32(rbp + 0x27a0, 0x3f800000u);
    // 0x560b47b  lea rax,[rbp+0x2888]
    rax = rbp + 0x2888;
    // 0x560b482  movdqu xmmword ptr [rax-0xe4],xmm15
    movups_store(rax - 0xe4, xmm15_zero());
    // 0x560b48b  mov dword ptr [rbp+0x27b4],0x3f800000
    st32(rbp + 0x27b4, 0x3f800000u);
    // 0x560b495  lea rcx,[rbp+0x27b8]
    rcx = rbp + 0x27b8;
    // 0x560b49c  movdqu xmmword ptr [rcx],xmm15
    movups_store(rcx, xmm15_zero());
    // 0x560b4a1  mov dword ptr [rbp+0x27c8],0x3f800000
    st32(rbp + 0x27c8, 0x3f800000u);
    // 0x560b4ab  movdqu xmmword ptr [rax-0xbc],xmm15
    movups_store(rax - 0xbc, xmm15_zero());
    // 0x560b4b4  movsd xmm0,qword ptr [rip+0x99c7f44]  = data_0xEFD3400
    // 0x560b4bc  movsd qword ptr [rbp+0x27dc],xmm0
    st64(rbp + 0x27dc, ld64(0xEFD3400));
    // 0x560b4c4  movdqu xmmword ptr [rax-0xa4],xmm15
    movups_store(rax - 0xa4, xmm15_zero());
    // 0x560b4cd  mov dword ptr [rbp+0x27f4],0x3f800000
    st32(rbp + 0x27f4, 0x3f800000u);
    // 0x560b4d7  movdqu xmmword ptr [rax-0x90],xmm15
    movups_store(rax - 0x90, xmm15_zero());
    // 0x560b4e0  mov dword ptr [rbp+0x2808],0x3f800000
    st32(rbp + 0x2808, 0x3f800000u);
    // 0x560b4ea  movdqu xmmword ptr [rax-0x7c],xmm15
    movups_store(rax - 0x7c, xmm15_zero());
    // 0x560b4f0  mov dword ptr [rbp+0x281c],0x3f800000
    st32(rbp + 0x281c, 0x3f800000u);
    // 0x560b4fa  movdqu xmmword ptr [rax-0x68],xmm15
    movups_store(rax - 0x68, xmm15_zero());
    // 0x560b500  movabs rcx,0x3f80000000000001
    rcx = 0x3f80000000000001ull;
    // 0x560b50a  mov qword ptr [rbp+0x2830],rcx
    st64(rbp + 0x2830, rcx);
    // 0x560b511  lea rcx,[rbp+0x2838]
    rcx = rbp + 0x2838;
    // 0x560b518  movdqu xmmword ptr [rcx],xmm15
    movups_store(rcx, xmm15_zero());
    // 0x560b51d  mov dword ptr [rbp+0x2848],0x3f800000
    st32(rbp + 0x2848, 0x3f800000u);
    // 0x560b527  movdqu xmmword ptr [rax-0x3c],xmm15
    movups_store(rax - 0x3c, xmm15_zero());
    // 0x560b52d  mov dword ptr [rbp+0x285c],0x3f800000
    st32(rbp + 0x285c, 0x3f800000u);
    // 0x560b537  movdqu xmmword ptr [rax-0x28],xmm15
    movups_store(rax - 0x28, xmm15_zero());
    // 0x560b53d  movsd qword ptr [rbp+0x2870],xmm0   (xmm0 still = data_0xEFD3400)
    st64(rbp + 0x2870, ld64(0xEFD3400));
    // 0x560b545  movdqu xmmword ptr [rax-0x10],xmm15
    movups_store(rax - 0x10, xmm15_zero());
    // 0x560b54b  mov dword ptr [rbp+0x2888],0x3f800000
    st32(rbp + 0x2888, 0x3f800000u);
    // 0x560b555  movdqu xmmword ptr [rax+4],xmm15
    movups_store(rax + 4, xmm15_zero());
    // 0x560b55b  mov dword ptr [rbp+0x289c],0x3f800000
    st32(rbp + 0x289c, 0x3f800000u);
    // 0x560b565  movdqu xmmword ptr [rax+0x18],xmm15
    movups_store(rax + 0x18, xmm15_zero());
    // 0x560b56b  mov dword ptr [rbp+0x28b0],0x3f800000
    st32(rbp + 0x28b0, 0x3f800000u);
    // 0x560b575  movdqu xmmword ptr [rax+0x2c],xmm15
    movups_store(rax + 0x2c, xmm15_zero());
    // 0x560b57b  lea rax,[rbp+0x26d0]
    rax = rbp + 0x26d0;
    // 0x560b582  mov qword ptr [rsp+0x38],rax
    st64(rsp + 0x38, rax);
    // 0x560b587  lea rax,[rbp+0x2100]
    rax = rbp + 0x2100;
    // 0x560b58e  mov qword ptr [rsp+0x30],rax
    st64(rsp + 0x30, rax);
    // 0x560b593  lea rax,[rbp+0x23c0]
    rax = rbp + 0x23c0;
    // 0x560b59a  mov qword ptr [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560b59f  lea rax,[rbp+0x2ef0]
    rax = rbp + 0x2ef0;
    // 0x560b5a6  mov qword ptr [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560b5ab  mov rcx,qword ptr [rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560b5b2  lea rdx,[rbp+0x2370]
    rdx = rbp + 0x2370;
    // 0x560b5b9  lea r8,[rbp+0x2c00]
    r8 = rbp + 0x2c00;
    // 0x560b5c0  lea r9,[rbp+0x27a0]
    r9 = rbp + 0x27a0;
    // 0x560b5c7  call 0x56c73f0
    native::sub_56c73f0(rcx, rdx, r8, r9);
    // 0x560b5cc  nop
    // 0x560b5cd  mov rax,qword ptr [rbp+0x2f10]
    rax = ld64(rbp + 0x2f10);
    // 0x560b5d4  cmp rax,0x10
    // 0x560b5d8  jb 0x560B612
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2ef8);
        rdx = rax + 1;
        // 0x560b5e5  cmp rdx,0x1000
        // 0x560b5ec  jb 0x560B60D
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            // 0x560b5f9  cmp rcx,0x20
            // 0x560b5fd  jae 0x563E938
            if (rcx >= 0x20) {
                s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
                s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
                return; // resume at 0x563e938
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x560b60d  call 0xe935700
        native::sub_e935700(rcx, rdx);
    }
    // 0x560b612  mov rax,qword ptr [rbp+0x23d8]
    rax = ld64(rbp + 0x23d8);
    // 0x560b619  cmp rax,0x10
    // 0x560b61d  jb 0x560B657
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x23c0);
        rdx = rax + 1;
        // 0x560b62a  cmp rdx,0x1000
        // 0x560b631  jb 0x560B652
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            // 0x560b63e  cmp rcx,0x20
            // 0x560b642  jae 0x563E938
            if (rcx >= 0x20) {
                s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
                s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
                return; // resume at 0x563e938
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x560b652  call 0xe935700
        native::sub_e935700(rcx, rdx);
    }
    // 0x560b657  mov rax,qword ptr [rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x560b65e  mov eax,dword ptr [rax+0x258]
    eax = ld32(rax + 0x258);
    // 0x560b664  cmp eax,0x12
    // 0x560b667  je 0x560B672
    // 0x560b669  cmp eax,4
    // 0x560b66c  jne 0x560bac2  (in chunk - forward label L_0x560bac2)
    if (eax != 0x12u && eax != 4u) {
        goto L_0x560bac2;
    }
    // 0x560b672  mov dword ptr [rbp+0x244c],0
    st32(rbp + 0x244c, 0);
    // 0x560b67c  mov byte ptr [rbp+0x2450],0
    st8(rbp + 0x2450, 0);
    // 0x560b683  mov word ptr [rbp+0x2448],0
    st16(rbp + 0x2448, 0);
    // 0x560b68c  mov qword ptr [rbp+0x2454],1
    st64(rbp + 0x2454, 1);
    // 0x560b697  mov eax,dword ptr [rbp+0x2784]
    eax = ld32(rbp + 0x2784);
    // 0x560b69d  mov dword ptr [rbp+0x2440],eax
    st32(rbp + 0x2440, eax);
    // 0x560b6a3  mov dword ptr [rbp+0x2444],0x29
    st32(rbp + 0x2444, 0x29);
    // 0x560b6ad  mov rcx,qword ptr [rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560b6b4  mov rdx,rcx
    rdx = rcx;
    // 0x560b6b7  lea r8,[rbp+0x2440]
    r8 = rbp + 0x2440;
    // 0x560b6be  call 0x5698290
    native::sub_5698290(rcx, rdx, r8);
    // 0x560b6c3  nop
    // 0x560b6c4  mov rcx,qword ptr [rip+0xd3bdf5d]  = &data_129C9628
    rcx = ld64(0x129C9628);
    // 0x560b6cb  mov qword ptr [rbp+0x16d8],rcx
    st64(rbp + 0x16d8, rcx);
    // 0x560b6d2  mov qword ptr [rbp+0x16e0],rax
    st64(rbp + 0x16e0, rax);
    // 0x560b6d9  mov byte ptr [rbp+0x16ea],0
    st8(rbp + 0x16ea, 0);
    // 0x560b6e0  cmp byte ptr [rbp+0x16f0],0
    // 0x560b6e7  jne 0x560b6f0
    // 0x560b6e9  mov byte ptr [rbp+0x16f0],1
    if (ld8(rbp + 0x16f0) == 0) {
        st8(rbp + 0x16f0, 1);
    }
    // 0x560b6f0..0x560b70f  __chkstk stack probe: globals 0x129C9C60, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C60);
    ecx32 = ld32(0x128767C8);
    // 0x560b70f  jg 0x563c474  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c474
    }
    // 0x560b715..0x560b734  __chkstk stack probe: globals 0x129C9C78, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C78);
    ecx32 = ld32(0x128767C8);
    // 0x560b734  jg 0x563c4eb  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c4eb
    }
    // 0x560b73a  mov rax,qword ptr [rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x560b741  mov r9,qword ptr [rax+0xf0]
    r9 = ld64(rax + 0xf0);
    // 0x560b748  mov rcx,qword ptr [rax+0xf8]
    rcx = ld64(rax + 0xf8);
    // 0x560b74f  movdqa xmmword ptr [rbp+0x27a0],xmm15
    movups_store(rbp + 0x27a0, xmm15_zero());
    // 0x560b758  lea rax,[rip+0x9f2e325]  = 0xF539A84
    rax = 0xF539A84;
    // 0x560b75f  mov qword ptr [rbp+0x2c00],rax
    st64(rbp + 0x2c00, rax);
    // 0x560b766  mov qword ptr [rbp+0x2c08],0x10
    st64(rbp + 0x2c08, 0x10);
    // 0x560b771  lea rax,[rbp+0x27a0]
    rax = rbp + 0x27a0;
    // 0x560b778  mov qword ptr [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560b77d  lea rax,[rbp+0x2c00]
    rax = rbp + 0x2c00;
    // 0x560b784  mov qword ptr [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560b789  lea rdx,[rbp+0x2100]
    rdx = rbp + 0x2100;
    // 0x560b790  lea r8,[rip+0xd3be4d1]  = &data_129C9C68
    r8 = 0x129C9C68;
    // 0x560b797  call 0x567c8b0
    native::sub_567c8b0(rcx, rdx, r8, r9);
    // 0x560b79c  nop
    // 0x560b79d..0x560b7a4  __chkstk stack probe: globals 0x129C9C58, 0x128767C8 (via word), gs:[0x58]
    eax = ld32(0x129C9C58);
    ecx32 = ld32(0x128767C8);
    // 0x560b7a4 (probe fail path shared)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler
    }
    // 0x560b7a4  mov qword ptr [rbp+0x2c00],rax   (rax already = ld64(0x129C9C58) from probe)
    st64(rbp + 0x2c00, rax);
    // 0x560b7ab  movzx eax,word ptr [rip+0xd2b62a6]  = &data_128C1A58
    eax = ld16(0x128C1A58);
    // 0x560b7b2  mov word ptr [rbp+0x2c08],ax
    st16(rbp + 0x2c08, (uint16_t)eax);
    // 0x560b7b9  mov dword ptr [rbp+0x2c0c],0
    st32(rbp + 0x2c0c, 0);
    // 0x560b7c3  mov byte ptr [rbp+0x2c10],0
    st8(rbp + 0x2c10, 0);
    // 0x560b7ca  mov rax,qword ptr [rbp+0x2770]
    rax = ld64(rbp + 0x2770);
    // 0x560b7d1  mov qword ptr [rbp+0x2c18],rax
    st64(rbp + 0x2c18, rax);
    // 0x560b7d8  mov byte ptr [rbp+0x2c22],0
    st8(rbp + 0x2c22, 0);
    // 0x560b7df  mov rax,qword ptr [rbp+0x3238]
    rax = ld64(rbp + 0x3238);
    // 0x560b7e6  mov rdi,qword ptr [rax+0x518]
    rdi = ld64(rax + 0x518);
    // 0x560b7ed  movdqa xmmword ptr [rbp+0x2f00],xmm15
    // 0x560b7f6  movdqa xmmword ptr [rbp+0x2ef0],xmm15
    movups_store(rbp + 0x2f00, xmm15_zero());
    movups_store(rbp + 0x2ef0, xmm15_zero());
    // 0x560b7ff  mov rcx,qword ptr [rip+0xcd329a2]  = &data_1233E1A8
    rcx = ld64(0x1233E1A8);
    // 0x560b806  mov rax,qword ptr [rcx]
    rax = ld64(rcx);
    // 0x560b809  mov rax,qword ptr [rax+8]
    rax = ld64(rax + 8);
    // 0x560b80d  mov edx,0x20
    edx32 = 0x20;
    // 0x560b812  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rax = fn(rcx, (uintptr_t)edx32);
    }
    // 0x560b818  nop
    // 0x560b819  mov rsi,rax
    rsi = rax;
    // 0x560b81c  test rax,rax
    // 0x560b81f  je 0x5635103  (null -> out of chunk)
    if (rax == 0) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume at 0x5635103
    }
    // 0x560b825  mov qword ptr [rbp+0x2ef0],rsi
    st64(rbp + 0x2ef0, rsi);
    // 0x560b82c  mov qword ptr [rbp+0x2f00],0x14
    st64(rbp + 0x2f00, 0x14);
    // 0x560b837  mov qword ptr [rbp+0x2f08],0x1f
    st64(rbp + 0x2f08, 0x1f);
    // 0x560b842  movups xmm0,xmmword ptr [rip+0x9f0f04d]  = 0xF51A896
    // 0x560b849  movups xmmword ptr [rsi],xmm0
    movups_store(rsi, movups_load(0xF51A896));
    // 0x560b84c  mov dword ptr [rsi+0x10],0x79706f43  ("Copy")
    st32(rsi + 0x10, 0x79706f43u);
    // 0x560b853  mov byte ptr [rsi+0x14],0
    st8(rsi + 0x14, 0);
    // 0x560b857  movdqa xmmword ptr [rbp+0x27b0],xmm15
    // 0x560b860  movdqa xmmword ptr [rbp+0x27a0],xmm15
    movups_store(rbp + 0x27b0, xmm15_zero());
    movups_store(rbp + 0x27a0, xmm15_zero());
    // 0x560b869  mov qword ptr [rbp+0x27c0],0xf
    st64(rbp + 0x27c0, 0xf);
    // 0x560b874  mov qword ptr [rbp+0x27c8],0
    st64(rbp + 0x27c8, 0);
    // 0x560b87f  mov qword ptr [rbp+0x27b8],4
    st64(rbp + 0x27b8, 4);
    // 0x560b88a  mov dword ptr [rbp+0x27a8],0x74696c42  ("Blit")
    st32(rbp + 0x27a8, 0x74696c42u);
    // 0x560b894  mov byte ptr [rbp+0x27ac],0
    st8(rbp + 0x27ac, 0);
    // 0x560b89b  movabs rax,0x1114ff7e59ae421c
    rax = 0x1114ff7e59ae421cull;
    // 0x560b8a5  mov qword ptr [rbp+0x27a0],rax
    st64(rbp + 0x27a0, rax);
    // 0x560b8ac  mov rax,qword ptr [rbp+0x2100]
    rax = ld64(rbp + 0x2100);
    // 0x560b8b3  movdqa xmmword ptr [rbp+0x26d0],xmm15
    movups_store(rbp + 0x26d0, xmm15_zero());
    // 0x560b8bc  mov rcx,qword ptr [rax+8]
    rcx = ld64(rax + 8);
    // 0x560b8c0  test rcx,rcx
    // 0x560b8c3  je 0x560b90c
    if (rcx != 0) {
        // 0x560b8c5  lock inc dword ptr [rcx+8]
        *reinterpret_cast<uint32_t*>(rcx + 8) += 1;
        // 0x560b8c9  mov rsi,qword ptr [rbp+0x26d8]
        rsi = ld64(rbp + 0x26d8);
        // 0x560b8d0  movups xmm0,xmmword ptr [rax]
        // 0x560b8d3  movaps xmmword ptr [rbp+0x26d0],xmm0
        movups_store(rbp + 0x26d0, movups_load(rax));
        // 0x560b8da  test rsi,rsi
        // 0x560b8dd  je 0x560b921
        if (rsi != 0) {
            // 0x560b8df  lock dec dword ptr [rsi+8]
            // 0x560b8e3  jne 0x560b921
            if ((*reinterpret_cast<uint32_t*>(rsi + 8) -= 1) == 0) {
                // 0x560b8e5  mov rax,qword ptr [rsi]
                // 0x560b8e8  mov rax,qword ptr [rax]
                // 0x560b8eb  mov rcx,rsi
                rcx = rsi;
                // 0x560b8ee  call qword ptr [0xF99FFA0]
                {
                    using Fn = uintptr_t(*)(uintptr_t);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(rcx);
                }
                // 0x560b8f4  lock dec dword ptr [rsi+0xc]
                // 0x560b8f8  jne 0x560b921
                if ((*reinterpret_cast<uint32_t*>(rsi + 0xc) -= 1) == 0) {
                    // 0x560b8fa  mov rax,qword ptr [rsi]
                    // 0x560b8fd  mov rax,qword ptr [rax+8]
                    // 0x560b901  mov rcx,rsi
                    rcx = rsi;
                    // 0x560b904  call qword ptr [0xF99FFA0]
                    {
                        using Fn = uintptr_t(*)(uintptr_t);
                        Fn fn = reinterpret_cast<Fn>(rax);
                        fn(rcx);
                    }
                }
            }
            // 0x560b90a  jmp 0x560b921
            goto L_0x560b921;
        }
        // rsi == 0: fall to L_0x560b921 (skip 0x560b90c block)
        goto L_0x560b921;
    } else {
        // 0x560b90c  mov rax,qword ptr [rax]
        rax = ld64(rax);
        // 0x560b90f  mov qword ptr [rbp+0x26d0],rax
        st64(rbp + 0x26d0, rax);
        // 0x560b916  mov qword ptr [rbp+0x26d8],0
        st64(rbp + 0x26d8, 0);
    }
L_0x560b921:
    // 0x560b921  movzx eax,word ptr [rbp+0x2784]
    eax = ld16(rbp + 0x2784);
    // 0x560b928  movzx ecx,word ptr [rbp+0x2786]
    ecx32 = ld16(rbp + 0x2786);
    // 0x560b92f  mov dword ptr [rbp+0x2650],0
    st32(rbp + 0x2650, 0);
    // 0x560b939  mov word ptr [rbp+0x2654],ax
    st16(rbp + 0x2654, (uint16_t)eax);
    // 0x560b940  mov word ptr [rbp+0x2656],cx
    st16(rbp + 0x2656, (uint16_t)ecx32);
    // 0x560b947  mov dword ptr [rbp+0x23c0],0
    st32(rbp + 0x23c0, 0);
    // 0x560b951  mov word ptr [rbp+0x23c4],ax
    st16(rbp + 0x23c4, (uint16_t)eax);
    // 0x560b958  mov word ptr [rbp+0x23c6],cx
    st16(rbp + 0x23c6, (uint16_t)ecx32);
    // 0x560b95f  lea rax,[rbp+0x2c00]
    rax = rbp + 0x2c00;
    // 0x560b966  mov qword ptr [rsp+0x50],rax
    st64(rsp + 0x50, rax);
    // 0x560b96b  lea rax,[rbp+0x16d8]
    rax = rbp + 0x16d8;
    // 0x560b972  mov qword ptr [rsp+0x48],rax
    st64(rsp + 0x48, rax);
    // 0x560b977  mov qword ptr [rsp+0x40],rdi
    st64(rsp + 0x40, rdi);
    // 0x560b97c  lea rax,[rbp+0x2ef0]
    rax = rbp + 0x2ef0;
    // 0x560b983  mov qword ptr [rsp+0x38],rax
    st64(rsp + 0x38, rax);
    // 0x560b988  lea rax,[rbp+0x27a0]
    rax = rbp + 0x27a0;
    // 0x560b98f  mov qword ptr [rsp+0x30],rax
    st64(rsp + 0x30, rax);
    // 0x560b994  lea rax,[rbp+0x26d0]
    rax = rbp + 0x26d0;
    // 0x560b99b  mov qword ptr [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560b9a0  mov rax,qword ptr [rbp+0x2768]
    rax = ld64(rbp + 0x2768);
    // 0x560b9a7  mov qword ptr [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560b9ac  mov rcx,qword ptr [rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560b9b3  lea rdx,[rbp+0x23c0]
    rdx = rbp + 0x23c0;
    // 0x560b9ba  lea r8,[rbp+0x2650]
    r8 = rbp + 0x2650;
    // 0x560b9c1  xor r9d,r9d
    r9 = 0;
    // 0x560b9c4  call 0x5668d90
    native::sub_5668d90(rcx, rdx, r8, r9);
    // 0x560b9c9  nop
    // 0x560b9ca  mov rsi,qword ptr [rbp+0x26d8]
    rsi = ld64(rbp + 0x26d8);
    // 0x560b9d1  test rsi,rsi
    // 0x560b9d4  je 0x560ba01
    if (rsi != 0) {
        // 0x560b9d6  lock dec dword ptr [rsi+8]
        // 0x560b9da  jne 0x560ba01
        if ((*reinterpret_cast<uint32_t*>(rsi + 8) -= 1) == 0) {
            // 0x560b9dc  mov rax,qword ptr [rsi]
            // 0x560b9df  mov rax,qword ptr [rax]
            // 0x560b9e2  mov rcx,rsi
            rcx = rsi;
            // 0x560b9e5  call qword ptr [0xF99FFA0]
            {
                using Fn = uintptr_t(*)(uintptr_t);
                Fn fn = reinterpret_cast<Fn>(rax);
                fn(rcx);
            }
            // 0x560b9eb  lock dec dword ptr [rsi+0xc]
            // 0x560b9ef  jne 0x560ba01
            if ((*reinterpret_cast<uint32_t*>(rsi + 0xc) -= 1) == 0) {
                // 0x560b9f1  mov rax,qword ptr [rsi]
                // 0x560b9f4  mov rax,qword ptr [rax+8]
                // 0x560b9f8  mov rcx,rsi
                rcx = rsi;
                // 0x560b9fb  call qword ptr [0xF99FFA0]
                {
                    using Fn = uintptr_t(*)(uintptr_t);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(rcx);
                }
            }
        }
    }
    // 0x560ba01  mov rax,qword ptr [rbp+0x27c0]
    rax = ld64(rbp + 0x27c0);
    // 0x560ba08  cmp rax,0x10
    // 0x560ba0c  jb 0x560ba46
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x27a8);
        rdx = rax + 1;
        // 0x560ba19  cmp rdx,0x1000
        // 0x560ba20  jb 0x560ba41
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            // 0x560ba2d  cmp rcx,0x20
            // 0x560ba31  jae 0x563E938
            if (rcx >= 0x20) {
                s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
                s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
                return; // resume at 0x563e938
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x560ba41  call 0xe935700
        native::sub_e935700(rcx, rdx);
    }
    // 0x560ba46  mov rax,qword ptr [rbp+0x2f08]
    rax = ld64(rbp + 0x2f08);
    // 0x560ba4d  cmp rax,0x10
    // 0x560ba51  jb 0x560ba8b
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2ef0);
        rdx = rax + 1;
        // 0x560ba5e  cmp rdx,0x1000
        // 0x560ba65  jb 0x560ba86
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            // 0x560ba72  cmp rcx,0x20
            // 0x560ba76  jae 0x563E938
            if (rcx >= 0x20) {
                s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
                s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
                return; // resume at 0x563e938
            }
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
        }
        // 0x560ba86  call 0xe935700
        native::sub_e935700(rcx, rdx);
    }
    // 0x560ba8b  mov rsi,qword ptr [rbp+0x2108]
    rsi = ld64(rbp + 0x2108);
    // 0x560ba92  test rsi,rsi
    // 0x560ba95  je 0x560bac2
    if (rsi != 0) {
        // 0x560ba97  lock dec dword ptr [rsi+8]
        // 0x560ba9b  jne 0x560bac2
        if ((*reinterpret_cast<uint32_t*>(rsi + 8) -= 1) == 0) {
            // 0x560ba9d  mov rax,qword ptr [rsi]
            // 0x560baa0  mov rax,qword ptr [rax]
            // 0x560baa3  mov rcx,rsi
            rcx = rsi;
            // 0x560baa6  call qword ptr [0xF99FFA0]
            {
                using Fn = uintptr_t(*)(uintptr_t);
                Fn fn = reinterpret_cast<Fn>(rax);
                fn(rcx);
            }
            // 0x560baac  lock dec dword ptr [rsi+0xc]
            // 0x560bab0  jne 0x560bac2
            if ((*reinterpret_cast<uint32_t*>(rsi + 0xc) -= 1) == 0) {
                // 0x560bab2  mov rax,qword ptr [rsi]
                // 0x560bab5  mov rax,qword ptr [rax+8]
                // 0x560bab9  mov rcx,rsi
                rcx = rsi;
                // 0x560babc  call qword ptr [0xF99FFA0]
                {
                    using Fn = uintptr_t(*)(uintptr_t);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(rcx);
                }
            }
        }
    }
L_0x560bac2:
    // 0x560bac2  mov rax,qword ptr [rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x560bac9  cmp byte ptr [rax+0x344],1
    // 0x560bad0  jne 0x560bcc1  (forward label L_0x560bcc1)
    // Variables used after L_0x560bcc1 must be declared before the goto
    uint32_t xmm6_bits = 0;
    float xmm6 = 0.0f;
    uint32_t xmm0_bits = 0;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    int32_t cvt = 0;
    float xmm0_bc = 0.0f;
    float xmm1_bc = 0.0f;
    if (ld8(rax + 0x344) != 1) {
        goto L_0x560bcc1;
    }
    // 0x560bad6  mov rcx,qword ptr [rbp+0x3258]
    rcx = ld64(rbp + 0x3258);
    // 0x560badd  mov rdi,qword ptr [rcx+0xdd8]
    rdi = ld64(rcx + 0xdd8);
    // 0x560bae4  movss xmm6,dword ptr [rcx+0xea0]
    xmm6_bits = ld32(rcx + 0xea0);
    xmm6 = *reinterpret_cast<const float*>(&xmm6_bits);
    // 0x560baec  mov rax,qword ptr [rcx+0x330]
    rax = ld64(rcx + 0x330);
    // 0x560baf3  test rax,rax
    // 0x560baf6  je 0x560bb05
    if (rax != 0) {
        // 0x560baf8  lock inc dword ptr [rax+8]
        *reinterpret_cast<uint32_t*>(rax + 8) += 1;
        // 0x560bafc  mov rax,qword ptr [rcx+0x330]
        rax = ld64(rcx + 0x330);
        // 0x560bb03  jmp 0x560bb07
        goto L_0x560bb07;
    }
    // 0x560bb05  xor eax,eax
    eax = 0;
L_0x560bb07:
    // 0x560bb07  mov rcx,qword ptr [rbp+0x1c28]
    rcx = ld64(rbp + 0x1c28);
    // 0x560bb0e  mov rcx,qword ptr [rcx]
    rcx = ld64(rcx);
    // 0x560bb11  mov qword ptr [rdi],rcx
    st64(rdi, rcx);
    // 0x560bb14  mov rsi,qword ptr [rdi+8]
    rsi = ld64(rdi + 8);
    // 0x560bb18  mov qword ptr [rdi+8],rax
    st64(rdi + 8, rax);
    // 0x560bb1c  test rsi,rsi
    // 0x560bb1f  je 0x560bb4c
    if (rsi != 0) {
        // 0x560bb21  lock dec dword ptr [rsi+8]
        // 0x560bb25  jne 0x560bb4c
        if ((*reinterpret_cast<uint32_t*>(rsi + 8) -= 1) == 0) {
            rcx = rsi;
            {
                using Fn = uintptr_t(*)(uintptr_t);
                Fn fn = reinterpret_cast<Fn>(rax);
                fn(rcx);
            }
            // 0x560bb36  lock dec dword ptr [rsi+0xc]
            // 0x560bb3a  jne 0x560bb4c
            if ((*reinterpret_cast<uint32_t*>(rsi + 0xc) -= 1) == 0) {
                rcx = rsi;
                {
                    using Fn = uintptr_t(*)(uintptr_t);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(rcx);
                }
            }
        }
    }
L_0x560bb4c:
    // 0x560bb4c  mov rcx,qword ptr [rbp+0x1ab0]
    rcx = ld64(rbp + 0x1ab0);
    // 0x560bb53  mov eax,dword ptr [rcx+0x10]
    eax = ld32(rcx + 0x10);
    // 0x560bb56  mov dword ptr [rdi+0x20],eax
    st32(rdi + 0x20, eax);
    // 0x560bb59  movups xmm0,xmmword ptr [rcx]
    // 0x560bb5c  movups xmmword ptr [rdi+0x10],xmm0
    movups_store(rdi + 0x10, movups_load(rcx));
    // 0x560bb60  movss xmm0,dword ptr [rdi+0x2c]
    xmm0_bits = ld32(rdi + 0x2c);
    xmm0 = *reinterpret_cast<const float*>(&xmm0_bits);
    // 0x560bb65  ucomiss xmm0,xmm6
    // 0x560bb68  jbe 0x560bb74  (if xmm0 <= xmm6, skip zeroing)
    if (!(xmm0 <= xmm6)) {
        // 0x560bb6a  mov dword ptr [rdi+0x2c],0
        st32(rdi + 0x2c, 0);
        // 0x560bb71  xorps xmm0,xmm0
        xmm0 = 0.0f;
    }
    // 0x560bb74  lea rax,[rdi+0x10]
    rax = rdi + 0x10;
    // 0x560bb78  movaps xmm1,xmm6
    // 0x560bb7b  subss xmm1,xmm0
    // 0x560bb7f  divss xmm1,dword ptr [rax]
    xmm1 = (xmm6 - xmm0) / *reinterpret_cast<const float*>(rax);
    // 0x560bb83  cvttss2si eax,xmm1
    cvt = (int32_t)xmm1;
    eax = (uint32_t)cvt;
    // 0x560bb87  test al,al
    // 0x560bb89  je 0x560bba1
    if ((cvt & 0xff) != 0) {
        // 0x560bb8b  movzx ecx,al
        ecx32 = cvt & 0xff;
        // 0x560bb8e  movzx eax,byte ptr [rdi+0x28]
        eax = ld8(rdi + 0x28);
        // 0x560bb92  add eax,ecx
        eax = eax + ecx32;
        // 0x560bb94  xor edx,edx
        // 0x560bb96  div dword ptr [rdi+0x20]
        edx32 = eax % ld32(rdi + 0x20);
        // 0x560bb99  mov byte ptr [rdi+0x28],dl
        st8(rdi + 0x28, (uint8_t)edx32);
        // 0x560bb9c  movss dword ptr [rdi+0x2c],xmm6
        st32(rdi + 0x2c, xmm6_bits);
    }
    // 0x560bba1  movzx eax,word ptr [rip+0xd2b5eb6]  = 0x128C1A5E
    eax = ld16(0x128C1A5E);
    // 0x560bba8  mov word ptr [rbp+0x2440],ax
    st16(rbp + 0x2440, (uint16_t)eax);
    // 0x560bbaf  mov dword ptr [rbp+0x2444],0
    st32(rbp + 0x2444, 0);
    // 0x560bbb9  mov byte ptr [rbp+0x2448],0
    st8(rbp + 0x2448, 0);
    // 0x560bbc0..0x560bbdf  __chkstk stack probe: globals 0x129C9C88, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C88);
    ecx32 = ld32(0x128767C8);
    // 0x560bbdf  jg 0x563c67f  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c67f
    }
    // 0x560bbe5  mov byte ptr [rsp+0x28],0
    st8(rsp + 0x28, 0);
    // 0x560bbea  mov byte ptr [rsp+0x20],0
    st8(rsp + 0x20, 0);
    // 0x560bbef  lea rcx,[rbp+0x22f8]
    rcx = rbp + 0x22f8;
    // 0x560bbf6  lea rdx,[rip+0xd3be083]  = 0x129C9C80
    rdx = 0x129C9C80;
    // 0x560bbfd  mov r8,qword ptr [rbp+0x1c28]
    r8 = ld64(rbp + 0x1c28);
    // 0x560bc04  lea r9,[rbp+0x2440]
    r9 = rbp + 0x2440;
    // 0x560bc0b  call 0xbc5daf0
    native::sub_bc5daf0(rcx, rdx, r8, r9);
    // 0x560bc10  nop
    // 0x560bc11..0x560bc30  __chkstk stack probe: globals 0x129C9C98, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9C98);
    ecx32 = ld32(0x128767C8);
    // 0x560bc30  jg 0x563c6f6  (stack probe fail -> out of chunk)
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c6f6
    }
    // 0x560bc36  mov rcx,qword ptr [rbp+0x3258]
    rcx = ld64(rbp + 0x3258);
    // 0x560bc3d  mov rax,qword ptr [rcx+0xdd8]
    rax = ld64(rcx + 0xdd8);
    // 0x560bc44  movzx eax,byte ptr [rax+0x28]
    eax = ld8(rax + 0x28);
    // 0x560bc48  xorps xmm0,xmm0
    // 0x560bc4b  cvtsi2ss xmm0,eax
    xmm0_bc = (float)eax;
    // 0x560bc4f  movsx eax,byte ptr [rcx+0x345]
    eax = (int8_t)ld8(rcx + 0x345);
    // 0x560bc56  xorps xmm1,xmm1
    // 0x560bc59  cvtsi2ss xmm1,eax
    xmm1_bc = (float)eax;
    // 0x560bc5d  mov rax,qword ptr [rip+0xd3be02c]  = 0x129C9C90
    rax = ld64(0x129C9C90);
    // 0x560bc64  mov qword ptr [rbp+0x2ef0],rax
    st64(rbp + 0x2ef0, rax);
    // 0x560bc6b  mov byte ptr [rbp+0x2ef8],0
    st8(rbp + 0x2ef8, 0);
    // 0x560bc72  movss dword ptr [rbp+0x27a0],xmm1
    st32(rbp + 0x27a0, *reinterpret_cast<const uint32_t*>(&xmm1_bc));
    // 0x560bc7a  movss dword ptr [rbp+0x27a4],xmm0
    st32(rbp + 0x27a4, *reinterpret_cast<const uint32_t*>(&xmm0_bc));
    // 0x560bc82  mov qword ptr [rbp+0x27a8],0
    st64(rbp + 0x27a8, 0);
    // 0x560bc8d  mov qword ptr [rbp+0x2c00],1
    st64(rbp + 0x2c00, 1);
    // 0x560bc98  lea rax,[rbp+0x27a0]
    rax = rbp + 0x27a0;
    // 0x560bc9f  mov qword ptr [rbp+0x2c08],rax
    st64(rbp + 0x2c08, rax);
    // 0x560bca6  lea rcx,[rbp+0x22f8]
    rcx = rbp + 0x22f8;
    // 0x560bcad  lea rdx,[rbp+0x2ef0]
    rdx = rbp + 0x2ef0;
    // 0x560bcb4  lea r8,[rbp+0x2c00]
    r8 = rbp + 0x2c00;
    // 0x560bcbb  call 0x567b570
    native::sub_567b570(rcx, rdx, r8);
    // 0x560bcc0  nop
L_0x560bcc1:
    // 0x560bcc1  mov dword ptr [rbp+0x1eac],0
    st32(rbp + 0x1eac, 0);
    // 0x560bccb  mov byte ptr [rbp+0x1eb0],0
    st8(rbp + 0x1eb0, 0);
    // 0x560bcd2  mov word ptr [rbp+0x1ea8],0
    st16(rbp + 0x1ea8, 0);
    // 0x560bcdb  mov qword ptr [rbp+0x1eb4],1
    st64(rbp + 0x1eb4, 1);
    // 0x560bce6  mov eax,dword ptr [rbp+0x2784]
    eax = ld32(rbp + 0x2784);
    // 0x560bcec  mov dword ptr [rbp+0x1ea0],eax
    st32(rbp + 0x1ea0, eax);
    // 0x560bcf2  mov dword ptr [rbp+0x1ea4],0x29
    st32(rbp + 0x1ea4, 0x29);
    // 0x560bcfc  mov rcx,qword ptr [rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560bd03  mov rdx,rcx
    rdx = rcx;
    // 0x560bd06  lea r8,[rbp+0x1ea0]
    r8 = rbp + 0x1ea0;
    // 0x560bd0d  call 0x5698290
    native::sub_5698290(rcx, rdx, r8);
    // 0x560bd12  nop
    // 0x560bd13..0x560bd2e  __chkstk stack probe: globals 0x129C9628, 0x128767C8 (via word), gs:[0x58]
    eax = ld32(0x129C9628);
    ecx32 = ld32(0x128767C8);
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler
    }
    // 0x560bd1a  mov qword ptr [rbp+0x1cc0],rcx   (rcx already = ld64(0x129C9628) from probe)
    st64(rbp + 0x1cc0, rcx);
    // 0x560bd21  mov qword ptr [rbp+0x1cc8],rax
    st64(rbp + 0x1cc8, rax);
    // 0x560bd28  mov byte ptr [rbp+0x1cd2],0
    st8(rbp + 0x1cd2, 0);
    // 0x560bd2f..0x560bd4e  __chkstk stack probe: globals 0x129C9CB0, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9CB0);
    ecx32 = ld32(0x128767C8);
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c051
    }
    // 0x560bd54  mov rax,qword ptr [rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x560bd5b  mov r9,qword ptr [rax+0xf0]
    r9 = ld64(rax + 0xf0);
    // 0x560bd62  mov rcx,qword ptr [rax+0xf8]
    rcx = ld64(rax + 0xf8);
    // 0x560bd69  movdqa xmmword ptr [rbp+0x27a0],xmm15
    movups_store(rbp + 0x27a0, xmm15_zero());
    // 0x560bd72  lea rax,[rip+0x9f2dd0b]  = 0xF539A84
    rax = 0xF539A84;
    // 0x560bd79  mov qword ptr [rbp+0x2c00],rax
    st64(rbp + 0x2c00, rax);
    // 0x560bd80  mov qword ptr [rbp+0x2c08],0x10
    st64(rbp + 0x2c08, 0x10);
    // 0x560bd8b  lea rax,[rbp+0x27a0]
    rax = rbp + 0x27a0;
    // 0x560bd92  mov qword ptr [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560bd97  lea rax,[rbp+0x2c00]
    rax = rbp + 0x2c00;
    // 0x560bd9e  mov qword ptr [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560bda3  lea rdx,[rbp+0x2440]
    rdx = rbp + 0x2440;
    // 0x560bdaa  lea r8,[rip+0xd3bdeef]  = 0x129C9CA0
    r8 = 0x129C9CA0;
    // 0x560bdb1  call 0x567c8b0
    native::sub_567c8b0(rcx, rdx, r8, r9);
    // 0x560bdb6  nop
    // 0x560bdb7..0x560bdd0  __chkstk stack probe: globals 0x129C9CC0, 0x128767C8, gs:[0x58]
    eax = ld32(0x129C9CC0);
    ecx32 = ld32(0x128767C8);
    if (chkstk_probe(eax, ecx32)) {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        return; // resume in stack-probe handler at 0x563c0b8
    }
    // 0x560bddc  mov rax,qword ptr [rip+0xd3bded5]  = 0x129C9CB8
    rax = ld64(0x129C9CB8);
    // 0x560bde3  mov qword ptr [rbp+0x2c00],rax
    st64(rbp + 0x2c00, rax);
    // 0x560bdea  movzx eax,word ptr [rip+0xd2b5c67]  = 0x128C1A58
    eax = ld16(0x128C1A58);
    // 0x560bdf1  mov word ptr [rbp+0x2c08],ax
    st16(rbp + 0x2c08, (uint16_t)eax);
    // 0x560bdf8  mov dword ptr [rbp+0x2c0c],0
    st32(rbp + 0x2c0c, 0);
    // 0x560be02  mov byte ptr [rbp+0x2c10],0
    st8(rbp + 0x2c10, 0);
    // 0x560be09  mov rax,qword ptr [rbp+0x2770]
    rax = ld64(rbp + 0x2770);
    // 0x560be10  mov qword ptr [rbp+0x2c18],rax
    st64(rbp + 0x2c18, rax);
    // 0x560be17  mov byte ptr [rbp+0x2c22],0
    st8(rbp + 0x2c22, 0);
    // 0x560be1e  mov rax,qword ptr [rbp+0x3238]
    rax = ld64(rbp + 0x3238);
    // 0x560be25  mov rdi,qword ptr [rax+0x518]
    rdi = ld64(rax + 0x518);
    // 0x560be2c  mov qword ptr [rbp+0x2f00],0xf
    st64(rbp + 0x2f00, 0xf);
    // 0x560be37  mov qword ptr [rbp+0x2f08],0xf
    st64(rbp + 0x2f08, 0xf);
    // 0x560be42  movabs rax,0x6675426874706544  ("DepthBlit")
    rax = 0x6675426874706544ull;
    // 0x560be4c  mov qword ptr [rbp+0x2ef0],rax
    st64(rbp + 0x2ef0, rax);
    // 0x560be53  movabs rax,0x79706f4372656666  ("Copyref")
    rax = 0x79706f4372656666ull;
    // 0x560be5d  mov qword ptr [rbp+0x2ef7],rax
    st64(rbp + 0x2ef7, rax);
    // 0x560be64  mov byte ptr [rbp+0x2eff],0
    st8(rbp + 0x2eff, 0);
    // 0x560be6b  movdqa xmmword ptr [rbp+0x27b0],xmm15
    // 0x560be74  movdqa xmmword ptr [rbp+0x27a0],xmm15
    movups_store(rbp + 0x27b0, xmm15_zero());
    movups_store(rbp + 0x27a0, xmm15_zero());
    // 0x560be7d  mov qword ptr [rbp+0x27c0],0xf
    st64(rbp + 0x27c0, 0xf);
    // 0x560be88  mov qword ptr [rbp+0x27c8],0
    st64(rbp + 0x27c8, 0);
    // 0x560be93  mov edx,0x10
    edx32 = 0x10;
    // 0x560be98  lea rcx,[rbp+0x27a8]
    rcx = rbp + 0x27a8;
    // 0x560be9f  lea r9,[rip+0x9fe8566]  = 0xF5F440C
    r9 = 0xF5F440C;
    // 0x560bea6  call 0x9d6d0
    native::sub_9d6d0(rcx, rdx, r8, r9);
    // 0x560beab  nop
    // 0x560beac  movabs rax,0xb28166a6df8d6576
    rax = 0xb28166a6df8d6576ull;
    // 0x560beb6  mov qword ptr [rbp+0x27a0],rax
    st64(rbp + 0x27a0, rax);
    // 0x560bebd  mov rax,qword ptr [rbp+0x2440]
    rax = ld64(rbp + 0x2440);
    // 0x560bec4  movdqa xmmword ptr [rbp+0x2100],xmm15
    movups_store(rbp + 0x2100, xmm15_zero());
    // 0x560becd  mov rcx,qword ptr [rax+8]
    rcx = ld64(rax + 8);
    // 0x560bed1  test rcx,rcx
    // 0x560bed4  je 0x560bf1d
    if (rcx != 0) {
        // 0x560bed6  lock inc dword ptr [rcx+8]
        *reinterpret_cast<uint32_t*>(rcx + 8) += 1;
        // 0x560beda  mov rsi,qword ptr [rbp+0x2108]
        rsi = ld64(rbp + 0x2108);
        // 0x560bee1  movups xmm0,xmmword ptr [rax]
        // 0x560bee4  movaps xmmword ptr [rbp+0x2100],xmm0
        movups_store(rbp + 0x2100, movups_load(rax));
        // 0x560beeb  test rsi,rsi
        // 0x560beee  je 0x560bf32
        if (rsi != 0) {
            // 0x560bef0  lock dec dword ptr [rsi+8]
            // 0x560bef4  jne 0x560bf32
            if ((*reinterpret_cast<uint32_t*>(rsi + 8) -= 1) == 0) {
                // 0x560bef6  mov rax,qword ptr [rsi]
                // 0x560bef9  mov rax,qword ptr [rax]
                // 0x560befc  mov rcx,rsi
                rcx = rsi;
                // 0x560beff  call qword ptr [0xF99FFA0]
                {
                    using Fn = uintptr_t(*)(uintptr_t);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(rcx);
                }
                // 0x560bf05  lock dec dword ptr [rsi+0xc]
                // 0x560bf09  jne 0x560bf32
                if ((*reinterpret_cast<uint32_t*>(rsi + 0xc) -= 1) == 0) {
                    // 0x560bf0b  mov rax,qword ptr [rsi]
                    // 0x560bf0e  mov rax,qword ptr [rax+8]
                    // 0x560bf12  mov rcx,rsi
                    rcx = rsi;
                    // 0x560bf15  call qword ptr [0xF99FFA0]
                    {
                        using Fn = uintptr_t(*)(uintptr_t);
                        Fn fn = reinterpret_cast<Fn>(rax);
                        fn(rcx);
                    }
                }
            }
            // 0x560bf1b  jmp 0x560bf32
            goto L_0x560bf32;
        }
    } else {
        // 0x560bf1d  mov rax,qword ptr [rax]
        rax = ld64(rax);
        // 0x560bf20  mov qword ptr [rbp+0x2100],rax
        st64(rbp + 0x2100, rax);
        // 0x560bf27  mov qword ptr [rbp+0x2108],0
        st64(rbp + 0x2108, 0);
    }
L_0x560bf32:
    // state write-back
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}
#if 0
// --- in-range calls (0x560a783..0x560bf32) ---
0x560a9ce  call qword ptr [0xF99FFA0]
0x560a9fb  call qword ptr [0xF99FFA0]
0x560aac1  call 0x56c4ca0
0x560ab07  call 0xe935700
0x560ab49  call qword ptr [0xF99FFA0]
0x560ab9a  call 0xe935700
0x560abea  call 0x655cea0
0x560ac2f  call 0xe935700
0x560ac91  call 0xe935700
0x560acd6  call 0xe935700
0x560acfb  call qword ptr [0xF99FFA0]
0x560ad4c  call 0xe935700
0x560ad9d  call 0x655cea0
0x560ade2  call 0xe935700
0x560ae44  call 0xe935700
0x560ae89  call 0xe935700
0x560aeea  call 0x9bc830
0x560aef9  call 0x9bc830
0x560af54  call 0xe935700
0x560af96  call qword ptr [0xF99FFA0]
0x560afb0  call 0xe935700
0x560b00f  call qword ptr [0xF99FFA0]
0x560b077  call 0x56685c0
0x560b0cf  call 0x9bc830
0x560b1c2  call 0xbb7ae70
0x560b34a  call qword ptr [0xF99FFA0]
0x560b3ca  call 0x9d6d0
0x560b5c7  call 0x56c73f0
0x560b60d  call 0xe935700
0x560b652  call 0xe935700
0x560b6be  call 0x5698290
0x560b797  call 0x567c8b0
0x560b812  call qword ptr [0xF99FFA0]
0x560b8ee  call qword ptr [0xF99FFA0]
0x560b904  call qword ptr [0xF99FFA0]
0x560b9c4  call 0x5668d90
0x560b9e5  call qword ptr [0xF99FFA0]
0x560b9fb  call qword ptr [0xF99FFA0]
0x560ba41  call 0xe935700
0x560ba86  call 0xe935700
0x560baa6  call qword ptr [0xF99FFA0]
0x560babc  call qword ptr [0xF99FFA0]
0x560bb30  call qword ptr [0xF99FFA0]
0x560bb46  call qword ptr [0xF99FFA0]
0x560bc0b  call 0xbc5daf0
0x560bcbb  call 0x567b570
0x560bd0d  call 0x5698290
0x560bdb1  call 0x567c8b0
0x560bea6  call 0x9d6d0
0x560beff  call qword ptr [0xF99FFA0]
0x560bf15  call qword ptr [0xF99FFA0]
#endif

} // namespace passes
} // namespace native

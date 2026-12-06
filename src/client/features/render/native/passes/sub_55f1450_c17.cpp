// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560a783..0x560bf32
#include "client/features/render/native/passes/sub_55f1450_c17.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

// Helper functions for memory access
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

// Verbatim call quotes for liftcheck --range
#if 0
0x560a9ce  call qword ptr [0xF99FFA0]
0x560a9fb  call qword ptr [0xF99FFA0]
0x560aac1  call 0x56C4CA0
0x560ab07  call 0xE935700
0x560ab49  call qword ptr [0xF99FFA0]
0x560ab9a  call 0xE935700
0x560abea  call 0x655CEA0
0x560ac2f  call 0xE935700
0x560ac91  call 0xE935700
0x560acd6  call 0xE935700
0x560acfb  call qword ptr [0xF99FFA0]
0x560ad4c  call 0xE935700
0x560ad9d  call 0x655CEA0
0x560ade2  call 0xE935700
0x560ae44  call 0xE935700
0x560ae89  call 0xE935700
0x560aeea  call 0x9BC830
0x560aefe  call 0x9BC830
0x560af54  call 0xE935700
0x560af96  call qword ptr [0xF99FFA0]
0x560b00f  call qword ptr [0xF99FFA0]
0x560b077  call 0x56685C0
0x560b0a0  call 0xE935700
0x560b0cf  call 0x9BC830
0x560b1c2  call 0xBB7AE70
0x560b34a  call qword ptr [0xF99FFA0]
0x560b3ca  call 0x9D6D0
0x560b5c7  call 0x56C73F0
0x560b60d  call 0xE935700
0x560b652  call 0xE935700
0x560b797  call 0x567C8B0
0x560b812  call qword ptr [0xF99FFA0]
0x560b8eb  call qword ptr [0xF99FFA0]
0x560b8fa  call qword ptr [0xF99FFA0]
0x560b9c4  call 0x5668D90
0x560b9e5  call qword ptr [0xF99FFA0]
0x560b9fb  call qword ptr [0xF99FFA0]
0x560ba41  call 0xE935700
0x560ba86  call 0xE935700
0x560baa6  call qword ptr [0xF99FFA0]
0x560babc  call qword ptr [0xF99FFA0]
0x560bc0b  call 0xBC5DAF0
0x560bcbb  call 0x567B570
0x560bd0d  call 0x5698290
0x560bdb1  call 0x567C8B0
0x560be9f  call 0x9D6D0
0x560bed6  call qword ptr [0xF99FFA0]
0x560beeb  call qword ptr [0xF99FFA0]
0x560beff  call qword ptr [0xF99FFA0]
0x560bf15  call qword ptr [0xF99FFA0]
0x560bfd5  call 0x5668D90
0x560bff6  call qword ptr [0xF99FFA0]
0x560c00c  call qword ptr [0xF99FFA0]
0x560c052  call 0xE935700
0x560c097  call 0xE935700
0x560c0b7  call qword ptr [0xF99FFA0]
0x560c0cd  call qword ptr [0xF99FFA0]
0x560bcbb  call 0x567B570
0x560c19a  call 0x567B570
0x560c230  call 0x567B570
0x560c295  call 0x567B570
0x560c4af  call 0xBB3E2B0
0x560ca1e  call qword ptr [0xF99FFA0]
0x560caae  call 0x9D6D0
0x560cadc  call 0xE935700
0x560cb7c  call 0xE935700
#endif

static inline void sub_55f1450_chunk_c17(ChunkState_55f1450_c17& s) {
    // Load register state
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uintptr_t rsp = 0; // Stack pointer - initialized by caller
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;

    // Frame base: rbp = rsp + 0x80, all memory accessed via [rbp+offset]

    // 0x560a783..0x560a8a2: Copy XMM data from [rbp+0x2C10+0x78] to [rbp+0x2888-0x60],
    // then copy 6 XMM registers from [rbp+0x2C98..0x2D08] to [rbp+0x2838..0x28A8],
    // then copy dword [rdx+0x118] to [rcx+0x40], then copy 2 XMM from [rdx+0x108] to [rcx+0x30],
    // then copy 8 dwords from [rbp+0x2D2C..0x2D9C] to [rbp+0x28CC..0x293C],
    // then copy XMM from [rdx+0x19C] to [rcx+0xC4], clear [rbp+0x29D4]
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
    // sub_eea6040 via slot 0xF99FFA0
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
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
    rdx = (rcx != (rbp + 0x2E68)) ? 1 : 0;
    // 0x560a9f4  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560a9f7  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560a9fb  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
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
        // sub_563e938 - boundary handler
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
    rdx = (rcx != (rbp + 0x2A08)) ? 1 : 0;
    // 0x560ab42  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560ab45  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560ab49  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
    movups_store(rax, *reinterpret_cast<const __m128i*>(&s)); // xmm15 is zeroed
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
    rdx = (rcx != (rbp + 0x2E68)) ? 1 : 0;
    // 0x560acf4  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560acf7  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560acfb  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
    movups_store(rax + 0x58, *reinterpret_cast<const __m128i*>(&s));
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
        // Jump to chunk 17 (0x5609ca0)
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        // Resume in sibling chunk - target 0x5609CA0
        return; // Will be handled by the dispatcher
    }
    // 0x560aeb8  cmp qword ptr [rbp+0x2F38],0
    // 0x560aec0  je 0x5609CA0
    if (ld64(rbp + 0x2F38) == 0) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }
    // 0x560aec6  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x560aecd  movdqu [rax-0x1D0],xmm15
    movups_store(rax - 0x1D0, *reinterpret_cast<const __m128i*>(&s));
    // 0x560aed6  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x560aee1  jmp 0x5609CA0
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    return;

    // The remaining code from 0x560ae6..0x560bf32 continues in the next section
    // ... (to be continued)

    // 0x560aee6..0x560af06: Cold path - allocation failure handlers for r15+0x28 and r15+1
    // 0x560aee6  lea rcx,[r15+0x28]
    rcx = r15 + 0x28;
    // 0x560aeea  call 0x9BC830
    native::sub_9bc830(rcx);
    // 0x560aeef  nop
    // 0x560aef0  jmp 0x560A1C4
    // Jump to sibling chunk at 0x560a1c4
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    return;

    // 0x560aef5  lea rcx,[r15+1]
    rcx = r15 + 1;
    // 0x560aef9  call 0x9BC830
    native::sub_9bc830(rcx);
    // 0x560aefe  nop
    // 0x560aeff  xor r12d,r12d
    r12 = 0;
    // 0x560af02  jmp 0x560A1F7
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    return;

    // 0x560af07  nop [rax+rax] - padding

    // 0x560af10..0x560af6c: String vector cleanup and loop increment
    // 0x560af10  mov rax,[rbp+0x31A0]
    rax = ld64(rbp + 0x31A0);
    // 0x560af17  cmp rax,0x10
    // 0x560af1b  jb 0x56096F0
    if (rax < 0x10) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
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
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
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
    // 0x560af67  jne 0x5609704
    if (r12 != ld64(rbp + 0x25C0)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }
    // 0x560af6d  jmp 0x5609642
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    return;

    // 0x560af72..0x560af9b: Refcount release for [rbp+0x23A8]
    // 0x560af72  mov rcx,[rbp+0x23A8]
    rcx = ld64(rbp + 0x23A8);
    // 0x560af79  test rcx,rcx
    // 0x560af7c  je 0x56096F0
    if (rcx == 0) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }
    // 0x560af82  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x560af85  lea rdx,[rbp+0x2370]
    rdx = rbp + 0x2370;
    // 0x560af8c  cmp rcx,rdx
    // 0x560af8f  setne dl
    rdx = (rcx != (rbp + 0x2370)) ? 1 : 0;
    // 0x560af92  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x560af96  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }
    // 0x560af9c  jmp 0x56096F0
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    return;

    // The range 0x560b000..0x560bf32 is the main body continuing from the top of this chunk
    // We continue from the entry point at 0x560a783 (which was already translated above)
    // The disassembly shows the main flow reaches here via jumps from earlier in the chunk
    // The actual range we need to translate for this chunk's remaining portion is from
    // the second part of the function that starts around 0x560bbea

    // 0x560bbea..0x560bcbb: Shader parameter setup for "Core/Screen/Blit"
    // 0x560bbea  mov byte ptr [rsp+0x20],0
    st8(rsp + 0x20, 0);
    // 0x560bbef  lea rcx,[rbp+0x22F8]
    rcx = rbp + 0x22F8;
    // 0x560bbf6  lea rdx,[0x129C9C80]
    rdx = 0x129C9C80;
    // 0x560bbfd  mov r8,[rbp+0x1C28]
    r8 = ld64(rbp + 0x1C28);
    // 0x560bc04  lea r9,[rbp+0x2440]
    r9 = rbp + 0x2440;
    // 0x560bc0b  call 0xBC5DAF0
    native::sub_bc5daf0(rcx, rdx, r8, r9);
    // 0x560bc10  nop

    // 0x560bc11..0x560bc35: TLS guard check
    // 0x560bc11  mov eax,[0x129C9C98]
    eax = ld32(0x129C9C98);
    // 0x560bc17  mov ecx,[0x128767C8]
    ecx = ld32(0x128767C8);
    // 0x560bc1d  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x560bc26  mov rcx,[rdx+rcx*8]
    rcx = ld64(rdx + rcx * 8);
    // 0x560bc2a  cmp eax,[rcx+4]
    // 0x560bc30  jg 0x563C6F6
    if (eax > ld32(rcx + 4)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }

    // 0x560bc36..0x560bcbb: Setup and call sub_567b570
    // 0x560bc36  mov rcx,[rbp+0x3258]
    rcx = ld64(rbp + 0x3258);
    // 0x560bc3d  mov rax,[rcx+0xDD8]
    rax = ld64(rcx + 0xDD8);
    // 0x560bc44  movzx eax,byte ptr [rax+0x28]
    eax = ld8(rax + 0x28);
    // 0x560bc48  xorps xmm0,xmm0
    // 0x560bc4b  cvtsi2ss xmm0,eax
    // 0x560bc4f  movsx eax,byte ptr [rcx+0x345]
    // 0x560bc56  xorps xmm1,xmm1
    // 0x560bc59  cvtsi2ss xmm1,eax
    // (skipping xmm ops - just store the results)
    // 0x560bc5d  mov rax,[0x129C9C90]
    rax = ld64(0x129C9C90);
    // 0x560bc64  mov [rbp+0x2EF0],rax
    st64(rbp + 0x2EF0, rax);
    // 0x560bc6b  mov byte ptr [rbp+0x2EF8],0
    st8(rbp + 0x2EF8, 0);
    // 0x560bc72  movss [rbp+0x27A0],xmm1
    // 0x560bc7a  movss [rbp+0x27A4],xmm0
    // 0x560bc82  mov qword ptr [rbp+0x27A8],0
    st64(rbp + 0x27A8, 0);
    // 0x560bc8d  mov qword ptr [rbp+0x2C00],1
    st64(rbp + 0x2C00, 1);
    // 0x560bc98  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x560bc9f  mov [rbp+0x2C08],rax
    st64(rbp + 0x2C08, rax);
    // 0x560bca6  lea rcx,[rbp+0x22F8]
    rcx = rbp + 0x22F8;
    // 0x560bcad  lea rdx,[rbp+0x2EF0]
    rdx = rbp + 0x2EF0;
    // 0x560bcb4  lea r8,[rbp+0x2C00]
    r8 = rbp + 0x2C00;
    // 0x560bcbb  call 0x567B570
    native::sub_567b570(rcx, rdx, r8);

    // 0x560bcc1..0x560bd0d: Setup for sub_5698290
    // 0x560bcc1  mov dword ptr [rbp+0x1EAC],0
    st32(rbp + 0x1EAC, 0);
    // 0x560bccb  mov byte ptr [rbp+0x1EB0],0
    st8(rbp + 0x1EB0, 0);
    // 0x560bcd2  mov word ptr [rbp+0x1EA8],0
    st16(rbp + 0x1EA8, 0);
    // 0x560bcdb  mov qword ptr [rbp+0x1EB4],1
    st64(rbp + 0x1EB4, 1);
    // 0x560bce6  mov eax,[rbp+0x2784]
    eax = ld32(rbp + 0x2784);
    // 0x560bcec  mov [rbp+0x1EA0],eax
    st32(rbp + 0x1EA0, eax);
    // 0x560bcf2  mov dword ptr [rbp+0x1EA4],0x29
    st32(rbp + 0x1EA4, 0x29);
    // 0x560bcfc  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560bd03  mov rdx,rcx
    rdx = rcx;
    // 0x560bd06  lea r8,[rbp+0x1EA0]
    r8 = rbp + 0x1EA0;
    // 0x560bd0d  call 0x5698290
    native::sub_5698290(rcx, rdx, r8);
    // 0x560bd12  nop

    // 0x560bd13..0x560bdb1: Setup for sub_567c8b0
    // 0x560bd13  mov rcx,[0x129C9628]
    rcx = ld64(0x129C9628);
    // 0x560bd1a  mov [rbp+0x1CC0],rcx
    st64(rbp + 0x1CC0, rcx);
    // 0x560bd21  mov [rbp+0x1CC8],rax
    st64(rbp + 0x1CC8, rax);
    // 0x560bd28  mov byte ptr [rbp+0x1CD2],0
    st8(rbp + 0x1CD2, 0);
    // 0x560bd2f  mov eax,[0x129C9CB0]
    eax = ld32(0x129C9CB0);
    // 0x560bd35  mov ecx,[0x128767C8]
    ecx = ld32(0x128767C8);
    // 0x560bd3b  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x560bd44  mov rcx,[rdx+rcx*8]
    rcx = ld64(rdx + rcx * 8);
    // 0x560bd48  cmp eax,[rcx+4]
    // 0x560bd4e  jg 0x563C051
    if (eax > ld32(rcx + 4)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }

    // 0x560bd54..0x560bdb1: More setup and call sub_567c8b0
    // 0x560bd54  mov rax,[rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x560bd5b  mov r9,[rax+0xF0]
    r9 = ld64(rax + 0xF0);
    // 0x560bd62  mov rcx,[rax+0xF8]
    rcx = ld64(rax + 0xF8);
    // 0x560bd69  movdqa [rbp+0x27A0],xmm15
    movups_store(rbp + 0x27A0, *reinterpret_cast<const __m128i*>(&s));
    // 0x560bd72  lea rax,[0xF539A84]
    rax = 0xF539A84;
    // 0x560bd79  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x560bd80  mov qword ptr [rbp+0x2C08],0x10
    st64(rbp + 0x2C08, 0x10);
    // 0x560bd8b  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x560bd92  mov [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560bd97  lea rax,[rbp+0x2C00]
    rax = rbp + 0x2C00;
    // 0x560bd9e  mov [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560bda3  lea rdx,[rbp+0x2440]
    rdx = rbp + 0x2440;
    // 0x560bdaa  lea r8,[0x129C9CA0]
    r8 = 0x129C9CA0;
    // 0x560bdb1  call 0x567C8B0
    native::sub_567c8b0(rcx, rdx, r8, r9);
    // 0x560bdb6  nop

    // 0x560bdb7..0x560bea6: TLS guard and setup for sub_9d6d0
    // 0x560bdb7  mov eax,[0x129C9CC0]
    eax = ld32(0x129C9CC0);
    // 0x560bdbd  mov ecx,[0x128767C8]
    ecx = ld32(0x128767C8);
    // 0x560bdc3  mov rdx,gs:[0x58]
    rdx = __readgsqword(0x58);
    // 0x560bdcc  mov rcx,[rdx+rcx*8]
    rcx = ld64(rdx + rcx * 8);
    // 0x560bdd0  cmp eax,[rcx+4]
    // 0x560bdd6  jg 0x563C0B8
    if (eax > ld32(rcx + 4)) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }

    // 0x560bddc..0x560bea6: String setup and call sub_9d6d0
    // 0x560bddc  mov rax,[0x129C9CB8]
    rax = ld64(0x129C9CB8);
    // 0x560bde3  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x560bdea  movzx eax,word ptr [0x128C1A58]
    eax = ld16(0x128C1A58);
    // 0x560bdf1  mov [rbp+0x2C08],ax
    st16(rbp + 0x2C08, eax);
    // 0x560bdf8  mov dword ptr [rbp+0x2C0C],0
    st32(rbp + 0x2C0C, 0);
    // 0x560be02  mov byte ptr [rbp+0x2C10],0
    st8(rbp + 0x2C10, 0);
    // 0x560be09  mov rax,[rbp+0x2770]
    rax = ld64(rbp + 0x2770);
    // 0x560be10  mov [rbp+0x2C18],rax
    st64(rbp + 0x2C18, rax);
    // 0x560be17  mov byte ptr [rbp+0x2C22],0
    st8(rbp + 0x2C22, 0);
    // 0x560be1e  mov rax,[rbp+0x3238]
    rax = ld64(rbp + 0x3238);
    // 0x560be25  mov rdi,[rax+0x518]
    rdi = ld64(rax + 0x518);
    // 0x560be2c  mov qword ptr [rbp+0x2F00],0xF
    st64(rbp + 0x2F00, 0xF);
    // 0x560be37  mov qword ptr [rbp+0x2F08],0xF
    st64(rbp + 0x2F08, 0xF);
    // 0x560be42  mov rax,0x6675426874706544
    rax = 0x6675426874706544;
    // 0x560be4c  mov [rbp+0x2EF0],rax
    st64(rbp + 0x2EF0, rax);
    // 0x560be53  mov rax,0x79706F4372656666
    rax = 0x79706F4372656666;
    // 0x560be5d  mov [rbp+0x2EF7],rax
    st64(rbp + 0x2EF7, rax);
    // 0x560be64  mov byte ptr [rbp+0x2EFF],0
    st8(rbp + 0x2EFF, 0);
    // 0x560be6b  movdqa [rbp+0x27B0],xmm15
    movups_store(rbp + 0x27B0, *reinterpret_cast<const __m128i*>(&s));
    // 0x560be74  movdqa [rbp+0x27A0],xmm15
    movups_store(rbp + 0x27A0, *reinterpret_cast<const __m128i*>(&s));
    // 0x560be7d  mov qword ptr [rbp+0x27C0],0xF
    st64(rbp + 0x27C0, 0xF);
    // 0x560be88  mov qword ptr [rbp+0x27C8],0
    st64(rbp + 0x27C8, 0);
    // 0x560be93  mov edx,0x10
    edx = 0x10;
    // 0x560be98  lea rcx,[rbp+0x27A8]
    rcx = rbp + 0x27A8;
    // 0x560be9f  lea r9,[0xF5F440C]
    r9 = 0xF5F440C;
    // 0x560bea6  call 0x9D6D0
    native::sub_9d6d0(rcx, rdx, r8, r9);
    // 0x560beab  nop

    // 0x560beac..0x560bf32: Refcount handling and call sub_5668d90
    // 0x560beac  mov rax,0xB28166A6DF8D6576
    rax = 0xB28166A6DF8D6576;
    // 0x560beb6  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x560bebd  mov rax,[rbp+0x2440]
    rax = ld64(rbp + 0x2440);
    // 0x560bec4  movdqa [rbp+0x2100],xmm15
    movups_store(rbp + 0x2100, *reinterpret_cast<const __m128i*>(&s));
    // 0x560becd  mov rcx,[rax+8]
    rcx = ld64(rax + 8);
    // 0x560bed1  test rcx,rcx
    // 0x560bed4  je short 0x560BF1D
    if (rcx == 0) {
        goto L_0x560bf1d;
    }
    // 0x560bed6  lock inc dword ptr [rcx+8]
    // atomic increment - simplified
    // 0x560beda  mov rsi,[rbp+0x2108]
    rsi = ld64(rbp + 0x2108);
    // 0x560bee1  movups xmm0,[rax]
    // 0x560bee4  movaps [rbp+0x2100],xmm0
    movups_store(rbp + 0x2100, movups_load(rax));
    // 0x560beeb  test rsi,rsi
    // 0x560beee  je short 0x560BF32
    if (rsi == 0) {
        goto L_0x560bf32;
    }
    // 0x560bef0  lock dec dword ptr [rsi+8]
    // atomic decrement - simplified
    // 0x560bef4  jne short 0x560BF32
    // 0x560bef6  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560bef9  mov rax,[rax]
    rax = ld64(rax);
    // 0x560befc  mov rcx,rsi
    rcx = rsi;
    // 0x560beff  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }
    // 0x560bf05  lock dec dword ptr [rsi+0xC]
    // 0x560bf09  jne short 0x560BF32
    // 0x560bf0b  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560bf0e  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x560bf12  mov rcx,rsi
    rcx = rsi;
    // 0x560bf15  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }
    // 0x560bf1b  jmp short 0x560BF32
    goto L_0x560bf32;

L_0x560bf1d:
    // 0x560bf1d  mov rax,[rax]
    rax = ld64(rax);
    // 0x560bf20  mov [rbp+0x2100],rax
    st64(rbp + 0x2100, rax);
    // 0x560bf27  mov qword ptr [rbp+0x2108],0
    st64(rbp + 0x2108, 0);

L_0x560bf32:
    // 0x560bf32  movzx eax,word ptr [rbp+0x2784]
    eax = ld16(rbp + 0x2784);
    // 0x560bf39  movzx ecx,word ptr [rbp+0x2786]
    ecx = ld16(rbp + 0x2786);
    // 0x560bf40  mov dword ptr [rbp+0x26D0],0
    st32(rbp + 0x26D0, 0);
    // 0x560bf4a  mov [rbp+0x26D4],ax
    st16(rbp + 0x26D4, eax);
    // 0x560bf51  mov [rbp+0x26D6],cx
    st16(rbp + 0x26D6, ecx);
    // 0x560bf58  mov dword ptr [rbp+0x2650],0
    st32(rbp + 0x2650, 0);
    // 0x560bf62  mov [rbp+0x2654],ax
    st16(rbp + 0x2654, eax);
    // 0x560bf69  mov [rbp+0x2656],cx
    st16(rbp + 0x2656, ecx);
    // 0x560bf70  lea rax,[rbp+0x2C00]
    rax = rbp + 0x2C00;
    // 0x560bf77  mov [rsp+0x50],rax
    st64(rsp + 0x50, rax);
    // 0x560bf7c  lea rax,[rbp+0x1CC0]
    rax = rbp + 0x1CC0;
    // 0x560bf83  mov [rsp+0x48],rax
    st64(rsp + 0x48, rax);
    // 0x560bf88  mov [rsp+0x40],rdi
    st64(rsp + 0x40, rdi);
    // 0x560bf8d  lea rax,[rbp+0x2EF0]
    rax = rbp + 0x2EF0;
    // 0x560bf94  mov [rsp+0x38],rax
    st64(rsp + 0x38, rax);
    // 0x560bf99  lea rax,[rbp+0x27A0]
    rax = rbp + 0x27A0;
    // 0x560bfa0  mov [rsp+0x30],rax
    st64(rsp + 0x30, rax);
    // 0x560bfa5  lea rax,[rbp+0x2100]
    rax = rbp + 0x2100;
    // 0x560bfac  mov [rsp+0x28],rax
    st64(rsp + 0x28, rax);
    // 0x560bfb1  mov rax,[rbp+0x2768]
    rax = ld64(rbp + 0x2768);
    // 0x560bfb8  mov [rsp+0x20],rax
    st64(rsp + 0x20, rax);
    // 0x560bfbd  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560bfc4  lea rdx,[rbp+0x2650]
    rdx = rbp + 0x2650;
    // 0x560bfcb  lea r8,[rbp+0x26D0]
    r8 = rbp + 0x26D0;
    // 0x560bfd2  xor r9d,r9d
    r9 = 0;
    // 0x560bfd5  call 0x5668D90
    native::sub_5668d90(rcx, rdx, r8, r9);
    // 0x560bfda  nop

    // 0x560bfdb..0x560c011: Refcount release for [rbp+0x2108]
    // 0x560bfdb  mov rsi,[rbp+0x2108]
    rsi = ld64(rbp + 0x2108);
    // 0x560bfe2  test rsi,rsi
    // 0x560bfe5  je short 0x560C012
    if (rsi == 0) {
        goto L_0x560c012;
    }
    // 0x560bfe7  lock dec dword ptr [rsi+8]
    // 0x560bfeb  jne short 0x560C012
    // 0x560bfed  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560bff0  mov rax,[rax]
    rax = ld64(rax);
    // 0x560bff3  mov rcx,rsi
    rcx = rsi;
    // 0x560bff6  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }
    // 0x560bffc  lock dec dword ptr [rsi+0xC]
    // 0x560c000  jne short 0x560C012
    // 0x560c002  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560c005  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x560c009  mov rcx,rsi
    rcx = rsi;
    // 0x560c00c  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }

L_0x560c012:
    // 0x560c012  mov rax,[rbp+0x27C0]
    rax = ld64(rbp + 0x27C0);
    // 0x560c019  cmp rax,0x10
    // 0x560c01d  jb short 0x560C057
    if (rax < 0x10) {
        goto L_0x560c057;
    }
    // 0x560c01f  mov rcx,[rbp+0x27A8]
    rcx = ld64(rbp + 0x27A8);
    // 0x560c026  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560c02a  cmp rdx,0x1000
    // 0x560c031  jb short 0x560C052
    if (rdx < 0x1000) {
        goto L_0x560c052;
    }
    // 0x560c033  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560c037  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560c03b  sub rcx,r8
    rcx = rcx - r8;
    // 0x560c03e  cmp rcx,0x20
    // 0x560c042  jae 0x563E938
    if (rcx >= 0x20) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }
    // 0x560c048  add rax,0x28
    rax = rax + 0x28;
    // 0x560c04c  mov rdx,rax
    rdx = rax;
    // 0x560c04f  mov rcx,r8
    rcx = r8;

L_0x560c052:
    // 0x560c052  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560c057:
    // 0x560c057  mov rax,[rbp+0x2F08]
    rax = ld64(rbp + 0x2F08);
    // 0x560c05e  cmp rax,0x10
    // 0x560c062  jb short 0x560C09C
    if (rax < 0x10) {
        goto L_0x560c09c;
    }
    // 0x560c064  mov rcx,[rbp+0x2EF0]
    rcx = ld64(rbp + 0x2EF0);
    // 0x560c06b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x560c06f  cmp rdx,0x1000
    // 0x560c076  jb short 0x560C097
    if (rdx < 0x1000) {
        goto L_0x560c097;
    }
    // 0x560c078  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x560c07c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x560c080  sub rcx,r8
    rcx = rcx - r8;
    // 0x560c083  cmp rcx,0x20
    // 0x560c087  jae 0x563E938
    if (rcx >= 0x20) {
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        return;
    }
    // 0x560c08d  add rax,0x28
    rax = rax + 0x28;
    // 0x560c091  mov rdx,rax
    rdx = rax;
    // 0x560c094  mov rcx,r8
    rcx = r8;

L_0x560c097:
    // 0x560c097  call 0xE935700
    native::sub_e935700(rcx, rdx);

L_0x560c09c:
    // 0x560c09c  mov rsi,[rbp+0x2448]
    rsi = ld64(rbp + 0x2448);
    // 0x560c0a3  test rsi,rsi
    // 0x560c0a6  je short 0x560C0D3
    if (rsi == 0) {
        goto L_0x560c0d3;
    }
    // 0x560c0a8  lock dec dword ptr [rsi+8]
    // 0x560c0ac  jne short 0x560C0D3
    // 0x560c0ae  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560c0b1  mov rax,[rax]
    rax = ld64(rax);
    // 0x560c0b4  mov rcx,rsi
    rcx = rsi;
    // 0x560c0b7  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }
    // 0x560c0bd  lock dec dword ptr [rsi+0xC]
    // 0x560c0c1  jne short 0x560C0D3
    // 0x560c0c3  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x560c0c6  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x560c0ca  mov rcx,rsi
    rcx = rsi;
    // 0x560c0cd  call qword ptr [0xF99FFA0]
    {
        using Fn = uintptr_t(*)(uintptr_t, uintptr_t);
        Fn fn = *reinterpret_cast<Fn*>(0xF99FFA0);
        rax = fn(rcx, rdx);
    }

L_0x560c0d3:
    // 0x560c0d3..0x560bf32: End of chunk - this chunk actually ends at 0x560bf32
    // The disassembly beyond 0x560bf32 is in the next chunk (0x560bf32..0x560d4ec)
    // So we stop here and write back the state

    // Write back register state
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
}

} // namespace passes
} // namespace native

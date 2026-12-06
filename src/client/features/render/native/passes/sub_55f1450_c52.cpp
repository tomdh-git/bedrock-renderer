// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x563de8d..0x563f567
//
// Chunk 53/54 of sub_55f1450: the last part of the main flow (draw/blit object
// build, scene-graph walk, all list teardown loops), the real epilogue and ret,
// and the cold error/unwind/thread-safe-static-init blocks that are entered
// from earlier chunks. Step function; live register file in ChunkState_55f1450_c52.
#include "sub_55f1450_c52.h"
#include <intrin.h>

namespace native::passes {

// Raw frame access helpers: every access below is a plain [rbp+off] operand of
// the original, translated to the same width.
static inline uint64_t ld64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
static inline void st64(uintptr_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }
static inline uint32_t ld32(uintptr_t a) { return *reinterpret_cast<uint32_t*>(a); }
static inline void st32(uintptr_t a, uint32_t v) { *reinterpret_cast<uint32_t*>(a) = v; }
static inline void st16(uintptr_t a, uint16_t v) { *reinterpret_cast<uint16_t*>(a) = v; }
static inline void st8(uintptr_t a, uint8_t v) { *reinterpret_cast<uint8_t*>(a) = v; }
static inline void copy16(uintptr_t dst, uintptr_t src) {
    st64(dst, ld64(src));
    st64(dst + 8, ld64(src + 8));
}
static inline void zero16(uintptr_t dst) {
    st64(dst, 0);
    st64(dst + 8, 0);
}

// FNV-1a as the exe's 8x-unrolled loop: h = (h * prime) ^ byte.
static inline uint64_t fnv1a_mul_xor(uint64_t h, const uint8_t* p, uint64_t n) {
    const uint64_t prime = 0x100000001B3ull;
    for (uint64_t k = 0; k < n; ++k) h = (h * prime) ^ p[k];
    return h;
}
// The second static-init variant: h = (h ^ byte) * multiplier (r13).
static inline uint64_t fnv_xor_mul(uint64_t h, const uint8_t* p, uint64_t n, uint64_t mul) {
    for (uint64_t k = 0; k < n; ++k) h = (h ^ p[k]) * mul;
    return h;
}

static inline void sub_55f1450_chunk_c52(ChunkState_55f1450_c52& s) {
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
    uint64_t xmm1 = 0;

    // ---- 0x563de8d..0x563dea5 : begin draw object at [rbp+0x2440] ----
    // 0x563de8d  lea rax,[rbp+0x16C0]
    rax = rbp + 0x16C0;
    // 0x563de94  mov [rbp+0x2440],rax
    st64(rbp + 0x2440, rax);
    // 0x563de9b  mov dword ptr [rbp+0x2448],0x3F800000
    st32(rbp + 0x2448, 0x3F800000);
    // 0x563dea5  mov byte ptr [rbp+0x244C],0
    st8(rbp + 0x244C, 0);

    // ---- 0x563deac..0x563dedb : name string "..." -> alloc 0x20 ----
    // 0x563deac  mov rax,[rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x563deb3  mov rdi,[rax+0x60]
    rdi = ld64(rax + 0x60);
    // 0x563deb7  xorps xmm0,xmm0
    // 0x563deba  movaps [rbp+0x2C10],xmm0
    zero16(rbp + 0x2C10);
    // 0x563dec1  movaps [rbp+0x2C00],xmm0
    zero16(rbp + 0x2C00);
    // 0x563dec8  mov rcx,[0x1233E1A8]
    rcx = ld64(imageBase() + kRvaAllocObj_55f1450);
    // 0x563decf  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x563ded2  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x563ded6  mov edx,0x20
    // 0x563dedb  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t (*)(void*, uint32_t)>(rax)(reinterpret_cast<void*>(rcx), 0x20);
    // 0x563dee1  nop
    // 0x563dee2  mov rbx,rax
    rbx = rax;
    // 0x563dee5  test rax,rax
    // 0x563dee8  je 0x563E9CA
    if (rax == 0) goto L_0x563E9CA;

L_0x563DEEE:
    // 0x563deee  mov [rbp+0x2C00],rbx
    st64(rbp + 0x2C00, rbx);
    // 0x563def5  mov qword ptr [rbp+0x2C10],0x1A
    st64(rbp + 0x2C10, 0x1A);
    // 0x563df00  mov qword ptr [rbp+0x2C18],0x1F
    st64(rbp + 0x2C18, 0x1F);
    // 0x563df0b  movups xmm0,[0xF6950C5]
    // 0x563df12  movups [rbx+0xA],xmm0
    copy16(rbx + 0xA, imageBase() + 0xF6950C5);
    // 0x563df16  movups xmm0,[0xF6950BB]
    // 0x563df1d  movups [rbx],xmm0
    copy16(rbx, imageBase() + 0xF6950BB);
    // 0x563df20  mov byte ptr [rbx+0x1A],0
    st8(rbx + 0x1A, 0);
    // 0x563df24  lea rdx,[rbp+0x2C00]
    rdx = rbp + 0x2C00;
    // 0x563df2b  lea r9,[rbp+0x2440]
    r9 = rbp + 0x2440;
    // 0x563df32  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563df39  mov r8,rdi
    r8 = rdi;
    // 0x563df3c  call 0x566A880
    sub_566a880(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563df41  nop
    // 0x563df42  mov rax,[rbp+0x2C18]
    rax = ld64(rbp + 0x2C18);
    // 0x563df49  cmp rax,0x10
    // 0x563df4d  jb short 0x563DF87
    if (rax < 0x10) goto L_0x563DF87;
    // 0x563df4f  mov rcx,[rbp+0x2C00]
    rcx = ld64(rbp + 0x2C00);
    // 0x563df56  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x563df5a  cmp rdx,0x1000
    // 0x563df61  jb short 0x563DF82
    if (rdx < 0x1000) goto L_0x563DF82;
    // 0x563df63  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x563df67  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x563df6b  sub rcx,r8
    rcx = rcx - r8;
    // 0x563df6e  cmp rcx,0x20
    // 0x563df72  jae 0x563E938
    if (rcx >= 0x20) goto L_0x563E938;
    // 0x563df78  add rax,0x28
    rax = rax + 0x28;
    // 0x563df7c  mov rdx,rax
    rdx = rax;
    // 0x563df7f  mov rcx,r8
    rcx = r8;
L_0x563DF82:
    // 0x563df82  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x563DF87:
    // ---- 0x563df87..0x563e035 : shared_ptr-like block (alloc 0x30) ----
    // 0x563df87  mov rax,[rbp+0x3238]
    rax = ld64(rbp + 0x3238);
    // 0x563df8e  mov rax,[rax+0x518]
    rax = ld64(rax + 0x518);
    // 0x563df95  mov rbx,[rax]
    rbx = ld64(rax);
    // 0x563df98  mov [rbp+0x2100],rbx
    st64(rbp + 0x2100, rbx);
    // 0x563df9f  mov rcx,[0x1233E1A8]
    rcx = ld64(imageBase() + kRvaAllocObj_55f1450);
    // 0x563dfa6  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x563dfa9  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x563dfad  mov edx,0x30
    // 0x563dfb2  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<uintptr_t (*)(void*, uint32_t)>(rax)(reinterpret_cast<void*>(rcx), 0x30);
    // 0x563dfb8  nop
    // 0x563dfb9  mov rdi,rax
    rdi = rax;
    // 0x563dfbc  test rax,rax
    // 0x563dfbf  je 0x563E9DA
    if (rax == 0) goto L_0x563E9DA;

L_0x563DFC5:
    // 0x563dfc5  mov rax,0x100000001
    rax = 0x100000001;
    // 0x563dfcf  mov [rdi+8],rax
    st64(rdi + 8, rax);
    // 0x563dfd3  lea rax,[0xF25CB70]
    rax = imageBase() + kRvaVtable_55f1450;
    // 0x563dfda  mov [rdi],rax
    st64(rdi, rax);
    // 0x563dfdd  mov rax,rdi
    rax = rdi;
    // 0x563dfe0  add rax,0x10
    rax = rax + 0x10;
    // 0x563dfe4  mov rcx,[rbx]
    rcx = ld64(rbx);
    // 0x563dfe7  mov [rdi+0x10],rcx
    st64(rdi + 0x10, rcx);
    // 0x563dfeb  xorps xmm0,xmm0
    // 0x563dfee  movups [rdi+0x18],xmm0
    zero16(rdi + 0x18);
    // 0x563dff2  mov qword ptr [rdi+0x28],0
    st64(rdi + 0x28, 0);
    // 0x563dffa  mov [rbp+0x2108],rax
    st64(rbp + 0x2108, rax);
    // 0x563e001  mov [rbp+0x2110],rdi
    st64(rbp + 0x2110, rdi);
    // 0x563e008  movups [rbp+0x2118],xmm0
    zero16(rbp + 0x2118);
    // 0x563e00f  movups [rbp+0x2121],xmm0
    zero16(rbp + 0x2121);
    // 0x563e016  lea rdi,[rbp+0xE40]
    rdi = rbp + 0xE40;
    // 0x563e01d  lea rdx,[rbp+0x2100]
    rdx = rbp + 0x2100;
    // 0x563e024  mov rcx,rdi
    rcx = rdi;
    // 0x563e027  mov r8,[rbp+0x3260]
    r8 = ld64(rbp + 0x3260);
    // 0x563e02e  mov r9,[rbp+0x3238]
    r9 = ld64(rbp + 0x3238);
    // 0x563e035  call 0x566ADB0
    sub_566adb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x563e03a  nop

    // ---- 0x563e03b..0x563e0f0 : scene list A (flag [ctx+0xE0] == 1) ----
    // 0x563e03b  mov rax,[rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x563e042  cmp byte ptr [rax+0xE0],1
    // 0x563e049  jne 0x563E0F5
    if (*reinterpret_cast<uint8_t*>(rax + 0xE0) != 1) goto L_0x563E0F5;
    // 0x563e04f  mov rcx,[rbp+0x1430]
    rcx = ld64(rbp + 0x1430);
    // 0x563e056  mov rax,[rbp+0x1438]
    rax = ld64(rbp + 0x1438);
    // 0x563e05d  mov rdx,rax
    rdx = rax;
    // 0x563e060  sub rdx,rcx
    rdx = rdx - rcx;
    // 0x563e063  mov r8,rdx
    r8 = rdx;
    // 0x563e066  sar r8,4
    r8 = static_cast<uintptr_t>(static_cast<intptr_t>(r8) >> 4);
    // 0x563e06a  mov r9,0xD37A6F4DE9BD37A7
    r9 = 0xD37A6F4DE9BD37A7ull;
    // 0x563e074  imul r8,r9
    r8 = r8 * r9;
    // 0x563e078  mov [rbp+0x1300],r8
    st64(rbp + 0x1300, r8);
    // 0x563e07f  cmp rdx,0xFFFFFFFFFFFFFE90
    // 0x563e086  je 0x563E718
    if (rdx == 0xFFFFFFFFFFFFFE90ull) goto L_0x563E718;
    // 0x563e08c  mov [rbp+0x1308],rcx
    st64(rbp + 0x1308, rcx);
    // 0x563e093  test rcx,rcx
    // 0x563e096  setne cl
    // 0x563e099  test rax,rax
    // 0x563e09c  sete al
    // 0x563e09f  or al,cl
    // 0x563e0a1  je 0x563E718
    if (rcx == 0 && rax != 0) goto L_0x563E718;
    // 0x563e0a7  mov [rsp+0x40],r15
    st64(rbp - 0x40, r15);           // rsp == rbp-0x80
    // 0x563e0ac  lea rax,[rbp+0x1EC8]
    rax = rbp + 0x1EC8;
    // 0x563e0b3  mov [rsp+0x38],rax
    st64(rbp - 0x48, rax);
    // 0x563e0b8  mov [rsp+0x30],rdi
    st64(rbp - 0x50, rdi);
    // 0x563e0bd  mov [rsp+0x28],rsi
    st64(rbp - 0x58, rsi);
    // 0x563e0c2  lea rax,[rbp+0x1300]
    rax = rbp + 0x1300;
    // 0x563e0c9  mov [rsp+0x20],rax
    st64(rbp - 0x60, rax);
    // 0x563e0ce  lea r8,[rbp+0x2100]
    r8 = rbp + 0x2100;
    // 0x563e0d5  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563e0dc  mov rdx,[rbp+0x3258]
    rdx = ld64(rbp + 0x3258);
    // 0x563e0e3  mov r9,[rbp+0x3238]
    r9 = ld64(rbp + 0x3238);
    // 0x563e0ea  call 0xBBC9DB0
    sub_bbc9db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp - 0x60)),
                 reinterpret_cast<void*>(ld64(rbp - 0x58)),
                 reinterpret_cast<void*>(ld64(rbp - 0x50)),
                 reinterpret_cast<void*>(ld64(rbp - 0x48)),
                 reinterpret_cast<void*>(ld64(rbp - 0x40)));
    // 0x563e0ef  nop
    // 0x563e0f0  jmp 0x563E1A9
    goto L_0x563E1A9;

L_0x563E0F5:
    // ---- 0x563e0f5..0x563e1a8 : scene list B (flag != 1) ----
    // 0x563e0f5  mov byte ptr [rbp+0x47C],0
    st8(rbp + 0x47C, 0);
    // 0x563e0fc  mov rcx,[rbp+0x1430]
    rcx = ld64(rbp + 0x1430);
    // 0x563e103  mov rax,[rbp+0x1438]
    rax = ld64(rbp + 0x1438);
    // 0x563e10a  mov rdx,rax
    rdx = rax;
    // 0x563e10d  sub rdx,rcx
    rdx = rdx - rcx;
    // 0x563e110  mov r8,rdx
    r8 = rdx;
    // 0x563e113  sar r8,4
    r8 = static_cast<uintptr_t>(static_cast<intptr_t>(r8) >> 4);
    // 0x563e117  mov r9,0xD37A6F4DE9BD37A7
    r9 = 0xD37A6F4DE9BD37A7ull;
    // 0x563e121  imul r8,r9
    r8 = r8 * r9;
    // 0x563e125  mov [rbp+0x1310],r8
    st64(rbp + 0x1310, r8);
    // 0x563e12c  cmp rdx,0xFFFFFFFFFFFFFE90
    // 0x563e133  je 0x563E718
    if (rdx == 0xFFFFFFFFFFFFFE90ull) goto L_0x563E718;
    // 0x563e139  mov [rbp+0x1318],rcx
    st64(rbp + 0x1318, rcx);
    // 0x563e140  test rcx,rcx
    // 0x563e143  setne cl
    // 0x563e146  test rax,rax
    // 0x563e149  sete al
    // 0x563e14c  or al,cl
    // 0x563e14e  je 0x563E718
    if (rcx == 0 && rax != 0) goto L_0x563E718;
    // 0x563e154  lea rax,[rbp+0x404]
    rax = rbp + 0x404;
    // 0x563e15b  mov [rsp+0x48],rax
    st64(rbp - 0x38, rax);
    // 0x563e160  mov [rsp+0x40],r15
    st64(rbp - 0x40, r15);
    // 0x563e165  lea rax,[rbp+0x1EC8]
    rax = rbp + 0x1EC8;
    // 0x563e16c  mov [rsp+0x38],rax
    st64(rbp - 0x48, rax);
    // 0x563e171  mov [rsp+0x30],rdi
    st64(rbp - 0x50, rdi);
    // 0x563e176  mov [rsp+0x28],rsi
    st64(rbp - 0x58, rsi);
    // 0x563e17b  lea rax,[rbp+0x1310]
    rax = rbp + 0x1310;
    // 0x563e182  mov [rsp+0x20],rax
    st64(rbp - 0x60, rax);
    // 0x563e187  lea r8,[rbp+0x2100]
    r8 = rbp + 0x2100;
    // 0x563e18e  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563e195  mov rdx,[rbp+0x3258]
    rdx = ld64(rbp + 0x3258);
    // 0x563e19c  mov r9,[rbp+0x3238]
    r9 = ld64(rbp + 0x3238);
    // 0x563e1a3  call 0xBBBFC50
    sub_bbbfc50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp - 0x60)),
                 reinterpret_cast<void*>(ld64(rbp - 0x58)),
                 reinterpret_cast<void*>(ld64(rbp - 0x50)),
                 reinterpret_cast<void*>(ld64(rbp - 0x48)),
                 reinterpret_cast<void*>(ld64(rbp - 0x40)),
                 reinterpret_cast<void*>(ld64(rbp - 0x38)));
    // 0x563e1a8  nop

L_0x563E1A9:
    // ---- 0x563e1a9..0x563e228 : optional post pass (flag [rbp+0x263E] & 1) ----
    // 0x563e1a9  test byte ptr [rbp+0x263E],1
    // 0x563e1b0  je short 0x563E229
    if ((*reinterpret_cast<uint8_t*>(rbp + 0x263E) & 1) == 0) goto L_0x563E229;
    // 0x563e1b2  mov rax,[rbp+0x3260]
    rax = ld64(rbp + 0x3260);
    // 0x563e1b9  mov [rsp+0x28],rax
    st64(rbp + 0x28, rax);
    // 0x563e1be  mov rax,[rbp+0x3258]
    rax = ld64(rbp + 0x3258);
    // 0x563e1c5  mov [rsp+0x20],rax
    st64(rbp - 0x60, rax);
    // 0x563e1ca  lea r9,[rbp+0x1EC8]
    r9 = rbp + 0x1EC8;
    // 0x563e1d1  xor ecx,ecx
    rcx = 0;
    // 0x563e1d3  mov rdx,[rbp+0x3238]
    rdx = ld64(rbp + 0x3238);
    // 0x563e1da  mov r8d,1
    r8 = 1;
    // 0x563e1e0  call 0xBB47E50
    sub_bb47e50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp - 0x60)),
                 reinterpret_cast<void*>(ld64(rbp - 0x58)));
    // 0x563e1e5  nop
    // 0x563e1e6  mov rax,[rbp+0x1CE8]
    rax = ld64(rbp + 0x1CE8);
    // 0x563e1ed  mov [rsp+0x20],rax
    st64(rbp - 0x60, rax);
    // 0x563e1f2  lea rdx,[rbp+0x1EC8]
    rdx = rbp + 0x1EC8;
    // 0x563e1f9  mov rcx,[rbp+0x3238]
    rcx = ld64(rbp + 0x3238);
    // 0x563e200  mov r8,[rbp+0x3258]
    r8 = ld64(rbp + 0x3258);
    // 0x563e207  mov r9,[rbp+0x3260]
    r9 = ld64(rbp + 0x3260);
    // 0x563e20e  call 0xBB49F10
    sub_bb49f10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp - 0x60)));
    // 0x563e213  nop
    // 0x563e214  mov rax,[rbp+0x1C10]
    rax = ld64(rbp + 0x1C10);
    // 0x563e21b  mov [rbp+0x1EE0],rax
    st64(rbp + 0x1EE0, rax);
    // 0x563e222  mov byte ptr [rbp+0x1EEA],0
    st8(rbp + 0x1EEA, 0);

L_0x563E229:
    // ---- 0x563e229..0x563e297 : "Draw" object when [r9+0x28] == 1 ----
    // 0x563e229  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
    // 0x563e230  cmp byte ptr [r14+0x28],1
    // 0x563e235  jne 0x563E5FB
    if (*reinterpret_cast<uint8_t*>(r14 + 0x28) != 1) goto L_0x563E5FB;
    // 0x563e23b  mov eax,[0x129C9E80]
    // 0x563e241  mov ecx,[0x128767C8]
    // 0x563e247  mov rdx,gs:[0x58]
    // 0x563e250  mov rcx,[rdx+rcx*8]
    // 0x563e254  cmp eax,[rcx+4]
    // 0x563e25a  jg 0x563F136
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9E80)) >
        static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563F136;

L_0x563E260:
    // 0x563e260  mov eax,[0x129C9E90]
    // 0x563e266  mov ecx,[0x128767C8]
    // 0x563e26c  mov rdx,gs:[0x58]
    // 0x563e275  mov rcx,[rdx+rcx*8]
    // 0x563e279  cmp eax,[rcx+4]
    // 0x563e27f  jg 0x563F1A8
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9E90)) >
        static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563F1A8;

L_0x563E285:
    // 0x563e285  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563e28c  mov rdx,rcx
    rdx = rcx;
    // 0x563e28f  mov r8,r14
    r8 = r14;
    // 0x563e292  call 0x56BA620
    sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8));
    // 0x563e297  nop
    // 0x563e298  mov rcx,[0x129C9E78]
    rcx = ld64(imageBase() + 0x129C9E78);
    // 0x563e29f  mov [rbp+0x14D0],rcx
    st64(rbp + 0x14D0, rcx);
    // 0x563e2a6  mov word ptr [rbp+0x14D8],0
    st16(rbp + 0x14D8, 0);
    // 0x563e2af  mov dword ptr [rbp+0x14DC],0
    st32(rbp + 0x14DC, 0);
    // 0x563e2b9  mov byte ptr [rbp+0x14E0],0
    st8(rbp + 0x14E0, 0);
    // 0x563e2c0  mov rcx,[rbp+0x1CE8]
    rcx = ld64(rbp + 0x1CE8);
    // 0x563e2c7  mov [rbp+0x14E8],rcx
    st64(rbp + 0x14E8, rcx);
    // 0x563e2ce  mov byte ptr [rbp+0x14F2],0
    st8(rbp + 0x14F2, 0);
    // 0x563e2d5  mov rcx,[0x129C9E88]
    rcx = ld64(imageBase() + 0x129C9E88);
    // 0x563e2dc  mov [rbp+0x1600],rcx
    st64(rbp + 0x1600, rcx);
    // 0x563e2e3  mov word ptr [rbp+0x1608],0
    st16(rbp + 0x1608, 0);
    // 0x563e2ec  mov dword ptr [rbp+0x160C],0
    st32(rbp + 0x160C, 0);
    // 0x563e2f6  mov byte ptr [rbp+0x1610],0
    st8(rbp + 0x1610, 0);
    // 0x563e2fd  mov [rbp+0x1618],rax
    st64(rbp + 0x1618, rax);
    // 0x563e304  mov byte ptr [rbp+0x1622],0
    st8(rbp + 0x1622, 0);

    // ---- 0x563e30b..0x563e38d : name strings "Draw" and "Blit" ----
    // 0x563e30b  xorps xmm0,xmm0
    // 0x563e30e  movaps [rbp+0x26E0],xmm0
    zero16(rbp + 0x26E0);
    // 0x563e315  movaps [rbp+0x26D0],xmm0
    zero16(rbp + 0x26D0);
    // 0x563e31c  mov qword ptr [rbp+0x26E0],4
    st64(rbp + 0x26E0, 4);
    // 0x563e327  mov qword ptr [rbp+0x26E8],0xF
    st64(rbp + 0x26E8, 0xF);
    // 0x563e332  mov dword ptr [rbp+0x26D0],0x77617244
    st32(rbp + 0x26D0, 0x77617244);
    // 0x563e33c  mov byte ptr [rbp+0x26D4],0
    st8(rbp + 0x26D4, 0);
    // 0x563e343  movaps [rbp+0x1070],xmm0
    zero16(rbp + 0x1070);
    // 0x563e34a  movaps [rbp+0x1060],xmm0
    zero16(rbp + 0x1060);
    // 0x563e351  mov qword ptr [rbp+0x1080],0xF
    st64(rbp + 0x1080, 0xF);
    // 0x563e35c  mov qword ptr [rbp+0x1088],0
    st64(rbp + 0x1088, 0);
    // 0x563e367  mov qword ptr [rbp+0x1078],4
    st64(rbp + 0x1078, 4);
    // 0x563e372  mov dword ptr [rbp+0x1068],0x74696C42
    st32(rbp + 0x1068, 0x74696C42);
    // 0x563e37c  mov byte ptr [rbp+0x106C],0
    st8(rbp + 0x106C, 0);
    // 0x563e383  mov rax,0x1114FF7E59AE421C
    rax = 0x1114FF7E59AE421Cull;
    // 0x563e38d  mov [rbp+0x1060],rax
    st64(rbp + 0x1060, rax);

    // ---- 0x563e394..0x563e418 : fill draw item at [rbp+0x2440] ----
    // 0x563e394  mov rax,[rbp+0x14F0]
    rax = ld64(rbp + 0x14F0);
    // 0x563e39b  mov [rbp+0x2460],rax
    st64(rbp + 0x2460, rax);
    // 0x563e3a2  movups xmm1,[rbp+0x14D0]
    // 0x563e3a9  movups xmm2,[rbp+0x14E0]
    // 0x563e3b0  movaps [rbp+0x2450],xmm2
    copy16(rbp + 0x2450, rbp + 0x14E0);
    // 0x563e3b7  movaps [rbp+0x2440],xmm1
    copy16(rbp + 0x2440, rbp + 0x14D0);
    // 0x563e3be  mov byte ptr [rbp+0x2468],0
    st8(rbp + 0x2468, 0);
    // 0x563e3c5  mov dword ptr [rbp+0x246A],0
    st32(rbp + 0x246A, 0);
    // 0x563e3cf  mov byte ptr [rbp+0x246E],0
    st8(rbp + 0x246E, 0);
    // 0x563e3d6  movups xmm1,[rbp+0x1600]
    // 0x563e3dd  movups xmm2,[rbp+0x1610]
    // 0x563e3e4  movaps [rbp+0x2470],xmm1
    copy16(rbp + 0x2470, rbp + 0x1600);
    // 0x563e3eb  movaps [rbp+0x2480],xmm2
    copy16(rbp + 0x2480, rbp + 0x1610);
    // 0x563e3f2  mov rax,[rbp+0x1620]
    rax = ld64(rbp + 0x1620);
    // 0x563e3f9  mov [rbp+0x2490],rax
    st64(rbp + 0x2490, rax);
    // 0x563e400  mov byte ptr [rbp+0x2498],0
    st8(rbp + 0x2498, 0);
    // 0x563e407  mov dword ptr [rbp+0x249A],0
    st32(rbp + 0x249A, 0);
    // 0x563e411  mov byte ptr [rbp+0x249E],0
    st8(rbp + 0x249E, 0);
    // 0x563e418  mov byte ptr [rbp+0x24A4],0
    st8(rbp + 0x24A4, 0);

    // ---- 0x563e41f..0x563e511 : 4x4 matrix at [rbp+0x2C00] (identity + const) ----
    // 0x563e41f  mov dword ptr [rbp+0x2C00],0x3F800000
    st32(rbp + 0x2C00, 0x3F800000);
    // 0x563e429  movups [rbp+0x2C04],xmm0
    zero16(rbp + 0x2C04);
    // 0x563e430  mov dword ptr [rbp+0x2C14],0x3F800000
    st32(rbp + 0x2C14, 0x3F800000);
    // 0x563e43a  movups [rbp+0x2C18],xmm0
    zero16(rbp + 0x2C18);
    // 0x563e441  mov dword ptr [rbp+0x2C28],0x3F800000
    st32(rbp + 0x2C28, 0x3F800000);
    // 0x563e44b  movups [rbp+0x2C2C],xmm0
    zero16(rbp + 0x2C2C);
    // 0x563e452  movq xmm1,[0xEFD3400]
    xmm1 = ld64(imageBase() + 0xEFD3400);
    // 0x563e45a  movq [rbp+0x2C3C],xmm1
    st64(rbp + 0x2C3C, xmm1);
    // 0x563e462  movups [rbp+0x2C44],xmm0
    zero16(rbp + 0x2C44);
    // 0x563e469  mov dword ptr [rbp+0x2C54],0x3F800000
    st32(rbp + 0x2C54, 0x3F800000);
    // 0x563e473  movups [rbp+0x2C58],xmm0
    zero16(rbp + 0x2C58);
    // 0x563e47a  mov dword ptr [rbp+0x2C68],0x3F800000
    st32(rbp + 0x2C68, 0x3F800000);
    // 0x563e484  movups [rbp+0x2C6C],xmm0
    zero16(rbp + 0x2C6C);
    // 0x563e48b  mov dword ptr [rbp+0x2C7C],0x3F800000
    st32(rbp + 0x2C7C, 0x3F800000);
    // 0x563e495  movups [rbp+0x2C80],xmm0
    zero16(rbp + 0x2C80);
    // 0x563e49c  mov rax,0x3F80000000000001
    rax = 0x3F80000000000001ull;
    // 0x563e4a6  mov [rbp+0x2C90],rax
    st64(rbp + 0x2C90, rax);
    // 0x563e4ad  movups [rbp+0x2C98],xmm0
    zero16(rbp + 0x2C98);
    // 0x563e4b4  mov dword ptr [rbp+0x2CA8],0x3F800000
    st32(rbp + 0x2CA8, 0x3F800000);
    // 0x563e4be  movups [rbp+0x2CAC],xmm0
    zero16(rbp + 0x2CAC);
    // 0x563e4c5  mov dword ptr [rbp+0x2CBC],0x3F800000
    st32(rbp + 0x2CBC, 0x3F800000);
    // 0x563e4cf  movups [rbp+0x2CC0],xmm0
    zero16(rbp + 0x2CC0);
    // 0x563e4d6  movq [rbp+0x2CD0],xmm1
    st64(rbp + 0x2CD0, xmm1);
    // 0x563e4de  movups [rbp+0x2CD8],xmm0
    zero16(rbp + 0x2CD8);
    // 0x563e4e5  mov dword ptr [rbp+0x2CE8],0x3F800000
    st32(rbp + 0x2CE8, 0x3F800000);
    // 0x563e4ef  movups [rbp+0x2CEC],xmm0
    zero16(rbp + 0x2CEC);
    // 0x563e4f6  mov dword ptr [rbp+0x2CFC],0x3F800000
    st32(rbp + 0x2CFC, 0x3F800000);
    // 0x563e500  movups [rbp+0x2D00],xmm0
    zero16(rbp + 0x2D00);
    // 0x563e507  mov dword ptr [rbp+0x2D10],0x3F800000
    st32(rbp + 0x2D10, 0x3F800000);
    // 0x563e511  movups [rbp+0x2D14],xmm0
    zero16(rbp + 0x2D14);

    // ---- 0x563e518..0x563e569 : add the draw item (8 args) ----
    // 0x563e518  lea rax,[rbp+0x1600]
    rax = rbp + 0x1600;
    // 0x563e51f  mov [rsp+0x38],rax
    st64(rbp - 0x48, rax);
    // 0x563e524  lea rax,[rbp+0x14D0]
    rax = rbp + 0x14D0;
    // 0x563e52b  mov [rsp+0x30],rax
    st64(rbp - 0x50, rax);
    // 0x563e530  lea rax,[rbp+0x26D0]
    rax = rbp + 0x26D0;
    // 0x563e537  mov [rsp+0x28],rax
    st64(rbp - 0x58, rax);
    // 0x563e53c  lea rax,[rbp+0x1060]
    rax = rbp + 0x1060;
    // 0x563e543  mov [rsp+0x20],rax
    st64(rbp - 0x60, rax);
    // 0x563e548  lea rdx,[rbp+0x1D50]
    rdx = rbp + 0x1D50;
    // 0x563e54f  lea r8,[rbp+0x2440]
    r8 = rbp + 0x2440;
    // 0x563e556  lea r9,[rbp+0x2C00]
    r9 = rbp + 0x2C00;
    // 0x563e55d  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x563e564  call 0x56C73F0
    sub_56c73f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(ld64(rbp - 0x60)),
                 reinterpret_cast<void*>(ld64(rbp - 0x58)),
                 reinterpret_cast<void*>(ld64(rbp - 0x50)),
                 reinterpret_cast<void*>(ld64(rbp - 0x48)));
    // 0x563e569  nop
    // 0x563e56a  mov rax,[rbp+0x1080]
    rax = ld64(rbp + 0x1080);
    // 0x563e571  cmp rax,0x10
    // 0x563e575  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
    // 0x563e57c  jb short 0x563E5B6
    if (rax < 0x10) goto L_0x563E5B6;
    // 0x563e57e  mov rcx,[rbp+0x1068]
    rcx = ld64(rbp + 0x1068);
    // 0x563e585  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x563e589  cmp rdx,0x1000
    // 0x563e590  jb short 0x563E5B1
    if (rdx < 0x1000) goto L_0x563E5B1;
    // 0x563e592  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x563e596  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x563e59a  sub rcx,r8
    rcx = rcx - r8;
    // 0x563e59d  cmp rcx,0x20
    // 0x563e5a1  jae 0x563E938
    if (rcx >= 0x20) goto L_0x563E938;
    // 0x563e5a7  add rax,0x28
    rax = rax + 0x28;
    // 0x563e5ab  mov rdx,rax
    rdx = rax;
    // 0x563e5ae  mov rcx,r8
    rcx = r8;
L_0x563E5B1:
    // 0x563e5b1  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x563E5B6:
    // 0x563e5b6  mov rax,[rbp+0x26E8]
    rax = ld64(rbp + 0x26E8);
    // 0x563e5bd  cmp rax,0x10
    // 0x563e5c1  jb short 0x563E5FB
    if (rax < 0x10) goto L_0x563E5FB;
    // 0x563e5c3  mov rcx,[rbp+0x26D0]
    rcx = ld64(rbp + 0x26D0);
    // 0x563e5ca  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x563e5ce  cmp rdx,0x1000
    // 0x563e5d5  jb short 0x563E5F6
    if (rdx < 0x1000) goto L_0x563E5F6;
    // 0x563e5d7  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x563e5db  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x563e5df  sub rcx,r8
    rcx = rcx - r8;
    // 0x563e5e2  cmp rcx,0x20
    // 0x563e5e6  jae 0x563E938
    if (rcx >= 0x20) goto L_0x563E938;
    // 0x563e5ec  add rax,0x28
    rax = rax + 0x28;
    // 0x563e5f0  mov rdx,rax
    rdx = rax;
    // 0x563e5f3  mov rcx,r8
    rcx = r8;
L_0x563E5F6:
    // 0x563e5f6  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x563E5FB:
    // ---- 0x563e5fb..0x563e716 : teardown of the temporary object + list 1 ----
    // 0x563e5fb  lea rcx,[rbp+0x2100]
    rcx = rbp + 0x2100;
    // 0x563e602  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x563e607  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563e60e  call 0x5667E70
    sub_5667e70(reinterpret_cast<void*>(rcx));
    // 0x563e613  cmp byte ptr [rbp+0x2FF0],1
    // 0x563e61a  jne short 0x563E671
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2FF0) != 1) goto L_0x563E671;
    // 0x563e61c  mov rcx,[rbp+0x2FD8]
    rcx = ld64(rbp + 0x2FD8);
    // 0x563e623  test rcx,rcx
    // 0x563e626  je short 0x563E671
    if (rcx == 0) goto L_0x563E671;
    // 0x563e628  mov rdx,[rbp+0x2FE8]
    rdx = ld64(rbp + 0x2FE8);
    // 0x563e62f  sub rdx,rcx
    rdx = rdx - rcx;
    // 0x563e632  cmp rdx,0x1000
    // 0x563e639  jb short 0x563E657
    if (rdx < 0x1000) goto L_0x563E657;
    // 0x563e63b  mov rax,[rcx-8]
    rax = ld64(rcx - 8);
    // 0x563e63f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x563e643  sub rcx,rax
    rcx = rcx - rax;
    // 0x563e646  cmp rcx,0x20
    // 0x563e64a  jae 0x563E938
    if (rcx >= 0x20) goto L_0x563E938;
    // 0x563e650  add rdx,0x27
    rdx = rdx + 0x27;
    // 0x563e654  mov rcx,rax
    rcx = rax;
L_0x563E657:
    // 0x563e657  lea rsi,[rbp+0x2FD8]
    rsi = rbp + 0x2FD8;
    // 0x563e65e  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563e663  xorps xmm0,xmm0
    // 0x563e666  movups [rsi],xmm0
    zero16(rsi);
    // 0x563e669  mov qword ptr [rsi+0x10],0
    st64(rsi + 0x10, 0);

L_0x563E671:
    // 0x563e671  mov rsi,[0x129C95E0]
    rsi = ld64(imageBase() + 0x129C95E0);
    // 0x563e678  mov rdi,[0x129C95E8]
    rdi = ld64(imageBase() + 0x129C95E8);
    // 0x563e67f  cmp rsi,rdi
    // 0x563e682  je short 0x563E6B2
    if (rsi == rdi) goto L_0x563E6B2;
L_0x563E690:
    // 0x563e684  nop [rax+rax]
    // 0x563e690  mov rcx,rsi
    rcx = rsi;
    // 0x563e693  call 0x5667E70
    sub_5667e70(reinterpret_cast<void*>(rcx));
    // 0x563e698  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e69f  cmp rsi,rdi
    // 0x563e6a2  jne short 0x563E690
    if (rsi != rdi) goto L_0x563E690;
    // 0x563e6a4  mov rax,[0x129C95E0]
    rax = ld64(imageBase() + 0x129C95E0);
    // 0x563e6ab  mov [0x129C95E8],rax
    st64(imageBase() + 0x129C95E8, rax);
L_0x563E6B2:
    // 0x563e6b2  mov rsi,[rbp+0x13A0]
    rsi = ld64(rbp + 0x13A0);
    // 0x563e6b9  mov rbx,[rbp+0x13A8]
    rbx = ld64(rbp + 0x13A8);
    // 0x563e6c0  lea rdi,[0x129C95E0]
    rdi = imageBase() + 0x129C95E0;
    // 0x563e6c7  jmp short 0x563E6EA
    goto L_0x563E6EA;
L_0x563E6D0:
    // 0x563e6c9  nop [rax]
    // 0x563e6d0  mov rcx,rdi
    rcx = rdi;
    // 0x563e6d3  mov r8,rsi
    r8 = rsi;
    // 0x563e6d6  call 0x56B68C0
    sub_56b68c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0x563e6db  nop
L_0x563E6DC:
    // 0x563e6dc  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e6e3  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
L_0x563E6EA:
    // 0x563e6ea  cmp rsi,rbx
    // 0x563e6ed  je short 0x563E71D
    if (rsi == rbx) goto L_0x563E71D;
    // 0x563e6ef  mov rdx,[0x129C95E8]
    rdx = ld64(imageBase() + 0x129C95E8);
    // 0x563e6f6  cmp rdx,[0x129C95F0]
    // 0x563e6fd  je short 0x563E6D0
    if (rdx == ld64(imageBase() + 0x129C95F0)) goto L_0x563E6D0;
    // 0x563e6ff  mov rcx,rdx
    rcx = rdx;
    // 0x563e702  mov rdx,rsi
    rdx = rsi;
    // 0x563e705  call 0x5667C80
    sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563e70a  nop
    // 0x563e70b  add qword ptr [0x129C95E8],0x170
    st64(imageBase() + 0x129C95E8, ld64(imageBase() + 0x129C95E8) + 0x170);
    // 0x563e716  jmp short 0x563E6DC
    goto L_0x563E6DC;
L_0x563E718:
    // 0x563e718  call 0x78ED0
    boundary::sub_78ed0();

L_0x563E71D:
    // ---- 0x563e71d..0x563e7b6 : list 2 teardown (globals 0x129C95F8) ----
    // 0x563e71d  mov rsi,[0x129C95F8]
    rsi = ld64(imageBase() + 0x129C95F8);
    // 0x563e724  mov rdi,[0x129C9600]
    rdi = ld64(imageBase() + 0x129C9600);
    // 0x563e72b  cmp rsi,rdi
    // 0x563e72e  je short 0x563E752
    if (rsi == rdi) goto L_0x563E752;
L_0x563E730:
    // 0x563e730  mov rcx,rsi
    rcx = rsi;
    // 0x563e733  call 0x5667E70
    sub_5667e70(reinterpret_cast<void*>(rcx));
    // 0x563e738  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e73f  cmp rsi,rdi
    // 0x563e742  jne short 0x563E730
    if (rsi != rdi) goto L_0x563E730;
    // 0x563e744  mov rax,[0x129C95F8]
    rax = ld64(imageBase() + 0x129C95F8);
    // 0x563e74b  mov [0x129C9600],rax
    st64(imageBase() + 0x129C9600, rax);
L_0x563E752:
    // 0x563e752  mov rsi,[rbp+0x1388]
    rsi = ld64(rbp + 0x1388);
    // 0x563e759  mov rbx,[rbp+0x1390]
    rbx = ld64(rbp + 0x1390);
    // 0x563e760  lea rdi,[0x129C95F8]
    rdi = imageBase() + 0x129C95F8;
    // 0x563e767  jmp short 0x563E78A
    goto L_0x563E78A;
L_0x563E770:
    // 0x563e769  nop [rax]
    // 0x563e770  mov rcx,rdi
    rcx = rdi;
    // 0x563e773  mov r8,rsi
    r8 = rsi;
    // 0x563e776  call 0x56B68C0
    sub_56b68c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0x563e77b  nop
L_0x563E77C:
    // 0x563e77c  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e783  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
L_0x563E78A:
    // 0x563e78a  cmp rsi,rbx
    // 0x563e78d  je short 0x563E7B8
    if (rsi == rbx) goto L_0x563E7B8;
    // 0x563e78f  mov rdx,[0x129C9600]
    rdx = ld64(imageBase() + 0x129C9600);
    // 0x563e796  cmp rdx,[0x129C9608]
    // 0x563e79d  je short 0x563E770
    if (rdx == ld64(imageBase() + 0x129C9608)) goto L_0x563E770;
    // 0x563e79f  mov rcx,rdx
    rcx = rdx;
    // 0x563e7a2  mov rdx,rsi
    rdx = rsi;
    // 0x563e7a5  call 0x5667C80
    sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563e7aa  nop
    // 0x563e7ab  add qword ptr [0x129C9600],0x170
    st64(imageBase() + 0x129C9600, ld64(imageBase() + 0x129C9600) + 0x170);
    // 0x563e7b6  jmp short 0x563E77C
    goto L_0x563E77C;

L_0x563E7B8:
    // ---- 0x563e7b8..0x563e856 : list 3 teardown (globals 0x129C9610) ----
    // 0x563e7b8  mov rsi,[0x129C9610]
    rsi = ld64(imageBase() + 0x129C9610);
    // 0x563e7bf  mov rdi,[0x129C9618]
    rdi = ld64(imageBase() + 0x129C9618);
    // 0x563e7c6  cmp rsi,rdi
    // 0x563e7c9  je short 0x563E7F2
    if (rsi == rdi) goto L_0x563E7F2;
    // 0x563e7cb  nop [rax+rax]
L_0x563E7D0:
    // 0x563e7d0  mov rcx,rsi
    rcx = rsi;
    // 0x563e7d3  call 0x5667E70
    sub_5667e70(reinterpret_cast<void*>(rcx));
    // 0x563e7d8  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e7df  cmp rsi,rdi
    // 0x563e7e2  jne short 0x563E7D0
    if (rsi != rdi) goto L_0x563E7D0;
    // 0x563e7e4  mov rax,[0x129C9610]
    rax = ld64(imageBase() + 0x129C9610);
    // 0x563e7eb  mov [0x129C9618],rax
    st64(imageBase() + 0x129C9618, rax);
L_0x563E7F2:
    // 0x563e7f2  mov rsi,[rbp+0x1418]
    rsi = ld64(rbp + 0x1418);
    // 0x563e7f9  mov rbx,[rbp+0x1420]
    rbx = ld64(rbp + 0x1420);
    // 0x563e800  lea rdi,[0x129C9610]
    rdi = imageBase() + 0x129C9610;
    // 0x563e807  jmp short 0x563E82A
    goto L_0x563E82A;
L_0x563E810:
    // 0x563e809  nop [rax]
    // 0x563e810  mov rcx,rdi
    rcx = rdi;
    // 0x563e813  mov r8,rsi
    r8 = rsi;
    // 0x563e816  call 0x56B68C0
    sub_56b68c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0x563e81b  nop
L_0x563E81C:
    // 0x563e81c  add rsi,0x170
    rsi = rsi + 0x170;
    // 0x563e823  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
L_0x563E82A:
    // 0x563e82a  cmp rsi,rbx
    // 0x563e82d  je short 0x563E858
    if (rsi == rbx) goto L_0x563E858;
    // 0x563e82f  mov rdx,[0x129C9618]
    rdx = ld64(imageBase() + 0x129C9618);
    // 0x563e836  cmp rdx,[0x129C9620]
    // 0x563e83d  je short 0x563E810
    if (rdx == ld64(imageBase() + 0x129C9620)) goto L_0x563E810;
    // 0x563e83f  mov rcx,rdx
    rcx = rdx;
    // 0x563e842  mov rdx,rsi
    rdx = rsi;
    // 0x563e845  call 0x5667C80
    sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563e84a  nop
    // 0x563e84b  add qword ptr [0x129C9618],0x170
    st64(imageBase() + 0x129C9618, ld64(imageBase() + 0x129C9618) + 0x170);
    // 0x563e856  jmp short 0x563E81C
    goto L_0x563E81C;

L_0x563E858:
    // ---- 0x563e858..0x563e8d5 : refcount releases, [rbp+0x1358], [r9+8] ----
    // 0x563e858  mov rsi,[rbp+0x1AD8]
    rsi = ld64(rbp + 0x1AD8);
    // 0x563e85f  test rsi,rsi
    // 0x563e862  je short 0x563E88F
    if (rsi == 0) goto L_0x563E88F;
    // 0x563e864  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x563E88F;
    // 0x563e86a  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x563e86d  mov rax,[rax]
    rax = ld64(rax);
    // 0x563e870  mov rcx,rsi
    rcx = rsi;
    // 0x563e873  call qword ptr [0xF99FFA0]
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x563e879  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x563E88F;
    // 0x563e87f  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x563e882  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x563e886  mov rcx,rsi
    rcx = rsi;
    // 0x563e889  call qword ptr [0xF99FFA0]
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
L_0x563E88F:
    // 0x563e88f  lea rcx,[rbp+0x1358]
    rcx = rbp + 0x1358;
    // 0x563e896  call 0x566B010
    sub_566b010(reinterpret_cast<void*>(rcx));
    // 0x563e89b  cmp byte ptr [r14+0x28],1
    // 0x563e8a0  jne short 0x563E8D6
    if (*reinterpret_cast<uint8_t*>(r14 + 0x28) != 1) goto L_0x563E8D6;
    // 0x563e8a2  mov rsi,[r14+8]
    rsi = ld64(r14 + 8);
    // 0x563e8a6  test rsi,rsi
    // 0x563e8a9  je short 0x563E8D6
    if (rsi == 0) goto L_0x563E8D6;
    // 0x563e8ab  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x563E8D6;
    // 0x563e8b1  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x563e8b4  mov rax,[rax]
    rax = ld64(rax);
    // 0x563e8b7  mov rcx,rsi
    rcx = rsi;
    // 0x563e8ba  call qword ptr [0xF99FFA0]
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x563e8c0  lock dec dword ptr [rsi+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x563E8D6;
    // 0x563e8c6  mov rax,[rsi]
    rax = ld64(rsi);
    // 0x563e8c9  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x563e8cd  mov rcx,rsi
    rcx = rsi;
    // 0x563e8d0  call qword ptr [0xF99FFA0]
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

L_0x563E8D6:
    // ---- 0x563e8d6..0x563e937 : epilogue ----
    // 0x563e8d6  movaps xmm6,[rbp+0x3270]
    // 0x563e8dd  movaps xmm7,[rbp+0x3280]
    // 0x563e8e4  movaps xmm8,[rbp+0x3290]
    // 0x563e8ec  movaps xmm9,[rbp+0x32A0]
    // 0x563e8f4  movaps xmm10,[rbp+0x32B0]
    // 0x563e8fc  movaps xmm11,[rbp+0x32C0]
    // 0x563e904  movaps xmm12,[rbp+0x32D0]
    // 0x563e90c  movaps xmm13,[rbp+0x32E0]
    // 0x563e914  movaps xmm14,[rbp+0x32F0]
    // 0x563e91c  movaps xmm15,[rbp+0x3300]
    // Register-only restores: the assembled function's own frame owns these
    // saves (prologue 0x55f1471..0x55f14b4), so only the memory reads matter.
    (void)ld64(rbp + 0x3270);
    (void)ld64(rbp + 0x3280);
    (void)ld64(rbp + 0x3290);
    (void)ld64(rbp + 0x32A0);
    (void)ld64(rbp + 0x32B0);
    (void)ld64(rbp + 0x32C0);
    (void)ld64(rbp + 0x32D0);
    (void)ld64(rbp + 0x32E0);
    (void)ld64(rbp + 0x32F0);
    (void)ld64(rbp + 0x3300);
    // 0x563e924  add rsp,0x3398   (rsp = rbp+0x3318)
    // 0x563e92b  pop rbx
    rbx = ld64(rbp + 0x3318);
    // 0x563e92c  pop rdi
    rdi = ld64(rbp + 0x3320);
    // 0x563e92d  pop rsi
    rsi = ld64(rbp + 0x3328);
    // 0x563e92e  pop r12
    r12 = ld64(rbp + 0x3330);
    // 0x563e930  pop r13
    r13 = ld64(rbp + 0x3338);
    // 0x563e932  pop r14
    r14 = ld64(rbp + 0x3340);
    // 0x563e934  pop r15
    r15 = ld64(rbp + 0x3348);
    // 0x563e936  pop rbp
    rbp = ld64(rbp + 0x3350);
    // 0x563e937  ret
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.finished = 1;
    return;

    // ================= cold blocks (entered by jumps from earlier chunks) =====
L_0x563E938:
    // ---- 0x563e938..0x563e9a5 : allocator-failure handler, then dead chain ----
    // 0x563e938  mov qword ptr [rsp+0x20],0
    st64(rbp - 0x60, 0);
    // 0x563e941  xor ecx,ecx
    rcx = 0;
    // 0x563e943  xor edx,edx
    rdx = 0;
    // 0x563e945  xor r8d,r8d
    r8 = 0;
    // 0x563e948  xor r9d,r9d
    r9 = 0;
    // 0x563e94b  call qword ptr [0xF9A8C78]
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(
        ld64(imageBase() + kRvaFailSlot_55f1450))(nullptr, nullptr, nullptr, nullptr);
    // 0x563e951  nop
    // 0x563e952  call 0x75720
    boundary::sub_75720();
    // 0x563e957  nop
    // 0x563e958  call 0x75720
    boundary::sub_75720();
    // 0x563e95d  nop
    // 0x563e95e  call 0x75B60
    boundary::sub_75b60();
    // 0x563e963  nop
    // 0x563e964  call 0x75720
    boundary::sub_75720();
    // 0x563e969  nop
    // 0x563e96a  call 0x75B60
    boundary::sub_75b60();
    // 0x563e96f  nop
    // 0x563e970  call 0x75720
    boundary::sub_75720();
    // 0x563e975  nop
    // 0x563e976  call 0x75B60
    boundary::sub_75b60();
    // 0x563e97b  nop
    // 0x563e97c  call 0x75B60
    boundary::sub_75b60();
    // 0x563e981  nop
    // 0x563e982  call 0x75720
    boundary::sub_75720();
    // 0x563e987  nop
    // 0x563e988  call 0x75720
    boundary::sub_75720();
    // 0x563e98d  nop
    // 0x563e98e  call 0x75720
    boundary::sub_75720();
    // 0x563e993  nop
    // 0x563e994  call 0x75B60
    boundary::sub_75b60();
    // 0x563e999  nop
    // 0x563e99a  call 0x75B60
    boundary::sub_75b60();
    // 0x563e99f  nop
    // 0x563e9a0  call 0x75B60
    boundary::sub_75b60();
    // 0x563e9a5  nop

L_0x563E9A6:
    // ---- 0x563e9a6..0x563e9b5 : alloc retry helper (20-byte object) ----
    // 0x563e9a6  mov rcx,rdi
    rcx = rdi;
    // 0x563e9a9  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x563e9ae  nop
    // 0x563e9af  xor esi,esi
    rsi = 0;
    // 0x563e9b1  jmp 0x55F1D3C
    goto L_0x55F1D3C;

L_0x563E9B6:
    // ---- 0x563e9b6..0x563e9c3 : alloc retry helper (0x30-byte object) ----
    // 0x563e9b6  mov rcx,rdi
    rcx = rdi;
    // 0x563e9b9  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x563e9be  nop
    // 0x563e9bf  jmp 0x55F1C6A
    goto L_0x55F1C6A;

L_0x563E9C4:
    // ---- 0x563e9c4..0x563e9c9 ----
    // 0x563e9c4  call 0x75720
    boundary::sub_75720();
    // 0x563e9c9  nop

L_0x563E9CA:
    // ---- 0x563e9ca..0x563e9d5 : retry 0x20-byte name string allocation ----
    // 0x563e9ca  mov ecx,0x20
    // 0x563e9cf  call 0x9BC830
    rax = reinterpret_cast<uintptr_t (*)(uint32_t)>(&boundary::sub_9bc830)(0x20);
    // 0x563e9d4  nop
    // 0x563e9d5  jmp 0x563DEEE
    goto L_0x563DEEE;

L_0x563E9DA:
    // ---- 0x563e9da..0x563e9e5 : retry 0x30-byte control block allocation ----
    // 0x563e9da  mov ecx,0x30
    // 0x563e9df  call 0x9BC830
    rax = reinterpret_cast<uintptr_t (*)(uint32_t)>(&boundary::sub_9bc830)(0x30);
    // 0x563e9e4  nop
    // 0x563e9e5  jmp 0x563DFC5
    goto L_0x563DFC5;

    // ---- 0x563e9ea..0x563eb1f : unwind (throw) blocks and dead call chains ----
    // 0x563e9ea  xorps xmm0,xmm0
    // 0x563e9ed  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563e9f4  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563e9fb  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563ea02  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563ea09  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563ea10  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ea15  nop
    // 0x563ea16  call 0x75720
    boundary::sub_75720();
    // 0x563ea1b  nop
    // 0x563ea1c  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea21  nop
    // 0x563ea22  xorps xmm0,xmm0
    // 0x563ea25  movups [rbp+0x2C08],xmm0
    zero16(rbp + 0x2C08);
    // 0x563ea2c  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563ea33  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x563ea3a  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563ea41  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563ea48  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ea4d  nop
    // 0x563ea4e  call 0x75720
    boundary::sub_75720();
    // 0x563ea53  nop
    // 0x563ea54  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea59  nop
    // 0x563ea5a  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea5f  nop
    // 0x563ea60  call 0x75720
    boundary::sub_75720();
    // 0x563ea65  nop
    // 0x563ea66  call 0x75720
    boundary::sub_75720();
    // 0x563ea6b  nop
    // 0x563ea6c  call 0x75720
    boundary::sub_75720();
    // 0x563ea71  nop
    // 0x563ea72  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea77  nop
    // 0x563ea78  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea7d  nop
    // 0x563ea7e  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea83  nop
    // 0x563ea84  call 0x75720
    boundary::sub_75720();
    // 0x563ea89  nop
    // 0x563ea8a  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea8f  nop
    // 0x563ea90  call 0x75B60
    boundary::sub_75b60();
    // 0x563ea95  nop
    // 0x563ea96  call 0x75720
    boundary::sub_75720();
    // 0x563ea9b  nop
    // 0x563ea9c  call 0x75B60
    boundary::sub_75b60();
    // 0x563eaa1  nop
    // 0x563eaa2  call 0x75720
    boundary::sub_75720();
    // 0x563eaa7  nop
    // 0x563eaa8  call 0x75B60
    boundary::sub_75b60();
    // 0x563eaad  nop
    // 0x563eaae  call 0x75720
    boundary::sub_75720();
    // 0x563eab3  nop
    // 0x563eab4  call 0x75720
    boundary::sub_75720();
    // 0x563eab9  nop
    // 0x563eaba  call 0x75B60
    boundary::sub_75b60();
    // 0x563eabf  nop
    // 0x563eac0  call 0x75720
    boundary::sub_75720();
    // 0x563eac5  nop
    // 0x563eac6  call 0x75B60
    boundary::sub_75b60();
    // 0x563eacb  nop
    // 0x563eacc  call 0x75720
    boundary::sub_75720();
    // 0x563ead1  nop
    // 0x563ead2  call 0x75B60
    boundary::sub_75b60();
    // 0x563ead7  nop
    // 0x563ead8  call 0x75B60
    boundary::sub_75b60();
    // 0x563eadd  nop
    // 0x563eade  call 0x75B60
    boundary::sub_75b60();
    // 0x563eae3  nop
    // 0x563eae4  call 0x75720
    boundary::sub_75720();
    // 0x563eae9  nop
    // 0x563eaea  call 0x75B60
    boundary::sub_75b60();
    // 0x563eaef  nop
    // 0x563eaf0  call 0x75720
    boundary::sub_75720();
    // 0x563eaf5  nop
    // 0x563eaf6  call 0x75B60
    boundary::sub_75b60();
    // 0x563eafb  nop
    // 0x563eafc  call 0x75B60
    boundary::sub_75b60();
    // 0x563eb01  nop
    // 0x563eb02  call 0x75B60
    boundary::sub_75b60();
    // 0x563eb07  nop
    // 0x563eb08  call 0x75720
    boundary::sub_75720();
    // 0x563eb0d  nop
    // 0x563eb0e  call 0x75B60
    boundary::sub_75b60();
    // 0x563eb13  nop
    // 0x563eb14  call 0x75B60
    boundary::sub_75b60();
    // 0x563eb19  nop
    // 0x563eb1a  call 0x75B60
    boundary::sub_75b60();
    // 0x563eb1f  nop

    // ---- 0x563eb20..0x563eb8a : thread-safe static init, guard 0x129C9630 ----
L_0x563EB20:
    // 0x563eb20  lea rcx,[0x129C9630]
    rcx = imageBase() + 0x129C9630;
    // 0x563eb27  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563eb2c  cmp dword ptr [0x129C9630],0xFFFFFFFF
    // 0x563eb33  jne 0x55F1AA4
    if (ld32(imageBase() + 0x129C9630) != 0xFFFFFFFF) goto L_0x55F1AA4;
    // 0x563eb39  lea rdx,[0xF7E41CA]
    rdx = imageBase() + 0xF7E41CA;
    // 0x563eb40  lea rbx,[rbp+0x27A0]
    rbx = rbp + 0x27A0;
    // 0x563eb47  mov rcx,rbx
    rcx = rbx;
    // 0x563eb4a  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563eb4f  nop
    // 0x563eb50  mov rdx,[rbp+0x27B0]
    rdx = ld64(rbp + 0x27B0);
    // 0x563eb57  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563eb5f  jb short 0x563EB68
    if (ld64(rbp + 0x27B8) >= 0x10) {
        // 0x563eb61  mov rbx,[rbp+0x27A0]
        rbx = ld64(rbp + 0x27A0);
    }
L_0x563EB68:
    // 0x563eb68  test rdx,rdx
    // 0x563eb6b  je 0x563EE69
    if (rdx == 0) goto L_0x563EE69;
    // 0x563eb71  mov eax,edx
    // 0x563eb73  and eax,7
    rax = rdx & 7;
    // 0x563eb76  cmp rdx,8
    // 0x563eb7a  jae 0x563EE9C
    if (rdx >= 8) goto L_0x563EE9C;
    // 0x563eb80  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563eb8a  jmp 0x563EF22
    goto L_0x563EF22;
    // 0x563ee9c..0x563ef1b : 8-byte unrolled FNV-1a body
L_0x563EE9C:
    rdx = rdx & 0xFFFFFFFFFFFFFFF8ull;
    rcx = fnv1a_mul_xor(0xCBF29CE484222325ull, reinterpret_cast<const uint8_t*>(rbx), rdx);
    rbx = rbx + rdx;
    // 0x563ef1d  test rax,rax
    // 0x563ef20  je short 0x563EF42
    if (rax == 0) goto L_0x563EF42;
    // 0x563ef22..0x563ef40 : byte tail
L_0x563EF22:
    rcx = fnv1a_mul_xor(rcx, reinterpret_cast<const uint8_t*>(rbx), rax);
L_0x563EF42:
    // 0x563ef42  mov [0x129C9628],rcx
    st64(imageBase() + 0x129C9628, rcx);
    // 0x563ef49  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563ef50  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563ef55  lea rcx,[0x129C9630]
    rcx = imageBase() + 0x129C9630;
    // 0x563ef5c  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ef61  jmp 0x55F1AA4
    goto L_0x55F1AA4;
L_0x563EE69:
    // 0x563ee69  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563ee73  jmp 0x563EF42
    goto L_0x563EF42;

    // ---- 0x563eb8f..0x563ebf9 : thread-safe static init, guard 0x129C9640 ----
L_0x563EB8F:
    // 0x563eb8f  lea rcx,[0x129C9640]
    rcx = imageBase() + 0x129C9640;
    // 0x563eb96  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563eb9b  cmp dword ptr [0x129C9640],0xFFFFFFFF
    // 0x563eba2  jne 0x55F1AC9
    if (ld32(imageBase() + 0x129C9640) != 0xFFFFFFFF) goto L_0x55F1AC9;
    // 0x563eba8  lea rdx,[0xF7DDEC4]
    rdx = imageBase() + 0xF7DDEC4;
    // 0x563ebaf  lea rbx,[rbp+0x27A0]
    rbx = rbp + 0x27A0;
    // 0x563ebb6  mov rcx,rbx
    rcx = rbx;
    // 0x563ebb9  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ebbe  nop
    // 0x563ebbf  mov rdx,[rbp+0x27B0]
    rdx = ld64(rbp + 0x27B0);
    // 0x563ebc6  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563ebce  jb short 0x563EBD7
    if (ld64(rbp + 0x27B8) >= 0x10) {
        // 0x563ebd0  mov rbx,[rbp+0x27A0]
        rbx = ld64(rbp + 0x27A0);
    }
L_0x563EBD7:
    // 0x563ebd7  test rdx,rdx
    // 0x563ebda  je 0x563EE78
    if (rdx == 0) goto L_0x563EE78;
    // 0x563ebe0  mov eax,edx
    // 0x563ebe2  and eax,7
    rax = rdx & 7;
    // 0x563ebe5  cmp rdx,8
    // 0x563ebe9  jae 0x563EF66
    if (rdx >= 8) goto L_0x563EF66;
    // 0x563ebef  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563ebf9  jmp 0x563EFEC
    goto L_0x563EFEC;
    // 0x563ef66..0x563efe5 : 8-byte unrolled FNV-1a body
L_0x563EF66:
    rdx = rdx & 0xFFFFFFFFFFFFFFF8ull;
    rcx = fnv1a_mul_xor(0xCBF29CE484222325ull, reinterpret_cast<const uint8_t*>(rbx), rdx);
    rbx = rbx + rdx;
    // 0x563efe7  test rax,rax
    // 0x563efea  je short 0x563F00C
    if (rax == 0) goto L_0x563F00C;
    // 0x563efec..0x563f00a : byte tail
L_0x563EFEC:
    rcx = fnv1a_mul_xor(rcx, reinterpret_cast<const uint8_t*>(rbx), rax);
L_0x563F00C:
    // 0x563f00c  mov [0x129C9638],rcx
    st64(imageBase() + 0x129C9638, rcx);
    // 0x563f013  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f01a  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563f01f  lea rcx,[0x129C9640]
    rcx = imageBase() + 0x129C9640;
    // 0x563f026  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563f02b  jmp 0x55F1AC9
    goto L_0x55F1AC9;
L_0x563EE78:
    // 0x563ee78  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563ee82  jmp 0x563F00C
    goto L_0x563F00C;

    // ---- 0x563ebfe..0x563ec68 : thread-safe static init, guard 0x129C9650 ----
L_0x563EBFE:
    // 0x563ebfe  lea rcx,[0x129C9650]
    rcx = imageBase() + 0x129C9650;
    // 0x563ec05  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563ec0a  cmp dword ptr [0x129C9650],0xFFFFFFFF
    // 0x563ec11  jne 0x55F1AEE
    if (ld32(imageBase() + 0x129C9650) != 0xFFFFFFFF) goto L_0x55F1AEE;
    // 0x563ec17  lea rdx,[0xF7D9C07]
    rdx = imageBase() + 0xF7D9C07;
    // 0x563ec1e  lea rbx,[rbp+0x27A0]
    rbx = rbp + 0x27A0;
    // 0x563ec25  mov rcx,rbx
    rcx = rbx;
    // 0x563ec28  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ec2d  nop
    // 0x563ec2e  mov rdx,[rbp+0x27B0]
    rdx = ld64(rbp + 0x27B0);
    // 0x563ec35  cmp qword ptr [rbp+0x27B8],0x10
    // 0x563ec3d  jb short 0x563EC46
    if (ld64(rbp + 0x27B8) >= 0x10) {
        // 0x563ec3f  mov rbx,[rbp+0x27A0]
        rbx = ld64(rbp + 0x27A0);
    }
L_0x563EC46:
    // 0x563ec46  test rdx,rdx
    // 0x563ec49  je 0x563EE87
    if (rdx == 0) goto L_0x563EE87;
    // 0x563ec4f  mov eax,edx
    // 0x563ec51  and eax,7
    rax = rdx & 7;
    // 0x563ec54  cmp rdx,8
    // 0x563ec58  jae 0x563F030
    if (rdx >= 8) goto L_0x563F030;
    // 0x563ec5e  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563ec68  jmp 0x563F0B6
    goto L_0x563F0B6;
    // 0x563f030..0x563f0af : 8-byte unrolled FNV-1a body
L_0x563F030:
    rdx = rdx & 0xFFFFFFFFFFFFFFF8ull;
    rcx = fnv1a_mul_xor(0xCBF29CE484222325ull, reinterpret_cast<const uint8_t*>(rbx), rdx);
    rbx = rbx + rdx;
    // 0x563f0b1  test rax,rax
    // 0x563f0b4  je short 0x563F0D6
    if (rax == 0) goto L_0x563F0D6;
    // 0x563f0b6..0x563f0d4 : byte tail
L_0x563F0B6:
    rcx = fnv1a_mul_xor(rcx, reinterpret_cast<const uint8_t*>(rbx), rax);
L_0x563F0D6:
    // 0x563f0d6  mov [0x129C9648],rcx
    st64(imageBase() + 0x129C9648, rcx);
    // 0x563f0dd  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f0e4  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563f0e9  lea rcx,[0x129C9650]
    rcx = imageBase() + 0x129C9650;
    // 0x563f0f0  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563f0f5  jmp 0x55F1AEE
    goto L_0x55F1AEE;
L_0x563EE87:
    // 0x563ee87  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563ee91  jmp 0x563F0D6
    goto L_0x563F0D6;

    // ---- 0x563ec6d..0x563ec84 ----
L_0x563EC6D:
    // 0x563ec6d  call 0x75720
    boundary::sub_75720();
    // 0x563ec72  nop
    // 0x563ec73  call 0x75B60
    boundary::sub_75b60();
    // 0x563ec78  nop
    // 0x563ec79  call 0x75B60
    boundary::sub_75b60();
    // 0x563ec7e  nop
    // 0x563ec7f  call 0x75B60
    boundary::sub_75b60();
    // 0x563ec84  nop

    // ---- 0x563ec85..0x563ecb6 : static init guard 0x129C13C0 (entry A) ----
L_0x563EC85:
    // 0x563ec85  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563ec8c  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563ec91  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x563ec98  jne 0x55F19DA
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFF) goto L_0x55F19DA;
    // 0x563ec9e  lea rcx,[0x4E05030]
    rcx = imageBase() + 0x4E05030;
    // 0x563eca5  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563ecaa  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563ecb1  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ecb6  jmp 0x55F19DA
    goto L_0x55F19DA;

    // ---- 0x563ecbb..0x563ecec : static init guard 0x129C13C0 (entry B) ----
L_0x563ECBB:
    // 0x563ecbb  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563ecc2  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563ecc7  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x563ecce  jne 0x55F1A4E
    if (ld32(imageBase() + 0x129C13C0) != 0xFFFFFFFF) goto L_0x55F1A4E;
    // 0x563ecd4  lea rcx,[0x4E05030]
    rcx = imageBase() + 0x4E05030;
    // 0x563ecdb  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    // 0x563ece0  lea rcx,[0x129C13C0]
    rcx = imageBase() + 0x129C13C0;
    // 0x563ece7  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563ecec  jmp 0x55F1A4E
    goto L_0x55F1A4E;

    // ---- 0x563ecf1..0x563ee96 : unwind blocks, stores, dead chain ----
L_0x563ECF1:
    // 0x563ecf1  call 0x75B60
    boundary::sub_75b60();
    // 0x563ecf6  nop
    // 0x563ecf7  call 0x75B60
    boundary::sub_75b60();
    // 0x563ecfc  nop
    // 0x563ecfd  call 0x75B60
    boundary::sub_75b60();
    // 0x563ed02  nop
    // 0x563ed03  xorps xmm0,xmm0
    // 0x563ed06  movups [rbp+0x2C08],xmm0
    zero16(rbp + 0x2C08);
    // 0x563ed0d  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563ed14  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x563ed1b  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563ed22  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563ed29  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ed2e  nop
    // 0x563ed2f  xorps xmm0,xmm0
    // 0x563ed32  movups [rbp+0x2C08],xmm0
    zero16(rbp + 0x2C08);
    // 0x563ed39  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563ed40  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x563ed47  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563ed4e  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563ed55  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563ed5a  nop
    // 0x563ed5b  mov [rbp+0x3200],rdx
    st64(rbp + 0x3200, rdx);
    // 0x563ed62  mov [rbp+0x31F0],r14
    st64(rbp + 0x31F0, r14);
    // 0x563ed69  mov [rbp+0x3210],r12
    st64(rbp + 0x3210, r12);
    // 0x563ed70  call 0x75720
    boundary::sub_75720();
    // 0x563ed75  nop
    // 0x563ed76  mov [rbp+0x25C0],rdx
    st64(rbp + 0x25C0, rdx);
    // 0x563ed7d  mov [rbp+0x22D0],r14
    st64(rbp + 0x22D0, r14);
    // 0x563ed84  mov [rbp+0x2640],r12
    st64(rbp + 0x2640, r12);
    // 0x563ed8b  call 0x75720
    boundary::sub_75720();
    // 0x563ed90  nop
    // 0x563ed91  call 0x75720
    boundary::sub_75720();
    // 0x563ed96  nop
    // 0x563ed97..0x563ede5 : 75B60 chain (14 calls)
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563edeb  call 0x75720
    boundary::sub_75720();
    // 0x563edf0  nop
    // 0x563edf1  call 0x75B60
    boundary::sub_75b60();
    // 0x563edf6  nop
    // 0x563edf7  call 0x75740
    boundary::sub_75740();
    // 0x563edfc  nop
    // 0x563edfd  call 0x75B60
    boundary::sub_75b60();
    // 0x563ee02  nop
    // 0x563ee03  call 0x75720
    boundary::sub_75720();
    // 0x563ee08  nop
    // 0x563ee09  call 0x75720
    boundary::sub_75720();
    // 0x563ee0e  nop
    // 0x563ee0f  call 0x75B60
    boundary::sub_75b60();
    // 0x563ee14  nop
    // 0x563ee15  call 0x75B60
    boundary::sub_75b60();
    // 0x563ee1a  nop
    // 0x563ee1b  call 0x1A2800
    boundary::sub_1a2800();
    // 0x563ee20  nop
    // 0x563ee21..0x563ee2d : 75B60 chain (3 calls)
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563ee33  mov [rbp+0x2790],rcx
    st64(rbp + 0x2790, rcx);
    // 0x563ee3a  mov [rbp+0x25C0],r8
    st64(rbp + 0x25C0, r8);
    // 0x563ee41  mov [rbp+0x2640],r12
    st64(rbp + 0x2640, r12);
    // 0x563ee48  call 0x75740
    boundary::sub_75740();
    // 0x563ee4d  nop
    // 0x563ee4e  mov [rbp+0x3240],rcx
    st64(rbp + 0x3240, rcx);
    // 0x563ee55  mov [rbp+0x3200],r8
    st64(rbp + 0x3200, r8);
    // 0x563ee5c  mov [rbp+0x3210],r12
    st64(rbp + 0x3210, r12);
    // 0x563ee63  call 0x75740
    boundary::sub_75740();
    // 0x563ee68  nop
    // 0x563ee96  call 0x75740
    boundary::sub_75740();
    // 0x563ee9b  nop

    // ---- 0x563f0fa..0x563f135 : dead chain ----
L_0x563F0FA:
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563f11e  call 0x75740
    boundary::sub_75740();
    boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563f130  call 0x75740
    boundary::sub_75740();
    // 0x563f135  nop

    // ---- 0x563f136..0x563f1a0 : static init guard 0x129C9E80 ----
L_0x563F136:
    // 0x563f136  lea rcx,[0x129C9E80]
    rcx = imageBase() + 0x129C9E80;
    // 0x563f13d  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563f142  cmp dword ptr [0x129C9E80],0xFFFFFFFF
    // 0x563f149  jne 0x563E260
    if (ld32(imageBase() + 0x129C9E80) != 0xFFFFFFFF) goto L_0x563E260;
    // 0x563f14f  lea rdx,[0xF598F47]
    rdx = imageBase() + 0xF598F47;
    // 0x563f156  lea rsi,[rbp+0x2C00]
    rsi = rbp + 0x2C00;
    // 0x563f15d  mov rcx,rsi
    rcx = rsi;
    // 0x563f160  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f165  nop
    // 0x563f166  mov rdx,[rbp+0x2C10]
    rdx = ld64(rbp + 0x2C10);
    // 0x563f16d  cmp qword ptr [rbp+0x2C18],0x10
    // 0x563f175  jb short 0x563F17E
    if (ld64(rbp + 0x2C18) >= 0x10) {
        // 0x563f177  mov rsi,[rbp+0x2C00]
        rsi = ld64(rbp + 0x2C00);
    }
L_0x563F17E:
    // 0x563f17e  test rdx,rdx
    // 0x563f181  je 0x563F284
    if (rdx == 0) goto L_0x563F284;
    // 0x563f187  mov eax,edx
    // 0x563f189  and eax,3
    rax = rdx & 3;
    // 0x563f18c  cmp rdx,4
    // 0x563f190  jae 0x563F29F
    if (rdx >= 4) goto L_0x563F29F;
    // 0x563f196  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563f1a0  xor r8d,r8d
    r8 = 0;
    // 0x563f1a3  jmp 0x563F2F1
    goto L_0x563F2F1;
    // 0x563f29f..0x563f2ec : 4-byte unrolled (h ^ byte) * r13 body
L_0x563F29F:
    rdx = rdx & 0xFFFFFFFFFFFFFFFCull;
    rcx = fnv_xor_mul(0xCBF29CE484222325ull, reinterpret_cast<const uint8_t*>(rsi), rdx, r13);
    rsi = rsi + rdx;
    // 0x563f2ec  test rax,rax
    // 0x563f2ef  je short 0x563F30F
    if (rax == 0) goto L_0x563F30F;
    // 0x563f2f1..0x563f30d : byte tail
L_0x563F2F1:
    rcx = fnv_xor_mul(rcx, reinterpret_cast<const uint8_t*>(rsi), rax, r13);
L_0x563F30F:
    // 0x563f30f  mov [0x129C9E78],rcx
    st64(imageBase() + 0x129C9E78, rcx);
    // 0x563f316  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563f31d  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563f322  lea rcx,[0x129C9E80]
    rcx = imageBase() + 0x129C9E80;
    // 0x563f329  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563f32e  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
    // 0x563f335  jmp 0x563E260
    goto L_0x563E260;
L_0x563F284:
    // 0x563f284  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563f28e  jmp short 0x563F30F
    goto L_0x563F30F;

    // ---- 0x563f1a8..0x563f215 : static init guard 0x129C9E90 ----
L_0x563F1A8:
    // 0x563f1a8  lea rcx,[0x129C9E90]
    rcx = imageBase() + 0x129C9E90;
    // 0x563f1af  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // 0x563f1b4  cmp dword ptr [0x129C9E90],0xFFFFFFFF
    // 0x563f1bb  jne 0x563E285
    if (ld32(imageBase() + 0x129C9E90) != 0xFFFFFFFF) goto L_0x563E285;
    // 0x563f1c1  lea rdx,[0xF525767]
    rdx = imageBase() + 0xF525767;
    // 0x563f1c8  lea rsi,[rbp+0x2C00]
    rsi = rbp + 0x2C00;
    // 0x563f1cf  mov rcx,rsi
    rcx = rsi;
    // 0x563f1d2  call 0x79580
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f1d7  nop
    // 0x563f1d8  mov rdx,[rbp+0x2C10]
    rdx = ld64(rbp + 0x2C10);
    // 0x563f1df  cmp qword ptr [rbp+0x2C18],0x10
    // 0x563f1e7  jb short 0x563F1F0
    if (ld64(rbp + 0x2C18) >= 0x10) {
        // 0x563f1e9  mov rsi,[rbp+0x2C00]
        rsi = ld64(rbp + 0x2C00);
    }
L_0x563F1F0:
    // 0x563f1f0  test rdx,rdx
    // 0x563f1f3  je 0x563F290
    if (rdx == 0) goto L_0x563F290;
    // 0x563f1f9  mov eax,edx
    // 0x563f1fb  and eax,3
    rax = rdx & 3;
    // 0x563f1fe  cmp rdx,4
    // 0x563f202  jae 0x563F33A
    if (rdx >= 4) goto L_0x563F33A;
    // 0x563f208  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563f212  xor r8d,r8d
    r8 = 0;
    // 0x563f215  jmp 0x563F38C
    goto L_0x563F38C;
    // 0x563f33a..0x563f387 : 4-byte unrolled (h ^ byte) * r13 body
L_0x563F33A:
    rdx = rdx & 0xFFFFFFFFFFFFFFFCull;
    rcx = fnv_xor_mul(0xCBF29CE484222325ull, reinterpret_cast<const uint8_t*>(rsi), rdx, r13);
    rsi = rsi + rdx;
    // 0x563f387  test rax,rax
    // 0x563f38a  je short 0x563F3AA
    if (rax == 0) goto L_0x563F3AA;
    // 0x563f38c..0x563f3a8 : byte tail
L_0x563F38C:
    rcx = fnv_xor_mul(rcx, reinterpret_cast<const uint8_t*>(rsi), rax, r13);
L_0x563F3AA:
    // 0x563f3aa  mov [0x129C9E88],rcx
    st64(imageBase() + 0x129C9E88, rcx);
    // 0x563f3b1  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563f3b8  call 0x73150
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    // 0x563f3bd  lea rcx,[0x129C9E90]
    rcx = imageBase() + 0x129C9E90;
    // 0x563f3c4  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // 0x563f3c9  mov r14,[rbp+0x22F0]
    r14 = ld64(rbp + 0x22F0);
    // 0x563f3d0  jmp 0x563E285
    goto L_0x563E285;
L_0x563F290:
    // 0x563f290  mov rcx,0xCBF29CE484222325
    rcx = 0xCBF29CE484222325ull;
    // 0x563f29a  jmp 0x563F3AA
    goto L_0x563F3AA;

    // ---- 0x563f21a..0x563f283 : dead chain, unwind, [rcx]/[r8] stores ----
L_0x563F21A:
    boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563f226  call 0x75720
    boundary::sub_75720();
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563f23e  xorps xmm0,xmm0
    // 0x563f241  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f248  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f24f  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f256  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f25d  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f264  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f269  nop
    // 0x563f26a  call 0x1166E0
    boundary::sub_1166e0();
    // 0x563f26f  nop
    // 0x563f270  mov [rbp+0x3200],rcx
    st64(rbp + 0x3200, rcx);
    // 0x563f277  mov [rbp+0x3140],r8
    st64(rbp + 0x3140, r8);
    // 0x563f27e  call 0x75740
    boundary::sub_75740();
    // 0x563f283  nop

    // ---- 0x563f3d5..0x563f566 : final unwind/terminate chain ----
L_0x563F3D5:
    boundary::sub_75b60(); boundary::sub_75b60(); boundary::sub_75b60();
    // 0x563f3e7  xorps xmm0,xmm0
    // 0x563f3ea  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f3f1  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f3f8  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f3ff  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f406  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f40d  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f412  nop
    // 0x563f413  call 0x75740
    boundary::sub_75740();
    // 0x563f418  nop
    // 0x563f419  call 0x75B60
    boundary::sub_75b60();
    // 0x563f41e  nop
    // 0x563f41f  xorps xmm0,xmm0
    // 0x563f422  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f429  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f430  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f437  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f43e  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f445  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f44a  nop
    // 0x563f44b  mov [rbp+0x3210],r14
    st64(rbp + 0x3210, r14);
    // 0x563f452  mov [rbp+0x3240],r12
    st64(rbp + 0x3240, r12);
    // 0x563f459  call 0x75720
    boundary::sub_75720();
    // 0x563f45e  nop
    // 0x563f45f  xorpd xmm0,xmm0
    // 0x563f463  movupd [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f46b  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f472  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f479  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f480  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f487  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f48c  nop
    // 0x563f48d  call 0x75740
    boundary::sub_75740();
    // 0x563f492  nop
    // 0x563f493  call 0x1A2800
    boundary::sub_1a2800();
    // 0x563f498  nop
    // 0x563f499  xorps xmm0,xmm0
    // 0x563f49c  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f4a3  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f4aa  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f4b1  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f4b8  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f4bf  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f4c4  nop
    // 0x563f4c5  call 0x1A2800
    boundary::sub_1a2800();
    // 0x563f4ca  nop
    // 0x563f4cb  xorps xmm0,xmm0
    // 0x563f4ce  movups [rbp+0x2C08],xmm0
    zero16(rbp + 0x2C08);
    // 0x563f4d5  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f4dc  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x563f4e3  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f4ea  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563f4f1  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f4f6  nop
    // 0x563f4f7  call 0x1A2800
    boundary::sub_1a2800();
    // 0x563f4fc  nop
    // 0x563f4fd  call 0x75B60
    boundary::sub_75b60();
    // 0x563f502  nop
    // 0x563f503  call 0x75B60
    boundary::sub_75b60();
    // 0x563f508  nop
    // 0x563f509  xorps xmm0,xmm0
    // 0x563f50c  movups [rbp+0x2C08],xmm0
    zero16(rbp + 0x2C08);
    // 0x563f513  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f51a  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x563f521  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f528  lea rcx,[rbp+0x2C00]
    rcx = rbp + 0x2C00;
    // 0x563f52f  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f534  nop
    // 0x563f535  call 0x75740
    boundary::sub_75740();
    // 0x563f53a  nop
    // 0x563f53b  xorps xmm0,xmm0
    // 0x563f53e  movups [rbp+0x27A8],xmm0
    zero16(rbp + 0x27A8);
    // 0x563f545  lea rax,[0xF08E738]
    rax = imageBase() + 0xF08E738;
    // 0x563f54c  mov [rbp+0x27A0],rax
    st64(rbp + 0x27A0, rax);
    // 0x563f553  lea rdx,[0xFB3B080]
    rdx = imageBase() + 0xFB3B080;
    // 0x563f55a  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x563f561  call 0xEEC6D80
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x563f566  nop

    // ---- resume points in sibling chunks (finished == 2) ----
L_0x55F19DA:
    s.resume = 0x55F19DA;
    s.finished = 2;
    return;
L_0x55F1A4E:
    s.resume = 0x55F1A4E;
    s.finished = 2;
    return;
L_0x55F1AA4:
    s.resume = 0x55F1AA4;
    s.finished = 2;
    return;
L_0x55F1AC9:
    s.resume = 0x55F1AC9;
    s.finished = 2;
    return;
L_0x55F1AEE:
    s.resume = 0x55F1AEE;
    s.finished = 2;
    return;
L_0x55F1C6A:
    s.resume = 0x55F1C6A;
    s.finished = 2;
    return;
L_0x55F1D3C:
    s.resume = 0x55F1D3C;
    s.finished = 2;
    return;
}

// Verbatim call quotes of [0x563de8d, 0x563f567); machine-checked by verify_oc.
#if 0
0x563dedb  call qword ptr [0xF99FFA0]
0x563df3c  call 0x566A880
0x563df82  call 0xE935700
0x563dfb2  call qword ptr [0xF99FFA0]
0x563e035  call 0x566ADB0
0x563e0ea  call 0xBBC9DB0
0x563e1a3  call 0xBBBFC50
0x563e1e0  call 0xBB47E50
0x563e20e  call 0xBB49F10
0x563e292  call 0x56BA620
0x563e564  call 0x56C73F0
0x563e5b1  call 0xE935700
0x563e5f6  call 0xE935700
0x563e602  call 0x655CEA0
0x563e60e  call 0x5667E70
0x563e65e  call 0xE935700
0x563e693  call 0x5667E70
0x563e6d6  call 0x56B68C0
0x563e705  call 0x5667C80
0x563e718  call 0x78ED0
0x563e733  call 0x5667E70
0x563e776  call 0x56B68C0
0x563e7a5  call 0x5667C80
0x563e7d3  call 0x5667E70
0x563e816  call 0x56B68C0
0x563e845  call 0x5667C80
0x563e873  call qword ptr [0xF99FFA0]
0x563e889  call qword ptr [0xF99FFA0]
0x563e896  call 0x566B010
0x563e8ba  call qword ptr [0xF99FFA0]
0x563e8d0  call qword ptr [0xF99FFA0]
0x563e94b  call qword ptr [0xF9A8C78]
0x563e952  call 0x75720
0x563e958  call 0x75720
0x563e95e  call 0x75B60
0x563e964  call 0x75720
0x563e96a  call 0x75B60
0x563e970  call 0x75720
0x563e976  call 0x75B60
0x563e97c  call 0x75B60
0x563e982  call 0x75720
0x563e988  call 0x75720
0x563e98e  call 0x75720
0x563e994  call 0x75B60
0x563e99a  call 0x75B60
0x563e9a0  call 0x75B60
0x563e9a9  call 0x9BC830
0x563e9b9  call 0x9BC830
0x563e9c4  call 0x75720
0x563e9cf  call 0x9BC830
0x563e9df  call 0x9BC830
0x563ea10  call 0xEEC6D80
0x563ea16  call 0x75720
0x563ea1c  call 0x75B60
0x563ea48  call 0xEEC6D80
0x563ea4e  call 0x75720
0x563ea54  call 0x75B60
0x563ea5a  call 0x75B60
0x563ea60  call 0x75720
0x563ea66  call 0x75720
0x563ea6c  call 0x75720
0x563ea72  call 0x75B60
0x563ea78  call 0x75B60
0x563ea7e  call 0x75B60
0x563ea84  call 0x75720
0x563ea8a  call 0x75B60
0x563ea90  call 0x75B60
0x563ea96  call 0x75720
0x563ea9c  call 0x75B60
0x563eaa2  call 0x75720
0x563eaa8  call 0x75B60
0x563eaae  call 0x75720
0x563eab4  call 0x75720
0x563eaba  call 0x75B60
0x563eac0  call 0x75720
0x563eac6  call 0x75B60
0x563eacc  call 0x75720
0x563ead2  call 0x75B60
0x563ead8  call 0x75B60
0x563eade  call 0x75B60
0x563eae4  call 0x75720
0x563eaea  call 0x75B60
0x563eaf0  call 0x75720
0x563eaf6  call 0x75B60
0x563eafc  call 0x75B60
0x563eb02  call 0x75B60
0x563eb08  call 0x75720
0x563eb0e  call 0x75B60
0x563eb14  call 0x75B60
0x563eb1a  call 0x75B60
0x563eb27  call 0xE938CB0
0x563eb4a  call 0x79580
0x563eb96  call 0xE938CB0
0x563ebb9  call 0x79580
0x563ec05  call 0xE938CB0
0x563ec28  call 0x79580
0x563ec6d  call 0x75720
0x563ec73  call 0x75B60
0x563ec79  call 0x75B60
0x563ec7f  call 0x75B60
0x563ec8c  call 0xE938CB0
0x563eca5  call 0xE935740
0x563ecb1  call 0xE938D70
0x563ecc2  call 0xE938CB0
0x563ecdb  call 0xE935740
0x563ece7  call 0xE938D70
0x563ecf1  call 0x75B60
0x563ecf7  call 0x75B60
0x563ecfd  call 0x75B60
0x563ed29  call 0xEEC6D80
0x563ed55  call 0xEEC6D80
0x563ed70  call 0x75720
0x563ed8b  call 0x75720
0x563ed91  call 0x75720
0x563ed97  call 0x75B60
0x563ed9d  call 0x75B60
0x563eda3  call 0x75B60
0x563eda9  call 0x75B60
0x563edaf  call 0x75B60
0x563edb5  call 0x75B60
0x563edbb  call 0x75B60
0x563edc1  call 0x75B60
0x563edc7  call 0x75B60
0x563edcd  call 0x75B60
0x563edd3  call 0x75B60
0x563edd9  call 0x75B60
0x563eddf  call 0x75B60
0x563ede5  call 0x75B60
0x563edeb  call 0x75720
0x563edf1  call 0x75B60
0x563edf7  call 0x75740
0x563edfd  call 0x75B60
0x563ee03  call 0x75720
0x563ee09  call 0x75720
0x563ee0f  call 0x75B60
0x563ee15  call 0x75B60
0x563ee1b  call 0x1A2800
0x563ee21  call 0x75B60
0x563ee27  call 0x75B60
0x563ee2d  call 0x75B60
0x563ee48  call 0x75740
0x563ee63  call 0x75740
0x563ee96  call 0x75740
0x563ef50  call 0x73150
0x563ef5c  call 0xE938D70
0x563f01a  call 0x73150
0x563f026  call 0xE938D70
0x563f0e4  call 0x73150
0x563f0f0  call 0xE938D70
0x563f0fa  call 0x75B60
0x563f100  call 0x75B60
0x563f106  call 0x75B60
0x563f10c  call 0x75B60
0x563f112  call 0x75B60
0x563f118  call 0x75B60
0x563f11e  call 0x75740
0x563f124  call 0x75B60
0x563f12a  call 0x75B60
0x563f130  call 0x75740
0x563f13d  call 0xE938CB0
0x563f160  call 0x79580
0x563f1af  call 0xE938CB0
0x563f1d2  call 0x79580
0x563f21a  call 0x75B60
0x563f220  call 0x75B60
0x563f226  call 0x75720
0x563f22c  call 0x75B60
0x563f232  call 0x75B60
0x563f238  call 0x75B60
0x563f264  call 0xEEC6D80
0x563f26a  call 0x1166E0
0x563f27e  call 0x75740
0x563f31d  call 0x73150
0x563f329  call 0xE938D70
0x563f3b8  call 0x73150
0x563f3c4  call 0xE938D70
0x563f3d5  call 0x75B60
0x563f3db  call 0x75B60
0x563f3e1  call 0x75B60
0x563f40d  call 0xEEC6D80
0x563f413  call 0x75740
0x563f419  call 0x75B60
0x563f445  call 0xEEC6D80
0x563f459  call 0x75720
0x563f487  call 0xEEC6D80
0x563f48d  call 0x75740
0x563f493  call 0x1A2800
0x563f4bf  call 0xEEC6D80
0x563f4c5  call 0x1A2800
0x563f4f1  call 0xEEC6D80
0x563f4f7  call 0x1A2800
0x563f4fd  call 0x75B60
0x563f503  call 0x75B60
0x563f52f  call 0xEEC6D80
0x563f535  call 0x75740
0x563f561  call 0xEEC6D80
#endif

} // namespace native::passes

LIFT_FN(sub_55f1450_c52, "sub_55f1450", 0x55F1450, native::sub_55f1450, nullptr);

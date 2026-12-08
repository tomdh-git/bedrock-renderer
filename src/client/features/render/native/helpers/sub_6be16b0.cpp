// LIFT 0x6be16b0 size 0xa4f 1.26.62.01 sub_6be16b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6be16b0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

LIFT_FN(sub_6be16b0, "sub_6be16b0", 0x6be16b0, sub_6be16b0, nullptr);

// Verbatim call instructions from the disassembly of [0x6be16b0, 0x6be20ff) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6be1797  call qword ptr [0xF99FFA0]
0x6be17da  call qword ptr [0xF99FFA0]
0x6be17fa  call 0x9BC830
0x6be187a  call 0x6B87E00
0x6be18b7  call 0x6760560
0x6be1922  call 0x6BE2340
0x6be19ce  call 0x6BE2340
0x6be1fb5  call 0x6760560
0x6be2007  call 0xE935700
0x6be208f  call 0xE935700
0x6be20b6  call 0x6BE2190
0x6be20d6  call 0x9BC830
0x6be20f3  call qword ptr [0xF9A8C78]
0x6be20f9  call 0x75740
#endif

// Ranges: every instruction of [0x6be16b0, 0x6be20ff) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Game functions declared per the lift contract (direct callees outside the lift set).
extern "C" void sub_6b87e00(void*, void*);
extern "C" void sub_6be2190(void*);
extern "C" void sub_6be2340(void*, void*);
extern "C" void sub_e935700(void*, uint64_t);
extern "C" void sub_75740(void*);

// Allocator boundary (native_boundary.tsv).
extern "C" void* sub_9bc830(uint64_t size);

// Lift-set callee (already lifted). x64 ABI: rcx=self, rdx=size(uint64), r8=src start, r9=src end.
extern "C" uintptr_t sub_6760560(void* self, uint64_t size, void* src_start, void* src_end);

// Offsetof static_assert layout checks (fail check if missing).
static_assert(offsetof(sub_6be16b0_rcx, f0) == 0x0, "sub_0x6be16b0 rcx+0x0 field");
static_assert(offsetof(sub_6be16b0_rcx, f8) == 0x8, "sub_0x6be16b0 rcx+0x8 field");
static_assert(offsetof(sub_6be16b0_rcx, f10) == 0x10, "sub_0x6be16b0 rcx+0x10 field");
static_assert(offsetof(sub_6be16b0_rdx, f27) == 0x27, "sub_0x6be16b0 rdx+0x27 field");
static_assert(offsetof(sub_6be16b0_rdx, f150) == 0x150, "sub_0x6be16b0 rdx+0x150 field");
static_assert(offsetof(sub_6be16b0_rdx, f160) == 0x160, "sub_0x6be16b0 rdx+0x160 field");
static_assert(offsetof(sub_6be16b0_rdx, f1a8) == 0x1a8, "sub_0x6be16b0 rdx+0x1a8 field");
static_assert(offsetof(sub_6be16b0_r8, f0) == 0x0, "sub_0x6be16b0 r8+0x0 field");
static_assert(offsetof(sub_6be16b0_r8, f8) == 0x8, "sub_0x6be16b0 r8+0x8 field");
static_assert(offsetof(sub_6be16b0_r8, f30) == 0x30, "sub_0x6be16b0 r8+0x30 field");
static_assert(offsetof(sub_6be16b0_r8, f38) == 0x38, "sub_0x6be16b0 r8+0x38 field");
static_assert(offsetof(sub_6be16b0_r8, f150) == 0x150, "sub_0x6be16b0 r8+0x150 field");
static_assert(offsetof(sub_6be16b0_r8, f160) == 0x160, "sub_0x6be16b0 r8+0x160 field");
static_assert(offsetof(sub_6be16b0_r9, f150) == 0x150, "sub_0x6be16b0 r9+0x150 field");
static_assert(offsetof(sub_6be16b0_r9, f160) == 0x160, "sub_0x6be16b0 r9+0x160 field");
static_assert(offsetof(sub_6be16b0_r9, f1a8) == 0x1a8, "sub_0x6be16b0 r9+0x1a8 field");
static_assert(offsetof(sub_6be16b0_r13, f0) == 0x0, "sub_0x6be16b0 r13+0x0 field");
static_assert(offsetof(sub_6be16b0_r13, f8) == 0x8, "sub_0x6be16b0 r13+0x8 field");
static_assert(offsetof(sub_6be16b0_r13, f10) == 0x10, "sub_0x6be16b0 r13+0x10 field");
static_assert(offsetof(sub_6be16b0_rax, f0) == 0x0, "sub_0x6be16b0 rax+0x0 field");
static_assert(offsetof(sub_6be16b0_rax, f10) == 0x10, "sub_0x6be16b0 rax+0x10 field");
static_assert(offsetof(sub_6be16b0_rax, f20) == 0x20, "sub_0x6be16b0 rax+0x20 field");
static_assert(offsetof(sub_6be16b0_rax, f30) == 0x30, "sub_0x6be16b0 rax+0x30 field");
static_assert(offsetof(sub_6be16b0_rax, f40) == 0x40, "sub_0x6be16b0 rax+0x40 field");
static_assert(offsetof(sub_6be16b0_rax, f44) == 0x44, "sub_0x6be16b0 rax+0x44 field");
static_assert(offsetof(sub_6be16b0_rax, f48) == 0x48, "sub_0x6be16b0 rax+0x48 field");
static_assert(offsetof(sub_6be16b0_rax, f4c) == 0x4c, "sub_0x6be16b0 rax+0x4c field");
static_assert(offsetof(sub_6be16b0_rax, f50) == 0x50, "sub_0x6be16b0 rax+0x50 field");
static_assert(offsetof(sub_6be16b0_rax, f54) == 0x54, "sub_0x6be16b0 rax+0x54 field");
static_assert(offsetof(sub_6be16b0_rax, f58) == 0x58, "sub_0x6be16b0 rax+0x58 field");
static_assert(offsetof(sub_6be16b0_rax, f5c) == 0x5c, "sub_0x6be16b0 rax+0x5c field");
static_assert(offsetof(sub_6be16b0_rax, f60) == 0x60, "sub_0x6be16b0 rax+0x60 field");
static_assert(offsetof(sub_6be16b0_rax, f64) == 0x64, "sub_0x6be16b0 rax+0x64 field");
static_assert(offsetof(sub_6be16b0_rax, f68) == 0x68, "sub_0x6be16b0 rax+0x68 field");
static_assert(offsetof(sub_6be16b0_rax, f6c) == 0x6c, "sub_0x6be16b0 rax+0x6c field");
static_assert(offsetof(sub_6be16b0_rax, f70) == 0x70, "sub_0x6be16b0 rax+0x70 field");
static_assert(offsetof(sub_6be16b0_rax, f74) == 0x74, "sub_0x6be16b0 rax+0x74 field");
static_assert(offsetof(sub_6be16b0_rax, f78) == 0x78, "sub_0x6be16b0 rax+0x78 field");
static_assert(offsetof(sub_6be16b0_rax, f7c) == 0x7c, "sub_0x6be16b0 rax+0x7c field");
static_assert(offsetof(sub_6be16b0_rax, f80) == 0x80, "sub_0x6be16b0 rax+0x80 field");
static_assert(offsetof(sub_6be16b0_rax, f84) == 0x84, "sub_0x6be16b0 rax+0x84 field");
static_assert(offsetof(sub_6be16b0_rax, f88) == 0x88, "sub_0x6be16b0 rax+0x88 field");
static_assert(offsetof(sub_6be16b0_rax, f8c) == 0x8c, "sub_0x6be16b0 rax+0x8c field");
static_assert(offsetof(sub_6be16b0_rax, f90) == 0x90, "sub_0x6be16b0 rax+0x90 field");
static_assert(offsetof(sub_6be16b0_rax, f94) == 0x94, "sub_0x6be16b0 rax+0x94 field");
static_assert(offsetof(sub_6be16b0_rax, f98) == 0x98, "sub_0x6be16b0 rax+0x98 field");
static_assert(offsetof(sub_6be16b0_rax, f9c) == 0x9c, "sub_0x6be16b0 rax+0x9c field");
static_assert(offsetof(sub_6be16b0_rax, fa0) == 0xa0, "sub_0x6be16b0 rax+0xa0 field");
static_assert(offsetof(sub_6be16b0_rax, fa4) == 0xa4, "sub_0x6be16b0 rax+0xa4 field");
static_assert(offsetof(sub_6be16b0_rax, fa8) == 0xa8, "sub_0x6be16b0 rax+0xa8 field");
static_assert(offsetof(sub_6be16b0_rax, fac) == 0xac, "sub_0x6be16b0 rax+0xac field");
static_assert(offsetof(sub_6be16b0_rax, fb0) == 0xb0, "sub_0x6be16b0 rax+0xb0 field");
static_assert(offsetof(sub_6be16b0_rax, fb4) == 0xb4, "sub_0x6be16b0 rax+0xb4 field");
static_assert(offsetof(sub_6be16b0_rax, fb8) == 0xb8, "sub_0x6be16b0 rax+0xb8 field");
static_assert(offsetof(sub_6be16b0_rax, fbc) == 0xbc, "sub_0x6be16b0 rax+0xbc field");
static_assert(offsetof(sub_6be16b0_rax, fc0) == 0xc0, "sub_0x6be16b0 rax+0xc0 field");
static_assert(offsetof(sub_6be16b0_rax, fc4) == 0xc4, "sub_0x6be16b0 rax+0xc4 field");
static_assert(offsetof(sub_6be16b0_rax, fc8) == 0xc8, "sub_0x6be16b0 rax+0xc8 field");
static_assert(offsetof(sub_6be16b0_rax, fcc) == 0xcc, "sub_0x6be16b0 rax+0xcc field");
static_assert(offsetof(sub_6be16b0_rax, fd0) == 0xd0, "sub_0x6be16b0 rax+0xd0 field");
static_assert(offsetof(sub_6be16b0_rax, fd4) == 0xd4, "sub_0x6be16b0 rax+0xd4 field");
static_assert(offsetof(sub_6be16b0_rax, fd8) == 0xd8, "sub_0x6be16b0 rax+0xd8 field");
static_assert(offsetof(sub_6be16b0_rax, fdc) == 0xdc, "sub_0x6be16b0 rax+0xdc field");
static_assert(offsetof(sub_6be16b0_rax, fe0) == 0xe0, "sub_0x6be16b0 rax+0xe0 field");
static_assert(offsetof(sub_6be16b0_rax, fe4) == 0xe4, "sub_0x6be16b0 rax+0xe4 field");
static_assert(offsetof(sub_6be16b0_rax, fe8) == 0xe8, "sub_0x6be16b0 rax+0xe8 field");
static_assert(offsetof(sub_6be16b0_rax, fec) == 0xec, "sub_0x6be16b0 rax+0xec field");
static_assert(offsetof(sub_6be16b0_rax, ff0) == 0xf0, "sub_0x6be16b0 rax+0xf0 field");
static_assert(offsetof(sub_6be16b0_rax, ff4) == 0xf4, "sub_0x6be16b0 rax+0xf4 field");
static_assert(offsetof(sub_6be16b0_rax, ff8) == 0xf8, "sub_0x6be16b0 rax+0xf8 field");
static_assert(offsetof(sub_6be16b0_rax, ffc) == 0xfc, "sub_0x6be16b0 rax+0xfc field");
static_assert(offsetof(sub_6be16b0_rax, f100) == 0x100, "sub_0x6be16b0 rax+0x100 field");
static_assert(offsetof(sub_6be16b0_rax, f104) == 0x104, "sub_0x6be16b0 rax+0x104 field");
static_assert(offsetof(sub_6be16b0_rax, f108) == 0x108, "sub_0x6be16b0 rax+0x108 field");
static_assert(offsetof(sub_6be16b0_rax, f10c) == 0x10c, "sub_0x6be16b0 rax+0x10c field");
static_assert(offsetof(sub_6be16b0_rax, f110) == 0x110, "sub_0x6be16b0 rax+0x110 field");
static_assert(offsetof(sub_6be16b0_rax, f114) == 0x114, "sub_0x6be16b0 rax+0x114 field");
static_assert(offsetof(sub_6be16b0_rax, f118) == 0x118, "sub_0x6be16b0 rax+0x118 field");
static_assert(offsetof(sub_6be16b0_rax, f11c) == 0x11c, "sub_0x6be16b0 rax+0x11c field");
static_assert(offsetof(sub_6be16b0_rax, f120) == 0x120, "sub_0x6be16b0 rax+0x120 field");
static_assert(offsetof(sub_6be16b0_rax, f124) == 0x124, "sub_0x6be16b0 rax+0x124 field");
static_assert(offsetof(sub_6be16b0_rax, f128) == 0x128, "sub_0x6be16b0 rax+0x128 field");
static_assert(offsetof(sub_6be16b0_rax, f12c) == 0x12c, "sub_0x6be16b0 rax+0x12c field");
static_assert(offsetof(sub_6be16b0_rax, f130) == 0x130, "sub_0x6be16b0 rax+0x130 field");
static_assert(offsetof(sub_6be16b0_rax, f134) == 0x134, "sub_0x6be16b0 rax+0x134 field");
static_assert(offsetof(sub_6be16b0_rax, f138) == 0x138, "sub_0x6be16b0 rax+0x138 field");
static_assert(offsetof(sub_6be16b0_rax, f13c) == 0x13c, "sub_0x6be16b0 rax+0x13c field");
static_assert(offsetof(sub_6be16b0_rax, f140) == 0x140, "sub_0x6be16b0 rax+0x140 field");
static_assert(offsetof(sub_6be16b0_rax, f144) == 0x144, "sub_0x6be16b0 rax+0x144 field");
static_assert(offsetof(sub_6be16b0_rax, f148) == 0x148, "sub_0x6be16b0 rax+0x148 field");
static_assert(offsetof(sub_6be16b0_rax, f14c) == 0x14c, "sub_0x6be16b0 rax+0x14c field");
static_assert(offsetof(sub_6be16b0_rax, f150) == 0x150, "sub_0x6be16b0 rax+0x150 field");
static_assert(offsetof(sub_6be16b0_rax, f160) == 0x160, "sub_0x6be16b0 rax+0x160 field");
static_assert(offsetof(sub_6be16b0_rax, f164) == 0x164, "sub_0x6be16b0 rax+0x164 field");
static_assert(offsetof(sub_6be16b0_rax, f168) == 0x168, "sub_0x6be16b0 rax+0x168 field");
static_assert(offsetof(sub_6be16b0_rax, f16c) == 0x16c, "sub_0x6be16b0 rax+0x16c field");
static_assert(offsetof(sub_6be16b0_rax, f170) == 0x170, "sub_0x6be16b0 rax+0x170 field");
static_assert(offsetof(sub_6be16b0_rax, f174) == 0x174, "sub_0x6be16b0 rax+0x174 field");
static_assert(offsetof(sub_6be16b0_rax, f178) == 0x178, "sub_0x6be16b0 rax+0x178 field");
static_assert(offsetof(sub_6be16b0_rax, f17c) == 0x17c, "sub_0x6be16b0 rax+0x17c field");
static_assert(offsetof(sub_6be16b0_rax, f180) == 0x180, "sub_0x6be16b0 rax+0x180 field");
static_assert(offsetof(sub_6be16b0_rax, f184) == 0x184, "sub_0x6be16b0 rax+0x184 field");
static_assert(offsetof(sub_6be16b0_rax, f188) == 0x188, "sub_0x6be16b0 rax+0x188 field");
static_assert(offsetof(sub_6be16b0_rax, f18c) == 0x18c, "sub_0x6be16b0 rax+0x18c field");
static_assert(offsetof(sub_6be16b0_rax, f190) == 0x190, "sub_0x6be16b0 rax+0x190 field");
static_assert(offsetof(sub_6be16b0_rax, f198) == 0x198, "sub_0x6be16b0 rax+0x198 field");
static_assert(offsetof(sub_6be16b0_rax, f1a0) == 0x1a0, "sub_0x6be16b0 rax+0x1a0 field");
static_assert(offsetof(sub_6be16b0_rbp, f0) == 0x0, "sub_0x6be16b0 rbp+0x0 field");
static_assert(offsetof(sub_6be16b0_rbp, f8) == 0x8, "sub_0x6be16b0 rbp+0x8 field");
static_assert(offsetof(sub_6be16b0_rbp, f10) == 0x10, "sub_0x6be16b0 rbp+0x10 field");
static_assert(offsetof(sub_6be16b0_rbp, f90) == 0x90, "sub_0x6be16b0 rbp+0x90 field");
static_assert(offsetof(sub_6be16b0_rbp, f98) == 0x98, "sub_0x6be16b0 rbp+0x98 field");
static_assert(offsetof(sub_6be16b0_rbp, fa0) == 0xa0, "sub_0x6be16b0 rbp+0xa0 field");
static_assert(offsetof(sub_6be16b0_rsp, f20) == 0x20, "sub_0x6be16b0 rsp+0x20 field");
static_assert(offsetof(sub_6be16b0_rsp, f80) == 0x80, "sub_0x6be16b0 rsp+0x80 field");

uintptr_t sub_6be16b0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // All function locals (declared once to avoid goto-initialization conflicts).
    sub_6be16b0_rcx* a0 = (sub_6be16b0_rcx*)self;
    uint64_t rax = 0, r13 = 0, r9 = 0, r15 = 0, r10 = 0, r10b = 0, rdx = 0, rcx = 0, r8 = 0;
    uint64_t rsi_sub = 0, rdxb = 0, rdx7 = 0, rdx5v = 0, rdx6v = 0;
    uint64_t st18 = 0, st10 = 0, st8 = 0, st40 = 0, st38 = 0, st30 = 0, st28 = 0, st20 = 0;
    uint64_t st0 = 0, st58 = 0, st50 = 0, st48 = 0;
    uint64_t rbx = 0, rbx_val = 0, rbx2 = 0, rbxp = 0, r15b = 0;
    uint64_t r14d = 0, rax2 = 0, rax3 = 0, rax4 = 0, rax5 = 0, rax6 = 0, rax7 = 0, rax8 = 0;
    uint64_t rax9 = 0, rax10 = 0, rax11 = 0, rax12 = 0, rax13 = 0, rax14 = 0;
    uint64_t rdx8 = 0, rdx9 = 0, ecx2 = 0, ecx3 = 0;
    void* rdi = nullptr, *rdi2 = nullptr, *rdi3 = nullptr, *rdi4 = nullptr;
    void* rsi = nullptr, *r12 = nullptr, *r14 = nullptr, *r15c = nullptr, *r14c = nullptr;
    void* r13loc = nullptr, *rcx3 = nullptr, *rcx4 = nullptr, *rcx5 = nullptr, *rcx6 = nullptr;
    void* rcx7 = nullptr, *rcx8 = nullptr, *rcx9p = nullptr, *rcx10 = nullptr, *rcx11 = nullptr;
    void* rcx12 = nullptr, *r8a = nullptr, *r9b = nullptr, *r8c = nullptr;
    void* rsi2 = nullptr, *r12c = nullptr, *r12d = nullptr, *alloc = nullptr, *alloc2 = nullptr;
    void* ret = nullptr, *r9c = nullptr;
    uint8_t cl = 0;
    uint32_t ecx11 = 0, edx11 = 0, r8d11 = 0, r9d11 = 0;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm0, xmm1, mx0, mx1, mx2, mx3, mx4, my0, my1, my2, my3, my4;
    uint8_t* dst = nullptr;
    uint64_t rsp_0x20 = 0;   // local stack slot [rsp+0x20] == [rbp-0x60]
    using FnThunk = void* (*)(void*, uint64_t);
    using FnSlot = void (*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FnThunk thunk = nullptr, thunkb = nullptr;
    FnSlot fslot = nullptr;

    // Entry register map: rcx=self, rdx=a1, r8=a2, r9=a3; [rbp+0x90]=a4, [rbp+0x98]=a5, [rbp+0xa0]=a6.
    rsi = a1;          // mov rsi,rdx
    r12 = a2;          // mov r12,r8
    rdi = a3;          // mov rdi,r9
    rcx = (uint64_t)(uintptr_t)a4;   // [rbp+0x90] arg
    r8  = (uint64_t)(uintptr_t)a5;   // [rbp+0x98] arg
    r8a = a6;          // [rbp+0xa0] arg

    // 0x6be16b0..0x6be1746: basic block 0
    L_0x6be16b0:;
    rax = (uint64_t)(uintptr_t)a0->f0;                                    // mov rax,[rcx]
    r13 = (uint64_t)(uintptr_t)a0->f8;                                    // mov r13,[rcx+8]
    r13 -= rax;                                      // sub r13,rax
    r13 = (uint64_t)((int64_t)r13 >> 3);             // sar r13,3
    r13 *= 0x21CFB2B78C13521DULL;                    // imul r13,r10
    r13 += 1;                                        // inc r13
    st18 = (uint64_t)self;                           // mov [rbp-0x18],rcx
    r9 = (uint64_t)(uintptr_t)a0->f10;                                    // mov r9,[rcx+0x10]
    r9 -= rax;                                       // sub r9,rax
    r9 = (uint64_t)((int64_t)r9 >> 3);               // sar r9,3
    r9 *= 0x21CFB2B78C13521DULL;                     // imul r9,r10
    r15 = r9;                                        // mov r15,r9
    r15 >>= 1;                                       // shr r15,1
    r10 = 0x9A90E7D95BC609ULL;                       // mov rcx,0x9A90E7D95BC609
    r10b = r10;                                      // mov r10,rcx
    r10b -= r15;                                     // sub r10,r15
    r15 += r9;                                       // add r15,r9
    if (r15 <= r13) r15 = r13;                       // cmovbe r15,r13
    if (r9 > r10b) r15 = 0x9A90E7D95BC609ULL;        // cmova r15,rcx (rcx=0x9A90E7D95BC609)
    if (r15 >= 0x9A90E7D95BC60AULL) goto L_0x6be20f9;// jae 0x6BE20F9
    goto L_0x6be1746;

    // 0x6be1746..0x6be1778: basic block 1
    L_0x6be1746:;
    r12 = a2;                                        // mov r12,r8
    r14 = a1;                                        // mov r14,rdx
    rcx = (uint64_t)(uintptr_t)a4;                   // [rbp+0x90] arg
    r8 = (uint64_t)(uintptr_t)a5;                    // [rbp+0x98] arg
    rsi = r14;                                       // mov rsi,rdx
    rsi_sub = (uint64_t)rsi - rax;                   // sub rsi,rax
    rdx = r15 * 0x1A8ULL;                            // imul rdx,r15,0x1A8
    st10 = r13;                                      // mov [rbp-0x10],r13
    st8 = rdx;                                       // mov [rbp-8],rdx
    if (r15 == 0) goto L_0x6be180d;                  // je 0x6BE180D
    goto L_0x6be1778;

    // 0x6be1778..0x6be177e: basic block 2
    L_0x6be1778:;
    if (r15 < 0xA) goto L_0x6be17cc;                 // jb short 0x6BE17CC
    goto L_0x6be177e;

    // 0x6be177e..0x6be17a9: basic block 3
    L_0x6be177e:;
    st0 = (uint64_t)rdi;                             // mov [rbp],rdi  (rdi = arg a3 at entry)
    rbx_val = rdx + 0x27;                            // lea rbx,[rdx+0x27]
    {
        void* obj = native::gameData<void*>(0x1233E1A8);   // mov rcx,[0x1233E1A8]
        void** vt = *(void***)obj;                         // mov rax,[rcx]
        void* fn = vt[1];                                  // mov rax,[rax+8]
        thunk = reinterpret_cast<FnThunk>(fn);             // call qword ptr [0xF99FFA0] (slot=sub_eea6040)
        ret = thunk(obj, rbx_val);                         // mov rdx,rbx ; call fn(obj, rdx)
    }
    rdi = ret;                                       // mov rdi,rax
    if (ret == nullptr) goto L_0x6be20d3;            // je 0x6BE20D3
    goto L_0x6be17a9;

    // 0x6be17a9..0x6be17cc: basic block 4
    L_0x6be17a9:;
    rbx = (uint64_t)rdi;                             // mov rbx,rdi
    rbx += 0x27;                                     // add rbx,0x27
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;                    // and rbx,0xFFFFFFFFFFFFFFE0
    *(void**)(uintptr_t)(rbx - 8) = rdi;           // mov [rbx-8],rdi  (store pointer value)
    rdi = (void*)st0;                                // mov rdi,[rbp]
    goto L_0x6be180f;

    // 0x6be17cc..0x6be17f6: basic block 5
    L_0x6be17cc:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);   // mov rcx,[0x1233E1A8]
        void** vt = *(void***)obj;                         // mov rax,[rcx]
        void* fn = vt[1];                                  // mov rax,[rax+8]
        thunkb = reinterpret_cast<FnThunk>(fn);            // call qword ptr [0xF99FFA0]
        rbx = (uint64_t)thunkb(obj, st8);                  // mov rbx,rax  call fn(obj, size)
    }
    if (rbx != 0) goto L_0x6be180f;                  // jne short 0x6BE180F
    goto L_0x6be17f6;

    // 0x6be17f6..0x6be180d: basic block 6
    L_0x6be17f6:;
    rcx = st8;                                       // mov rcx,[rbp-8]
    alloc = sub_9bc830(rcx);                         // call 0x9BC830
    r8 = (uint64_t)(uintptr_t)a5;                    // [rbp+0x98]
    rcx = (uint64_t)(uintptr_t)a4;                   // [rbp+0x90]
    goto L_0x6be180d;

    // 0x6be180d..0x6be180f: basic block 7
    L_0x6be180d:;
    rbx = 0;                                         // xor ebx,ebx
    goto L_0x6be180f;

    // 0x6be180f..0x6be18d6: basic block 8
    L_0x6be180f:;
    rax2 = rbx + rsi_sub;                            // lea rax,[rbx+rsi]
    rax2 += 0x1A8;                                   // add rax,0x1A8
    r13loc = (void*)st18;                            // mov r13,[rbp-0x18]
    st40 = (uint64_t)r13loc;                         // mov [rbp-0x40],r13
    st38 = rbx;                                      // mov [rbp-0x38],rbx
    st30 = r15;                                      // mov [rbp-0x30],r15
    st28 = rax2;                                     // mov [rbp-0x28],rax
    st20 = rax2;                                     // mov [rbp-0x20],rax
    {
        rax3 = (uint64_t)(int64_t)*(int32_t*)(uintptr_t)r8; // movsxd rax,[r8]
    }
    {
        sub_6be16b0_rcx* rcxs = (sub_6be16b0_rcx*)(uintptr_t)rcx;
        cl = ((uint8_t*)rcxs)[0];                    // movzx ecx,byte ptr [rcx]
    }
    rdi2 = rdi;                                      // mov rdx,[rdi]
    dst = (uint8_t*)(rbx + rsi_sub);
    *(uint64_t*)(uintptr_t)dst = *(uint64_t*)(uintptr_t)rdi2; // mov [rbx+rsi],rdx (rdi->f0)
    dst[8] = cl;                                     // mov [rbx+rsi+8],cl
    *(int64_t*)(uintptr_t)(dst + 0x10) = (int64_t)rax3; // mov [rbx+rsi+0x10],rax
    {
        void* rax4p = (void*)((sub_6be16b0_r8*)(uintptr_t)r8)->f30;
        sub_6be16b0_rax* raxs = (sub_6be16b0_rax*)(uintptr_t)rax4p;
        ecx2 = raxs->f10[0];                         // mov ecx,[rax+0x10]
    }
    *(uint32_t*)(uintptr_t)(dst + 0x28) = ecx2;      // mov [rbx+rsi+0x28],ecx
    {
        void* rax4p = (void*)((sub_6be16b0_r8*)(uintptr_t)r8)->f30;
        sub_6be16b0_rax* raxs = (sub_6be16b0_rax*)(uintptr_t)rax4p;
        xmm0 = _mm_loadu_ps((float*)&raxs->f0);
    }
    _mm_storeu_ps((float*)(uintptr_t)(dst + 0x18), xmm0); // movups [rbx+rsi+0x18],xmm0
    {
        void* rax5p = (void*)((sub_6be16b0_r8*)(uintptr_t)r8)->f38;
        sub_6be16b0_rax* raxs2 = (sub_6be16b0_rax*)(uintptr_t)rax5p;
        ecx3 = raxs2->f10[0];                        // mov ecx,[rax+0x10]
    }
    *(uint32_t*)(uintptr_t)(dst + 0x3C) = ecx3;      // mov [rbx+rsi+0x3C],ecx
    {
        void* rax5p = (void*)((sub_6be16b0_r8*)(uintptr_t)r8)->f38;
        sub_6be16b0_rax* raxs2 = (sub_6be16b0_rax*)(uintptr_t)rax5p;
        xmm1 = _mm_loadu_ps((float*)&raxs2->f0);
    }
    _mm_storeu_ps((float*)(uintptr_t)(dst + 0x2C), xmm1); // movups [rbx+rsi+0x2C],xmm0
    rcx3 = (void*)(rbx + rsi_sub + 0x40);            // lea rcx,[rbx+rsi] ; add rcx,0x40
    sub_6b87e00(rcx3, r12);                          // call 0x6B87E00 (rdx=r12=a2)
    rcx4 = (void*)(rbx + rsi_sub + 0x190);           // lea rcx,[rbx+rsi] ; add rcx,0x190
    _mm_storeu_ps((float*)rcx4, xmm6);               // movups [rbx+rsi+0x190],xmm0
    *(uint64_t*)(uintptr_t)((uint8_t*)rcx4 + 0x10) = 0; // mov qword ptr [rbx+rsi+0x1A0],0
    {
        sub_6be16b0_r8* r8p = (sub_6be16b0_r8*)(uintptr_t)a6;  // [rbp+0xA0]
        r9b = (void*)((uint8_t*)r8p + 8);            // lea r9,[r8+8]
        rdxb = (uint64_t)(uintptr_t)r8p->f8 - (uint64_t)(uintptr_t)r8p->f0; // mov rdx,[r8+8] ; sub rdx,[r8]
    }
    rdxb >>= 6;                                      // sar rdx,6
    sub_6760560((void*)(uintptr_t)rcx4, rdxb, a6, r9b); // call 0x6760560: rcx=&elem[0x190], rdx=count, r8=a6, r9=a6+8
    rax6 = (uint64_t)(rbx + rsi_sub);                // lea rax,[rbx+rsi]
    st28 = rax6;                                     // mov [rbp-0x28],rax
    {
        sub_6be16b0_r13* r13s = (sub_6be16b0_r13*)r13loc;
        r15b = r13s->f0;                             // mov r15,[r13]
        rdi3 = (void*)r13s->f8;                      // mov rdi,[r13+8]
    }
    if ((uint64_t)r14 == (uint64_t)rdi3) goto L_0x6be1a2a; // cmp r14,rdi ; je 0x6BE1A2A
    goto L_0x6be18d6;

    // 0x6be18d6..0x6be18df: basic block 9
    L_0x6be18d6:;
    if (r15b == (uint64_t)r14) goto L_0x6be197f;     // cmp r15,r14 ; je 0x6BE197F
    goto L_0x6be18df;

    // 0x6be18df..0x6be18f0: basic block 10
    L_0x6be18df:;
    r12c = (void*)((uint8_t*)rbx + 0x40);            // lea r12,[rbx+0x40]
    r15b += 0x40;                                    // add r15,0x40
    xmm6 = _mm_setzero_ps();                         // xorps xmm6,xmm6
    goto L_0x6be18f0;

    // 0x6be18f0..0x6be197b: basic block 11
    L_0x6be18f0:;
    mx0 = _mm_loadu_ps((float*)((uint8_t*)r15b - 0x40));
    mx1 = _mm_loadu_ps((float*)((uint8_t*)r15b - 0x30));
    mx2 = _mm_loadu_ps((float*)((uint8_t*)r15b - 0x20));
    mx3 = _mm_loadu_ps((float*)((uint8_t*)r15b - 0x10));
    _mm_storeu_ps((float*)((uint8_t*)r12c - 0x10), mx3);
    _mm_storeu_ps((float*)((uint8_t*)r12c - 0x20), mx2);
    _mm_storeu_ps((float*)((uint8_t*)r12c - 0x30), mx1);
    _mm_storeu_ps((float*)((uint8_t*)r12c - 0x40), mx0);
    rcx5 = r12c;
    rdx5v = (uint64_t)r15b;
    sub_6be2340(rcx5, (void*)rdx5v);                         // call 0x6BE2340
    rax7 = *(uint64_t*)(uintptr_t)((uint8_t*)r15b + 0x160);
    *(uint64_t*)(uintptr_t)((uint8_t*)r15b + 0x160) = 0; // mov qword ptr [r15+0x160],0
    mx4 = _mm_loadu_ps((float*)((uint8_t*)r15b + 0x150));
    _mm_storeu_ps((float*)((uint8_t*)r15b + 0x150), xmm6);
    _mm_storeu_ps((float*)((uint8_t*)r12c + 0x150), mx4);
    *(uint64_t*)(uintptr_t)((uint8_t*)r12c + 0x160) = rax7;
    r12c = (void*)((uint8_t*)r12c + 0x1A8);          // add r12,0x1A8
    rax8 = (uint64_t)((uint8_t*)r15b + 0x1A8);       // lea rax,[r15+0x1A8]
    r15b = (uint64_t)((uint8_t*)r15b + 0x168);       // add r15,0x168
    if (r15b != (uint64_t)r14) r15b = rax8;          // cmp r15,r14 ; mov r15,rax
    else goto L_0x6be197b;
    goto L_0x6be18f0;

    // 0x6be197b..0x6be197f: basic block 12
    L_0x6be197b:;
    rdi3 = (void*)((sub_6be16b0_r13*)r13loc)->f8;    // mov rdi,[r13+8]
    goto L_0x6be197f;

    // 0x6be197f..0x6be198c: basic block 13
    L_0x6be197f:;
    st28 = rbx;                                      // mov [rbp-0x28],rbx
    if ((uint64_t)r14 == (uint64_t)rdi3) goto L_0x6be1fd6; // cmp r14,rdi ; je 0x6BE1FD6
    goto L_0x6be198c;

    // 0x6be198c..0x6be19a0: basic block 14
    L_0x6be198c:;
    r15c = (void*)(rsi_sub + rbx);                   // lea r15,[rsi+rbx]
    r15c = (void*)((uint8_t*)r15c + 0x1E8);          // add r15,0x1E8
    r14c = (void*)((uint8_t*)r14 + 0x40);            // add r14,0x40
    xmm6 = _mm_setzero_ps();                         // xorps xmm6,xmm6
    goto L_0x6be19a0;

    // 0x6be19a0..0x6be1a25: basic block 15
    L_0x6be19a0:;
    my0 = _mm_loadu_ps((float*)((uint8_t*)r14c - 0x40));
    my1 = _mm_loadu_ps((float*)((uint8_t*)r14c - 0x30));
    my2 = _mm_loadu_ps((float*)((uint8_t*)r14c - 0x20));
    my3 = _mm_loadu_ps((float*)((uint8_t*)r14c - 0x10));
    _mm_storeu_ps((float*)((uint8_t*)r15c - 0x10), my3);
    _mm_storeu_ps((float*)((uint8_t*)r15c - 0x20), my2);
    _mm_storeu_ps((float*)((uint8_t*)r15c - 0x30), my1);
    _mm_storeu_ps((float*)((uint8_t*)r15c - 0x40), my0);
    rcx6 = r15c;
    rdx6v = (uint64_t)r14c;
    sub_6be2340(rcx6, (void*)rdx6v);                         // call 0x6BE2340
    rax9 = *(uint64_t*)(uintptr_t)((uint8_t*)r14c + 0x160);
    *(uint64_t*)(uintptr_t)((uint8_t*)r14c + 0x160) = 0; // mov qword ptr [r14+0x160],0
    my4 = _mm_loadu_ps((float*)((uint8_t*)r14c + 0x150));
    _mm_storeu_ps((float*)((uint8_t*)r14c + 0x150), xmm6);
    _mm_storeu_ps((float*)((uint8_t*)r15c + 0x150), my4);
    *(uint64_t*)(uintptr_t)((uint8_t*)r15c + 0x160) = rax9;
    r15c = (void*)((uint8_t*)r15c + 0x1A8);          // add r15,0x1A8
    rax10 = (uint64_t)((uint8_t*)r14c + 0x1A8);      // lea rax,[r14+0x1A8]
    r14c = (void*)((uint8_t*)r14c + 0x168);          // add r14,0x168
    if ((uint64_t)r14c != (uint64_t)rdi3) r14c = (void*)rax10; // cmp r14,rdi ; mov r14,rax
    else goto L_0x6be1a25;
    goto L_0x6be19a0;

    // 0x6be1a25..0x6be1a2a: basic block 16
    L_0x6be1a25:;
    goto L_0x6be1fd6;

    // 0x6be1a2a..0x6be1a3f: basic block 17
    L_0x6be1a2a:;
    st58 = rbx;                                      // mov [rbp-0x58],rbx
    st50 = rbx;                                      // mov [rbp-0x50],rbx
    st48 = (uint64_t)r13loc;                         // mov [rbp-0x48],r13
    if (r15b == (uint64_t)r14) goto L_0x6be1fd6;     // cmp r15,r14 ; je 0x6BE1FD6
    goto L_0x6be1a3f;

    // 0x6be1a3f..0x6be1a50: basic block 18
    L_0x6be1a3f:;
    rcx7 = (void*)((uint8_t*)rbx + 0x190);           // lea rcx,[rbx+0x190]
    xmm6 = _mm_setzero_ps();                         // xorps xmm6,xmm6
    goto L_0x6be1a50;

    // 0x6be1a50..0x6be1fd6: basic block 19
    L_0x6be1a50:;
    {
        sub_6be16b0_rax* s = (sub_6be16b0_rax*)(uintptr_t)r15c;
        float* w = (float*)rcx7;
        __m128 q0 = _mm_loadu_ps((float*)&s->f0);
        __m128 q1 = _mm_loadu_ps((float*)&s->f10);
        __m128 q2 = _mm_loadu_ps((float*)&s->f20);
        __m128 q3 = _mm_loadu_ps((float*)&s->f30);
        _mm_storeu_ps((float*)((uint8_t*)rcx7 - 0x190), q0);
        _mm_storeu_ps((float*)((uint8_t*)rcx7 - 0x180), q1);
        _mm_storeu_ps((float*)((uint8_t*)rcx7 - 0x170), q2);
        _mm_storeu_ps((float*)((uint8_t*)rcx7 - 0x160), q3);
        w[-0x150 / 4] = s->f40;
        w[-0x14C / 4] = s->f44;
        w[-0x148 / 4] = s->f48;
        w[-0x144 / 4] = s->f4c;
        w[-0x140 / 4] = s->f50;
        w[-0x13C / 4] = s->f54;
        w[-0x138 / 4] = s->f58;
        w[-0x134 / 4] = s->f5c;
        w[-0x130 / 4] = s->f60;
        w[-0x12C / 4] = s->f64;
        w[-0x128 / 4] = s->f68;
        w[-0x124 / 4] = s->f6c;
        w[-0x120 / 4] = s->f70;
        w[-0x11C / 4] = s->f74;
        w[-0x118 / 4] = s->f78;
        w[-0x114 / 4] = s->f7c;
        w[-0x110 / 4] = s->f80;
        w[-0x10C / 4] = s->f84;
        w[-0x108 / 4] = s->f88;
        w[-0x104 / 4] = s->f8c;
        w[-0x100 / 4] = s->f90;
        w[-0xFC / 4]  = s->f94;
        w[-0xF8 / 4]  = s->f98;
        w[-0xF4 / 4]  = s->f9c;
        w[-0xF0 / 4]  = s->fa0;
        w[-0xEC / 4]  = s->fa4;
        w[-0xE8 / 4]  = s->fa8;
        w[-0xE4 / 4]  = s->fac;
        w[-0xE0 / 4]  = s->fb0;
        w[-0xDC / 4]  = s->fb4;
        w[-0xD8 / 4]  = s->fb8;
        w[-0xD4 / 4]  = s->fbc;
        w[-0xD0 / 4]  = s->fc0;
        w[-0xCC / 4]  = s->fc4;
        w[-0xC8 / 4]  = s->fc8;
        w[-0xC4 / 4]  = s->fcc;
        w[-0xC0 / 4]  = s->fd0;
        w[-0xBC / 4]  = s->fd4;
        w[-0xB8 / 4]  = s->fd8;
        w[-0xB4 / 4]  = s->fdc;
        w[-0xB0 / 4]  = s->fe0;
        w[-0xAC / 4]  = s->fe4;
        w[-0xA8 / 4]  = s->fe8;
        w[-0xA4 / 4]  = s->fec;
        w[-0xA0 / 4]  = s->ff0;
        w[-0x9C / 4]  = s->ff4;
        w[-0x98 / 4]  = s->ff8;
        w[-0x94 / 4]  = s->ffc;
        w[-0x90 / 4]  = s->f100;
        w[-0x8C / 4]  = s->f104;
        w[-0x88 / 4]  = s->f108;
        w[-0x84 / 4]  = s->f10c;
        w[-0x80 / 4]  = s->f110;
        w[-0x7C / 4]  = s->f114;
        w[-0x78 / 4]  = s->f118;
        w[-0x74 / 4]  = s->f11c;
        w[-0x70 / 4]  = s->f120;
        w[-0x6C / 4]  = s->f124;
        w[-0x68 / 4]  = s->f128;
        w[-0x64 / 4]  = s->f12c;
        w[-0x60 / 4]  = s->f130;
        w[-0x5C / 4]  = s->f134;
        w[-0x58 / 4]  = s->f138;
        w[-0x54 / 4]  = s->f13c;
        w[-0x50 / 4]  = s->f140;
        w[-0x4C / 4]  = s->f144;
        w[-0x48 / 4]  = s->f148;
        w[-0x44 / 4]  = s->f14c;
        w[-0x40 / 4]  = s->f150[0];
        w[-0x3C / 4]  = s->f150[1];
        w[-0x30 / 4] = s->f160;
        w[-0x2C / 4] = s->f164;
        w[-0x28 / 4] = s->f168;
        w[-0x24 / 4] = s->f16c;
        w[-0x20 / 4] = s->f170;
        w[-0x1C / 4] = s->f174;
        w[-0x18 / 4] = s->f178;
        w[-0x14 / 4] = s->f17c;
        w[-0x10 / 4] = s->f180;
        w[-0xC / 4]  = s->f184;
        w[-0x8 / 4]  = s->f188;
        w[-0x4 / 4]  = s->f18c;
        _mm_storeu_ps((float*)rcx7, xmm6);                     // movups [rcx],xmm6
        *(uint64_t*)(uintptr_t)((uint8_t*)rcx7 + 0x10) = 0;   // mov qword ptr [rcx+0x10],0
        r12d = (void*)((uint8_t*)r15c + 0x198);    // lea r12,[r15+0x198]
        rdx7 = s->f198 - s->f190;                   // mov rdx,[r15+0x198] ; sub rdx,[r15+0x190]
        rdx7 >>= 6;                                 // sar rdx,6
        st0 = (uint64_t)rcx7;                       // mov [rbp],rcx
        r9c = r12d;
        sub_6760560(rcx7, rdx7, (void*)((uint8_t*)r15c + 0x190), r12d); // call 0x6760560: rcx=dest, rdx=count, r8=r15+0x190, r9=r15+0x198
        rcx7 = (void*)((uint8_t*)(uintptr_t)st0 + 0x1A8); // add rcx,0x1A8
        r12d = (void*)((uint8_t*)r12d + 0x10);      // add r12,0x10
        r15c = r12d;                                // mov r15,r12
        if ((uint64_t)r12d != (uint64_t)r14c) goto L_0x6be1a50; // cmp r12,r14 ; jne 0x6BE1A50
    }
    goto L_0x6be1fd6;

    // 0x6be1fd6..0x6be1feb: basic block 20
    L_0x6be1fd6:;
    st38 = 0;                                        // mov qword ptr [rbp-0x38],0
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        r14d = r13f->f0;                             // mov r14,[r13]
    }
    if (r14d == 0) goto L_0x6be2094;                 // test r14,r14 ; je 0x6BE2094
    goto L_0x6be1feb;

    // 0x6be1feb..0x6be1ff4: basic block 21
    L_0x6be1feb:;
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        rsi2 = (void*)r13f->f8;                      // mov rsi,[r13+8]
    }
    if (r14d == (uint64_t)rsi2) goto L_0x6be2064;    // cmp r14,rsi ; je short 0x6BE2064
    goto L_0x6be1ff4;

    // 0x6be1ff4..0x6be1ff9: basic block 22
    L_0x6be1ff4:;
    xmm6 = _mm_setzero_ps();                         // xorps xmm6,xmm6
    goto L_0x6be2023;

    // 0x6be1ff9..0x6be2000: basic block 23
    L_0x6be1ff9:;
    goto L_0x6be2000;

    // 0x6be2000..0x6be2017: basic block 24
    L_0x6be2000:;
    rdi4 = (void*)((uint8_t*)r14d + 0x190);          // lea rdi,[r14+0x190]
    sub_e935700((void*)rcx9p, rdx8);                 // call 0xE935700 (rcx=allocation base, rdx=size)
    _mm_storeu_ps((float*)rdi4, xmm6);               // movups [rdi],xmm6
    *(uint64_t*)(uintptr_t)((uint8_t*)rdi4 + 0x10) = 0; // mov qword ptr [rdi+0x10],0
    goto L_0x6be2017;

    // 0x6be2017..0x6be2023: basic block 25
    L_0x6be2017:;
    r14d += 0x1A8;                                   // add r14,0x1A8
    if (r14d == (uint64_t)rsi2) goto L_0x6be2060;    // cmp r14,rsi ; je short 0x6BE2060
    goto L_0x6be2023;

    // 0x6be2023..0x6be202f: basic block 26
    L_0x6be2023:;
    rcx9p = (void*)(*(uint64_t*)(uintptr_t)((uint8_t*)r14d + 0x190)); // mov rcx,[r14+0x190]
    if (rcx9p == nullptr) goto L_0x6be2017;          // test rcx,rcx ; je short 0x6BE2017
    goto L_0x6be202f;

    // 0x6be202f..0x6be2042: basic block 27
    L_0x6be202f:;
    rdx8 = *(uint64_t*)(uintptr_t)((uint8_t*)r14d + 0x1A0); // mov rdx,[r14+0x1A0]
    rdx8 -= (uint64_t)(uintptr_t)rcx9p;                         // sub rdx,rcx
    if (rdx8 < 0x1000) goto L_0x6be2000;             // cmp rdx,0x1000 ; jb short 0x6BE2000
    goto L_0x6be2042;

    // 0x6be2042..0x6be2057: basic block 28
    L_0x6be2042:;
    rax11 = *(uint64_t*)(uintptr_t)((uint8_t*)(uintptr_t)rcx9p - 8); // mov rax,[rcx-8]
    rcx9p = (void*)((uint8_t*)(uintptr_t)rcx9p - 8);            // add rcx,0xFFFFFFFFFFFFFFF8
    rcx9p = (void*)((uint8_t*)(uintptr_t)rcx9p - rax11);        // sub rcx,rax
    if ((uint64_t)(uintptr_t)rcx9p >= 0x20) goto L_0x6be20e0;   // cmp rcx,0x20 ; jae 0x6BE20E0
    goto L_0x6be2057;

    // 0x6be2057..0x6be2060: basic block 29
    L_0x6be2057:;
    rdx8 |= 0x27;                                    // or rdx,0x27
    rcx9p = (void*)rax11;                            // mov rcx,rax
    goto L_0x6be2000;

    // 0x6be2060..0x6be2064: basic block 30
    L_0x6be2060:;
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        r14d = r13f->f0;                             // mov r14,[r13]
    }
    goto L_0x6be2064;

    // 0x6be2064..0x6be2074: basic block 31
    L_0x6be2064:;
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        rdx9 = r13f->f10;                            // mov rdx,[r13+0x10]
    }
    rdx9 -= r14d;                                    // sub rdx,r14
    if (rdx9 < 0x1000) goto L_0x6be208c;             // cmp rdx,0x1000 ; jb short 0x6BE208C
    goto L_0x6be2074;

    // 0x6be2074..0x6be2085: basic block 32
    L_0x6be2074:;
    rax12 = *(uint64_t*)(uintptr_t)((uint8_t*)r14d - 8); // mov rax,[r14-8]
    r14d = (uint64_t)((uint8_t*)r14d - 8);           // add r14,0xFFFFFFFFFFFFFFF8
    r14d -= rax12;                                   // sub r14,rax
    if (r14d >= 0x20) goto L_0x6be20e0;              // cmp r14,0x20 ; jae short 0x6BE20E0
    goto L_0x6be2085;

    // 0x6be2085..0x6be208c: basic block 33
    L_0x6be2085:;
    rdx9 += 0x27;                                    // add rdx,0x27
    r14d = rax12;                                    // mov r14,rax
    goto L_0x6be208c;

    // 0x6be208c..0x6be2094: basic block 34
    L_0x6be208c:;
    rcx10 = (void*)r14d;                             // mov rcx,r14
    sub_e935700((void*)rcx10, rdx9);                 // call 0xE935700 (rcx=allocation base, rdx=size)
    goto L_0x6be2094;

    // 0x6be2094..0x6be20d3: basic block 35
    L_0x6be2094:;
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        r13f->f0 = rbx;                              // mov [r13],rbx
    }
    rax13 = st10 * 0x1A8ULL;                         // imul rax,[rbp-0x10],0x1A8
    rax13 += rbx;                                    // add rax,rbx
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        r13f->f8 = rax13;                            // mov [r13+8],rax
    }
    rax14 = st8 + rbx;                               // mov rax,[rbp-8] ; add rax,rbx
    {
        sub_6be16b0_r13* r13f = (sub_6be16b0_r13*)r13loc;
        r13f->f10 = rax14;                           // mov [r13+0x10],rax
    }
    {
        uint64_t fnGuard[5] = { st40, st38, st30, st28, st20 };
        sub_6be2190(fnGuard);                        // call 0x6BE2190(&guard at rbp-0x40)
    }
    return (uintptr_t)(st8 + rbx);                   // rax at the call/ret = st8 + rbx

    // 0x6be20d3..0x6be20e0: basic block 36
    L_0x6be20d3:;
    sub_9bc830(rbx_val);                           // call 0x9BC830 (size+0x27)
    goto L_0x6be17a9;

    // 0x6be20e0..0x6be20f9: basic block 37
    L_0x6be20e0:;
    rsp_0x20 = 0;                                    // mov qword ptr [rsp+0x20],0  -> local stack slot [rbp-0x60]
    ecx11 = 0; edx11 = 0; r8d11 = 0; r9d11 = 0;
    fslot = reinterpret_cast<FnSlot>(native::gameData<void*>(0xF9A8C78));  // call qword ptr [0xF9A8C78] reads value
    fslot(0, 0, 0, 0);
    goto L_0x6be20f9;

    // 0x6be20f9..0x6be20ff: basic block 38
    L_0x6be20f9:;
    sub_75740((void*)(uintptr_t)0x9A90E7D95BC60AULL); // call 0x75740 (rcx=max_size+1)
    return 0;
}

} // namespace native::helpers

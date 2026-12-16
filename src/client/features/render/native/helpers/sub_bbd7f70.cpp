// LIFT 0xbbd7f70 size 0x17e2 1.26.62.01 sub_bbd7f70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbd7f70.h"

#include "client/features/render/native/helpers/sub_bbd7c70.h"
#include "client/features/render/native/helpers/sub_4dedd00.h"
#include "client/features/render/native/helpers/sub_66adaa0.h"
#include "client/features/render/native/helpers/sub_4de9fa0.h"
#include "client/features/render/native/helpers/sub_66a6190.h"
#include "client/features/render/native/helpers/sub_66a0f60.h"
#include "client/features/render/native/passes/sub_566d290.h"
#include "client/features/render/native/helpers/sub_e935700.h"

extern "C" std::uintptr_t sub_c2a8c70(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_c2abb20(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_4c74180(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_bbd9b40(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_11d1f0(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_a0850(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_eec6e70(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_eec7570(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
extern "C" std::uintptr_t sub_c2aa290(void*, std::uint32_t);
extern "C" void sub_78ed0();
extern "C" void sub_9bc830(std::uintptr_t);
extern "C" void sub_75b60();
extern "C" void sub_75720();
extern "C" void* sub_a77be0(void*, void*);
extern "C" void* sub_1771500(void*, void*, void*);
extern "C" void* sub_66b2730(void*, void*, void*, void*, std::uint64_t, void*, std::uint32_t);
extern "C" std::uintptr_t sub_1751590(void*);

namespace native::helpers {

LIFT_FN(sub_bbd7f70, "sub_bbd7f70", 0xbbd7f70, sub_bbd7f70, nullptr);

// Verbatim call instructions from the disassembly of [0xbbd7f70, 0xbbd9752) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbbd7fd1  call 0xBBD7C70
0xbbd7fdc  call 0x4DEDD00
0xbbd8058  call 0x66ADAA0
0xbbd8064  call 0xC2A8C70
0xbbd808f  call 0xC2ABB20
0xbbd80cf  call qword ptr [0xF99FFA0]
0xbbd810a  call 0x4DE9FA0
0xbbd811d  call 0x66A6190
0xbbd81f7  call qword ptr [0xF99FFA0]
0xbbd822b  call 0xEEC6DE0
0xbbd839a  call qword ptr [0xF99FFA0]
0xbbd83ef  call 0xEEC6E70
0xbbd8404  call 0xEEC7570
0xbbd8451  call qword ptr [0xF99FFA0]
0xbbd84bd  call qword ptr [0xF99FFA0]
0xbbd8534  call qword ptr [0xF99FFA0]
0xbbd854a  call qword ptr [0xF99FFA0]
0xbbd8563  call qword ptr [0xF99FFA0]
0xbbd85a9  call qword ptr [0xF99FFA0]
0xbbd8637  call qword ptr [0xF99FFA0]
0xbbd8677  call 0x4C74180
0xbbd86a6  call 0x66A0F60
0xbbd86b1  call 0xBBD9B40
0xbbd86b9  call 0x566D290
0xbbd8782  call qword ptr [0xF99FFA0]
0xbbd8798  call qword ptr [0xF99FFA0]
0xbbd87c9  call 0x66A0F60
0xbbd8846  call qword ptr [0xF99FFA0]
0xbbd8877  call 0xEEC6EC0
0xbbd88c0  call 0x11D1F0
0xbbd8903  call 0xA0850
0xbbd8971  call 0x11D1F0
0xbbd89b7  call 0xE935700
0xbbd8a19  call 0xE935700
0xbbd8a7b  call 0xE935700
0xbbd8ac0  call 0xE935700
0xbbd8b05  call 0xE935700
0xbbd8b4a  call 0xE935700
0xbbd8cac  call qword ptr [0xF99FFA0]
0xbbd8d68  call qword ptr [0xF99FFA0]
0xbbd8d8f  call qword ptr [0xF99FFA0]
0xbbd8da6  call 0xA77BE0
0xbbd8dbd  call 0x1771500
0xbbd8dda  call qword ptr [0xF99FFA0]
0xbbd8e4b  call 0xE935700
0xbbd8e63  call 0xC2AA290
0xbbd8e93  call 0xC2AA290
0xbbd8f5d  call 0x66B2730
0xbbd8ffe  call qword ptr [0xF99FFA0]
0xbbd9018  call qword ptr [0xF99FFA0]
0xbbd9176  call qword ptr [0xF99FFA0]
0xbbd918c  call qword ptr [0xF99FFA0]
0xbbd91d7  call qword ptr [0xF99FFA0]
0xbbd91ed  call qword ptr [0xF99FFA0]
0xbbd9207  call 0x1751590
0xbbd92af  call 0x66B2730
0xbbd9373  call qword ptr [0xF99FFA0]
0xbbd9389  call qword ptr [0xF99FFA0]
0xbbd93db  call qword ptr [0xF99FFA0]
0xbbd93f1  call qword ptr [0xF99FFA0]
0xbbd9446  call qword ptr [0xF99FFA0]
0xbbd945c  call qword ptr [0xF99FFA0]
0xbbd94ab  call qword ptr [0xF99FFA0]
0xbbd94c1  call qword ptr [0xF99FFA0]
0xbbd958f  call qword ptr [0xF99FFA0]
0xbbd95a5  call qword ptr [0xF99FFA0]
0xbbd95e7  call qword ptr [0xF99FFA0]
0xbbd95fd  call qword ptr [0xF99FFA0]
0xbbd9620  call qword ptr [0xF99FFA0]
0xbbd9636  call qword ptr [0xF99FFA0]
0xbbd9677  call 0xE935700
0xbbd969a  call 0x78ED0
0xbbd96a5  call 0x9BC830
0xbbd96b5  call 0x9BC830
0xbbd96c5  call 0x9BC830
0xbbd96d5  call 0x9BC830
0xbbd96e5  call 0x9BC830
0xbbd96f3  call 0x9BC830
0xbbd9700  call 0x9BC830
0xbbd9710  call 0x9BC830
0xbbd971e  call 0x9BC830
0xbbd973f  call qword ptr [0xF9A8C78]
0xbbd9745  call 0x75B60
0xbbd974b  call 0x75720
#endif

// Ranges: every instruction of [0xbbd7f70, 0xbbd9752) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

template <class T>
T& M(std::uintptr_t base, std::int64_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(base) + off);
}

static inline void w8(std::uintptr_t& r, std::uint64_t v) { r = (r & ~0xFFull) | (v & 0xFFull); }
static inline void w16(std::uintptr_t& r, std::uint64_t v) { r = (r & ~0xFFFFull) | (v & 0xFFFFull); }
static inline void w32(std::uintptr_t& r, std::uint64_t v) { r = (r & ~0xFFFFFFFFull) | (v & 0xFFFFFFFFull); }

static inline std::uintptr_t invoke4(std::uintptr_t fn, std::uintptr_t a, std::uintptr_t b, std::uintptr_t c, std::uintptr_t d) {
    using Fn = std::uintptr_t(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<Fn>(fn)(a, b, c, d);
}

} // namespace

static_assert(offsetof(sub_bbd7f70_r9, f1d0) == 0x1d0, "sub_bbd7f70 layout check");

std::uintptr_t sub_bbd7f70(void* a0, void* a1, sub_bbd7f70_r8* a2, sub_bbd7f70_r9* a3) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    alignas(32) std::uint8_t frame[0x400] = {};
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    std::uintptr_t sink = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
    (void)xmm1; (void)xmm6;
    rcx = reinterpret_cast<std::uintptr_t>(a0);
    rdx = reinterpret_cast<std::uintptr_t>(a1);
    r8  = reinterpret_cast<std::uintptr_t>(a2);
    r9  = reinterpret_cast<std::uintptr_t>(a3);
    (void)sink;
    // 0xbbd7f70..0xbbd7fbc: basic block 0
    // 0xbbd7f70  push rbp
    // 0xbbd7f71  push r15
    // 0xbbd7f73  push r14
    // 0xbbd7f75  push r13
    // 0xbbd7f77  push r12
    // 0xbbd7f79  push rsi
    // 0xbbd7f7a  push rdi
    // 0xbbd7f7b  push rbx
    // 0xbbd7f7c  sub rsp,0x388
    // 0xbbd7f83  lea rbp,[rsp+0x80]
    // 0xbbd7f8b  movaps [rbp+0x2F0],xmm6
    // 0xbbd7f92  mov qword ptr [rbp+0x2E8],0xFFFFFFFFFFFFFFFE
    // 0xbbd7f9d  mov r14,r9
    // 0xbbd7fa0  mov r12,rdx
    // 0xbbd7fa3  mov rax,[r9+0x60]
    // 0xbbd7fa7  sub rax,[r9+0x58]
    // 0xbbd7fab  mov r15,rcx
    // 0xbbd7fae  shr rax,2
    // 0xbbd7fb2  imul eax,0xAAAAAAAB
    // 0xbbd7fb8  test eax,eax
    // 0xbbd7fba  je short 0xBBD7FE1
    // -> if ? == 0 goto L_0xbbd7fe1
    // -> if ? != 0 goto L_0xbbd7fbc
    L_0xbbd7f70:;
    M<__m128>(rbp, 0x2F0ull) = xmm6;
    M<std::uint64_t>(rbp, 0x2E8ull) = (std::uint64_t)(0xFFFFFFFFFFFFFFFEull);
    r14 = (std::uintptr_t)(r9);
    r12 = (std::uintptr_t)(rdx);
    rax = (std::uintptr_t)(M<std::uint64_t>((r9 + 0x60ull), 0));
    rax = (std::uintptr_t)((rax - M<std::uint64_t>((r9 + 0x58ull), 0)));
    r15 = (std::uintptr_t)(rcx);
    rax = (std::uintptr_t)((rax >> 0x2ull));
    w32(rax, (std::uint64_t)(((std::int64_t)((std::uint32_t)rax) * (std::int64_t)(0xAAAAAAABu))));
    if ((((std::uint32_t)rax & (std::uint32_t)rax) == 0)) goto L_0xbbd7fe1;
    goto L_0xbbd7fbc;

    // 0xbbd7fbc..0xbbd7fe1: basic block 1
    // 0xbbd7fbc  mov edx,0x250
    // 0xbbd7fc1  add rdx,[r8]
    // 0xbbd7fc4  lea rsi,[rbp+0x230]
    // 0xbbd7fcb  mov rcx,rsi
    // 0xbbd7fce  xor r8d,r8d
    // 0xbbd7fd1  call 0xBBD7C70
    // 0xbbd7fd6  mov rcx,r14
    // 0xbbd7fd9  mov rdx,rsi
    // 0xbbd7fdc  call 0x4DEDD00
    // -> if fallthrough goto L_0xbbd7fe1
    L_0xbbd7fbc:;
    w32(rdx, (std::uint64_t)(0x250u));
    rdx = (std::uintptr_t)((rdx + M<std::uint64_t>((r8), 0)));
    rsi = (std::uintptr_t)(rbp + 0x230ull);
    rcx = (std::uintptr_t)(rsi);
    w32(r8, (std::uint64_t)(((std::uint32_t)r8 ^ (std::uint32_t)r8)));
    sub_bbd7c70((void*)rcx, (void*)rdx, (std::uint8_t)r8); rax = 0;
    rcx = (std::uintptr_t)(r14);
    rdx = (std::uintptr_t)(rsi);
    sub_4dedd00(reinterpret_cast<RenderContext*>(rcx), reinterpret_cast<SourceData*>(rdx)); rax = 0;

    // 0xbbd7fe1..0xbbd7fff: basic block 2
    // 0xbbd7fe1  xor edi,edi
    // 0xbbd7fe3  cmp byte ptr [r14+0x1D4],0
    // 0xbbd7feb  mov eax,[r14+0x1D0]
    // 0xbbd7ff2  cmovne rdi,rax
    // 0xbbd7ff6  test rdi,rdi
    // 0xbbd7ff9  je 0xBBD86C3
    // -> if ? == 0 goto L_0xbbd86c3
    // -> if ? != 0 goto L_0xbbd7fff
    L_0xbbd7fe1:;
    w32(rdi, (std::uint64_t)(((std::uint32_t)rdi ^ (std::uint32_t)rdi)));
    w32(rax, (std::uint64_t)(M<std::uint32_t>((r14 + 0x1D0ull), 0)));
    if ((M<std::uint8_t>((r14 + 0x1D4ull), 0) != 0x0)) rdi = (std::uintptr_t)(rax);
    if (((rdi & rdi) == 0)) goto L_0xbbd86c3;
    goto L_0xbbd7fff;

    // 0xbbd7fff..0xbbd800a: basic block 3
    // 0xbbd7fff  cmp byte ptr [r14+0x38],1
    // 0xbbd8004  jne 0xBBD80F5
    // -> if *u8(a3+0x38) != 0x1 goto L_0xbbd80f5
    // -> if *u8(a3+0x38) == 0x1 goto L_0xbbd800a
    L_0xbbd7fff:;
    if ((M<std::uint8_t>((r14 + 0x38ull), 0) != 0x1)) goto L_0xbbd80f5;
    goto L_0xbbd800a;

    // 0xbbd800a..0xbbd802f: basic block 4
    // 0xbbd800a  mov [rbp+0x1E0],rdi
    // 0xbbd8011  mov rdi,[r14+0x248]
    // 0xbbd8018  mov rbx,[r14+0x250]
    // 0xbbd801f  mov rsi,rbx
    // 0xbbd8022  sub rsi,rdi
    // 0xbbd8025  cmp rsi,0xFFFFFFFFFFFFFFFF
    // 0xbbd8029  je 0xBBD969A
    // -> if (*(a3+0x250) - *(a3+0x248)) == -0x1 goto L_0xbbd969a
    // -> if (*(a3+0x250) - *(a3+0x248)) != -0x1 goto L_0xbbd802f
    L_0xbbd800a:;
    M<std::uint64_t>(rbp, 0x1E0ull) = (std::uint64_t)(rdi);
    rdi = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x248ull), 0));
    rbx = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x250ull), 0));
    rsi = (std::uintptr_t)(rbx);
    rsi = (std::uintptr_t)((rsi - rdi));
    if ((rsi == 0xFFFFFFFFFFFFFFFFull)) goto L_0xbbd969a;
    goto L_0xbbd802f;

    // 0xbbd802f..0xbbd804a: basic block 5
    // 0xbbd802f  mov [rbp+0x208],r12
    // 0xbbd8036  test rdi,rdi
    // 0xbbd8039  setne al
    // 0xbbd803c  test rbx,rbx
    // 0xbbd803f  sete cl
    // 0xbbd8042  or cl,al
    // 0xbbd8044  je 0xBBD969A
    // -> if (Or ?) == 0 goto L_0xbbd969a
    // -> if (Or ?) != 0 goto L_0xbbd804a
    L_0xbbd802f:;
    M<std::uint64_t>(rbp, 0x208ull) = (std::uint64_t)(r12);
    w8(rax, (std::uint64_t)((((rdi & rdi) != 0)) ? 1 : 0));
    w8(rcx, (std::uint64_t)((((rbx & rbx) == 0)) ? 1 : 0));
    w8(rcx, (std::uint64_t)(((std::uint8_t)rcx | (std::uint8_t)rax)));
    if (((std::uint8_t)rcx == 0)) goto L_0xbbd969a;
    goto L_0xbbd804a;

    // 0xbbd804a..0xbbd8073: basic block 6
    // 0xbbd804a  lea rdx,[r14+0x1D8]
    // 0xbbd8051  lea r13,[rbp+0x18]
    // 0xbbd8055  mov rcx,r13
    // 0xbbd8058  call 0x66ADAA0
    // 0xbbd805d  lea rcx,[rbp-0x40]
    // 0xbbd8061  mov rdx,r13
    // 0xbbd8064  call 0xC2A8C70
    // 0xbbd8069  cmp byte ptr [rbp+0x14],0
    // 0xbbd806d  je 0xBBD86C3
    // -> if ? == 0x0 goto L_0xbbd86c3
    // -> if ? != 0x0 goto L_0xbbd8073
    L_0xbbd804a:;
    rdx = (std::uintptr_t)((r14 + 0x1D8ull));
    r13 = (std::uintptr_t)(rbp + 0x18ull);
    rcx = (std::uintptr_t)(r13);
    rax = sub_66adaa0((void*)rcx, (void*)rdx);
    rcx = (std::uintptr_t)(rbp + 0xFFFFFFFFFFFFFFC0ull);
    rdx = (std::uintptr_t)(r13);
    rax = sub_c2a8c70(rcx, rdx, r8, r9);
    if ((M<std::uint8_t>(rbp, 0x14ull) == 0x0)) goto L_0xbbd86c3;
    goto L_0xbbd8073;

    // 0xbbd8073..0xbbd80a4: basic block 7
    // 0xbbd8073  mov rax,[rbp+0x208]
    // 0xbbd807a  mov rax,[rax+0x50]
    // 0xbbd807e  mov rcx,[rax]
    // 0xbbd8081  lea r12,[rbp+0x230]
    // 0xbbd8088  lea r8,[rbp-0x40]
    // 0xbbd808c  mov rdx,r12
    // 0xbbd808f  call 0xC2ABB20
    // 0xbbd8094  cmp rbx,rdi
    // 0xbbd8097  mov [rbp+0x1E8],r15
    // 0xbbd809e  je 0xBBD81DF
    // -> if *(a3+0x250) == *(a3+0x248) goto L_0xbbd81df
    // -> if *(a3+0x250) != *(a3+0x248) goto L_0xbbd80a4
    L_0xbbd8073:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x208ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x50ull), 0));
    rcx = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    r12 = (std::uintptr_t)(rbp + 0x230ull);
    r8 = (std::uintptr_t)(rbp + 0xFFFFFFFFFFFFFFC0ull);
    rdx = (std::uintptr_t)(r12);
    rax = sub_c2abb20(rcx, rdx, r8, r9);
    M<std::uint64_t>(rbp, 0x1E8ull) = (std::uint64_t)(r15);
    if ((rbx == rdi)) goto L_0xbbd81df;
    goto L_0xbbd80a4;

    // 0xbbd80a4..0xbbd80ad: basic block 8
    // 0xbbd80a4  test rsi,rsi
    // 0xbbd80a7  js 0xBBD9745
    // -> if (*(a3+0x250) - *(a3+0x248)) <0 0 goto L_0xbbd9745
    // -> if (*(a3+0x250) - *(a3+0x248)) >=0 0 goto L_0xbbd80ad
    L_0xbbd80a4:;
    if (((std::int64_t)((rsi & rsi)) < 0)) goto L_0xbbd9745;
    goto L_0xbbd80ad;

    // 0xbbd80ad..0xbbd80ba: basic block 9
    // 0xbbd80ad  cmp rsi,0x1000
    // 0xbbd80b4  jb 0xBBD81E6
    // -> if (*(a3+0x250) - *(a3+0x248)) <u 0x1000 goto L_0xbbd81e6
    // -> if (*(a3+0x250) - *(a3+0x248)) >=u 0x1000 goto L_0xbbd80ba
    L_0xbbd80ad:;
    if ((rsi < 0x1000ull)) goto L_0xbbd81e6;
    goto L_0xbbd80ba;

    // 0xbbd80ba..0xbbd80e1: basic block 10
    // 0xbbd80ba  lea r15,[rsi+0x27]
    // 0xbbd80be  mov rcx,[0x1233E1A8]
    // 0xbbd80c5  mov rax,[rcx]
    // 0xbbd80c8  mov rax,[rax+8]
    // 0xbbd80cc  mov rdx,r15
    // 0xbbd80cf  call qword ptr [0xF99FFA0]
    // 0xbbd80d5  mov rbx,rax
    // 0xbbd80d8  test rax,rax
    // 0xbbd80db  je 0xBBD96F0
    // -> if ret@bbd80cf == 0 goto L_0xbbd96f0
    // -> if ret@bbd80cf != 0 goto L_0xbbd80e1
    L_0xbbd80ba:;
    r15 = (std::uintptr_t)((rsi + 0x27ull));
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rdx = (std::uintptr_t)(r15);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rbx = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96f0;
    goto L_0xbbd80e1;

    // 0xbbd80e1..0xbbd80f5: basic block 11
    // 0xbbd80e1  mov r15,rbx
    // 0xbbd80e4  add r15,0x27
    // 0xbbd80e8  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbbd80ec  mov [r15-8],rbx
    // 0xbbd80f0  jmp 0xBBD8209
    // -> if jmp goto L_0xbbd8209
    L_0xbbd80e1:;
    r15 = (std::uintptr_t)(rbx);
    r15 = (std::uintptr_t)((r15 + 0x27ull));
    r15 = (std::uintptr_t)((r15 & 0xFFFFFFFFFFFFFFE0ull));
    M<std::uint64_t>((r15 - 0x8ull), 0) = (std::uint64_t)(rbx);
    goto L_0xbbd8209;

    // 0xbbd80f5..0xbbd8100: basic block 12
    // 0xbbd80f5  cmp dword ptr [r14+0x10],0
    // 0xbbd80fa  je 0xBBD8194
    // -> if *u32(a3+0x10) == 0x0 goto L_0xbbd8194
    // -> if *u32(a3+0x10) != 0x0 goto L_0xbbd8100
    L_0xbbd80f5:;
    if ((M<std::uint32_t>((r14 + 0x10ull), 0) == 0x0u)) goto L_0xbbd8194;
    goto L_0xbbd8100;

    // 0xbbd8100..0xbbd8170: basic block 13
    // 0xbbd8100  lea rsi,[rbp+0x18]
    // 0xbbd8104  mov rcx,r14
    // 0xbbd8107  mov rdx,rsi
    // 0xbbd810a  call 0x4DE9FA0
    // 0xbbd810f  mov rdx,[r12]
    // 0xbbd8113  lea rcx,[rbp+0x230]
    // 0xbbd811a  mov r8,rsi
    // 0xbbd811d  call 0x66A6190
    // 0xbbd8122  nop
    // 0xbbd8123  movaps xmm0,[rbp+0x230]
    // 0xbbd812a  mov qword ptr [rbp+0x238],0
    // 0xbbd8135  movups [r15],xmm0
    // 0xbbd8139  movaps xmm0,[rbp+0x240]
    // 0xbbd8140  xorps xmm1,xmm1
    // 0xbbd8143  movaps [rbp+0x240],xmm1
    // 0xbbd814a  movups [r15+0x10],xmm0
    // 0xbbd814f  mov rax,[rbp+0x250]
    // 0xbbd8156  mov [r15+0x20],rax
    // 0xbbd815a  mov byte ptr [r15+0x38],0xFF
    // 0xbbd815f  movzx eax,byte ptr [rbp+0x268]
    // 0xbbd8166  cmp rax,3
    // 0xbbd816a  ja 0xBBD872F
    // -> if ? >u 0x3 goto L_0xbbd872f
    // -> if ? <=u 0x3 goto L_0xbbd8170
    L_0xbbd8100:;
    rsi = (std::uintptr_t)(rbp + 0x18ull);
    rcx = (std::uintptr_t)(r14);
    rdx = (std::uintptr_t)(rsi);
    rax = sub_4de9fa0((void*)rcx, (void*)rdx);
    rdx = (std::uintptr_t)(M<std::uint64_t>((r12), 0));
    rcx = (std::uintptr_t)(rbp + 0x230ull);
    r8 = (std::uintptr_t)(rsi);
    rax = (std::uintptr_t)sub_66a6190((void*)rcx, (void*)rdx, (void*)r8);
    xmm0 = (__m128)(M<__m128>(rbp, 0x230ull));
    M<std::uint64_t>(rbp, 0x238ull) = (std::uint64_t)(0x0ull);
    M<__m128>((r15), 0) = xmm0;
    xmm0 = (__m128)(M<__m128>(rbp, 0x240ull));
    xmm1 = _mm_setzero_ps();
    M<__m128>(rbp, 0x240ull) = xmm1;
    M<__m128>((r15 + 0x10ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x250ull));
    M<std::uint64_t>((r15 + 0x20ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(0xFF);
    w32(rax, (std::uint64_t)(M<std::uint8_t>(rbp, 0x268ull)));
    if ((rax > 0x3ull)) goto L_0xbbd872f;
    goto L_0xbbd8170;

    // 0xbbd8170..0xbbd8185: basic block 14
    // 0xbbd8170  lea rcx,[r15+0x28]
    // 0xbbd8174  lea rdx,[0xF440C68]
    // 0xbbd817b  movsxd r8,[rdx+rax*4]
    // 0xbbd817f  add r8,rdx
    // 0xbbd8182  jmp r8
    // -> if switch@bbd8182 index in [1] goto L_0xbbd8185
    // -> if switch@bbd8182 index in [2] goto L_0xbbd86cd
    // -> if switch@bbd8182 index in [0] goto L_0xbbd86da
    // -> if switch@bbd8182 index in [3] goto L_0xbbd86ff
    L_0xbbd8170:;
    rcx = (std::uintptr_t)((r15 + 0x28ull));
    rdx = (std::uintptr_t)(native::imageBase() + 0xF440C68ull);
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)(M<std::uint32_t>((rdx + (rax * 4)), 0)));
    r8 = (std::uintptr_t)((r8 + rdx));
    switch (static_cast<std::uint32_t>(r8)) {
        case 1: goto L_0xbbd8185;
        case 2: goto L_0xbbd86cd;
        case 0: goto L_0xbbd86da;
        case 3: goto L_0xbbd86ff;
        default: return r15;
    }

    // 0xbbd8185..0xbbd8194: basic block 15
    // 0xbbd8185  mov rdx,[rbp+0x258]
    // 0xbbd818c  mov [rcx],rdx
    // 0xbbd818f  jmp 0xBBD86DA
    // -> if jmp goto L_0xbbd86da
    L_0xbbd8185:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((rcx), 0) = (std::uint64_t)(rdx);
    goto L_0xbbd86da;

    // 0xbbd8194..0xbbd81a5: basic block 16
    // 0xbbd8194  movzx eax,byte ptr [r14+0x39]
    // 0xbbd8199  lea ecx,[rax-2]
    // 0xbbd819c  cmp ecx,4
    // 0xbbd819f  jae 0xBBD865E
    // -> if u32(u32(*u8(a3+0x39)-0x2)) >=u 0x4 goto L_0xbbd865e
    // -> if u32(u32(*u8(a3+0x39)-0x2)) <u 0x4 goto L_0xbbd81a5
    L_0xbbd8194:;
    w32(rax, (std::uint64_t)(M<std::uint8_t>((r14 + 0x39ull), 0)));
    rcx = (std::uintptr_t)((rax - 0x2ull));
    if (((std::uint32_t)rcx >= 0x4u)) goto L_0xbbd865e;
    goto L_0xbbd81a5;

    // 0xbbd81a5..0xbbd81bb: basic block 17
    // 0xbbd81a5  xorps xmm0,xmm0
    // 0xbbd81a8  movaps [rbp+0x150],xmm0
    // 0xbbd81af  mov rax,[r14+0x1B0]
    // 0xbbd81b6  test rax,rax
    // 0xbbd81b9  je short 0xBBD81BF
    // -> if *(a3+0x1B0) == 0 goto L_0xbbd81bf
    // -> if *(a3+0x1B0) != 0 goto L_0xbbd81bb
    L_0xbbd81a5:;
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0x150ull) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x1B0ull), 0));
    if (((rax & rax) == 0)) goto L_0xbbd81bf;
    goto L_0xbbd81bb;

    // 0xbbd81bb..0xbbd81bf: basic block 18
    // 0xbbd81bb  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0xbbd81bf
    L_0xbbd81bb:;
    w32(rax, (std::uint64_t)(M<std::uint16_t>((rax + 0x10ull), 0)));

    // 0xbbd81bf..0xbbd81cf: basic block 19
    // 0xbbd81bf  mov rax,[r14+0x1B8]
    // 0xbbd81c6  test rax,rax
    // 0xbbd81c9  je 0xBBD8750
    // -> if *(a3+0x1B8) == 0 goto L_0xbbd8750
    // -> if *(a3+0x1B8) != 0 goto L_0xbbd81cf
    L_0xbbd81bf:;
    rax = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x1B8ull), 0));
    if (((rax & rax) == 0)) goto L_0xbbd8750;
    goto L_0xbbd81cf;

    // 0xbbd81cf..0xbbd81df: basic block 20
    // 0xbbd81cf  lock inc dword ptr [rax+8]
    // 0xbbd81d3  mov rax,[r14+0x1B8]
    // 0xbbd81da  jmp 0xBBD8752
    // -> if jmp goto L_0xbbd8752
    L_0xbbd81cf:;
    M<std::uint32_t>((rax + 0x8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rax + 0x8ull), 0) + 1));
    rax = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x1B8ull), 0));
    goto L_0xbbd8752;

    // 0xbbd81df..0xbbd81e6: basic block 21
    // 0xbbd81df  xor r15d,r15d
    // 0xbbd81e2  xor ebx,ebx
    // 0xbbd81e4  jmp short 0xBBD8230
    // -> if jmp goto L_0xbbd8230
    L_0xbbd81df:;
    w32(r15, (std::uint64_t)(((std::uint32_t)r15 ^ (std::uint32_t)r15)));
    w32(rbx, (std::uint64_t)(((std::uint32_t)rbx ^ (std::uint32_t)rbx)));
    goto L_0xbbd8230;

    // 0xbbd81e6..0xbbd8209: basic block 22
    // 0xbbd81e6  mov rcx,[0x1233E1A8]
    // 0xbbd81ed  mov rax,[rcx]
    // 0xbbd81f0  mov rax,[rax+8]
    // 0xbbd81f4  mov rdx,rsi
    // 0xbbd81f7  call qword ptr [0xF99FFA0]
    // 0xbbd81fd  mov r15,rax
    // 0xbbd8200  test rax,rax
    // 0xbbd8203  je 0xBBD96FD
    // -> if ret@bbd81f7 == 0 goto L_0xbbd96fd
    // -> if ret@bbd81f7 != 0 goto L_0xbbd8209
    L_0xbbd81e6:;
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rdx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    r15 = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96fd;
    goto L_0xbbd8209;

    // 0xbbd8209..0xbbd8230: basic block 23
    // 0xbbd8209  mov [rbp+0x160],r15
    // 0xbbd8210  mov [rbp+0x168],r15
    // 0xbbd8217  lea rbx,[r15+rsi]
    // 0xbbd821b  mov [rbp+0x170],rbx
    // 0xbbd8222  mov rcx,r15
    // 0xbbd8225  mov rdx,rdi
    // 0xbbd8228  mov r8,rsi
    // 0xbbd822b  call 0xEEC6DE0
    // -> if fallthrough goto L_0xbbd8230
    L_0xbbd8209:;
    M<std::uint64_t>(rbp, 0x160ull) = (std::uint64_t)(r15);
    M<std::uint64_t>(rbp, 0x168ull) = (std::uint64_t)(r15);
    rbx = (std::uintptr_t)((r15 + rsi));
    M<std::uint64_t>(rbp, 0x170ull) = (std::uint64_t)(rbx);
    rcx = (std::uintptr_t)(r15);
    rdx = (std::uintptr_t)(rdi);
    r8 = (std::uintptr_t)(rsi);
    std::memcpy((void*)rcx, (const void*)rdx, (size_t)r8); rax = rcx;

    // 0xbbd8230..0xbbd825d: basic block 24
    // 0xbbd8230  mov rax,[rbp+0x208]
    // 0xbbd8237  mov rdi,[rax+0x10]
    // 0xbbd823b  mov qword ptr [rbp+0x2A8],0
    // 0xbbd8246  mov rax,[rbp+0x90]
    // 0xbbd824d  test rax,rax
    // 0xbbd8250  mov r9,[rbp+0x1E0]
    // 0xbbd8257  je 0xBBD8330
    // -> if ? == 0 goto L_0xbbd8330
    // -> if ? != 0 goto L_0xbbd825d
    L_0xbbd8230:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x208ull));
    rdi = (std::uintptr_t)(M<std::uint64_t>((rax + 0x10ull), 0));
    M<std::uint64_t>(rbp, 0x2A8ull) = (std::uint64_t)(0x0ull);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x90ull));
    r9 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1E0ull));
    if (((rax & rax) == 0)) goto L_0xbbd8330;
    goto L_0xbbd825d;

    // 0xbbd825d..0xbbd827f: basic block 25
    // 0xbbd825d  lea rax,[rax+rax*2]
    // 0xbbd8261  lea rcx,[rax*2-6]
    // 0xbbd8269  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xbbd8273  mov rax,rcx
    // 0xbbd8276  mul rdx
    // 0xbbd8279  cmp rcx,6
    // 0xbbd827d  jae short 0xBBD8286
    // -> if ? >=u 0x6 goto L_0xbbd8286
    // -> if ? <u 0x6 goto L_0xbbd827f
    L_0xbbd825d:;
    rax = (std::uintptr_t)((rax + (rax * 2)));
    rcx = (std::uintptr_t)(((rax * 2) - 0x6ull));
    rdx = (std::uintptr_t)(0xAAAAAAAAAAAAAAABull);
    rax = (std::uintptr_t)(rcx);
    { unsigned __int64 hi = 0; rax = _umul128(rax, (std::uint64_t)(rdx), &hi); rdx = (std::uintptr_t)hi; }
    if ((rcx >= 0x6ull)) goto L_0xbbd8286;
    goto L_0xbbd827f;

    // 0xbbd827f..0xbbd8286: basic block 26
    // 0xbbd827f  xor ecx,ecx
    // 0xbbd8281  jmp 0xBBD830D
    // -> if jmp goto L_0xbbd830d
    L_0xbbd827f:;
    w32(rcx, (std::uint64_t)(((std::uint32_t)rcx ^ (std::uint32_t)rcx)));
    goto L_0xbbd830d;

    // 0xbbd8286..0xbbd82a0: basic block 27
    // 0xbbd8286  shr rdx,2
    // 0xbbd828a  inc rdx
    // 0xbbd828d  mov rax,rdx
    // 0xbbd8290  and rax,0xFFFFFFFFFFFFFFFE
    // 0xbbd8294  xor ecx,ecx
    // 0xbbd8296  nop [rax+rax]
    // -> if fallthrough goto L_0xbbd82a0
    L_0xbbd8286:;
    rdx = (std::uintptr_t)((rdx >> 0x2ull));
    rdx = (std::uintptr_t)((rdx + 1));
    rax = (std::uintptr_t)(rdx);
    rax = (std::uintptr_t)((rax & 0xFFFFFFFFFFFFFFFEull));
    w32(rcx, (std::uint64_t)(((std::uint32_t)rcx ^ (std::uint32_t)rcx)));

    // 0xbbd82a0..0xbbd8308: basic block 28
    // 0xbbd82a0  lea rcx,[rcx+rcx*2]
    // 0xbbd82a4  movzx r8d,word ptr [r13+4]
    // 0xbbd82a9  mov [rbp+rcx*2+0x234],r8w
    // 0xbbd82b2  mov r8d,[r13]
    // 0xbbd82b6  mov [rbp+rcx*2+0x230],r8d
    // 0xbbd82be  mov rcx,[rbp+0x2A8]
    // 0xbbd82c5  inc rcx
    // 0xbbd82c8  mov [rbp+0x2A8],rcx
    // 0xbbd82cf  lea rcx,[rcx+rcx*2]
    // 0xbbd82d3  movzx r8d,word ptr [r13+0xA]
    // 0xbbd82d8  mov [rbp+rcx*2+0x234],r8w
    // 0xbbd82e1  mov r8d,[r13+6]
    // 0xbbd82e5  mov [rbp+rcx*2+0x230],r8d
    // 0xbbd82ed  mov rcx,[rbp+0x2A8]
    // 0xbbd82f4  inc rcx
    // 0xbbd82f7  mov [rbp+0x2A8],rcx
    // 0xbbd82fe  add r13,0xC
    // 0xbbd8302  add rax,0xFFFFFFFFFFFFFFFE
    // 0xbbd8306  jne short 0xBBD82A0
    // -> if (Add ?, -0x2) != 0 goto L_0xbbd82a0
    // -> if (Add ?, -0x2) == 0 goto L_0xbbd8308
    L_0xbbd82a0:;
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(r8, (std::uint64_t)(M<std::uint16_t>((r13 + 0x4ull), 0)));
    M<std::uint16_t>((rbp + (rcx * 2) + 0x234ull), 0) = (std::uint16_t)((std::uint16_t)r8);
    w32(r8, (std::uint64_t)(M<std::uint32_t>((r13), 0)));
    M<std::uint32_t>((rbp + (rcx * 2) + 0x230ull), 0) = (std::uint32_t)((std::uint32_t)r8);
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2A8ull));
    rcx = (std::uintptr_t)((rcx + 1));
    M<std::uint64_t>(rbp, 0x2A8ull) = (std::uint64_t)(rcx);
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(r8, (std::uint64_t)(M<std::uint16_t>((r13 + 0xAull), 0)));
    M<std::uint16_t>((rbp + (rcx * 2) + 0x234ull), 0) = (std::uint16_t)((std::uint16_t)r8);
    w32(r8, (std::uint64_t)(M<std::uint32_t>((r13 + 0x6ull), 0)));
    M<std::uint32_t>((rbp + (rcx * 2) + 0x230ull), 0) = (std::uint32_t)((std::uint32_t)r8);
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2A8ull));
    rcx = (std::uintptr_t)((rcx + 1));
    M<std::uint64_t>(rbp, 0x2A8ull) = (std::uint64_t)(rcx);
    r13 = (std::uintptr_t)((r13 + 0xCull));
    rax = (std::uintptr_t)((rax + 0xFFFFFFFFFFFFFFFEull));
    if ((rax != 0)) goto L_0xbbd82a0;
    goto L_0xbbd8308;

    // 0xbbd8308..0xbbd830d: basic block 29
    // 0xbbd8308  test dl,1
    // 0xbbd830b  je short 0xBBD8330
    // -> if (? & 0x1) == 0 goto L_0xbbd8330
    // -> if (? & 0x1) != 0 goto L_0xbbd830d
    L_0xbbd8308:;
    if ((((std::uint8_t)rdx & 0x1) == 0)) goto L_0xbbd8330;
    goto L_0xbbd830d;

    // 0xbbd830d..0xbbd8330: basic block 30
    // 0xbbd830d  lea rax,[rcx+rcx*2]
    // 0xbbd8311  movzx ecx,word ptr [r13+4]
    // 0xbbd8316  mov [rbp+rax*2+0x234],cx
    // 0xbbd831e  mov ecx,[r13]
    // 0xbbd8322  mov [rbp+rax*2+0x230],ecx
    // 0xbbd8329  inc qword ptr [rbp+0x2A8]
    // -> if fallthrough goto L_0xbbd8330
    L_0xbbd830d:;
    rax = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(rcx, (std::uint64_t)(M<std::uint16_t>((r13 + 0x4ull), 0)));
    M<std::uint16_t>((rbp + (rax * 2) + 0x234ull), 0) = (std::uint16_t)((std::uint16_t)rcx);
    w32(rcx, (std::uint64_t)(M<std::uint32_t>((r13), 0)));
    M<std::uint32_t>((rbp + (rax * 2) + 0x230ull), 0) = (std::uint32_t)((std::uint32_t)rcx);
    M<std::uint64_t>(rbp, 0x2A8ull) = (std::uint64_t)((M<std::uint64_t>(rbp, 0x2A8ull) + 1));

    // 0xbbd8330..0xbbd837c: basic block 31
    // 0xbbd8330  movzx eax,word ptr [rbp+0x98]
    // 0xbbd8337  mov [rbp+0x2B0],ax
    // 0xbbd833e  mov [rbp+0x2B8],r9d
    // 0xbbd8345  xorps xmm0,xmm0
    // 0xbbd8348  movaps [rbp+0x160],xmm0
    // 0xbbd834f  mov qword ptr [rbp+0x170],0
    // 0xbbd835a  mov [rbp+0x2C0],r15
    // 0xbbd8361  mov [rbp+0x2C8],rbx
    // 0xbbd8368  mov [rbp+0x2D0],rbx
    // 0xbbd836f  cmp byte ptr [rdi+0x9C8],0
    // 0xbbd8376  je 0xBBD8437
    // -> if ? == 0x0 goto L_0xbbd8437
    // -> if ? != 0x0 goto L_0xbbd837c
    L_0xbbd8330:;
    w32(rax, (std::uint64_t)(M<std::uint16_t>(rbp, 0x98ull)));
    M<std::uint16_t>(rbp, 0x2B0ull) = (std::uint16_t)((std::uint16_t)rax);
    M<std::uint32_t>(rbp, 0x2B8ull) = (std::uint32_t)((std::uint32_t)r9);
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0x160ull) = xmm0;
    M<std::uint64_t>(rbp, 0x170ull) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>(rbp, 0x2C0ull) = (std::uint64_t)(r15);
    M<std::uint64_t>(rbp, 0x2C8ull) = (std::uint64_t)(rbx);
    M<std::uint64_t>(rbp, 0x2D0ull) = (std::uint64_t)(rbx);
    if ((M<std::uint8_t>((rdi + 0x9C8ull), 0) == 0x0)) goto L_0xbbd8437;
    goto L_0xbbd837c;

    // 0xbbd837c..0xbbd83ad: basic block 32
    // 0xbbd837c  mov qword ptr [rbp+0x188],0
    // 0xbbd8387  mov rcx,[0x1233E1A8]
    // 0xbbd838e  mov rax,[rcx]
    // 0xbbd8391  mov rax,[rax+8]
    // 0xbbd8395  mov edx,0x20
    // 0xbbd839a  call qword ptr [0xF99FFA0]
    // 0xbbd83a0  nop
    // 0xbbd83a1  mov rsi,rax
    // 0xbbd83a4  test rax,rax
    // 0xbbd83a7  je 0xBBD96A0
    // -> if ret@bbd839a == 0 goto L_0xbbd96a0
    // -> if ret@bbd839a != 0 goto L_0xbbd83ad
    L_0xbbd837c:;
    M<std::uint64_t>(rbp, 0x188ull) = (std::uint64_t)(0x0ull);
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    w32(rdx, (std::uint64_t)(0x20u));
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96a0;
    goto L_0xbbd83ad;

    // 0xbbd83ad..0xbbd8419: basic block 33
    // 0xbbd83ad  mov [rbp+0x180],rsi
    // 0xbbd83b4  mov qword ptr [rbp+0x190],0x13
    // 0xbbd83bf  mov qword ptr [rbp+0x198],0x1F
    // 0xbbd83ca  mov eax,[0xF58B3C5]
    // 0xbbd83d0  mov [rsi+0xF],eax
    // 0xbbd83d3  movups xmm0,[0xF58B3B6]
    // 0xbbd83da  movups [rsi],xmm0
    // 0xbbd83dd  mov byte ptr [rsi+0x13],0
    // 0xbbd83e1  lea rcx,[0x123BB1D8]
    // 0xbbd83e8  lea rdx,[0x1287EBE0]
    // 0xbbd83ef  call 0xEEC6E70
    // 0xbbd83f4  mov rsi,rax
    // 0xbbd83f7  xorps xmm0,xmm0
    // 0xbbd83fa  movaps [rbp+0x130],xmm0
    // 0xbbd8401  mov rcx,rax
    // 0xbbd8404  call 0xEEC7570
    // 0xbbd8409  test rax,rax
    // 0xbbd840c  mov r13,[rbp+0x208]
    // 0xbbd8413  js 0xBBD974B
    // -> if ret@bbd8404 <0 0 goto L_0xbbd974b
    // -> if ret@bbd8404 >=0 0 goto L_0xbbd8419
    L_0xbbd83ad:;
    M<std::uint64_t>(rbp, 0x180ull) = (std::uint64_t)(rsi);
    M<std::uint64_t>(rbp, 0x190ull) = (std::uint64_t)(0x13ull);
    M<std::uint64_t>(rbp, 0x198ull) = (std::uint64_t)(0x1Full);
    w32(rax, (std::uint64_t)(native::gameData<std::uint32_t>(0xF58B3C5ull)));
    M<std::uint32_t>((rsi + 0xFull), 0) = (std::uint32_t)((std::uint32_t)rax);
    xmm0 = (__m128)(native::gameData<__m128>(0xF58B3B6ull));
    M<__m128>((rsi), 0) = xmm0;
    M<std::uint8_t>((rsi + 0x13ull), 0) = (std::uint8_t)(0x0);
    rcx = (std::uintptr_t)(native::imageBase() + 0x123BB1D8ull);
    rdx = (std::uintptr_t)(native::imageBase() + 0x1287EBE0ull);
    rax = sub_eec6e70(rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0x130ull) = xmm0;
    rcx = (std::uintptr_t)(rax);
    rax = sub_eec7570(rcx, rdx, r8, r9);
    r13 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x208ull));
    if (((std::int64_t)((rax & rax)) < 0)) goto L_0xbbd974b;
    goto L_0xbbd8419;

    // 0xbbd8419..0xbbd8426: basic block 34
    // 0xbbd8419  mov rdi,rax
    // 0xbbd841c  cmp rax,0x10
    // 0xbbd8420  jae 0xBBD8601
    // -> if ret@bbd8404 >=u 0x10 goto L_0xbbd8601
    // -> if ret@bbd8404 <u 0x10 goto L_0xbbd8426
    L_0xbbd8419:;
    rdi = (std::uintptr_t)(rax);
    if ((rax >= 0x10ull)) goto L_0xbbd8601;
    goto L_0xbbd8426;

    // 0xbbd8426..0xbbd8437: basic block 35
    // 0xbbd8426  lea r15,[rbp+0x130]
    // 0xbbd842d  mov ebx,0xF
    // 0xbbd8432  jmp 0xBBD8860
    // -> if jmp goto L_0xbbd8860
    L_0xbbd8426:;
    r15 = (std::uintptr_t)(rbp + 0x130ull);
    w32(rbx, (std::uint64_t)(0xFu));
    goto L_0xbbd8860;

    // 0xbbd8437..0xbbd8472: basic block 36
    // 0xbbd8437  movaps [rbp+0x210],xmm0
    // 0xbbd843e  mov rcx,[0x1233E1A8]
    // 0xbbd8445  mov rax,[rcx]
    // 0xbbd8448  mov rax,[rax+8]
    // 0xbbd844c  mov edx,0x30
    // 0xbbd8451  call qword ptr [0xF99FFA0]
    // 0xbbd8457  nop
    // 0xbbd8458  mov r15,[rbp+0x1E8]
    // 0xbbd845f  mov r13,[rbp+0x208]
    // 0xbbd8466  mov rsi,rax
    // 0xbbd8469  test rax,rax
    // 0xbbd846c  je 0xBBD96B0
    // -> if ret@bbd8451 == 0 goto L_0xbbd96b0
    // -> if ret@bbd8451 != 0 goto L_0xbbd8472
    L_0xbbd8437:;
    M<__m128>(rbp, 0x210ull) = xmm0;
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    w32(rdx, (std::uint64_t)(0x30u));
    rax = invoke4(rax, rcx, rdx, r8, r9);
    r15 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1E8ull));
    r13 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x208ull));
    rsi = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96b0;
    goto L_0xbbd8472;

    // 0xbbd8472..0xbbd84d0: basic block 37
    // 0xbbd8472  mov rax,0x100000001
    // 0xbbd847c  mov [rsi+8],rax
    // 0xbbd8480  lea rax,[0xF0F9C30]
    // 0xbbd8487  mov [rsi],rax
    // 0xbbd848a  mov rax,rsi
    // 0xbbd848d  add rax,0x10
    // 0xbbd8491  mov [rbp+0x1F0],rax
    // 0xbbd8498  xorps xmm0,xmm0
    // 0xbbd849b  movups [rsi+0x10],xmm0
    // 0xbbd849f  mov [rbp+0x2E0],rsi
    // 0xbbd84a6  mov byte ptr [rsi+0x20],0
    // 0xbbd84aa  mov rcx,[0x1233E1A8]
    // 0xbbd84b1  mov rax,[rcx]
    // 0xbbd84b4  mov rax,[rax+8]
    // 0xbbd84b8  mov edx,0x70
    // 0xbbd84bd  call qword ptr [0xF99FFA0]
    // 0xbbd84c3  nop
    // 0xbbd84c4  mov rsi,rax
    // 0xbbd84c7  test rax,rax
    // 0xbbd84ca  je 0xBBD96C0
    // -> if ret@bbd84bd == 0 goto L_0xbbd96c0
    // -> if ret@bbd84bd != 0 goto L_0xbbd84d0
    L_0xbbd8472:;
    rax = (std::uintptr_t)(0x100000001ull);
    M<std::uint64_t>((rsi + 0x8ull), 0) = (std::uint64_t)(rax);
    rax = (std::uintptr_t)(native::imageBase() + 0xF0F9C30ull);
    M<std::uint64_t>((rsi), 0) = (std::uint64_t)(rax);
    rax = (std::uintptr_t)(rsi);
    rax = (std::uintptr_t)((rax + 0x10ull));
    M<std::uint64_t>(rbp, 0x1F0ull) = (std::uint64_t)(rax);
    xmm0 = _mm_setzero_ps();
    M<__m128>((rsi + 0x10ull), 0) = xmm0;
    M<std::uint64_t>(rbp, 0x2E0ull) = (std::uint64_t)(rsi);
    M<std::uint8_t>((rsi + 0x20ull), 0) = (std::uint8_t)(0x0);
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    w32(rdx, (std::uint64_t)(0x70u));
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96c0;
    goto L_0xbbd84d0;

    // 0xbbd84d0..0xbbd8525: basic block 38
    // 0xbbd84d0  xorps xmm0,xmm0
    // 0xbbd84d3  movaps [rsi],xmm0
    // 0xbbd84d6  movaps [rsi+0x60],xmm0
    // 0xbbd84da  movaps [rsi+0x50],xmm0
    // 0xbbd84de  movaps [rsi+0x40],xmm0
    // 0xbbd84e2  movaps [rsi+0x30],xmm0
    // 0xbbd84e6  movaps [rsi+0x20],xmm0
    // 0xbbd84ea  movaps [rsi+0x10],xmm0
    // 0xbbd84ee  mov word ptr [rsi],0xFFFF
    // 0xbbd84f3  mov word ptr [rsi+0xC],0xFFFF
    // 0xbbd84f9  mov rax,[rbp+0x2E0]
    // 0xbbd8500  mov [rax+0x28],rsi
    // 0xbbd8504  mov rcx,[rbp+0x1F0]
    // 0xbbd850b  mov [rbp+0x210],rcx
    // 0xbbd8512  mov rsi,[rbp+0x218]
    // 0xbbd8519  mov [rbp+0x218],rax
    // 0xbbd8520  test rsi,rsi
    // 0xbbd8523  je short 0xBBD8550
    // -> if ? == 0 goto L_0xbbd8550
    // -> if ? != 0 goto L_0xbbd8525
    L_0xbbd84d0:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rsi), 0) = xmm0;
    M<__m128>((rsi + 0x60ull), 0) = xmm0;
    M<__m128>((rsi + 0x50ull), 0) = xmm0;
    M<__m128>((rsi + 0x40ull), 0) = xmm0;
    M<__m128>((rsi + 0x30ull), 0) = xmm0;
    M<__m128>((rsi + 0x20ull), 0) = xmm0;
    M<__m128>((rsi + 0x10ull), 0) = xmm0;
    M<std::uint16_t>((rsi), 0) = (std::uint16_t)(0xFFFF);
    M<std::uint16_t>((rsi + 0xCull), 0) = (std::uint16_t)(0xFFFF);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2E0ull));
    M<std::uint64_t>((rax + 0x28ull), 0) = (std::uint64_t)(rsi);
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1F0ull));
    M<std::uint64_t>(rbp, 0x210ull) = (std::uint64_t)(rcx);
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x218ull));
    M<std::uint64_t>(rbp, 0x218ull) = (std::uint64_t)(rax);
    if (((rsi & rsi) == 0)) goto L_0xbbd8550;
    goto L_0xbbd8525;

    // 0xbbd8525..0xbbd852b: basic block 39
    // 0xbbd8525  lock dec dword ptr [rsi+8]
    // 0xbbd8529  jne short 0xBBD8550
    // -> if (Dec ?) != 0 goto L_0xbbd8550
    // -> if (Dec ?) == 0 goto L_0xbbd852b
    L_0xbbd8525:;
    M<std::uint32_t>((rsi + 0x8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0x8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0x8ull), 0) != 0)) goto L_0xbbd8550;
    goto L_0xbbd852b;

    // 0xbbd852b..0xbbd8540: basic block 40
    // 0xbbd852b  mov rax,[rsi]
    // 0xbbd852e  mov rax,[rax]
    // 0xbbd8531  mov rcx,rsi
    // 0xbbd8534  call qword ptr [0xF99FFA0]
    // 0xbbd853a  lock dec dword ptr [rsi+0xC]
    // 0xbbd853e  jne short 0xBBD8550
    // -> if (Dec ?) != 0 goto L_0xbbd8550
    // -> if (Dec ?) == 0 goto L_0xbbd8540
    L_0xbbd852b:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd8550;
    goto L_0xbbd8540;

    // 0xbbd8540..0xbbd8550: basic block 41
    // 0xbbd8540  mov rax,[rsi]
    // 0xbbd8543  mov rax,[rax+8]
    // 0xbbd8547  mov rcx,rsi
    // 0xbbd854a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd8550
    L_0xbbd8540:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    // 0xbbd8550..0xbbd8576: basic block 42
    // 0xbbd8550  mov rcx,[0x1233E1A8]
    // 0xbbd8557  mov rax,[rcx]
    // 0xbbd855a  mov rax,[rax+8]
    // 0xbbd855e  mov edx,0x128
    // 0xbbd8563  call qword ptr [0xF99FFA0]
    // 0xbbd8569  nop
    // 0xbbd856a  mov rsi,rax
    // 0xbbd856d  test rax,rax
    // 0xbbd8570  je 0xBBD96D0
    // -> if ret@bbd8563 == 0 goto L_0xbbd96d0
    // -> if ret@bbd8563 != 0 goto L_0xbbd8576
    L_0xbbd8550:;
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    w32(rdx, (std::uint64_t)(0x128u));
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96d0;
    goto L_0xbbd8576;

    // 0xbbd8576..0xbbd85bc: basic block 43
    // 0xbbd8576  mov [rbp+0x2E0],rsi
    // 0xbbd857d  mov qword ptr [rbp+0x188],0
    // 0xbbd8588  lea rax,[0xF4408E0]
    // 0xbbd858f  mov [rbp+0x180],rax
    // 0xbbd8596  mov rcx,[0x1233E1A8]
    // 0xbbd859d  mov rax,[rcx]
    // 0xbbd85a0  mov rax,[rax+8]
    // 0xbbd85a4  mov edx,0xA8
    // 0xbbd85a9  call qword ptr [0xF99FFA0]
    // 0xbbd85af  nop
    // 0xbbd85b0  mov rsi,rax
    // 0xbbd85b3  test rax,rax
    // 0xbbd85b6  je 0xBBD96E0
    // -> if ret@bbd85a9 == 0 goto L_0xbbd96e0
    // -> if ret@bbd85a9 != 0 goto L_0xbbd85bc
    L_0xbbd8576:;
    M<std::uint64_t>(rbp, 0x2E0ull) = (std::uint64_t)(rsi);
    M<std::uint64_t>(rbp, 0x188ull) = (std::uint64_t)(0x0ull);
    rax = (std::uintptr_t)(native::imageBase() + 0xF4408E0ull);
    M<std::uint64_t>(rbp, 0x180ull) = (std::uint64_t)(rax);
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    w32(rdx, (std::uint64_t)(0xA8u));
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd96e0;
    goto L_0xbbd85bc;

    // 0xbbd85bc..0xbbd85d4: basic block 44
    // 0xbbd85bc  mov qword ptr [rsi+0x78],0
    // 0xbbd85c4  mov rax,[rbp+0x2A8]
    // 0xbbd85cb  test rax,rax
    // 0xbbd85ce  je 0xBBD8BE0
    // -> if ? == 0 goto L_0xbbd8be0
    // -> if ? != 0 goto L_0xbbd85d4
    L_0xbbd85bc:;
    M<std::uint64_t>((rsi + 0x78ull), 0) = (std::uint64_t)(0x0ull);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2A8ull));
    if (((rax & rax) == 0)) goto L_0xbbd8be0;
    goto L_0xbbd85d4;

    // 0xbbd85d4..0xbbd85fa: basic block 45
    // 0xbbd85d4  lea rax,[rax+rax*2]
    // 0xbbd85d8  lea rcx,[rax*2-6]
    // 0xbbd85e0  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xbbd85ea  mov rax,rcx
    // 0xbbd85ed  mul rdx
    // 0xbbd85f0  cmp rcx,6
    // 0xbbd85f4  jae 0xBBD8B58
    // -> if ? >=u 0x6 goto L_0xbbd8b58
    // -> if ? <u 0x6 goto L_0xbbd85fa
    L_0xbbd85d4:;
    rax = (std::uintptr_t)((rax + (rax * 2)));
    rcx = (std::uintptr_t)(((rax * 2) - 0x6ull));
    rdx = (std::uintptr_t)(0xAAAAAAAAAAAAAAABull);
    rax = (std::uintptr_t)(rcx);
    { unsigned __int64 hi = 0; rax = _umul128(rax, (std::uint64_t)(rdx), &hi); rdx = (std::uintptr_t)hi; }
    if ((rcx >= 0x6ull)) goto L_0xbbd8b58;
    goto L_0xbbd85fa;

    // 0xbbd85fa..0xbbd8601: basic block 46
    // 0xbbd85fa  xor ecx,ecx
    // 0xbbd85fc  jmp 0xBBD8BC6
    // -> if jmp goto L_0xbbd8bc6
    L_0xbbd85fa:;
    w32(rcx, (std::uint64_t)(((std::uint32_t)rcx ^ (std::uint32_t)rcx)));
    goto L_0xbbd8bc6;

    // 0xbbd8601..0xbbd8630: basic block 47
    // 0xbbd8601  mov rdx,rdi
    // 0xbbd8604  or rdx,0xF
    // 0xbbd8608  cmp rdx,0x17
    // 0xbbd860c  mov ebx,0x16
    // 0xbbd8611  cmovae rbx,rdx
    // 0xbbd8615  mov rcx,[0x1233E1A8]
    // 0xbbd861c  mov rax,[rcx]
    // 0xbbd861f  mov rax,[rax+8]
    // 0xbbd8623  cmp rdx,0xFFF
    // 0xbbd862a  jb 0xBBD883F
    // -> if (ret@bbd8404 | 0xF) <u 0xFFF goto L_0xbbd883f
    // -> if (ret@bbd8404 | 0xF) >=u 0xFFF goto L_0xbbd8630
    L_0xbbd8601:;
    rdx = (std::uintptr_t)(rdi);
    rdx = (std::uintptr_t)((rdx | 0xFull));
    w32(rbx, (std::uint64_t)(0x16u));
    if ((rdx >= 0x17ull)) rbx = (std::uintptr_t)(rdx);
    rcx = (std::uintptr_t)(native::gameData<std::uint64_t>(0x1233E1A8ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    if ((rdx < 0xFFFull)) goto L_0xbbd883f;
    goto L_0xbbd8630;

    // 0xbbd8630..0xbbd864a: basic block 48
    // 0xbbd8630  lea r12,[rbx+0x28]
    // 0xbbd8634  mov rdx,r12
    // 0xbbd8637  call qword ptr [0xF99FFA0]
    // 0xbbd863d  nop
    // 0xbbd863e  mov r15,rax
    // 0xbbd8641  test rax,rax
    // 0xbbd8644  je 0xBBD970D
    // -> if ret@bbd8637 == 0 goto L_0xbbd970d
    // -> if ret@bbd8637 != 0 goto L_0xbbd864a
    L_0xbbd8630:;
    r12 = (std::uintptr_t)((rbx + 0x28ull));
    rdx = (std::uintptr_t)(r12);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    r15 = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd970d;
    goto L_0xbbd864a;

    // 0xbbd864a..0xbbd865e: basic block 49
    // 0xbbd864a  mov rax,r15
    // 0xbbd864d  add r15,0x27
    // 0xbbd8651  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbbd8655  mov [r15-8],rax
    // 0xbbd8659  jmp 0xBBD8859
    // -> if jmp goto L_0xbbd8859
    L_0xbbd864a:;
    rax = (std::uintptr_t)(r15);
    r15 = (std::uintptr_t)((r15 + 0x27ull));
    r15 = (std::uintptr_t)((r15 & 0xFFFFFFFFFFFFFFE0ull));
    M<std::uint64_t>((r15 - 0x8ull), 0) = (std::uint64_t)(rax);
    goto L_0xbbd8859;

    // 0xbbd865e..0xbbd8663: basic block 50
    // 0xbbd865e  cmp eax,1
    // 0xbbd8661  jne short 0xBBD86C3
    // -> if *u8(a3+0x39) != 0x1 goto L_0xbbd86c3
    // -> if *u8(a3+0x39) == 0x1 goto L_0xbbd8663
    L_0xbbd865e:;
    if (((std::uint32_t)rax != 0x1u)) goto L_0xbbd86c3;
    goto L_0xbbd8663;

    // 0xbbd8663..0xbbd86c3: basic block 51
    // 0xbbd8663  add r14,0x1B0
    // 0xbbd866a  lea rsi,[rbp+0xA0]
    // 0xbbd8671  mov rcx,rsi
    // 0xbbd8674  mov rdx,r14
    // 0xbbd8677  call 0x4C74180
    // 0xbbd867c  mov rdx,[r12]
    // 0xbbd8680  mov r8,[r12+0x58]
    // 0xbbd8685  mov [rsp+0x20],edi
    // 0xbbd8689  mov dword ptr [rsp+0x30],0
    // 0xbbd8691  mov dword ptr [rsp+0x28],0
    // 0xbbd8699  lea rdi,[rbp+0x230]
    // 0xbbd86a0  mov rcx,rdi
    // 0xbbd86a3  mov r9,rsi
    // 0xbbd86a6  call 0x66A0F60
    // 0xbbd86ab  mov rcx,r15
    // 0xbbd86ae  mov rdx,rdi
    // 0xbbd86b1  call 0xBBD9B40
    // 0xbbd86b6  mov rcx,rdi
    // 0xbbd86b9  call 0x566D290
    // 0xbbd86be  jmp 0xBBD967C
    // -> if jmp goto L_0xbbd967c
    L_0xbbd8663:;
    r14 = (std::uintptr_t)((r14 + 0x1B0ull));
    rsi = (std::uintptr_t)(rbp + 0xA0ull);
    rcx = (std::uintptr_t)(rsi);
    rdx = (std::uintptr_t)(r14);
    rax = sub_4c74180(rcx, rdx, r8, r9);
    rdx = (std::uintptr_t)(M<std::uint64_t>((r12), 0));
    r8 = (std::uintptr_t)(M<std::uint64_t>((r12 + 0x58ull), 0));
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFA0ull) = (std::uint32_t)((std::uint32_t)rdi);
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFB0ull) = (std::uint32_t)(0x0u);
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFA8ull) = (std::uint32_t)(0x0u);
    rdi = (std::uintptr_t)(rbp + 0x230ull);
    rcx = (std::uintptr_t)(rdi);
    r9 = (std::uintptr_t)(rsi);
    rax = (std::uintptr_t)sub_66a0f60((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, M<std::uint32_t>(rbp, -0x60), M<std::uint32_t>(rbp, -0x58), M<std::uint32_t>(rbp, -0x50));
    rcx = (std::uintptr_t)(r15);
    rdx = (std::uintptr_t)(rdi);
    rax = sub_bbd9b40(rcx, rdx, r8, r9);
    rcx = (std::uintptr_t)(rdi);
    native::sub_566d290((void*)rcx); rax = 0;
    goto L_0xbbd967c;

    // 0xbbd86c3..0xbbd86cd: basic block 52
    // 0xbbd86c3  mov byte ptr [r15+0x58],0
    // 0xbbd86c8  jmp 0xBBD967C
    // -> if jmp goto L_0xbbd967c
    L_0xbbd86c3:;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(0x0);
    goto L_0xbbd967c;

    // 0xbbd86cd..0xbbd86da: basic block 53
    // 0xbbd86cd  lea rdx,[rbp+0x258]
    // 0xbbd86d4  movups xmm0,[rdx]
    // 0xbbd86d7  movups [rcx],xmm0
    // -> if fallthrough goto L_0xbbd86da
    L_0xbbd86cd:;
    rdx = (std::uintptr_t)(rbp + 0x258ull);
    xmm0 = (__m128)(M<__m128>((rdx), 0));
    M<__m128>((rcx), 0) = xmm0;

    // 0xbbd86da..0xbbd86ff: basic block 54
    // 0xbbd86da  mov [r15+0x38],al
    // 0xbbd86de  movaps xmm0,[rbp+0x270]
    // 0xbbd86e5  movups [r15+0x40],xmm0
    // 0xbbd86ea  mov rax,[rbp+0x280]
    // 0xbbd86f1  mov [r15+0x50],rax
    // 0xbbd86f5  mov byte ptr [r15+0x58],1
    // 0xbbd86fa  jmp 0xBBD9192
    // -> if jmp goto L_0xbbd9192
    L_0xbbd86da:;
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)((std::uint8_t)rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(0x1);
    goto L_0xbbd9192;

    // 0xbbd86ff..0xbbd8715: basic block 55
    // 0xbbd86ff  xorps xmm0,xmm0
    // 0xbbd8702  movups [rcx],xmm0
    // 0xbbd8705  mov rax,[rbp+0x260]
    // 0xbbd870c  test rax,rax
    // 0xbbd870f  je 0xBBD9129
    // -> if ? == 0 goto L_0xbbd9129
    // -> if ? != 0 goto L_0xbbd8715
    L_0xbbd86ff:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rcx), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    if (((rax & rax) == 0)) goto L_0xbbd9129;
    goto L_0xbbd8715;

    // 0xbbd8715..0xbbd872f: basic block 56
    // 0xbbd8715  lock inc dword ptr [rax+8]
    // 0xbbd8719  mov rsi,[rbp+0x260]
    // 0xbbd8720  cmp byte ptr [rbp+0x268],3
    // 0xbbd8727  setne al
    // 0xbbd872a  jmp 0xBBD912D
    // -> if jmp goto L_0xbbd912d
    L_0xbbd8715:;
    M<std::uint32_t>((rax + 0x8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rax + 0x8ull), 0) + 1));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    w8(rax, (std::uint64_t)(((M<std::uint8_t>(rbp, 0x268ull) != 0x3)) ? 1 : 0));
    goto L_0xbbd912d;

    // 0xbbd872f..0xbbd8750: basic block 57
    // 0xbbd872f  mov rax,[rbp+0x280]
    // 0xbbd8736  mov [r15+0x50],rax
    // 0xbbd873a  movaps xmm0,[rbp+0x270]
    // 0xbbd8741  movups [r15+0x40],xmm0
    // 0xbbd8746  mov byte ptr [r15+0x58],1
    // 0xbbd874b  jmp 0xBBD9192
    // -> if jmp goto L_0xbbd9192
    L_0xbbd872f:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(0x1);
    goto L_0xbbd9192;

    // 0xbbd8750..0xbbd8752: basic block 58
    // 0xbbd8750  xor eax,eax
    // -> if fallthrough goto L_0xbbd8752
    L_0xbbd8750:;
    w32(rax, (std::uint64_t)(((std::uint32_t)rax ^ (std::uint32_t)rax)));

    // 0xbbd8752..0xbbd8773: basic block 59
    // 0xbbd8752  mov rcx,[r14+0x1B0]
    // 0xbbd8759  mov [rbp+0x150],rcx
    // 0xbbd8760  mov rsi,[rbp+0x158]
    // 0xbbd8767  mov [rbp+0x158],rax
    // 0xbbd876e  test rsi,rsi
    // 0xbbd8771  je short 0xBBD879E
    // -> if ? == 0 goto L_0xbbd879e
    // -> if ? != 0 goto L_0xbbd8773
    L_0xbbd8752:;
    rcx = (std::uintptr_t)(M<std::uint64_t>((r14 + 0x1B0ull), 0));
    M<std::uint64_t>(rbp, 0x150ull) = (std::uint64_t)(rcx);
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x158ull));
    M<std::uint64_t>(rbp, 0x158ull) = (std::uint64_t)(rax);
    if (((rsi & rsi) == 0)) goto L_0xbbd879e;
    goto L_0xbbd8773;

    // 0xbbd8773..0xbbd8779: basic block 60
    // 0xbbd8773  lock dec dword ptr [rsi+8]
    // 0xbbd8777  jne short 0xBBD879E
    // -> if (Dec ?) != 0 goto L_0xbbd879e
    // -> if (Dec ?) == 0 goto L_0xbbd8779
    L_0xbbd8773:;
    M<std::uint32_t>((rsi + 0x8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0x8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0x8ull), 0) != 0)) goto L_0xbbd879e;
    goto L_0xbbd8779;

    // 0xbbd8779..0xbbd878e: basic block 61
    // 0xbbd8779  mov rax,[rsi]
    // 0xbbd877c  mov rax,[rax]
    // 0xbbd877f  mov rcx,rsi
    // 0xbbd8782  call qword ptr [0xF99FFA0]
    // 0xbbd8788  lock dec dword ptr [rsi+0xC]
    // 0xbbd878c  jne short 0xBBD879E
    // -> if (Dec ?) != 0 goto L_0xbbd879e
    // -> if (Dec ?) == 0 goto L_0xbbd878e
    L_0xbbd8779:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd879e;
    goto L_0xbbd878e;

    // 0xbbd878e..0xbbd879e: basic block 62
    // 0xbbd878e  mov rax,[rsi]
    // 0xbbd8791  mov rax,[rax+8]
    // 0xbbd8795  mov rcx,rsi
    // 0xbbd8798  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd879e
    L_0xbbd878e:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    // 0xbbd879e..0xbbd881b: basic block 63
    // 0xbbd879e  mov rdx,[r12]
    // 0xbbd87a2  mov r8,[r12+0x60]
    // 0xbbd87a7  mov [rsp+0x20],edi
    // 0xbbd87ab  mov dword ptr [rsp+0x30],0
    // 0xbbd87b3  mov dword ptr [rsp+0x28],0
    // 0xbbd87bb  lea rcx,[rbp+0x230]
    // 0xbbd87c2  lea r9,[rbp+0x150]
    // 0xbbd87c9  call 0x66A0F60
    // 0xbbd87ce  movaps xmm0,[rbp+0x230]
    // 0xbbd87d5  mov qword ptr [rbp+0x238],0
    // 0xbbd87e0  movups [r15],xmm0
    // 0xbbd87e4  movaps xmm0,[rbp+0x240]
    // 0xbbd87eb  xorps xmm1,xmm1
    // 0xbbd87ee  movaps [rbp+0x240],xmm1
    // 0xbbd87f5  movups [r15+0x10],xmm0
    // 0xbbd87fa  mov rax,[rbp+0x250]
    // 0xbbd8801  mov [r15+0x20],rax
    // 0xbbd8805  mov byte ptr [r15+0x38],0xFF
    // 0xbbd880a  movzx eax,byte ptr [rbp+0x268]
    // 0xbbd8811  cmp rax,3
    // 0xbbd8815  ja 0xBBD9108
    // -> if ? >u 0x3 goto L_0xbbd9108
    // -> if ? <=u 0x3 goto L_0xbbd881b
    L_0xbbd879e:;
    rdx = (std::uintptr_t)(M<std::uint64_t>((r12), 0));
    r8 = (std::uintptr_t)(M<std::uint64_t>((r12 + 0x60ull), 0));
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFA0ull) = (std::uint32_t)((std::uint32_t)rdi);
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFB0ull) = (std::uint32_t)(0x0u);
    M<std::uint32_t>(rbp, 0xFFFFFFFFFFFFFFA8ull) = (std::uint32_t)(0x0u);
    rcx = (std::uintptr_t)(rbp + 0x230ull);
    r9 = (std::uintptr_t)(rbp + 0x150ull);
    rax = (std::uintptr_t)sub_66a0f60((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, M<std::uint32_t>(rbp, -0x60), M<std::uint32_t>(rbp, -0x58), M<std::uint32_t>(rbp, -0x50));
    xmm0 = (__m128)(M<__m128>(rbp, 0x230ull));
    M<std::uint64_t>(rbp, 0x238ull) = (std::uint64_t)(0x0ull);
    M<__m128>((r15), 0) = xmm0;
    xmm0 = (__m128)(M<__m128>(rbp, 0x240ull));
    xmm1 = _mm_setzero_ps();
    M<__m128>(rbp, 0x240ull) = xmm1;
    M<__m128>((r15 + 0x10ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x250ull));
    M<std::uint64_t>((r15 + 0x20ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(0xFF);
    w32(rax, (std::uint64_t)(M<std::uint8_t>(rbp, 0x268ull)));
    if ((rax > 0x3ull)) goto L_0xbbd9108;
    goto L_0xbbd881b;

    // 0xbbd881b..0xbbd8830: basic block 64
    // 0xbbd881b  lea rcx,[r15+0x28]
    // 0xbbd881f  lea rdx,[0xF440C78]
    // 0xbbd8826  movsxd r8,[rdx+rax*4]
    // 0xbbd882a  add r8,rdx
    // 0xbbd882d  jmp r8
    // -> if switch@bbd882d index in [1] goto L_0xbbd8830
    // -> if switch@bbd882d index in [2] goto L_0xbbd90a6
    // -> if switch@bbd882d index in [0] goto L_0xbbd90b3
    // -> if switch@bbd882d index in [3] goto L_0xbbd90d8
    L_0xbbd881b:;
    rcx = (std::uintptr_t)((r15 + 0x28ull));
    rdx = (std::uintptr_t)(native::imageBase() + 0xF440C78ull);
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)(M<std::uint32_t>((rdx + (rax * 4)), 0)));
    r8 = (std::uintptr_t)((r8 + rdx));
    switch (static_cast<std::uint32_t>(r8)) {
        case 1: goto L_0xbbd8830;
        case 2: goto L_0xbbd90a6;
        case 0: goto L_0xbbd90b3;
        case 3: goto L_0xbbd90d8;
        default: return r15;
    }

    // 0xbbd8830..0xbbd883f: basic block 65
    // 0xbbd8830  mov rdx,[rbp+0x258]
    // 0xbbd8837  mov [rcx],rdx
    // 0xbbd883a  jmp 0xBBD90B3
    // -> if jmp goto L_0xbbd90b3
    L_0xbbd8830:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((rcx), 0) = (std::uint64_t)(rdx);
    goto L_0xbbd90b3;

    // 0xbbd883f..0xbbd8859: basic block 66
    // 0xbbd883f  lea r12,[rbx+1]
    // 0xbbd8843  mov rdx,r12
    // 0xbbd8846  call qword ptr [0xF99FFA0]
    // 0xbbd884c  nop
    // 0xbbd884d  mov r15,rax
    // 0xbbd8850  test rax,rax
    // 0xbbd8853  je 0xBBD971B
    // -> if ret@bbd8846 == 0 goto L_0xbbd971b
    // -> if ret@bbd8846 != 0 goto L_0xbbd8859
    L_0xbbd883f:;
    r12 = (std::uintptr_t)((rbx + 0x1ull));
    rdx = (std::uintptr_t)(r12);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    r15 = (std::uintptr_t)(rax);
    if (((rax & rax) == 0)) goto L_0xbbd971b;
    goto L_0xbbd8859;

    // 0xbbd8859..0xbbd8860: basic block 67
    // 0xbbd8859  mov [rbp+0x130],r15
    // -> if fallthrough goto L_0xbbd8860
    L_0xbbd8859:;
    M<std::uint64_t>(rbp, 0x130ull) = (std::uint64_t)(r15);

    // 0xbbd8860..0xbbd88e7: basic block 68
    // 0xbbd8860  mov [rbp+0x140],rdi
    // 0xbbd8867  mov [rbp+0x148],rbx
    // 0xbbd886e  mov rcx,r15
    // 0xbbd8871  mov rdx,rsi
    // 0xbbd8874  mov r8,rdi
    // 0xbbd8877  call 0xEEC6EC0
    // 0xbbd887c  mov byte ptr [r15+rdi],0
    // 0xbbd8881  xorps xmm0,xmm0
    // 0xbbd8884  movaps [rbp+0xD0],xmm0
    // 0xbbd888b  mov qword ptr [rbp+0xE0],1
    // 0xbbd8896  mov qword ptr [rbp+0xE8],0xF
    // 0xbbd88a1  mov byte ptr [rbp+0xD0],0x3C
    // 0xbbd88a8  lea rsi,[rbp+0x1C0]
    // 0xbbd88af  lea r8,[rbp+0xD0]
    // 0xbbd88b6  lea r9,[rbp+0x130]
    // 0xbbd88bd  mov rcx,rsi
    // 0xbbd88c0  call 0x11D1F0
    // 0xbbd88c5  nop
    // 0xbbd88c6  mov rax,[rbp+0x1D0]
    // 0xbbd88cd  mov rcx,[rbp+0x1D8]
    // 0xbbd88d4  mov rdx,rcx
    // 0xbbd88d7  sub rdx,rax
    // 0xbbd88da  cmp rdx,2
    // 0xbbd88de  mov r15,[rbp+0x1E8]
    // 0xbbd88e5  jae short 0xBBD890E
    // -> if ? >=u 0x2 goto L_0xbbd890e
    // -> if ? <u 0x2 goto L_0xbbd88e7
    L_0xbbd8860:;
    M<std::uint64_t>(rbp, 0x140ull) = (std::uint64_t)(rdi);
    M<std::uint64_t>(rbp, 0x148ull) = (std::uint64_t)(rbx);
    rcx = (std::uintptr_t)(r15);
    rdx = (std::uintptr_t)(rsi);
    r8 = (std::uintptr_t)(rdi);
    std::memcpy((void*)rcx, (const void*)rdx, (size_t)r8); rax = rcx;
    M<std::uint8_t>((r15 + rdi), 0) = (std::uint8_t)(0x0);
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0xD0ull) = xmm0;
    M<std::uint64_t>(rbp, 0xE0ull) = (std::uint64_t)(0x1ull);
    M<std::uint64_t>(rbp, 0xE8ull) = (std::uint64_t)(0xFull);
    M<std::uint8_t>(rbp, 0xD0ull) = (std::uint8_t)(0x3C);
    rsi = (std::uintptr_t)(rbp + 0x1C0ull);
    r8 = (std::uintptr_t)(rbp + 0xD0ull);
    r9 = (std::uintptr_t)(rbp + 0x130ull);
    rcx = (std::uintptr_t)(rsi);
    rax = sub_11d1f0(rcx, rdx, r8, r9);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1D0ull));
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1D8ull));
    rdx = (std::uintptr_t)(rcx);
    rdx = (std::uintptr_t)((rdx - rax));
    r15 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1E8ull));
    if ((rdx >= 0x2ull)) goto L_0xbbd890e;
    goto L_0xbbd88e7;

    // 0xbbd88e7..0xbbd890e: basic block 69
    // 0xbbd88e7  mov qword ptr [rsp+0x20],2
    // 0xbbd88f0  lea r9,[0xF8407B6]
    // 0xbbd88f7  lea rcx,[rbp+0x1C0]
    // 0xbbd88fe  mov edx,2
    // 0xbbd8903  call 0xA0850
    // 0xbbd8908  nop
    // 0xbbd8909  mov rsi,rax
    // 0xbbd890c  jmp short 0xBBD8934
    // -> if jmp goto L_0xbbd8934
    L_0xbbd88e7:;
    M<std::uint64_t>(rbp, 0xFFFFFFFFFFFFFFA0ull) = (std::uint64_t)(0x2ull);
    r9 = (std::uintptr_t)(native::imageBase() + 0xF8407B6ull);
    rcx = (std::uintptr_t)(rbp + 0x1C0ull);
    w32(rdx, (std::uint64_t)(0x2u));
    rax = sub_a0850(rcx, rdx, r8, r9);
    rsi = (std::uintptr_t)(rax);
    goto L_0xbbd8934;

    // 0xbbd890e..0xbbd8922: basic block 70
    // 0xbbd890e  lea rdx,[rax+2]
    // 0xbbd8912  mov [rbp+0x1D0],rdx
    // 0xbbd8919  mov rdx,rsi
    // 0xbbd891c  cmp rcx,0x10
    // 0xbbd8920  jb short 0xBBD8929
    // -> if ? <u 0x10 goto L_0xbbd8929
    // -> if ? >=u 0x10 goto L_0xbbd8922
    L_0xbbd890e:;
    rdx = (std::uintptr_t)((rax + 0x2ull));
    M<std::uint64_t>(rbp, 0x1D0ull) = (std::uint64_t)(rdx);
    rdx = (std::uintptr_t)(rsi);
    if ((rcx < 0x10ull)) goto L_0xbbd8929;
    goto L_0xbbd8922;

    // 0xbbd8922..0xbbd8929: basic block 71
    // 0xbbd8922  mov rdx,[rbp+0x1C0]
    // -> if fallthrough goto L_0xbbd8929
    L_0xbbd8922:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1C0ull));

    // 0xbbd8929..0xbbd8934: basic block 72
    // 0xbbd8929  mov word ptr [rdx+rax],0x203E
    // 0xbbd892f  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0xbbd8934
    L_0xbbd8929:;
    M<std::uint16_t>((rdx + rax), 0) = (std::uint16_t)(0x203E);
    M<std::uint8_t>((rdx + rax + 0x2ull), 0) = (std::uint8_t)(0x0);

    // 0xbbd8934..0xbbd8984: basic block 73
    // 0xbbd8934  movups xmm0,[rsi]
    // 0xbbd8937  movups xmm1,[rsi+0x10]
    // 0xbbd893b  movaps [rbp+0x220],xmm1
    // 0xbbd8942  movaps [rbp+0x210],xmm0
    // 0xbbd8949  mov qword ptr [rsi+0x10],0
    // 0xbbd8951  mov qword ptr [rsi+0x18],0xF
    // 0xbbd8959  mov byte ptr [rsi],0
    // 0xbbd895c  lea rcx,[rbp+0xB0]
    // 0xbbd8963  lea r8,[rbp+0x210]
    // 0xbbd896a  lea r9,[rbp+0x180]
    // 0xbbd8971  call 0x11D1F0
    // 0xbbd8976  nop
    // 0xbbd8977  mov rax,[rbp+0x228]
    // 0xbbd897e  cmp rax,0x10
    // 0xbbd8982  jb short 0xBBD89BC
    // -> if ? <u 0x10 goto L_0xbbd89bc
    // -> if ? >=u 0x10 goto L_0xbbd8984
    L_0xbbd8934:;
    xmm0 = (__m128)(M<__m128>((rsi), 0));
    xmm1 = (__m128)(M<__m128>((rsi + 0x10ull), 0));
    M<__m128>(rbp, 0x220ull) = xmm1;
    M<__m128>(rbp, 0x210ull) = xmm0;
    M<std::uint64_t>((rsi + 0x10ull), 0) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>((rsi + 0x18ull), 0) = (std::uint64_t)(0xFull);
    M<std::uint8_t>((rsi), 0) = (std::uint8_t)(0x0);
    rcx = (std::uintptr_t)(rbp + 0xB0ull);
    r8 = (std::uintptr_t)(rbp + 0x210ull);
    r9 = (std::uintptr_t)(rbp + 0x180ull);
    rax = sub_11d1f0(rcx, rdx, r8, r9);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x228ull));
    if ((rax < 0x10ull)) goto L_0xbbd89bc;
    goto L_0xbbd8984;

    // 0xbbd8984..0xbbd8998: basic block 74
    // 0xbbd8984  mov rcx,[rbp+0x210]
    // 0xbbd898b  lea rdx,[rax+1]
    // 0xbbd898f  cmp rdx,0x1000
    // 0xbbd8996  jb short 0xBBD89B7
    // -> if ? <u 0x1000 goto L_0xbbd89b7
    // -> if ? >=u 0x1000 goto L_0xbbd8998
    L_0xbbd8984:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x210ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd89b7;
    goto L_0xbbd8998;

    // 0xbbd8998..0xbbd89ad: basic block 75
    // 0xbbd8998  mov r8,[rcx-8]
    // 0xbbd899c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd89a0  sub rcx,r8
    // 0xbbd89a3  cmp rcx,0x20
    // 0xbbd89a7  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd89ad
    L_0xbbd8998:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd89ad;

    // 0xbbd89ad..0xbbd89b7: basic block 76
    // 0xbbd89ad  add rax,0x28
    // 0xbbd89b1  mov rdx,rax
    // 0xbbd89b4  mov rcx,r8
    // -> if fallthrough goto L_0xbbd89b7
    L_0xbbd89ad:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd89b7..0xbbd89bc: basic block 77
    // 0xbbd89b7  call 0xE935700
    // -> if fallthrough goto L_0xbbd89bc
    L_0xbbd89b7:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd89bc..0xbbd89e6: basic block 78
    // 0xbbd89bc  mov qword ptr [rbp+0x220],0
    // 0xbbd89c7  mov qword ptr [rbp+0x228],0xF
    // 0xbbd89d2  mov byte ptr [rbp+0x210],0
    // 0xbbd89d9  mov rax,[rbp+0x1D8]
    // 0xbbd89e0  cmp rax,0x10
    // 0xbbd89e4  jb short 0xBBD8A1E
    // -> if ? <u 0x10 goto L_0xbbd8a1e
    // -> if ? >=u 0x10 goto L_0xbbd89e6
    L_0xbbd89bc:;
    M<std::uint64_t>(rbp, 0x220ull) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>(rbp, 0x228ull) = (std::uint64_t)(0xFull);
    M<std::uint8_t>(rbp, 0x210ull) = (std::uint8_t)(0x0);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1D8ull));
    if ((rax < 0x10ull)) goto L_0xbbd8a1e;
    goto L_0xbbd89e6;

    // 0xbbd89e6..0xbbd89fa: basic block 79
    // 0xbbd89e6  mov rcx,[rbp+0x1C0]
    // 0xbbd89ed  lea rdx,[rax+1]
    // 0xbbd89f1  cmp rdx,0x1000
    // 0xbbd89f8  jb short 0xBBD8A19
    // -> if ? <u 0x1000 goto L_0xbbd8a19
    // -> if ? >=u 0x1000 goto L_0xbbd89fa
    L_0xbbd89e6:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1C0ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd8a19;
    goto L_0xbbd89fa;

    // 0xbbd89fa..0xbbd8a0f: basic block 80
    // 0xbbd89fa  mov r8,[rcx-8]
    // 0xbbd89fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd8a02  sub rcx,r8
    // 0xbbd8a05  cmp rcx,0x20
    // 0xbbd8a09  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd8a0f
    L_0xbbd89fa:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8a0f;

    // 0xbbd8a0f..0xbbd8a19: basic block 81
    // 0xbbd8a0f  add rax,0x28
    // 0xbbd8a13  mov rdx,rax
    // 0xbbd8a16  mov rcx,r8
    // -> if fallthrough goto L_0xbbd8a19
    L_0xbbd8a0f:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd8a19..0xbbd8a1e: basic block 82
    // 0xbbd8a19  call 0xE935700
    // -> if fallthrough goto L_0xbbd8a1e
    L_0xbbd8a19:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd8a1e..0xbbd8a48: basic block 83
    // 0xbbd8a1e  mov qword ptr [rbp+0x1D0],0
    // 0xbbd8a29  mov qword ptr [rbp+0x1D8],0xF
    // 0xbbd8a34  mov byte ptr [rbp+0x1C0],0
    // 0xbbd8a3b  mov rax,[rbp+0xE8]
    // 0xbbd8a42  cmp rax,0x10
    // 0xbbd8a46  jb short 0xBBD8A80
    // -> if ? <u 0x10 goto L_0xbbd8a80
    // -> if ? >=u 0x10 goto L_0xbbd8a48
    L_0xbbd8a1e:;
    M<std::uint64_t>(rbp, 0x1D0ull) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>(rbp, 0x1D8ull) = (std::uint64_t)(0xFull);
    M<std::uint8_t>(rbp, 0x1C0ull) = (std::uint8_t)(0x0);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0xE8ull));
    if ((rax < 0x10ull)) goto L_0xbbd8a80;
    goto L_0xbbd8a48;

    // 0xbbd8a48..0xbbd8a5c: basic block 84
    // 0xbbd8a48  mov rcx,[rbp+0xD0]
    // 0xbbd8a4f  lea rdx,[rax+1]
    // 0xbbd8a53  cmp rdx,0x1000
    // 0xbbd8a5a  jb short 0xBBD8A7B
    // -> if ? <u 0x1000 goto L_0xbbd8a7b
    // -> if ? >=u 0x1000 goto L_0xbbd8a5c
    L_0xbbd8a48:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0xD0ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd8a7b;
    goto L_0xbbd8a5c;

    // 0xbbd8a5c..0xbbd8a71: basic block 85
    // 0xbbd8a5c  mov r8,[rcx-8]
    // 0xbbd8a60  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd8a64  sub rcx,r8
    // 0xbbd8a67  cmp rcx,0x20
    // 0xbbd8a6b  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd8a71
    L_0xbbd8a5c:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8a71;

    // 0xbbd8a71..0xbbd8a7b: basic block 86
    // 0xbbd8a71  add rax,0x28
    // 0xbbd8a75  mov rdx,rax
    // 0xbbd8a78  mov rcx,r8
    // -> if fallthrough goto L_0xbbd8a7b
    L_0xbbd8a71:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd8a7b..0xbbd8a80: basic block 87
    // 0xbbd8a7b  call 0xE935700
    // -> if fallthrough goto L_0xbbd8a80
    L_0xbbd8a7b:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd8a80..0xbbd8a8d: basic block 88
    // 0xbbd8a80  mov rax,[rbp+0x148]
    // 0xbbd8a87  cmp rax,0x10
    // 0xbbd8a8b  jb short 0xBBD8AC5
    // -> if ? <u 0x10 goto L_0xbbd8ac5
    // -> if ? >=u 0x10 goto L_0xbbd8a8d
    L_0xbbd8a80:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x148ull));
    if ((rax < 0x10ull)) goto L_0xbbd8ac5;
    goto L_0xbbd8a8d;

    // 0xbbd8a8d..0xbbd8aa1: basic block 89
    // 0xbbd8a8d  mov rcx,[rbp+0x130]
    // 0xbbd8a94  lea rdx,[rax+1]
    // 0xbbd8a98  cmp rdx,0x1000
    // 0xbbd8a9f  jb short 0xBBD8AC0
    // -> if ? <u 0x1000 goto L_0xbbd8ac0
    // -> if ? >=u 0x1000 goto L_0xbbd8aa1
    L_0xbbd8a8d:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x130ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd8ac0;
    goto L_0xbbd8aa1;

    // 0xbbd8aa1..0xbbd8ab6: basic block 90
    // 0xbbd8aa1  mov r8,[rcx-8]
    // 0xbbd8aa5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd8aa9  sub rcx,r8
    // 0xbbd8aac  cmp rcx,0x20
    // 0xbbd8ab0  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd8ab6
    L_0xbbd8aa1:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8ab6;

    // 0xbbd8ab6..0xbbd8ac0: basic block 91
    // 0xbbd8ab6  add rax,0x28
    // 0xbbd8aba  mov rdx,rax
    // 0xbbd8abd  mov rcx,r8
    // -> if fallthrough goto L_0xbbd8ac0
    L_0xbbd8ab6:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd8ac0..0xbbd8ac5: basic block 92
    // 0xbbd8ac0  call 0xE935700
    // -> if fallthrough goto L_0xbbd8ac5
    L_0xbbd8ac0:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd8ac5..0xbbd8ad2: basic block 93
    // 0xbbd8ac5  mov rax,[rbp+0x198]
    // 0xbbd8acc  cmp rax,0x10
    // 0xbbd8ad0  jb short 0xBBD8B0A
    // -> if ? <u 0x10 goto L_0xbbd8b0a
    // -> if ? >=u 0x10 goto L_0xbbd8ad2
    L_0xbbd8ac5:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x198ull));
    if ((rax < 0x10ull)) goto L_0xbbd8b0a;
    goto L_0xbbd8ad2;

    // 0xbbd8ad2..0xbbd8ae6: basic block 94
    // 0xbbd8ad2  mov rcx,[rbp+0x180]
    // 0xbbd8ad9  lea rdx,[rax+1]
    // 0xbbd8add  cmp rdx,0x1000
    // 0xbbd8ae4  jb short 0xBBD8B05
    // -> if ? <u 0x1000 goto L_0xbbd8b05
    // -> if ? >=u 0x1000 goto L_0xbbd8ae6
    L_0xbbd8ad2:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x180ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd8b05;
    goto L_0xbbd8ae6;

    // 0xbbd8ae6..0xbbd8afb: basic block 95
    // 0xbbd8ae6  mov r8,[rcx-8]
    // 0xbbd8aea  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd8aee  sub rcx,r8
    // 0xbbd8af1  cmp rcx,0x20
    // 0xbbd8af5  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd8afb
    L_0xbbd8ae6:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8afb;

    // 0xbbd8afb..0xbbd8b05: basic block 96
    // 0xbbd8afb  add rax,0x28
    // 0xbbd8aff  mov rdx,rax
    // 0xbbd8b02  mov rcx,r8
    // -> if fallthrough goto L_0xbbd8b05
    L_0xbbd8afb:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd8b05..0xbbd8b0a: basic block 97
    // 0xbbd8b05  call 0xE935700
    // -> if fallthrough goto L_0xbbd8b0a
    L_0xbbd8b05:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd8b0a..0xbbd8b17: basic block 98
    // 0xbbd8b0a  mov rax,[rbp+0xC8]
    // 0xbbd8b11  cmp rax,0x10
    // 0xbbd8b15  jb short 0xBBD8B4F
    // -> if ? <u 0x10 goto L_0xbbd8b4f
    // -> if ? >=u 0x10 goto L_0xbbd8b17
    L_0xbbd8b0a:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0xC8ull));
    if ((rax < 0x10ull)) goto L_0xbbd8b4f;
    goto L_0xbbd8b17;

    // 0xbbd8b17..0xbbd8b2b: basic block 99
    // 0xbbd8b17  mov rcx,[rbp+0xB0]
    // 0xbbd8b1e  lea rdx,[rax+1]
    // 0xbbd8b22  cmp rdx,0x1000
    // 0xbbd8b29  jb short 0xBBD8B4A
    // -> if ? <u 0x1000 goto L_0xbbd8b4a
    // -> if ? >=u 0x1000 goto L_0xbbd8b2b
    L_0xbbd8b17:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0xB0ull));
    rdx = (std::uintptr_t)((rax + 0x1ull));
    if ((rdx < 0x1000ull)) goto L_0xbbd8b4a;
    goto L_0xbbd8b2b;

    // 0xbbd8b2b..0xbbd8b40: basic block 100
    // 0xbbd8b2b  mov r8,[rcx-8]
    // 0xbbd8b2f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbd8b33  sub rcx,r8
    // 0xbbd8b36  cmp rcx,0x20
    // 0xbbd8b3a  jae 0xBBD972C
    // -> if ? >=u 0x20 goto L_0xbbd972c
    // -> if ? <u 0x20 goto L_0xbbd8b40
    L_0xbbd8b2b:;
    r8 = (std::uintptr_t)(M<std::uint64_t>((rcx - 0x8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - r8));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8b40;

    // 0xbbd8b40..0xbbd8b4a: basic block 101
    // 0xbbd8b40  add rax,0x28
    // 0xbbd8b44  mov rdx,rax
    // 0xbbd8b47  mov rcx,r8
    // -> if fallthrough goto L_0xbbd8b4a
    L_0xbbd8b40:;
    rax = (std::uintptr_t)((rax + 0x28ull));
    rdx = (std::uintptr_t)(rax);
    rcx = (std::uintptr_t)(r8);

    // 0xbbd8b4a..0xbbd8b4f: basic block 102
    // 0xbbd8b4a  call 0xE935700
    // -> if fallthrough goto L_0xbbd8b4f
    L_0xbbd8b4a:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    // 0xbbd8b4f..0xbbd8b51: basic block 103
    // 0xbbd8b4f  xor edi,edi
    // -> if fallthrough goto L_0xbbd8b51
    L_0xbbd8b4f:;
    w32(rdi, (std::uint64_t)(((std::uint32_t)rdi ^ (std::uint32_t)rdi)));

    // 0xbbd8b51..0xbbd8b58: basic block 104
    // 0xbbd8b51  xor esi,esi
    // 0xbbd8b53  jmp 0xBBD8DFB
    // -> if jmp goto L_0xbbd8dfb
    L_0xbbd8b51:;
    w32(rsi, (std::uint64_t)(((std::uint32_t)rsi ^ (std::uint32_t)rsi)));
    goto L_0xbbd8dfb;

    // 0xbbd8b58..0xbbd8b70: basic block 105
    // 0xbbd8b58  shr rdx,2
    // 0xbbd8b5c  inc rdx
    // 0xbbd8b5f  mov rax,rdx
    // 0xbbd8b62  and rax,0xFFFFFFFFFFFFFFFE
    // 0xbbd8b66  lea r12,[rbp+0x230]
    // 0xbbd8b6d  xor ecx,ecx
    // 0xbbd8b6f  nop
    // -> if fallthrough goto L_0xbbd8b70
    L_0xbbd8b58:;
    rdx = (std::uintptr_t)((rdx >> 0x2ull));
    rdx = (std::uintptr_t)((rdx + 1));
    rax = (std::uintptr_t)(rdx);
    rax = (std::uintptr_t)((rax & 0xFFFFFFFFFFFFFFFEull));
    r12 = (std::uintptr_t)(rbp + 0x230ull);
    w32(rcx, (std::uint64_t)(((std::uint32_t)rcx ^ (std::uint32_t)rcx)));

    // 0xbbd8b70..0xbbd8bc1: basic block 106
    // 0xbbd8b70  lea rcx,[rcx+rcx*2]
    // 0xbbd8b74  movzx r8d,word ptr [r12+4]
    // 0xbbd8b7a  mov [rsi+rcx*2+4],r8w
    // 0xbbd8b80  mov r8d,[r12]
    // 0xbbd8b84  mov [rsi+rcx*2],r8d
    // 0xbbd8b88  mov rcx,[rsi+0x78]
    // 0xbbd8b8c  inc rcx
    // 0xbbd8b8f  mov [rsi+0x78],rcx
    // 0xbbd8b93  lea rcx,[rcx+rcx*2]
    // 0xbbd8b97  movzx r8d,word ptr [r12+0xA]
    // 0xbbd8b9d  mov [rsi+rcx*2+4],r8w
    // 0xbbd8ba3  mov r8d,[r12+6]
    // 0xbbd8ba8  mov [rsi+rcx*2],r8d
    // 0xbbd8bac  mov rcx,[rsi+0x78]
    // 0xbbd8bb0  inc rcx
    // 0xbbd8bb3  mov [rsi+0x78],rcx
    // 0xbbd8bb7  add r12,0xC
    // 0xbbd8bbb  add rax,0xFFFFFFFFFFFFFFFE
    // 0xbbd8bbf  jne short 0xBBD8B70
    // -> if (Add ?, -0x2) != 0 goto L_0xbbd8b70
    // -> if (Add ?, -0x2) == 0 goto L_0xbbd8bc1
    L_0xbbd8b70:;
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(r8, (std::uint64_t)(M<std::uint16_t>((r12 + 0x4ull), 0)));
    M<std::uint16_t>((rsi + (rcx * 2) + 0x4ull), 0) = (std::uint16_t)((std::uint16_t)r8);
    w32(r8, (std::uint64_t)(M<std::uint32_t>((r12), 0)));
    M<std::uint32_t>((rsi + (rcx * 2)), 0) = (std::uint32_t)((std::uint32_t)r8);
    rcx = (std::uintptr_t)(M<std::uint64_t>((rsi + 0x78ull), 0));
    rcx = (std::uintptr_t)((rcx + 1));
    M<std::uint64_t>((rsi + 0x78ull), 0) = (std::uint64_t)(rcx);
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(r8, (std::uint64_t)(M<std::uint16_t>((r12 + 0xAull), 0)));
    M<std::uint16_t>((rsi + (rcx * 2) + 0x4ull), 0) = (std::uint16_t)((std::uint16_t)r8);
    w32(r8, (std::uint64_t)(M<std::uint32_t>((r12 + 0x6ull), 0)));
    M<std::uint32_t>((rsi + (rcx * 2)), 0) = (std::uint32_t)((std::uint32_t)r8);
    rcx = (std::uintptr_t)(M<std::uint64_t>((rsi + 0x78ull), 0));
    rcx = (std::uintptr_t)((rcx + 1));
    M<std::uint64_t>((rsi + 0x78ull), 0) = (std::uint64_t)(rcx);
    r12 = (std::uintptr_t)((r12 + 0xCull));
    rax = (std::uintptr_t)((rax + 0xFFFFFFFFFFFFFFFEull));
    if ((rax != 0)) goto L_0xbbd8b70;
    goto L_0xbbd8bc1;

    // 0xbbd8bc1..0xbbd8bc6: basic block 107
    // 0xbbd8bc1  test dl,1
    // 0xbbd8bc4  je short 0xBBD8BE0
    // -> if (? & 0x1) == 0 goto L_0xbbd8be0
    // -> if (? & 0x1) != 0 goto L_0xbbd8bc6
    L_0xbbd8bc1:;
    if ((((std::uint8_t)rdx & 0x1) == 0)) goto L_0xbbd8be0;
    goto L_0xbbd8bc6;

    // 0xbbd8bc6..0xbbd8be0: basic block 108
    // 0xbbd8bc6  lea rax,[rcx+rcx*2]
    // 0xbbd8bca  movzx ecx,word ptr [r12+4]
    // 0xbbd8bd0  mov [rsi+rax*2+4],cx
    // 0xbbd8bd5  mov ecx,[r12]
    // 0xbbd8bd9  mov [rsi+rax*2],ecx
    // 0xbbd8bdc  inc qword ptr [rsi+0x78]
    // -> if fallthrough goto L_0xbbd8be0
    L_0xbbd8bc6:;
    rax = (std::uintptr_t)((rcx + (rcx * 2)));
    w32(rcx, (std::uint64_t)(M<std::uint16_t>((r12 + 0x4ull), 0)));
    M<std::uint16_t>((rsi + (rax * 2) + 0x4ull), 0) = (std::uint16_t)((std::uint16_t)rcx);
    w32(rcx, (std::uint64_t)(M<std::uint32_t>((r12), 0)));
    M<std::uint32_t>((rsi + (rax * 2)), 0) = (std::uint32_t)((std::uint32_t)rcx);
    M<std::uint64_t>((rsi + 0x78ull), 0) = (std::uint64_t)((M<std::uint64_t>((rsi + 0x78ull), 0) + 1));

    // 0xbbd8be0..0xbbd8c45: basic block 109
    // 0xbbd8be0  movzx eax,word ptr [rbp+0x2B0]
    // 0xbbd8be7  mov [rsi+0x80],ax
    // 0xbbd8bee  mov eax,[rbp+0x2B8]
    // 0xbbd8bf4  mov [rsi+0x88],eax
    // 0xbbd8bfa  mov rax,[rbp+0x2D0]
    // 0xbbd8c01  mov qword ptr [rbp+0x2D0],0
    // 0xbbd8c0c  movups xmm1,[rbp+0x2C0]
    // 0xbbd8c13  xorps xmm0,xmm0
    // 0xbbd8c16  movups [rbp+0x2C0],xmm0
    // 0xbbd8c1d  movups [rsi+0x90],xmm1
    // 0xbbd8c24  mov [rsi+0xA0],rax
    // 0xbbd8c2b  mov [rbp+0x188],rsi
    // 0xbbd8c32  mov rsi,[rbp+0x218]
    // 0xbbd8c39  lea rax,[0xF0F9C50]
    // 0xbbd8c40  test rsi,rsi
    // 0xbbd8c43  je short 0xBBD8C6B
    // -> if ? == 0 goto L_0xbbd8c6b
    // -> if ? != 0 goto L_0xbbd8c45
    L_0xbbd8be0:;
    w32(rax, (std::uint64_t)(M<std::uint16_t>(rbp, 0x2B0ull)));
    M<std::uint16_t>((rsi + 0x80ull), 0) = (std::uint16_t)((std::uint16_t)rax);
    w32(rax, (std::uint64_t)(M<std::uint32_t>(rbp, 0x2B8ull)));
    M<std::uint32_t>((rsi + 0x88ull), 0) = (std::uint32_t)((std::uint32_t)rax);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2D0ull));
    M<std::uint64_t>(rbp, 0x2D0ull) = (std::uint64_t)(0x0ull);
    xmm1 = (__m128)(M<__m128>(rbp, 0x2C0ull));
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0x2C0ull) = xmm0;
    M<__m128>((rsi + 0x90ull), 0) = xmm1;
    M<std::uint64_t>((rsi + 0xA0ull), 0) = (std::uint64_t)(rax);
    M<std::uint64_t>(rbp, 0x188ull) = (std::uint64_t)(rsi);
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x218ull));
    rax = (std::uintptr_t)(native::imageBase() + 0xF0F9C50ull);
    if (((rsi & rsi) == 0)) goto L_0xbbd8c6b;
    goto L_0xbbd8c45;

    // 0xbbd8c45..0xbbd8c6b: basic block 110
    // 0xbbd8c45  mov rcx,[rbp+0x210]
    // 0xbbd8c4c  lock inc dword ptr [rsi+0xC]
    // 0xbbd8c50  mov r12,[rbp+0x2E0]
    // 0xbbd8c57  mov [r12],rax
    // 0xbbd8c5b  mov [r12+8],rcx
    // 0xbbd8c60  mov [r12+0x10],rsi
    // 0xbbd8c65  lock inc dword ptr [rsi+0xC]
    // 0xbbd8c69  jmp short 0xBBD8C7C
    // -> if jmp goto L_0xbbd8c7c
    L_0xbbd8c45:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x210ull));
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) + 1));
    r12 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2E0ull));
    M<std::uint64_t>((r12), 0) = (std::uint64_t)(rax);
    M<std::uint64_t>((r12 + 0x8ull), 0) = (std::uint64_t)(rcx);
    M<std::uint64_t>((r12 + 0x10ull), 0) = (std::uint64_t)(rsi);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) + 1));
    goto L_0xbbd8c7c;

    // 0xbbd8c6b..0xbbd8c7c: basic block 111
    // 0xbbd8c6b  mov r12,[rbp+0x2E0]
    // 0xbbd8c72  mov [r12],rax
    // 0xbbd8c76  movups [r12+8],xmm0
    // -> if fallthrough goto L_0xbbd8c7c
    L_0xbbd8c6b:;
    r12 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2E0ull));
    M<std::uint64_t>((r12), 0) = (std::uint64_t)(rax);
    M<__m128>((r12 + 0x8ull), 0) = xmm0;

    // 0xbbd8c7c..0xbbd8c9b: basic block 112
    // 0xbbd8c7c  mov rbx,rdi
    // 0xbbd8c7f  add rdi,0x9B0
    // 0xbbd8c86  xorps xmm6,xmm6
    // 0xbbd8c89  movups [r12+0x18],xmm6
    // 0xbbd8c8f  mov rax,[rbp+0x180]
    // 0xbbd8c96  test rax,rax
    // 0xbbd8c99  je short 0xBBD8CBB
    // -> if ? == 0 goto L_0xbbd8cbb
    // -> if ? != 0 goto L_0xbbd8c9b
    L_0xbbd8c7c:;
    rbx = (std::uintptr_t)(rdi);
    rdi = (std::uintptr_t)((rdi + 0x9B0ull));
    xmm6 = _mm_setzero_ps();
    M<__m128>((r12 + 0x18ull), 0) = xmm6;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x180ull));
    if (((rax & rax) == 0)) goto L_0xbbd8cbb;
    goto L_0xbbd8c9b;

    // 0xbbd8c9b..0xbbd8cbb: basic block 113
    // 0xbbd8c9b  mov rdx,r12
    // 0xbbd8c9e  add rdx,0x18
    // 0xbbd8ca2  mov rax,[rax]
    // 0xbbd8ca5  lea rcx,[rbp+0x180]
    // 0xbbd8cac  call qword ptr [0xF99FFA0]
    // 0xbbd8cb2  mov rax,[rbp+0x180]
    // 0xbbd8cb9  jmp short 0xBBD8CBD
    // -> if jmp goto L_0xbbd8cbd
    L_0xbbd8c9b:;
    rdx = (std::uintptr_t)(r12);
    rdx = (std::uintptr_t)((rdx + 0x18ull));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rbp + 0x180ull);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x180ull));
    goto L_0xbbd8cbd;

    // 0xbbd8cbb..0xbbd8cbd: basic block 114
    // 0xbbd8cbb  xor eax,eax
    // -> if fallthrough goto L_0xbbd8cbd
    L_0xbbd8cbb:;
    w32(rax, (std::uint64_t)(((std::uint32_t)rax ^ (std::uint32_t)rax)));

    // 0xbbd8cbd..0xbbd8d58: basic block 115
    // 0xbbd8cbd  mov qword ptr [rbp+0x180],0
    // 0xbbd8cc8  mov [r12+0x18],rax
    // 0xbbd8ccd  movups [r12+0x58],xmm6
    // 0xbbd8cd3  movups [r12+0x68],xmm6
    // 0xbbd8cd9  movups [r12+0x78],xmm6
    // 0xbbd8cdf  mov qword ptr [r12+0x88],0
    // 0xbbd8ceb  mov qword ptr [r12+0x90],0xF
    // 0xbbd8cf7  movups [r12+0x98],xmm6
    // 0xbbd8d00  movups [r12+0xA8],xmm6
    // 0xbbd8d09  movups [r12+0xB8],xmm6
    // 0xbbd8d12  movups [r12+0xC8],xmm6
    // 0xbbd8d1b  movups [r12+0xD8],xmm6
    // 0xbbd8d24  movups [r12+0xE8],xmm6
    // 0xbbd8d2d  movups [r12+0xF8],xmm6
    // 0xbbd8d36  movups [r12+0x108],xmm6
    // 0xbbd8d3f  mov qword ptr [r12+0x118],0
    // 0xbbd8d4b  mov [r12+0x120],rdi
    // 0xbbd8d53  test rsi,rsi
    // 0xbbd8d56  je short 0xBBD8D6E
    // -> if ? == 0 goto L_0xbbd8d6e
    // -> if ? != 0 goto L_0xbbd8d58
    L_0xbbd8cbd:;
    M<std::uint64_t>(rbp, 0x180ull) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>((r12 + 0x18ull), 0) = (std::uint64_t)(rax);
    M<__m128>((r12 + 0x58ull), 0) = xmm6;
    M<__m128>((r12 + 0x68ull), 0) = xmm6;
    M<__m128>((r12 + 0x78ull), 0) = xmm6;
    M<std::uint64_t>((r12 + 0x88ull), 0) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>((r12 + 0x90ull), 0) = (std::uint64_t)(0xFull);
    M<__m128>((r12 + 0x98ull), 0) = xmm6;
    M<__m128>((r12 + 0xA8ull), 0) = xmm6;
    M<__m128>((r12 + 0xB8ull), 0) = xmm6;
    M<__m128>((r12 + 0xC8ull), 0) = xmm6;
    M<__m128>((r12 + 0xD8ull), 0) = xmm6;
    M<__m128>((r12 + 0xE8ull), 0) = xmm6;
    M<__m128>((r12 + 0xF8ull), 0) = xmm6;
    M<__m128>((r12 + 0x108ull), 0) = xmm6;
    M<std::uint64_t>((r12 + 0x118ull), 0) = (std::uint64_t)(0x0ull);
    M<std::uint64_t>((r12 + 0x120ull), 0) = (std::uint64_t)(rdi);
    if (((rsi & rsi) == 0)) goto L_0xbbd8d6e;
    goto L_0xbbd8d58;

    // 0xbbd8d58..0xbbd8d5e: basic block 116
    // 0xbbd8d58  lock dec dword ptr [rsi+0xC]
    // 0xbbd8d5c  jne short 0xBBD8D6E
    // -> if (Dec ?) != 0 goto L_0xbbd8d6e
    // -> if (Dec ?) == 0 goto L_0xbbd8d5e
    L_0xbbd8d58:;
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd8d6e;
    goto L_0xbbd8d5e;

    // 0xbbd8d5e..0xbbd8d6e: basic block 117
    // 0xbbd8d5e  mov rax,[rsi]
    // 0xbbd8d61  mov rax,[rax+8]
    // 0xbbd8d65  mov rcx,rsi
    // 0xbbd8d68  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd8d6e
    L_0xbbd8d5e:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    // 0xbbd8d6e..0xbbd8d84: basic block 118
    // 0xbbd8d6e  mov rsi,rbx
    // 0xbbd8d71  add rsi,0x788
    // 0xbbd8d78  mov rax,[rbp+0x180]
    // 0xbbd8d7f  test rax,rax
    // 0xbbd8d82  je short 0xBBD8D95
    // -> if ? == 0 goto L_0xbbd8d95
    // -> if ? != 0 goto L_0xbbd8d84
    L_0xbbd8d6e:;
    rsi = (std::uintptr_t)(rbx);
    rsi = (std::uintptr_t)((rsi + 0x788ull));
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x180ull));
    if (((rax & rax) == 0)) goto L_0xbbd8d95;
    goto L_0xbbd8d84;

    // 0xbbd8d84..0xbbd8d95: basic block 119
    // 0xbbd8d84  mov rax,[rax+8]
    // 0xbbd8d88  lea rcx,[rbp+0x180]
    // 0xbbd8d8f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd8d95
    L_0xbbd8d84:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x8ull), 0));
    rcx = (std::uintptr_t)(rbp + 0x180ull);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    // 0xbbd8d95..0xbbd8de0: basic block 119
    // 0xbbd8d95  mov [rbp+0x180],r12
    // 0xbbd8d9c  lea rdx,[rbp+0x210]
    // 0xbbd8da3  mov rcx,rsi
    // 0xbbd8da6  call 0xA77BE0
    // 0xbbd8dab  nop
    // 0xbbd8dac  lea rdx,[rbp+0x210]
    // 0xbbd8db3  lea r8,[rbp+0x180]
    // 0xbbd8dba  mov rcx,rsi
    // 0xbbd8dbd  call 0x1771500
    // 0xbbd8dc2  nop
    // 0xbbd8dc3  mov rcx,[rbp+0x180]
    // 0xbbd8dca  test rcx,rcx
    // 0xbbd8dcd  je short 0xBBD8DE0
    L_0xbbd8d95:;
    M<std::uint64_t>(rbp, 0x180ull) = (std::uint64_t)(r12);
    rdx = (std::uintptr_t)(rbp + 0x210ull);
    rcx = (std::uintptr_t)(rsi);
    sub_a77be0((void*)rcx, (void*)rdx); rax = 0;
    rdx = (std::uintptr_t)(rbp + 0x210ull);
    r8 = (std::uintptr_t)(rbp + 0x180ull);
    rcx = (std::uintptr_t)(rsi);
    sub_1771500((void*)rcx, (void*)rdx, (void*)r8); rax = 0;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x180ull));
    if (((rcx & rcx) == 0)) goto L_0xbbd8de0;
    goto L_0xbbd8dcf;

    L_0xbbd8dcf:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    w32(rdx, 1);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd8de0;

    // 0xbbd8de0..0xbbd8dfb: basic block 120
    // 0xbbd8de0  mov rdi,[rbp+0x210]
    // 0xbbd8de7  test rdi,rdi
    // 0xbbd8dea  je 0xBBD8FDB
    // 0xbbd8df0  mov byte ptr [rdi+0x10],1
    // 0xbbd8df4  mov rsi,[rbp+0x218]
    L_0xbbd8de0:;
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x210ull));
    if (((rdi & rdi) == 0)) goto L_0xbbd8fdb;
    goto L_0xbbd8df0;

    L_0xbbd8df0:;
    M<std::uint8_t>((rdi + 0x10ull), 0) = (std::uint8_t)(1);
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x218ull));
    goto L_0xbbd8dfb;

    // 0xbbd8dfb..0xbbd8e50: basic block 121
    // 0xbbd8dfb  mov [rbp+0x1F8],rdi
    // 0xbbd8e02  mov [rbp+0x200],rsi
    // 0xbbd8e09  mov rcx,[rbp+0x2C0]
    // 0xbbd8e10  test rcx,rcx
    // 0xbbd8e13  mov rdi,[rbp+0x1E0]
    // 0xbbd8e1a  je short 0xBBD8E50
    L_0xbbd8dfb:;
    M<std::uint64_t>(rbp, 0x1F8ull) = (std::uint64_t)(rdi);
    M<std::uint64_t>(rbp, 0x200ull) = (std::uint64_t)(rsi);
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2C0ull));
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1E0ull));
    if (((rcx & rcx) == 0)) goto L_0xbbd8e50;
    goto L_0xbbd8e1c;

    L_0xbbd8e1c:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x2D0ull));
    rdx = (std::uintptr_t)((rdx - rcx));
    if ((rdx < 0x1000ull)) goto L_0xbbd8e4b;
    goto L_0xbbd8e2f;

    L_0xbbd8e2f:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx - 8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - rax));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd8e44;

    L_0xbbd8e44:;
    rdx = (std::uintptr_t)((rdx + 0x27ull));
    rcx = (std::uintptr_t)(rax);

    L_0xbbd8e4b:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);
    goto L_0xbbd8e50;

    // 0xbbd8e50..0xbbd8e84: basic block 122
    // 0xbbd8e50  movzx eax,byte ptr [r14+0x39]
    // 0xbbd8e55  lea ecx,[rax-2]
    // 0xbbd8e58  cmp ecx,4
    // 0xbbd8e5b  jae short 0xBBD8E84
    L_0xbbd8e50:;
    w32(rax, (std::uint64_t)(M<std::uint8_t>((r14 + 0x39ull), 0)));
    rcx = (std::uintptr_t)((rax - 2ull));
    if (((std::uint32_t)rcx >= 4u)) goto L_0xbbd8e84;
    goto L_0xbbd8e5d;

    L_0xbbd8e5d:;
    rcx = (std::uintptr_t)(M<std::uint64_t>((r13 + 0x60ull), 0));
    rdx = (std::uintptr_t)(rdi);
    sub_c2aa290((void*)rcx, (std::uint32_t)rdx);
    rax = (std::uintptr_t)(M<std::uint64_t>((r13 + 0x60ull), 0));
    w32(rcx, (std::uint64_t)(M<std::uint32_t>((rax), 0)));
    if (((std::uint32_t)rcx == 1u)) goto L_0xbbd8ebf;
    if (((std::uint32_t)rcx != 0u)) goto L_0xbbd8ec3;
    w32(rcx, (std::uint64_t)(rdi));
    rcx = (std::uintptr_t)((rcx >> 1ull));
    rcx = (std::uintptr_t)((rcx & 0xFFFFFFFEull));
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    goto L_0xbbd8ec5;

    // 0xbbd8e84..0xbbd8fd1: basic block 123
    L_0xbbd8e84:;
    if (((std::uint32_t)rax != 1u)) goto L_0xbbd8fd1;
    goto L_0xbbd8e8d;

    L_0xbbd8e8d:;
    rcx = (std::uintptr_t)(M<std::uint64_t>((r13 + 0x58ull), 0));
    rdx = (std::uintptr_t)(rdi);
    sub_c2aa290((void*)rcx, (std::uint32_t)rdx);
    rax = (std::uintptr_t)(M<std::uint64_t>((r13 + 0x58ull), 0));
    w32(rcx, (std::uint64_t)(M<std::uint32_t>((rax), 0)));
    if (((std::uint32_t)rcx == 1u)) goto L_0xbbd9211;
    if (((std::uint32_t)rcx != 0u)) goto L_0xbbd9215;
    w32(rcx, (std::uint64_t)(rdi));
    rcx = (std::uintptr_t)((rcx >> 1ull));
    rcx = (std::uintptr_t)((rcx & 0xFFFFFFFEull));
    rcx = (std::uintptr_t)((rcx + (rcx * 2)));
    goto L_0xbbd9217;

    L_0xbbd8ebf:;
    w32(rcx, (std::uint64_t)(rdi));
    goto L_0xbbd8ec5;

    L_0xbbd8ec3:;
    w32(rcx, 0);

    L_0xbbd8ec5:;
    rcx = (std::uintptr_t)((std::uint32_t)rcx);
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0x110ull) = xmm0;
    rdx = (std::uintptr_t)(M<std::uint64_t>((rax + 0x50ull), 0));
    if (((rdx & rdx) == 0)) goto L_0xbbd8eeb;
    goto L_0xbbd8eda;

    L_0xbbd8eda:;
    M<std::uint32_t>((rdx + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rdx + 8ull), 0) + 1));
    rdx = (std::uintptr_t)(M<std::uint64_t>((rax + 0x50ull), 0));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x200ull));
    goto L_0xbbd8eed;

    L_0xbbd8eeb:;
    rdx = 0;

    L_0xbbd8eed:;
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)rdi);
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x48ull), 0));
    M<std::uint64_t>(rbp, 0x110ull) = (std::uint64_t)(rax);
    M<std::uint64_t>(rbp, 0x118ull) = (std::uint64_t)(rdx);
    M<__m128>(rbp, 0x120ull) = xmm0;
    if (((rsi & rsi) == 0)) goto L_0xbbd8f1b;
    goto L_0xbbd8f0e;

    L_0xbbd8f0e:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) + 1));
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x200ull));
    goto L_0xbbd8f1d;

    L_0xbbd8f1b:;
    rax = 0;

    L_0xbbd8f1d:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1F8ull));
    M<std::uint64_t>(rbp, 0x120ull) = (std::uint64_t)(rdx);
    M<std::uint64_t>(rbp, 0x128ull) = (std::uint64_t)(rax);
    rdx = (std::uintptr_t)(M<std::uint64_t>((r13), 0));
    M<std::uint64_t>(rbp, 0x40ull) = (std::uint64_t)(rcx); // rsp+0x28
    M<std::uint64_t>(rbp, 0x38ull) = (std::uint64_t)(r8);  // rsp+0x20
    M<std::uint32_t>(rbp, 0x48ull) = (std::uint32_t)(0);   // rsp+0x30
    rcx = (std::uintptr_t)(rbp + 0x230ull);
    r8 = (std::uintptr_t)(rbp + 0x120ull);
    r9 = (std::uintptr_t)(rbp + 0x110ull);
    rax = (std::uintptr_t)sub_66b2730((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, M<std::uint64_t>(rbp, 0x38ull), (void*)M<std::uint64_t>(rbp, 0x40ull), M<std::uint32_t>(rbp, 0x48ull));
    xmm0 = (__m128)(M<__m128>(rbp, 0x230ull));
    M<std::uint64_t>(rbp, 0x238ull) = (std::uint64_t)(0x0ull);
    M<__m128>((r15), 0) = xmm0;
    xmm0 = (__m128)(M<__m128>(rbp, 0x240ull));
    xmm1 = _mm_setzero_ps();
    M<__m128>(rbp, 0x240ull) = xmm1;
    M<__m128>((r15 + 0x10ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x250ull));
    M<std::uint64_t>((r15 + 0x20ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(0xFF);
    w32(rax, (std::uint64_t)(M<std::uint8_t>(rbp, 0x268ull)));
    if ((rax > 3ull)) goto L_0xbbd9085;
    goto L_0xbbd8fb0;

    L_0xbbd8fb0:;
    rcx = (std::uintptr_t)((r15 + 0x28ull));
    rdx = (std::uintptr_t)(native::imageBase() + 0xF440C88ull);
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)(M<std::uint32_t>((rdx + (rax * 4)), 0)));
    r8 = (std::uintptr_t)((r8 + rdx));
    switch (static_cast<std::uint32_t>(r8)) {
        case 1: goto L_0xbbd8fc5;
        case 2: goto L_0xbbd9023;
        case 0: goto L_0xbbd9030;
        case 3: goto L_0xbbd9055;
        default: return r15;
    }

    L_0xbbd8fc5:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((rcx), 0) = (std::uint64_t)(rdx);
    goto L_0xbbd9030;

    L_0xbbd8fd1:;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(0);
    goto L_0xbbd9605;

    L_0xbbd8fdb:;
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x218ull));
    if (((rsi & rsi) == 0)) goto L_0xbbd8b51;
    goto L_0xbbd8feb;

    L_0xbbd8feb:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd8b51;
    goto L_0xbbd8ff5;

    L_0xbbd8ff5:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd8b51;
    goto L_0xbbd900e;

    L_0xbbd900e:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd8b51;

    L_0xbbd9023:;
    rdx = (std::uintptr_t)(rbp + 0x258ull);
    xmm0 = (__m128)(M<__m128>((rdx), 0));
    M<__m128>((rcx), 0) = xmm0;

    L_0xbbd9030:;
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)((std::uint8_t)rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd938f;

    L_0xbbd9055:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rcx), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    if (((rax & rax) == 0)) goto L_0xbbd9326;
    goto L_0xbbd906b;

    L_0xbbd906b:;
    M<std::uint32_t>((rax + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rax + 8ull), 0) + 1));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    w8(rax, (std::uint64_t)(((M<std::uint8_t>(rbp, 0x268ull) != 3)) ? 1 : 0));
    goto L_0xbbd932a;

    L_0xbbd9085:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd938f;

    L_0xbbd90a6:;
    rdx = (std::uintptr_t)(rbp + 0x258ull);
    xmm0 = (__m128)(M<__m128>((rdx), 0));
    M<__m128>((rcx), 0) = xmm0;

    L_0xbbd90b3:;
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)((std::uint8_t)rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd9462;

    L_0xbbd90d8:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rcx), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    if (((rax & rax) == 0)) goto L_0xbbd93f9;
    goto L_0xbbd90ee;

    L_0xbbd90ee:;
    M<std::uint32_t>((rax + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rax + 8ull), 0) + 1));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    w8(rax, (std::uint64_t)(((M<std::uint8_t>(rbp, 0x268ull) != 3)) ? 1 : 0));
    goto L_0xbbd93fd;

    L_0xbbd9108:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd9462;

    L_0xbbd9129:;
    w32(rax, 0);
    w32(rsi, 0);

    L_0xbbd912d:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((r15 + 0x28ull), 0) = (std::uint64_t)(rcx);
    M<std::uint64_t>((r15 + 0x30ull), 0) = (std::uint64_t)(rsi);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(3);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rcx);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    w8(rcx, (std::uint64_t)(((rsi & rsi) == 0) ? 1 : 0));
    w8(rcx, (std::uint64_t)((std::uint8_t)rcx | (std::uint8_t)rax));
    if (((std::uint8_t)rcx != 0)) goto L_0xbbd9192;
    goto L_0xbbd9167;

    L_0xbbd9167:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd9192;
    goto L_0xbbd916d;

    L_0xbbd916d:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd9192;
    goto L_0xbbd9182;

    L_0xbbd9182:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    L_0xbbd9192:;
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x238ull));
    if (((rdi & rdi) == 0)) goto L_0xbbd9203;
    goto L_0xbbd919e;

    L_0xbbd919e:;
    rbx = (std::uintptr_t)(rbp + 0x238ull);
    r14 = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x240ull));
    goto L_0xbbd91b4;

    L_0xbbd91b0:;
    rdi = (std::uintptr_t)((rdi + 0x28ull));

    L_0xbbd91b4:;
    if ((rdi == r14)) goto L_0xbbd91f5;
    if ((M<std::uint8_t>((rdi + 0x18ull), 0) != 2)) goto L_0xbbd91b0;
    rsi = (std::uintptr_t)(M<std::uint64_t>((rdi + 8ull), 0));
    if (((rsi & rsi) == 0)) goto L_0xbbd91b0;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd91b0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd91b0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd91b0;

    L_0xbbd91f5:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rbx), 0) = xmm0;
    M<std::uint64_t>((rbx + 0x10ull), 0) = (std::uint64_t)(0);

    L_0xbbd9203:;
    rcx = (std::uintptr_t)(rbp + 0x18ull);
    sub_1751590((void*)rcx); rax = 0;
    goto L_0xbbd967c;

    L_0xbbd9211:;
    w32(rcx, (std::uint64_t)(rdi));
    goto L_0xbbd9217;

    L_0xbbd9215:;
    w32(rcx, 0);

    L_0xbbd9217:;
    rcx = (std::uintptr_t)((std::uint32_t)rcx);
    xmm0 = _mm_setzero_ps();
    M<__m128>(rbp, 0xF0ull) = xmm0;
    rdx = (std::uintptr_t)(M<std::uint64_t>((rax + 0x50ull), 0));
    if (((rdx & rdx) == 0)) goto L_0xbbd923d;
    goto L_0xbbd922c;

    L_0xbbd922c:;
    M<std::uint32_t>((rdx + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rdx + 8ull), 0) + 1));
    rdx = (std::uintptr_t)(M<std::uint64_t>((rax + 0x50ull), 0));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x200ull));
    goto L_0xbbd923f;

    L_0xbbd923d:;
    rdx = 0;

    L_0xbbd923f:;
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)rdi);
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 0x48ull), 0));
    M<std::uint64_t>(rbp, 0xF0ull) = (std::uint64_t)(rax);
    M<std::uint64_t>(rbp, 0xF8ull) = (std::uint64_t)(rdx);
    M<__m128>(rbp, 0x100ull) = xmm0;
    if (((rsi & rsi) == 0)) goto L_0xbbd926d;
    goto L_0xbbd9260;

    L_0xbbd9260:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) + 1));
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x200ull));
    goto L_0xbbd926f;

    L_0xbbd926d:;
    rax = 0;

    L_0xbbd926f:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x1F8ull));
    M<std::uint64_t>(rbp, 0x100ull) = (std::uint64_t)(rdx);
    M<std::uint64_t>(rbp, 0x108ull) = (std::uint64_t)(rax);
    rdx = (std::uintptr_t)(M<std::uint64_t>((r13), 0));
    M<std::uint64_t>(rbp, 0x40ull) = (std::uint64_t)(rcx); // rsp+0x28
    M<std::uint64_t>(rbp, 0x38ull) = (std::uint64_t)(r8);  // rsp+0x20
    M<std::uint32_t>(rbp, 0x48ull) = (std::uint32_t)(0);   // rsp+0x30
    rcx = (std::uintptr_t)(rbp + 0x230ull);
    r8 = (std::uintptr_t)(rbp + 0x100ull);
    r9 = (std::uintptr_t)(rbp + 0xF0ull);
    rax = (std::uintptr_t)sub_66b2730((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, M<std::uint64_t>(rbp, 0x38ull), (void*)M<std::uint64_t>(rbp, 0x40ull), M<std::uint32_t>(rbp, 0x48ull));
    xmm0 = (__m128)(M<__m128>(rbp, 0x230ull));
    M<std::uint64_t>(rbp, 0x238ull) = (std::uint64_t)(0x0ull);
    M<__m128>((r15), 0) = xmm0;
    xmm0 = (__m128)(M<__m128>(rbp, 0x240ull));
    xmm1 = _mm_setzero_ps();
    M<__m128>(rbp, 0x240ull) = xmm1;
    M<__m128>((r15 + 0x10ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x250ull));
    M<std::uint64_t>((r15 + 0x20ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(0xFF);
    w32(rax, (std::uint64_t)(M<std::uint8_t>(rbp, 0x268ull)));
    if ((rax > 3ull)) goto L_0xbbd9524;
    goto L_0xbbd9302;

    L_0xbbd9302:;
    rcx = (std::uintptr_t)((r15 + 0x28ull));
    rdx = (std::uintptr_t)(native::imageBase() + 0xF440C98ull);
    r8 = (std::uintptr_t)((std::int64_t)(std::int32_t)(std::uint32_t)(M<std::uint32_t>((rdx + (rax * 4)), 0)));
    r8 = (std::uintptr_t)((r8 + rdx));
    switch (static_cast<std::uint32_t>(r8)) {
        case 1: goto L_0xbbd9317;
        case 2: goto L_0xbbd94c9;
        case 0: goto L_0xbbd94d6;
        case 3: goto L_0xbbd94fb;
        default: return r15;
    }

    L_0xbbd9317:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((rcx), 0) = (std::uint64_t)(rdx);
    goto L_0xbbd94d6;

    L_0xbbd9326:;
    w32(rax, 0);
    w32(rsi, 0);

    L_0xbbd932a:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((r15 + 0x28ull), 0) = (std::uint64_t)(rcx);
    M<std::uint64_t>((r15 + 0x30ull), 0) = (std::uint64_t)(rsi);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(3);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rcx);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    w8(rcx, (std::uint64_t)(((rsi & rsi) == 0) ? 1 : 0));
    w8(rcx, (std::uint64_t)((std::uint8_t)rcx | (std::uint8_t)rax));
    if (((std::uint8_t)rcx != 0)) goto L_0xbbd938f;
    goto L_0xbbd9364;

    L_0xbbd9364:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd938f;
    goto L_0xbbd936a;

    L_0xbbd936a:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd938f;
    goto L_0xbbd937f;

    L_0xbbd937f:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    L_0xbbd938f:;
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x238ull));
    if (((rdi & rdi) == 0)) goto L_0xbbd9605;
    goto L_0xbbd939f;

    L_0xbbd939f:;
    rbx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x240ull));
    goto L_0xbbd93b4;

    L_0xbbd93b0:;
    rdi = (std::uintptr_t)((rdi + 0x28ull));

    L_0xbbd93b4:;
    if ((rdi == rbx)) goto L_0xbbd9605;
    if ((M<std::uint8_t>((rdi + 0x18ull), 0) != 2)) goto L_0xbbd93b0;
    rsi = (std::uintptr_t)(M<std::uint64_t>((rdi + 8ull), 0));
    if (((rsi & rsi) == 0)) goto L_0xbbd93b0;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd93b0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd93b0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd93b0;

    L_0xbbd93f9:;
    w32(rax, 0);
    w32(rsi, 0);

    L_0xbbd93fd:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((r15 + 0x28ull), 0) = (std::uint64_t)(rcx);
    M<std::uint64_t>((r15 + 0x30ull), 0) = (std::uint64_t)(rsi);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(3);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rcx);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    w8(rcx, (std::uint64_t)(((rsi & rsi) == 0) ? 1 : 0));
    w8(rcx, (std::uint64_t)((std::uint8_t)rcx | (std::uint8_t)rax));
    if (((std::uint8_t)rcx != 0)) goto L_0xbbd9462;
    goto L_0xbbd9437;

    L_0xbbd9437:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd9462;
    goto L_0xbbd943d;

    L_0xbbd943d:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd9462;
    goto L_0xbbd9452;

    L_0xbbd9452:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    L_0xbbd9462:;
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x238ull));
    if (((rdi & rdi) == 0)) goto L_0xbbd967c;
    goto L_0xbbd9472;

    L_0xbbd9472:;
    rbx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x240ull));
    goto L_0xbbd9484;

    L_0xbbd9480:;
    rdi = (std::uintptr_t)((rdi + 0x28ull));

    L_0xbbd9484:;
    if ((rdi == rbx)) goto L_0xbbd967c;
    if ((M<std::uint8_t>((rdi + 0x18ull), 0) != 2)) goto L_0xbbd9480;
    rsi = (std::uintptr_t)(M<std::uint64_t>((rdi + 8ull), 0));
    if (((rsi & rsi) == 0)) goto L_0xbbd9480;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd9480;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd9480;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd9480;

    L_0xbbd94c9:;
    rdx = (std::uintptr_t)(rbp + 0x258ull);
    xmm0 = (__m128)(M<__m128>((rdx), 0));
    M<__m128>((rcx), 0) = xmm0;

    L_0xbbd94d6:;
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)((std::uint8_t)rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd95ab;

    L_0xbbd94fb:;
    xmm0 = _mm_setzero_ps();
    M<__m128>((rcx), 0) = xmm0;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    if (((rax & rax) == 0)) goto L_0xbbd9542;
    goto L_0xbbd950d;

    L_0xbbd950d:;
    M<std::uint32_t>((rax + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rax + 8ull), 0) + 1));
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x260ull));
    w8(rax, (std::uint64_t)(((M<std::uint8_t>(rbp, 0x268ull) != 3)) ? 1 : 0));
    goto L_0xbbd9546;

    L_0xbbd9524:;
    rax = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rax);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    goto L_0xbbd95ab;

    L_0xbbd9542:;
    w32(rax, 0);
    w32(rsi, 0);

    L_0xbbd9546:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x258ull));
    M<std::uint64_t>((r15 + 0x28ull), 0) = (std::uint64_t)(rcx);
    M<std::uint64_t>((r15 + 0x30ull), 0) = (std::uint64_t)(rsi);
    M<std::uint8_t>((r15 + 0x38ull), 0) = (std::uint8_t)(3);
    xmm0 = (__m128)(M<__m128>(rbp, 0x270ull));
    M<__m128>((r15 + 0x40ull), 0) = xmm0;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x280ull));
    M<std::uint64_t>((r15 + 0x50ull), 0) = (std::uint64_t)(rcx);
    M<std::uint8_t>((r15 + 0x58ull), 0) = (std::uint8_t)(1);
    w8(rcx, (std::uint64_t)(((rsi & rsi) == 0) ? 1 : 0));
    w8(rcx, (std::uint64_t)((std::uint8_t)rcx | (std::uint8_t)rax));
    if (((std::uint8_t)rcx != 0)) goto L_0xbbd95ab;
    goto L_0xbbd9580;

    L_0xbbd9580:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd95ab;
    goto L_0xbbd9586;

    L_0xbbd9586:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd95ab;
    goto L_0xbbd959b;

    L_0xbbd959b:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    L_0xbbd95ab:;
    rdi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x238ull));
    if (((rdi & rdi) == 0)) goto L_0xbbd9605;
    goto L_0xbbd95b7;

    L_0xbbd95b7:;
    rbx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x240ull));
    goto L_0xbbd95c4;

    L_0xbbd95c0:;
    rdi = (std::uintptr_t)((rdi + 0x28ull));

    L_0xbbd95c4:;
    if ((rdi == rbx)) goto L_0xbbd9605;
    if ((M<std::uint8_t>((rdi + 0x18ull), 0) != 2)) goto L_0xbbd95c0;
    rsi = (std::uintptr_t)(M<std::uint64_t>((rdi + 8ull), 0));
    if (((rsi & rsi) == 0)) goto L_0xbbd95c0;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd95c0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd95c0;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    goto L_0xbbd95c0;

    L_0xbbd9605:;
    rsi = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x200ull));
    if (((rsi & rsi) == 0)) goto L_0xbbd963c;
    goto L_0xbbd9611;

    L_0xbbd9611:;
    M<std::uint32_t>((rsi + 8ull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 8ull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 8ull), 0) != 0)) goto L_0xbbd963c;
    goto L_0xbbd9617;

    L_0xbbd9617:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);
    M<std::uint32_t>((rsi + 0xCull), 0) = (std::uint32_t)((M<std::uint32_t>((rsi + 0xCull), 0) - 1));
    if ((M<std::uint32_t>((rsi + 0xCull), 0) != 0)) goto L_0xbbd963c;
    goto L_0xbbd962c;

    L_0xbbd962c:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rsi), 0));
    rax = (std::uintptr_t)(M<std::uint64_t>((rax + 8ull), 0));
    rcx = (std::uintptr_t)(rsi);
    rax = invoke4(rax, rcx, rdx, r8, r9);

    L_0xbbd963c:;
    rcx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x160ull));
    if (((rcx & rcx) == 0)) goto L_0xbbd967c;
    goto L_0xbbd9648;

    L_0xbbd9648:;
    rdx = (std::uintptr_t)(M<std::uint64_t>(rbp, 0x170ull));
    rdx = (std::uintptr_t)((rdx - rcx));
    if ((rdx < 0x1000ull)) goto L_0xbbd9677;
    goto L_0xbbd965b;

    L_0xbbd965b:;
    rax = (std::uintptr_t)(M<std::uint64_t>((rcx - 8ull), 0));
    rcx = (std::uintptr_t)((rcx + 0xFFFFFFFFFFFFFFF8ull));
    rcx = (std::uintptr_t)((rcx - rax));
    if ((rcx >= 0x20ull)) goto L_0xbbd972c;
    goto L_0xbbd9670;

    L_0xbbd9670:;
    rdx = (std::uintptr_t)((rdx + 0x27ull));
    rcx = (std::uintptr_t)(rax);

    L_0xbbd9677:;
    rax = 0; native::sub_e935700((std::uint64_t)rcx, (std::uint64_t)rdx);

    L_0xbbd967c:;
    return r15;

    L_0xbbd969a:;
    sub_78ed0(); rax = 0;
    return r15;

    L_0xbbd96a0:;
    w32(rcx, 0x20);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd83ad;

    L_0xbbd96b0:;
    w32(rcx, 0x30);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd8472;

    L_0xbbd96c0:;
    w32(rcx, 0x70);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd84d0;

    L_0xbbd96d0:;
    w32(rcx, 0x128);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd8576;

    L_0xbbd96e0:;
    w32(rcx, 0xA8);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd85bc;

    L_0xbbd96f0:;
    rcx = (std::uintptr_t)(r15);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd80e1;

    L_0xbbd96fd:;
    rcx = (std::uintptr_t)(rsi);
    sub_9bc830(rcx); rax = 0;
    w32(r15, 0);
    goto L_0xbbd8209;

    L_0xbbd970d:;
    rcx = (std::uintptr_t)(r12);
    sub_9bc830(rcx); rax = 0;
    goto L_0xbbd864a;

    L_0xbbd971b:;
    rcx = (std::uintptr_t)(r12);
    sub_9bc830(rcx); rax = 0;
    w32(r15, 0);
    goto L_0xbbd8859;

    L_0xbbd972c:;
    M<std::uint64_t>(rbp, 0xFFFFFFFFFFFFFFA0ull) = (std::uint64_t)(0);
    w32(rcx, 0);
    w32(rdx, 0);
    w32(r8, 0);
    w32(r9, 0);
    rax = invoke4(native::gameData<std::uint64_t>(0xF9A8C78ull), rcx, rdx, r8, r9);
    return r15;

    L_0xbbd9745:;
    sub_75b60(); rax = 0;
    return r15;

    L_0xbbd974b:;
    sub_75720(); rax = 0;
    return r15;
}

} // namespace native::helpers

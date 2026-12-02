// LIFT 0x5697cc0 size 0x476 1.26.62.01 sub_5697cc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5697cc0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_5699580.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5697cc0, "sub_5697cc0", 0x5697cc0, sub_5697cc0, nullptr);

// Verbatim call instructions from the disassembly of [0x5697cc0, 0x5698136) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5697d1f  call 0x568AD40
0x5697db8  call 0x76A8A0
0x5697eea  call qword ptr [0xF99FFA0]
0x5697f0d  call qword ptr [0xF99FFA0]
0x5697f68  call 0x5699580
0x5697fa8  call 0xE935700
0x5697fd7  call qword ptr [0xF99FFA0]
0x569801f  call 0xE935700
0x5698051  call qword ptr [0xF99FFA0]
0x56980a2  call 0xE935700
0x5698100  call 0xE935700
0x569812f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x5697cc0, 0x5698136) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_76a8a0(void*, void*);

static_assert(offsetof(sub_5697cc0_rdx, f0) == 0x0, "a1 data pointer");
static_assert(offsetof(sub_5697cc0_rdx, f10) == 0x10, "a1 size");
static_assert(offsetof(sub_5697cc0_rdx, f18) == 0x18, "a1 capacity");
static_assert(offsetof(sub_5697cc0_r9, f0) == 0x0, "a3 pointer");
static_assert(offsetof(sub_5697cc0_r9, f8) == 0x8, "a3 scalar");

namespace {
template <class T>
inline T& slot_(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}
struct V16 { std::uint64_t q0; std::uint64_t q1; };
} // namespace

void sub_5697cc0(void* a0, sub_5697cc0_rdx* a1, void* a2, sub_5697cc0_r9* a3) {
    using u64 = std::uint64_t;
    using u16 = std::uint16_t;
    using u8 = std::uint8_t;
    alignas(16) std::uint8_t frame[0x250] = {};
    void* const rbp = frame + 0x80;
    void* const rsp = frame;
    void* rbx = a1;
    void* rsi = a0;
    void* r14 = a2;
    void* rdi = a3;
    void* r15 = nullptr;
    u64 rax = 0, rcx = 0, rdx = 0, r8 = 0;
    u64 dl6 = 0, dl14 = 0, dl21 = 0;
    V16 xmm0{}, xmm1{};
    float xmm6 = 0.0f;
    (void)r15;
    // 0x5697cc0..0x5697d09: basic block 0
    // 0x5697cc0  push rbp
    // 0x5697cc1  push r15
    // 0x5697cc3  push r14
    // 0x5697cc5  push rsi
    // 0x5697cc6  push rdi
    // 0x5697cc7  push rbx
    // 0x5697cc8  sub rsp,0x248
    // 0x5697ccf  lea rbp,[rsp+0x80]
    // 0x5697cd7  movaps [rbp+0x1B0],xmm6
    // 0x5697cde  mov qword ptr [rbp+0x1A8],0xFFFFFFFFFFFFFFFE
    // 0x5697ce9  mov rdi,r9
    // 0x5697cec  mov r14,r8
    // 0x5697cef  mov rbx,rdx
    // 0x5697cf2  mov rsi,rcx
    // 0x5697cf5  movss xmm6,[r9+8]
    // 0x5697cfb  mov rax,[rdx+0x10]
    // 0x5697cff  cmp qword ptr [rdx+0x18],0x10
    // 0x5697d04  mov rcx,rdx
    // 0x5697d07  jb short 0x5697D0C
    // -> if *(a1+0x18) <u 0x10 goto L_0x5697d0c
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5697d09
    slot_<float>(rbp, 0x1B0) = xmm6;
    slot_<u64>(rbp, 0x1A8) = 0xFFFFFFFFFFFFFFFEull;
    xmm6 = a3->f8;
    rax = a1->f10;
    rcx = reinterpret_cast<u64>(a1);
    if (a1->f18 < 0x10) goto L_0x5697d0c;

    // 0x5697d09..0x5697d0c: basic block 1
    // 0x5697d09  mov rcx,[rbx]
    // -> if fallthrough goto L_0x5697d0c
    rcx = reinterpret_cast<u64>(a1->f0);

    // 0x5697d0c..0x5697ed5: basic block 2
    // 0x5697d0c  mov [rbp+0x60],rcx
    // 0x5697d10  mov [rbp+0x68],rax
    // 0x5697d14  lea rcx,[rbp+0x188]
    // 0x5697d1b  lea rdx,[rbp+0x60]
    // 0x5697d1f  call 0x568AD40
    // 0x5697d24  movups xmm0,[rbp+0x188]
    // 0x5697d2b  movups xmm1,[rbp+0x198]
    // 0x5697d32  movaps [rbp+0x120],xmm1
    // 0x5697d39  movaps [rbp+0x110],xmm0
    // 0x5697d40  mov qword ptr [rbp+0x198],0
    // 0x5697d4b  mov qword ptr [rbp+0x1A0],0xF
    // 0x5697d56  mov byte ptr [rbp+0x188],0
    // 0x5697d5d  mov [rbp+0x130],r14
    // 0x5697d64  mov word ptr [rbp+0x138],2
    // 0x5697d6d  lea r14,[rbp+0x140]
    // 0x5697d74  lea rax,[0xF25C8D0]
    // 0x5697d7b  mov [rbp+0x140],rax
    // 0x5697d82  movss [rbp+0x148],xmm6
    // 0x5697d8a  mov byte ptr [rbp+0x14C],0
    // 0x5697d91  mov qword ptr [rbp+0x158],0
    // 0x5697d9c  mov qword ptr [rbp+0x168],0
    // 0x5697da7  mov [rbp+0x178],r14
    // 0x5697dae  lea rcx,[rbp+0xE0]
    // 0x5697db5  mov rdx,rbx
    // 0x5697db8  call 0x76A8A0
    // 0x5697dbd  nop
    // 0x5697dbe  lea rax,[rbp+0x130]
    // 0x5697dc5  mov rbx,[rbp+0xE0]
    // 0x5697dcc  mov rcx,[rbp+0xE8]
    // 0x5697dd3  mov rdx,[rbp+0xF0]
    // 0x5697dda  mov byte ptr [rbp+0xE8],0
    // 0x5697de1  mov qword ptr [rbp+0xD8],0
    // 0x5697dec  mov [rbp+0xB8],rcx
    // 0x5697df3  mov [rbp+0xC0],rdx
    // 0x5697dfa  mov [rbp+0xB0],rbx
    // 0x5697e01  mov r8,[rdi]
    // 0x5697e04  lea r15,[rbp+0xA0]
    // 0x5697e0b  movups xmm0,[rbp+0xF8]
    // 0x5697e12  mov qword ptr [rbp+0xF8],0
    // 0x5697e1d  mov qword ptr [rbp+0x100],0xF
    // 0x5697e28  movups xmm1,[r8]
    // 0x5697e2c  movups [rbp+0xA0],xmm1
    // 0x5697e33  mov qword ptr [rbp+0xC8],0
    // 0x5697e3e  mov qword ptr [rbp+0xD0],0xF
    // 0x5697e49  mov byte ptr [rbp+0xB8],0
    // 0x5697e50  mov qword ptr [rbp+0x98],0
    // 0x5697e5b  mov [rbp+0x78],cl
    // 0x5697e5e  mov [rbp+0x80],rdx
    // 0x5697e65  mov rcx,[rbp+0xB9]
    // 0x5697e6c  mov [rbp+0x79],rcx
    // 0x5697e70  movups [rbp+0x88],xmm0
    // 0x5697e77  mov [rbp+0x70],rbx
    // 0x5697e7b  movaps xmm0,[rbp+0x110]
    // 0x5697e82  movaps xmm1,[rbp+0x120]
    // 0x5697e89  movaps [rbp-0x40],xmm1
    // 0x5697e8d  movaps [rbp-0x50],xmm0
    // 0x5697e91  mov qword ptr [rbp+0x120],0
    // 0x5697e9c  mov qword ptr [rbp+0x128],0xF
    // 0x5697ea7  mov byte ptr [rbp+0x110],0
    // 0x5697eae  movzx ecx,word ptr [rax+8]
    // 0x5697eb2  mov [rbp-0x28],cx
    // 0x5697eb6  mov rax,[rax]
    // 0x5697eb9  mov [rbp-0x30],rax
    // 0x5697ebd  lea rdi,[rbp-0x20]
    // 0x5697ec1  mov qword ptr [rbp+0x18],0
    // 0x5697ec9  mov rcx,[rbp+0x178]
    // 0x5697ed0  test rcx,rcx
    // 0x5697ed3  je short 0x5697F1E
    // -> if ? == 0 goto L_0x5697f1e
    // -> if ? != 0 goto L_0x5697ed5
    L_0x5697d0c:;
    slot_<u64>(rbp, 0x60) = rcx;
    slot_<u64>(rbp, 0x68) = rax;
    reinterpret_cast<void (*)(void*, void*)>(&sub_568ad40)(
        static_cast<void*>(static_cast<u8*>(rbp) + 0x188),
        static_cast<void*>(static_cast<u8*>(rbp) + 0x60));
    xmm0 = slot_<V16>(rbp, 0x188);
    xmm1 = slot_<V16>(rbp, 0x198);
    slot_<V16>(rbp, 0x120) = xmm1;
    slot_<V16>(rbp, 0x110) = xmm0;
    slot_<u64>(rbp, 0x198) = 0;
    slot_<u64>(rbp, 0x1A0) = 0xF;
    slot_<u8>(rbp, 0x188) = 0;
    slot_<u64>(rbp, 0x130) = reinterpret_cast<u64>(r14);
    slot_<u16>(rbp, 0x138) = 2;
    r14 = static_cast<u8*>(rbp) + 0x140;
    rax = native::imageBase() + 0xF25C8D0ull;
    slot_<u64>(rbp, 0x140) = rax;
    slot_<float>(rbp, 0x148) = xmm6;
    slot_<u8>(rbp, 0x14C) = 0;
    slot_<u64>(rbp, 0x158) = 0;
    slot_<u64>(rbp, 0x168) = 0;
    slot_<u64>(rbp, 0x178) = reinterpret_cast<u64>(r14);
    reinterpret_cast<void (*)(void*, void*)>(&sub_76a8a0)(
        static_cast<void*>(static_cast<u8*>(rbp) + 0xE0), rbx);
    rax = reinterpret_cast<u64>(static_cast<u8*>(rbp) + 0x130);
    rbx = reinterpret_cast<void*>(slot_<u64>(rbp, 0xE0));
    rcx = slot_<u64>(rbp, 0xE8);
    rdx = slot_<u64>(rbp, 0xF0);
    slot_<u8>(rbp, 0xE8) = 0;
    slot_<u64>(rbp, 0xD8) = 0;
    slot_<u64>(rbp, 0xB8) = rcx;
    slot_<u64>(rbp, 0xC0) = rdx;
    slot_<u64>(rbp, 0xB0) = reinterpret_cast<u64>(rbx);
    r8 = reinterpret_cast<u64>(a3->f0);
    r15 = static_cast<u8*>(rbp) + 0xA0;
    xmm0 = slot_<V16>(rbp, 0xF8);
    slot_<u64>(rbp, 0xF8) = 0;
    slot_<u64>(rbp, 0x100) = 0xF;
    xmm1 = *reinterpret_cast<V16*>(reinterpret_cast<void*>(r8));
    slot_<V16>(rbp, 0xA0) = xmm1;
    slot_<u64>(rbp, 0xC8) = 0;
    slot_<u64>(rbp, 0xD0) = 0xF;
    slot_<u8>(rbp, 0xB8) = 0;
    slot_<u64>(rbp, 0x98) = 0;
    slot_<u8>(rbp, 0x78) = static_cast<u8>(rcx);
    slot_<u64>(rbp, 0x80) = rdx;
    rcx = slot_<u64>(rbp, 0xB9);
    slot_<u64>(rbp, 0x79) = rcx;
    slot_<V16>(rbp, 0x88) = xmm0;
    slot_<u64>(rbp, 0x70) = reinterpret_cast<u64>(rbx);
    xmm0 = slot_<V16>(rbp, 0x110);
    xmm1 = slot_<V16>(rbp, 0x120);
    slot_<V16>(rbp, -0x40) = xmm1;
    slot_<V16>(rbp, -0x50) = xmm0;
    slot_<u64>(rbp, 0x120) = 0;
    slot_<u64>(rbp, 0x128) = 0xF;
    slot_<u8>(rbp, 0x110) = 0;
    rcx = static_cast<u64>(slot_<u16>(reinterpret_cast<void*>(rax), 8));
    slot_<u16>(rbp, -0x28) = static_cast<u16>(rcx);
    rax = slot_<u64>(reinterpret_cast<void*>(rax), 0);
    slot_<u64>(rbp, -0x30) = rax;
    rdi = static_cast<u8*>(rbp) - 0x20;
    slot_<u64>(rbp, 0x18) = 0;
    rcx = slot_<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x5697f1e;

    // 0x5697ed5..0x5697eda: basic block 3
    // 0x5697ed5  cmp rcx,r14
    // 0x5697ed8  je short 0x5697EE0
    // -> if ? == &stk-0x300 goto L_0x5697ee0
    // -> if ? != &stk-0x300 goto L_0x5697eda
    if (rcx == reinterpret_cast<u64>(r14)) goto L_0x5697ee0;

    // 0x5697eda..0x5697ee0: basic block 4
    // 0x5697eda  mov [rbp+0x18],rcx
    // 0x5697ede  jmp short 0x5697F13
    // -> if jmp goto L_0x5697f13
    slot_<u64>(rbp, 0x18) = rcx;
    goto L_0x5697f13;

    // 0x5697ee0..0x5697f00: basic block 5
    // 0x5697ee0  mov rax,[rcx]
    // 0x5697ee3  mov rax,[rax+8]
    // 0x5697ee7  mov rdx,rdi
    // 0x5697eea  call qword ptr [0xF99FFA0]
    // 0x5697ef0  mov [rbp+0x18],rax
    // 0x5697ef4  mov rcx,[rbp+0x178]
    // 0x5697efb  test rcx,rcx
    // 0x5697efe  je short 0x5697F1E
    // -> if ? == 0 goto L_0x5697f1e
    // -> if ? != 0 goto L_0x5697f00
    L_0x5697ee0:;
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rax + 8));
    rdx = reinterpret_cast<u64>(rdi);
    rax = reinterpret_cast<u64 (*)(u64, u64)>(rax)(rcx, rdx);
    slot_<u64>(rbp, 0x18) = rax;
    rcx = slot_<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x5697f1e;

    // 0x5697f00..0x5697f13: basic block 6
    // 0x5697f00  cmp rcx,r14
    // 0x5697f03  setne dl
    // 0x5697f06  mov rax,[rcx]
    // 0x5697f09  mov rax,[rax+0x20]
    // 0x5697f0d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5697f13
    dl6 = (rcx != reinterpret_cast<u64>(r14)) ? 1 : 0;
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rax + 0x20));
    reinterpret_cast<void (*)(u64, u64)>(rax)(rcx, dl6);

    // 0x5697f13..0x5697f1e: basic block 7
    // 0x5697f13  mov qword ptr [rbp+0x178],0
    // -> if fallthrough goto L_0x5697f1e
    L_0x5697f13:;
    slot_<u64>(rbp, 0x178) = 0;

    // 0x5697f1e..0x5697f78: basic block 8
    // 0x5697f1e  mov qword ptr [rbp+0x48],0
    // 0x5697f26  movups xmm0,[r15-0x28]
    // 0x5697f2b  movups xmm1,[r15-0x18]
    // 0x5697f30  movups [rbp+0x28],xmm0
    // 0x5697f34  movups [rbp+0x38],xmm1
    // 0x5697f38  mov qword ptr [rbp+0x88],0
    // 0x5697f43  mov qword ptr [rbp+0x90],0xF
    // 0x5697f4e  mov byte ptr [rbp+0x78],0
    // 0x5697f52  mov [rbp+0x20],rbx
    // 0x5697f56  movups xmm0,[r15]
    // 0x5697f5a  movaps [rbp+0x50],xmm0
    // 0x5697f5e  lea rdx,[rbp-0x50]
    // 0x5697f62  mov rcx,rsi
    // 0x5697f65  xor r8d,r8d
    // 0x5697f68  call 0x5699580
    // 0x5697f6d  nop
    // 0x5697f6e  mov rax,[rbp+0x40]
    // 0x5697f72  cmp rax,0x10
    // 0x5697f76  jb short 0x5697FAD
    // -> if ? <u 0x10 goto L_0x5697fad
    // -> if ? >=u 0x10 goto L_0x5697f78
    L_0x5697f1e:;
    slot_<u64>(rbp, 0x48) = 0;
    xmm0 = slot_<V16>(rbp, 0x78);
    xmm1 = slot_<V16>(rbp, 0x88);
    slot_<V16>(rbp, 0x28) = xmm0;
    slot_<V16>(rbp, 0x38) = xmm1;
    slot_<u64>(rbp, 0x88) = 0;
    slot_<u64>(rbp, 0x90) = 0xF;
    slot_<u8>(rbp, 0x78) = 0;
    slot_<u64>(rbp, 0x20) = reinterpret_cast<u64>(rbx);
    xmm0 = slot_<V16>(rbp, 0xA0);
    slot_<V16>(rbp, 0x50) = xmm0;
    reinterpret_cast<void (*)(void*, void*, u64)>(&sub_5699580)(
        rsi, static_cast<void*>(static_cast<u8*>(rbp) - 0x50), 0);
    rax = slot_<u64>(rbp, 0x40);
    if (rax < 0x10) goto L_0x5697fad;

    // 0x5697f78..0x5697f89: basic block 9
    // 0x5697f78  mov rcx,[rbp+0x28]
    // 0x5697f7c  lea rdx,[rax+1]
    // 0x5697f80  cmp rdx,0x1000
    // 0x5697f87  jb short 0x5697FA8
    // -> if ? <u 0x1000 goto L_0x5697fa8
    // -> if ? >=u 0x1000 goto L_0x5697f89
    rcx = slot_<u64>(rbp, 0x28);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5697fa8;

    // 0x5697f89..0x5697f9e: basic block 10
    // 0x5697f89  mov r8,[rcx-8]
    // 0x5697f8d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5697f91  sub rcx,r8
    // 0x5697f94  cmp rcx,0x20
    // 0x5697f98  jae 0x569811C
    // -> if ? >=u 0x20 goto L_0x569811c
    // -> if ? <u 0x20 goto L_0x5697f9e
    r8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x569811c;

    // 0x5697f9e..0x5697fa8: basic block 11
    // 0x5697f9e  add rax,0x28
    // 0x5697fa2  mov rdx,rax
    // 0x5697fa5  mov rcx,r8
    // -> if fallthrough goto L_0x5697fa8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5697fa8..0x5697fad: basic block 12
    // 0x5697fa8  call 0xE935700
    // -> if fallthrough goto L_0x5697fad
    L_0x5697fa8:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5697fad..0x5697fca: basic block 13
    // 0x5697fad  mov qword ptr [rbp+0x38],0
    // 0x5697fb5  mov qword ptr [rbp+0x40],0xF
    // 0x5697fbd  mov byte ptr [rbp+0x28],0
    // 0x5697fc1  mov rcx,[rbp+0x18]
    // 0x5697fc5  test rcx,rcx
    // 0x5697fc8  je short 0x5697FE5
    // -> if ? == 0 goto L_0x5697fe5
    // -> if ? != 0 goto L_0x5697fca
    L_0x5697fad:;
    slot_<u64>(rbp, 0x38) = 0;
    slot_<u64>(rbp, 0x40) = 0xF;
    slot_<u8>(rbp, 0x28) = 0;
    rcx = slot_<u64>(rbp, 0x18);
    if (rcx == 0) goto L_0x5697fe5;

    // 0x5697fca..0x5697fe5: basic block 14
    // 0x5697fca  cmp rcx,rdi
    // 0x5697fcd  setne dl
    // 0x5697fd0  mov rax,[rcx]
    // 0x5697fd3  mov rax,[rax+0x20]
    // 0x5697fd7  call qword ptr [0xF99FFA0]
    // 0x5697fdd  mov qword ptr [rbp+0x18],0
    // -> if fallthrough goto L_0x5697fe5
    dl14 = (rcx != reinterpret_cast<u64>(rdi)) ? 1 : 0;
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rax + 0x20));
    reinterpret_cast<void (*)(u64, u64)>(rax)(rcx, dl14);
    slot_<u64>(rbp, 0x18) = 0;

    // 0x5697fe5..0x5697fef: basic block 15
    // 0x5697fe5  mov rax,[rbp-0x38]
    // 0x5697fe9  cmp rax,0x10
    // 0x5697fed  jb short 0x5698024
    // -> if ? <u 0x10 goto L_0x5698024
    // -> if ? >=u 0x10 goto L_0x5697fef
    L_0x5697fe5:;
    rax = slot_<u64>(rbp, -0x38);
    if (rax < 0x10) goto L_0x5698024;

    // 0x5697fef..0x5698000: basic block 16
    // 0x5697fef  mov rcx,[rbp-0x50]
    // 0x5697ff3  lea rdx,[rax+1]
    // 0x5697ff7  cmp rdx,0x1000
    // 0x5697ffe  jb short 0x569801F
    // -> if ? <u 0x1000 goto L_0x569801f
    // -> if ? >=u 0x1000 goto L_0x5698000
    rcx = slot_<u64>(rbp, -0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x569801f;

    // 0x5698000..0x5698015: basic block 17
    // 0x5698000  mov r8,[rcx-8]
    // 0x5698004  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5698008  sub rcx,r8
    // 0x569800b  cmp rcx,0x20
    // 0x569800f  jae 0x569811C
    // -> if ? >=u 0x20 goto L_0x569811c
    // -> if ? <u 0x20 goto L_0x5698015
    r8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x569811c;

    // 0x5698015..0x569801f: basic block 18
    // 0x5698015  add rax,0x28
    // 0x5698019  mov rdx,rax
    // 0x569801c  mov rcx,r8
    // -> if fallthrough goto L_0x569801f
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x569801f..0x5698024: basic block 19
    // 0x569801f  call 0xE935700
    // -> if fallthrough goto L_0x5698024
    L_0x569801f:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5698024..0x5698044: basic block 20
    // 0x5698024  mov qword ptr [rbp-0x40],0
    // 0x569802c  mov qword ptr [rbp-0x38],0xF
    // 0x5698034  mov byte ptr [rbp-0x50],0
    // 0x5698038  mov rcx,[rbp+0x178]
    // 0x569803f  test rcx,rcx
    // 0x5698042  je short 0x5698062
    // -> if ? == 0 goto L_0x5698062
    // -> if ? != 0 goto L_0x5698044
    L_0x5698024:;
    slot_<u64>(rbp, -0x40) = 0;
    slot_<u64>(rbp, -0x38) = 0xF;
    slot_<u8>(rbp, -0x50) = 0;
    rcx = slot_<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x5698062;

    // 0x5698044..0x5698062: basic block 21
    // 0x5698044  cmp rcx,r14
    // 0x5698047  setne dl
    // 0x569804a  mov rax,[rcx]
    // 0x569804d  mov rax,[rax+0x20]
    // 0x5698051  call qword ptr [0xF99FFA0]
    // 0x5698057  mov qword ptr [rbp+0x178],0
    // -> if fallthrough goto L_0x5698062
    dl21 = (rcx != reinterpret_cast<u64>(r14)) ? 1 : 0;
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<u64*>(reinterpret_cast<void*>(rax + 0x20));
    reinterpret_cast<void (*)(u64, u64)>(rax)(rcx, dl21);
    slot_<u64>(rbp, 0x178) = 0;

    // 0x5698062..0x569806f: basic block 22
    // 0x5698062  mov rax,[rbp+0x128]
    // 0x5698069  cmp rax,0x10
    // 0x569806d  jb short 0x56980A7
    // -> if ? <u 0x10 goto L_0x56980a7
    // -> if ? >=u 0x10 goto L_0x569806f
    L_0x5698062:;
    rax = slot_<u64>(rbp, 0x128);
    if (rax < 0x10) goto L_0x56980a7;

    // 0x569806f..0x5698083: basic block 23
    // 0x569806f  mov rcx,[rbp+0x110]
    // 0x5698076  lea rdx,[rax+1]
    // 0x569807a  cmp rdx,0x1000
    // 0x5698081  jb short 0x56980A2
    // -> if ? <u 0x1000 goto L_0x56980a2
    // -> if ? >=u 0x1000 goto L_0x5698083
    rcx = slot_<u64>(rbp, 0x110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56980a2;

    // 0x5698083..0x5698098: basic block 24
    // 0x5698083  mov r8,[rcx-8]
    // 0x5698087  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569808b  sub rcx,r8
    // 0x569808e  cmp rcx,0x20
    // 0x5698092  jae 0x569811C
    // -> if ? >=u 0x20 goto L_0x569811c
    // -> if ? <u 0x20 goto L_0x5698098
    r8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x569811c;

    // 0x5698098..0x56980a2: basic block 25
    // 0x5698098  add rax,0x28
    // 0x569809c  mov rdx,rax
    // 0x569809f  mov rcx,r8
    // -> if fallthrough goto L_0x56980a2
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56980a2..0x56980a7: basic block 26
    // 0x56980a2  call 0xE935700
    // -> if fallthrough goto L_0x56980a7
    L_0x56980a2:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x56980a7..0x56980d1: basic block 27
    // 0x56980a7  mov qword ptr [rbp+0x120],0
    // 0x56980b2  mov qword ptr [rbp+0x128],0xF
    // 0x56980bd  mov byte ptr [rbp+0x110],0
    // 0x56980c4  mov rax,[rbp+0x1A0]
    // 0x56980cb  cmp rax,0x10
    // 0x56980cf  jb short 0x5698105
    // -> if ? <u 0x10 goto L_0x5698105
    // -> if ? >=u 0x10 goto L_0x56980d1
    L_0x56980a7:;
    slot_<u64>(rbp, 0x120) = 0;
    slot_<u64>(rbp, 0x128) = 0xF;
    slot_<u8>(rbp, 0x110) = 0;
    rax = slot_<u64>(rbp, 0x1A0);
    if (rax < 0x10) goto L_0x5698105;

    // 0x56980d1..0x56980e5: basic block 28
    // 0x56980d1  mov rcx,[rbp+0x188]
    // 0x56980d8  lea rdx,[rax+1]
    // 0x56980dc  cmp rdx,0x1000
    // 0x56980e3  jb short 0x5698100
    // -> if ? <u 0x1000 goto L_0x5698100
    // -> if ? >=u 0x1000 goto L_0x56980e5
    rcx = slot_<u64>(rbp, 0x188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5698100;

    // 0x56980e5..0x56980f6: basic block 29
    // 0x56980e5  mov r8,[rcx-8]
    // 0x56980e9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56980ed  sub rcx,r8
    // 0x56980f0  cmp rcx,0x20
    // 0x56980f4  jae short 0x569811C
    // -> if ? >=u 0x20 goto L_0x569811c
    // -> if ? <u 0x20 goto L_0x56980f6
    r8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(rcx)) - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x569811c;

    // 0x56980f6..0x5698100: basic block 30
    // 0x56980f6  add rax,0x28
    // 0x56980fa  mov rdx,rax
    // 0x56980fd  mov rcx,r8
    // -> if fallthrough goto L_0x5698100
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5698100..0x5698105: basic block 31
    // 0x5698100  call 0xE935700
    // -> if fallthrough goto L_0x5698105
    L_0x5698100:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5698105..0x569811c: basic block 32
    // 0x5698105  movaps xmm6,[rbp+0x1B0]
    // 0x569810c  add rsp,0x248
    // 0x5698113  pop rbx
    // 0x5698114  pop rdi
    // 0x5698115  pop rsi
    // 0x5698116  pop r14
    // 0x5698118  pop r15
    // 0x569811a  pop rbp
    // 0x569811b  ret
    // -> (fall-through / ret / end)
    L_0x5698105:;
    // movaps xmm6,[rbp+0x1B0]; add rsp,0x248; pop rbx/rdi/rsi/r14/r15/rbp; ret
    (void)xmm6;
    return;

    // 0x569811c..0x5698136: basic block 33
    // 0x569811c  mov qword ptr [rsp+0x20],0
    // 0x5698125  xor ecx,ecx
    // 0x5698127  xor edx,edx
    // 0x5698129  xor r8d,r8d
    // 0x569812c  xor r9d,r9d
    // 0x569812f  call qword ptr [0xF9A8C78]
    // 0x5698135  int3
    // -> (fall-through / ret / end)
    L_0x569811c:;
    slot_<u64>(rsp, 0x20) = 0;
    native::gameData<void (*)(u64, u64, u64, u64, u64)>(0xF9A8C78ull)(0, 0, 0, 0, 0);
    // int3 follows in the original; the handler does not return in practice.
    return;
}

} // namespace native::helpers

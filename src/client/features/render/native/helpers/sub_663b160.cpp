// LIFT 0x663b160 size 0x74a 1.26.62.01 sub_663b160
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663b160.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>
#include "client/features/render/native/helpers/sub_663c280.h"

extern "C" void sub_78ed0(void);
extern "C" uintptr_t sub_9bc830(uintptr_t size);
extern "C" void sub_bb3cda0(void*, void*, void*, void*, void*, void*, void*, void*, uint8_t);
extern "C" void* sub_e935700(void* p, uint64_t n);
extern "C" int sub_eec59f0(void* mtx);
extern "C" void sub_eec5a00(int code);
extern "C" void sub_eec5a10(void* mtx);

namespace native::helpers {

struct sub663b160_Req {
    void* p00;
    std::uint8_t b08;
    std::uint8_t pad09[7];
    void* p10;
    void* p18;
    void* p20;
    std::uint64_t q28;
    std::uint64_t q30;
    std::uint64_t q38;
    std::uint64_t q40;
    void* p48;
    void* p50;
    std::uint64_t q58;
    std::uint64_t q60;
    void* p68;
    std::uint32_t d70;
    std::uint8_t b74;
    std::uint8_t b75;
    std::uint8_t pad76[2];
};

struct sub663b160_Span {
    void* ptr;
    void* end;
    void* cur;
};

struct sub663b160_Str {
    void* ptr;
    std::uint64_t size;
    std::uint64_t cap;
};

struct sub663b160_Out {
    void* ptr;
    void* ctrl;
};

static_assert(offsetof(sub_663b160_rdx, f48) == 0x48, "sub_663b160 rdx+0x48 layout");
static_assert(offsetof(sub_663b160_rdx, f50) == 0x50, "sub_663b160 rdx+0x50 layout");
static_assert(offsetof(sub_663b160_rdx, f58) == 0x58, "sub_663b160 rdx+0x58 layout");
static_assert(offsetof(sub_663b160_rdx, f60) == 0x60, "sub_663b160 rdx+0x60 layout");
static_assert(offsetof(sub_663b160_rdx, f68) == 0x68, "sub_663b160 rdx+0x68 layout");
static_assert(offsetof(sub_663b160_rdx, f70) == 0x70, "sub_663b160 rdx+0x70 layout");
static_assert(offsetof(sub_663b160_rdx, f90) == 0x90, "sub_663b160 rdx+0x90 layout");
static_assert(offsetof(sub_663b160_r12, f2d8) == 0x2d8, "sub_663b160 r12+0x2d8 layout");
static_assert(offsetof(sub_663b160_r12, f334) == 0x334, "sub_663b160 r12+0x334 layout");
static_assert(offsetof(sub_663b160_r12, f338) == 0x338, "sub_663b160 r12+0x338 layout");

LIFT_FN(sub_663b160, "sub_663b160", 0x663b160, sub_663b160, nullptr);

// Verbatim call instructions from the disassembly of [0x663b160, 0x663b8aa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663b1bb  call qword ptr [0xF99FFA0]
0x663b286  call rdx
0x663b2ef  call qword ptr [0xF99FFA0]
0x663b38a  call 0x663C280
0x663b3fc  call qword ptr [0xF99FFA0]
0x663b413  call qword ptr [0xF99FFA0]
0x663b44c  call qword ptr [0xF99FFA0]
0x663b463  call qword ptr [0xF99FFA0]
0x663b4a9  call 0xE935700
0x663b544  call qword ptr [0xF99FFA0]
0x663b5af  call 0x663C280
0x663b621  call qword ptr [0xF99FFA0]
0x663b638  call qword ptr [0xF99FFA0]
0x663b671  call qword ptr [0xF99FFA0]
0x663b688  call qword ptr [0xF99FFA0]
0x663b6ce  call 0xE935700
0x663b6de  call 0xEEC59F0
0x663b747  call 0xEEC5A10
0x663b769  call qword ptr [0xF99FFA0]
0x663b78c  call qword ptr [0xF99FFA0]
0x663b7ec  call qword ptr [0xF99FFA0]
0x663b836  call 0xBB3CDA0
0x663b848  call 0x78ED0
0x663b853  call 0x9BC830
0x663b863  call 0x9BC830
0x663b873  call 0xEEC5A00
0x663b88a  call 0xEEC5A00
0x663b8a3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x663b160, 0x663b8aa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_663b160(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    auto* S0 = reinterpret_cast<sub_663b160_rcx*>(a0);
    auto* S1 = reinterpret_cast<sub_663b160_rdx*>(a1);
    auto* S2 = reinterpret_cast<sub_663b160_r8*>(a2);
    auto* S3 = reinterpret_cast<sub_663b160_r9*>(a3);

    std::uint8_t tag48[0x38] = {};
    void* handle80 = nullptr;
    sub663b160_Span span{};
    sub663b160_Str str{};
    sub663b160_Out out{};
    sub663b160_Req req{};
    std::uint8_t flag107 = 0;
    std::uint64_t d8 = 0;
    std::uint64_t e0 = 0;
    std::uint8_t al = 0;
    std::uint64_t rax64 = 0;
    void* r12 = nullptr;
    std::uint8_t* r13 = nullptr;
    void* r14 = nullptr;
    std::uint64_t key = 0;
    std::uint64_t product = 0;
    std::uint64_t raxv = 0;

    auto release_ctrl = [](void* ctrl) {
        if (ctrl == nullptr) {
            return;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(ctrl) + 8)) != 0) {
            return;
        }
        void* slot0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(ctrl));
        reinterpret_cast<void (*)(void*)>(slot0)(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(ctrl) + 0xC)) != 0) {
            return;
        }
        void* slot1 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(*reinterpret_cast<void**>(ctrl)) + 8);
        reinterpret_cast<void (*)(void*)>(slot1)(ctrl);
    };

    // 0x663b160..0x663b1b1: basic block 0
    // 0x663b160  push rbp
    // 0x663b161  push r15
    // 0x663b163  push r14
    // 0x663b165  push r13
    // 0x663b167  push r12
    // 0x663b169  push rsi
    // 0x663b16a  push rdi
    // 0x663b16b  push rbx
    // 0x663b16c  sub rsp,0x1A8
    // 0x663b173  lea rbp,[rsp+0x80]
    // 0x663b17b  movaps [rbp+0x110],xmm6
    // 0x663b182  mov qword ptr [rbp+0x108],0xFFFFFFFFFFFFFFFE
    // 0x663b18d  mov rdi,r9
    // 0x663b190  mov rsi,rdx
    // 0x663b193  mov rbx,rcx
    // 0x663b196  mov qword ptr [rbp+0x80],0
    // 0x663b1a1  mov [rbp+0xE8],r8
    // 0x663b1a8  mov rcx,[r8+0x38]
    // 0x663b1ac  test rcx,rcx
    // 0x663b1af  je short 0x663B1C9
    // -> if *(a2+0x38) == 0 goto L_0x663b1c9
    // -> if *(a2+0x38) != 0 goto L_0x663b1b1
    L_0x663b160:;
    handle80 = nullptr;
    if (S2->f38 == nullptr) {
        goto L_0x663b1c9;
    }

    // 0x663b1b1..0x663b1c9: basic block 1
    // 0x663b1b1  mov rax,[rcx]
    // 0x663b1b4  mov rax,[rax]
    // 0x663b1b7  lea rdx,[rbp+0x48]
    // 0x663b1bb  call qword ptr [0xF99FFA0]
    // 0x663b1c1  nop
    // 0x663b1c2  mov [rbp+0x80],rax
    // -> if fallthrough goto L_0x663b1c9
    L_0x663b1b1:;
    {
        void* obj = S2->f38;
        void* target = *reinterpret_cast<void**>(*reinterpret_cast<void**>(obj));
        handle80 = reinterpret_cast<void* (*)(void*, void*)>(target)(obj, tag48);
    }

    // 0x663b1c9..0x663b28d: basic block 2
    // 0x663b1c9  mov rax,[rbx+0xF0]
    // 0x663b1d0  mov [rbp-0x30],rax
    // 0x663b1d4  mov eax,[0x12ADF818]
    // 0x663b1da  add eax,0xFFFFFFF9
    // 0x663b1dd  cmp eax,2
    // 0x663b1e0  setb [rbp-0x28]
    // 0x663b1e4  mov rax,[rbx+0x380]
    // 0x663b1eb  mov [rbp-0x20],rax
    // 0x663b1ef  lea rax,[rbx+0x100]
    // 0x663b1f6  mov [rbp-0x18],rax
    // 0x663b1fa  mov rax,[rbx+0x260]
    // 0x663b201  mov [rbp-0x10],rax
    // 0x663b205  mov rax,[rbx+0x28]
    // 0x663b209  mov rax,[rax+0x18]
    // 0x663b20d  movq xmm0,rax
    // 0x663b212  pshufd xmm0,xmm0,0x44
    // 0x663b217  movdqa xmm1,[0xF2BDDE0]
    // 0x663b21f  paddq xmm1,xmm0
    // 0x663b223  paddq xmm0,[0xF2BDDF0]
    // 0x663b22b  movdqu [rbp+8],xmm0
    // 0x663b230  movdqu [rbp-8],xmm1
    // 0x663b235  lea rcx,[rax+0xE60]
    // 0x663b23c  mov [rbp+0x18],rcx
    // 0x663b240  add rax,0x20
    // 0x663b244  mov [rbp+0x20],rax
    // 0x663b248  movups xmm0,[rbx+0x268]
    // 0x663b24f  movups [rbp+0x28],xmm0
    // 0x663b253  mov rax,[rbx+0x20]
    // 0x663b257  mov rax,[rax+0x3A8]
    // 0x663b25e  mov [rbp+0x38],rax
    // 0x663b262  mov eax,[rbx+0x36C]
    // 0x663b268  mov [rbp+0x40],eax
    // 0x663b26b  mov rax,[rbx]
    // 0x663b26e  mov rax,[rax+0x230]
    // 0x663b275  mov rdx,[0xF99FFA0]
    // 0x663b27c  mov byte ptr [rbp+0x107],1
    // 0x663b283  mov rcx,rbx
    // 0x663b286  call rdx
    // 0x663b288  nop
    // 0x663b289  test al,al
    // 0x663b28b  je short 0x663B2A2
    // -> if u8(ret@663b286) == 0 goto L_0x663b2a2
    // -> if u8(ret@663b286) != 0 goto L_0x663b28d
    L_0x663b1c9:;
    req.p00 = S0->f0;
    {
        static volatile std::uint32_t kGlobal = 0x12ADF818;
        req.b08 = (static_cast<std::uint32_t>(native::gameData<std::uint32_t>(kGlobal)) - 7u) < 2u;
    }
    req.p10 = S0->f380;
    req.p18 = &S0->f100;
    req.p20 = S0->f260;
    raxv = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(S0->f28) + 0x18);
    {
        static volatile std::uint32_t kC0 = 0xF2BDDE0;
        static volatile std::uint32_t kC1 = 0xF2BDDF0;
        const std::uint8_t* base = reinterpret_cast<const std::uint8_t*>(native::imageBase());
        const std::uint64_t* c0 = reinterpret_cast<const std::uint64_t*>(base + kC0);
        const std::uint64_t* c1 = reinterpret_cast<const std::uint64_t*>(base + kC1);
        req.q28 = c0[0] + raxv;
        req.q30 = c0[1] + raxv;
        req.q38 = c1[0] + raxv;
        req.q40 = c1[1] + raxv;
    }
    req.p48 = reinterpret_cast<void*>(raxv + 0xE60);
    req.p50 = reinterpret_cast<void*>(raxv + 0x20);
    req.q58 = S0->f268[0];
    req.q60 = S0->f268[1];
    req.p68 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(S0->f20) + 0x3A8);
    req.d70 = S0->f36c;
    flag107 = 1;
    {
        void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(S0)) + 0x230);
        al = reinterpret_cast<std::uint8_t (*)(void*)>(target)(S0);
    }
    if (al == 0) {
        goto L_0x663b2a2;
    }

    // 0x663b28d..0x663b299: basic block 3
    // 0x663b28d  mov rax,[rbx+0x358]
    // 0x663b294  test rax,rax
    // 0x663b297  je short 0x663B2A2
    // -> if *(a0+0x358) == 0 goto L_0x663b2a2
    // -> if *(a0+0x358) != 0 goto L_0x663b299
    L_0x663b28d:;
    if (S0->f358 == nullptr) {
        goto L_0x663b2a2;
    }

    // 0x663b299..0x663b2a2: basic block 4
    // 0x663b299  movzx eax,byte ptr [rax+0x6A1]
    // 0x663b2a0  jmp short 0x663B2A4
    // -> if jmp goto L_0x663b2a4
    L_0x663b299:;
    al = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(S0->f358) + 0x6A1);
    goto L_0x663b2a4;

    // 0x663b2a2..0x663b2a4: basic block 5
    // 0x663b2a2  xor eax,eax
    // -> if fallthrough goto L_0x663b2a4
    L_0x663b2a2:;
    al = 0;

    // 0x663b2a4..0x663b2bd: basic block 6
    // 0x663b2a4  mov [rbp+0x44],al
    // 0x663b2a7  movzx r15d,byte ptr [rbx+0x370]
    // 0x663b2af  mov [rbp+0x45],r15b
    // 0x663b2b3  cmp qword ptr [rdi],0
    // 0x663b2b7  je 0x663B74C
    // -> if *(a3) == 0x0 goto L_0x663b74c
    // -> if *(a3) != 0x0 goto L_0x663b2bd
    L_0x663b2a4:;
    req.b74 = al;
    req.b75 = S0->f370;
    if (S3->f0 == nullptr) {
        goto L_0x663b74c;
    }

    // 0x663b2bd..0x663b2c7: basic block 7
    // 0x663b2bd  cmp byte ptr [rsi+0x38],0
    // 0x663b2c1  je 0x663B74C
    // -> if *u8(a1+0x38) == 0x0 goto L_0x663b74c
    // -> if *u8(a1+0x38) != 0x0 goto L_0x663b2c7
    L_0x663b2bd:;
    if (S1->f38 == 0) {
        goto L_0x663b74c;
    }

    // 0x663b2c7..0x663b302: basic block 8
    // 0x663b2c7  mov r12,[rbx+0x20]
    // 0x663b2cb  xorps xmm0,xmm0
    // 0x663b2ce  movaps [rbp+0xB0],xmm0
    // 0x663b2d5  movaps [rbp+0xA0],xmm0
    // 0x663b2dc  mov rcx,[0x1233E1A8]
    // 0x663b2e3  mov rax,[rcx]
    // 0x663b2e6  mov rax,[rax+8]
    // 0x663b2ea  mov edx,0x20
    // 0x663b2ef  call qword ptr [0xF99FFA0]
    // 0x663b2f5  nop
    // 0x663b2f6  mov r14,rax
    // 0x663b2f9  test rax,rax
    // 0x663b2fc  je 0x663B84E
    // -> if ret@663b2ef == 0 goto L_0x663b84e
    // -> if ret@663b2ef != 0 goto L_0x663b302
    L_0x663b2c7:;
    r12 = S0->f20;
    str = {};
    {
        static volatile std::uint32_t kAlloc = 0x1233E1A8;
        void* allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kAlloc));
        void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(allocator)) + 8);
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(target)(allocator, 0x20);
    }
    if (r14 == nullptr) {
        goto L_0x663b84e;
    }

    // 0x663b302..0x663b396: basic block 9
    // 0x663b302  mov rdx,[rbp+0x198]
    // 0x663b309  mov rbx,[rbp+0x190]
    // 0x663b310  mov [rbp+0xA0],r14
    // 0x663b317  mov qword ptr [rbp+0xB0],0x13
    // 0x663b322  mov qword ptr [rbp+0xB8],0x1F
    // 0x663b32d  movups xmm6,[0xF56ED4F]
    // 0x663b334  movups [r14],xmm6
    // 0x663b338  mov dword ptr [r14+0xF],0x72656666
    // 0x663b340  mov byte ptr [r14+0x13],0
    // 0x663b345  mov rax,[rdi+8]
    // 0x663b349  mov rcx,[rdi]
    // 0x663b34c  add rcx,rax
    // 0x663b34f  mov [rbp+0x88],rax
    // 0x663b356  mov [rbp+0x90],rcx
    // 0x663b35d  mov [rbp+0x98],rax
    // 0x663b364  lea r13,[rbp+0xA0]
    // 0x663b36b  mov [rsp+0x28],r13
    // 0x663b370  mov [rsp+0x20],rdx
    // 0x663b375  lea rcx,[rbp+0xF0]
    // 0x663b37c  lea rdx,[rbp-0x30]
    // 0x663b380  lea r8,[rbp+0x88]
    // 0x663b387  mov r9,rbx
    // 0x663b38a  call 0x663C280
    // 0x663b38f  nop
    // 0x663b390  cmp byte ptr [rsi+0x58],1
    // 0x663b394  jne short 0x663B3AF
    // -> if *u8(a1+0x58) != 0x1 goto L_0x663b3af
    // -> if *u8(a1+0x58) == 0x1 goto L_0x663b396
    L_0x663b302:;
    str.ptr = r14;
    str.size = 0x13;
    str.cap = 0x1F;
    {
        static volatile std::uint32_t kStr = 0xF56ED4F;
        const void* src = reinterpret_cast<const std::uint8_t*>(native::imageBase()) + kStr;
        std::memcpy(r14, src, 16);
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r14) + 0xF) = 0x72656666u;
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r14) + 0x13) = 0;
    }
    span.ptr = S3->f8;
    span.end = static_cast<std::uint8_t*>(S3->f8) + reinterpret_cast<std::uintptr_t>(S3->f0);
    span.cur = S3->f8;
    r13 = reinterpret_cast<std::uint8_t*>(&str);
    reinterpret_cast<std::uintptr_t (*)(void*, void*, void*, void*, void*, void*)>(&sub_663c280)(
        &out, &req, &span, a4, a5, &str);
    if (S1->f58 != 1) {
        goto L_0x663b3af;
    }

    // 0x663b396..0x663b3a2: basic block 10
    // 0x663b396  mov rax,[rbp+0xF8]
    // 0x663b39d  test rax,rax
    // 0x663b3a0  je short 0x663B3D2
    // -> if ? == 0 goto L_0x663b3d2
    // -> if ? != 0 goto L_0x663b3a2
    L_0x663b396:;
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    if (out.ctrl == nullptr) {
        goto L_0x663b3d2;
    }

    // 0x663b3a2..0x663b3af: basic block 11
    // 0x663b3a2  lock inc dword ptr [rax+8]
    // 0x663b3a6  mov rax,[rbp+0xF8]
    // 0x663b3ad  jmp short 0x663B3D4
    // -> if jmp goto L_0x663b3d4
    L_0x663b3a2:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(out.ctrl) + 8));
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    goto L_0x663b3d4;

    // 0x663b3af..0x663b3c5: basic block 12
    // 0x663b3af  lea rax,[rsi+0x48]
    // 0x663b3b3  xorps xmm0,xmm0
    // 0x663b3b6  movups [rax],xmm0
    // 0x663b3b9  mov rax,[rbp+0xF8]
    // 0x663b3c0  test rax,rax
    // 0x663b3c3  je short 0x663B41B
    // -> if ? == 0 goto L_0x663b41b
    // -> if ? != 0 goto L_0x663b3c5
    L_0x663b3af:;
    S1->f48 = nullptr;
    S1->f50 = 0;
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    if (out.ctrl == nullptr) {
        goto L_0x663b41b;
    }

    // 0x663b3c5..0x663b3d2: basic block 13
    // 0x663b3c5  lock inc dword ptr [rax+8]
    // 0x663b3c9  mov rax,[rbp+0xF8]
    // 0x663b3d0  jmp short 0x663B41D
    // -> if jmp goto L_0x663b41d
    L_0x663b3c5:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(out.ctrl) + 8));
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    goto L_0x663b41d;

    // 0x663b3d2..0x663b3d4: basic block 14
    // 0x663b3d2  xor eax,eax
    // -> if fallthrough goto L_0x663b3d4
    L_0x663b3d2:;
    rax64 = 0;

    // 0x663b3d4..0x663b3ec: basic block 15
    // 0x663b3d4  mov rcx,[rbp+0xF0]
    // 0x663b3db  mov [rsi+0x48],rcx
    // 0x663b3df  mov r14,[rsi+0x50]
    // 0x663b3e3  mov [rsi+0x50],rax
    // 0x663b3e7  test r14,r14
    // 0x663b3ea  je short 0x663B430
    // -> if *(a1+0x50) == 0 goto L_0x663b430
    // -> if *(a1+0x50) != 0 goto L_0x663b3ec
    L_0x663b3d4:;
    S1->f48 = out.ptr;
    r14 = reinterpret_cast<void*>(S1->f50);
    S1->f50 = rax64;
    if (r14 == nullptr) {
        goto L_0x663b430;
    }

    // 0x663b3ec..0x663b3f3: basic block 16
    // 0x663b3ec  lock dec dword ptr [r14+8]
    // 0x663b3f1  jne short 0x663B430
    // -> if (Dec *u32(*(a1+0x50)+0x8)) != 0 goto L_0x663b430
    // -> if (Dec *u32(*(a1+0x50)+0x8)) == 0 goto L_0x663b3f3
    L_0x663b3ec:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 8)) != 0) {
        goto L_0x663b430;
    }

    // 0x663b3f3..0x663b409: basic block 17
    // 0x663b3f3  mov rax,[r14]
    // 0x663b3f6  mov rax,[rax]
    // 0x663b3f9  mov rcx,r14
    // 0x663b3fc  call qword ptr [0xF99FFA0]
    // 0x663b402  lock dec dword ptr [r14+0xC]
    // 0x663b407  jne short 0x663B430
    // -> if (Dec *u32(*(a1+0x50)+0xC)) != 0 goto L_0x663b430
    // -> if (Dec *u32(*(a1+0x50)+0xC)) == 0 goto L_0x663b409
    L_0x663b3f3:;
    {
        void* slot0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(r14));
        reinterpret_cast<void (*)(void*)>(slot0)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 0xC)) != 0) {
        goto L_0x663b430;
    }

    // 0x663b409..0x663b41b: basic block 18
    // 0x663b409  mov rax,[r14]
    // 0x663b40c  mov rax,[rax+8]
    // 0x663b410  mov rcx,r14
    // 0x663b413  call qword ptr [0xF99FFA0]
    // 0x663b419  jmp short 0x663B430
    // -> if jmp goto L_0x663b430
    L_0x663b409:;
    {
        void* slot1 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(r14)) + 8);
        reinterpret_cast<void (*)(void*)>(slot1)(r14);
    }
    goto L_0x663b430;

    // 0x663b41b..0x663b41d: basic block 19
    // 0x663b41b  xor eax,eax
    // -> if fallthrough goto L_0x663b41d
    L_0x663b41b:;
    rax64 = 0;

    // 0x663b41d..0x663b430: basic block 20
    // 0x663b41d  mov rcx,[rbp+0xF0]
    // 0x663b424  mov [rsi+0x48],rcx
    // 0x663b428  mov [rsi+0x50],rax
    // 0x663b42c  mov byte ptr [rsi+0x58],1
    // -> if fallthrough goto L_0x663b430
    L_0x663b41d:;
    S1->f48 = out.ptr;
    S1->f50 = rax64;
    S1->f58 = 1;

    // 0x663b430..0x663b43c: basic block 21
    // 0x663b430  mov r14,[rbp+0xF8]
    // 0x663b437  test r14,r14
    // 0x663b43a  je short 0x663B469
    // -> if ? == 0 goto L_0x663b469
    // -> if ? != 0 goto L_0x663b43c
    L_0x663b430:;
    r14 = out.ctrl;
    if (r14 == nullptr) {
        goto L_0x663b469;
    }

    // 0x663b43c..0x663b443: basic block 22
    // 0x663b43c  lock dec dword ptr [r14+8]
    // 0x663b441  jne short 0x663B469
    // -> if (Dec ?) != 0 goto L_0x663b469
    // -> if (Dec ?) == 0 goto L_0x663b443
    L_0x663b43c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 8)) != 0) {
        goto L_0x663b469;
    }

    // 0x663b443..0x663b459: basic block 23
    // 0x663b443  mov rax,[r14]
    // 0x663b446  mov rax,[rax]
    // 0x663b449  mov rcx,r14
    // 0x663b44c  call qword ptr [0xF99FFA0]
    // 0x663b452  lock dec dword ptr [r14+0xC]
    // 0x663b457  jne short 0x663B469
    // -> if (Dec ?) != 0 goto L_0x663b469
    // -> if (Dec ?) == 0 goto L_0x663b459
    L_0x663b443:;
    {
        void* slot0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(r14));
        reinterpret_cast<void (*)(void*)>(slot0)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 0xC)) != 0) {
        goto L_0x663b469;
    }

    // 0x663b459..0x663b469: basic block 24
    // 0x663b459  mov rax,[r14]
    // 0x663b45c  mov rax,[rax+8]
    // 0x663b460  mov rcx,r14
    // 0x663b463  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663b469
    L_0x663b459:;
    {
        void* slot1 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(r14)) + 8);
        reinterpret_cast<void (*)(void*)>(slot1)(r14);
    }

    // 0x663b469..0x663b476: basic block 25
    // 0x663b469  mov rax,[rbp+0xB8]
    // 0x663b470  cmp rax,0x10
    // 0x663b474  jb short 0x663B4AE
    // -> if ? <u 0x10 goto L_0x663b4ae
    // -> if ? >=u 0x10 goto L_0x663b476
    L_0x663b469:;
    if (str.cap < 0x10) {
        goto L_0x663b4ae;
    }

    // 0x663b476..0x663b48a: basic block 26
    // 0x663b476  mov rcx,[rbp+0xA0]
    // 0x663b47d  lea rdx,[rax+1]
    // 0x663b481  cmp rdx,0x1000
    // 0x663b488  jb short 0x663B4A9
    // -> if ? <u 0x1000 goto L_0x663b4a9
    // -> if ? >=u 0x1000 goto L_0x663b48a
    L_0x663b476:;
    if (str.cap + 1 < 0x1000) {
        r14 = str.ptr;
        rax64 = str.cap + 1;
        goto L_0x663b4a9;
    }

    // 0x663b48a..0x663b49f: basic block 27
    // 0x663b48a  mov r8,[rcx-8]
    // 0x663b48e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663b492  sub rcx,r8
    // 0x663b495  cmp rcx,0x20
    // 0x663b499  jae 0x663B890
    // -> if ? >=u 0x20 goto L_0x663b890
    // -> if ? <u 0x20 goto L_0x663b49f
    L_0x663b48a:;
    {
        void* base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(str.ptr) - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(str.ptr) - 8)
            - reinterpret_cast<std::uintptr_t>(base);
        if (diff >= 0x20) {
            goto L_0x663b890;
        }
        r14 = base;
    }

    // 0x663b49f..0x663b4a9: basic block 28
    // 0x663b49f  add rax,0x28
    // 0x663b4a3  mov rdx,rax
    // 0x663b4a6  mov rcx,r8
    // -> if fallthrough goto L_0x663b4a9
    L_0x663b49f:;
    rax64 = str.cap + 0x28;

    // 0x663b4a9..0x663b4ae: basic block 29
    // 0x663b4a9  call 0xE935700
    // -> if fallthrough goto L_0x663b4ae
    L_0x663b4a9:;
    sub_e935700(r14, rax64);

    // 0x663b4ae..0x663b4ce: basic block 30
    // 0x663b4ae  mov rax,[rbx]
    // 0x663b4b1  mov [rsi+0x90],rax
    // 0x663b4b8  mov rax,[rbp+0x198]
    // 0x663b4bf  movzx eax,byte ptr [rax+0x6C]
    // 0x663b4c3  mov [rsi+0x40],al
    // 0x663b4c6  cmp al,1
    // 0x663b4c8  jne 0x663B6D3
    // -> if ? != 0x1 goto L_0x663b6d3
    // -> if ? == 0x1 goto L_0x663b4ce
    L_0x663b4ae:;
    S1->f90 = *reinterpret_cast<std::uint64_t*>(a4);
    S1->f40 = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a5) + 0x6C);
    if (S1->f40 != 1) {
        goto L_0x663b6d3;
    }

    // 0x663b4ce..0x663b4fb: basic block 31
    // 0x663b4ce  mov rdx,[rdi]
    // 0x663b4d1  mov rax,[rdi+8]
    // 0x663b4d5  mov rcx,[rbp+0x198]
    // 0x663b4dc  movzx ecx,word ptr [rcx+0x20]
    // 0x663b4e0  imul rcx,[rbx]
    // 0x663b4e4  lea r8,[rax+rdx]
    // 0x663b4e8  mov [rbp+0x88],rax
    // 0x663b4ef  mov [rbp+0x90],r8
    // 0x663b4f6  test rcx,rcx
    // 0x663b4f9  je short 0x663B516
    // -> if ? == 0 goto L_0x663b516
    // -> if ? != 0 goto L_0x663b4fb
    L_0x663b4ce:;
    {
        void* spanEndBase = S3->f0;
        void* spanPtr = S3->f8;
        std::uint64_t count = *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(a5) + 0x20);
        product = count * *reinterpret_cast<std::uint64_t*>(a4);
        span.ptr = spanPtr;
        span.end = static_cast<std::uint8_t*>(spanPtr) + reinterpret_cast<std::uintptr_t>(spanEndBase);
        if (product == 0) {
            goto L_0x663b516;
        }
    }

    // 0x663b4fb..0x663b504: basic block 32
    // 0x663b4fb  test rax,rax
    // 0x663b4fe  je 0x663B848
    // -> if *(a3+0x8) == 0 goto L_0x663b848
    // -> if *(a3+0x8) != 0 goto L_0x663b504
    L_0x663b4fb:;
    if (span.ptr == nullptr) {
        goto L_0x663b848;
    }

    // 0x663b504..0x663b50d: basic block 33
    // 0x663b504  test rcx,rcx
    // 0x663b507  jle 0x663B848
    // -> if ? <=s 0 goto L_0x663b848
    // -> if ? >s 0 goto L_0x663b50d
    L_0x663b504:;
    if (static_cast<std::int64_t>(product) <= 0) {
        goto L_0x663b848;
    }

    // 0x663b50d..0x663b516: basic block 34
    // 0x663b50d  cmp rdx,rcx
    // 0x663b510  jl 0x663B848
    // -> if *(a3) <s ? goto L_0x663b848
    // -> if *(a3) >=s ? goto L_0x663b516
    L_0x663b50d:;
    if (static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(S3->f0)) < static_cast<std::int64_t>(product)) {
        goto L_0x663b848;
    }

    // 0x663b516..0x663b557: basic block 35
    // 0x663b516  add rax,rcx
    // 0x663b519  mov [rbp+0x98],rax
    // 0x663b520  xorps xmm0,xmm0
    // 0x663b523  movaps [rbp+0xB0],xmm0
    // 0x663b52a  movaps [rbp+0xA0],xmm0
    // 0x663b531  mov rcx,[0x1233E1A8]
    // 0x663b538  mov rax,[rcx]
    // 0x663b53b  mov rax,[rax+8]
    // 0x663b53f  mov edx,0x20
    // 0x663b544  call qword ptr [0xF99FFA0]
    // 0x663b54a  nop
    // 0x663b54b  mov r14,rax
    // 0x663b54e  test rax,rax
    // 0x663b551  je 0x663B85E
    // -> if ret@663b544 == 0 goto L_0x663b85e
    // -> if ret@663b544 != 0 goto L_0x663b557
    L_0x663b516:;
    span.cur = static_cast<std::uint8_t*>(span.ptr) + product;
    str = {};
    {
        static volatile std::uint32_t kAlloc2 = 0x1233E1A8;
        void* allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kAlloc2));
        void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(allocator)) + 8);
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(target)(allocator, 0x20);
    }
    if (r14 == nullptr) {
        goto L_0x663b85e;
    }

    // 0x663b557..0x663b5bb: basic block 36
    // 0x663b557  mov [rbp+0xA0],r14
    // 0x663b55e  mov qword ptr [rbp+0xB0],0x13
    // 0x663b569  mov qword ptr [rbp+0xB8],0x1F
    // 0x663b574  movups [r14],xmm6
    // 0x663b578  mov dword ptr [r14+0xF],0x72656666
    // 0x663b580  mov byte ptr [r14+0x13],0
    // 0x663b585  mov rax,[rbp+0x198]
    // 0x663b58c  add rax,0x24
    // 0x663b590  mov [rsp+0x28],r13
    // 0x663b595  mov [rsp+0x20],rax
    // 0x663b59a  lea rcx,[rbp+0xF0]
    // 0x663b5a1  lea rdx,[rbp-0x30]
    // 0x663b5a5  lea r8,[rbp+0x88]
    // 0x663b5ac  mov r9,rbx
    // 0x663b5af  call 0x663C280
    // 0x663b5b4  nop
    // 0x663b5b5  cmp byte ptr [rsi+0x70],1
    // 0x663b5b9  jne short 0x663B5D4
    // -> if *u8(a1+0x70) != 0x1 goto L_0x663b5d4
    // -> if *u8(a1+0x70) == 0x1 goto L_0x663b5bb
    L_0x663b557:;
    str.ptr = r14;
    str.size = 0x13;
    str.cap = 0x1F;
    {
        static volatile std::uint32_t kStr2 = 0xF56ED4F;
        const void* src = reinterpret_cast<const std::uint8_t*>(native::imageBase()) + kStr2;
        std::memcpy(r14, src, 16);
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r14) + 0xF) = 0x72656666u;
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r14) + 0x13) = 0;
    }
    reinterpret_cast<std::uintptr_t (*)(void*, void*, void*, void*, void*, void*)>(&sub_663c280)(
        &out, &req, &span, a4, static_cast<std::uint8_t*>(a5) + 0x24, &str);
    if (S1->f70 != 1) {
        goto L_0x663b5d4;
    }

    // 0x663b5bb..0x663b5c7: basic block 37
    // 0x663b5bb  mov rax,[rbp+0xF8]
    // 0x663b5c2  test rax,rax
    // 0x663b5c5  je short 0x663B5F7
    // -> if ? == 0 goto L_0x663b5f7
    // -> if ? != 0 goto L_0x663b5c7
    L_0x663b5bb:;
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    if (out.ctrl == nullptr) {
        goto L_0x663b5f7;
    }

    // 0x663b5c7..0x663b5d4: basic block 38
    // 0x663b5c7  lock inc dword ptr [rax+8]
    // 0x663b5cb  mov rax,[rbp+0xF8]
    // 0x663b5d2  jmp short 0x663B5F9
    // -> if jmp goto L_0x663b5f9
    L_0x663b5c7:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(out.ctrl) + 8));
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    goto L_0x663b5f9;

    // 0x663b5d4..0x663b5ea: basic block 39
    // 0x663b5d4  lea rax,[rsi+0x60]
    // 0x663b5d8  xorps xmm0,xmm0
    // 0x663b5db  movups [rax],xmm0
    // 0x663b5de  mov rax,[rbp+0xF8]
    // 0x663b5e5  test rax,rax
    // 0x663b5e8  je short 0x663B640
    // -> if ? == 0 goto L_0x663b640
    // -> if ? != 0 goto L_0x663b5ea
    L_0x663b5d4:;
    S1->f60 = nullptr;
    S1->f68 = 0;
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    if (out.ctrl == nullptr) {
        goto L_0x663b640;
    }

    // 0x663b5ea..0x663b5f7: basic block 40
    // 0x663b5ea  lock inc dword ptr [rax+8]
    // 0x663b5ee  mov rax,[rbp+0xF8]
    // 0x663b5f5  jmp short 0x663B642
    // -> if jmp goto L_0x663b642
    L_0x663b5ea:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(out.ctrl) + 8));
    rax64 = reinterpret_cast<std::uint64_t>(out.ctrl);
    goto L_0x663b642;

    // 0x663b5f7..0x663b5f9: basic block 41
    // 0x663b5f7  xor eax,eax
    // -> if fallthrough goto L_0x663b5f9
    L_0x663b5f7:;
    rax64 = 0;

    // 0x663b5f9..0x663b611: basic block 42
    // 0x663b5f9  mov rcx,[rbp+0xF0]
    // 0x663b600  mov [rsi+0x60],rcx
    // 0x663b604  mov r14,[rsi+0x68]
    // 0x663b608  mov [rsi+0x68],rax
    // 0x663b60c  test r14,r14
    // 0x663b60f  je short 0x663B655
    // -> if *(a1+0x68) == 0 goto L_0x663b655
    // -> if *(a1+0x68) != 0 goto L_0x663b611
    L_0x663b5f9:;
    S1->f60 = out.ptr;
    r14 = reinterpret_cast<void*>(S1->f68);
    S1->f68 = rax64;
    if (r14 == nullptr) {
        goto L_0x663b655;
    }

    // 0x663b611..0x663b618: basic block 43
    // 0x663b611  lock dec dword ptr [r14+8]
    // 0x663b616  jne short 0x663B655
    // -> if (Dec *u32(*(a1+0x68)+0x8)) != 0 goto L_0x663b655
    // -> if (Dec *u32(*(a1+0x68)+0x8)) == 0 goto L_0x663b618
    L_0x663b611:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 8)) != 0) {
        goto L_0x663b655;
    }

    // 0x663b618..0x663b62e: basic block 44
    // 0x663b618  mov rax,[r14]
    // 0x663b61b  mov rax,[rax]
    // 0x663b61e  mov rcx,r14
    // 0x663b621  call qword ptr [0xF99FFA0]
    // 0x663b627  lock dec dword ptr [r14+0xC]
    // 0x663b62c  jne short 0x663B655
    // -> if (Dec *u32(*(a1+0x68)+0xC)) != 0 goto L_0x663b655
    // -> if (Dec *u32(*(a1+0x68)+0xC)) == 0 goto L_0x663b62e
    L_0x663b618:;
    {
        void* slot0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(r14));
        reinterpret_cast<void (*)(void*)>(slot0)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 0xC)) != 0) {
        goto L_0x663b655;
    }

    // 0x663b62e..0x663b640: basic block 45
    // 0x663b62e  mov rax,[r14]
    // 0x663b631  mov rax,[rax+8]
    // 0x663b635  mov rcx,r14
    // 0x663b638  call qword ptr [0xF99FFA0]
    // 0x663b63e  jmp short 0x663B655
    // -> if jmp goto L_0x663b655
    L_0x663b62e:;
    {
        void* slot1 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(r14)) + 8);
        reinterpret_cast<void (*)(void*)>(slot1)(r14);
    }
    goto L_0x663b655;

    // 0x663b640..0x663b642: basic block 46
    // 0x663b640  xor eax,eax
    // -> if fallthrough goto L_0x663b642
    L_0x663b640:;
    rax64 = 0;

    // 0x663b642..0x663b655: basic block 47
    // 0x663b642  mov rcx,[rbp+0xF0]
    // 0x663b649  mov [rsi+0x60],rcx
    // 0x663b64d  mov [rsi+0x68],rax
    // 0x663b651  mov byte ptr [rsi+0x70],1
    // -> if fallthrough goto L_0x663b655
    L_0x663b642:;
    S1->f60 = out.ptr;
    S1->f68 = rax64;
    S1->f70 = 1;

    // 0x663b655..0x663b661: basic block 48
    // 0x663b655  mov r14,[rbp+0xF8]
    // 0x663b65c  test r14,r14
    // 0x663b65f  je short 0x663B68E
    // -> if ? == 0 goto L_0x663b68e
    // -> if ? != 0 goto L_0x663b661
    L_0x663b655:;
    r14 = out.ctrl;
    if (r14 == nullptr) {
        goto L_0x663b68e;
    }

    // 0x663b661..0x663b668: basic block 49
    // 0x663b661  lock dec dword ptr [r14+8]
    // 0x663b666  jne short 0x663B68E
    // -> if (Dec ?) != 0 goto L_0x663b68e
    // -> if (Dec ?) == 0 goto L_0x663b668
    L_0x663b661:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 8)) != 0) {
        goto L_0x663b68e;
    }

    // 0x663b668..0x663b67e: basic block 50
    // 0x663b668  mov rax,[r14]
    // 0x663b66b  mov rax,[rax]
    // 0x663b66e  mov rcx,r14
    // 0x663b671  call qword ptr [0xF99FFA0]
    // 0x663b677  lock dec dword ptr [r14+0xC]
    // 0x663b67c  jne short 0x663B68E
    // -> if (Dec ?) != 0 goto L_0x663b68e
    // -> if (Dec ?) == 0 goto L_0x663b67e
    L_0x663b668:;
    {
        void* slot0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(r14));
        reinterpret_cast<void (*)(void*)>(slot0)(r14);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(r14) + 0xC)) != 0) {
        goto L_0x663b68e;
    }

    // 0x663b67e..0x663b68e: basic block 51
    // 0x663b67e  mov rax,[r14]
    // 0x663b681  mov rax,[rax+8]
    // 0x663b685  mov rcx,r14
    // 0x663b688  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663b68e
    L_0x663b67e:;
    {
        void* slot1 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(r14)) + 8);
        reinterpret_cast<void (*)(void*)>(slot1)(r14);
    }

    // 0x663b68e..0x663b69b: basic block 52
    // 0x663b68e  mov rax,[rbp+0xB8]
    // 0x663b695  cmp rax,0x10
    // 0x663b699  jb short 0x663B6D3
    // -> if ? <u 0x10 goto L_0x663b6d3
    // -> if ? >=u 0x10 goto L_0x663b69b
    L_0x663b68e:;
    if (str.cap < 0x10) {
        goto L_0x663b6d3;
    }

    // 0x663b69b..0x663b6af: basic block 53
    // 0x663b69b  mov rcx,[rbp+0xA0]
    // 0x663b6a2  lea rdx,[rax+1]
    // 0x663b6a6  cmp rdx,0x1000
    // 0x663b6ad  jb short 0x663B6CE
    // -> if ? <u 0x1000 goto L_0x663b6ce
    // -> if ? >=u 0x1000 goto L_0x663b6af
    L_0x663b69b:;
    if (str.cap + 1 < 0x1000) {
        r14 = str.ptr;
        rax64 = str.cap + 1;
        goto L_0x663b6ce;
    }

    // 0x663b6af..0x663b6c4: basic block 54
    // 0x663b6af  mov r8,[rcx-8]
    // 0x663b6b3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663b6b7  sub rcx,r8
    // 0x663b6ba  cmp rcx,0x20
    // 0x663b6be  jae 0x663B890
    // -> if ? >=u 0x20 goto L_0x663b890
    // -> if ? <u 0x20 goto L_0x663b6c4
    L_0x663b6af:;
    {
        void* base = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(str.ptr) - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(str.ptr) - 8)
            - reinterpret_cast<std::uintptr_t>(base);
        if (diff >= 0x20) {
            goto L_0x663b890;
        }
        r14 = base;
    }

    // 0x663b6c4..0x663b6ce: basic block 55
    // 0x663b6c4  add rax,0x28
    // 0x663b6c8  mov rdx,rax
    // 0x663b6cb  mov rcx,r8
    // -> if fallthrough goto L_0x663b6ce
    L_0x663b6c4:;
    rax64 = str.cap + 0x28;

    // 0x663b6ce..0x663b6d3: basic block 56
    // 0x663b6ce  call 0xE935700
    // -> if fallthrough goto L_0x663b6d3
    L_0x663b6ce:;
    sub_e935700(r14, rax64);

    // 0x663b6d3..0x663b6eb: basic block 57
    // 0x663b6d3  lea r13,[r12+0x2E8]
    // 0x663b6db  mov rcx,r13
    // 0x663b6de  call 0xEEC59F0
    // 0x663b6e3  test eax,eax
    // 0x663b6e5  jne 0x663B86E
    // -> if u32(ret@663b6de) != 0 goto L_0x663b86e
    // -> if u32(ret@663b6de) == 0 goto L_0x663b6eb
    L_0x663b6d3:;
    r13 = static_cast<std::uint8_t*>(r12) + 0x2E8;
    if (sub_eec59f0(r13) != 0) {
        goto L_0x663b86e;
    }

    // 0x663b6eb..0x663b6fd: basic block 58
    // 0x663b6eb  cmp dword ptr [r12+0x334],0x7FFFFFFF
    // 0x663b6f7  je 0x663B879
    // -> if *u32(*(a0+0x20)+0x334) == 0x7FFFFFFF goto L_0x663b879
    // -> if *u32(*(a0+0x20)+0x334) != 0x7FFFFFFF goto L_0x663b6fd
    L_0x663b6eb:;
    if (*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r12) + 0x334) == 0x7FFFFFFF) {
        goto L_0x663b879;
    }

    // 0x663b6fd..0x663b716: basic block 59
    // 0x663b6fd  mov rax,[rsi]
    // 0x663b700  mov rdx,[r12+0x2D8]
    // 0x663b708  mov r8,[rdx+8]
    // 0x663b70c  cmp byte ptr [r8+0x19],0
    // 0x663b711  mov rcx,rdx
    // 0x663b714  jne short 0x663B73E
    // -> if *u8(*(*(*(a0+0x20)+0x2D8)+0x8)+0x19) != 0x0 goto L_0x663b73e
    // -> if *u8(*(*(*(a0+0x20)+0x2D8)+0x8)+0x19) == 0x0 goto L_0x663b716
    L_0x663b6fd:;
    key = *reinterpret_cast<std::uint64_t*>(a1);
    raxv = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(r12) + 0x2D8));
    product = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(raxv + 8)));
    r14 = reinterpret_cast<void*>(raxv);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(product + 0x19)) != 0) {
        goto L_0x663b73e;
    }

    // 0x663b716..0x663b720: basic block 60
    // 0x663b716  mov rcx,rdx
    // 0x663b719  nop [rax]
    // -> if fallthrough goto L_0x663b720
    L_0x663b716:;
    r14 = reinterpret_cast<void*>(raxv);

    // 0x663b720..0x663b73e: basic block 61
    // 0x663b720  xor r9d,r9d
    // 0x663b723  cmp [r8+0x20],rax
    // 0x663b727  setl r9b
    // 0x663b72b  cmovge rcx,r8
    // 0x663b72f  shl r9d,4
    // 0x663b733  mov r8,[r8+r9]
    // 0x663b737  cmp byte ptr [r8+0x19],0
    // 0x663b73c  je short 0x663B720
    // -> if ? == 0x0 goto L_0x663b720
    // -> if ? != 0x0 goto L_0x663b73e
    L_0x663b720:;
    {
        std::uint8_t sel = 0;
        void* node = reinterpret_cast<void*>(product);
        if (*reinterpret_cast<std::int64_t*>(static_cast<std::uint8_t*>(node) + 0x20) < static_cast<std::int64_t>(key)) {
            sel = 1;
        } else {
            r14 = node;
        }
        product = reinterpret_cast<std::uint64_t>(
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(node) + (sel != 0 ? 0x10 : 0)));
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(product + 0x19)) == 0) {
            goto L_0x663b720;
        }
    }

    // 0x663b73e..0x663b744: basic block 62
    // 0x663b73e  cmp byte ptr [rcx+0x19],0
    // 0x663b742  je short 0x663B7AD
    // -> if ? == 0x0 goto L_0x663b7ad
    // -> if ? != 0x0 goto L_0x663b744
    L_0x663b73e:;
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r14) + 0x19) == 0) {
        goto L_0x663b7ad;
    }

    // 0x663b744..0x663b74c: basic block 63
    // 0x663b744  mov rcx,r13
    // 0x663b747  call 0xEEC5A10
    // -> if fallthrough goto L_0x663b74c
    L_0x663b744:;
    sub_eec5a10(r13);

    // 0x663b74c..0x663b758: basic block 64
    // 0x663b74c  mov rcx,[rbp+0x80]
    // 0x663b753  test rcx,rcx
    // 0x663b756  je short 0x663B76F
    // -> if ? == 0 goto L_0x663b76f
    // -> if ? != 0 goto L_0x663b758
    L_0x663b74c:;
    if (handle80 == nullptr) {
        goto L_0x663b76f;
    }

    // 0x663b758..0x663b76f: basic block 65
    // 0x663b758  lea rax,[rbp+0x48]
    // 0x663b75c  cmp rcx,rax
    // 0x663b75f  setne dl
    // 0x663b762  mov rax,[rcx]
    // 0x663b765  mov rax,[rax+0x20]
    // 0x663b769  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663b76f
    L_0x663b758:;
    {
        void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(handle80)) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(target)(
            handle80, handle80 != static_cast<void*>(tag48));
    }

    // 0x663b76f..0x663b77f: basic block 66
    // 0x663b76f  mov rax,[rbp+0xE8]
    // 0x663b776  mov rcx,[rax+0x38]
    // 0x663b77a  test rcx,rcx
    // 0x663b77d  je short 0x663B792
    // -> if ? == 0 goto L_0x663b792
    // -> if ? != 0 goto L_0x663b77f
    L_0x663b76f:;
    rax64 = reinterpret_cast<std::uint64_t>(a2);
    r14 = S2->f38;
    if (r14 == nullptr) {
        goto L_0x663b792;
    }

    // 0x663b77f..0x663b792: basic block 67
    // 0x663b77f  cmp rcx,rax
    // 0x663b782  setne dl
    // 0x663b785  mov rax,[rcx]
    // 0x663b788  mov rax,[rax+0x20]
    // 0x663b78c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663b792
    L_0x663b77f:;
    {
        void* target = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(r14)) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(target)(
            r14, r14 != reinterpret_cast<void*>(rax64));
    }

    // 0x663b792..0x663b7ad: basic block 68
    // 0x663b792  movaps xmm6,[rbp+0x110]
    // 0x663b799  add rsp,0x1A8
    // 0x663b7a0  pop rbx
    // 0x663b7a1  pop rdi
    // 0x663b7a2  pop rsi
    // 0x663b7a3  pop r12
    // 0x663b7a5  pop r13
    // 0x663b7a7  pop r14
    // 0x663b7a9  pop r15
    // 0x663b7ab  pop rbp
    // 0x663b7ac  ret
    // -> (fall-through / ret / end)
    L_0x663b792:;
    return;

    // 0x663b7ad..0x663b7b2: basic block 69
    // 0x663b7ad  cmp rcx,rdx
    // 0x663b7b0  je short 0x663B744
    // -> if ? == *(*(a0+0x20)+0x2D8) goto L_0x663b744
    // -> if ? != *(*(a0+0x20)+0x2D8) goto L_0x663b7b2
    L_0x663b7ad:;
    if (r14 == reinterpret_cast<void*>(raxv)) {
        goto L_0x663b744;
    }

    // 0x663b7b2..0x663b7b8: basic block 70
    // 0x663b7b2  cmp rax,[rcx+0x20]
    // 0x663b7b6  jl short 0x663B744
    // -> if *(a1) <s ? goto L_0x663b744
    // -> if *(a1) >=s ? goto L_0x663b7b8
    L_0x663b7b2:;
    if (static_cast<std::int64_t>(key) < *reinterpret_cast<std::int64_t*>(static_cast<std::uint8_t*>(r14) + 0x20)) {
        goto L_0x663b744;
    }

    // 0x663b7b8..0x663b7c1: basic block 71
    // 0x663b7b8  mov r14,[rcx+0x28]
    // 0x663b7bc  test r14,r14
    // 0x663b7bf  je short 0x663B744
    // -> if ? == 0 goto L_0x663b744
    // -> if ? != 0 goto L_0x663b7c1
    L_0x663b7b8:;
    r14 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r14) + 0x28);
    if (r14 == nullptr) {
        goto L_0x663b744;
    }

    // 0x663b7c1..0x663b7df: basic block 72
    // 0x663b7c1  mov [rbp+0xE0],r13
    // 0x663b7c8  mov qword ptr [rbp+0xD8],0
    // 0x663b7d3  mov rcx,[rbp+0x80]
    // 0x663b7da  test rcx,rcx
    // 0x663b7dd  je short 0x663B7FA
    // -> if ? == 0 goto L_0x663b7fa
    // -> if ? != 0 goto L_0x663b7df
    L_0x663b7c1:;
    e0 = reinterpret_cast<std::uint64_t>(r13);
    d8 = 0;
    if (handle80 == nullptr) {
        goto L_0x663b7fa;
    }

    // 0x663b7df..0x663b7fa: basic block 73
    // 0x663b7df  mov rax,[rcx]
    // 0x663b7e2  mov rax,[rax]
    // 0x663b7e5  lea rdx,[rbp+0xA0]
    // 0x663b7ec  call qword ptr [0xF99FFA0]
    // 0x663b7f2  nop
    // 0x663b7f3  mov [rbp+0xD8],rax
    // -> if fallthrough goto L_0x663b7fa
    L_0x663b7df:;
    {
        void* target = *reinterpret_cast<void**>(*reinterpret_cast<void**>(handle80));
        d8 = reinterpret_cast<std::uint64_t>(
            reinterpret_cast<void* (*)(void*, void*)>(target)(handle80, &str));
    }

    // 0x663b7fa..0x663b848: basic block 74
    // 0x663b7fa  mov rax,[rbp+0x1A0]
    // 0x663b801  mov rdx,[r12+0x338]
    // 0x663b809  mov [rsp+0x40],r15b
    // 0x663b80e  mov [rsp+0x38],rax
    // 0x663b813  mov rax,[rbp+0x198]
    // 0x663b81a  mov [rsp+0x30],rax
    // 0x663b81f  mov [rsp+0x28],rbx
    // 0x663b824  mov [rsp+0x20],rdi
    // 0x663b829  lea r9,[rbp+0xA0]
    // 0x663b830  mov rcx,r14
    // 0x663b833  mov r8,rsi
    // 0x663b836  call 0xBB3CDA0
    // 0x663b83b  nop
    // 0x663b83c  mov r13,[rbp+0xE0]
    // 0x663b843  jmp 0x663B744
    // -> if jmp goto L_0x663b744
    L_0x663b7fa:;
    sub_bb3cda0(
        r14,
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r12) + 0x338),
        a1,
        &str,
        a3,
        a4,
        a5,
        a6,
        S0->f370);
    r13 = reinterpret_cast<std::uint8_t*>(e0);
    goto L_0x663b744;

    // 0x663b848..0x663b84e: basic block 75
    // 0x663b848  call 0x78ED0
    // 0x663b84d  nop
    // -> if fallthrough goto L_0x663b84e
    L_0x663b848:;
    sub_78ed0();

    // 0x663b84e..0x663b85e: basic block 76
    // 0x663b84e  mov ecx,0x20
    // 0x663b853  call 0x9BC830
    // 0x663b858  nop
    // 0x663b859  jmp 0x663B302
    // -> if jmp goto L_0x663b302
    L_0x663b84e:;
    r14 = reinterpret_cast<void*>(sub_9bc830(0x20));
    goto L_0x663b302;

    // 0x663b85e..0x663b86e: basic block 77
    // 0x663b85e  mov ecx,0x20
    // 0x663b863  call 0x9BC830
    // 0x663b868  nop
    // 0x663b869  jmp 0x663B557
    // -> if jmp goto L_0x663b557
    L_0x663b85e:;
    r14 = reinterpret_cast<void*>(sub_9bc830(0x20));
    goto L_0x663b557;

    // 0x663b86e..0x663b879: basic block 78
    // 0x663b86e  mov ecx,5
    // 0x663b873  call 0xEEC5A00
    // 0x663b878  nop
    // -> if fallthrough goto L_0x663b879
    L_0x663b86e:;
    sub_eec5a00(5);

    // 0x663b879..0x663b890: basic block 79
    // 0x663b879  mov dword ptr [r12+0x334],0x7FFFFFFE
    // 0x663b885  mov ecx,6
    // 0x663b88a  call 0xEEC5A00
    // 0x663b88f  nop
    // -> if fallthrough goto L_0x663b890
    L_0x663b879:;
    *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r12) + 0x334) = 0x7FFFFFFE;
    sub_eec5a00(6);

    // 0x663b890..0x663b8aa: basic block 80
    // 0x663b890  mov qword ptr [rsp+0x20],0
    // 0x663b899  xor ecx,ecx
    // 0x663b89b  xor edx,edx
    // 0x663b89d  xor r8d,r8d
    // 0x663b8a0  xor r9d,r9d
    // 0x663b8a3  call qword ptr [0xF9A8C78]
    // 0x663b8a9  int3
    // -> (fall-through / ret / end)
    L_0x663b890:;
    {
        static volatile std::uint32_t kFail = 0xF9A8C78;
        reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(
            native::gameData<std::uintptr_t>(kFail))(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
    return;

}

} // namespace native::helpers

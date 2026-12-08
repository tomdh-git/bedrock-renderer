// LIFT 0x56a8550 size 0x582 1.26.62.01 sub_56a8550
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56a8550.h"

#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56acba0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void sub_76a8a0(void*, void*);
extern "C" void sub_9bc830(std::uint64_t);

namespace native::helpers {

LIFT_FN(sub_56a8550, "sub_56a8550", 0x56a8550, sub_56a8550, nullptr);

// Verbatim call instructions from the disassembly of [0x56a8550, 0x56a8ad2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56a8597  call qword ptr [0xF99FFA0]
0x56a85b1  call 0xE935700
0x56a85e3  call 0x568AD40
0x56a870d  call 0x76A8A0
0x56a8847  call qword ptr [0xF99FFA0]
0x56a886a  call qword ptr [0xF99FFA0]
0x56a88cd  call 0x56ACBA0
0x56a890d  call 0xE935700
0x56a893c  call qword ptr [0xF99FFA0]
0x56a8984  call 0xE935700
0x56a89bd  call qword ptr [0xF99FFA0]
0x56a89dc  call qword ptr [0xF99FFA0]
0x56a8a2d  call 0xE935700
0x56a8a8b  call 0xE935700
0x56a8aab  call 0x9BC830
0x56a8acb  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_56a8550_rbp, f1f8) == 0x1f8, "sub_56a8550 frame marker");
static_assert(offsetof(sub_56a8550_rdx, f18) == 0x18, "sub_56a8550 string size");

#define LQ(off) (*reinterpret_cast<std::uint64_t*>((rbp) + (off)))
#define LD(off) (*reinterpret_cast<std::uint32_t*>((rbp) + (off)))
#define LW(off) (*reinterpret_cast<std::uint16_t*>((rbp) + (off)))
#define LB(off) (*reinterpret_cast<std::uint8_t*>((rbp) + (off)))

// Ranges: every instruction of [0x56a8550, 0x56a8ad2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56a8550(void* self, void* a1, void* a2, void* a3) {
    // 0x56a8550..0x56a85a6: basic block 0
    // 0x56a8550  push rbp
    // 0x56a8551  push r15
    // 0x56a8553  push r14
    // 0x56a8555  push r12
    // 0x56a8557  push rsi
    // 0x56a8558  push rdi
    // 0x56a8559  push rbx
    // 0x56a855a  sub rsp,0x280
    // 0x56a8561  lea rbp,[rsp+0x80]
    // 0x56a8569  mov qword ptr [rbp+0x1F8],0xFFFFFFFFFFFFFFFE
    // 0x56a8574  mov rdi,r9
    // 0x56a8577  mov r14,r8
    // 0x56a857a  mov rbx,rdx
    // 0x56a857d  mov rsi,rcx
    // 0x56a8580  mov r15d,[r9+8]
    // 0x56a8584  mov rcx,[0x1233E1A8]
    // 0x56a858b  mov rax,[rcx]
    // 0x56a858e  mov rax,[rax+8]
    // 0x56a8592  mov edx,1
    // 0x56a8597  call qword ptr [0xF99FFA0]
    // 0x56a859d  test rax,rax
    // 0x56a85a0  je 0x56A8AA3
    // -> if ret@56a8597 == 0 goto L_0x56a8aa3
    // -> if ret@56a8597 != 0 goto L_0x56a85a6
    void* rdi = a3;          // a3
    void* r14 = a2;          // a2
    void* rbx = a1;          // a1
    void* rsi = self;        // self
    void* r8 = nullptr;
    void* r15 = nullptr;
    std::uint32_t r15d = reinterpret_cast<sub_56a8550_r9*>(a3)->f8;
    void* g = native::gameData<void*>(0x1233E1A8);
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    alignas(16) std::uint8_t frame[0x380] = {};
    sub_56a8550_rbp& f = *reinterpret_cast<sub_56a8550_rbp*>(frame + 0x80);
    std::uint8_t* const rbp = frame + 0x80;
    void* r8p = nullptr;
    void* r8next = nullptr;
    std::uint8_t* r15p = nullptr;
    std::uint8_t xmm0b[16] = {};
    f.f1f8 = 0xFFFFFFFFFFFFFFFEull;
    using Fn_vt = uintptr_t(__fastcall*)(void*, uint64_t);
    {
        void* vtable = *reinterpret_cast<void**>(g);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);
        rcx = g;
        rax = reinterpret_cast<void*>(reinterpret_cast<Fn_vt>(rax)(rcx, 1ull));
    }
    if (rax == 0) goto L_0x56a8aa3;
    goto L_0x56a85a6;

    L_0x56a85a6:;

    // 0x56a85a6..0x56a85c4: basic block 1
    // 0x56a85a6  mov byte ptr [rax],0
    // 0x56a85a9  mov edx,1
    // 0x56a85ae  mov rcx,rax
    // 0x56a85b1  call 0xE935700
    // 0x56a85b6  mov rax,[rbx+0x10]
    // 0x56a85ba  cmp qword ptr [rbx+0x18],0x10
    // 0x56a85bf  mov rcx,rbx
    // 0x56a85c2  jb short 0x56A85C7
    // -> if *(a1+0x18) <u 0x10 goto L_0x56a85c7
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56a85c4
    {
        *reinterpret_cast<char*>(rax) = 0;
        reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rax, 1);
        rax = reinterpret_cast<sub_56a8550_rdx*>(rbx)->f10;
        rcx = rbx;
        if (reinterpret_cast<sub_56a8550_rdx*>(rbx)->f18 < 0x10ull) goto L_0x56a85c7;
        goto L_0x56a85c4;
    }

    L_0x56a85c4:;

    // 0x56a85c4..0x56a85c7: basic block 2
    // 0x56a85c4  mov rcx,[rbx]
    // -> if fallthrough goto L_0x56a85c7
    {
        rcx = reinterpret_cast<sub_56a8550_rdx*>(rbx)->f0;
        goto L_0x56a85c7;
    }

    L_0x56a85c7:;

    // 0x56a85c7..0x56a8832: basic block 3
    // 0x56a85c7  mov [rbp+0xB0],rcx
    // 0x56a85ce  mov [rbp+0xB8],rax
    // 0x56a85d5  lea rcx,[rbp+0x160]
    // 0x56a85dc  lea rdx,[rbp+0xB0]
    // 0x56a85e3  call 0x568AD40
    // 0x56a85e8  movups xmm0,[rbp+0x160]
    // 0x56a85ef  movups xmm1,[rbp+0x170]
    // 0x56a85f6  movaps [rbp+0x190],xmm1
    // 0x56a85fd  movaps [rbp+0x180],xmm0
    // 0x56a8604  mov qword ptr [rbp+0x170],0
    // 0x56a860f  mov qword ptr [rbp+0x178],0xF
    // 0x56a861a  mov byte ptr [rbp+0x160],0
    // 0x56a8621  mov [rbp+0x1A0],r14
    // 0x56a8628  mov word ptr [rbp+0x1A8],1
    // 0x56a8631  mov qword ptr [rbp+0x1E8],0
    // 0x56a863c  lea rax,[0xF25C900]
    // 0x56a8643  mov [rbp+0x120],rax
    // 0x56a864a  mov dword ptr [rbp+0x128],0x3F800000
    // 0x56a8654  mov byte ptr [rbp+0x12C],0
    // 0x56a865b  mov byte ptr [rbp+0x130],0
    // 0x56a8662  mov qword ptr [rbp+0x138],1
    // 0x56a866d  mov [rbp+0x140],r15d
    // 0x56a8674  mov qword ptr [rbp+0x148],1
    // 0x56a867f  lea rcx,[rbp+0x120]
    // 0x56a8686  mov [rbp+0x158],rcx
    // 0x56a868d  lea r14,[rbp+0x1B0]
    // 0x56a8694  mov [rbp+0x1B0],rax
    // 0x56a869b  mov dword ptr [rbp+0x1B8],0x3F800000
    // 0x56a86a5  mov byte ptr [rbp+0x1BC],0
    // 0x56a86ac  mov qword ptr [rbp+0x1C8],0
    // 0x56a86b7  mov byte ptr [rbp+0x1C0],0
    // 0x56a86be  mov qword ptr [rbp+0x1C8],1
    // 0x56a86c9  mov [rbp+0x1D0],r15d
    // 0x56a86d0  mov qword ptr [rbp+0x1D8],1
    // 0x56a86db  mov [rbp+0x1E8],r14
    // 0x56a86e2  mov qword ptr [rbp+0x148],0
    // 0x56a86ed  mov qword ptr [rbp+0x138],0
    // 0x56a86f8  mov qword ptr [rbp+0x158],0
    // 0x56a8703  lea rcx,[rbp+0xF0]
    // 0x56a870a  mov rdx,rbx
    // 0x56a870d  call 0x76A8A0
    // 0x56a8712  nop
    // 0x56a8713  lea rax,[rbp+0x1A0]
    // 0x56a871a  mov rbx,[rbp+0xF0]
    // 0x56a8721  mov rcx,[rbp+0xF8]
    // 0x56a8728  mov rdx,[rbp+0x100]
    // 0x56a872f  mov byte ptr [rbp+0xF8],0
    // 0x56a8736  mov qword ptr [rbp+0xE8],0
    // 0x56a8741  mov [rbp+0xC8],rcx
    // 0x56a8748  mov [rbp+0xD0],rdx
    // 0x56a874f  mov [rbp+0xC0],rbx
    // 0x56a8756  mov r8,[rdi]
    // 0x56a8759  lea r15,[rbp+0x98]
    // 0x56a8760  movups xmm0,[rbp+0x108]
    // 0x56a8767  mov qword ptr [rbp+0x108],0
    // 0x56a8772  mov qword ptr [rbp+0x110],0xF
    // 0x56a877d  movups xmm1,[r8]
    // 0x56a8781  movups [rbp+0x98],xmm1
    // 0x56a8788  mov r8,[r8+0x10]
    // 0x56a878c  mov [rbp+0xA8],r8
    // 0x56a8793  mov qword ptr [rbp+0xD8],0
    // 0x56a879e  mov qword ptr [rbp+0xE0],0xF
    // 0x56a87a9  mov byte ptr [rbp+0xC8],0
    // 0x56a87b0  mov qword ptr [rbp+0x90],0
    // 0x56a87bb  mov [rbp+0x70],cl
    // 0x56a87be  mov [rbp+0x78],rdx
    // 0x56a87c2  mov rcx,[rbp+0xC9]
    // 0x56a87c9  mov [rbp+0x71],rcx
    // 0x56a87cd  movups [rbp+0x80],xmm0
    // 0x56a87d4  mov [rbp+0x68],rbx
    // 0x56a87d8  movaps xmm0,[rbp+0x180]
    // 0x56a87df  movaps xmm1,[rbp+0x190]
    // 0x56a87e6  movaps [rbp-0x40],xmm1
    // 0x56a87ea  movaps [rbp-0x50],xmm0
    // 0x56a87ee  mov qword ptr [rbp+0x190],0
    // 0x56a87f9  mov qword ptr [rbp+0x198],0xF
    // 0x56a8804  mov byte ptr [rbp+0x180],0
    // 0x56a880b  movzx ecx,word ptr [rax+8]
    // 0x56a880f  mov [rbp-0x28],cx
    // 0x56a8813  mov rax,[rax]
    // 0x56a8816  mov [rbp-0x30],rax
    // 0x56a881a  lea rdi,[rbp-0x20]
    // 0x56a881e  mov qword ptr [rbp+0x18],0
    // 0x56a8826  mov rcx,[rbp+0x1E8]
    // 0x56a882d  test rcx,rcx
    // 0x56a8830  je short 0x56A887B
    // -> if ? == 0 goto L_0x56a887b
    // -> if ? != 0 goto L_0x56a8832
    {
        LQ(0xB0) = reinterpret_cast<std::uint64_t>(rcx);
        LQ(0xB8) = reinterpret_cast<std::uint64_t>(rax);
        reinterpret_cast<void(*)(void*, const void*)>(&sub_568ad40)(rbp + 0x160, rbp + 0xB0);
        std::memcpy(rbp + 0x190, rbp + 0x170, 16);
        std::memcpy(rbp + 0x180, rbp + 0x160, 16);
        LQ(0x170) = 0;
        LQ(0x178) = 0xF;
        LB(0x160) = 0;
        LQ(0x1A0) = reinterpret_cast<std::uint64_t>(r14);
        LW(0x1A8) = 1;
        LQ(0x1E8) = 0;
        rax = reinterpret_cast<void*>(native::imageBase() + 0xF25C900ull);
        LQ(0x120) = reinterpret_cast<std::uint64_t>(rax);
        LD(0x128) = 0x3F800000u;
        LB(0x12C) = 0;
        LB(0x130) = 0;
        LQ(0x138) = 1;
        LD(0x140) = r15d;
        LQ(0x148) = 1;
        LQ(0x158) = reinterpret_cast<std::uint64_t>(rbp + 0x120);
        r14 = rbp + 0x1B0;
        LQ(0x1B0) = reinterpret_cast<std::uint64_t>(rax);
        LD(0x1B8) = 0x3F800000u;
        LB(0x1BC) = 0;
        LQ(0x1C8) = 0;
        LB(0x1C0) = 0;
        LQ(0x1C8) = 1;
        LD(0x1D0) = r15d;
        LQ(0x1D8) = 1;
        LQ(0x1E8) = reinterpret_cast<std::uint64_t>(r14);
        LQ(0x148) = 0;
        LQ(0x138) = 0;
        LQ(0x158) = 0;
        sub_76a8a0(rbp + 0xF0, rbx);
        rax = rbp + 0x1A0;
        rbx = reinterpret_cast<void*>(LQ(0xF0));
        rcx = reinterpret_cast<void*>(LQ(0xF8));
        rdx = reinterpret_cast<void*>(LQ(0x100));
        LB(0xF8) = 0;
        LQ(0xE8) = 0;
        LQ(0xC8) = reinterpret_cast<std::uint64_t>(rcx);
        LQ(0xD0) = reinterpret_cast<std::uint64_t>(rdx);
        LQ(0xC0) = reinterpret_cast<std::uint64_t>(rbx);
        r8p = *reinterpret_cast<void**>(rdi);
        r15p = rbp + 0x98;
        std::memcpy(xmm0b, rbp + 0x108, 16);
        LQ(0x108) = 0;
        LQ(0x110) = 0xF;
        std::memcpy(rbp + 0x98, r8p, 16);
        r8next = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r8p) + 0x10);
        LQ(0xA8) = reinterpret_cast<std::uint64_t>(r8next);
        LQ(0xD8) = 0;
        LQ(0xE0) = 0xF;
        LB(0xC8) = 0;
        LQ(0x90) = 0;
        LB(0x70) = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rcx));
        LQ(0x78) = reinterpret_cast<std::uint64_t>(rdx);
        rcx = reinterpret_cast<void*>(LQ(0xC9));
        LQ(0x71) = reinterpret_cast<std::uint64_t>(rcx);
        std::memcpy(rbp + 0x80, xmm0b, 16);
        LQ(0x68) = reinterpret_cast<std::uint64_t>(rbx);
        std::memcpy(rbp - 0x50, rbp + 0x180, 16);
        std::memcpy(rbp - 0x40, rbp + 0x190, 16);
        LQ(0x190) = 0;
        LQ(0x198) = 0xF;
        LB(0x180) = 0;
        LW(-0x28) = LW(0x1A8);
        LQ(-0x30) = LQ(0x1A0);
        rdi = rbp - 0x20;
        LQ(0x18) = 0;
        rcx = reinterpret_cast<void*>(LQ(0x1E8));
    }
    if (rcx == 0) goto L_0x56a887b;
    goto L_0x56a8832;

    L_0x56a8832:;

    // 0x56a8832..0x56a8837: basic block 4
    // 0x56a8832  cmp rcx,r14
    // 0x56a8835  je short 0x56A883D
    // -> if ? == &stk-0x308 goto L_0x56a883d
    // -> if ? != &stk-0x308 goto L_0x56a8837
    if (rcx == r14) goto L_0x56a883d;
    goto L_0x56a8837;

    L_0x56a8837:;

    // 0x56a8837..0x56a883d: basic block 5
    // 0x56a8837  mov [rbp+0x18],rcx
    // 0x56a883b  jmp short 0x56A8870
    // -> if jmp goto L_0x56a8870
    f.f18 = (std::uint64_t)rcx;
    goto L_0x56a8870;

    L_0x56a883d:;

    // 0x56a883d..0x56a885d: basic block 6
    // 0x56a883d  mov rax,[rcx]
    // 0x56a8840  mov rax,[rax+8]
    // 0x56a8844  mov rdx,rdi
    // 0x56a8847  call qword ptr [0xF99FFA0]
    // 0x56a884d  mov [rbp+0x18],rax
    // 0x56a8851  mov rcx,[rbp+0x1E8]
    // 0x56a8858  test rcx,rcx
    // 0x56a885b  je short 0x56A887B
    // -> if ? == 0 goto L_0x56a887b
    // -> if ? != 0 goto L_0x56a885d
    {
        void* vt = *reinterpret_cast<void**>(rcx);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8);
        rax = reinterpret_cast<void*(*)(void*, void*)>(fn)(rcx, rdi);
        f.f18 = reinterpret_cast<std::uint64_t>(rax);
        rcx = reinterpret_cast<void*>(f.f1e8);
    }
    if (rcx == 0) goto L_0x56a887b;
    goto L_0x56a885d;

    L_0x56a885d:;

    // 0x56a885d..0x56a8870: basic block 7
    // 0x56a885d  cmp rcx,r14
    // 0x56a8860  setne dl
    // 0x56a8863  mov rax,[rcx]
    // 0x56a8866  mov rax,[rax+0x20]
    // 0x56a886a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56a8870
    {
        uint8_t dl = (rcx != r14) ? 1 : 0;
        void* vt = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x20);
        rax = reinterpret_cast<void*>(reinterpret_cast<Fn_vt>(rax)(rcx, (uint64_t)dl));
        (void)rax;
    }
    goto L_0x56a8870;

    L_0x56a8870:;

    // 0x56a8870..0x56a887b: basic block 8
    // 0x56a8870  mov qword ptr [rbp+0x1E8],0
    // -> if fallthrough goto L_0x56a887b
    f.f1e8 = 0;
    goto L_0x56a887b;

    L_0x56a887b:;

    // 0x56a887b..0x56a88dd: basic block 9
    // 0x56a887b  mov qword ptr [rbp+0x48],0
    // 0x56a8883  movups xmm0,[r15-0x28]
    // 0x56a8888  movups xmm1,[r15-0x18]
    // 0x56a888d  movups [rbp+0x28],xmm0
    // 0x56a8891  movups [rbp+0x38],xmm1
    // 0x56a8895  mov qword ptr [rbp+0x80],0
    // 0x56a88a0  mov qword ptr [rbp+0x88],0xF
    // 0x56a88ab  mov byte ptr [rbp+0x70],0
    // 0x56a88af  mov [rbp+0x20],rbx
    // 0x56a88b3  movups xmm0,[r15]
    // 0x56a88b7  movaps [rbp+0x50],xmm0
    // 0x56a88bb  mov rax,[r15+0x10]
    // 0x56a88bf  mov [rbp+0x60],rax
    // 0x56a88c3  lea rdx,[rbp-0x50]
    // 0x56a88c7  mov rcx,rsi
    // 0x56a88ca  xor r8d,r8d
    // 0x56a88cd  call 0x56ACBA0
    // 0x56a88d2  nop
    // 0x56a88d3  mov rax,[rbp+0x40]
    // 0x56a88d7  cmp rax,0x10
    // 0x56a88db  jb short 0x56A8912
    // -> if ? <u 0x10 goto L_0x56a8912
    // -> if ? >=u 0x10 goto L_0x56a88dd
    {
        LQ(0x48) = 0;
        std::memcpy(rbp + 0x28, r15p - 0x28, 16);
        std::memcpy(rbp + 0x38, r15p - 0x18, 16);
        LQ(0x80) = 0;
        LQ(0x88) = 0xF;
        LB(0x70) = 0;
        LQ(0x20) = reinterpret_cast<std::uint64_t>(rbx);
        std::memcpy(rbp + 0x50, r15p, 16);
        LQ(0x60) = LQ(0xA8);
        reinterpret_cast<void(*)(void*, const void*, std::uint64_t)>(&sub_56acba0)(rsi, rbp - 0x50, 0);
        rax = reinterpret_cast<void*>(LQ(0x40));
    }
    if ((std::uintptr_t)rax < 0x10ull) goto L_0x56a8912;
    goto L_0x56a88dd;

    L_0x56a88dd:;

    // 0x56a88dd..0x56a890d: basic block 10
    // 0x56a88dd  mov rcx,[rbp+0x28]
    // 0x56a88e1  lea rdx,[rax+1]
    // 0x56a88e5  cmp rdx,0x1000
    // 0x56a88ec  jb short 0x56A890D
    // 0x56a88ee  mov r8,[rcx-8]
    // 0x56a88f2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a88f6  sub rcx,r8
    // 0x56a88f9  cmp rcx,0x20
    // 0x56a88fd  jae 0x56A8AB8
    // 0x56a8903  add rax,0x28
    // 0x56a8907  mov rdx,rax
    // 0x56a890a  mov rcx,r8
    // -> fallthrough goto L_0x56a890d
    {
        rcx = reinterpret_cast<void*>(f.f28[0]);
        rdx = reinterpret_cast<void*>((std::uintptr_t)rax + 1);
        if ((std::uintptr_t)rdx < 0x1000ull) goto L_0x56a890d;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - (std::uintptr_t)r8);
        if ((std::uintptr_t)rcx >= 0x20ull) goto L_0x56a8ab8;
        rax = reinterpret_cast<void*>((std::uintptr_t)rax + 0x28);
        rdx = rax;
        rcx = r8;
    }
    goto L_0x56a890d;

    L_0x56a890d:;

    // 0x56a890d..0x56a8912: basic block 11
    // 0x56a890d  call 0xE935700
    // -> fallthrough goto L_0x56a8912
    {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rcx, reinterpret_cast<std::uint64_t>(rdx));
    }
    goto L_0x56a8912;

    L_0x56a8912:;

    // 0x56a8912..0x56a894a: basic block 12
    // 0x56a8912  mov qword ptr [rbp+0x38],0
    // 0x56a891a  mov qword ptr [rbp+0x40],0xF
    // 0x56a8922  mov byte ptr [rbp+0x28],0
    // 0x56a8926  mov rcx,[rbp+0x18]
    // 0x56a892a  test rcx,rcx
    // 0x56a892d  je short 0x56A894A
    // 0x56a892f  cmp rcx,rdi
    // 0x56a8932  setne dl
    // 0x56a8935  mov rax,[rcx]
    // 0x56a8938  mov rax,[rax+0x20]
    // 0x56a893c  call qword ptr [0xF99FFA0]
    // 0x56a8942  mov qword ptr [rbp+0x18],0
    // -> fallthrough goto L_0x56a894a
    {
        f.f38[0] = 0;
        f.f38[1] = 0xF;
        LB(0x28) = 0;
        rcx = reinterpret_cast<void*>(f.f18);
        if (rcx == 0) goto L_0x56a894a;
        {
            uint8_t dl = (rcx != rdi) ? 1 : 0;
            void* vt = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x20);
            rax = reinterpret_cast<void*>(reinterpret_cast<Fn_vt>(rax)(rcx, (uint64_t)dl));
            (void)rax;
        }
        f.f18 = 0;
    }
    goto L_0x56a894a;

    L_0x56a894a:;

    // 0x56a894a..0x56a8989: basic block 13
    // 0x56a894a  mov rax,[rbp-0x38]
    // 0x56a894e  cmp rax,0x10
    // 0x56a8952  jb short 0x56A8989
    // 0x56a8954  mov rcx,[rbp-0x50]
    // 0x56a8958  lea rdx,[rax+1]
    // 0x56a895c  cmp rdx,0x1000
    // 0x56a8963  jb short 0x56A8984
    // 0x56a8965  mov r8,[rcx-8]
    // 0x56a8969  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a896d  sub rcx,r8
    // 0x56a8970  cmp rcx,0x20
    // 0x56a8974  jae 0x56A8AB8
    // 0x56a897a  add rax,0x28
    // 0x56a897e  mov rdx,rax
    // 0x56a8981  mov rcx,r8
    // -> fallthrough goto L_0x56a8984
    {
        rax = reinterpret_cast<void*>(LQ(-0x38));
        if ((std::uintptr_t)rax < 0x10ull) goto L_0x56a8989;
        rcx = reinterpret_cast<void*>(LQ(-0x50));
        rdx = reinterpret_cast<void*>((std::uintptr_t)rax + 1);
        if ((std::uintptr_t)rdx < 0x1000ull) goto L_0x56a8984;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - (std::uintptr_t)r8);
        if ((std::uintptr_t)rcx >= 0x20ull) goto L_0x56a8ab8;
        rax = reinterpret_cast<void*>((std::uintptr_t)rax + 0x28);
        rdx = rax;
        rcx = r8;
    }
    goto L_0x56a8984;

    L_0x56a8984:;

    // 0x56a8984..0x56a8989: basic block 14
    // 0x56a8984  call 0xE935700
    // -> fallthrough goto L_0x56a8989
    {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rcx, reinterpret_cast<std::uint64_t>(rdx));
    }
    goto L_0x56a8989;

    L_0x56a8989:;

    // 0x56a8989..0x56a89c3: basic block 15
    // 0x56a8989  mov qword ptr [rbp-0x40],0
    // 0x56a8991  mov qword ptr [rbp-0x38],0xF
    // 0x56a8999  mov byte ptr [rbp-0x50],0
    // 0x56a899d  mov rcx,[rbp+0x158]
    // 0x56a89a4  test rcx,rcx
    // 0x56a89a7  je short 0x56A89C3
    // 0x56a89a9  lea rax,[rbp+0x120]
    // 0x56a89b0  cmp rcx,rax
    // 0x56a89b3  setne dl
    // 0x56a89b6  mov rax,[rcx]
    // 0x56a89b9  mov rax,[rax+0x20]
    // 0x56a89bd  call qword ptr [0xF99FFA0]
    // -> fallthrough goto L_0x56a89c3
    {
        LQ(-0x40) = 0;
        LQ(-0x38) = 0xF;
        LB(-0x50) = 0;
        rcx = reinterpret_cast<void*>(f.f158);
        if (rcx == 0) goto L_0x56a89c3;
        {
            void* rax_local = reinterpret_cast<void*>(&f.f120);
            uint8_t dl = (rcx != rax_local) ? 1 : 0;
            void* vt = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x20);
            rax = reinterpret_cast<void*>(reinterpret_cast<Fn_vt>(rax)(rcx, (uint64_t)dl));
            (void)rax;
        }
    }
    goto L_0x56a89c3;

    L_0x56a89c3:;

    // 0x56a89c3..0x56a89ed: basic block 16
    // 0x56a89c3  mov rcx,[rbp+0x1E8]
    // 0x56a89ca  test rcx,rcx
    // 0x56a89cd  je short 0x56A89ED
    // 0x56a89cf  cmp rcx,r14
    // 0x56a89d2  setne dl
    // 0x56a89d5  mov rax,[rcx]
    // 0x56a89d8  mov rax,[rax+0x20]
    // 0x56a89dc  call qword ptr [0xF99FFA0]
    // 0x56a89e2  mov qword ptr [rbp+0x1E8],0
    // -> fallthrough goto L_0x56a89ed
    {
        rcx = reinterpret_cast<void*>(f.f1e8);
        if (rcx == 0) goto L_0x56a89ed;
        {
            uint8_t dl = (rcx != r14) ? 1 : 0;
            void* vt = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x20);
            rax = reinterpret_cast<void*>(reinterpret_cast<Fn_vt>(rax)(rcx, (uint64_t)dl));
            (void)rax;
        }
        f.f1e8 = 0;
    }
    goto L_0x56a89ed;

    L_0x56a89ed:;

    // 0x56a89ed..0x56a8a32: basic block 17
    // 0x56a89ed  mov rax,[rbp+0x198]
    // 0x56a89f4  cmp rax,0x10
    // 0x56a89f8  jb short 0x56A8A32
    // 0x56a89fa  mov rcx,[rbp+0x180]
    // 0x56a8a01  lea rdx,[rax+1]
    // 0x56a8a05  cmp rdx,0x1000
    // 0x56a8a0c  jb short 0x56A8A2D
    // 0x56a8a0e  mov r8,[rcx-8]
    // 0x56a8a12  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a8a16  sub rcx,r8
    // 0x56a8a19  cmp rcx,0x20
    // 0x56a8a1d  jae 0x56A8AB8
    // 0x56a8a23  add rax,0x28
    // 0x56a8a27  mov rdx,rax
    // 0x56a8a2a  mov rcx,r8
    // -> fallthrough goto L_0x56a8a2d
    {
        rax = reinterpret_cast<void*>(f.f198);
        if ((std::uintptr_t)rax < 0x10ull) goto L_0x56a8a32;
        rcx = reinterpret_cast<void*>(f.f180);
        rdx = reinterpret_cast<void*>((std::uintptr_t)rax + 1);
        if ((std::uintptr_t)rdx < 0x1000ull) goto L_0x56a8a2d;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - (std::uintptr_t)r8);
        if ((std::uintptr_t)rcx >= 0x20ull) goto L_0x56a8ab8;
        rax = reinterpret_cast<void*>((std::uintptr_t)rax + 0x28);
        rdx = rax;
        rcx = r8;
    }
    goto L_0x56a8a2d;

    L_0x56a8a2d:;

    // 0x56a8a2d..0x56a8a32: basic block 18
    // 0x56a8a2d  call 0xE935700
    // -> fallthrough goto L_0x56a8a32
    {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rcx, reinterpret_cast<std::uint64_t>(rdx));
    }
    goto L_0x56a8a32;

    L_0x56a8a32:;

    // 0x56a8a32..0x56a8a91: basic block 19
    // 0x56a8a32  mov qword ptr [rbp+0x190],0
    // 0x56a8a3d  mov qword ptr [rbp+0x198],0xF
    // 0x56a8a48  mov byte ptr [rbp+0x180],0
    // 0x56a8a4f  mov rax,[rbp+0x178]
    // 0x56a8a56  cmp rax,0x10
    // 0x56a8a5a  jb short 0x56A8A91
    // 0x56a8a5c  mov rcx,[rbp+0x160]
    // 0x56a8a63  lea rdx,[rax+1]
    // 0x56a8a67  cmp rdx,0x1000
    // 0x56a8a6e  jb short 0x56A8A8B
    // 0x56a8a70  mov r8,[rcx-8]
    // 0x56a8a74  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a8a78  sub rcx,r8
    // 0x56a8a7b  cmp rcx,0x20
    // 0x56a8a7f  jae short 0x56A8AB8
    // 0x56a8a81  add rax,0x28
    // 0x56a8a85  mov rdx,rax
    // 0x56a8a88  mov rcx,r8
    // -> fallthrough goto L_0x56a8a8b
    {
        f.f190 = 0;
        f.f198 = 0xF;
        f.f180 = 0;
        rax = reinterpret_cast<void*>(f.f170[1]);
        if ((std::uintptr_t)rax < 0x10ull) goto L_0x56a8a91;
        rcx = reinterpret_cast<void*>(f.f160[0]);
        rdx = reinterpret_cast<void*>((std::uintptr_t)rax + 1);
        if ((std::uintptr_t)rdx < 0x1000ull) goto L_0x56a8a8b;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - 8);
        rcx = reinterpret_cast<void*>((std::uintptr_t)rcx - (std::uintptr_t)r8);
        if ((std::uintptr_t)rcx >= 0x20ull) goto L_0x56a8ab8;
        rax = reinterpret_cast<void*>((std::uintptr_t)rax + 0x28);
        rdx = rax;
        rcx = r8;
    }
    goto L_0x56a8a8b;

    L_0x56a8a8b:;

    // 0x56a8a8b..0x56a8a91: basic block 20
    // 0x56a8a8b  call 0xE935700
    // 0x56a8a90  nop
    // -> fallthrough goto L_0x56a8a91
    {
        reinterpret_cast<void(*)(void*, std::uint64_t)>(&sub_e935700)(rcx, reinterpret_cast<std::uint64_t>(rdx));
    }
    goto L_0x56a8a91;

    L_0x56a8a91:;

    // 0x56a8a91..0x56a8aa2: basic block 21
    // 0x56a8a91  add rsp,0x280
    // 0x56a8a98  pop rbx
    // 0x56a8a99  pop rdi
    // 0x56a8a9a  pop rsi
    // 0x56a8a9b  pop r12
    // 0x56a8a9d  pop r14
    // 0x56a8a9f  pop r15
    // 0x56a8aa1  pop rbp
    // 0x56a8aa2  ret
    return reinterpret_cast<uintptr_t>(rax);

    L_0x56a8aa3:;

    // 0x56a8aa3..0x56a8ab3: basic block 22
    // 0x56a8aa3  mov ecx,1
    // 0x56a8aa8  mov r12,rax
    // 0x56a8aab  call 0x9BC830
    // 0x56a8ab0  mov rax,r12
    // 0x56a8ab3  jmp 0x56A85A6
    {
        void* saved = rax;
        sub_9bc830(1);
        rax = saved;
        goto L_0x56a85a6;
    }

    L_0x56a8ab8:;

    // 0x56a8ab8..0x56a8ad2: basic block 23
    // 0x56a8ab8  mov qword ptr [rsp+0x20],0
    // 0x56a8ac1  xor ecx,ecx
    // 0x56a8ac3  xor edx,edx
    // 0x56a8ac5  xor r8d,r8d
    // 0x56a8ac8  xor r9d,r9d
    // 0x56a8acb  call qword ptr [0xF9A8C78]
    // 0x56a8ad1  int3
    {
        LQ(-0x60) = 0;
        native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
        __assume(0);
    }
}
} // namespace native::helpers

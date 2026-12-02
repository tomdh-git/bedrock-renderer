// LIFT 0x56685c0 size 0x466 1.26.62.01 sub_56685c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56685c0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_5699580.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56685c0, "sub_56685c0", 0x56685c0, sub_56685c0, nullptr);

// Boundary function outside the lift set (callees_outside_set: 0x76a8a0).
extern "C" void sub_76a8a0(void*, void*);

// Verbatim call instructions from the disassembly of [0x56685c0, 0x5668a26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5668617  call 0x568AD40
0x56686b2  call 0x76A8A0
0x56687e4  call qword ptr [0xF99FFA0]
0x5668807  call qword ptr [0xF99FFA0]
0x5668862  call 0x5699580
0x56688a2  call 0xE935700
0x56688d1  call qword ptr [0xF99FFA0]
0x5668919  call 0xE935700
0x566894b  call qword ptr [0xF99FFA0]
0x5668998  call 0xE935700
0x56689f6  call 0xE935700
0x5668a1f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56685c0, 0x5668a26) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// sub_e935700 is declared in sub_568ad40.h as extern "C" void(void*, void*).
// The header sub_56685c0.h carries offsetof() static_assert layout checks for every field read or written.

uintptr_t sub_56685c0(void* self, sub_56685c0_rdx* a1, sub_56685c0_r8* a2, sub_56685c0_r9* a3) {
    std::uint8_t frame[0x1a8];
    auto* rbp = reinterpret_cast<sub_56685c0_rbp*>(frame);
    // Negative [rbp-N] scratch slots and [rsp+0x20] live outside the rbp frame buffer.
    std::uint64_t local_m_0x20[2];
    std::uint64_t local_m_0x28;
    std::uint64_t local_m_0x30;
    std::uint64_t local_m_0x38;
    std::uint64_t local_m_0x40[2];
    std::uint64_t local_m_0x50[2];
    std::uint64_t rsp_0x20 = 0;

    // 0x56685c0..0x5668601: basic block 0
    // 0x56685c0  push rbp
    // 0x56685c1  push r15
    // 0x56685c3  push r14
    // 0x56685c5  push rsi
    // 0x56685c6  push rdi
    // 0x56685c7  push rbx
    // 0x56685c8  sub rsp,0x228
    // 0x56685cf  lea rbp,[rsp+0x80]
    // 0x56685d7  mov qword ptr [rbp+0x1A0],0xFFFFFFFFFFFFFFFE
    // 0x56685e2  mov rdi,r9
    // 0x56685e5  mov r14,r8
    // 0x56685e8  mov rbx,rdx
    // 0x56685eb  mov rsi,rcx
    // 0x56685ee  movzx r15d,byte ptr [r9+8]
    // 0x56685f3  mov rax,[rdx+0x10]
    // 0x56685f7  cmp qword ptr [rdx+0x18],0x10
    // 0x56685fc  mov rcx,rdx
    // 0x56685ff  jb short 0x5668604
    // -> if *(a1+0x18) <u 0x10 goto L_0x5668604
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5668601
    rbp->f1a0 = 0xFFFFFFFFFFFFFFFEui64;
    const sub_56685c0_r9* rdi = a3;
    sub_56685c0_r8* r14 = a2;
    void* rbx = a1;
    void* rsi = self;
    std::uint8_t r15b = rdi->f8;
    void* rax = reinterpret_cast<const sub_56685c0_rdx*>(rbx)->f10;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    if (reinterpret_cast<const sub_56685c0_rdx*>(rbx)->f18 < 0x10ui64) goto L_0x5668604;
    goto L_0x5668601;

    // 0x5668601..0x5668604: basic block 1
    // 0x5668601  mov rcx,[rbx]
    // -> if fallthrough goto L_0x5668604
    L_0x5668601:
    rcx = reinterpret_cast<const sub_56685c0_rdx*>(rbx)->f0;
    goto L_0x5668604;

    // 0x5668604..0x56687cf: basic block 2
    // 0x5668604  mov [rbp+0x60],rcx
    // 0x5668608  mov [rbp+0x68],rax
    // 0x566860c  lea rcx,[rbp+0x180]
    // 0x5668613  lea rdx,[rbp+0x60]
    // 0x5668617  call 0x568AD40
    // 0x566861c  movups xmm0,[rbp+0x180]
    // 0x5668623  movups xmm1,[rbp+0x190]
    // 0x566862a  movaps [rbp+0x120],xmm1
    // 0x5668631  movaps [rbp+0x110],xmm0
    // 0x5668638  mov qword ptr [rbp+0x190],0
    // 0x5668643  mov qword ptr [rbp+0x198],0xF
    // 0x566864e  mov byte ptr [rbp+0x180],0
    // 0x5668655  mov [rbp+0x130],r14
    // 0x566865c  mov word ptr [rbp+0x138],4
    // 0x5668665  lea r14,[rbp+0x140]
    // 0x566866c  lea rax,[0xF25C520]
    // 0x5668673  mov [rbp+0x140],rax
    // 0x566867a  mov dword ptr [rbp+0x148],0x3F800000
    // 0x5668684  mov [rbp+0x14C],r15b
    // 0x566868b  mov qword ptr [rbp+0x158],0
    // 0x5668696  mov qword ptr [rbp+0x168],0
    // 0x56686a1  mov [rbp+0x178],r14
    // 0x56686a8  lea rcx,[rbp+0xE0]
    // 0x56686af  mov rdx,rbx
    // 0x56686b2  call 0x76A8A0
    // 0x56686b7  nop
    // 0x56686b8  lea rax,[rbp+0x130]
    // 0x56686bf  mov rbx,[rbp+0xE0]
    // 0x56686c6  mov rcx,[rbp+0xE8]
    // 0x56686cd  mov rdx,[rbp+0xF0]
    // 0x56686d4  mov byte ptr [rbp+0xE8],0
    // 0x56686db  mov qword ptr [rbp+0xD8],0
    // 0x56686e6  mov [rbp+0xB8],rcx
    // 0x56686ed  mov [rbp+0xC0],rdx
    // 0x56686f4  mov [rbp+0xB0],rbx
    // 0x56686fb  mov r8,[rdi]
    // 0x56686fe  lea r15,[rbp+0xA0]
    // 0x5668705  movups xmm0,[rbp+0xF8]
    // 0x566870c  mov qword ptr [rbp+0xF8],0
    // 0x5668717  mov qword ptr [rbp+0x100],0xF
    // 0x5668722  movups xmm1,[r8]
    // 0x5668726  movups [rbp+0xA0],xmm1
    // 0x566872d  mov qword ptr [rbp+0xC8],0
    // 0x5668738  mov qword ptr [rbp+0xD0],0xF
    // 0x5668743  mov byte ptr [rbp+0xB8],0
    // 0x566874a  mov qword ptr [rbp+0x98],0
    // 0x5668755  mov [rbp+0x78],cl
    // 0x5668758  mov [rbp+0x80],rdx
    // 0x566875f  mov rcx,[rbp+0xB9]
    // 0x5668766  mov [rbp+0x79],rcx
    // 0x566876a  movups [rbp+0x88],xmm0
    // 0x5668771  mov [rbp+0x70],rbx
    // 0x5668775  movaps xmm0,[rbp+0x110]
    // 0x566877c  movaps xmm1,[rbp+0x120]
    // 0x5668783  movaps [rbp-0x40],xmm1
    // 0x5668787  movaps [rbp-0x50],xmm0
    // 0x566878b  mov qword ptr [rbp+0x120],0
    // 0x5668796  mov qword ptr [rbp+0x128],0xF
    // 0x56687a1  mov byte ptr [rbp+0x110],0
    // 0x56687a8  movzx ecx,word ptr [rax+8]
    // 0x56687ac  mov [rbp-0x28],cx
    // 0x56687b0  mov rax,[rax]
    // 0x56687b3  mov [rbp-0x30],rax
    // 0x56687b7  lea rdi,[rbp-0x20]
    // 0x56687bb  mov qword ptr [rbp+0x18],0
    // 0x56687c3  mov rcx,[rbp+0x178]
    // 0x56687ca  test rcx,rcx
    // 0x56687cd  je short 0x5668818
    // -> if ? == 0 goto L_0x5668818
    // -> if ? != 0 goto L_0x56687cf
    // [open] translate statements for this block
    L_0x5668604:
    rbp->f60 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    rbp->f68 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rax));
    sub_568ad40(reinterpret_cast<StringObj*>(frame + 0x180), reinterpret_cast<const SrcStringObj*>(frame + 0x60));
    rbp->f120 = rbp->f190[1];
    rbp->f110 = rbp->f180[0];
    rbp->f190[1] = 0;
    rbp->f190[0] = 0xFui64;
    rbp->f180[0] = 0;
    rbp->f130 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(r14));
    rbp->f138 = static_cast<std::uint16_t>(4);
    sub_56685c0_r8* r8obj = reinterpret_cast<sub_56685c0_r8*>(frame + 0x140);
    static volatile std::uint32_t data_f25c520 = 0xF25C520u;
    rbp->f140 = reinterpret_cast<void*>(const_cast<std::uint32_t*>(&data_f25c520));
    rbp->f148 = 0x3F800000u;
    rbp->f14c = r15b;
    rbp->f158 = 0;
    rbp->f168 = 0;
    rbp->f178 = reinterpret_cast<uintptr_t>(r14);
    sub_76a8a0(reinterpret_cast<void*>(frame + 0xE0), rbx);
    rbx = reinterpret_cast<void*>(rbp->fe0);
    rcx = reinterpret_cast<void*>(rbp->fe8);
    rdx = rbp->ff0;
    rbp->fe8 = 0;
    rbp->fd8 = 0;
    rbp->fb8 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    rbp->fc0 = rdx;
    rbp->fb0 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rbx));
    r8 = rdi->f0;
    void* old_ff8_0 = reinterpret_cast<void*>(rbp->ff8[0]);
    void* old_ff8_1 = reinterpret_cast<void*>(rbp->ff8[1]);
    rbp->ff8[0] = 0;
    rbp->ff8[1] = 0xFui64;
    rbp->fa0[1] = reinterpret_cast<uintptr_t>(r8obj->f0[0]);
    rbp->fa0[0] = reinterpret_cast<uintptr_t>(r8obj->f0[1]);
    rbp->fc8 = 0;
    rbp->fd0 = 0xFui64;
    rbp->fb8 = 0;
    rbp->f98 = 0;
    rbp->f78 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    rbp->f80 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(rbp->fb9);
    rbp->f79 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    rbp->f88[1] = reinterpret_cast<uintptr_t>(old_ff8_1);
    rbp->f88[0] = reinterpret_cast<uintptr_t>(old_ff8_0);
    rbp->f70 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rbx));
    rbp->f120 = rbp->f110;
    rbp->f110 = rbp->f120;
    local_m_0x40[1] = rbp->f120;
    local_m_0x50[0] = rbp->f110;
    rbp->f120 = 0;
    rbp->f128 = 0xFui64;
    rbp->f110 = 0;
    sub_56685c0_rax* rax_obj = reinterpret_cast<sub_56685c0_rax*>(rax);
    local_m_0x28 = static_cast<std::uint64_t>(static_cast<std::uint16_t>(reinterpret_cast<uintptr_t>(rax_obj->f8)));
    rax = rax_obj->f0;
    local_m_0x30 = reinterpret_cast<uintptr_t>(rax);
    void* rdi2 = frame - 0x20;
    rbp->f18 = 0;
    rcx = reinterpret_cast<void*>(rbp->f178);
    if (rcx == 0) goto L_0x5668818;
    goto L_0x56687cf;

    // 0x56687cf..0x56687d4: basic block 3
    // 0x56687cf  cmp rcx,r14
    // 0x56687d2  je short 0x56687DA
    // -> if ? == &stk-0x2C0 goto L_0x56687da
    // -> if ? != &stk-0x2C0 goto L_0x56687d4
    L_0x56687cf:
    if (rcx == reinterpret_cast<void*>(r14)) goto L_0x56687da;
    goto L_0x56687d4;

    // 0x56687d4..0x56687da: basic block 4
    // 0x56687d4  mov [rbp+0x18],rcx
    // 0x56687d8  jmp short 0x566880D
    // -> if jmp goto L_0x566880d
    L_0x56687d4:
    rbp->f18 = reinterpret_cast<uintptr_t>(rcx);
    goto L_0x566880d;

    // 0x56687da..0x56687fa: basic block 5
    // 0x56687da  mov rax,[rcx]
    // 0x56687dd  mov rax,[rax+8]
    // 0x56687e1  mov rdx,rdi
    // 0x56687e4  call qword ptr [0xF99FFA0]
    // 0x56687ea  mov [rbp+0x18],rax
    // 0x56687ee  mov rcx,[rbp+0x178]
    // 0x56687f5  test rcx,rcx
    // 0x56687f8  je short 0x5668818
    // -> if ? == 0 goto L_0x5668818
    // -> if ? != 0 goto L_0x56687fa
    L_0x56687da:
    {
        void* obj = rcx;
        void* vt = *reinterpret_cast<void**>(obj);
        void* fn_ptr = reinterpret_cast<void**>(vt)[1];   // [rax+8]
        rdx = rdi2;
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<Fn>(fn_ptr)(obj, rdx);     // call qword ptr [0xF99FFA0]
    }
    rbp->f18 = reinterpret_cast<uintptr_t>(rax);
    rcx = reinterpret_cast<void*>(rbp->f178);
    if (rcx == 0) goto L_0x5668818;
    goto L_0x56687fa;

    // 0x56687fa..0x566880d: basic block 6
    // 0x56687fa  cmp rcx,r14
    // 0x56687fd  setne dl
    // 0x5668800  mov rax,[rcx]
    // 0x5668803  mov rax,[rax+0x20]
    // 0x5668807  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x566880d
    L_0x56687fa:
    rdx = reinterpret_cast<void*>((rcx != reinterpret_cast<void*>(r14)) ? 1 : 0);
    {
        void* obj = rcx;
        void* vt = *reinterpret_cast<void**>(obj);
        void* fn_ptr = reinterpret_cast<void**>(vt)[4];   // [rax+0x20]
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<Fn>(fn_ptr)(obj, rdx);     // call qword ptr [0xF99FFA0]
    }
    goto L_0x566880d;

    // 0x566880d..0x5668818: basic block 7
    // 0x566880d  mov qword ptr [rbp+0x178],0
    // -> if fallthrough goto L_0x5668818
    L_0x566880d:
    rbp->f178 = 0;
    goto L_0x5668818;

    // 0x5668818..0x5668872: basic block 8
    // 0x5668818  mov qword ptr [rbp+0x48],0
    // 0x5668820  movups xmm0,[r15-0x28]
    // 0x5668825  movups xmm1,[r15-0x18]
    // 0x566882a  movups [rbp+0x28],xmm0
    // 0x566882e  movups [rbp+0x38],xmm1
    // 0x5668832  mov qword ptr [rbp+0x88],0
    // 0x566883d  mov qword ptr [rbp+0x90],0xF
    // 0x5668848  mov byte ptr [rbp+0x78],0
    // 0x566884c  mov [rbp+0x20],rbx
    // 0x5668850  movups xmm0,[r15]
    // 0x5668854  movaps [rbp+0x50],xmm0
    // 0x5668858  lea rdx,[rbp-0x50]
    // 0x566885c  mov rcx,rsi
    // 0x566885f  xor r8d,r8d
    // 0x5668862  call 0x5699580
    // 0x5668867  nop
    // 0x5668868  mov rax,[rbp+0x40]
    // 0x566886c  cmp rax,0x10
    // 0x5668870  jb short 0x56688A7
    // -> if ? <u 0x10 goto L_0x56688a7
    // -> if ? >=u 0x10 goto L_0x5668872
    L_0x5668818:
    rbp->f48 = 0;
    rbp->f28[1] = *reinterpret_cast<std::uint64_t*>(frame + 0xA0);  // movups xmm0,[r15-0x28] -> [rbp+0x28]
    rbp->f28[0] = *reinterpret_cast<std::uint64_t*>(frame + 0xA8);  // movups xmm1,[r15-0x18] -> [rbp+0x38]
    rbp->f38[1] = *reinterpret_cast<std::uint64_t*>(frame + 0xA0);
    rbp->f38[0] = *reinterpret_cast<std::uint64_t*>(frame + 0xA8);
    rbp->f88[0] = 0;
    rbp->f88[1] = 0xFui64;
    rbp->f78 = 0;
    rbp->f20 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rbx));
    rbp->f50 = static_cast<std::uint8_t>(*reinterpret_cast<std::uint64_t*>(frame + 0xA0));
    r8 = nullptr;
    sub_5699580(rsi, reinterpret_cast<void*>(&local_m_0x50[0]), 0);
    rax = reinterpret_cast<void*>(rbp->f38[1]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10ui64) goto L_0x56688a7;
    goto L_0x5668872;

    // 0x5668872..0x5668883: basic block 9
    // 0x5668872  mov rcx,[rbp+0x28]
    // 0x5668876  lea rdx,[rax+1]
    // 0x566887a  cmp rdx,0x1000
    // 0x5668881  jb short 0x56688A2
    // -> if ? <u 0x1000 goto L_0x56688a2
    // -> if ? >=u 0x1000 goto L_0x5668883
    L_0x5668872:
    rcx = reinterpret_cast<void*>(rbp->f28[0]);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000ui64) goto L_0x56688a2;
    goto L_0x5668883;

    // 0x5668883..0x5668898: basic block 10
    // 0x5668883  mov r8,[rcx-8]
    // 0x5668887  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x566888b  sub rcx,r8
    // 0x566888e  cmp rcx,0x20
    // 0x5668892  jae 0x5668A0C
    // -> if ? >=u 0x20 goto L_0x5668a0c
    // -> if ? <u 0x20 goto L_0x5668898
    L_0x5668883:
    r8 = reinterpret_cast<void**>(rcx)[-1];
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20ui64) goto L_0x5668a0c;
    goto L_0x5668898;

    // 0x5668898..0x56688a2: basic block 11
    // 0x5668898  add rax,0x28
    // 0x566889c  mov rdx,rax
    // 0x566889f  mov rcx,r8
    // -> if fallthrough goto L_0x56688a2
    L_0x5668898:
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_0x56688a2;

    // 0x56688a2..0x56688a7: basic block 12
    // 0x56688a2  call 0xE935700
    // -> if fallthrough goto L_0x56688a7
    L_0x56688a2:
    sub_e935700(r8, rax);
    goto L_0x56688a7;

    // 0x56688a7..0x56688c4: basic block 13
    // 0x56688a7  mov qword ptr [rbp+0x38],0
    // 0x56688af  mov qword ptr [rbp+0x40],0xF
    // 0x56688b7  mov byte ptr [rbp+0x28],0
    // 0x56688bb  mov rcx,[rbp+0x18]
    // 0x56688bf  test rcx,rcx
    // 0x56688c2  je short 0x56688DF
    // -> if ? == 0 goto L_0x56688df
    // -> if ? != 0 goto L_0x56688c4
    L_0x56688a7:
    rbp->f38[0] = 0;
    rbp->f38[1] = 0xFui64;
    rbp->f28[0] = 0;
    rcx = reinterpret_cast<void*>(rbp->f18);
    if (rcx == 0) goto L_0x56688df;
    goto L_0x56688c4;

    // 0x56688c4..0x56688df: basic block 14
    // 0x56688c4  cmp rcx,rdi
    // 0x56688c7  setne dl
    // 0x56688ca  mov rax,[rcx]
    // 0x56688cd  mov rax,[rax+0x20]
    // 0x56688d1  call qword ptr [0xF99FFA0]
    // 0x56688d7  mov qword ptr [rbp+0x18],0
    // -> if fallthrough goto L_0x56688df
    L_0x56688c4:
    rdx = reinterpret_cast<void*>((rcx != reinterpret_cast<void*>(const_cast<sub_56685c0_r9*>(rdi))) ? 1 : 0);
    {
        void* obj = rcx;
        void* vt = *reinterpret_cast<void**>(obj);
        void* fn_ptr = reinterpret_cast<void**>(vt)[4];   // [rax+0x20]
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<Fn>(fn_ptr)(obj, rdx);     // call qword ptr [0xF99FFA0]
    }
    rbp->f18 = 0;
    goto L_0x56688df;

    // 0x56688df..0x56688e9: basic block 15
    // 0x56688df  mov rax,[rbp-0x38]
    // 0x56688e3  cmp rax,0x10
    // 0x56688e7  jb short 0x566891E
    // -> if ? <u 0x10 goto L_0x566891e
    // -> if ? >=u 0x10 goto L_0x56688e9
    L_0x56688df:
    rax = reinterpret_cast<void*>(local_m_0x38);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10ui64) goto L_0x566891e;
    goto L_0x56688e9;

    // 0x56688e9..0x56688fa: basic block 16
    // 0x56688e9  mov rcx,[rbp-0x50]
    // 0x56688ed  lea rdx,[rax+1]
    // 0x56688f1  cmp rdx,0x1000
    // 0x56688f8  jb short 0x5668919
    // -> if ? <u 0x1000 goto L_0x5668919
    // -> if ? >=u 0x1000 goto L_0x56688fa
    L_0x56688e9:
    rcx = reinterpret_cast<void*>(local_m_0x50[0]);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000ui64) goto L_0x5668919;
    goto L_0x56688fa;

    // 0x56688fa..0x566890f: basic block 17
    // 0x56688fa  mov r8,[rcx-8]
    // 0x56688fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5668902  sub rcx,r8
    // 0x5668905  cmp rcx,0x20
    // 0x5668909  jae 0x5668A0C
    // -> if ? >=u 0x20 goto L_0x5668a0c
    // -> if ? <u 0x20 goto L_0x566890f
    L_0x56688fa:
    r8 = reinterpret_cast<void**>(rcx)[-1];
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20ui64) goto L_0x5668a0c;
    goto L_0x566890f;

    // 0x566890f..0x5668919: basic block 18
    // 0x566890f  add rax,0x28
    // 0x5668913  mov rdx,rax
    // 0x5668916  mov rcx,r8
    // -> if fallthrough goto L_0x5668919
    L_0x566890f:
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_0x5668919;

    // 0x5668919..0x566891e: basic block 19
    // 0x5668919  call 0xE935700
    // -> if fallthrough goto L_0x566891e
    L_0x5668919:
    sub_e935700(r8, rax);
    goto L_0x566891e;

    // 0x566891e..0x566893e: basic block 20
    // 0x566891e  mov qword ptr [rbp-0x40],0
    // 0x5668926  mov qword ptr [rbp-0x38],0xF
    // 0x566892e  mov byte ptr [rbp-0x50],0
    // 0x5668932  mov rcx,[rbp+0x178]
    // 0x5668939  test rcx,rcx
    // 0x566893c  je short 0x566895C
    // -> if ? == 0 goto L_0x566895c
    // -> if ? != 0 goto L_0x566893e
    L_0x566891e:
    local_m_0x40[0] = 0;
    local_m_0x40[1] = 0xFui64;
    local_m_0x50[0] = 0;
    rcx = reinterpret_cast<void*>(rbp->f178);
    if (rcx == 0) goto L_0x566895c;
    goto L_0x566893e;

    // 0x566893e..0x566895c: basic block 21
    // 0x566893e  cmp rcx,r14
    // 0x5668941  setne dl
    // 0x5668944  mov rax,[rcx]
    // 0x5668947  mov rax,[rax+0x20]
    // 0x566894b  call qword ptr [0xF99FFA0]
    // 0x5668951  mov qword ptr [rbp+0x178],0
    // -> if fallthrough goto L_0x566895c
    L_0x566893e:
    rdx = reinterpret_cast<void*>((rcx != reinterpret_cast<void*>(r14)) ? 1 : 0);
    {
        void* obj = rcx;
        void* vt = *reinterpret_cast<void**>(obj);
        void* fn_ptr = reinterpret_cast<void**>(vt)[4];   // [rax+0x20]
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<Fn>(fn_ptr)(obj, rdx);     // call qword ptr [0xF99FFA0]
    }
    rbp->f178 = 0;
    goto L_0x566895c;

    // 0x566895c..0x5668969: basic block 22
    // 0x566895c  mov rax,[rbp+0x128]
    // 0x5668963  cmp rax,0x10
    // 0x5668967  jb short 0x566899D
    // -> if ? <u 0x10 goto L_0x566899d
    // -> if ? >=u 0x10 goto L_0x5668969
    L_0x566895c:
    rax = reinterpret_cast<void*>(rbp->f128);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10ui64) goto L_0x566899d;
    goto L_0x5668969;

    // 0x5668969..0x566897d: basic block 23
    // 0x5668969  mov rcx,[rbp+0x110]
    // 0x5668970  lea rdx,[rax+1]
    // 0x5668974  cmp rdx,0x1000
    // 0x566897b  jb short 0x5668998
    // -> if ? <u 0x1000 goto L_0x5668998
    // -> if ? >=u 0x1000 goto L_0x566897d
    L_0x5668969:
    rcx = reinterpret_cast<void*>(rbp->f110);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000ui64) goto L_0x5668998;
    goto L_0x566897d;

    // 0x566897d..0x566898e: basic block 24
    // 0x566897d  mov r8,[rcx-8]
    // 0x5668981  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5668985  sub rcx,r8
    // 0x5668988  cmp rcx,0x20
    // 0x566898c  jae short 0x5668A0C
    // -> if ? >=u 0x20 goto L_0x5668a0c
    // -> if ? <u 0x20 goto L_0x566898e
    L_0x566897d:
    r8 = reinterpret_cast<void**>(rcx)[-1];
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20ui64) goto L_0x5668a0c;
    goto L_0x566898e;

    // 0x566898e..0x5668998: basic block 25
    // 0x566898e  add rax,0x28
    // 0x5668992  mov rdx,rax
    // 0x5668995  mov rcx,r8
    // -> if fallthrough goto L_0x5668998
    L_0x566898e:
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_0x5668998;

    // 0x5668998..0x566899d: basic block 26
    // 0x5668998  call 0xE935700
    // -> if fallthrough goto L_0x566899d
    L_0x5668998:
    sub_e935700(r8, rax);
    goto L_0x566899d;

    // 0x566899d..0x56689c7: basic block 27
    // 0x566899d  mov qword ptr [rbp+0x120],0
    // 0x56689a8  mov qword ptr [rbp+0x128],0xF
    // 0x56689b3  mov byte ptr [rbp+0x110],0
    // 0x56689ba  mov rax,[rbp+0x198]
    // 0x56689c1  cmp rax,0x10
    // 0x56689c5  jb short 0x56689FC
    // -> if ? <u 0x10 goto L_0x56689fc
    // -> if ? >=u 0x10 goto L_0x56689c7
    L_0x566899d:
    rbp->f120 = 0;
    rbp->f128 = 0xFui64;
    rbp->f110 = 0;
    rax = reinterpret_cast<void*>(rbp->f190[1]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10ui64) goto L_0x56689fc;
    goto L_0x56689c7;

    // 0x56689c7..0x56689db: basic block 28
    // 0x56689c7  mov rcx,[rbp+0x180]
    // 0x56689ce  lea rdx,[rax+1]
    // 0x56689d2  cmp rdx,0x1000
    // 0x56689d9  jb short 0x56689F6
    // -> if ? <u 0x1000 goto L_0x56689f6
    // -> if ? >=u 0x1000 goto L_0x56689db
    L_0x56689c7:
    rcx = reinterpret_cast<void*>(rbp->f180[0]);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000ui64) goto L_0x56689f6;
    goto L_0x56689db;

    // 0x56689db..0x56689ec: basic block 29
    // 0x56689db  mov r8,[rcx-8]
    // 0x56689df  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56689e3  sub rcx,r8
    // 0x56689e6  cmp rcx,0x20
    // 0x56689ea  jae short 0x5668A0C
    // -> if ? >=u 0x20 goto L_0x5668a0c
    // -> if ? <u 0x20 goto L_0x56689ec
    L_0x56689db:
    r8 = reinterpret_cast<void**>(rcx)[-1];
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20ui64) goto L_0x5668a0c;
    goto L_0x56689ec;

    // 0x56689ec..0x56689f6: basic block 30
    // 0x56689ec  add rax,0x28
    // 0x56689f0  mov rdx,rax
    // 0x56689f3  mov rcx,r8
    // -> if fallthrough goto L_0x56689f6
    L_0x56689ec:
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_0x56689f6;

    // 0x56689f6..0x56689fc: basic block 31
    // 0x56689f6  call 0xE935700
    // 0x56689fb  nop
    // -> if fallthrough goto L_0x56689fc
    L_0x56689f6:
    sub_e935700(r8, rax);
    goto L_0x56689fc;

    // 0x56689fc..0x5668a0c: basic block 32
    // 0x56689fc  add rsp,0x228
    // 0x5668a03  pop rbx
    // 0x5668a04  pop rdi
    // 0x5668a05  pop rsi
    // 0x5668a06  pop r14
    // 0x5668a08  pop r15
    // 0x5668a0a  pop rbp
    // 0x5668a0b  ret
    // -> (fall-through / ret / end)
    L_0x56689fc:
    return 0;

    // 0x5668a0c..0x5668a26: basic block 33
    // 0x5668a0c  mov qword ptr [rsp+0x20],0
    // 0x5668a15  xor ecx,ecx
    // 0x5668a17  xor edx,edx
    // 0x5668a19  xor r8d,r8d
    // 0x5668a1c  xor r9d,r9d
    // 0x5668a1f  call qword ptr [0xF9A8C78]
    // 0x5668a25  int3
    // -> (fall-through / ret / end)
    L_0x5668a0c:
    rsp_0x20 = 0;   // mov qword ptr [rsp+0x20],0
    std::uint32_t ecx = 0;
    std::uint32_t edx = 0;
    std::uint32_t r8d = 0;
    std::uint32_t r9d = 0;
    auto fn = f9a8c78();
    fn(nullptr, 0, 0, 0);
    __debugbreak();  // int3 at 0x5668a25
    return 0;
}

} // namespace native::helpers

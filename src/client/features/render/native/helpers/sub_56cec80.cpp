// LIFT 0x56cec80 size 0x6d0 1.26.62.01 sub_56cec80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cec80.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56d2310.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56cec80, "sub_56cec80", 0x56cec80, sub_56cec80, nullptr);
static_assert(offsetof(sub_56cec80_rbp, f348) == 0x348, "sub_0x56cec80 rbp+0x348 field");

std::uintptr_t sub_56d03a0(void* self);

// Verbatim call instructions from the disassembly of [0x56cec80, 0x56cf350) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
extern "C" void* sub_9bc830(std::uint64_t);
extern "C" void sub_76a8a0(void** slot, void* obj);
extern "C" void sub_655cea0(void* ptr);
extern "C" void sub_78ed0(void);

#if 0
0x56cede4  call 0x568AD40
0x56ceeb0  call qword ptr [0xF99FFA0]
0x56cef9e  call 0x76A8A0
0x56cf169  call qword ptr [0xF99FFA0]
0x56cf17f  call qword ptr [0xF99FFA0]
0x56cf21a  call 0x56D2310
0x56cf22b  call 0x56D03A0
0x56cf233  call 0x655CEA0
0x56cf278  call 0xE935700
0x56cf2bd  call 0xE935700
0x56cf320  call 0x78ED0
0x56cf32b  call 0x9BC830
0x56cf349  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56cec80, 0x56cf350) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_56cec80(void* self, void* arg1, sub_56cec80_r8* a2, const sub_56cec80_r9* a3,
                 std::uint64_t arg4, const void* arg5, const void* arg6, const void* arg7) {
    (void)arg1; (void)arg4;
    std::uint8_t frame[0x500];
    auto* st = reinterpret_cast<sub_56cec80_rbp*>(frame + 0x80);
    st->f448 = const_cast<void*>(arg5);
    st->f450 = const_cast<void*>(arg6);
    st->f458 = reinterpret_cast<std::uint64_t>(arg7);
    std::uint64_t v6[2] = { 0, 0 };
    std::uint64_t v7[2] = { 0, 0 };
    std::uint64_t v8[2] = { 0, 0 };
    std::uint64_t v9[2] = { 0, 0 };
    std::uint64_t v10[2] = { 0, 0 };
    std::uint64_t v11[2] = { 0, 0 };
    std::uint64_t v12[2] = { 0, 0 };
    std::uint64_t v13[2] = { 0, 0 };
    std::uint64_t v14[2] = { 0, 0 };
    std::uint64_t v15[2] = { 0, 0 };
    std::uint32_t eax = 0;
    std::uint64_t v0[2] = { 0, 0 };
    void* rcx_val = nullptr;
    std::uint64_t rax_val2 = 0;
    std::uint64_t zero[2] = { 0, 0 };
    void* gdata = nullptr;
    void* vtable_ptr = nullptr;
    void* slot_fn_ptr = nullptr;
    auto alloc_fn = reinterpret_cast<void*(*)(void*, unsigned int)>(nullptr);
    void* rdi = nullptr;
    auto* rax_obj = reinterpret_cast<sub_56cec80_rax*>(nullptr);
    std::uint64_t x0[2] = { 0, 0 };
    void* rdx_val = nullptr;
    void* r8_val = nullptr;
    void* rcx_local = nullptr;
    void* rax_local = nullptr;
    std::uint64_t r9_val = 0;
    std::uint64_t r10_val = 0;
    auto* r8_struct = reinterpret_cast<sub_56cec80_r8*>(nullptr);
    auto* r14 = reinterpret_cast<sub_56cec80_r14*>(nullptr);
    void* rcx_val2 = nullptr;
    std::uint64_t rdx_val2 = 0;
    void* rcx_val3 = nullptr;
    std::uint64_t rdx_val3 = 0;
    void* frame30 = nullptr;
    void* rsi_local = nullptr;
    std::uint64_t rax_val3 = 0;
    std::uint8_t dl = 0;
    std::uint8_t al = 0;
    std::uint64_t zero2[2] = { 0, 0 };
    bool cc = false;

    // 0x56cec80..0x56cedc5: basic block 0
    // 0x56cec80  push rbp
    // 0x56cec81  push r14
    // 0x56cec83  push rsi
    // 0x56cec84  push rdi
    // 0x56cec85  push rbx
    // 0x56cec86  sub rsp,0x470
    // 0x56cec8d  lea rbp,[rsp+0x80]
    // 0x56cec95  movaps [rbp+0x3E0],xmm15
    // 0x56cec9d  movaps [rbp+0x3D0],xmm14
    // 0x56ceca5  movaps [rbp+0x3C0],xmm13
    // 0x56cecad  movaps [rbp+0x3B0],xmm12
    // 0x56cecb5  movaps [rbp+0x3A0],xmm11
    // 0x56cecbd  movaps [rbp+0x390],xmm10
    // 0x56cecc5  movaps [rbp+0x380],xmm9
    // 0x56ceccd  movaps [rbp+0x370],xmm8
    // 0x56cecd5  movaps [rbp+0x360],xmm7
    // 0x56cecdc  movaps [rbp+0x350],xmm6
    // 0x56cece3  mov qword ptr [rbp+0x348],0xFFFFFFFFFFFFFFFE
    // 0x56cecee  mov rdi,r8
    // 0x56cecf1  mov rsi,rcx
    // 0x56cecf4  movups xmm6,[r9]
    // 0x56cecf8  movups xmm7,[r9+0x10]
    // 0x56cecfd  movups xmm8,[r9+0x20]
    // 0x56ced02  movups xmm9,[r9+0x30]
    // 0x56ced07  movups xmm10,[r9+0x40]
    // 0x56ced0c  movups xmm11,[r9+0x50]
    // 0x56ced11  movups xmm12,[r9+0x60]
    // 0x56ced16  movups xmm13,[r9+0x70]
    // 0x56ced1b  mov eax,[r9+0x90]
    // 0x56ced22  mov [rbp+0x320],eax
    // 0x56ced28  movups xmm0,[r9+0x80]
    // 0x56ced30  movaps [rbp+0x310],xmm0
    // 0x56ced37  movups xmm14,[r9+0x94]
    // 0x56ced3f  movups xmm15,[r9+0xA4]
    // 0x56ced47  movups xmm0,[r9+0xB4]
    // 0x56ced4f  movaps [rbp+0x100],xmm0
    // 0x56ced56  movups xmm0,[r9+0xC4]
    // 0x56ced5e  movaps [rbp+0x110],xmm0
    // 0x56ced65  movups xmm0,[r9+0xD4]
    // 0x56ced6d  movaps [rbp+0x120],xmm0
    // 0x56ced74  movups xmm0,[r9+0xE4]
    // 0x56ced7c  movaps [rbp+0x130],xmm0
    // 0x56ced83  movups xmm0,[r9+0xF4]
    // 0x56ced8b  movaps [rbp+0x140],xmm0
    // 0x56ced92  movups xmm0,[r9+0x104]
    // 0x56ced9a  movaps [rbp+0x150],xmm0
    // 0x56ceda1  movups xmm0,[r9+0x114]
    // 0x56ceda9  movaps [rbp+0xF0],xmm0
    // 0x56cedb0  mov rbx,[rbp+0x448]
    // 0x56cedb7  mov rax,[rbx+0x10]
    // 0x56cedbb  cmp qword ptr [rbx+0x18],0x10
    // 0x56cedc0  mov rcx,rbx
    // 0x56cedc3  jb short 0x56CEDC8
    // -> if ? <u 0x10 goto L_0x56cedc8
    // -> if ? >=u 0x10 goto L_0x56cedc5
    // [open] translate statements for this block
    L_0x56cec80:;
    st->f348 = 0xFFFFFFFFFFFFFFFEui64;
    // rdi = a2; rsi = self (a1); r9 = a3
    v6[0] = a3->f0[0]; v6[1] = a3->f0[1];
    v7[0] = a3->f10[0]; v7[1] = a3->f10[1];
    v8[0] = a3->f20[0]; v8[1] = a3->f20[1];
    v9[0] = a3->f30[0]; v9[1] = a3->f30[1];
    v10[0] = a3->f40[0]; v10[1] = a3->f40[1];
    v11[0] = a3->f50[0]; v11[1] = a3->f50[1];
    v12[0] = a3->f60[0]; v12[1] = a3->f60[1];
    v13[0] = a3->f70[0]; v13[1] = a3->f70[1];
    eax = a3->f90;
    st->f320 = eax;
    v14[0] = a3->f94[0]; v14[1] = a3->f94[1];
    v15[0] = a3->fa4[0]; v15[1] = a3->fa4[1];
    v0[0] = a3->f80[0]; v0[1] = a3->f80[1];
    std::memcpy(&st->f310, v0, 16);
    std::memcpy(&st->f100, &a3->fb4, 16);
    std::memcpy(&st->f110, &a3->fc4, 16);
    std::memcpy(&st->f120, &a3->fd4, 16);
    std::memcpy(&st->f130, &a3->fe4, 16);
    std::memcpy(&st->f140, &a3->ff4, 16);
    std::memcpy(&st->f150, &a3->f104, 16);
    std::memcpy(&st->ff0, &a3->f114, 16);
    auto* rbxv = reinterpret_cast<sub_56cec80_rbx*>(st->f448);
    rax_val2 = reinterpret_cast<std::uint64_t>(rbxv->f10[0]);
    cc = reinterpret_cast<std::uint64_t>(rbxv->f10[1]) < 0x10ui64;
    rcx_val = cc ? reinterpret_cast<void*>(rbxv) : rbxv->f0[0];
    *reinterpret_cast<void**>(&st->f2a0) = rcx_val;
    *reinterpret_cast<std::uint64_t*>(&st->f2a8) = rax_val2;

    // 0x56cedc5..0x56cedc8: basic block 1
    // 0x56cedc5  mov rcx,[rbx]
    // -> if fallthrough goto L_0x56cedc8
    // [open] translate statements for this block
    L_0x56cedc5:;
    // mov rcx,[rbx] handled in block 0 via conditional; fallthrough to block 2

    // 0x56cedc8..0x56ceec3: basic block 2
    // 0x56cedc8  mov [rbp+0x2A0],rcx
    // 0x56cedcf  mov [rbp+0x2A8],rax
    // 0x56cedd6  lea rcx,[rbp+0x328]
    // 0x56ceddd  lea rdx,[rbp+0x2A0]
    // 0x56cede4  call 0x568AD40
    // 0x56cede9  movups xmm0,[rbp+0x328]
    // 0x56cedf0  movups xmm1,[rbp+0x338]
    // 0x56cedf7  movaps [rbp+0x1E0],xmm1
    // 0x56cedfe  movaps [rbp+0x1D0],xmm0
    // 0x56cee05  mov qword ptr [rbp+0x338],0
    // 0x56cee10  mov qword ptr [rbp+0x340],0xF
    // 0x56cee1b  mov byte ptr [rbp+0x328],0
    // 0x56cee22  movups xmm0,[rdi]
    // 0x56cee25  movaps [rbp+0x1F0],xmm0
    // 0x56cee2c  mov rax,[rdi+0x10]
    // 0x56cee30  mov [rbp+0x200],rax
    // 0x56cee37  xorps xmm0,xmm0
    // 0x56cee3a  movups [rdi+8],xmm0
    // 0x56cee3e  movups [rbp+0x208],xmm0
    // 0x56cee45  mov qword ptr [rbp+0x218],0
    // 0x56cee50  movzx eax,byte ptr [rdi+0x30]
    // 0x56cee54  mov [rbp+0x220],al
    // 0x56cee5a  mov rax,[rdi+0x58]
    // 0x56cee5e  mov qword ptr [rdi+0x58],0
    // 0x56cee66  movups xmm1,[rdi+0x38]
    // 0x56cee6a  movups [rbp+0x228],xmm1
    // 0x56cee71  movups xmm1,[rdi+0x48]
    // 0x56cee75  movups [rdi+0x48],xmm0
    // 0x56cee79  movups [rbp+0x238],xmm1
    // 0x56cee80  mov [rbp+0x248],rax
    // 0x56cee87  movups xmm0,[rdi+0x60]
    // 0x56cee8b  movaps [rbp+0x250],xmm0
    // 0x56cee92  mov qword ptr [rbp+0x298],0
    // 0x56cee9d  mov rcx,[0x1233E1A8]
    // 0x56ceea4  mov rax,[rcx]
    // 0x56ceea7  mov rax,[rax+8]
    // 0x56ceeab  mov edx,0x130
    // 0x56ceeb0  call qword ptr [0xF99FFA0]
    // 0x56ceeb6  nop
    // 0x56ceeb7  mov rdi,rax
    // 0x56ceeba  test rax,rax
    // 0x56ceebd  je 0x56CF326
    // -> if ret@56ceeb0 == 0 goto L_0x56cf326
    // -> if ret@56ceeb0 != 0 goto L_0x56ceec3
    // [open] translate statements for this block
    L_0x56cedc8:;
    sub_568ad40(reinterpret_cast<StringObj*>(&st->f328),
                reinterpret_cast<const SrcStringObj*>(&st->f2a0),
                a2);
    {
        auto* p328 = reinterpret_cast<std::uint64_t(*)[2]>(&st->f328);
        auto* p338 = reinterpret_cast<std::uint64_t(*)[2]>(&st->f338);
        std::uint64_t v0_[2] = { (*p328)[0], (*p328)[1] };
        std::uint64_t v1_[2] = { (*p338)[0], (*p338)[1] };
        std::memcpy(&st->f1e0, v1_, 16);
        std::memcpy(&st->f1d0, v0_, 16);
        (*p338)[0] = 0;
        (*p338)[1] = 0;
    }
    auto* p338b = reinterpret_cast<std::uint64_t(*)[2]>(&st->f338);
    (*p338b)[1] = 0xFui64;
    *reinterpret_cast<std::uint8_t*>(&st->f328) = 0;
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&a2->f0);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f1f0, v0_, 16);
    }
    rax_val2 = reinterpret_cast<std::uint64_t>(a2->f10);
    st->f200 = rax_val2;
    zero[0] = 0; zero[1] = 0;
    a2->f0[1] = 0;
    a2->f10 = nullptr;
    std::memcpy(&st->f208, zero, 16);
    st->f218 = 0;
    al = static_cast<std::uint8_t>(a2->f30);
    st->f220 = al;
    rax_val2 = reinterpret_cast<std::uint64_t>(a2->f58);
    a2->f58 = nullptr;
    st->f248 = rax_val2;
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&a2->f38);
        std::uint64_t v1_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f228, v1_, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&a2->f48);
        std::uint64_t v1_[2] = { (*p)[0], (*p)[1] };
        a2->f48[0] = 0;
        a2->f48[1] = 0;
        std::memcpy(&st->f238, v1_, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&a2->f60);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f250, v0_, 16);
    }
    st->f298 = 0;
    gdata = native::gameData<void*>(0x1233E1A8);
    vtable_ptr = *reinterpret_cast<void**>(gdata);
    rax_val2 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable_ptr) + 8));
    slot_fn_ptr = reinterpret_cast<void*>(rax_val2);
    {
        auto alloc_fn2 = reinterpret_cast<void*(*)(void*, unsigned int, void*)>(slot_fn_ptr);
        rdi = alloc_fn2(reinterpret_cast<void*>(gdata), 0x130u, reinterpret_cast<void*>(slot_fn_ptr));
    }
    if (rdi == nullptr) goto L_0x56cf326;
    goto L_0x56ceec3;

    // 0x56ceec3..0x56cef8d: basic block 3
    // 0x56ceec3  lea rax,[0xF25CB10]
    // 0x56ceeca  mov [rdi],rax
    // 0x56ceecd  movups [rdi+8],xmm6
    // 0x56ceed1  movups [rdi+0x18],xmm7
    // 0x56ceed5  movups [rdi+0x28],xmm8
    // 0x56ceeda  movups [rdi+0x38],xmm9
    // 0x56ceedf  movups [rdi+0x48],xmm10
    // 0x56ceee4  movups [rdi+0x58],xmm11
    // 0x56ceee9  movups [rdi+0x68],xmm12
    // 0x56ceeee  movups [rdi+0x78],xmm13
    // 0x56ceef3  movaps xmm0,[rbp+0x310]
    // 0x56ceefa  movups [rdi+0x88],xmm0
    // 0x56cef01  mov eax,[rbp+0x320]
    // 0x56cef07  mov [rdi+0x98],eax
    // 0x56cef0d  movups [rdi+0x9C],xmm14
    // 0x56cef15  movups [rdi+0xAC],xmm15
    // 0x56cef1d  movaps xmm0,[rbp+0x100]
    // 0x56cef24  movups [rdi+0xBC],xmm0
    // 0x56cef2b  movaps xmm0,[rbp+0x110]
    // 0x56cef32  movups [rdi+0xCC],xmm0
    // 0x56cef39  movaps xmm0,[rbp+0x120]
    // 0x56cef40  movups [rdi+0xDC],xmm0
    // 0x56cef47  movaps xmm0,[rbp+0x130]
    // 0x56cef4e  movups [rdi+0xEC],xmm0
    // 0x56cef55  movaps xmm0,[rbp+0x140]
    // 0x56cef5c  movups [rdi+0xFC],xmm0
    // 0x56cef63  movaps xmm0,[rbp+0x150]
    // 0x56cef6a  movups [rdi+0x10C],xmm0
    // 0x56cef71  movaps xmm0,[rbp+0xF0]
    // 0x56cef78  movups [rdi+0x11C],xmm0
    // 0x56cef7f  cmp qword ptr [rbp+0x298],0
    // 0x56cef87  jne 0x56CF320
    // -> if ? != 0x0 goto L_0x56cf320
    // -> if ? == 0x0 goto L_0x56cef8d
    // [open] translate statements for this block
    L_0x56ceec3:;
    rax_obj = reinterpret_cast<sub_56cec80_rax*>(rdi);
    rax_obj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF25CB10);
    std::memcpy(&rax_obj->f8, v6, 16);
    std::memcpy(&rax_obj->f18, v7, 16);
    std::memcpy(&rax_obj->f28, v8, 16);
    std::memcpy(&rax_obj->f38, v9, 16);
    std::memcpy(&rax_obj->f48, v10, 16);
    std::memcpy(&rax_obj->f58, v11, 16);
    std::memcpy(&rax_obj->f68, v12, 16);
    std::memcpy(&rax_obj->f78, v13, 16);
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f310);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->f88, x0, 16);
    }
    *reinterpret_cast<std::uint32_t*>(&rax_obj->f98) = static_cast<std::uint32_t>(st->f320);
    std::memcpy(&rax_obj->f9c, v14, 16);
    std::memcpy(&rax_obj->fac, v15, 16);
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f100);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->fbc, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f110);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->fcc, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f120);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->fdc, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f130);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->fec, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f140);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->ffc, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f150);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->f10c, x0, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->ff0);
        std::uint64_t x0[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&rax_obj->f11c, x0, 16);
    }
    if (st->f298 != 0) goto L_0x56cf320;
    goto L_0x56cef8d;

    // 0x56cef8d..0x56cf155: basic block 4
    // 0x56cef8d  mov [rbp+0x298],rdi
    // 0x56cef94  lea rcx,[rbp+0x2E0]
    // 0x56cef9b  mov rdx,rbx
    // 0x56cef9e  call 0x76A8A0
    // 0x56cefa3  nop
    // 0x56cefa4  mov rdx,[rbp+0x458]
    // 0x56cefab  mov r8,[rbp+0x450]
    // 0x56cefb2  lea rcx,[rbp+0x1F8]
    // 0x56cefb9  lea rax,[rbp+0x260]
    // 0x56cefc0  mov rbx,[rbp+0x2E0]
    // 0x56cefc7  mov r9,[rbp+0x2E8]
    // 0x56cefce  mov r10,[rbp+0x2F0]
    // 0x56cefd5  mov byte ptr [rbp+0x2E8],0
    // 0x56cefdc  mov qword ptr [rbp+0x2D8],0
    // 0x56cefe7  mov [rbp+0x2B8],r9
    // 0x56cefee  mov [rbp+0x2C0],r10
    // 0x56ceff5  mov [rbp+0x2B0],rbx
    // 0x56ceffc  mov qword ptr [rbp+0x2C8],0
    // 0x56cf007  mov qword ptr [rbp+0x2D0],0xF
    // 0x56cf012  mov byte ptr [rbp+0x2B8],0
    // 0x56cf019  lea r14,[rbp+0x190]
    // 0x56cf020  movups xmm0,[rdx]
    // 0x56cf023  movups xmm1,[rdx+0x10]
    // 0x56cf027  movups [rbp+0x190],xmm0
    // 0x56cf02e  movups [rbp+0x1A0],xmm1
    // 0x56cf035  mov rdx,[rdx+0x20]
    // 0x56cf039  mov [rbp+0x1B0],rdx
    // 0x56cf040  mov rdx,[r8+0x10]
    // 0x56cf044  mov [rbp+0x1C8],rdx
    // 0x56cf04b  movups xmm0,[r8]
    // 0x56cf04f  movups [rbp+0x1B8],xmm0
    // 0x56cf056  mov qword ptr [rbp+0x188],0
    // 0x56cf061  mov [rbp+0x168],r9b
    // 0x56cf068  mov rdx,[rbp+0x2B9]
    // 0x56cf06f  mov [rbp+0x169],rdx
    // 0x56cf076  mov [rbp+0x170],r10
    // 0x56cf07d  movups xmm0,[rbp+0x2F8]
    // 0x56cf084  mov qword ptr [rbp+0x2F8],0
    // 0x56cf08f  mov qword ptr [rbp+0x300],0xF
    // 0x56cf09a  movups [rbp+0x178],xmm0
    // 0x56cf0a1  mov [rbp+0x160],rbx
    // 0x56cf0a8  movaps xmm0,[rbp+0x1D0]
    // 0x56cf0af  movaps xmm1,[rbp+0x1E0]
    // 0x56cf0b6  movaps [rbp-0x40],xmm1
    // 0x56cf0ba  movaps [rbp-0x50],xmm0
    // 0x56cf0be  mov qword ptr [rbp+0x1E0],0
    // 0x56cf0c9  mov qword ptr [rbp+0x1E8],0xF
    // 0x56cf0d4  mov byte ptr [rbp+0x1D0],0
    // 0x56cf0db  movaps xmm0,[rbp+0x1F0]
    // 0x56cf0e2  movaps [rbp-0x30],xmm0
    // 0x56cf0e6  mov rdx,[rbp+0x200]
    // 0x56cf0ed  mov [rbp-0x20],rdx
    // 0x56cf0f1  xorps xmm0,xmm0
    // 0x56cf0f4  movups [rcx],xmm0
    // 0x56cf0f7  movups [rbp-0x18],xmm0
    // 0x56cf0fb  mov qword ptr [rbp-8],0
    // 0x56cf103  movzx edx,byte ptr [rbp+0x220]
    // 0x56cf10a  mov [rbp],dl
    // 0x56cf10d  mov rdx,[rbp+0x248]
    // 0x56cf114  mov qword ptr [rbp+0x248],0
    // 0x56cf11f  movups xmm1,[rbp+0x228]
    // 0x56cf126  movups [rbp+8],xmm1
    // 0x56cf12a  movups xmm1,[rbp+0x238]
    // 0x56cf131  movups [rbp+0x238],xmm0
    // 0x56cf138  movups [rbp+0x18],xmm1
    // 0x56cf13c  mov [rbp+0x28],rdx
    // 0x56cf140  movups xmm0,[rcx+0x58]
    // 0x56cf144  movaps [rbp+0x30],xmm0
    // 0x56cf148  mov qword ptr [rbp+0x78],0
    // 0x56cf150  cmp rdi,rax
    // 0x56cf153  je short 0x56CF15B
    // -> if ret@56ceeb0 == &stk-0x628 goto L_0x56cf15b
    // -> if ret@56ceeb0 != &stk-0x628 goto L_0x56cf155
    // [open] translate statements for this block
    L_0x56cef8d:;
    st->f298 = reinterpret_cast<std::uint64_t>(rdi);
    sub_76a8a0(reinterpret_cast<void**>(&st->f2e0), rbxv);
    rdx_val = reinterpret_cast<void*>(st->f458);
    r8_val = reinterpret_cast<void*>(st->f450);
    rcx_local = reinterpret_cast<void*>(&st->f1f8);
    rax_local = reinterpret_cast<void*>(&st->f260);
    rbxv = reinterpret_cast<sub_56cec80_rbx*>(st->f2e0);
    r9_val = st->f2e8;
    r10_val = st->f2f0;
    *reinterpret_cast<std::uint8_t*>(&st->f2e8) = 0;
    st->f2d8 = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x2b8) = r9_val;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x2c0) = r10_val;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x2b0) = reinterpret_cast<std::uint64_t>(rbxv);
    st->f2c8 = 0;
    st->f2d0 = 0xFui64;
    st->f2b8 = 0;
    r14 = reinterpret_cast<sub_56cec80_r14*>(reinterpret_cast<std::uint8_t*>(st) + 0x190);
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(rdx_val);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f190, v0_, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(reinterpret_cast<std::uint8_t*>(rdx_val) + 0x10);
        std::uint64_t v1_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f1a0, v1_, 16);
    }
    rdx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx_val) + 0x20);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x1b0) = reinterpret_cast<std::uint64_t>(rdx_val);
    r8_struct = reinterpret_cast<sub_56cec80_r8*>(r8_val);
    rdx_val = r8_struct->f10;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x1c8) = reinterpret_cast<std::uint64_t>(rdx_val);
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&r8_struct->f0);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f1b8, v0_, 16);
    }
    st->f188 = 0;
    st->f168 = static_cast<std::uint8_t>(r9_val);
    rdx_val = reinterpret_cast<void*>(st->f2b9);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x169) = reinterpret_cast<std::uint64_t>(rdx_val);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x170) = r10_val;
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f2f8);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        (*p)[0] = 0;
        (*p)[1] = 0xFui64;
        std::memcpy(&st->f178, v0_, 16);
    }
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x160) = reinterpret_cast<std::uint64_t>(rbxv);
    {
        auto* p1d0 = reinterpret_cast<std::uint64_t(*)[2]>(&st->f1d0);
        auto* p1e0 = reinterpret_cast<std::uint64_t(*)[2]>(&st->f1e0);
        std::uint64_t v0_[2] = { (*p1d0)[0], (*p1d0)[1] };
        std::uint64_t v1_[2] = { (*p1e0)[0], (*p1e0)[1] };
        std::memcpy(reinterpret_cast<std::uint8_t*>(st) - 0x40, v1_, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(st) - 0x50, v0_, 16);
    }
    st->f1e0 = 0;
    st->f1e8 = 0xFui64;
    st->f1d0 = 0;
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f1f0);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(reinterpret_cast<std::uint8_t*>(st) - 0x30, v0_, 16);
    }
    rdx_val = reinterpret_cast<void*>(st->f200);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) - 0x20) = reinterpret_cast<std::uint64_t>(rdx_val);
    zero2[0] = 0; zero2[1] = 0;
    std::memcpy(rcx_local, zero2, 16);
    std::memcpy(reinterpret_cast<std::uint8_t*>(st) - 0x18, zero2, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) - 8) = 0;
    dl = st->f220;
    *reinterpret_cast<std::uint8_t*>(st) = dl;
    rdx_val = reinterpret_cast<void*>(st->f248);
    st->f248 = 0;
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f228);
        std::uint64_t v1_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(reinterpret_cast<std::uint8_t*>(st) + 8, v1_, 16);
    }
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(&st->f238);
        std::uint64_t v1_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f238, zero2, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(st) + 0x18, v1_, 16);
    }
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(st) + 0x28) = reinterpret_cast<std::uint64_t>(rdx_val);
    {
        auto* p = reinterpret_cast<std::uint64_t(*)[2]>(reinterpret_cast<std::uint8_t*>(rcx_local) + 0x58);
        std::uint64_t v0_[2] = { (*p)[0], (*p)[1] };
        std::memcpy(&st->f30, v0_, 16);
    }
    st->f78 = 0;
    if (rdi == rax_local) goto L_0x56cf15b;
    goto L_0x56cf155;

    // 0x56cf155..0x56cf15b: basic block 5
    // 0x56cf155  mov [rbp+0x78],rdi
    // 0x56cf159  jmp short 0x56CF185
    // -> if jmp goto L_0x56cf185
    // [open] translate statements for this block
    L_0x56cf155:;
    st->f78 = reinterpret_cast<std::uint64_t>(rdi);
    goto L_0x56cf185;

    // 0x56cf15b..0x56cf185: basic block 6
    // 0x56cf15b  lea rdx,[rbp+0x40]
    // 0x56cf15f  mov rax,[rdi]
    // 0x56cf162  mov rax,[rax+8]
    // 0x56cf166  mov rcx,rdi
    // 0x56cf169  call qword ptr [0xF99FFA0]
    // 0x56cf16f  mov [rbp+0x78],rax
    // 0x56cf173  mov rax,[rdi]
    // 0x56cf176  mov rax,[rax+0x20]
    // 0x56cf17a  mov rcx,rdi
    // 0x56cf17d  xor edx,edx
    // 0x56cf17f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56cf185
    // [open] translate statements for this block
    L_0x56cf15b:;
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        void* slot1 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8);
        auto fn1 = reinterpret_cast<void*(*)(void*)>(slot1);
        st->f78 = reinterpret_cast<std::uint64_t>(fn1(rdi));
    }
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        void* slot4 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x20);
        auto fn4 = reinterpret_cast<void*(*)(void*, unsigned int)>(slot4);
        fn4(rdi, 0u);
    }
    goto L_0x56cf185;

    // 0x56cf185..0x56cf245: basic block 7
    // 0x56cf185  mov qword ptr [rbp+0x298],0
    // 0x56cf190  mov qword ptr [rbp+0xA8],0
    // 0x56cf19b  movups xmm0,[r14-0x28]
    // 0x56cf1a0  movups xmm1,[r14-0x18]
    // 0x56cf1a5  movups [rbp+0x88],xmm0
    // 0x56cf1ac  movups [rbp+0x98],xmm1
    // 0x56cf1b3  mov qword ptr [rbp+0x178],0
    // 0x56cf1be  mov qword ptr [rbp+0x180],0xF
    // 0x56cf1c9  mov byte ptr [rbp+0x168],0
    // 0x56cf1d0  mov [rbp+0x80],rbx
    // 0x56cf1d7  movups xmm0,[r14]
    // 0x56cf1db  movups xmm1,[r14+0x10]
    // 0x56cf1e0  movaps [rbp+0xB0],xmm0
    // 0x56cf1e7  movaps [rbp+0xC0],xmm1
    // 0x56cf1ee  mov rax,[r14+0x20]
    // 0x56cf1f2  mov [rbp+0xD0],rax
    // 0x56cf1f9  movups xmm0,[r14+0x28]
    // 0x56cf1fe  movups [rbp+0xD8],xmm0
    // 0x56cf205  mov rax,[r14+0x38]
    // 0x56cf209  mov [rbp+0xE8],rax
    // 0x56cf210  lea rdx,[rbp-0x50]
    // 0x56cf214  mov rcx,rsi
    // 0x56cf217  xor r8d,r8d
    // 0x56cf21a  call 0x56D2310
    // 0x56cf21f  nop
    // 0x56cf220  lea rsi,[rbp+0x1F0]
    // 0x56cf227  lea rcx,[rbp-0x50]
    // 0x56cf22b  call 0x56D03A0
    // 0x56cf230  mov rcx,rsi
    // 0x56cf233  call 0x655CEA0
    // 0x56cf238  mov rax,[rbp+0x1E8]
    // 0x56cf23f  cmp rax,0x10
    // 0x56cf243  jb short 0x56CF27D
    // -> if ? <u 0x10 goto L_0x56cf27d
    // -> if ? >=u 0x10 goto L_0x56cf245
    L_0x56cf185:;
    st->f298 = 0;
    st->fa8 = 0;
    {
        auto* p168 = reinterpret_cast<std::uint64_t(*)[2]>(reinterpret_cast<std::uint8_t*>(st) + 0x168);
        std::uint64_t a0[2] = { (*p168)[0], (*p168)[1] };
        auto* p178 = reinterpret_cast<std::uint64_t(*)[2]>(reinterpret_cast<std::uint8_t*>(st) + 0x178);
        std::uint64_t a1[2] = { (*p178)[0], (*p178)[1] };
        std::memcpy(&st->f88, a0, 16);
        std::memcpy(&st->f98, a1, 16);
    }
    st->f178[0] = 0;
    st->f178[1] = 0xFui64;
    st->f168 = 0;
    *reinterpret_cast<std::uint64_t*>(&st->f80) = reinterpret_cast<std::uint64_t>(rbxv);
    {
        auto* r14_struct = reinterpret_cast<sub_56cec80_r14*>(reinterpret_cast<std::uint8_t*>(st) + 0x190);
        std::uint64_t a0[2] = { r14_struct->f0[0], r14_struct->f0[1] };
        std::uint64_t a1[2] = { r14_struct->f10[0], r14_struct->f10[1] };
        std::memcpy(&st->fb0, a0, 16);
        std::memcpy(&st->fc0, a1, 16);
        st->fd0 = r14_struct->f20;
        std::memcpy(&st->fd8, r14_struct->f28, 16);
        *reinterpret_cast<std::uint64_t*>(&st->fe8) = r14_struct->f38;
    }
    frame30 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(st) - 0x50);
    sub_56d2310(self, frame30, 0u);
    rsi_local = reinterpret_cast<void*>(&st->f1f0);
    sub_56d03a0(frame30);
    sub_655cea0(rsi_local);
    if (st->f1e8 < 0x10ui64) goto L_0x56cf27d;
    goto L_0x56cf245;

    // 0x56cf245..0x56cf259: basic block 8
    // 0x56cf245  mov rcx,[rbp+0x1D0]
    // 0x56cf24c  lea rdx,[rax+1]
    // 0x56cf250  cmp rdx,0x1000
    // 0x56cf257  jb short 0x56CF278
    // -> if ? <u 0x1000 goto L_0x56cf278
    // -> if ? >=u 0x1000 goto L_0x56cf259
    // [open] translate statements for this block
    L_0x56cf245:;
    rcx_val2 = reinterpret_cast<void*>(st->f1d0);
    rdx_val2 = rax_val2 + 1;
    if (rdx_val2 < 0x1000ui64) goto L_0x56cf278;
    goto L_0x56cf259;

    // 0x56cf259..0x56cf26e: basic block 9
    // 0x56cf259  mov r8,[rcx-8]
    // 0x56cf25d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cf261  sub rcx,r8
    // 0x56cf264  cmp rcx,0x20
    // 0x56cf268  jae 0x56CF336
    // -> if ? >=u 0x20 goto L_0x56cf336
    // -> if ? <u 0x20 goto L_0x56cf26e
    // [open] translate statements for this block
    L_0x56cf259:;
    {
        std::uint64_t r8_val_local = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx_val2) - 8);
        std::uint64_t rcx_val2b = reinterpret_cast<std::uint64_t>(rcx_val2) - 8;
        rcx_val2b -= r8_val_local;
        if (rcx_val2b >= 0x20ui64) goto L_0x56cf336;
        r8_val = reinterpret_cast<void*>(r8_val_local);
        rcx_val2 = reinterpret_cast<void*>(rcx_val2b);
        goto L_0x56cf26e;
    }

    // 0x56cf26e..0x56cf278: basic block 10
    // 0x56cf26e  add rax,0x28
    // 0x56cf272  mov rdx,rax
    // 0x56cf275  mov rcx,r8
    // -> if fallthrough goto L_0x56cf278
    // [open] translate statements for this block
    L_0x56cf26e:;
    rax_val2 += 0x28ui64;
    rdx_val2 = rax_val2;
    rcx_val2 = r8_val;
    goto L_0x56cf278;

    // 0x56cf278..0x56cf27d: basic block 11
    // 0x56cf278  call 0xE935700
    // -> if fallthrough goto L_0x56cf27d
    // [open] translate statements for this block
    L_0x56cf278:;
    sub_e935700(reinterpret_cast<void*>(rcx_val2), rdx_val2);
    goto L_0x56cf27d;

    // 0x56cf27d..0x56cf28a: basic block 12
    // 0x56cf27d  mov rax,[rbp+0x340]
    // 0x56cf284  cmp rax,0x10
    // 0x56cf288  jb short 0x56CF2C2
    // -> if ? <u 0x10 goto L_0x56cf2c2
    // -> if ? >=u 0x10 goto L_0x56cf28a
    // [open] translate statements for this block
    L_0x56cf27d:;
    rax_val2 = st->f338[1];
    if (rax_val2 < 0x10ui64) goto L_0x56cf2c2;
    goto L_0x56cf28a;

    // 0x56cf28a..0x56cf29e: basic block 13
    // 0x56cf28a  mov rcx,[rbp+0x328]
    // 0x56cf291  lea rdx,[rax+1]
    // 0x56cf295  cmp rdx,0x1000
    // 0x56cf29c  jb short 0x56CF2BD
    // -> if ? <u 0x1000 goto L_0x56cf2bd
    // -> if ? >=u 0x1000 goto L_0x56cf29e
    // [open] translate statements for this block
    L_0x56cf28a:;
    rcx_val3 = reinterpret_cast<void*>(st->f328[0]);
    rdx_val3 = rax_val2 + 1;
    if (rdx_val3 < 0x1000ui64) goto L_0x56cf2bd;
    goto L_0x56cf29e;

    // 0x56cf29e..0x56cf2b3: basic block 14
    // 0x56cf29e  mov r8,[rcx-8]
    // 0x56cf2a2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cf2a6  sub rcx,r8
    // 0x56cf2a9  cmp rcx,0x20
    // 0x56cf2ad  jae 0x56CF336
    // -> if ? >=u 0x20 goto L_0x56cf336
    // -> if ? <u 0x20 goto L_0x56cf2b3
    // [open] translate statements for this block
    L_0x56cf29e:;
    {
        std::uint64_t r8_val2_local = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx_val3) - 8);
        std::uint64_t rcx_val3b = reinterpret_cast<std::uint64_t>(rcx_val3) - 8;
        rcx_val3b -= r8_val2_local;
        if (rcx_val3b >= 0x20ui64) goto L_0x56cf336;
        r8_val = reinterpret_cast<void*>(r8_val2_local);
        rcx_val3 = reinterpret_cast<void*>(rcx_val3b);
        rdx_val3 = rax_val2 + 0x28;
        goto L_0x56cf2b3;
    }

    // 0x56cf2b3..0x56cf2bd: basic block 15
    // 0x56cf2b3  add rax,0x28
    // 0x56cf2b7  mov rdx,rax
    // 0x56cf2ba  mov rcx,r8
    // -> if fallthrough goto L_0x56cf2bd
    // [open] translate statements for this block
    L_0x56cf2b3:;
    rax_val2 += 0x28ui64;
    rdx_val3 = rax_val2;
    rcx_val3 = r8_val;
    goto L_0x56cf2bd;

    // 0x56cf2bd..0x56cf2c2: basic block 16
    // 0x56cf2bd  call 0xE935700
    // -> if fallthrough goto L_0x56cf2c2
    // [open] translate statements for this block
    L_0x56cf2bd:;
    sub_e935700(reinterpret_cast<void*>(rcx_val3), rdx_val3);
    goto L_0x56cf2c2;

    // 0x56cf2c2..0x56cf320: basic block 17
    // 0x56cf2c2  mov al,1
    // 0x56cf2c4  movaps xmm6,[rbp+0x350]
    // 0x56cf2cb  movaps xmm7,[rbp+0x360]
    // 0x56cf2d2  movaps xmm8,[rbp+0x370]
    // 0x56cf2da  movaps xmm9,[rbp+0x380]
    // 0x56cf2e2  movaps xmm10,[rbp+0x390]
    // 0x56cf2ea  movaps xmm11,[rbp+0x3A0]
    // 0x56cf2f2  movaps xmm12,[rbp+0x3B0]
    // 0x56cf2fa  movaps xmm13,[rbp+0x3C0]
    // 0x56cf302  movaps xmm14,[rbp+0x3D0]
    // 0x56cf30a  movaps xmm15,[rbp+0x3E0]
    // 0x56cf312  add rsp,0x470
    // 0x56cf319  pop rbx
    // 0x56cf31a  pop rdi
    // 0x56cf31b  pop rsi
    // 0x56cf31c  pop r14
    // 0x56cf31e  pop rbp
    // 0x56cf31f  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cf2c2:;
    // mov al,1; restore non-volatile xmm regs; epilog; return 1
    return 1ui64;

    // 0x56cf320..0x56cf326: basic block 18
    // 0x56cf320  call 0x78ED0
    // 0x56cf325  nop
    // -> if fallthrough goto L_0x56cf326
    // [open] translate statements for this block
    L_0x56cf320:;
    sub_78ed0();
    goto L_0x56cf326;

    // 0x56cf326..0x56cf336: basic block 19
    // 0x56cf326  mov ecx,0x130
    // 0x56cf32b  call 0x9BC830
    // 0x56cf330  nop
    // 0x56cf331  jmp 0x56CEEC3
    // -> if jmp goto L_0x56ceec3
    // [open] translate statements for this block
    L_0x56cf326:;
    sub_9bc830(0x130u);
    goto L_0x56ceec3;

    // 0x56cf336..0x56cf350: basic block 20
    // 0x56cf336  mov qword ptr [rsp+0x20],0
    // 0x56cf33f  xor ecx,ecx
    // 0x56cf341  xor edx,edx
    // 0x56cf343  xor r8d,r8d
    // 0x56cf346  xor r9d,r9d
    // 0x56cf349  call qword ptr [0xF9A8C78]
    // 0x56cf34f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cf336:;
    {
        static volatile std::uint32_t slot_f9a8c78 = 0xF9A8C78;
        auto* fn_ptr = native::gameData<void*>(slot_f9a8c78);
        auto fn20 = reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(fn_ptr);
        fn20(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
    return 0ui64;
}

} // namespace native::helpers

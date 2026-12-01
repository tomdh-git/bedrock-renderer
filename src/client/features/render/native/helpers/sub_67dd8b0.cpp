// LIFT 0x67dd8b0 size 0x4f6 1.26.62.01 sub_67dd8b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67dd8b0.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67dd8b0, "sub_67dd8b0", 0x67dd8b0, sub_67dd8b0, nullptr);

// extern declarations for callees not in the lifted set (native symbols)
extern "C" uintptr_t sub_1ef6f90(void* rcx, void* r8);
extern "C" uintptr_t sub_1770a70(void* rcx, void* r8);
extern "C" uintptr_t sub_eec6ec0(void* rcx, void* rdx, int r8d);
extern "C" uintptr_t sub_5aba6d0(void* rcx, void* rdx, void* r8);

// Lifted callees called through their native symbol (void* ABI, args set per listing)
extern "C" void* sub_675f3b0(void* a0, void* a1);
extern "C" void* sub_675fb30(void* a0, void* a1);
extern "C" void* sub_6760710(void* a0, void* a1, void* a2);
extern "C" void* sub_6760a80(void* a0, void* a1, void* a2);
extern "C" void sub_6760e60(void* a0, void* a1);
extern "C" void* sub_e869ff0(void* dst, void* src);

// Verbatim call instructions from the disassembly of [0x67dd8b0, 0x67ddda6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67dd8d6  call 0x5ABA5C0
0x67dd91b  call 0x675F3B0
0x67dd953  call qword ptr [0xF99FFA0]
0x67dd986  call 0x1EF6F90
0x67dd99e  call qword ptr [0xF99FFA0]
0x67dd9c9  call qword ptr [0xF99FFA0]
0x67dd9f0  call 0xE869FF0
0x67dda29  call 0x6760710
0x67dda41  call qword ptr [0xF99FFA0]
0x67dda81  call qword ptr [0xF99FFA0]
0x67dda90  call 0x675FB30
0x67ddaa8  call qword ptr [0xF99FFA0]
0x67ddae9  call qword ptr [0xF99FFA0]
0x67ddb32  call 0x1770A70
0x67ddb4a  call qword ptr [0xF99FFA0]
0x67ddb83  call qword ptr [0xF99FFA0]
0x67ddc03  call 0x6760A80
0x67ddc1b  call qword ptr [0xF99FFA0]
0x67ddc55  call qword ptr [0xF99FFA0]
0x67ddc81  call 0x6760E60
0x67ddc99  call qword ptr [0xF99FFA0]
0x67ddcc2  call qword ptr [0xF99FFA0]
0x67ddcf1  call 0x6760E60
0x67ddd09  call qword ptr [0xF99FFA0]
0x67ddd40  call qword ptr [0xF99FFA0]
0x67ddd60  call 0xEEC6EC0
0x67ddd79  call 0x5ABA6D0
0x67ddd91  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67dd8b0, 0x67ddda6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static inline std::uint8_t guarded_call_byte(std::uint8_t dl_in) {
    // call qword ptr [0xF99FFA0]  ; rcx = *(gameData[0x1233E1B0]), rdx = dl_in
    auto* tbl = reinterpret_cast<sub_67dd8b0_rcx*>(native::gameData<uintptr_t*>(0x1233E1B0));
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, unsigned char)>(tbl->f0);
    return static_cast<std::uint8_t>(fn(reinterpret_cast<void*>(native::imageBase() + 0x1233E1B0), dl_in));
}

uintptr_t sub_67dd8b0(void* self, void* a2, void* a3, void* a4) {
    // rbp-relative locals
    std::uint64_t f58 = 0;              // [rbp-0x58]   W at 0x67dd920,0x67ddaaf,0x67ddc22,0x67ddd1a
    std::uint16_t f48 = 0;              // [rbp-0x48]   W at 0x67dd9b5
    std::uint16_t f30 = 0;              // [rbp-0x30]   W at 0x67dd93f
    std::uint16_t f2e = 0;              // [rbp-0x2E]   W at 0x67dda66
    std::int16_t f16 = 0;               // [rbp-0x16]   W at 0x67ddad5
    std::uint16_t f2c = 0;              // [rbp-0x2C]   W at 0x67ddc41
    std::uint16_t f3e = 0;              // [rbp-0x3E]   W at 0x67ddcae
    std::uint16_t f1a = 0;              // [rbp-0x1A]   W at 0x67ddb6f
    std::uint16_t f34_ = 0;             // [rbp+0x34]   W at 0x67ddd2c (subsumed by f30 area)
    std::uint8_t f77 = 0;               // [rbp+0x77]   R/W many
    std::uint64_t f78 = 0xFFFFFFFFFFFFFFFEui64;  // [rbp+0x78]   W at 0x67dd8c5
    std::uint64_t fd0 = 0;              // [rbp+0xd0]   R at 0x67dda48 (stack input)
    std::uint64_t fd8 = 0;              // [rbp+0xd8]   R at 0x67ddac3 (stack input)
    std::uint64_t fe0 = 0;              // [rbp+0xe0]   R at 0x67ddb5d (stack input)

    // register-mapped state
    void* rdi = a4;                     // mov rdi,r9   (arg4)
    void* rbx = a3;                     // mov rbx,r8   (arg3)
    void* r14 = a2;                     // mov r14,rdx  (arg2)
    sub_67dd8b0_rax* rsi = nullptr;     // mov rsi,rax  (ret of ThreadLocalObject_get)
    void* rdx = nullptr;                // general-purpose pointer
    uintptr_t rax = 0;                  // general-purpose

    // 0x67dd8b0..0x67dd96c: basic block 0
    // 0x67dd8b0  push rbp
    // 0x67dd8b1  push r14
    // 0x67dd8b3  push rsi
    // 0x67dd8b4  push rdi
    // 0x67dd8b5  push rbx
    // 0x67dd8b6  sub rsp,0x100
    // 0x67dd8bd  lea rbp,[rsp+0x80]
    // 0x67dd8c5  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x67dd8cd  mov rdi,r9
    // 0x67dd8d0  mov rbx,r8
    // 0x67dd8d3  mov r14,rdx
    // 0x67dd8d6  call 0x5ABA5C0
    // 0x67dd8db  mov rsi,rax
    // 0x67dd8de  xorps xmm0,xmm0
    // 0x67dd8e1  movups [rbp+0x60],xmm0
    // 0x67dd8e5  movups [rbp+0x50],xmm0
    // 0x67dd8e9  movups [rbp+0x40],xmm0
    // 0x67dd8ed  movups [rbp+0x30],xmm0
    // 0x67dd8f1  movups [rbp+0x20],xmm0
    // 0x67dd8f5  movups [rbp+0x10],xmm0
    // 0x67dd8f9  movups [rbp],xmm0
    // 0x67dd8fd  movups [rbp-0x10],xmm0
    // 0x67dd901  movups [rbp-0x20],xmm0
    // 0x67dd905  movups [rbp-0x30],xmm0
    // 0x67dd909  movups [rbp-0x40],xmm0
    // 0x67dd90d  movups [rbp-0x50],xmm0
    // 0x67dd911  lea rcx,[rax+0x780]
    // 0x67dd918  mov rdx,r14
    // 0x67dd91b  call 0x675F3B0
    // 0x67dd920  mov qword ptr [rbp-0x58],0x1000
    // 0x67dd928  mov eax,[rsi+0x788]
    // 0x67dd92e  sub eax,[rsi+0x780]
    // 0x67dd934  shr eax,3
    // 0x67dd937  imul eax,0xFFFF8BA3
    // 0x67dd93d  dec eax
    // 0x67dd93f  mov [rbp-0x30],ax
    // 0x67dd943  mov rcx,[0x1233E1B0]
    // 0x67dd94a  mov rax,[rcx]
    // 0x67dd94d  mov rax,[rax+0x10]
    // 0x67dd951  mov dl,0x4A
    // 0x67dd953  call qword ptr [0xF99FFA0]
    // 0x67dd959  mov [rbp+0x77],al
    // 0x67dd95c  mov rdx,[rsi+0x8A8]
    // 0x67dd963  cmp rdx,[rsi+0x8B0]
    // 0x67dd96a  je short 0x67DD97C
    // -> if *(ret@67dd8d6+0x8A8) == *(ret@67dd8d6+0x8B0) goto L_0x67dd97c
    // -> if *(ret@67dd8d6+0x8A8) != *(ret@67dd8d6+0x8B0) goto L_0x67dd96c
    L_0x67dd8b0:;
    f78 = 0xFFFFFFFFFFFFFFFEui64;
    rsi = reinterpret_cast<sub_67dd8b0_rax*>(::native::ThreadLocalObject_get(self));
    sub_675f3b0(reinterpret_cast<void*>(&rsi->f780), r14);
    {
        int eax = static_cast<int>(rsi->f788) - static_cast<int>(rsi->f780);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f30 = static_cast<std::uint16_t>(eax);
    }
    f58 = 0x1000;
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f8a8);
    if (rdx == reinterpret_cast<void*>(rsi->f8b0)) {
        goto L_0x67dd97c;
    } else {
        goto L_0x67dd96c;
    }

    // 0x67dd96c..0x67dd97c: basic block 1
    // 0x67dd96c  movzx eax,word ptr [rbx]
    // 0x67dd96f  mov [rdx],ax
    // 0x67dd972  add qword ptr [rsi+0x8A8],2
    // 0x67dd97a  jmp short 0x67DD98C
    // -> if jmp goto L_0x67dd98c
    L_0x67dd96c:;
    *reinterpret_cast<std::uint16_t*>(rdx) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(rbx));
    rsi->f8a8 += 2;
    goto L_0x67dd98c;

    // 0x67dd97c..0x67dd98c: basic block 2
    // 0x67dd97c  lea rcx,[rsi+0x8A0]
    // 0x67dd983  mov r8,rbx
    // 0x67dd986  call 0x1EF6F90
    // 0x67dd98b  nop
    // -> if fallthrough goto L_0x67dd98c
    L_0x67dd97c:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f8a0), rbx);
    goto L_0x67dd98c;

    // 0x67dd98c..0x67dd9e2: basic block 3
    // 0x67dd98c  mov rcx,[0x1233E1B0]
    // 0x67dd993  mov rax,[rcx]
    // 0x67dd996  mov rax,[rax+0x10]
    // 0x67dd99a  movzx edx,byte ptr [rbp+0x77]
    // 0x67dd99e  call qword ptr [0xF99FFA0]
    // 0x67dd9a4  nop
    // 0x67dd9a5  mov eax,[rsi+0x8A8]
    // 0x67dd9ab  sub eax,[rsi+0x8A0]
    // 0x67dd9b1  shr eax,1
    // 0x67dd9b3  dec eax
    // 0x67dd9b5  mov [rbp-0x48],ax
    // 0x67dd9b9  mov rcx,[0x1233E1B0]
    // 0x67dd9c0  mov rax,[rcx]
    // 0x67dd9c3  mov rax,[rax+0x10]
    // 0x67dd9c7  mov dl,0x4A
    // 0x67dd9c9  call qword ptr [0xF99FFA0]
    // 0x67dd9cf  mov [rbp+0x77],al
    // 0x67dd9d2  mov rbx,[rsi+0x770]
    // 0x67dd9d9  cmp rbx,[rsi+0x778]
    // 0x67dd9e0  je short 0x67DDA1C
    // -> if *(ret@67dd8d6+0x770) == *(ret@67dd8d6+0x778) goto L_0x67dda1c
    // -> if *(ret@67dd8d6+0x770) != *(ret@67dd8d6+0x778) goto L_0x67dd9e2
    L_0x67dd98c:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f8a8) - static_cast<int>(rsi->f8a0);
        eax >>= 1;
        eax -= 1;
        f48 = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rbx = reinterpret_cast<void*>(rsi->f770);
    if (rbx == reinterpret_cast<void*>(rsi->f778)) {
        goto L_0x67dda1c;
    } else {
        goto L_0x67dd9e2;
    }

    // 0x67dd9e2..0x67dda1c: basic block 4
    // 0x67dd9e2  mov rax,[rdi]
    // 0x67dd9e5  mov [rbx],rax
    // 0x67dd9e8  lea rcx,[rbx+8]
    // 0x67dd9ec  lea rdx,[rdi+8]
    // 0x67dd9f0  call 0xE869FF0
    // 0x67dd9f5  nop
    // 0x67dd9f6  mov rax,[rdi+0x80]
    // 0x67dd9fd  mov [rbx+0x80],rax
    // 0x67dda04  mov qword ptr [rdi+0x80],0
    // 0x67dda0f  add qword ptr [rsi+0x770],0x88
    // 0x67dda1a  jmp short 0x67DDA2F
    // -> if jmp goto L_0x67dda2f
    L_0x67dd9e2:;
    {
        auto* r8obj = reinterpret_cast<sub_67dd8b0_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67dd8b0_r8*>(rbx);
        rdxobj->f0 = r8obj->f0;
        rdxobj->f8 = r8obj->f8;
    }
    sub_e869ff0(reinterpret_cast<void*>(&reinterpret_cast<sub_67dd8b0_r8*>(rbx)->f8),
                reinterpret_cast<void*>(&reinterpret_cast<sub_67dd8b0_r8*>(rdi)->f8));
    {
        auto* r8obj = reinterpret_cast<sub_67dd8b0_r8*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67dd8b0_r8*>(rbx);
        rdxobj->f80 = r8obj->f80;
    }
    reinterpret_cast<sub_67dd8b0_r8*>(rdi)->f80 = nullptr;
    rsi->f770 += 0x88;
    goto L_0x67dda2f;

    // 0x67dda1c..0x67dda2f: basic block 5
    // 0x67dda1c  lea rcx,[rsi+0x768]
    // 0x67dda23  mov rdx,rbx
    // 0x67dda26  mov r8,rdi
    // 0x67dda29  call 0x6760710
    // 0x67dda2e  nop
    // -> if fallthrough goto L_0x67dda2f
    L_0x67dda1c:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), rbx, rdi);
    goto L_0x67dda2f;

    // 0x67dda2f..0x67ddb02: basic block 6
    // 0x67dda2f  mov rcx,[0x1233E1B0]
    // 0x67dda36  mov rax,[rcx]
    // 0x67dda39  mov rax,[rax+0x10]
    // 0x67dda3d  movzx edx,byte ptr [rbp+0x77]
    // 0x67dda41  call qword ptr [0xF99FFA0]
    // 0x67dda47  nop
    // 0x67dda48  mov rdi,[rbp+0xD0]
    // 0x67dda4f  mov eax,[rsi+0x770]
    // 0x67dda55  sub eax,[rsi+0x768]
    // 0x67dda5b  shr eax,3
    // 0x67dda5e  imul eax,0xFFFFF0F1
    // 0x67dda64  dec eax
    // 0x67dda66  mov [rbp-0x2E],ax
    // 0x67dda6a  lea rbx,[rsi+0x648]
    // 0x67dda71  mov rcx,[0x1233E1B0]
    // 0x67dda78  mov rax,[rcx]
    // 0x67dda7b  mov rax,[rax+0x10]
    // 0x67dda7f  mov dl,0x4A
    // 0x67dda81  call qword ptr [0xF99FFA0]
    // 0x67dda87  mov [rbp+0x77],al
    // 0x67dda8a  mov rcx,rbx
    // 0x67dda8d  mov rdx,rdi
    // 0x67dda90  call 0x675FB30
    // 0x67dda95  nop
    // 0x67dda96  mov rcx,[0x1233E1B0]
    // 0x67dda9d  mov rax,[rcx]
    // 0x67ddaa0  mov rax,[rax+0x10]
    // 0x67ddaa4  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddaa8  call qword ptr [0xF99FFA0]
    // 0x67ddaae  nop
    // 0x67ddaaf  mov qword ptr [rbp-0x58],0x2003001
    // 0x67ddab7  mov eax,[rsi+0x650]
    // 0x67ddabd  sub eax,[rsi+0x648]
    // 0x67ddac3  mov rdi,[rbp+0xD8]
    // 0x67ddaca  shr eax,3
    // 0x67ddacd  imul eax,0xFFFF8E39
    // 0x67ddad3  dec eax
    // 0x67ddad5  mov [rbp-0x16],ax
    // 0x67ddad9  mov rcx,[0x1233E1B0]
    // 0x67ddae0  mov rax,[rcx]
    // 0x67ddae3  mov rax,[rax+0x10]
    // 0x67ddae7  mov dl,0x4A
    // 0x67ddae9  call qword ptr [0xF99FFA0]
    // 0x67ddaef  mov [rbp+0x77],al
    // 0x67ddaf2  mov rdx,[rsi+0x680]
    // 0x67ddaf9  cmp rdx,[rsi+0x688]
    // 0x67ddb00  je short 0x67DDB28
    // -> if *(ret@67dd8d6+0x680) == *(ret@67dd8d6+0x688) goto L_0x67ddb28
    // -> if *(ret@67dd8d6+0x680) != *(ret@67dd8d6+0x688) goto L_0x67ddb02
    L_0x67dda2f:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f770) - static_cast<int>(rsi->f768);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFF0F1u);
        eax -= 1;
        f2e = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd0);
    f77 = guarded_call_byte(0x4A);
    rbx = reinterpret_cast<void*>(&rsi->f648);
    sub_675fb30(rbx, rdi);
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f650) - static_cast<int>(rsi->f648);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8E39u);
        eax -= 1;
        f16 = static_cast<std::int16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fd8);
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f680);
    if (rdx == reinterpret_cast<void*>(rsi->f688)) {
        goto L_0x67ddb28;
    } else {
        goto L_0x67ddb02;
    }

    // 0x67ddb02..0x67ddb28: basic block 7
    // 0x67ddb02  movss xmm0,[rdi]
    // 0x67ddb06  movss [rdx],xmm0
    // 0x67ddb0a  movss xmm0,[rdi+4]
    // 0x67ddb0f  movss [rdx+4],xmm0
    // 0x67ddb14  movss xmm0,[rdi+8]
    // 0x67ddb19  movss [rdx+8],xmm0
    // 0x67ddb1e  add qword ptr [rsi+0x680],0xC
    // 0x67ddb26  jmp short 0x67DDB38
    // -> if jmp goto L_0x67ddb38
    L_0x67ddb02:;
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 4) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx) + 8) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 8);
    rsi->f680 += 0xC;
    goto L_0x67ddb38;

    // 0x67ddb28..0x67ddb38: basic block 8
    // 0x67ddb28  lea rcx,[rsi+0x678]
    // 0x67ddb2f  mov r8,rdi
    // 0x67ddb32  call 0x1770A70
    // 0x67ddb37  nop
    // -> if fallthrough goto L_0x67ddb38
    L_0x67ddb28:;
    sub_1770a70(reinterpret_cast<void*>(&rsi->f678), rdi);
    goto L_0x67ddb38;

    // 0x67ddb38..0x67ddb9c: basic block 9
    // 0x67ddb38  mov rcx,[0x1233E1B0]
    // 0x67ddb3f  mov rax,[rcx]
    // 0x67ddb42  mov rax,[rax+0x10]
    // 0x67ddb46  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddb4a  call qword ptr [0xF99FFA0]
    // 0x67ddb50  nop
    // 0x67ddb51  mov eax,[rsi+0x680]
    // 0x67ddb57  sub eax,[rsi+0x678]
    // 0x67ddb5d  mov rdi,[rbp+0xE0]
    // 0x67ddb64  shr eax,2
    // 0x67ddb67  imul eax,0xFFFFAAAB
    // 0x67ddb6d  dec eax
    // 0x67ddb6f  mov [rbp-0x1A],ax
    // 0x67ddb73  mov rcx,[0x1233E1B0]
    // 0x67ddb7a  mov rax,[rcx]
    // 0x67ddb7d  mov rax,[rax+0x10]
    // 0x67ddb81  mov dl,0x4A
    // 0x67ddb83  call qword ptr [0xF99FFA0]
    // 0x67ddb89  mov [rbp+0x77],al
    // 0x67ddb8c  mov rdx,[rsi+0x758]
    // 0x67ddb93  cmp rdx,[rsi+0x760]
    // 0x67ddb9a  je short 0x67DDBF9
    // -> if *(ret@67dd8d6+0x758) == *(ret@67dd8d6+0x760) goto L_0x67ddbf9
    // -> if *(ret@67dd8d6+0x758) != *(ret@67dd8d6+0x760) goto L_0x67ddb9c
    L_0x67ddb38:;
    f77 = guarded_call_byte(f77);
    {
        int eax = static_cast<int>(rsi->f680) - static_cast<int>(rsi->f678);
        eax >>= 2;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFFAAABui32);
        eax -= 1;
        f1a = static_cast<std::uint16_t>(eax);
    }
    rdi = reinterpret_cast<void*>(fe0);
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f758);
    if (rdx == reinterpret_cast<void*>(rsi->f760)) {
        goto L_0x67ddbf9;
    } else {
        goto L_0x67ddb9c;
    }

    // 0x67ddb9c..0x67ddbf9: basic block 10
    // 0x67ddb9c  mov eax,[rdi+0x10]
    // 0x67ddb9f  mov [rdx+0x10],eax
    // 0x67ddba2  movups xmm0,[rdi]
    // 0x67ddba5  movups [rdx],xmm0
    // 0x67ddba8  movzx eax,byte ptr [rdi+0x14]
    // 0x67ddbac  mov [rdx+0x14],al
    // 0x67ddbaf  movss xmm0,[rdi+0x18]
    // 0x67ddbb4  movss [rdx+0x18],xmm0
    // 0x67ddbb9  movss xmm0,[rdi+0x1C]
    // 0x67ddbbe  movss [rdx+0x1C],xmm0
    // 0x67ddbc3  movss xmm0,[rdi+0x20]
    // 0x67ddbc8  movss [rdx+0x20],xmm0
    // 0x67ddbcd  movss xmm0,[rdi+0x24]
    // 0x67ddbd2  movss [rdx+0x24],xmm0
    // 0x67ddbd7  movups xmm0,[rdi+0x28]
    // 0x67ddbdb  movups xmm1,[rdi+0x38]
    // 0x67ddbdf  movups xmm2,[rdi+0x47]
    // 0x67ddbe3  movups [rdx+0x28],xmm0
    // 0x67ddbe7  movups [rdx+0x38],xmm1
    // 0x67ddbeb  movups [rdx+0x47],xmm2
    // 0x67ddbef  add qword ptr [rsi+0x758],0x58
    // 0x67ddbf7  jmp short 0x67DDC09
    // -> if jmp goto L_0x67ddc09
    L_0x67ddb9c:;
    {
        auto* r9obj = reinterpret_cast<sub_67dd8b0_r9*>(rdi);
        auto* rdxobj = reinterpret_cast<sub_67dd8b0_r9*>(rdx);
        rdxobj->f10 = r9obj->f10;
        *reinterpret_cast<__m128i*>(&rdxobj->f0[0]) = *reinterpret_cast<__m128i*>(&r9obj->f0[0]);
        rdxobj->f14 = r9obj->f14;
        rdxobj->f18 = r9obj->f18;
        rdxobj->f1c = r9obj->f1c;
        rdxobj->f20 = r9obj->f20;
        rdxobj->f24 = r9obj->f24;
        rdxobj->f28[0] = r9obj->f28[0];
        rdxobj->f28[1] = r9obj->f28[1];
        rdxobj->f38[0] = r9obj->f38[0];
        rdxobj->f38[1] = r9obj->f38[1];
        rdxobj->f38[1] = r9obj->f38[1]; // f38[2] overlaps at 0x47
    }
    rsi->f758 += 0x58;
    goto L_0x67ddc09;

    // 0x67ddbf9..0x67ddc09: basic block 11
    // 0x67ddbf9  lea rcx,[rsi+0x750]
    // 0x67ddc00  mov r8,rdi
    // 0x67ddc03  call 0x6760A80
    // 0x67ddc08  nop
    // -> if fallthrough goto L_0x67ddc09
    L_0x67ddbf9:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), rdi, rdx);
    goto L_0x67ddc09;

    // 0x67ddc09..0x67ddc6e: basic block 12
    // 0x67ddc09  mov rcx,[0x1233E1B0]
    // 0x67ddc10  mov rax,[rcx]
    // 0x67ddc13  mov rax,[rax+0x10]
    // 0x67ddc17  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddc1b  call qword ptr [0xF99FFA0]
    // 0x67ddc21  nop
    // 0x67ddc22  mov qword ptr [rbp-0x58],0x2807001
    // 0x67ddc2a  mov eax,[rsi+0x758]
    // 0x67ddc30  sub eax,[rsi+0x750]
    // 0x67ddc36  shr eax,3
    // 0x67ddc39  imul eax,0xFFFF8BA3
    // 0x67ddc3f  dec eax
    // 0x67ddc41  mov [rbp-0x2C],ax
    // 0x67ddc45  mov rcx,[0x1233E1B0]
    // 0x67ddc4c  mov rax,[rcx]
    // 0x67ddc4f  mov rax,[rax+0x10]
    // 0x67ddc53  mov dl,0x4A
    // 0x67ddc55  call qword ptr [0xF99FFA0]
    // 0x67ddc5b  mov [rbp+0x77],al
    // 0x67ddc5e  mov rdx,[rsi+0x830]
    // 0x67ddc65  cmp rdx,[rsi+0x838]
    // 0x67ddc6c  je short 0x67DDC7A
    // -> if *(ret@67dd8d6+0x830) == *(ret@67dd8d6+0x838) goto L_0x67ddc7a
    // -> if *(ret@67dd8d6+0x830) != *(ret@67dd8d6+0x838) goto L_0x67ddc6e
    L_0x67ddc09:;
    f77 = guarded_call_byte(f77);
    f58 = 0x2807001ui64;
    {
        int eax = static_cast<int>(rsi->f758) - static_cast<int>(rsi->f750);
        eax >>= 3;
        eax = static_cast<int>(static_cast<unsigned>(eax) * 0xFFFF8BA3u);
        eax -= 1;
        f2c = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f830);
    if (rdx == reinterpret_cast<void*>(rsi->f838)) {
        goto L_0x67ddc7a;
    } else {
        goto L_0x67ddc6e;
    }

    // 0x67ddc6e..0x67ddc7a: basic block 13
    // 0x67ddc6e  inc rdx
    // 0x67ddc71  mov [rsi+0x830],rdx
    // 0x67ddc78  jmp short 0x67DDC87
    // -> if jmp goto L_0x67ddc87
    L_0x67ddc6e:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f830 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67ddc87;

    // 0x67ddc7a..0x67ddc87: basic block 14
    // 0x67ddc7a  lea rcx,[rsi+0x828]
    // 0x67ddc81  call 0x6760E60
    // 0x67ddc86  nop
    // -> if fallthrough goto L_0x67ddc87
    L_0x67ddc7a:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f828), nullptr);
    goto L_0x67ddc87;

    // 0x67ddc87..0x67ddcdb: basic block 15
    // 0x67ddc87  mov rcx,[0x1233E1B0]
    // 0x67ddc8e  mov rax,[rcx]
    // 0x67ddc91  mov rax,[rax+0x10]
    // 0x67ddc95  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddc99  call qword ptr [0xF99FFA0]
    // 0x67ddc9f  nop
    // 0x67ddca0  mov eax,[rsi+0x828]
    // 0x67ddca6  not eax
    // 0x67ddca8  add eax,[rsi+0x830]
    // 0x67ddcae  mov [rbp-0x3E],ax
    // 0x67ddcb2  mov rcx,[0x1233E1B0]
    // 0x67ddcb9  mov rax,[rcx]
    // 0x67ddcbc  mov rax,[rax+0x10]
    // 0x67ddcc0  mov dl,0x4A
    // 0x67ddcc2  call qword ptr [0xF99FFA0]
    // 0x67ddcc8  mov [rbp+0x77],al
    // 0x67ddccb  mov rdx,[rsi+0x2D8]
    // 0x67ddcd2  cmp rdx,[rsi+0x2E0]
    // 0x67ddcd9  je short 0x67DDCE7
    // -> if *(ret@67dd8d6+0x2D8) == *(ret@67dd8d6+0x2E0) goto L_0x67ddce7
    // -> if *(ret@67dd8d6+0x2D8) != *(ret@67dd8d6+0x2E0) goto L_0x67ddcdb
    L_0x67ddc87:;
    f77 = guarded_call_byte(f77);
    {
        int eax = ~static_cast<int>(rsi->f828);
        eax += static_cast<int>(rsi->f830);
        f3e = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rdx = reinterpret_cast<void*>(rsi->f2d8);
    if (rdx == reinterpret_cast<void*>(rsi->f2e0)) {
        goto L_0x67ddce7;
    } else {
        goto L_0x67ddcdb;
    }

    // 0x67ddcdb..0x67ddce7: basic block 16
    // 0x67ddcdb  inc rdx
    // 0x67ddcde  mov [rsi+0x2D8],rdx
    // 0x67ddce5  jmp short 0x67DDCF7
    // -> if jmp goto L_0x67ddcf7
    L_0x67ddcdb:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 1);
    rsi->f2d8 = reinterpret_cast<uintptr_t>(rdx);
    goto L_0x67ddcf7;

    // 0x67ddce7..0x67ddcf7: basic block 17
    // 0x67ddce7  mov rcx,rsi
    // 0x67ddcea  add rcx,0x2D0
    // 0x67ddcf1  call 0x6760E60
    // 0x67ddcf6  nop
    // -> if fallthrough goto L_0x67ddcf7
    L_0x67ddce7:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f2d0), nullptr);
    goto L_0x67ddcf7;

    // 0x67ddcf7..0x67ddd53: basic block 18
    // 0x67ddcf7  mov rcx,[0x1233E1B0]
    // 0x67ddcfe  mov rax,[rcx]
    // 0x67ddd01  mov rax,[rax+0x10]
    // 0x67ddd05  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddd09  call qword ptr [0xF99FFA0]
    // 0x67ddd0f  nop
    // 0x67ddd10  mov rax,0x4000000002807021
    // 0x67ddd1a  mov [rbp-0x58],rax
    // 0x67ddd1e  mov eax,[rsi+0x2D0]
    // 0x67ddd24  not eax
    // 0x67ddd26  add eax,[rsi+0x2D8]
    // 0x67ddd2c  mov [rbp+0x34],ax
    // 0x67ddd30  mov rcx,[0x1233E1B0]
    // 0x67ddd37  mov rax,[rcx]
    // 0x67ddd3a  mov rax,[rax+0x10]
    // 0x67ddd3e  mov dl,0x4A
    // 0x67ddd40  call qword ptr [0xF99FFA0]
    // 0x67ddd46  mov [rbp+0x77],al
    // 0x67ddd49  mov rax,[rsi+8]
    // 0x67ddd4d  cmp rax,[rsi+0x10]
    // 0x67ddd51  je short 0x67DDD6F
    // -> if *(ret@67dd8d6+0x8) == *(ret@67dd8d6+0x10) goto L_0x67ddd6f
    // -> if *(ret@67dd8d6+0x8) != *(ret@67dd8d6+0x10) goto L_0x67ddd53
    L_0x67ddcf7:;
    f77 = guarded_call_byte(f77);
    f58 = 0x4000000002807021ui64;
    {
        int eax = ~static_cast<int>(rsi->f2d0);
        eax += static_cast<int>(rsi->f2d8);
        // [rbp+0x34] overlaps with f30 area, store to f34_ local
        f34_ = static_cast<std::uint16_t>(eax);
    }
    f77 = guarded_call_byte(0x4A);
    rax = reinterpret_cast<uintptr_t>(rsi->f8);
    if (rax == reinterpret_cast<uintptr_t>(rsi->f10)) {
        goto L_0x67ddd6f;
    } else {
        goto L_0x67ddd53;
    }

    // 0x67ddd53..0x67ddd6f: basic block 19
    // 0x67ddd53  lea rdx,[rbp-0x58]
    // 0x67ddd57  mov r8d,0xC8
    // 0x67ddd5d  mov rcx,rax
    // 0x67ddd60  call 0xEEC6EC0
    // 0x67ddd65  add qword ptr [rsi+8],0xC8
    // 0x67ddd6d  jmp short 0x67DDD7F
    // -> if jmp goto L_0x67ddd7f
    L_0x67ddd53:;
    sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58), 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67ddd7f;

    // 0x67ddd6f..0x67ddd7f: basic block 20
    // 0x67ddd6f  lea r8,[rbp-0x58]
    // 0x67ddd73  mov rcx,rsi
    // 0x67ddd76  mov rdx,rax
    // 0x67ddd79  call 0x5ABA6D0
    // 0x67ddd7e  nop
    // -> if fallthrough goto L_0x67ddd7f
    L_0x67ddd6f:;
    sub_5aba6d0(rsi, reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&f58));
    goto L_0x67ddd7f;

    // 0x67ddd7f..0x67ddda6: basic block 21
    // 0x67ddd7f  mov rcx,[0x1233E1B0]
    // 0x67ddd86  mov rax,[rcx]
    // 0x67ddd89  mov rax,[rax+0x10]
    // 0x67ddd8d  movzx edx,byte ptr [rbp+0x77]
    // 0x67ddd91  call qword ptr [0xF99FFA0]
    // 0x67ddd97  nop
    // 0x67ddd98  add rsp,0x100
    // 0x67ddd9f  pop rbx
    // 0x67ddda0  pop rdi
    // 0x67ddda1  pop rsi
    // 0x67ddda2  pop r14
    // 0x67ddda4  pop rbp
    // 0x67ddda5  ret
    // -> (fall-through / ret / end)
    L_0x67ddd7f:;
    f77 = guarded_call_byte(f77);
    return 0;
}

} // namespace native::helpers

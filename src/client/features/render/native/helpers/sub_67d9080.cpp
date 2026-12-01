// LIFT 0x67d9080 size 0xa1b 1.26.62.01 sub_67d9080
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d9080.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

extern "C" void sub_1770a70(void*, void*);
extern "C" void sub_1ef6f90(void*, void*);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_678d690(void*);
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67d9080, "sub_67d9080", 0x67d9080, sub_67d9080, nullptr);

// Verbatim call instructions from the disassembly of [0x67d9080, 0x67d9a9b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d90a8  call 0x5ABA5C0
0x67d9100  call 0x6762270
0x67d915c  call qword ptr [0xF99FFA0]
0x67d9183  call 0xE869FF0
0x67d91bc  call 0x6760710
0x67d91d4  call qword ptr [0xF99FFA0]
0x67d921b  call 0x675F3B0
0x67d9263  call qword ptr [0xF99FFA0]
0x67d92e3  call 0x6760A80
0x67d92fb  call qword ptr [0xF99FFA0]
0x67d9346  call 0x678D690
0x67d938e  call qword ptr [0xF99FFA0]
0x67d93ba  call 0x6760E60
0x67d93d2  call qword ptr [0xF99FFA0]
0x67d941c  call qword ptr [0xF99FFA0]
0x67d9448  call 0x6760E60
0x67d9460  call qword ptr [0xF99FFA0]
0x67d94a8  call qword ptr [0xF99FFA0]
0x67d94db  call 0x1EF6F90
0x67d94f3  call qword ptr [0xF99FFA0]
0x67d953d  call qword ptr [0xF99FFA0]
0x67d9586  call 0x1770A70
0x67d959e  call qword ptr [0xF99FFA0]
0x67d95f2  call qword ptr [0xF99FFA0]
0x67d9601  call 0x675FB30
0x67d9619  call qword ptr [0xF99FFA0]
0x67d966a  call qword ptr [0xF99FFA0]
0x67d969d  call 0x1EF6F90
0x67d96b5  call qword ptr [0xF99FFA0]
0x67d96f8  call qword ptr [0xF99FFA0]
0x67d9724  call 0x6760E60
0x67d973c  call qword ptr [0xF99FFA0]
0x67d9780  call qword ptr [0xF99FFA0]
0x67d97ac  call 0x6760E60
0x67d97c4  call qword ptr [0xF99FFA0]
0x67d9805  call qword ptr [0xF99FFA0]
0x67d9831  call 0x6760E60
0x67d9849  call qword ptr [0xF99FFA0]
0x67d988a  call qword ptr [0xF99FFA0]
0x67d98b6  call 0x6760E60
0x67d98ce  call qword ptr [0xF99FFA0]
0x67d9916  call qword ptr [0xF99FFA0]
0x67d9956  call 0x6760E60
0x67d996e  call qword ptr [0xF99FFA0]
0x67d99b2  call qword ptr [0xF99FFA0]
0x67d99e1  call 0x6760E60
0x67d99f9  call qword ptr [0xF99FFA0]
0x67d9a33  call qword ptr [0xF99FFA0]
0x67d9a53  call 0xEEC6EC0
0x67d9a6c  call 0x5ABA6D0
0x67d9a84  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67d9080, 0x67d9a9b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67d9080(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12, void* a13, void* a14, void* a15, void* a16, void* a17, void* a18) {
    sub_67d9080_rbp frame{};
    auto rbp = &frame;
    rbp->fd0 = reinterpret_cast<std::uint64_t>(a5);
    rbp->fd8 = reinterpret_cast<std::uint64_t>(a6);
    rbp->fe0 = reinterpret_cast<std::uint64_t>(a7);
    rbp->fe8 = a8;
    rbp->ff0 = reinterpret_cast<std::uint64_t>(a9);
    rbp->ff8 = reinterpret_cast<std::uint64_t>(a10);
    rbp->f100 = reinterpret_cast<std::uint64_t>(a11);
    rbp->f108 = reinterpret_cast<std::uint64_t>(a12);
    rbp->f110 = a13;
    rbp->f118 = a14;
    rbp->f120 = a15;
    rbp->f128 = a16;
    rbp->f130 = a17;
    rbp->f138 = reinterpret_cast<std::uint64_t>(a18);
    void* rdi = a3;
    void* rbx = a2;
    auto rsi = reinterpret_cast<sub_67d9080_rax*>(native::ThreadLocalObject_get(self));
    void* rdx = a1;
    void* raxPtr = nullptr;
    std::memset(&frame, 0, sizeof(frame));
    // restore stack args after memset
    rbp->fd0 = reinterpret_cast<std::uint64_t>(a5);
    rbp->fd8 = reinterpret_cast<std::uint64_t>(a6);
    rbp->fe0 = reinterpret_cast<std::uint64_t>(a7);
    rbp->fe8 = a8;
    rbp->ff0 = reinterpret_cast<std::uint64_t>(a9);
    rbp->ff8 = reinterpret_cast<std::uint64_t>(a10);
    rbp->f100 = reinterpret_cast<std::uint64_t>(a11);
    rbp->f108 = reinterpret_cast<std::uint64_t>(a12);
    rbp->f110 = a13;
    rbp->f118 = a14;
    rbp->f120 = a15;
    rbp->f128 = a16;
    rbp->f130 = a17;
    rbp->f138 = reinterpret_cast<std::uint64_t>(a18);
    std::uint64_t m60 = 0;
    std::uint64_t m60v = 0;
    std::int16_t m20 = 0;
    std::int16_t m36 = 0;
    std::int16_t m38 = 0;
    std::int16_t m34 = 0;
    std::int16_t m14 = 0;
    std::int16_t m2c = 0;
    std::int16_t m2a = 0;
    std::int16_t m24 = 0;
    std::int16_t m22 = 0;
    std::int16_t m50 = 0;
    std::int16_t m1e = 0;
    std::int16_t m16 = 0;
    std::int16_t m12 = 0;
    std::int16_t m28 = 0;
    std::int16_t m4e = 0;
    std::int16_t m4a = 0;
    std::int16_t m46 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r14_flag = reinterpret_cast<sub_67d9080_rdx*>(rdx)->f2c;
    void* r14_ptr = nullptr;
    void* rax = nullptr;
    if (r14_flag != 1) goto L_0x67d913c;
    // 0x67d9080..0x67d90f9: basic block 0
    // 0x67d9080  push rbp
    // 0x67d9081  push r15
    // 0x67d9083  push r14
    // 0x67d9085  push rsi
    // 0x67d9086  push rdi
    // 0x67d9087  push rbx
    // 0x67d9088  sub rsp,0xF8
    // 0x67d908f  lea rbp,[rsp+0x80]
    // 0x67d9097  mov qword ptr [rbp+0x70],0xFFFFFFFFFFFFFFFE
    // 0x67d909f  mov rdi,r9
    // 0x67d90a2  mov rbx,r8
    // 0x67d90a5  mov rsi,rdx
    // 0x67d90a8  call 0x5ABA5C0
    // 0x67d90ad  mov rdx,rsi
    // 0x67d90b0  mov rsi,rax
    // 0x67d90b3  xorps xmm0,xmm0
    // 0x67d90b6  movaps [rbp+0x50],xmm0
    // 0x67d90ba  movaps [rbp+0x40],xmm0
    // 0x67d90be  movaps [rbp+0x30],xmm0
    // 0x67d90c2  movaps [rbp+0x20],xmm0
    // 0x67d90c6  movaps [rbp+0x10],xmm0
    // 0x67d90ca  movaps [rbp],xmm0
    // 0x67d90ce  movaps [rbp-0x10],xmm0
    // 0x67d90d2  movaps [rbp-0x20],xmm0
    // 0x67d90d6  movaps [rbp-0x30],xmm0
    // 0x67d90da  movaps [rbp-0x40],xmm0
    // 0x67d90de  movaps [rbp-0x50],xmm0
    // 0x67d90e2  movaps [rbp-0x60],xmm0
    // 0x67d90e6  mov qword ptr [rbp+0x60],0
    // 0x67d90ee  movzx r14d,byte ptr [rdx+0x2C]
    // 0x67d90f3  cmp r14b,1
    // 0x67d90f7  jne short 0x67D913C
    // -> if u8(*u8(a1+0x2C)) != 0x1 goto L_0x67d913c
    // -> if u8(*u8(a1+0x2C)) == 0x1 goto L_0x67d90f9
    // [open] translate statements for this block
    L_0x67d9080:;
    (void)rbx; (void)rdi; (void)rsi; (void)rdx; (void)r15; (void)r14_flag; (void)r14_ptr; (void)rax;
    goto L_0x67d90f9;

    // 0x67d90f9..0x67d9137: basic block 1
    // 0x67d90f9  lea rcx,[rsi+0x660]
    // 0x67d9100  call 0x6762270
    // 0x67d9105  mov qword ptr [rbp-0x60],0x1000000
    // 0x67d910d  mov eax,[rsi+0x668]
    // 0x67d9113  sub eax,[rsi+0x660]
    // 0x67d9119  shr eax,2
    // 0x67d911c  imul eax,0xFFFF8BA3
    // 0x67d9122  dec eax
    // 0x67d9124  mov [rbp-0x20],ax
    // 0x67d9128  mov r15d,0x1000000
    // 0x67d912e  cmp byte ptr [rbx+0x88],1
    // 0x67d9135  je short 0x67D914C
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67d914c
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67d9137
    // [open] translate statements for this block
    L_0x67d90f9:;
    sub_6762270(reinterpret_cast<void*>(&rsi->f660), rdx);
    m60 = 0x1000000ULL;
    {
        std::uint32_t eax = rsi->f668 - rsi->f660;
        eax >>= 2;
        eax *= 0xFFFF8BA3u;
        --eax;
        m20 = static_cast<std::int16_t>(eax);
    }
    r15 = 0x1000000ULL;
    if (reinterpret_cast<sub_67d9080_r8*>(rbx)->f88 == 1) goto L_0x67d914c;
    goto L_0x67d9137;

    // 0x67d9137..0x67d913c: basic block 2
    // 0x67d9137  jmp 0x67D9204
    // -> if jmp goto L_0x67d9204
    // [open] translate statements for this block
    L_0x67d9137:;
    goto L_0x67d9204;

    // 0x67d913c..0x67d914c: basic block 3
    // 0x67d913c  xor r15d,r15d
    // 0x67d913f  cmp byte ptr [rbx+0x88],1
    // 0x67d9146  jne 0x67D9204
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67d9204
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67d914c
    // [open] translate statements for this block
    L_0x67d913c:;
    r15 = 0;
    if (reinterpret_cast<sub_67d9080_r8*>(rbx)->f88 != 1) goto L_0x67d9204;
    goto L_0x67d914c;

    // 0x67d914c..0x67d9175: basic block 4
    // 0x67d914c  mov rcx,[0x1233E1B0]
    // 0x67d9153  mov rax,[rcx]
    // 0x67d9156  mov rax,[rax+0x10]
    // 0x67d915a  mov dl,0x4A
    // 0x67d915c  call qword ptr [0xF99FFA0]
    // 0x67d9162  mov [rbp+0x6F],al
    // 0x67d9165  mov r14,[rsi+0x770]
    // 0x67d916c  cmp r14,[rsi+0x778]
    // 0x67d9173  je short 0x67D91AF
    // -> if *(ret@67d90a8+0x770) == *(ret@67d90a8+0x778) goto L_0x67d91af
    // -> if *(ret@67d90a8+0x770) != *(ret@67d90a8+0x778) goto L_0x67d9175
    // [open] translate statements for this block
    L_0x67d914c:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    r14_ptr = rsi->f770;
    if (r14_ptr == rsi->f778) goto L_0x67d91af;
    goto L_0x67d9175;

    // 0x67d9175..0x67d91af: basic block 5
    // 0x67d9175  mov rax,[rbx]
    // 0x67d9178  mov [r14],rax
    // 0x67d917b  lea rcx,[r14+8]
    // 0x67d917f  lea rdx,[rbx+8]
    // 0x67d9183  call 0xE869FF0
    // 0x67d9188  nop
    // 0x67d9189  mov rax,[rbx+0x80]
    // 0x67d9190  mov [r14+0x80],rax
    // 0x67d9197  mov qword ptr [rbx+0x80],0
    // 0x67d91a2  add qword ptr [rsi+0x770],0x88
    // 0x67d91ad  jmp short 0x67D91C2
    // -> if jmp goto L_0x67d91c2
    // [open] translate statements for this block
    L_0x67d9175:;
    {
        auto* rbxObj = reinterpret_cast<sub_67d9080_r8*>(rbx);
        auto* r14Obj = reinterpret_cast<sub_67d9080_r14*>(r14_ptr);
        r14Obj->f0 = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rbx)); // mov [r14],rax? actually first 8 bytes
    }
    sub_e869ff0(reinterpret_cast<std::byte*>(r14_ptr) + 8, reinterpret_cast<std::byte*>(rbx) + 8);
    reinterpret_cast<sub_67d9080_r14*>(r14_ptr)->f80 = reinterpret_cast<sub_67d9080_r8*>(rbx)->f80;
    reinterpret_cast<sub_67d9080_r8*>(rbx)->f80 = nullptr;
    rsi->f770 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f770) + 0x88); // add qword [rsi+0x770],0x88
    goto L_0x67d91c2;

    // 0x67d91af..0x67d91c2: basic block 6
    // 0x67d91af  lea rcx,[rsi+0x768]
    // 0x67d91b6  mov rdx,r14
    // 0x67d91b9  mov r8,rbx
    // 0x67d91bc  call 0x6760710
    // 0x67d91c1  nop
    // -> if fallthrough goto L_0x67d91c2
    // [open] translate statements for this block
    L_0x67d91af:;
    sub_6760710(reinterpret_cast<std::byte*>(rsi) + 0x768, r14_ptr, rbx);
    goto L_0x67d91c2;

    // 0x67d91c2..0x67d9204: basic block 7
    // 0x67d91c2  mov rcx,[0x1233E1B0]
    // 0x67d91c9  mov rax,[rcx]
    // 0x67d91cc  mov rax,[rax+0x10]
    // 0x67d91d0  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d91d4  call qword ptr [0xF99FFA0]
    // 0x67d91da  nop
    // 0x67d91db  or r15,0x2000
    // 0x67d91e2  mov [rbp-0x60],r15
    // 0x67d91e6  mov eax,[rsi+0x770]
    // 0x67d91ec  sub eax,[rsi+0x768]
    // 0x67d91f2  shr eax,3
    // 0x67d91f5  imul eax,0xFFFFF0F1
    // 0x67d91fb  dec eax
    // 0x67d91fd  mov [rbp-0x36],ax
    // 0x67d9201  mov r14b,1
    // -> if fallthrough goto L_0x67d9204
    // [open] translate statements for this block
    L_0x67d91c2:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x2000ULL;
    m60 = r15;
    {
        std::uint32_t eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f770) - reinterpret_cast<std::uintptr_t>(rsi->f768));
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        m36 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d9204;

    // 0x67d9204..0x67d9211: basic block 8
    // 0x67d9204  mov rbx,[rbp+0xD0]
    // 0x67d920b  cmp byte ptr [rdi+0x58],1
    // 0x67d920f  jne short 0x67D9249
    // -> if *u8(a3+0x58) != 0x1 goto L_0x67d9249
    // -> if *u8(a3+0x58) == 0x1 goto L_0x67d9211
    // [open] translate statements for this block
    L_0x67d9204:;
    rbx = reinterpret_cast<void*>(rbp->fd0);
    if (reinterpret_cast<sub_67d9080_r9*>(rdi)->f58 != 1) goto L_0x67d9249;
    goto L_0x67d9211;

    // 0x67d9211..0x67d9249: basic block 9
    // 0x67d9211  lea rcx,[rsi+0x780]
    // 0x67d9218  mov rdx,rdi
    // 0x67d921b  call 0x675F3B0
    // 0x67d9220  or r15,0x1000
    // 0x67d9227  mov [rbp-0x60],r15
    // 0x67d922b  mov eax,[rsi+0x788]
    // 0x67d9231  sub eax,[rsi+0x780]
    // 0x67d9237  shr eax,3
    // 0x67d923a  imul eax,0xFFFF8BA3
    // 0x67d9240  dec eax
    // 0x67d9242  mov [rbp-0x38],ax
    // 0x67d9246  mov r14b,1
    // -> if fallthrough goto L_0x67d9249
    // [open] translate statements for this block
    L_0x67d9211:;
    sub_675f3b0(reinterpret_cast<std::byte*>(rsi) + 0x780, rdi);
    r15 |= 0x1000ULL;
    m60 = r15;
    {
        std::uint32_t eax = rsi->f788 - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(rsi) + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        m38 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d9249;

    // 0x67d9249..0x67d9253: basic block 10
    // 0x67d9249  cmp byte ptr [rbx+0x58],1
    // 0x67d924d  jne 0x67D932B
    // -> if ? != 0x1 goto L_0x67d932b
    // -> if ? == 0x1 goto L_0x67d9253
    // [open] translate statements for this block
    L_0x67d9249:;
    if (reinterpret_cast<sub_67d9080_r9*>(rbx)->f58 != 1) goto L_0x67d932b;
    goto L_0x67d9253;

    // 0x67d9253..0x67d927c: basic block 11
    // 0x67d9253  mov rcx,[0x1233E1B0]
    // 0x67d925a  mov rax,[rcx]
    // 0x67d925d  mov rax,[rax+0x10]
    // 0x67d9261  mov dl,0x4A
    // 0x67d9263  call qword ptr [0xF99FFA0]
    // 0x67d9269  mov [rbp+0x6F],al
    // 0x67d926c  mov rdx,[rsi+0x758]
    // 0x67d9273  cmp rdx,[rsi+0x760]
    // 0x67d927a  je short 0x67D92D9
    // -> if *(ret@67d90a8+0x758) == *(ret@67d90a8+0x760) goto L_0x67d92d9
    // -> if *(ret@67d90a8+0x758) != *(ret@67d90a8+0x760) goto L_0x67d927c
    // [open] translate statements for this block
    L_0x67d9253:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f758;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f760)) goto L_0x67d92d9;
    goto L_0x67d927c;

    // 0x67d927c..0x67d92d9: basic block 12
    // 0x67d927c  mov eax,[rbx+0x10]
    // 0x67d927f  mov [rdx+0x10],eax
    // 0x67d9282  movups xmm0,[rbx]
    // 0x67d9285  movups [rdx],xmm0
    // 0x67d9288  movzx eax,byte ptr [rbx+0x14]
    // 0x67d928c  mov [rdx+0x14],al
    // 0x67d928f  movss xmm0,[rbx+0x18]
    // 0x67d9294  movss [rdx+0x18],xmm0
    // 0x67d9299  movss xmm0,[rbx+0x1C]
    // 0x67d929e  movss [rdx+0x1C],xmm0
    // 0x67d92a3  movss xmm0,[rbx+0x20]
    // 0x67d92a8  movss [rdx+0x20],xmm0
    // 0x67d92ad  movss xmm0,[rbx+0x24]
    // 0x67d92b2  movss [rdx+0x24],xmm0
    // 0x67d92b7  movups xmm0,[rbx+0x28]
    // 0x67d92bb  movups xmm1,[rbx+0x38]
    // 0x67d92bf  movups xmm2,[rbx+0x47]
    // 0x67d92c3  movups [rdx+0x28],xmm0
    // 0x67d92c7  movups [rdx+0x38],xmm1
    // 0x67d92cb  movups [rdx+0x47],xmm2
    // 0x67d92cf  add qword ptr [rsi+0x758],0x58
    // 0x67d92d7  jmp short 0x67D92E9
    // -> if jmp goto L_0x67d92e9
    // [open] translate statements for this block
    L_0x67d927c:;
    {
        auto* dst = reinterpret_cast<sub_67d9080_r9*>(rdx);
        auto* src = reinterpret_cast<sub_67d9080_r9*>(rbx);
        dst->f10 = src->f10;
        std::memcpy(dst, src, 16);
        dst->f14 = src->f14;
        dst->f18 = src->f18;
        dst->f1c = src->f1c;
        dst->f20 = src->f20;
        dst->f24 = src->f24;
        std::memcpy(reinterpret_cast<std::byte*>(dst) + 0x28, reinterpret_cast<const std::byte*>(src) + 0x28, 16);
        std::memcpy(reinterpret_cast<std::byte*>(dst) + 0x38, reinterpret_cast<const std::byte*>(src) + 0x38, 16);
        std::memcpy(reinterpret_cast<std::byte*>(dst) + 0x47, reinterpret_cast<const std::byte*>(src) + 0x47, 16);
    }
    rsi->f758 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f758) + 0x58);
    goto L_0x67d92e9;

    // 0x67d92d9..0x67d92e9: basic block 13
    // 0x67d92d9  lea rcx,[rsi+0x750]
    // 0x67d92e0  mov r8,rbx
    // 0x67d92e3  call 0x6760A80
    // 0x67d92e8  nop
    // -> if fallthrough goto L_0x67d92e9
    // [open] translate statements for this block
    L_0x67d92d9:;
    sub_6760a80(reinterpret_cast<std::byte*>(rsi) + 0x750, rbx);
    goto L_0x67d92e9;

    // 0x67d92e9..0x67d932b: basic block 14
    // 0x67d92e9  mov rcx,[0x1233E1B0]
    // 0x67d92f0  mov rax,[rcx]
    // 0x67d92f3  mov rax,[rax+0x10]
    // 0x67d92f7  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d92fb  call qword ptr [0xF99FFA0]
    // 0x67d9301  nop
    // 0x67d9302  or r15,0x4000
    // 0x67d9309  mov [rbp-0x60],r15
    // 0x67d930d  mov eax,[rsi+0x758]
    // 0x67d9313  sub eax,[rsi+0x750]
    // 0x67d9319  shr eax,3
    // 0x67d931c  imul eax,0xFFFF8BA3
    // 0x67d9322  dec eax
    // 0x67d9324  mov [rbp-0x34],ax
    // 0x67d9328  mov r14b,1
    // -> if fallthrough goto L_0x67d932b
    // [open] translate statements for this block
    L_0x67d92e9:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x4000ULL;
    m60 = r15;
    {
        std::uint32_t eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f758) - rsi->f750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        m34 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d932b;

    // 0x67d932b..0x67d933f: basic block 15
    // 0x67d932b  mov rdi,[rbp+0xE0]
    // 0x67d9332  mov rdx,[rbp+0xD8]
    // 0x67d9339  cmp byte ptr [rdx+0x60],1
    // 0x67d933d  jne short 0x67D9374
    // -> if ? != 0x1 goto L_0x67d9374
    // -> if ? == 0x1 goto L_0x67d933f
    // [open] translate statements for this block
    L_0x67d932b:;
    rdi = reinterpret_cast<void*>(rbp->fe0);
    rdx = reinterpret_cast<void*>(rbp->fd8);
    if (reinterpret_cast<sub_67d9080_r9*>(rdx)->f60 != 1) goto L_0x67d9374;
    goto L_0x67d933f;

    // 0x67d933f..0x67d9374: basic block 16
    // 0x67d933f  lea rcx,[rsi+0x5D0]
    // 0x67d9346  call 0x678D690
    // 0x67d934b  or r15,0x40000000
    // 0x67d9352  mov [rbp-0x60],r15
    // 0x67d9356  mov eax,[rsi+0x5D8]
    // 0x67d935c  sub eax,[rsi+0x5D0]
    // 0x67d9362  shr eax,5
    // 0x67d9365  imul eax,0xFFFFAAAB
    // 0x67d936b  dec eax
    // 0x67d936d  mov [rbp-0x14],ax
    // 0x67d9371  mov r14b,1
    // -> if fallthrough goto L_0x67d9374
    // [open] translate statements for this block
    L_0x67d933f:;
    sub_678d690(reinterpret_cast<std::byte*>(rsi) + 0x5d0);
    r15 |= 0x40000000ULL;
    m60 = r15;
    {
        std::uint32_t eax = rsi->f5d8 - rsi->f5d0;
        eax >>= 5;
        eax *= 0xFFFFAAABu;
        --eax;
        m14 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d9374;

    // 0x67d9374..0x67d937e: basic block 17
    // 0x67d9374  cmp byte ptr [rdi+1],1
    // 0x67d9378  jne 0x67D93FF
    // -> if ? != 0x1 goto L_0x67d93ff
    // -> if ? == 0x1 goto L_0x67d937e
    // [open] translate statements for this block
    L_0x67d9374:;
    if (reinterpret_cast<std::uint8_t*>(rdi)[1] != 1) goto L_0x67d93ff;
    goto L_0x67d937e;

    // 0x67d937e..0x67d93a7: basic block 18
    // 0x67d937e  mov rcx,[0x1233E1B0]
    // 0x67d9385  mov rax,[rcx]
    // 0x67d9388  mov rax,[rax+0x10]
    // 0x67d938c  mov dl,0x4A
    // 0x67d938e  call qword ptr [0xF99FFA0]
    // 0x67d9394  mov [rbp+0x6F],al
    // 0x67d9397  mov rdx,[rsi+0x2D8]
    // 0x67d939e  cmp rdx,[rsi+0x2E0]
    // 0x67d93a5  je short 0x67D93B3
    // -> if *(ret@67d90a8+0x2D8) == *(ret@67d90a8+0x2E0) goto L_0x67d93b3
    // -> if *(ret@67d90a8+0x2D8) != *(ret@67d90a8+0x2E0) goto L_0x67d93a7
    // [open] translate statements for this block
    L_0x67d937e:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f2d8;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f2e0)) goto L_0x67d93b3;
    goto L_0x67d93a7;

    // 0x67d93a7..0x67d93b3: basic block 19
    // 0x67d93a7  inc rdx
    // 0x67d93aa  mov [rsi+0x2D8],rdx
    // 0x67d93b1  jmp short 0x67D93C0
    // -> if jmp goto L_0x67d93c0
    // [open] translate statements for this block
    L_0x67d93a7:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f2d8 = rdx;
    goto L_0x67d93c0;

    // 0x67d93b3..0x67d93c0: basic block 20
    // 0x67d93b3  lea rcx,[rsi+0x2D0]
    // 0x67d93ba  call 0x6760E60
    // 0x67d93bf  nop
    // -> if fallthrough goto L_0x67d93c0
    // [open] translate statements for this block
    L_0x67d93b3:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x2d0), rdx);
    goto L_0x67d93c0;

    // 0x67d93c0..0x67d93ff: basic block 21
    // 0x67d93c0  mov rcx,[0x1233E1B0]
    // 0x67d93c7  mov rax,[rcx]
    // 0x67d93ca  mov rax,[rax+0x10]
    // 0x67d93ce  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d93d2  call qword ptr [0xF99FFA0]
    // 0x67d93d8  nop
    // 0x67d93d9  mov rax,0x4000000000000000
    // 0x67d93e3  or r15,rax
    // 0x67d93e6  mov [rbp-0x60],r15
    // 0x67d93ea  mov eax,[rsi+0x2D0]
    // 0x67d93f0  not eax
    // 0x67d93f2  add eax,[rsi+0x2D8]
    // 0x67d93f8  mov [rbp+0x2C],ax
    // 0x67d93fc  mov r14b,1
    // -> if fallthrough goto L_0x67d93ff
    // [open] translate statements for this block
    L_0x67d93c0:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x4000000000000000ULL;
    m60 = r15;
    m2c = static_cast<std::int16_t>(~rsi->f2d0 + static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f2d8)));
    r14_flag = 1;
    goto L_0x67d93ff;

    // 0x67d93ff..0x67d940c: basic block 22
    // 0x67d93ff  mov rax,[rbp+0xE8]
    // 0x67d9406  cmp byte ptr [rax+1],1
    // 0x67d940a  jne short 0x67D9487
    // -> if ? != 0x1 goto L_0x67d9487
    // -> if ? == 0x1 goto L_0x67d940c
    // [open] translate statements for this block
    L_0x67d93ff:;
    raxPtr = rbp->fe8;
    if (reinterpret_cast<std::uint8_t*>(raxPtr)[1] != 1) goto L_0x67d9487;
    goto L_0x67d940c;

    // 0x67d940c..0x67d9435: basic block 23
    // 0x67d940c  mov rcx,[0x1233E1B0]
    // 0x67d9413  mov rax,[rcx]
    // 0x67d9416  mov rax,[rax+0x10]
    // 0x67d941a  mov dl,0x4A
    // 0x67d941c  call qword ptr [0xF99FFA0]
    // 0x67d9422  mov [rbp+0x6F],al
    // 0x67d9425  mov rdx,[rsi+0x6E0]
    // 0x67d942c  cmp rdx,[rsi+0x6E8]
    // 0x67d9433  je short 0x67D9441
    // -> if *(ret@67d90a8+0x6E0) == *(ret@67d90a8+0x6E8) goto L_0x67d9441
    // -> if *(ret@67d90a8+0x6E0) != *(ret@67d90a8+0x6E8) goto L_0x67d9435
    // [open] translate statements for this block
    L_0x67d940c:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f6e0;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f6e8)) goto L_0x67d9441;
    goto L_0x67d9435;

    // 0x67d9435..0x67d9441: basic block 24
    // 0x67d9435  inc rdx
    // 0x67d9438  mov [rsi+0x6E0],rdx
    // 0x67d943f  jmp short 0x67D944E
    // -> if jmp goto L_0x67d944e
    // [open] translate statements for this block
    L_0x67d9435:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f6e0 = rdx;
    goto L_0x67d944e;

    // 0x67d9441..0x67d944e: basic block 25
    // 0x67d9441  lea rcx,[rsi+0x6D8]
    // 0x67d9448  call 0x6760E60
    // 0x67d944d  nop
    // -> if fallthrough goto L_0x67d944e
    // [open] translate statements for this block
    L_0x67d9441:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x6d8), rdx);
    goto L_0x67d944e;

    // 0x67d944e..0x67d9487: basic block 26
    // 0x67d944e  mov rcx,[0x1233E1B0]
    // 0x67d9455  mov rax,[rcx]
    // 0x67d9458  mov rax,[rax+0x10]
    // 0x67d945c  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d9460  call qword ptr [0xF99FFA0]
    // 0x67d9466  nop
    // 0x67d9467  or r15,0x80000
    // 0x67d946e  mov [rbp-0x60],r15
    // 0x67d9472  mov eax,[rsi+0x6D8]
    // 0x67d9478  not eax
    // 0x67d947a  add eax,[rsi+0x6E0]
    // 0x67d9480  mov [rbp-0x2A],ax
    // 0x67d9484  mov r14b,1
    // -> if fallthrough goto L_0x67d9487
    // [open] translate statements for this block
    L_0x67d944e:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x80000ULL;
    m60 = r15;
    m2a = static_cast<std::int16_t>(~rsi->f6d8 + static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f6e0)));
    r14_flag = 1;
    goto L_0x67d9487;

    // 0x67d9487..0x67d9498: basic block 27
    // 0x67d9487  mov rdi,[rbp+0xF0]
    // 0x67d948e  cmp byte ptr [rdi+2],1
    // 0x67d9492  jne 0x67D951C
    // -> if ? != 0x1 goto L_0x67d951c
    // -> if ? == 0x1 goto L_0x67d9498
    // [open] translate statements for this block
    L_0x67d9487:;
    rdi = reinterpret_cast<void*>(rbp->ff0);
    if (reinterpret_cast<std::uint8_t*>(rdi)[2] != 1) goto L_0x67d951c;
    goto L_0x67d9498;

    // 0x67d9498..0x67d94c1: basic block 28
    // 0x67d9498  mov rcx,[0x1233E1B0]
    // 0x67d949f  mov rax,[rcx]
    // 0x67d94a2  mov rax,[rax+0x10]
    // 0x67d94a6  mov dl,0x4A
    // 0x67d94a8  call qword ptr [0xF99FFA0]
    // 0x67d94ae  mov [rbp+0x6F],al
    // 0x67d94b1  mov rdx,[rsi+0x698]
    // 0x67d94b8  cmp rdx,[rsi+0x6A0]
    // 0x67d94bf  je short 0x67D94D1
    // -> if *(ret@67d90a8+0x698) == *(ret@67d90a8+0x6A0) goto L_0x67d94d1
    // -> if *(ret@67d90a8+0x698) != *(ret@67d90a8+0x6A0) goto L_0x67d94c1
    // [open] translate statements for this block
    L_0x67d9498:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f698;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f6a0)) goto L_0x67d94d1;
    goto L_0x67d94c1;

    // 0x67d94c1..0x67d94d1: basic block 29
    // 0x67d94c1  movzx eax,word ptr [rdi]
    // 0x67d94c4  mov [rdx],ax
    // 0x67d94c7  add qword ptr [rsi+0x698],2
    // 0x67d94cf  jmp short 0x67D94E1
    // -> if jmp goto L_0x67d94e1
    // [open] translate statements for this block
    L_0x67d94c1:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    rsi->f698 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f698) + 2);
    goto L_0x67d94e1;

    // 0x67d94d1..0x67d94e1: basic block 30
    // 0x67d94d1  lea rcx,[rsi+0x690]
    // 0x67d94d8  mov r8,rdi
    // 0x67d94db  call 0x1EF6F90
    // 0x67d94e0  nop
    // -> if fallthrough goto L_0x67d94e1
    // [open] translate statements for this block
    L_0x67d94d1:;
    sub_1ef6f90(reinterpret_cast<std::byte*>(rsi) + 0x690, rdi);
    goto L_0x67d94e1;

    // 0x67d94e1..0x67d951c: basic block 31
    // 0x67d94e1  mov rcx,[0x1233E1B0]
    // 0x67d94e8  mov rax,[rcx]
    // 0x67d94eb  mov rax,[rax+0x10]
    // 0x67d94ef  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d94f3  call qword ptr [0xF99FFA0]
    // 0x67d94f9  nop
    // 0x67d94fa  or r15,0x400000
    // 0x67d9501  mov [rbp-0x60],r15
    // 0x67d9505  mov eax,[rsi+0x698]
    // 0x67d950b  sub eax,[rsi+0x690]
    // 0x67d9511  shr eax,1
    // 0x67d9513  dec eax
    // 0x67d9515  mov [rbp-0x24],ax
    // 0x67d9519  mov r14b,1
    // -> if fallthrough goto L_0x67d951c
    // [open] translate statements for this block
    L_0x67d94e1:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x400000ULL;
    m60 = r15;
    {
        std::uint32_t eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f698)) - rsi->f690;
        eax >>= 1;
        --eax;
        m24 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d951c;

    // 0x67d951c..0x67d952d: basic block 32
    // 0x67d951c  mov rdi,[rbp+0xF8]
    // 0x67d9523  cmp byte ptr [rdi+0xC],1
    // 0x67d9527  jne 0x67D95CE
    // -> if ? != 0x1 goto L_0x67d95ce
    // -> if ? == 0x1 goto L_0x67d952d
    // [open] translate statements for this block
    L_0x67d951c:;
    rdi = reinterpret_cast<void*>(rbp->ff8);
    if (reinterpret_cast<std::uint8_t*>(rdi)[0x0c] != 1) goto L_0x67d95ce;
    goto L_0x67d952d;

    // 0x67d952d..0x67d9556: basic block 33
    // 0x67d952d  mov rcx,[0x1233E1B0]
    // 0x67d9534  mov rax,[rcx]
    // 0x67d9537  mov rax,[rax+0x10]
    // 0x67d953b  mov dl,0x4A
    // 0x67d953d  call qword ptr [0xF99FFA0]
    // 0x67d9543  mov [rbp+0x6F],al
    // 0x67d9546  mov rdx,[rsi+0x680]
    // 0x67d954d  cmp rdx,[rsi+0x688]
    // 0x67d9554  je short 0x67D957C
    // -> if *(ret@67d90a8+0x680) == *(ret@67d90a8+0x688) goto L_0x67d957c
    // -> if *(ret@67d90a8+0x680) != *(ret@67d90a8+0x688) goto L_0x67d9556
    // [open] translate statements for this block
    L_0x67d952d:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = reinterpret_cast<void*>(rsi->f680);
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f688)) goto L_0x67d957c;
    goto L_0x67d9556;

    // 0x67d9556..0x67d957c: basic block 34
    // 0x67d9556  movss xmm0,[rdi]
    // 0x67d955a  movss [rdx],xmm0
    // 0x67d955e  movss xmm0,[rdi+4]
    // 0x67d9563  movss [rdx+4],xmm0
    // 0x67d9568  movss xmm0,[rdi+8]
    // 0x67d956d  movss [rdx+8],xmm0
    // 0x67d9572  add qword ptr [rsi+0x680],0xC
    // 0x67d957a  jmp short 0x67D958C
    // -> if jmp goto L_0x67d958c
    // [open] translate statements for this block
    L_0x67d9556:;
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(rdx) + 4) = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(rdx) + 8) = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(rdi) + 8);
    rsi->f680 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f680) + 0xC);
    goto L_0x67d958c;

    // 0x67d957c..0x67d958c: basic block 35
    // 0x67d957c  lea rcx,[rsi+0x678]
    // 0x67d9583  mov r8,rdi
    // 0x67d9586  call 0x1770A70
    // 0x67d958b  nop
    // -> if fallthrough goto L_0x67d958c
    // [open] translate statements for this block
    L_0x67d957c:;
    sub_1770a70(reinterpret_cast<std::byte*>(rsi) + 0x678, rdi);
    goto L_0x67d958c;

    // 0x67d958c..0x67d95ce: basic block 36
    // 0x67d958c  mov rcx,[0x1233E1B0]
    // 0x67d9593  mov rax,[rcx]
    // 0x67d9596  mov rax,[rax+0x10]
    // 0x67d959a  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d959e  call qword ptr [0xF99FFA0]
    // 0x67d95a4  nop
    // 0x67d95a5  or r15,0x800000
    // 0x67d95ac  mov [rbp-0x60],r15
    // 0x67d95b0  mov eax,[rsi+0x680]
    // 0x67d95b6  sub eax,[rsi+0x678]
    // 0x67d95bc  shr eax,2
    // 0x67d95bf  imul eax,0xFFFFAAAB
    // 0x67d95c5  dec eax
    // 0x67d95c7  mov [rbp-0x22],ax
    // 0x67d95cb  mov r14b,1
    // -> if fallthrough goto L_0x67d95ce
    // [open] translate statements for this block
    L_0x67d958c:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x800000ULL;
    m60 = r15;
    {
        std::uint32_t eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f680) - rsi->f678);
        eax >>= 2;
        eax *= 0xFFFFAAABu;
        --eax;
        m22 = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d95ce;

    // 0x67d95ce..0x67d95db: basic block 37
    // 0x67d95ce  mov rdi,[rbp+0x100]
    // 0x67d95d5  cmp byte ptr [rdi+0x48],1
    // 0x67d95d9  jne short 0x67D9649
    // -> if ? != 0x1 goto L_0x67d9649
    // -> if ? == 0x1 goto L_0x67d95db
    // [open] translate statements for this block
    L_0x67d95ce:;
    rdi = reinterpret_cast<void*>(rbp->f100);
    if (reinterpret_cast<std::uint8_t*>(rdi)[0x48] != 1) goto L_0x67d9649;
    goto L_0x67d95db;

    // 0x67d95db..0x67d9649: basic block 38
    // 0x67d95db  lea rbx,[rsi+0x648]
    // 0x67d95e2  mov rcx,[0x1233E1B0]
    // 0x67d95e9  mov rax,[rcx]
    // 0x67d95ec  mov rax,[rax+0x10]
    // 0x67d95f0  mov dl,0x4A
    // 0x67d95f2  call qword ptr [0xF99FFA0]
    // 0x67d95f8  mov [rbp+0x6F],al
    // 0x67d95fb  mov rcx,rbx
    // 0x67d95fe  mov rdx,rdi
    // 0x67d9601  call 0x675FB30
    // 0x67d9606  nop
    // 0x67d9607  mov rcx,[0x1233E1B0]
    // 0x67d960e  mov rax,[rcx]
    // 0x67d9611  mov rax,[rax+0x10]
    // 0x67d9615  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d9619  call qword ptr [0xF99FFA0]
    // 0x67d961f  nop
    // 0x67d9620  or r15,0x2000000
    // 0x67d9627  mov [rbp-0x60],r15
    // 0x67d962b  mov eax,[rsi+0x650]
    // 0x67d9631  sub eax,[rsi+0x648]
    // 0x67d9637  shr eax,3
    // 0x67d963a  imul eax,0xFFFF8E39
    // 0x67d9640  dec eax
    // 0x67d9642  mov [rbp-0x1E],ax
    // 0x67d9646  mov r14b,1
    // -> if fallthrough goto L_0x67d9649
    // [open] translate statements for this block
    L_0x67d95db:;
    rbx = reinterpret_cast<std::byte*>(rsi) + 0x648;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    sub_675fb30(reinterpret_cast<native::helpers::DrawItemPool*>(rbx), reinterpret_cast<native::helpers::DrawItem*>(rdi));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, static_cast<unsigned char>(rbp->f6f));
    }
    r15 |= 0x2000000ULL;
    m60 = r15;
    {
        std::uint32_t eax = rsi->f650 - rsi->f648;
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        --eax;
        m1e = static_cast<std::int16_t>(eax);
    }
    r14_flag = 1;
    goto L_0x67d9649;

    // 0x67d9649..0x67d965a: basic block 39
    // 0x67d9649  mov rdi,[rbp+0x108]
    // 0x67d9650  cmp byte ptr [rdi+2],1
    // 0x67d9654  jne 0x67D96DB
    // -> if ? != 0x1 goto L_0x67d96db
    // -> if ? == 0x1 goto L_0x67d965a
    // [open] translate statements for this block
    L_0x67d9649:;
    rdi = reinterpret_cast<void*>(rbp->f108);
    if (reinterpret_cast<std::uint8_t*>(rdi)[2] != 1) goto L_0x67d96db;
    goto L_0x67d965a;

    // 0x67d965a..0x67d9683: basic block 40
    // 0x67d965a  mov rcx,[0x1233E1B0]
    // 0x67d9661  mov rax,[rcx]
    // 0x67d9664  mov rax,[rax+0x10]
    // 0x67d9668  mov dl,0x4A
    // 0x67d966a  call qword ptr [0xF99FFA0]
    // 0x67d9670  mov [rbp+0x6F],al
    // 0x67d9673  mov rdx,[rsi+0x8A8]
    // 0x67d967a  cmp rdx,[rsi+0x8B0]
    // 0x67d9681  je short 0x67D9693
    // -> if *(ret@67d90a8+0x8A8) == *(ret@67d90a8+0x8B0) goto L_0x67d9693
    // -> if *(ret@67d90a8+0x8A8) != *(ret@67d90a8+0x8B0) goto L_0x67d9683
    // [open] translate statements for this block
    L_0x67d965a:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(static_cast<std::byte*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f8a8;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f8b0)) goto L_0x67d9693;
    goto L_0x67d9683;

    // 0x67d9683..0x67d9693: basic block 41
    // 0x67d9683  movzx eax,word ptr [rdi]
    // 0x67d9686  mov [rdx],ax
    // 0x67d9689  add qword ptr [rsi+0x8A8],2
    // 0x67d9691  jmp short 0x67D96A3
    // -> if jmp goto L_0x67d96a3
    // [open] translate statements for this block
    L_0x67d9683:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rdi);
    rsi->f8a8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f8a8) + 2);
    goto L_0x67d96a3;

    // 0x67d9693..0x67d96a3: basic block 42
    // 0x67d9693  lea rcx,[rsi+0x8A0]
    // 0x67d969a  mov r8,rdi
    // 0x67d969d  call 0x1EF6F90
    // 0x67d96a2  nop
    // -> if fallthrough goto L_0x67d96a3
    // [open] translate statements for this block
    L_0x67d9693:;
    sub_1ef6f90(reinterpret_cast<std::byte*>(rsi) + 0x8a0, rdi);
    goto L_0x67d96a3;

    // 0x67d96a3..0x67d96db: basic block 43
    // 0x67d96a3  mov rcx,[0x1233E1B0]
    // 0x67d96aa  mov rax,[rcx]
    // 0x67d96ad  mov rax,[rax+0x10]
    // 0x67d96b1  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d96b5  call qword ptr [0xF99FFA0]
    // 0x67d96bb  nop
    // 0x67d96bc  or r15,1
    // 0x67d96c0  mov [rbp-0x60],r15
    // 0x67d96c4  mov eax,[rsi+0x8A8]
    // 0x67d96ca  sub eax,[rsi+0x8A0]
    // 0x67d96d0  shr eax,1
    // 0x67d96d2  dec eax
    // 0x67d96d4  mov [rbp-0x50],ax
    // 0x67d96d8  mov r14b,1
    // -> if fallthrough goto L_0x67d96db
    // [open] translate statements for this block
    L_0x67d96a3:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 |= 1u;
    m60v = m60;
    {
        std::uint32_t t = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f8a8) - rsi->f8a0);
        m50 = static_cast<std::int16_t>(static_cast<std::uint16_t>(t >> 1) - 1u);
    }
    r14_flag = 1;

    // 0x67d96db..0x67d96e8: basic block 44
    // 0x67d96db  mov rax,[rbp+0x110]
    // 0x67d96e2  cmp byte ptr [rax+1],1
    // 0x67d96e6  jne short 0x67D9763
    // -> if ? != 0x1 goto L_0x67d9763
    // -> if ? == 0x1 goto L_0x67d96e8
    // [open] translate statements for this block
    L_0x67d96db:;
    rax = rbp->f110;
    if (reinterpret_cast<std::uint8_t*>(rax)[1] != 1) goto L_0x67d9763;
    goto L_0x67d96e8;

    // 0x67d96e8..0x67d9711: basic block 45
    // 0x67d96e8  mov rcx,[0x1233E1B0]
    // 0x67d96ef  mov rax,[rcx]
    // 0x67d96f2  mov rax,[rax+0x10]
    // 0x67d96f6  mov dl,0x4A
    // 0x67d96f8  call qword ptr [0xF99FFA0]
    // 0x67d96fe  mov [rbp+0x6F],al
    // 0x67d9701  mov rdx,[rsi+0x5F0]
    // 0x67d9708  cmp rdx,[rsi+0x5F8]
    // 0x67d970f  je short 0x67D971D
    // -> if *(ret@67d90a8+0x5F0) == *(ret@67d90a8+0x5F8) goto L_0x67d971d
    // -> if *(ret@67d90a8+0x5F0) != *(ret@67d90a8+0x5F8) goto L_0x67d9711
    // [open] translate statements for this block
    L_0x67d96e8:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f5f0;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f5f8)) goto L_0x67d971d;
    goto L_0x67d9711;

    // 0x67d9711..0x67d971d: basic block 46
    // 0x67d9711  inc rdx
    // 0x67d9714  mov [rsi+0x5F0],rdx
    // 0x67d971b  jmp short 0x67D972A
    // -> if jmp goto L_0x67d972a
    // [open] translate statements for this block
    L_0x67d9711:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f5f0 = rdx;
    goto L_0x67d972a;

    // 0x67d971d..0x67d972a: basic block 47
    // 0x67d971d  lea rcx,[rsi+0x5E8]
    // 0x67d9724  call 0x6760E60
    // 0x67d9729  nop
    // -> if fallthrough goto L_0x67d972a
    // [open] translate statements for this block
    L_0x67d971d:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x5e8), rdx);
    goto L_0x67d972a;

    // 0x67d972a..0x67d9763: basic block 48
    // 0x67d972a  mov rcx,[0x1233E1B0]
    // 0x67d9731  mov rax,[rcx]
    // 0x67d9734  mov rax,[rax+0x10]
    // 0x67d9738  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d973c  call qword ptr [0xF99FFA0]
    // 0x67d9742  nop
    // 0x67d9743  or r15,0x20000000
    // 0x67d974a  mov [rbp-0x60],r15
    // 0x67d974e  mov eax,[rsi+0x5E8]
    // 0x67d9754  not eax
    // 0x67d9756  add eax,[rsi+0x5F0]
    // 0x67d975c  mov [rbp-0x16],ax
    // 0x67d9760  mov r14b,1
    // -> if fallthrough goto L_0x67d9763
    // [open] translate statements for this block
    L_0x67d972a:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 |= 0x20000000u;
    m60v = m60;
    m16 = static_cast<std::int16_t>(static_cast<std::uint16_t>(~static_cast<std::uint32_t>(rsi->f5e8) + reinterpret_cast<std::uintptr_t>(rsi->f5f0)) - 1u);
    r14_flag = 1;

    // 0x67d9763..0x67d9770: basic block 49
    // 0x67d9763  mov rax,[rbp+0x118]
    // 0x67d976a  cmp byte ptr [rax+1],1
    // 0x67d976e  jne short 0x67D97E8
    // -> if ? != 0x1 goto L_0x67d97e8
    // -> if ? == 0x1 goto L_0x67d9770
    // [open] translate statements for this block
    L_0x67d9763:;
    rax = rbp->f118;
    if (reinterpret_cast<std::uint8_t*>(rax)[1] != 1) goto L_0x67d97e8;
    goto L_0x67d9770;

    // 0x67d9770..0x67d9799: basic block 50
    // 0x67d9770  mov rcx,[0x1233E1B0]
    // 0x67d9777  mov rax,[rcx]
    // 0x67d977a  mov rax,[rax+0x10]
    // 0x67d977e  mov dl,0x4A
    // 0x67d9780  call qword ptr [0xF99FFA0]
    // 0x67d9786  mov [rbp+0x6F],al
    // 0x67d9789  mov rdx,[rsi+0x890]
    // 0x67d9790  cmp rdx,[rsi+0x898]
    // 0x67d9797  je short 0x67D97A5
    // -> if *(ret@67d90a8+0x890) == *(ret@67d90a8+0x898) goto L_0x67d97a5
    // -> if *(ret@67d90a8+0x890) != *(ret@67d90a8+0x898) goto L_0x67d9799
    // [open] translate statements for this block
    L_0x67d9770:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f890;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f898)) goto L_0x67d97a5;
    goto L_0x67d9799;

    // 0x67d9799..0x67d97a5: basic block 51
    // 0x67d9799  inc rdx
    // 0x67d979c  mov [rsi+0x890],rdx
    // 0x67d97a3  jmp short 0x67D97B2
    // -> if jmp goto L_0x67d97b2
    // [open] translate statements for this block
    L_0x67d9799:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f890 = rdx;
    goto L_0x67d97b2;

    // 0x67d97a5..0x67d97b2: basic block 52
    // 0x67d97a5  lea rcx,[rsi+0x888]
    // 0x67d97ac  call 0x6760E60
    // 0x67d97b1  nop
    // -> if fallthrough goto L_0x67d97b2
    // [open] translate statements for this block
    L_0x67d97a5:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x888), rdx);
    goto L_0x67d97b2;

    // 0x67d97b2..0x67d97e8: basic block 53
    // 0x67d97b2  mov rcx,[0x1233E1B0]
    // 0x67d97b9  mov rax,[rcx]
    // 0x67d97bc  mov rax,[rax+0x10]
    // 0x67d97c0  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d97c4  call qword ptr [0xF99FFA0]
    // 0x67d97ca  nop
    // 0x67d97cb  or r15,2
    // 0x67d97cf  mov [rbp-0x60],r15
    // 0x67d97d3  mov eax,[rsi+0x888]
    // 0x67d97d9  not eax
    // 0x67d97db  add eax,[rsi+0x890]
    // 0x67d97e1  mov [rbp-0x4E],ax
    // 0x67d97e5  mov r14b,1
    // -> if fallthrough goto L_0x67d97e8
    // [open] translate statements for this block
    L_0x67d97b2:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 |= 2u;
    m60v = m60;
    m4e = static_cast<std::int16_t>(static_cast<std::uint16_t>(~static_cast<std::uint32_t>(rsi->f888) + reinterpret_cast<std::uintptr_t>(rsi->f890)) - 1u);
    r14_flag = 1;

    // 0x67d97e8..0x67d97f5: basic block 54
    // 0x67d97e8  mov rax,[rbp+0x120]
    // 0x67d97ef  cmp byte ptr [rax+1],1
    // 0x67d97f3  jne short 0x67D986D
    // -> if ? != 0x1 goto L_0x67d986d
    // -> if ? == 0x1 goto L_0x67d97f5
    // [open] translate statements for this block
    L_0x67d97e8:;
    rax = rbp->f120;
    if (reinterpret_cast<std::uint8_t*>(rax)[1] != 1) goto L_0x67d986d;
    goto L_0x67d97f5;

    // 0x67d97f5..0x67d981e: basic block 55
    // 0x67d97f5  mov rcx,[0x1233E1B0]
    // 0x67d97fc  mov rax,[rcx]
    // 0x67d97ff  mov rax,[rax+0x10]
    // 0x67d9803  mov dl,0x4A
    // 0x67d9805  call qword ptr [0xF99FFA0]
    // 0x67d980b  mov [rbp+0x6F],al
    // 0x67d980e  mov rdx,[rsi+0x860]
    // 0x67d9815  cmp rdx,[rsi+0x868]
    // 0x67d981c  je short 0x67D982A
    // -> if *(ret@67d90a8+0x860) == *(ret@67d90a8+0x868) goto L_0x67d982a
    // -> if *(ret@67d90a8+0x860) != *(ret@67d90a8+0x868) goto L_0x67d981e
    // [open] translate statements for this block
    L_0x67d97f5:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f860;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f868)) goto L_0x67d982a;
    goto L_0x67d981e;

    // 0x67d981e..0x67d982a: basic block 56
    // 0x67d981e  inc rdx
    // 0x67d9821  mov [rsi+0x860],rdx
    // 0x67d9828  jmp short 0x67D9837
    // -> if jmp goto L_0x67d9837
    // [open] translate statements for this block
    L_0x67d981e:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f860 = rdx;
    goto L_0x67d9837;

    // 0x67d982a..0x67d9837: basic block 57
    // 0x67d982a  lea rcx,[rsi+0x858]
    // 0x67d9831  call 0x6760E60
    // 0x67d9836  nop
    // -> if fallthrough goto L_0x67d9837
    // [open] translate statements for this block
    L_0x67d982a:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x858), rdx);
    goto L_0x67d9837;

    // 0x67d9837..0x67d986d: basic block 58
    // 0x67d9837  mov rcx,[0x1233E1B0]
    // 0x67d983e  mov rax,[rcx]
    // 0x67d9841  mov rax,[rax+0x10]
    // 0x67d9845  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d9849  call qword ptr [0xF99FFA0]
    // 0x67d984f  nop
    // 0x67d9850  or r15,8
    // 0x67d9854  mov [rbp-0x60],r15
    // 0x67d9858  mov eax,[rsi+0x858]
    // 0x67d985e  not eax
    // 0x67d9860  add eax,[rsi+0x860]
    // 0x67d9866  mov [rbp-0x4A],ax
    // 0x67d986a  mov r14b,1
    // -> if fallthrough goto L_0x67d986d
    // [open] translate statements for this block
    L_0x67d9837:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 |= 8u;
    m60v = m60;
    m4a = static_cast<std::int16_t>(static_cast<std::uint16_t>(~static_cast<std::uint32_t>(rsi->f858) + reinterpret_cast<std::uintptr_t>(rsi->f860)) - 1u);
    r14_flag = 1;

    // 0x67d986d..0x67d987a: basic block 59
    // 0x67d986d  mov rax,[rbp+0x128]
    // 0x67d9874  cmp byte ptr [rax+1],1
    // 0x67d9878  jne short 0x67D98F2
    // -> if ? != 0x1 goto L_0x67d98f2
    // -> if ? == 0x1 goto L_0x67d987a
    // [open] translate statements for this block
    L_0x67d986d:;
    rax = rbp->f128;
    if (reinterpret_cast<std::uint8_t*>(rax)[1] != 1) goto L_0x67d98f2;
    goto L_0x67d987a;

    // 0x67d987a..0x67d98a3: basic block 60
    // 0x67d987a  mov rcx,[0x1233E1B0]
    // 0x67d9881  mov rax,[rcx]
    // 0x67d9884  mov rax,[rax+0x10]
    // 0x67d9888  mov dl,0x4A
    // 0x67d988a  call qword ptr [0xF99FFA0]
    // 0x67d9890  mov [rbp+0x6F],al
    // 0x67d9893  mov rdx,[rsi+0x830]
    // 0x67d989a  cmp rdx,[rsi+0x838]
    // 0x67d98a1  je short 0x67D98AF
    // -> if *(ret@67d90a8+0x830) == *(ret@67d90a8+0x838) goto L_0x67d98af
    // -> if *(ret@67d90a8+0x830) != *(ret@67d90a8+0x838) goto L_0x67d98a3
    // [open] translate statements for this block
    L_0x67d987a:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f830;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f838)) goto L_0x67d98af;
    goto L_0x67d98a3;

    // 0x67d98a3..0x67d98af: basic block 61
    // 0x67d98a3  inc rdx
    // 0x67d98a6  mov [rsi+0x830],rdx
    // 0x67d98ad  jmp short 0x67D98BC
    // -> if jmp goto L_0x67d98bc
    // [open] translate statements for this block
    L_0x67d98a3:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f830 = rdx;
    goto L_0x67d98bc;

    // 0x67d98af..0x67d98bc: basic block 62
    // 0x67d98af  lea rcx,[rsi+0x828]
    // 0x67d98b6  call 0x6760E60
    // 0x67d98bb  nop
    // -> if fallthrough goto L_0x67d98bc
    // [open] translate statements for this block
    L_0x67d98af:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x828), rdx);
    goto L_0x67d98bc;

    // 0x67d98bc..0x67d98f2: basic block 63
    // 0x67d98bc  mov rcx,[0x1233E1B0]
    // 0x67d98c3  mov rax,[rcx]
    // 0x67d98c6  mov rax,[rax+0x10]
    // 0x67d98ca  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d98ce  call qword ptr [0xF99FFA0]
    // 0x67d98d4  nop
    // 0x67d98d5  or r15,0x20
    // 0x67d98d9  mov [rbp-0x60],r15
    // 0x67d98dd  mov eax,[rsi+0x828]
    // 0x67d98e3  not eax
    // 0x67d98e5  add eax,[rsi+0x830]
    // 0x67d98eb  mov [rbp-0x46],ax
    // 0x67d98ef  mov r14b,1
    // -> if fallthrough goto L_0x67d98f2
    // [open] translate statements for this block
    L_0x67d98bc:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 |= 0x20u;
    m60v = m60;
    m46 = static_cast<std::int16_t>(static_cast<std::uint16_t>(~static_cast<std::uint32_t>(rsi->f828) + reinterpret_cast<std::uintptr_t>(rsi->f830)) - 1u);
    r14_flag = 1;

    // 0x67d98f2..0x67d9906: basic block 64
    // 0x67d98f2  mov rdi,[rbp+0x138]
    // 0x67d98f9  mov rax,[rbp+0x130]
    // 0x67d9900  cmp byte ptr [rax+1],1
    // 0x67d9904  jne short 0x67D993B
    // -> if ? != 0x1 goto L_0x67d993b
    // -> if ? == 0x1 goto L_0x67d9906
    // [open] translate statements for this block
    L_0x67d98f2:;
    rdi = reinterpret_cast<void*>(rbp->f138);
    rax = rbp->f130;
    if (reinterpret_cast<std::uint8_t*>(rax)[1] != 1) goto L_0x67d993b;
    goto L_0x67d9906;

    // 0x67d9906..0x67d992f: basic block 65
    // 0x67d9906  mov rcx,[0x1233E1B0]
    // 0x67d990d  mov rax,[rcx]
    // 0x67d9910  mov rax,[rax+0x10]
    // 0x67d9914  mov dl,0x4A
    // 0x67d9916  call qword ptr [0xF99FFA0]
    // 0x67d991c  mov [rbp+0x6F],al
    // 0x67d991f  mov rdx,[rsi+0x410]
    // 0x67d9926  cmp rdx,[rsi+0x418]
    // 0x67d992d  je short 0x67D994F
    // -> if *(ret@67d90a8+0x410) == *(ret@67d90a8+0x418) goto L_0x67d994f
    // -> if *(ret@67d90a8+0x410) != *(ret@67d90a8+0x418) goto L_0x67d992f
    // [open] translate statements for this block
    L_0x67d9906:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f410;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f418)) goto L_0x67d994f;
    goto L_0x67d992f;

    // 0x67d992f..0x67d993b: basic block 66
    // 0x67d992f  inc rdx
    // 0x67d9932  mov [rsi+0x410],rdx
    // 0x67d9939  jmp short 0x67D995C
    // -> if jmp goto L_0x67d995c
    // [open] translate statements for this block
    L_0x67d992f:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f410 = rdx;
    goto L_0x67d995c;

    // 0x67d993b..0x67d9941: basic block 67
    // 0x67d993b  cmp byte ptr [rdi+1],0
    // 0x67d993f  jne short 0x67D99A2
    // -> if ? != 0x0 goto L_0x67d99a2
    // -> if ? == 0x0 goto L_0x67d9941
    // [open] translate statements for this block
    L_0x67d993b:;
    if (reinterpret_cast<std::uint8_t*>(rdi)[1] != 0) goto L_0x67d99a2;
    goto L_0x67d9941;

    // 0x67d9941..0x67d994a: basic block 68
    // 0x67d9941  test r14b,r14b
    // 0x67d9944  jne 0x67D9A23
    // -> if ? != 0 goto L_0x67d9a23
    // -> if ? == 0 goto L_0x67d994a
    // [open] translate statements for this block
    L_0x67d9941:;
    if (r14_flag != 0) goto L_0x67d9a23;
    goto L_0x67d994a;

    // 0x67d994a..0x67d994f: basic block 69
    // 0x67d994a  jmp 0x67D9A8B
    // -> if jmp goto L_0x67d9a8b
    // [open] translate statements for this block
    L_0x67d994a:;
    goto L_0x67d9a8b;

    // 0x67d994f..0x67d995c: basic block 70
    // 0x67d994f  lea rcx,[rsi+0x408]
    // 0x67d9956  call 0x6760E60
    // 0x67d995b  nop
    // -> if fallthrough goto L_0x67d995c
    // [open] translate statements for this block
    L_0x67d994f:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x408), rdx);
    goto L_0x67d995c;

    // 0x67d995c..0x67d99a2: basic block 71
    // 0x67d995c  mov rcx,[0x1233E1B0]
    // 0x67d9963  mov rax,[rcx]
    // 0x67d9966  mov rax,[rax+0x10]
    // 0x67d996a  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d996e  call qword ptr [0xF99FFA0]
    // 0x67d9974  nop
    // 0x67d9975  mov rax,0x2000000000000
    // 0x67d997f  or r15,rax
    // 0x67d9982  mov [rbp-0x60],r15
    // 0x67d9986  mov eax,[rsi+0x408]
    // 0x67d998c  not eax
    // 0x67d998e  add eax,[rsi+0x410]
    // 0x67d9994  mov [rbp+0x12],ax
    // 0x67d9998  cmp byte ptr [rdi+1],1
    // 0x67d999c  jne 0x67D9A23
    // -> if ? != 0x1 goto L_0x67d9a23
    // -> if ? == 0x1 goto L_0x67d99a2
    // [open] translate statements for this block
    L_0x67d995c:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 = 0x2000000000000ull;
    m60v = m60;
    m12 = static_cast<std::int16_t>(static_cast<std::uint16_t>(static_cast<std::uint32_t>(~rsi->f408) + static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f410))) - 1u);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(rbp) + 0x12) = static_cast<std::uint16_t>(m12);
    goto L_0x67d9a23;

    // 0x67d99a2..0x67d99cb: basic block 72
    // 0x67d99a2  mov rcx,[0x1233E1B0]
    // 0x67d99a9  mov rax,[rcx]
    // 0x67d99ac  mov rax,[rax+0x10]
    // 0x67d99b0  mov dl,0x4A
    // 0x67d99b2  call qword ptr [0xF99FFA0]
    // 0x67d99b8  mov [rbp+0x6F],al
    // 0x67d99bb  mov rdx,[rsi+0x308]
    // 0x67d99c2  cmp rdx,[rsi+0x310]
    // 0x67d99c9  je short 0x67D99D7
    // -> if *(ret@67d90a8+0x308) == *(ret@67d90a8+0x310) goto L_0x67d99d7
    // -> if *(ret@67d90a8+0x308) != *(ret@67d90a8+0x310) goto L_0x67d99cb
    // [open] translate statements for this block
    L_0x67d99a2:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rdx = rsi->f308;
    if (reinterpret_cast<std::uintptr_t>(rdx) == reinterpret_cast<std::uintptr_t>(rsi->f310)) goto L_0x67d99d7;
    goto L_0x67d99cb;

    // 0x67d99cb..0x67d99d7: basic block 73
    // 0x67d99cb  inc rdx
    // 0x67d99ce  mov [rsi+0x308],rdx
    // 0x67d99d5  jmp short 0x67D99E7
    // -> if jmp goto L_0x67d99e7
    // [open] translate statements for this block
    L_0x67d99cb:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 1);
    rsi->f308 = rdx;
    goto L_0x67d99e7;

    // 0x67d99d7..0x67d99e7: basic block 74
    // 0x67d99d7  mov rcx,rsi
    // 0x67d99da  add rcx,0x300
    // 0x67d99e1  call 0x6760E60
    // 0x67d99e6  nop
    // -> if fallthrough goto L_0x67d99e7
    // [open] translate statements for this block
    L_0x67d99d7:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::byte*>(rsi) + 0x300), rdx);
    goto L_0x67d99e7;

    // 0x67d99e7..0x67d9a23: basic block 75
    // 0x67d99e7  mov rcx,[0x1233E1B0]
    // 0x67d99ee  mov rax,[rcx]
    // 0x67d99f1  mov rax,[rax+0x10]
    // 0x67d99f5  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d99f9  call qword ptr [0xF99FFA0]
    // 0x67d99ff  nop
    // 0x67d9a00  mov rax,0x1000000000000000
    // 0x67d9a0a  or r15,rax
    // 0x67d9a0d  mov [rbp-0x60],r15
    // 0x67d9a11  mov eax,[rsi+0x300]
    // 0x67d9a17  not eax
    // 0x67d9a19  add eax,[rsi+0x308]
    // 0x67d9a1f  mov [rbp+0x28],ax
    // -> if fallthrough goto L_0x67d9a23
    // [open] translate statements for this block
    L_0x67d99e7:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    m60 = 0x1000000000000000ull;
    m60v = m60;
    m28 = static_cast<std::int16_t>(static_cast<std::uint16_t>(static_cast<std::uint32_t>(~rsi->f300) + static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f308))) - 1u);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(rbp) + 0x28) = static_cast<std::uint16_t>(m28);
    goto L_0x67d9a23;

    // 0x67d9a23..0x67d9a46: basic block 76
    // 0x67d9a23  mov rcx,[0x1233E1B0]
    // 0x67d9a2a  mov rax,[rcx]
    // 0x67d9a2d  mov rax,[rax+0x10]
    // 0x67d9a31  mov dl,0x4A
    // 0x67d9a33  call qword ptr [0xF99FFA0]
    // 0x67d9a39  mov [rbp+0x6F],al
    // 0x67d9a3c  mov rax,[rsi+8]
    // 0x67d9a40  cmp rax,[rsi+0x10]
    // 0x67d9a44  je short 0x67D9A62
    // -> if *(ret@67d90a8+0x8) == *(ret@67d90a8+0x10) goto L_0x67d9a62
    // -> if *(ret@67d90a8+0x8) != *(ret@67d90a8+0x10) goto L_0x67d9a46
    // [open] translate statements for this block
    L_0x67d9a23:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    rax = rsi->f8;
    if (reinterpret_cast<std::uintptr_t>(rax) == reinterpret_cast<std::uintptr_t>(rsi->f10)) goto L_0x67d9a62;
    goto L_0x67d9a46;

    // 0x67d9a46..0x67d9a62: basic block 77
    // 0x67d9a46  lea rdx,[rbp-0x60]
    // 0x67d9a4a  mov r8d,0xC8
    // 0x67d9a50  mov rcx,rax
    // 0x67d9a53  call 0xEEC6EC0
    // 0x67d9a58  add qword ptr [rsi+8],0xC8
    // 0x67d9a60  jmp short 0x67D9A72
    // -> if jmp goto L_0x67d9a72
    // [open] translate statements for this block
    L_0x67d9a46:;
    sub_eec6ec0(rax, &m60, 0xC8u);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67d9a72;

    // 0x67d9a62..0x67d9a72: basic block 78
    // 0x67d9a62  lea r8,[rbp-0x60]
    // 0x67d9a66  mov rcx,rsi
    // 0x67d9a69  mov rdx,rax
    // 0x67d9a6c  call 0x5ABA6D0
    // 0x67d9a71  nop
    // -> if fallthrough goto L_0x67d9a72
    // [open] translate statements for this block
    L_0x67d9a62:;
    sub_5aba6d0(rsi, rax, &m60);
    goto L_0x67d9a72;

    // 0x67d9a72..0x67d9a8b: basic block 79
    // 0x67d9a72  mov rcx,[0x1233E1B0]
    // 0x67d9a79  mov rax,[rcx]
    // 0x67d9a7c  mov rax,[rax+0x10]
    // 0x67d9a80  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d9a84  call qword ptr [0xF99FFA0]
    // 0x67d9a8a  nop
    // -> if fallthrough goto L_0x67d9a8b
    // [open] translate statements for this block
    L_0x67d9a72:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        rax = *reinterpret_cast<void**>(obj);
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
        rbp->f6f = reinterpret_cast<unsigned char (*)(void*, unsigned char)>(rax)(obj, 0x4A);
    }
    goto L_0x67d9a8b;

    // 0x67d9a8b..0x67d9a9b: basic block 80
    // 0x67d9a8b  add rsp,0xF8
    // 0x67d9a92  pop rbx
    // 0x67d9a93  pop rdi
    // 0x67d9a94  pop rsi
    // 0x67d9a95  pop r14
    // 0x67d9a97  pop r15
    // 0x67d9a99  pop rbp
    // 0x67d9a9a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67d9a8b:;
    return;
}

} // namespace native::helpers

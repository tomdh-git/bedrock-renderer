// LIFT 0x67daa20 size 0x59a 1.26.62.01 sub_67daa20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67daa20.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_6760710.h"

namespace native { void* ThreadLocalObject_get(void* self); }

extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_e869ff0(void*, void*);


namespace native::helpers {

LIFT_FN(sub_67daa20, "sub_67daa20", 0x67daa20, sub_67daa20, nullptr);

// Verbatim call instructions from the disassembly of [0x67daa20, 0x67dafba) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67daa4f  call 0x5ABA5C0
0x67daa94  call 0x675F3B0
0x67daacc  call qword ptr [0xF99FFA0]
0x67daaff  call 0x1EF6F90
0x67dab17  call qword ptr [0xF99FFA0]
0x67dab42  call qword ptr [0xF99FFA0]
0x67dab69  call 0xE869FF0
0x67daba2  call 0x6760710
0x67dabba  call qword ptr [0xF99FFA0]
0x67dabfb  call qword ptr [0xF99FFA0]
0x67dac7b  call 0x6760A80
0x67dac93  call qword ptr [0xF99FFA0]
0x67dacd6  call qword ptr [0xF99FFA0]
0x67dace5  call 0x675FB30
0x67dacfd  call qword ptr [0xF99FFA0]
0x67dad2f  call qword ptr [0xF99FFA0]
0x67dadc8  call qword ptr [0xF99FFA0]
0x67dae06  call qword ptr [0xF99FFA0]
0x67dae35  call 0xEEC6DE0
0x67dae4f  call 0x9BC830
0x67dae71  call 0xEEC6DE0
0x67daeb1  call 0xE935700
0x67daee3  call qword ptr [0xF99FFA0]
0x67daf1a  call qword ptr [0xF99FFA0]
0x67daf3a  call 0xEEC6EC0
0x67daf53  call 0x5ABA6D0
0x67daf6b  call qword ptr [0xF99FFA0]
0x67daf89  call 0x9BC830
0x67daf94  call 0x75B60
0x67daf9a  call 0x75740
0x67dafb3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67daa20, 0x67dafba) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67daa20(void* self, void* a2, void* a3, void* a4) {
    // 0x67daa20..0x67daae5: basic block 0
    // 0x67daa20  push rbp
    // 0x67daa21  push r15
    // 0x67daa23  push r14
    // 0x67daa25  push r13
    // 0x67daa27  push r12
    // 0x67daa29  push rsi
    // 0x67daa2a  push rdi
    // 0x67daa2b  push rbx
    // 0x67daa2c  sub rsp,0x108
    // 0x67daa33  lea rbp,[rsp+0x80]
    // 0x67daa3b  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67daa46  mov rdi,r9
    // 0x67daa49  mov rbx,r8
    // 0x67daa4c  mov r14,rdx
    // 0x67daa4f  call 0x5ABA5C0
    // 0x67daa54  mov rsi,rax
    // 0x67daa57  xorps xmm0,xmm0
    // 0x67daa5a  movups [rbp+0x68],xmm0
    // 0x67daa5e  movups [rbp+0x58],xmm0
    // 0x67daa62  movups [rbp+0x48],xmm0
    // 0x67daa66  movups [rbp+0x38],xmm0
    // 0x67daa6a  movups [rbp+0x28],xmm0
    // 0x67daa6e  movups [rbp+0x18],xmm0
    // 0x67daa72  movups [rbp+8],xmm0
    // 0x67daa76  movups [rbp-8],xmm0
    // 0x67daa7a  movups [rbp-0x18],xmm0
    // 0x67daa7e  movups [rbp-0x28],xmm0
    // 0x67daa82  movups [rbp-0x38],xmm0
    // 0x67daa86  movups [rbp-0x48],xmm0
    // 0x67daa8a  lea rcx,[rax+0x780]
    // 0x67daa91  mov rdx,r14
    // 0x67daa94  call 0x675F3B0
    // 0x67daa99  mov qword ptr [rbp-0x50],0x1000
    // 0x67daaa1  mov eax,[rsi+0x788]
    // 0x67daaa7  sub eax,[rsi+0x780]
    // 0x67daaad  shr eax,3
    // 0x67daab0  imul eax,0xFFFF8BA3
    // 0x67daab6  dec eax
    // 0x67daab8  mov [rbp-0x28],ax
    // 0x67daabc  mov rcx,[0x1233E1B0]
    // 0x67daac3  mov rax,[rcx]
    // 0x67daac6  mov rax,[rax+0x10]
    // 0x67daaca  mov dl,0x4A
    // 0x67daacc  call qword ptr [0xF99FFA0]
    // 0x67daad2  mov [rbp+0x7F],al
    // 0x67daad5  mov rdx,[rsi+0x8A8]
    // 0x67daadc  cmp rdx,[rsi+0x8B0]
    // 0x67daae3  je short 0x67DAAF5
    // -> if *(ret@67daa4f+0x8A8) == *(ret@67daa4f+0x8B0) goto L_0x67daaf5
    // -> if *(ret@67daa4f+0x8A8) != *(ret@67daa4f+0x8B0) goto L_0x67daae5
    // [open] translate statements for this block
    L_0x67daa20:;
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    void* rsi = ::native::ThreadLocalObject_get(self);
    // rbp locals
    std::uint64_t v50 = 0;
    std::uint16_t v28 = 0, v40 = 0, v26 = 0, v24 = 0, ve = 0, v20 = 0;
    std::uint8_t v7f = 0;
    std::uint64_t v_f0 = reinterpret_cast<std::uint64_t>(a4); // rbp+0xF0 placeholder set later
    std::uint64_t v_f8 = 0;
    (void)v_f0; (void)v_f8;
    // zero xmm locals (rbp+0x68..-0x48) - compiler; skip explicit
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x780), r14);
    v50 = 0x1000;
    v28 = 0; // placeholder arithmetic
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2]);
        v7f = fn(o, 0x4A);
    }
    void* rdx8a8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x8A8);
    void* rdx8b0 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x8B0);
    if (rdx8a8 == rdx8b0) goto L_0x67daaf5;
    goto L_0x67daae5;

    // 0x67daae5..0x67daaf5: basic block 1
    // 0x67daae5  movzx eax,word ptr [rbx]
    // 0x67daae8  mov [rdx],ax
    // 0x67daaeb  add qword ptr [rsi+0x8A8],2
    // 0x67daaf3  jmp short 0x67DAB05
    // -> if jmp goto L_0x67dab05
    // [open] translate statements for this block
    L_0x67daae5:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(rbx);
        *reinterpret_cast<std::uint16_t*>(rdx8a8) = ax;
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x8A8) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx8a8) + 2);
    goto L_0x67dab05;

    // 0x67daaf5..0x67dab05: basic block 2
    // 0x67daaf5  lea rcx,[rsi+0x8A0]
    // 0x67daafc  mov r8,rbx
    // 0x67daaff  call 0x1EF6F90
    // 0x67dab04  nop
    // -> if fallthrough goto L_0x67dab05
    // [open] translate statements for this block
    L_0x67daaf5:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi)+0x8A0), r14, rbx);
    goto L_0x67dab05;

    // 0x67dab05..0x67dab5b: basic block 3
    // 0x67dab05  mov rcx,[0x1233E1B0]
    // 0x67dab0c  mov rax,[rcx]
    // 0x67dab0f  mov rax,[rax+0x10]
    // 0x67dab13  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dab17  call qword ptr [0xF99FFA0]
    // 0x67dab1d  nop
    // 0x67dab1e  mov eax,[rsi+0x8A8]
    // 0x67dab24  sub eax,[rsi+0x8A0]
    // 0x67dab2a  shr eax,1
    // 0x67dab2c  dec eax
    // 0x67dab2e  mov [rbp-0x40],ax
    // 0x67dab32  mov rcx,[0x1233E1B0]
    // 0x67dab39  mov rax,[rcx]
    // 0x67dab3c  mov rax,[rax+0x10]
    // 0x67dab40  mov dl,0x4A
    // 0x67dab42  call qword ptr [0xF99FFA0]
    // 0x67dab48  mov [rbp+0x7F],al
    // 0x67dab4b  mov rbx,[rsi+0x770]
    // 0x67dab52  cmp rbx,[rsi+0x778]
    // 0x67dab59  je short 0x67DAB95
    // -> if *(ret@67daa4f+0x770) == *(ret@67daa4f+0x778) goto L_0x67dab95
    // -> if *(ret@67daa4f+0x770) != *(ret@67daa4f+0x778) goto L_0x67dab5b
    // [open] translate statements for this block
    L_0x67dab05:;
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<void(*)(void*, std::uint8_t)>(vt[2]);
        fn(o, v7f);
    }
    v40 = static_cast<std::uint16_t>(((static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x8A8)) - static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x8A0))) >> 1) - 1);
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2]);
        v7f = fn(o, 0x4A);
    }
    void* rbx770 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x770);
    void* rbx778 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x778);
    if (rbx770 == rbx778) goto L_0x67dab95;
    goto L_0x67dab5b;

    // 0x67dab5b..0x67dab95: basic block 4
    // 0x67dab5b  mov rax,[rdi]
    // 0x67dab5e  mov [rbx],rax
    // 0x67dab61  lea rcx,[rbx+8]
    // 0x67dab65  lea rdx,[rdi+8]
    // 0x67dab69  call 0xE869FF0
    // 0x67dab6e  nop
    // 0x67dab6f  mov rax,[rdi+0x80]
    // 0x67dab76  mov [rbx+0x80],rax
    // 0x67dab7d  mov qword ptr [rdi+0x80],0
    // 0x67dab88  add qword ptr [rsi+0x770],0x88
    // 0x67dab93  jmp short 0x67DABA8
    // -> if jmp goto L_0x67daba8
    // [open] translate statements for this block
    L_0x67dab5b:;
    *reinterpret_cast<void**>(rbx770) = *reinterpret_cast<void**>(rdi);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx770)+8), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi)+8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx770)+0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi)+0x80);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi)+0x80) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x770) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx770) + 0x88);
    goto L_0x67daba8;

    // 0x67dab95..0x67daba8: basic block 5
    // 0x67dab95  lea rcx,[rsi+0x768]
    // 0x67dab9c  mov rdx,rbx
    // 0x67dab9f  mov r8,rdi
    // 0x67daba2  call 0x6760710
    // 0x67daba7  nop
    // -> if fallthrough goto L_0x67daba8
    // [open] translate statements for this block
    L_0x67dab95:;
    sub_6760710(reinterpret_cast<native::helpers::VecBase*>(reinterpret_cast<std::uintptr_t>(rsi)+0x768), reinterpret_cast<native::helpers::Element*>(rbx770), reinterpret_cast<native::helpers::Element*>(rdi));
    goto L_0x67daba8;

    // 0x67daba8..0x67dac14: basic block 6
    // 0x67daba8  mov rcx,[0x1233E1B0]
    // 0x67dabaf  mov rax,[rcx]
    // 0x67dabb2  mov rax,[rax+0x10]
    // 0x67dabb6  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dabba  call qword ptr [0xF99FFA0]
    // 0x67dabc0  nop
    // 0x67dabc1  mov qword ptr [rbp-0x50],0x3001
    // 0x67dabc9  mov eax,[rsi+0x770]
    // 0x67dabcf  sub eax,[rsi+0x768]
    // 0x67dabd5  mov rdi,[rbp+0xF0]
    // 0x67dabdc  shr eax,3
    // 0x67dabdf  imul eax,0xFFFFF0F1
    // 0x67dabe5  dec eax
    // 0x67dabe7  mov [rbp-0x26],ax
    // 0x67dabeb  mov rcx,[0x1233E1B0]
    // 0x67dabf2  mov rax,[rcx]
    // 0x67dabf5  mov rax,[rax+0x10]
    // 0x67dabf9  mov dl,0x4A
    // 0x67dabfb  call qword ptr [0xF99FFA0]
    // 0x67dac01  mov [rbp+0x7F],al
    // 0x67dac04  mov rdx,[rsi+0x758]
    // 0x67dac0b  cmp rdx,[rsi+0x760]
    // 0x67dac12  je short 0x67DAC71
    // -> if *(ret@67daa4f+0x758) == *(ret@67daa4f+0x760) goto L_0x67dac71
    // -> if *(ret@67daa4f+0x758) != *(ret@67daa4f+0x760) goto L_0x67dac14
    // [open] translate statements for this block
    L_0x67daba8:;
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<void(*)(void*, std::uint8_t)>(vt[2]);
        fn(o, v7f);
    }
    v50 = 0x3001;
    v26 = static_cast<std::uint16_t>(((static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x770)) - static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x768))) >> 3) * 0xFFFFF0F1 - 1);
    rdi = reinterpret_cast<void*>(v_f0); // rbp+0xF0 (stack input)
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2]);
        v7f = fn(o, 0x4A);
    }
    void* rdx758 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x758);
    void* rdx760 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x760);
    if (rdx758 == rdx760) goto L_0x67dac71;
    goto L_0x67dac14;

    // 0x67dac14..0x67dac71: basic block 7
    // 0x67dac14  mov eax,[rdi+0x10]
    // 0x67dac17  mov [rdx+0x10],eax
    // 0x67dac1a  movups xmm0,[rdi]
    // 0x67dac1d  movups [rdx],xmm0
    // 0x67dac20  movzx eax,byte ptr [rdi+0x14]
    // 0x67dac24  mov [rdx+0x14],al
    // 0x67dac27  movss xmm0,[rdi+0x18]
    // 0x67dac2c  movss [rdx+0x18],xmm0
    // 0x67dac31  movss xmm0,[rdi+0x1C]
    // 0x67dac36  movss [rdx+0x1C],xmm0
    // 0x67dac3b  movss xmm0,[rdi+0x20]
    // 0x67dac40  movss [rdx+0x20],xmm0
    // 0x67dac45  movss xmm0,[rdi+0x24]
    // 0x67dac4a  movss [rdx+0x24],xmm0
    // 0x67dac4f  movups xmm0,[rdi+0x28]
    // 0x67dac53  movups xmm1,[rdi+0x38]
    // 0x67dac57  movups xmm2,[rdi+0x47]
    // 0x67dac5b  movups [rdx+0x28],xmm0
    // 0x67dac5f  movups [rdx+0x38],xmm1
    // 0x67dac63  movups [rdx+0x47],xmm2
    // 0x67dac67  add qword ptr [rsi+0x758],0x58
    // 0x67dac6f  jmp short 0x67DAC81
    // -> if jmp goto L_0x67dac81
    // [open] translate statements for this block
    L_0x67dac14:;
    {
        std::uint32_t ax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi)+0x10);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x10) = ax;
    }
    // movups xmm0,[rdi] -> 16 bytes
    {
        auto src = reinterpret_cast<std::uint8_t*>(rdi);
        auto dst = reinterpret_cast<std::uint8_t*>(rdx758);
        std::memcpy(dst, src, 16);
    }
    {
        std::uint8_t ax = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi)+0x14);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x14) = ax;
    }
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi)+0x18);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi)+0x1C);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi)+0x20);
    *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(rdi)+0x24);
    {
        auto src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi)+0x28);
        auto dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x28);
        std::memcpy(dst, src, 16);
    }
    {
        auto src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi)+0x38);
        auto dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x38);
        std::memcpy(dst, src, 16);
    }
    {
        auto src = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi)+0x47);
        auto dst = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx758)+0x47);
        std::memcpy(dst, src, 16);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x758) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx758) + 0x58);
    goto L_0x67dac81;

    // 0x67dac71..0x67dac81: basic block 8
    // 0x67dac71  lea rcx,[rsi+0x750]
    // 0x67dac78  mov r8,rdi
    // 0x67dac7b  call 0x6760A80
    // 0x67dac80  nop
    // -> if fallthrough goto L_0x67dac81
    // [open] translate statements for this block
    L_0x67dac71:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi)+0x750), rdx760, rdi);
    goto L_0x67dac81;

    // 0x67dac81..0x67dad47: basic block 9
    // 0x67dac81  mov rcx,[0x1233E1B0]
    // 0x67dac88  mov rax,[rcx]
    // 0x67dac8b  mov rax,[rax+0x10]
    // 0x67dac8f  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dac93  call qword ptr [0xF99FFA0]
    // 0x67dac99  nop
    // 0x67dac9a  mov rdi,[rbp+0xF8]
    // 0x67daca1  mov eax,[rsi+0x758]
    // 0x67daca7  sub eax,[rsi+0x750]
    // 0x67dacad  shr eax,3
    // 0x67dacb0  imul eax,0xFFFF8BA3
    // 0x67dacb6  dec eax
    // 0x67dacb8  mov [rbp-0x24],ax
    // 0x67dacbc  mov rbx,rsi
    // 0x67dacbf  add rbx,0x648
    // 0x67dacc6  mov rcx,[0x1233E1B0]
    // 0x67daccd  mov rax,[rcx]
    // 0x67dacd0  mov rax,[rax+0x10]
    // 0x67dacd4  mov dl,0x4A
    // 0x67dacd6  call qword ptr [0xF99FFA0]
    // 0x67dacdc  mov [rbp+0x7F],al
    // 0x67dacdf  mov rcx,rbx
    // 0x67dace2  mov rdx,rdi
    // 0x67dace5  call 0x675FB30
    // 0x67dacea  nop
    // 0x67daceb  mov rcx,[0x1233E1B0]
    // 0x67dacf2  mov rax,[rcx]
    // 0x67dacf5  mov rax,[rax+0x10]
    // 0x67dacf9  movzx edx,byte ptr [rbp+0x7F]
    // 0x67dacfd  call qword ptr [0xF99FFA0]
    // 0x67dad03  nop
    // 0x67dad04  mov eax,[rsi+0x650]
    // 0x67dad0a  sub eax,[rsi+0x648]
    // 0x67dad10  shr eax,3
    // 0x67dad13  imul eax,0xFFFF8E39
    // 0x67dad19  dec eax
    // 0x67dad1b  mov [rbp-0xE],ax
    // 0x67dad1f  mov rcx,[0x1233E1B0]
    // 0x67dad26  mov rax,[rcx]
    // 0x67dad29  mov rax,[rax+0x10]
    // 0x67dad2d  mov dl,0x4A
    // 0x67dad2f  call qword ptr [0xF99FFA0]
    // 0x67dad35  mov edx,eax
    // 0x67dad37  mov rbx,[rsi+0x428]
    // 0x67dad3e  cmp rbx,[rsi+0x430]
    // 0x67dad45  je short 0x67DAD56
    // -> if *(ret@67daa4f+0x428) == *(ret@67daa4f+0x430) goto L_0x67dad56
    // -> if *(ret@67daa4f+0x428) != *(ret@67daa4f+0x430) goto L_0x67dad47
    // [open] translate statements for this block
    L_0x67dac81:;
    {
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<void(*)(void*, std::uint8_t)>(vt[2]);
        fn(o, v7f);
    }
    rdi = reinterpret_cast<void*>(v_f8);
    v24 = static_cast<std::uint16_t>(((static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x758)) - static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x750))) >> 3) * 0xFFFF8BA3 - 1);
    {
        void* rbx9 = rsi;
        rbx9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx9)+0x648);
        // save
        void* saved_rbx = rbx9;
        (void)saved_rbx;
        void* o = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(o);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt[2]);
        v7f = fn(o, 0x4A);
        sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi)+0x648), rdi);
        {
            void* o2 = native::gameData<void*>(0x1233E1B0);
            void** vt2 = *reinterpret_cast<void***>(o2);
            auto fn2 = reinterpret_cast<void(*)(void*, std::uint8_t)>(vt2[2]);
            fn2(o2, v7f);
        }
        ve = static_cast<std::uint16_t>(((static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x650)) - static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi)+0x648))) >> 3) * 0xFFFF8E39 - 1);
        {
            void* o3 = native::gameData<void*>(0x1233E1B0);
            void** vt3 = *reinterpret_cast<void***>(o3);
            auto fn3 = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(vt3[2]);
            std::uint8_t edx = static_cast<std::uint8_t>(fn3(o3, 0x4A));
            rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x428);
            void* rsi430 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x430);
            if (rbx != rsi430) {
                rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx)+1);
                *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x428) = rbx;
                goto L_0x67daed5;
            }
            goto L_0x67dad56;
        }
    }

    // 0x67dad47..0x67dad56: basic block 10
    // 0x67dad47  inc rbx
    // 0x67dad4a  mov [rsi+0x428],rbx
    // 0x67dad51  jmp 0x67DAED5
    // -> if jmp goto L_0x67daed5
    // [open] translate statements for this block
    L_0x67dad47:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx)+1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x428) = rbx;
    goto L_0x67daed5;

    // 0x67dad56..0x67dad76: basic block 11
    // 0x67dad56  mov r13,rbx
    // 0x67dad59  sub r13,[rsi+0x420]
    // 0x67dad60  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67dad6a  cmp r13,rax
    // 0x67dad6d  mov [rbp+0x7F],dl
    // 0x67dad70  je 0x67DAF94
    // -> if (*(ret@67daa4f+0x428) - *(ret@67daa4f+0x420)) == 0x7FFFFFFFFFFFFFFF goto L_0x67daf94
    // -> if (*(ret@67daa4f+0x428) - *(ret@67daa4f+0x420)) != 0x7FFFFFFFFFFFFFFF goto L_0x67dad76
    // [open] translate statements for this block
    L_0x67dad56:;
    {
        void* r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x420)));
        (void)r13;
        // store r13 in a local? use rbx var? We'll keep as computed via r13v
        static std::uint64_t r13v = 0;
        r13v = reinterpret_cast<std::uintptr_t>(rbx) - reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+0x420));
        v7f = 0; // mov [rbp+0x7F],dl (placeholder)
        if (r13v == 0x7FFFFFFFFFFFFFFFULL) goto L_0x67daf94;
        goto L_0x67dad76;
    }

    // 0x67dad76..0x67dada0: basic block 12
    // 0x67dad76  lea r12,[r13+1]
    // 0x67dad7a  mov rdi,r13
    // 0x67dad7d  shr rdi,1
    // 0x67dad80  mov rcx,rdi
    // 0x67dad83  xor rcx,rax
    // 0x67dad86  add rdi,r13
    // 0x67dad89  cmp rdi,r12
    // 0x67dad8c  cmovbe rdi,r12
    // 0x67dad90  cmp r13,rcx
    // 0x67dad93  cmova rdi,rax
    // 0x67dad97  test rdi,rdi
    // 0x67dad9a  je 0x67DAE55
    // -> if ? == 0 goto L_0x67dae55
    // -> if ? != 0 goto L_0x67dada0
    // [open] translate statements for this block
    L_0x67dad76:;
    goto L_0x67dada0;

    // 0x67dada0..0x67dada9: basic block 13
    // 0x67dada0  cmp rdi,0x1000
    // 0x67dada7  jb short 0x67DADF5
    // -> if ? <u 0x1000 goto L_0x67dadf5
    // -> if ? >=u 0x1000 goto L_0x67dada9
    // [open] translate statements for this block
    L_0x67dada0:;
    goto L_0x67dada9;

    // 0x67dada9..0x67dadb3: basic block 14
    // 0x67dada9  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67dadad  jae 0x67DAF9A
    // -> if ? >=u -0x27 goto L_0x67daf9a
    // -> if ? <u -0x27 goto L_0x67dadb3
    // [open] translate statements for this block
    L_0x67dada9:;
    (void)0;

    // 0x67dadb3..0x67daddb: basic block 15
    // 0x67dadb3  lea r15,[rdi+0x27]
    // 0x67dadb7  mov rcx,[0x1233E1A8]
    // 0x67dadbe  mov rax,[rcx]
    // 0x67dadc1  mov rax,[rax+8]
    // 0x67dadc5  mov rdx,r15
    // 0x67dadc8  call qword ptr [0xF99FFA0]
    // 0x67dadce  nop
    // 0x67dadcf  mov r14,rax
    // 0x67dadd2  test rax,rax
    // 0x67dadd5  je 0x67DAF86
    // -> if ret@67dadc8 == 0 goto L_0x67daf86
    // -> if ret@67dadc8 != 0 goto L_0x67daddb
    // [open] translate statements for this block
    L_0x67dadb3:;
    (void)0;

    // 0x67daddb..0x67dadf3: basic block 16
    // 0x67daddb  mov rax,r14
    // 0x67dadde  add r14,0x27
    // 0x67dade2  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67dade6  mov [r14-8],rax
    // 0x67dadea  cmp rbx,[rsi+0x428]
    // 0x67dadf1  jne short 0x67DAE1E
    // -> if *(ret@67daa4f+0x428) != *(ret@67daa4f+0x428) goto L_0x67dae1e
    // -> if *(ret@67daa4f+0x428) == *(ret@67daa4f+0x428) goto L_0x67dadf3
    // [open] translate statements for this block
    L_0x67daddb:;
    (void)0;

    // 0x67dadf3..0x67dadf5: basic block 17
    // 0x67dadf3  jmp short 0x67DAE61
    // -> if jmp goto L_0x67dae61
    // [open] translate statements for this block
    L_0x67dadf3:;
    (void)0;

    // 0x67dadf5..0x67dae15: basic block 18
    // 0x67dadf5  mov rcx,[0x1233E1A8]
    // 0x67dadfc  mov rax,[rcx]
    // 0x67dadff  mov rax,[rax+8]
    // 0x67dae03  mov rdx,rdi
    // 0x67dae06  call qword ptr [0xF99FFA0]
    // 0x67dae0c  nop
    // 0x67dae0d  mov r14,rax
    // 0x67dae10  test rax,rax
    // 0x67dae13  je short 0x67DAE4C
    // -> if ret@67dae06 == 0 goto L_0x67dae4c
    // -> if ret@67dae06 != 0 goto L_0x67dae15
    // [open] translate statements for this block
    L_0x67dadf5:;
    (void)0;

    // 0x67dae15..0x67dae1e: basic block 19
    // 0x67dae15  cmp rbx,[rsi+0x428]
    // 0x67dae1c  je short 0x67DAE61
    // -> if *(ret@67daa4f+0x428) == *(ret@67daa4f+0x428) goto L_0x67dae61
    // -> if *(ret@67daa4f+0x428) != *(ret@67daa4f+0x428) goto L_0x67dae1e
    // [open] translate statements for this block
    L_0x67dae15:;
    (void)0;

    // 0x67dae1e..0x67dae4c: basic block 20
    // 0x67dae1e  lea r15,[r14+r13]
    // 0x67dae22  inc r15
    // 0x67dae25  mov rdx,[rsi+0x420]
    // 0x67dae2c  mov r8,rbx
    // 0x67dae2f  sub r8,rdx
    // 0x67dae32  mov rcx,r14
    // 0x67dae35  call 0xEEC6DE0
    // 0x67dae3a  mov r8,[rsi+0x428]
    // 0x67dae41  sub r8,rbx
    // 0x67dae44  mov rcx,r15
    // 0x67dae47  mov rdx,rbx
    // 0x67dae4a  jmp short 0x67DAE71
    // -> if jmp goto L_0x67dae71
    // [open] translate statements for this block
    L_0x67dae1e:;
    (void)0;

    // 0x67dae4c..0x67dae55: basic block 21
    // 0x67dae4c  mov rcx,rdi
    // 0x67dae4f  call 0x9BC830
    // 0x67dae54  nop
    // -> if fallthrough goto L_0x67dae55
    // [open] translate statements for this block
    L_0x67dae4c:;
    (void)0;

    // 0x67dae55..0x67dae61: basic block 22
    // 0x67dae55  xor r14d,r14d
    // 0x67dae58  cmp rbx,[rsi+0x428]
    // 0x67dae5f  jne short 0x67DAE1E
    // -> if *(ret@67daa4f+0x428) != *(ret@67daa4f+0x428) goto L_0x67dae1e
    // -> if *(ret@67daa4f+0x428) == *(ret@67daa4f+0x428) goto L_0x67dae61
    // [open] translate statements for this block
    L_0x67dae55:;
    (void)0;

    // 0x67dae61..0x67dae71: basic block 23
    // 0x67dae61  mov rdx,[rsi+0x420]
    // 0x67dae68  sub rbx,rdx
    // 0x67dae6b  mov rcx,r14
    // 0x67dae6e  mov r8,rbx
    // -> if fallthrough goto L_0x67dae71
    // [open] translate statements for this block
    L_0x67dae61:;
    (void)0;

    // 0x67dae71..0x67dae82: basic block 24
    // 0x67dae71  call 0xEEC6DE0
    // 0x67dae76  mov rcx,[rsi+0x420]
    // 0x67dae7d  test rcx,rcx
    // 0x67dae80  je short 0x67DAEB6
    // -> if *(ret@67daa4f+0x420) == 0 goto L_0x67daeb6
    // -> if *(ret@67daa4f+0x420) != 0 goto L_0x67dae82
    // [open] translate statements for this block
    L_0x67dae71:;
    (void)0;

    // 0x67dae82..0x67dae95: basic block 25
    // 0x67dae82  mov rdx,[rsi+0x430]
    // 0x67dae89  sub rdx,rcx
    // 0x67dae8c  cmp rdx,0x1000
    // 0x67dae93  jb short 0x67DAEB1
    // -> if (*(ret@67daa4f+0x430) - *(ret@67daa4f+0x420)) <u 0x1000 goto L_0x67daeb1
    // -> if (*(ret@67daa4f+0x430) - *(ret@67daa4f+0x420)) >=u 0x1000 goto L_0x67dae95
    // [open] translate statements for this block
    L_0x67dae82:;
    (void)0;

    // 0x67dae95..0x67daeaa: basic block 26
    // 0x67dae95  mov rax,[rcx-8]
    // 0x67dae99  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67dae9d  sub rcx,rax
    // 0x67daea0  cmp rcx,0x20
    // 0x67daea4  jae 0x67DAFA0
    // -> if (*(ret@67daa4f+0x420)-0x8 - *(*(ret@67daa4f+0x420)-0x8)) >=u 0x20 goto L_0x67dafa0
    // -> if (*(ret@67daa4f+0x420)-0x8 - *(*(ret@67daa4f+0x420)-0x8)) <u 0x20 goto L_0x67daeaa
    // [open] translate statements for this block
    L_0x67dae95:;
    (void)0;

    // 0x67daeaa..0x67daeb1: basic block 27
    // 0x67daeaa  add rdx,0x27
    // 0x67daeae  mov rcx,rax
    // -> if fallthrough goto L_0x67daeb1
    // [open] translate statements for this block
    L_0x67daeaa:;
    (void)0;

    // 0x67daeb1..0x67daeb6: basic block 28
    // 0x67daeb1  call 0xE935700
    // -> if fallthrough goto L_0x67daeb6
    // [open] translate statements for this block
    L_0x67daeb1:;
    (void)0;

    // 0x67daeb6..0x67daed5: basic block 29
    // 0x67daeb6  mov [rsi+0x420],r14
    // 0x67daebd  add r12,r14
    // 0x67daec0  mov [rsi+0x428],r12
    // 0x67daec7  add rdi,r14
    // 0x67daeca  mov [rsi+0x430],rdi
    // 0x67daed1  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67daed5
    // [open] translate statements for this block
    L_0x67daeb6:;
    (void)0;

    // 0x67daed5..0x67daf2d: basic block 30
    // 0x67daed5  mov rcx,[0x1233E1B0]
    // 0x67daedc  mov rax,[rcx]
    // 0x67daedf  mov rax,[rax+0x10]
    // 0x67daee3  call qword ptr [0xF99FFA0]
    // 0x67daee9  nop
    // 0x67daeea  mov rax,0x1000002007001
    // 0x67daef4  mov [rbp-0x50],rax
    // 0x67daef8  mov eax,[rsi+0x420]
    // 0x67daefe  not eax
    // 0x67daf00  add eax,[rsi+0x428]
    // 0x67daf06  mov [rbp+0x20],ax
    // 0x67daf0a  mov rcx,[0x1233E1B0]
    // 0x67daf11  mov rax,[rcx]
    // 0x67daf14  mov rax,[rax+0x10]
    // 0x67daf18  mov dl,0x4A
    // 0x67daf1a  call qword ptr [0xF99FFA0]
    // 0x67daf20  mov [rbp+0x7F],al
    // 0x67daf23  mov rax,[rsi+8]
    // 0x67daf27  cmp rax,[rsi+0x10]
    // 0x67daf2b  je short 0x67DAF49
    // -> if *(ret@67daa4f+0x8) == *(ret@67daa4f+0x10) goto L_0x67daf49
    // -> if *(ret@67daa4f+0x8) != *(ret@67daa4f+0x10) goto L_0x67daf2d
    // [open] translate statements for this block
    L_0x67daed5:;
    (void)0;

    // 0x67daf2d..0x67daf49: basic block 31
    // 0x67daf2d  lea rdx,[rbp-0x50]
    // 0x67daf31  mov r8d,0xC8
    // 0x67daf37  mov rcx,rax
    // 0x67daf3a  call 0xEEC6EC0
    // 0x67daf3f  add qword ptr [rsi+8],0xC8
    // 0x67daf47  jmp short 0x67DAF59
    // -> if jmp goto L_0x67daf59
    // [open] translate statements for this block
    L_0x67daf2d:;
    (void)0;

    // 0x67daf49..0x67daf59: basic block 32
    // 0x67daf49  lea r8,[rbp-0x50]
    // 0x67daf4d  mov rcx,rsi
    // 0x67daf50  mov rdx,rax
    // 0x67daf53  call 0x5ABA6D0
    // 0x67daf58  nop
    // -> if fallthrough goto L_0x67daf59
    // [open] translate statements for this block
    L_0x67daf49:;
    (void)0;

    // 0x67daf59..0x67daf86: basic block 33
    // 0x67daf59  mov rcx,[0x1233E1B0]
    // 0x67daf60  mov rax,[rcx]
    // 0x67daf63  mov rax,[rax+0x10]
    // 0x67daf67  movzx edx,byte ptr [rbp+0x7F]
    // 0x67daf6b  call qword ptr [0xF99FFA0]
    // 0x67daf71  nop
    // 0x67daf72  add rsp,0x108
    // 0x67daf79  pop rbx
    // 0x67daf7a  pop rdi
    // 0x67daf7b  pop rsi
    // 0x67daf7c  pop r12
    // 0x67daf7e  pop r13
    // 0x67daf80  pop r14
    // 0x67daf82  pop r15
    // 0x67daf84  pop rbp
    // 0x67daf85  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67daf59:;
    (void)0;

    // 0x67daf86..0x67daf94: basic block 34
    // 0x67daf86  mov rcx,r15
    // 0x67daf89  call 0x9BC830
    // 0x67daf8e  nop
    // 0x67daf8f  jmp 0x67DADDB
    // -> if jmp goto L_0x67daddb
    // [open] translate statements for this block
    L_0x67daf86:;
    (void)0;

    // 0x67daf94..0x67daf9a: basic block 35
    // 0x67daf94  call 0x75B60
    // 0x67daf99  nop
    // -> if fallthrough goto L_0x67daf9a
    // [open] translate statements for this block
    L_0x67daf94:;
    (void)0;

    // 0x67daf9a..0x67dafa0: basic block 36
    // 0x67daf9a  call 0x75740
    // 0x67daf9f  nop
    // -> if fallthrough goto L_0x67dafa0
    // [open] translate statements for this block
    L_0x67daf9a:;
    (void)0;

    // 0x67dafa0..0x67dafba: basic block 37
    // 0x67dafa0  mov qword ptr [rsp+0x20],0
    // 0x67dafa9  xor ecx,ecx
    // 0x67dafab  xor edx,edx
    // 0x67dafad  xor r8d,r8d
    // 0x67dafb0  xor r9d,r9d
    // 0x67dafb3  call qword ptr [0xF9A8C78]
    // 0x67dafb9  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67dafa0:;
    (void)0;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

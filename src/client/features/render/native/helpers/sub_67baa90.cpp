// LIFT 0x67baa90 size 0x763 1.26.62.01 sub_67baa90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67baa90.h"


namespace native::helpers {

// External declarations for callees not in the lift set
extern "C" void* sub_5aba5c0();
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void sub_9bc830(void* rcx);
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);
extern "C" void sub_6760e60(void* rcx, void* rdx, void* r8);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_6760a80(void* rcx, void* rdx, void* r8);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_14db710(void* rcx, void* rdx, void* r8);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, std::uint32_t r8d);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_75b60();
extern "C" void sub_75740();

LIFT_FN(sub_67baa90, "sub_67baa90", 0x67baa90, sub_67baa90, nullptr);

// Verbatim call instructions from the disassembly of [0x67baa90, 0x67bb1f3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67baabf  call 0x5ABA5C0
0x67bab0a  call qword ptr [0xF99FFA0]
0x67babae  call qword ptr [0xF99FFA0]
0x67babec  call qword ptr [0xF99FFA0]
0x67bac1a  call 0xEEC6DE0
0x67bac34  call 0x9BC830
0x67bac56  call 0xEEC6DE0
0x67bac96  call 0xE935700
0x67bacd6  call qword ptr [0xF99FFA0]
0x67bad0d  call qword ptr [0xF99FFA0]
0x67bad3c  call 0x6760E60
0x67bad57  call qword ptr [0xF99FFA0]
0x67bad80  call qword ptr [0xF99FFA0]
0x67badaa  call 0xE869FF0
0x67bade3  call 0x6760710
0x67badfe  call qword ptr [0xF99FFA0]
0x67bae2a  call 0x675F3B0
0x67bae68  call qword ptr [0xF99FFA0]
0x67baeeb  call 0x6760A80
0x67baf06  call qword ptr [0xF99FFA0]
0x67baf3f  call qword ptr [0xF99FFA0]
0x67baf75  call 0x1EF6F90
0x67baf90  call qword ptr [0xF99FFA0]
0x67bafd0  call qword ptr [0xF99FFA0]
0x67bb004  call 0x14DB710
0x67bb01f  call qword ptr [0xF99FFA0]
0x67bb059  call qword ptr [0xF99FFA0]
0x67bb06b  call 0x675FB30
0x67bb086  call qword ptr [0xF99FFA0]
0x67bb0bf  call qword ptr [0xF99FFA0]
0x67bb0f8  call 0x1EF6F90
0x67bb113  call qword ptr [0xF99FFA0]
0x67bb14c  call qword ptr [0xF99FFA0]
0x67bb16f  call 0xEEC6EC0
0x67bb188  call 0x5ABA6D0
0x67bb1a3  call qword ptr [0xF99FFA0]
0x67bb1c2  call 0x9BC830
0x67bb1cd  call 0x75B60
0x67bb1d3  call 0x75740
0x67bb1ec  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67baa90, 0x67bb1f3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67baa90(void* self, void* arg2, void* arg3, void* arg4) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    sub_67baa90_rbp& frame = *reinterpret_cast<sub_67baa90_rbp*>(reinterpret_cast<std::uintptr_t>(&reinterpret_cast<char*>(_AddressOfReturnAddress())[0x80]));
    void* rdi = arg4;
    void* r13 = arg3;
    void* rbx = arg2;
    sub_67baa90_rax* rsi = nullptr;
    std::uint32_t eax = 0;
    std::uint32_t edx = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rcx = 0;
    void* rax_ptr = nullptr;
    std::uint64_t rdx_val = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t rbx_new = 0;
    std::uint64_t stack_f50 = 0;  // Stack slot at rbp-0x50
    __m128i zero = _mm_setzero_si128();
    // 0x67baa90..0x67bab22: basic block 0
    // 0x67baa90  push rbp
    // 0x67baa91  push r15
    // 0x67baa93  push r14
    // 0x67baa95  push r13
    // 0x67baa97  push r12
    // 0x67baa99  push rsi
    // 0x67baa9a  push rdi
    // 0x67baa9b  push rbx
    // 0x67baa9c  sub rsp,0x118
    // 0x67baaa3  lea rbp,[rsp+0x80]
    // 0x67baaab  mov qword ptr [rbp+0x90],0xFFFFFFFFFFFFFFFE
    // 0x67baab6  mov rdi,r9
    // 0x67baab9  mov r13,r8
    // 0x67baabc  mov rbx,rdx
    // 0x67baabf  call 0x5ABA5C0
    // 0x67baac4  mov rsi,rax
    // 0x67baac7  xorps xmm0,xmm0
    // 0x67baaca  movups [rbp+0x68],xmm0
    // 0x67baace  movups [rbp+0x58],xmm0
    // 0x67baad2  movups [rbp+0x48],xmm0
    // 0x67baad6  movups [rbp+0x38],xmm0
    // 0x67baada  movups [rbp+0x28],xmm0
    // 0x67baade  movups [rbp+0x18],xmm0
    // 0x67baae2  movups [rbp+8],xmm0
    // 0x67baae6  movups [rbp-8],xmm0
    // 0x67baaea  movups [rbp-0x18],xmm0
    // 0x67baaee  movups [rbp-0x28],xmm0
    // 0x67baaf2  movups [rbp-0x38],xmm0
    // 0x67baaf6  movups [rbp-0x48],xmm0
    // 0x67baafa  mov rcx,[0x1233E1B0]
    // 0x67bab01  mov rax,[rcx]
    // 0x67bab04  mov rax,[rax+0x10]
    // 0x67bab08  mov dl,0x4A
    // 0x67bab0a  call qword ptr [0xF99FFA0]
    // 0x67bab10  mov edx,eax
    // 0x67bab12  mov r12,[rsi+0x350]
    // 0x67bab19  cmp r12,[rsi+0x358]
    // 0x67bab20  je short 0x67BAB31
    // -> if *(ret@67baabf+0x350) == *(ret@67baabf+0x358) goto L_0x67bab31
    // -> if *(ret@67baabf+0x350) != *(ret@67baabf+0x358) goto L_0x67bab22
    // [open] translate statements for this block
    L_0x67baa90:;
    frame.f90 = 0xFFFFFFFFFFFFFFFE;
    rdi = arg4;
    r13 = arg3;
    rbx = arg2;
    void* tls = sub_5aba5c0();
    rsi = reinterpret_cast<sub_67baa90_rax*>(tls);
    // Zero out stack frame slots (rbp-0x48 .. rbp+0x68)
    zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f68), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f58), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f48), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f38), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f28), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f18), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&frame.f8), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&frame) - 8), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&frame) - 0x18), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&frame) - 0x28), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&frame) - 0x38), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&frame) - 0x48), zero);
    auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
    void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
    using FnType = std::uint32_t(*)(void*, std::uint8_t);
    auto fn = reinterpret_cast<FnType>(vtp[2]);
    eax = fn(obj, 0x4A);
    edx = eax;
    r12 = reinterpret_cast<std::uintptr_t>(rsi->f350);
    if (r12 == rsi->f358) {
        goto L_0x67bab31;
    } else {
        goto L_0x67bab22;
    }

    // 0x67bab22..0x67bab31: basic block 1
    // 0x67bab22  inc r12
    // 0x67bab25  mov [rsi+0x350],r12
    // 0x67bab2c  jmp 0x67BACC8
    // -> if jmp goto L_0x67bacc8
    // [open] translate statements for this block
    L_0x67bab22:;
    r12++;
    rsi->f350 = reinterpret_cast<void*>(r12);
    goto L_0x67bacc8;

    // 0x67bab31..0x67bab58: basic block 2
    // 0x67bab31  mov [rbp+0x8F],dl
    // 0x67bab37  mov [rbp+0x78],rbx
    // 0x67bab3b  mov rbx,r12
    // 0x67bab3e  sub rbx,[rsi+0x348]
    // 0x67bab45  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67bab4f  cmp rbx,rax
    // 0x67bab52  je 0x67BB1CD
    // -> if (*(ret@67baabf+0x350) - *(ret@67baabf+0x348)) == 0x7FFFFFFFFFFFFFFF goto L_0x67bb1cd
    // -> if (*(ret@67baabf+0x350) - *(ret@67baabf+0x348)) != 0x7FFFFFFFFFFFFFFF goto L_0x67bab58
    // [open] translate statements for this block
    L_0x67bab31:;
    frame.f8f = static_cast<std::uint8_t>(edx);
    frame.f78 = reinterpret_cast<std::uintptr_t>(rbx);
    rbx_new = r12 - rsi->f348;
    if (rbx_new == 0x7FFFFFFFFFFFFFFF) {
        goto L_0x67bb1cd;
    } else {
        rbx = reinterpret_cast<void*>(rbx_new);
        goto L_0x67bab58;
    }

    // 0x67bab58..0x67bab89: basic block 3
    // 0x67bab58  lea r14,[rbx+1]
    // 0x67bab5c  mov r15,rbx
    // 0x67bab5f  shr r15,1
    // 0x67bab62  mov rcx,r15
    // 0x67bab65  xor rcx,rax
    // 0x67bab68  add r15,rbx
    // 0x67bab6b  cmp r15,r14
    // 0x67bab6e  cmovbe r15,r14
    // 0x67bab72  cmp rbx,rcx
    // 0x67bab75  cmova r15,rax
    // 0x67bab79  test r15,r15
    // 0x67bab7c  mov [rbp+0x80],r13
    // 0x67bab83  je 0x67BAC3A
    // -> if ? == 0 goto L_0x67bac3a
    // -> if ? != 0 goto L_0x67bab89
    // [open] translate statements for this block
    L_0x67bab58:;
    r14 = reinterpret_cast<std::uintptr_t>(rbx) + 1;
    r15 = reinterpret_cast<std::uintptr_t>(rbx) >> 1;
    rcx = r15;
    rcx ^= 0x7FFFFFFFFFFFFFFF;
    r15 += reinterpret_cast<std::uintptr_t>(rbx);
    if (r15 <= r14) r15 = r14;
    if (reinterpret_cast<std::uintptr_t>(rbx) > rcx) r15 = 0x7FFFFFFFFFFFFFFF;
    frame.f80 = reinterpret_cast<std::uintptr_t>(r13);
    if (r15 == 0) {
        goto L_0x67bac3a;
    } else {
        goto L_0x67bab89;
    }

    // 0x67bab89..0x67bab92: basic block 4
    // 0x67bab89  cmp r15,0x1000
    // 0x67bab90  jb short 0x67BABDB
    // -> if ? <u 0x1000 goto L_0x67babdb
    // -> if ? >=u 0x1000 goto L_0x67bab92
    // [open] translate statements for this block
    L_0x67bab89:;
    if (r15 < 0x1000) {
        goto L_0x67babdb;
    } else {
        goto L_0x67bab92;
    }

    // 0x67bab92..0x67bab9c: basic block 5
    // 0x67bab92  cmp r15,0xFFFFFFFFFFFFFFD9
    // 0x67bab96  jae 0x67BB1D3
    // -> if ? >=u -0x27 goto L_0x67bb1d3
    // -> if ? <u -0x27 goto L_0x67bab9c
    // [open] translate statements for this block
    L_0x67bab92:;
    if (r15 >= 0xFFFFFFFFFFFFFFD9) {
        goto L_0x67bb1d3;
    } else {
        goto L_0x67bab9c;
    }

    // 0x67bab9c..0x67babc1: basic block 6
    // 0x67bab9c  lea rdx,[r15+0x27]
    // 0x67baba0  mov rcx,[0x1233E1A8]
    // 0x67baba7  mov rax,[rcx]
    // 0x67babaa  mov rax,[rax+8]
    // 0x67babae  call qword ptr [0xF99FFA0]
    // 0x67babb4  nop
    // 0x67babb5  mov r13,rax
    // 0x67babb8  test rax,rax
    // 0x67babbb  je 0x67BB1BE
    // -> if ret@67babae == 0 goto L_0x67bb1be
    // -> if ret@67babae != 0 goto L_0x67babc1
    // [open] translate statements for this block
    L_0x67bab9c:;
    {
        rdx_val = r15 + 0x27;
        void* alloc_obj = native::gameData<void*>(0x1233E1A8); void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        // allocator object and its vtable were loaded above
        using AllocFn = void*(*)(void*, std::uint64_t);
        auto alloc_fn = reinterpret_cast<AllocFn>(alloc_vt[1]);
        rax_ptr = alloc_fn(alloc_obj, rdx_val);
        r13 = reinterpret_cast<void*>(rax_ptr);
        if (rax_ptr == nullptr) {
            goto L_0x67bb1be;
        } else {
            goto L_0x67babc1;
        }
    }

    // 0x67babc1..0x67babd9: basic block 7
    // 0x67babc1  mov rax,r13
    // 0x67babc4  add r13,0x27
    // 0x67babc8  and r13,0xFFFFFFFFFFFFFFE0
    // 0x67babcc  mov [r13-8],rax
    // 0x67babd0  cmp r12,[rsi+0x350]
    // 0x67babd7  jne short 0x67BAC04
    // -> if *(ret@67baabf+0x350) != *(ret@67baabf+0x350) goto L_0x67bac04
    // -> if *(ret@67baabf+0x350) == *(ret@67baabf+0x350) goto L_0x67babd9
    // [open] translate statements for this block
    L_0x67babc1:;
    {
        rax_ptr = r13;
        r13 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r13) + 0x27) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) - 8) = rax_ptr;
        if (r12 != reinterpret_cast<std::uintptr_t>(rsi->f350)) {
            goto L_0x67bac04;
        } else {
            goto L_0x67babd9;
        }
    }

    // 0x67babd9..0x67babdb: basic block 8
    // 0x67babd9  jmp short 0x67BAC46
    // -> if jmp goto L_0x67bac46
    // [open] translate statements for this block
    L_0x67babd9:;
    goto L_0x67bac46;

    // 0x67babdb..0x67babfb: basic block 9
    // 0x67babdb  mov rcx,[0x1233E1A8]
    // 0x67babe2  mov rax,[rcx]
    // 0x67babe5  mov rax,[rax+8]
    // 0x67babe9  mov rdx,r15
    // 0x67babec  call qword ptr [0xF99FFA0]
    // 0x67babf2  nop
    // 0x67babf3  mov r13,rax
    // 0x67babf6  test rax,rax
    // 0x67babf9  je short 0x67BAC31
    // -> if ret@67babec == 0 goto L_0x67bac31
    // -> if ret@67babec != 0 goto L_0x67babfb
    // [open] translate statements for this block
    L_0x67babdb:;
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8); void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        // allocator object and its vtable were loaded above
        using AllocFn = void*(*)(void*, std::uint64_t);
        auto alloc_fn = reinterpret_cast<AllocFn>(alloc_vt[1]);
        rax_ptr = alloc_fn(alloc_obj, r15);
        r13 = reinterpret_cast<void*>(rax_ptr);
        if (rax_ptr == nullptr) {
            goto L_0x67bac31;
        } else {
            goto L_0x67babfb;
        }
    }

    // 0x67babfb..0x67bac04: basic block 10
    // 0x67babfb  cmp r12,[rsi+0x350]
    // 0x67bac02  je short 0x67BAC46
    // -> if *(ret@67baabf+0x350) == *(ret@67baabf+0x350) goto L_0x67bac46
    // -> if *(ret@67baabf+0x350) != *(ret@67baabf+0x350) goto L_0x67bac04
    // [open] translate statements for this block
    L_0x67babfb:;
    if (r12 == reinterpret_cast<std::uintptr_t>(rsi->f350)) {
        goto L_0x67bac46;
    } else {
        goto L_0x67bac04;
    }

    // 0x67bac04..0x67bac31: basic block 11
    // 0x67bac04  add rbx,r13
    // 0x67bac07  inc rbx
    // 0x67bac0a  mov rdx,[rsi+0x348]
    // 0x67bac11  mov r8,r12
    // 0x67bac14  sub r8,rdx
    // 0x67bac17  mov rcx,r13
    // 0x67bac1a  call 0xEEC6DE0
    // 0x67bac1f  mov r8,[rsi+0x350]
    // 0x67bac26  sub r8,r12
    // 0x67bac29  mov rcx,rbx
    // 0x67bac2c  mov rdx,r12
    // 0x67bac2f  jmp short 0x67BAC56
    // -> if jmp goto L_0x67bac56
    // [open] translate statements for this block
    L_0x67bac04:;
    {
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + reinterpret_cast<std::uintptr_t>(r13) + 1);
        rdx_val = rsi->f348;
        r8_val = r12 - rdx_val;
        rcx = reinterpret_cast<std::uintptr_t>(r13);
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_val));
        r8_val = reinterpret_cast<std::uintptr_t>(rsi->f350) - r12;
        rcx = reinterpret_cast<std::uintptr_t>(rbx);
        rdx_val = r12;
        goto L_0x67bac56;
    }

    // 0x67bac31..0x67bac3a: basic block 12
    // 0x67bac31  mov rcx,r15
    // 0x67bac34  call 0x9BC830
    // 0x67bac39  nop
    // -> if fallthrough goto L_0x67bac3a
    // [open] translate statements for this block
    L_0x67bac31:;
    sub_9bc830(reinterpret_cast<void*>(r15));
    goto L_0x67bac3a;

    // 0x67bac3a..0x67bac46: basic block 13
    // 0x67bac3a  xor r13d,r13d
    // 0x67bac3d  cmp r12,[rsi+0x350]
    // 0x67bac44  jne short 0x67BAC04
    // -> if *(ret@67baabf+0x350) != *(ret@67baabf+0x350) goto L_0x67bac04
    // -> if *(ret@67baabf+0x350) == *(ret@67baabf+0x350) goto L_0x67bac46
    // [open] translate statements for this block
    L_0x67bac3a:;
    r13 = nullptr;
    if (r12 != reinterpret_cast<std::uintptr_t>(rsi->f350)) {
        goto L_0x67bac04;
    } else {
        goto L_0x67bac46;
    }

    // 0x67bac46..0x67bac56: basic block 14
    // 0x67bac46  mov rdx,[rsi+0x348]
    // 0x67bac4d  sub r12,rdx
    // 0x67bac50  mov rcx,r13
    // 0x67bac53  mov r8,r12
    // -> if fallthrough goto L_0x67bac56
    // [open] translate statements for this block
    L_0x67bac46:;
    {
        rdx_val = rsi->f348;
        r12 = r12 - rdx_val;
        rcx = reinterpret_cast<std::uintptr_t>(r13);
        r8_val = r12;
        goto L_0x67bac56;
    }

    // 0x67bac56..0x67bac67: basic block 15
    // 0x67bac56  call 0xEEC6DE0
    // 0x67bac5b  mov rcx,[rsi+0x348]
    // 0x67bac62  test rcx,rcx
    // 0x67bac65  je short 0x67BAC9B
    // -> if *(ret@67baabf+0x348) == 0 goto L_0x67bac9b
    // -> if *(ret@67baabf+0x348) != 0 goto L_0x67bac67
    // [open] translate statements for this block
    L_0x67bac56:;
    sub_eec6de0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13)), reinterpret_cast<void*>(rsi->f348), reinterpret_cast<void*>(r12));
    if (rsi->f348 == 0) {
        goto L_0x67bac9b;
    } else {
        goto L_0x67bac67;
    }

    // 0x67bac67..0x67bac7a: basic block 16
    // 0x67bac67  mov rdx,[rsi+0x358]
    // 0x67bac6e  sub rdx,rcx
    // 0x67bac71  cmp rdx,0x1000
    // 0x67bac78  jb short 0x67BAC96
    // -> if (*(ret@67baabf+0x358) - *(ret@67baabf+0x348)) <u 0x1000 goto L_0x67bac96
    // -> if (*(ret@67baabf+0x358) - *(ret@67baabf+0x348)) >=u 0x1000 goto L_0x67bac7a
    // [open] translate statements for this block
    L_0x67bac67:;
    {
        rdx_val = rsi->f358 - rsi->f348;
        if (rdx_val < 0x1000) {
            goto L_0x67bac96;
        } else {
            goto L_0x67bac7a;
        }
    }

    // 0x67bac7a..0x67bac8f: basic block 17
    // 0x67bac7a  mov rax,[rcx-8]
    // 0x67bac7e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67bac82  sub rcx,rax
    // 0x67bac85  cmp rcx,0x20
    // 0x67bac89  jae 0x67BB1D9
    // -> if (*(ret@67baabf+0x348)-0x8 - *(*(ret@67baabf+0x348)-0x8)) >=u 0x20 goto L_0x67bb1d9
    // -> if (*(ret@67baabf+0x348)-0x8 - *(*(ret@67baabf+0x348)-0x8)) <u 0x20 goto L_0x67bac8f
    // [open] translate statements for this block
    L_0x67bac7a:;
    {
        rcx = rsi->f348;
        rax_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rcx - 8));
        rcx = (rcx - 8) - reinterpret_cast<std::uintptr_t>(rax_ptr);
        if (rcx >= 0x20) {
            goto L_0x67bb1d9;
        } else {
            goto L_0x67bac8f;
        }
    }

    // 0x67bac8f..0x67bac96: basic block 18
    // 0x67bac8f  add rdx,0x27
    // 0x67bac93  mov rcx,rax
    // -> if fallthrough goto L_0x67bac96
    // [open] translate statements for this block
    L_0x67bac8f:;
    {
        rdx_val = (rsi->f358 - rsi->f348) + 0x27;
        rcx = *reinterpret_cast<std::uint64_t*>(rsi->f348 - 8);
        goto L_0x67bac96;
    }

    // 0x67bac96..0x67bac9b: basic block 19
    // 0x67bac96  call 0xE935700
    // -> if fallthrough goto L_0x67bac9b
    // [open] translate statements for this block
    L_0x67bac96:;
    sub_e935700(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rsi->f348 - 8)), rdx_val);
    goto L_0x67bac9b;

    // 0x67bac9b..0x67bacc8: basic block 20
    // 0x67bac9b  mov [rsi+0x348],r13
    // 0x67baca2  add r14,r13
    // 0x67baca5  mov [rsi+0x350],r14
    // 0x67bacac  add r15,r13
    // 0x67bacaf  mov [rsi+0x358],r15
    // 0x67bacb6  mov r13,[rbp+0x80]
    // 0x67bacbd  mov rbx,[rbp+0x78]
    // 0x67bacc1  movzx edx,byte ptr [rbp+0x8F]
    // -> if fallthrough goto L_0x67bacc8
    // [open] translate statements for this block
    L_0x67bac9b:;
    rsi->f348 = reinterpret_cast<std::uintptr_t>(r13);
    r14 = r14 + reinterpret_cast<std::uintptr_t>(r13);
    rsi->f350 = reinterpret_cast<void*>(r14);
    r15 = r15 + reinterpret_cast<std::uintptr_t>(r13);
    rsi->f358 = r15;
    r13 = reinterpret_cast<void*>(frame.f80);
    rbx = reinterpret_cast<void*>(frame.f78);
    edx = frame.f8f;
    goto L_0x67bacc8;

    // 0x67bacc8..0x67bad29: basic block 21
    // 0x67bacc8  mov rcx,[0x1233E1B0]
    // 0x67baccf  mov rax,[rcx]
    // 0x67bacd2  mov rax,[rax+0x10]
    // 0x67bacd6  call qword ptr [0xF99FFA0]
    // 0x67bacdc  nop
    // 0x67bacdd  mov rax,0x200000000000000
    // 0x67bace7  mov [rbp-0x50],rax
    // 0x67baceb  mov eax,[rsi+0x348]
    // 0x67bacf1  not eax
    // 0x67bacf3  add eax,[rsi+0x350]
    // 0x67bacf9  mov [rbp+0x32],ax
    // 0x67bacfd  mov rcx,[0x1233E1B0]
    // 0x67bad04  mov rax,[rcx]
    // 0x67bad07  mov rax,[rax+0x10]
    // 0x67bad0b  mov dl,0x4A
    // 0x67bad0d  call qword ptr [0xF99FFA0]
    // 0x67bad13  mov [rbp+0x8F],al
    // 0x67bad19  mov rdx,[rsi+0x818]
    // 0x67bad20  cmp rdx,[rsi+0x820]
    // 0x67bad27  je short 0x67BAD35
    // -> if *(ret@67baabf+0x818) == *(ret@67baabf+0x820) goto L_0x67bad35
    // -> if *(ret@67baabf+0x818) != *(ret@67baabf+0x820) goto L_0x67bad29
    // [open] translate statements for this block
    L_0x67bacc8:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, 0x4A);
        stack_f50 = 0x200000000000000;
        eax = static_cast<std::uint32_t>(rsi->f348);
        eax = ~eax;
        eax += static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rsi->f350));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) + 0x32) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        rdx_val = rsi->f818;
        if (rdx_val == rsi->f820) {
            goto L_0x67bad35;
        } else {
            goto L_0x67bad29;
        }
    }

    // 0x67bad29..0x67bad35: basic block 22
    // 0x67bad29  inc rdx
    // 0x67bad2c  mov [rsi+0x818],rdx
    // 0x67bad33  jmp short 0x67BAD42
    // -> if jmp goto L_0x67bad42
    // [open] translate statements for this block
    L_0x67bad29:;
    rdx_val++;
    rsi->f818 = rdx_val;
    goto L_0x67bad42;

    // 0x67bad35..0x67bad42: basic block 23
    // 0x67bad35  lea rcx,[rsi+0x810]
    // 0x67bad3c  call 0x6760E60
    // 0x67bad41  nop
    // -> if fallthrough goto L_0x67bad42
    // [open] translate statements for this block
    L_0x67bad35:;
    sub_6760e60(reinterpret_cast<void*>(&rsi->f810), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->f818)), nullptr);
    goto L_0x67bad42;

    // 0x67bad42..0x67bad9c: basic block 24
    // 0x67bad42  mov rcx,[0x1233E1B0]
    // 0x67bad49  mov rax,[rcx]
    // 0x67bad4c  mov rax,[rax+0x10]
    // 0x67bad50  movzx edx,byte ptr [rbp+0x8F]
    // 0x67bad57  call qword ptr [0xF99FFA0]
    // 0x67bad5d  nop
    // 0x67bad5e  mov eax,[rsi+0x810]
    // 0x67bad64  not eax
    // 0x67bad66  add eax,[rsi+0x818]
    // 0x67bad6c  mov [rbp-0x34],ax
    // 0x67bad70  mov rcx,[0x1233E1B0]
    // 0x67bad77  mov rax,[rcx]
    // 0x67bad7a  mov rax,[rax+0x10]
    // 0x67bad7e  mov dl,0x4A
    // 0x67bad80  call qword ptr [0xF99FFA0]
    // 0x67bad86  mov [rbp+0x8F],al
    // 0x67bad8c  mov r15,[rsi+0x770]
    // 0x67bad93  cmp r15,[rsi+0x778]
    // 0x67bad9a  je short 0x67BADD6
    // -> if *(ret@67baabf+0x770) == *(ret@67baabf+0x778) goto L_0x67badd6
    // -> if *(ret@67baabf+0x770) != *(ret@67baabf+0x778) goto L_0x67bad9c
    // [open] translate statements for this block
    L_0x67bad42:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        eax = rsi->f810;
        eax = ~eax;
        eax += static_cast<std::uint32_t>(rsi->f818);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x34) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        r15 = rsi->f770;
        if (r15 == rsi->f778) {
            goto L_0x67badd6;
        } else {
            goto L_0x67bad9c;
        }
    }

    // 0x67bad9c..0x67badd6: basic block 25
    // 0x67bad9c  mov rax,[rbx]
    // 0x67bad9f  mov [r15],rax
    // 0x67bada2  lea rcx,[r15+8]
    // 0x67bada6  lea rdx,[rbx+8]
    // 0x67badaa  call 0xE869FF0
    // 0x67badaf  nop
    // 0x67badb0  mov rax,[rbx+0x80]
    // 0x67badb7  mov [r15+0x80],rax
    // 0x67badbe  mov qword ptr [rbx+0x80],0
    // 0x67badc9  add qword ptr [rsi+0x770],0x88
    // 0x67badd4  jmp short 0x67BADE9
    // -> if jmp goto L_0x67bade9
    // [open] translate statements for this block
    L_0x67bad9c:;
    {
        rax_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rbx));
        *reinterpret_cast<std::uint64_t*>(r15) = reinterpret_cast<std::uintptr_t>(rax_ptr);
        sub_e869ff0(reinterpret_cast<void*>(r15 + 8), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 8));
        rax_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x80));
        *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = reinterpret_cast<std::uintptr_t>(rax_ptr);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x80) = 0;
        rsi->f770 += 0x88;
        goto L_0x67bade9;
    }

    // 0x67badd6..0x67bade9: basic block 26
    // 0x67badd6  lea rcx,[rsi+0x768]
    // 0x67baddd  mov rdx,r15
    // 0x67bade0  mov r8,rbx
    // 0x67bade3  call 0x6760710
    // 0x67bade8  nop
    // -> if fallthrough goto L_0x67bade9
    // [open] translate statements for this block
    L_0x67badd6:;
    sub_6760710(reinterpret_cast<void*>(&rsi->f768), reinterpret_cast<void*>(r15), rbx);
    goto L_0x67bade9;

    // 0x67bade9..0x67bae84: basic block 27
    // 0x67bade9  mov rcx,[0x1233E1B0]
    // 0x67badf0  mov rax,[rcx]
    // 0x67badf3  mov rax,[rax+0x10]
    // 0x67badf7  movzx edx,byte ptr [rbp+0x8F]
    // 0x67badfe  call qword ptr [0xF99FFA0]
    // 0x67bae04  nop
    // 0x67bae05  mov eax,[rsi+0x770]
    // 0x67bae0b  sub eax,[rsi+0x768]
    // 0x67bae11  shr eax,3
    // 0x67bae14  imul eax,0xFFFFF0F1
    // 0x67bae1a  dec eax
    // 0x67bae1c  mov [rbp-0x26],ax
    // 0x67bae20  lea rcx,[rsi+0x780]
    // 0x67bae27  mov rdx,r13
    // 0x67bae2a  call 0x675F3B0
    // 0x67bae2f  mov rax,0x200000000003040
    // 0x67bae39  mov [rbp-0x50],rax
    // 0x67bae3d  mov eax,[rsi+0x788]
    // 0x67bae43  sub eax,[rsi+0x780]
    // 0x67bae49  shr eax,3
    // 0x67bae4c  imul eax,0xFFFF8BA3
    // 0x67bae52  dec eax
    // 0x67bae54  mov [rbp-0x28],ax
    // 0x67bae58  mov rcx,[0x1233E1B0]
    // 0x67bae5f  mov rax,[rcx]
    // 0x67bae62  mov rax,[rax+0x10]
    // 0x67bae66  mov dl,0x4A
    // 0x67bae68  call qword ptr [0xF99FFA0]
    // 0x67bae6e  mov [rbp+0x8F],al
    // 0x67bae74  mov rdx,[rsi+0x758]
    // 0x67bae7b  cmp rdx,[rsi+0x760]
    // 0x67bae82  je short 0x67BAEE1
    // -> if *(ret@67baabf+0x758) == *(ret@67baabf+0x760) goto L_0x67baee1
    // -> if *(ret@67baabf+0x758) != *(ret@67baabf+0x760) goto L_0x67bae84
    // [open] translate statements for this block
    L_0x67bade9:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        eax = static_cast<std::uint32_t>(rsi->f770);
        eax -= static_cast<std::uint32_t>(rsi->f768);
        eax >>= 3;
        eax = eax * 0xFFFFF0F1;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x26) = static_cast<std::uint16_t>(eax);
        sub_675f3b0(reinterpret_cast<void*>(&rsi->f780), r13);
        stack_f50 = 0x200000000003040;
        eax = rsi->f788;
        eax -= static_cast<std::uint32_t>(rsi->f780);
        eax >>= 3;
        eax = eax * 0xFFFF8BA3;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x28) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        rdx_val = rsi->f758;
        if (rdx_val == rsi->f760) {
            goto L_0x67baee1;
        } else {
            goto L_0x67bae84;
        }
    }

    // 0x67bae84..0x67baee1: basic block 28
    // 0x67bae84  mov eax,[rdi+0x10]
    // 0x67bae87  mov [rdx+0x10],eax
    // 0x67bae8a  movups xmm0,[rdi]
    // 0x67bae8d  movups [rdx],xmm0
    // 0x67bae90  movzx eax,byte ptr [rdi+0x14]
    // 0x67bae94  mov [rdx+0x14],al
    // 0x67bae97  movss xmm0,[rdi+0x18]
    // 0x67bae9c  movss [rdx+0x18],xmm0
    // 0x67baea1  movss xmm0,[rdi+0x1C]
    // 0x67baea6  movss [rdx+0x1C],xmm0
    // 0x67baeab  movss xmm0,[rdi+0x20]
    // 0x67baeb0  movss [rdx+0x20],xmm0
    // 0x67baeb5  movss xmm0,[rdi+0x24]
    // 0x67baeba  movss [rdx+0x24],xmm0
    // 0x67baebf  movups xmm0,[rdi+0x28]
    // 0x67baec3  movups xmm1,[rdi+0x38]
    // 0x67baec7  movups xmm2,[rdi+0x47]
    // 0x67baecb  movups [rdx+0x28],xmm0
    // 0x67baecf  movups [rdx+0x38],xmm1
    // 0x67baed3  movups [rdx+0x47],xmm2
    // 0x67baed7  add qword ptr [rsi+0x758],0x58
    // 0x67baedf  jmp short 0x67BAEF1
    // -> if jmp goto L_0x67baef1
    // [open] translate statements for this block
    L_0x67bae84:;
    {
        auto* r9_struct = reinterpret_cast<sub_67baa90_r9*>(rdi);
        auto* dest = reinterpret_cast<sub_67baa90_r9*>(rsi->f758);
        dest->f10 = r9_struct->f10;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f0), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_struct->f0)));
        dest->f14 = r9_struct->f14;
        dest->f18 = r9_struct->f18;
        dest->f1c = r9_struct->f1c;
        dest->f20 = r9_struct->f20;
        dest->f24 = r9_struct->f24;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f28), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_struct->f28)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&dest->f38), _mm_loadu_si128(reinterpret_cast<const __m128i*>(&r9_struct->f38)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&dest->f38) + 0xF), _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const char*>(&r9_struct->f38) + 0xF)));
        rsi->f758 += 0x58;
        goto L_0x67baef1;
    }

    // 0x67baee1..0x67baef1: basic block 29
    // 0x67baee1  lea rcx,[rsi+0x750]
    // 0x67baee8  mov r8,rdi
    // 0x67baeeb  call 0x6760A80
    // 0x67baef0  nop
    // -> if fallthrough goto L_0x67baef1
    // [open] translate statements for this block
    L_0x67baee1:;
    sub_6760a80(reinterpret_cast<void*>(&rsi->f750), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->f758)), rdi);
    goto L_0x67baef1;

    // 0x67baef1..0x67baf5b: basic block 30
    // 0x67baef1  mov rcx,[0x1233E1B0]
    // 0x67baef8  mov rax,[rcx]
    // 0x67baefb  mov rax,[rax+0x10]
    // 0x67baeff  movzx edx,byte ptr [rbp+0x8F]
    // 0x67baf06  call qword ptr [0xF99FFA0]
    // 0x67baf0c  nop
    // 0x67baf0d  mov eax,[rsi+0x758]
    // 0x67baf13  sub eax,[rsi+0x750]
    // 0x67baf19  mov rdi,[rbp+0x100]
    // 0x67baf20  shr eax,3
    // 0x67baf23  imul eax,0xFFFF8BA3
    // 0x67baf29  dec eax
    // 0x67baf2b  mov [rbp-0x24],ax
    // 0x67baf2f  mov rcx,[0x1233E1B0]
    // 0x67baf36  mov rax,[rcx]
    // 0x67baf39  mov rax,[rax+0x10]
    // 0x67baf3d  mov dl,0x4A
    // 0x67baf3f  call qword ptr [0xF99FFA0]
    // 0x67baf45  mov [rbp+0x8F],al
    // 0x67baf4b  mov rdx,[rsi+0x698]
    // 0x67baf52  cmp rdx,[rsi+0x6A0]
    // 0x67baf59  je short 0x67BAF6B
    // -> if *(ret@67baabf+0x698) == *(ret@67baabf+0x6A0) goto L_0x67baf6b
    // -> if *(ret@67baabf+0x698) != *(ret@67baabf+0x6A0) goto L_0x67baf5b
    // [open] translate statements for this block
    L_0x67baef1:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        eax = static_cast<std::uint32_t>(rsi->f758);
        eax -= static_cast<std::uint32_t>(rsi->f750);
        eax >>= 3;
        eax = eax * 0xFFFF8BA3;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x24) = static_cast<std::uint16_t>(eax);
        rdi = reinterpret_cast<void*>(frame.f100);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        rdx_val = rsi->f698;
        if (rdx_val == rsi->f6a0) {
            goto L_0x67baf6b;
        } else {
            goto L_0x67baf5b;
        }
    }

    // 0x67baf5b..0x67baf6b: basic block 31
    // 0x67baf5b  movzx eax,word ptr [rdi]
    // 0x67baf5e  mov [rdx],ax
    // 0x67baf61  add qword ptr [rsi+0x698],2
    // 0x67baf69  jmp short 0x67BAF7B
    // -> if jmp goto L_0x67baf7b
    // [open] translate statements for this block
    L_0x67baf5b:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(rdi);
        *reinterpret_cast<std::uint16_t*>(rsi->f698) = ax;
        rsi->f698 += 2;
        goto L_0x67baf7b;
    }

    // 0x67baf6b..0x67baf7b: basic block 32
    // 0x67baf6b  lea rcx,[rsi+0x690]
    // 0x67baf72  mov r8,rdi
    // 0x67baf75  call 0x1EF6F90
    // 0x67baf7a  nop
    // -> if fallthrough goto L_0x67baf7b
    // [open] translate statements for this block
    L_0x67baf6b:;
    sub_1ef6f90(reinterpret_cast<void*>(&rsi->f690), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->f698)), rdi);
    goto L_0x67baf7b;

    // 0x67baf7b..0x67bafec: basic block 33
    // 0x67baf7b  mov rcx,[0x1233E1B0]
    // 0x67baf82  mov rax,[rcx]
    // 0x67baf85  mov rax,[rax+0x10]
    // 0x67baf89  movzx edx,byte ptr [rbp+0x8F]
    // 0x67baf90  call qword ptr [0xF99FFA0]
    // 0x67baf96  nop
    // 0x67baf97  mov rdi,[rbp+0x108]
    // 0x67baf9e  mov rax,0x200000000407040
    // 0x67bafa8  mov [rbp-0x50],rax
    // 0x67bafac  mov eax,[rsi+0x698]
    // 0x67bafb2  sub eax,[rsi+0x690]
    // 0x67bafb8  shr eax,1
    // 0x67bafba  dec eax
    // 0x67bafbc  mov [rbp-0x14],ax
    // 0x67bafc0  mov rcx,[0x1233E1B0]
    // 0x67bafc7  mov rax,[rcx]
    // 0x67bafca  mov rax,[rax+0x10]
    // 0x67bafce  mov dl,0x4A
    // 0x67bafd0  call qword ptr [0xF99FFA0]
    // 0x67bafd6  mov [rbp+0x8F],al
    // 0x67bafdc  mov rdx,[rsi+0x638]
    // 0x67bafe3  cmp rdx,[rsi+0x640]
    // 0x67bafea  je short 0x67BAFFA
    // -> if *(ret@67baabf+0x638) == *(ret@67baabf+0x640) goto L_0x67baffa
    // -> if *(ret@67baabf+0x638) != *(ret@67baabf+0x640) goto L_0x67bafec
    // [open] translate statements for this block
    L_0x67baf7b:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        rdi = reinterpret_cast<void*>(frame.f108);
        stack_f50 = 0x200000000407040;
        eax = static_cast<std::uint32_t>(rsi->f698);
        eax -= static_cast<std::uint32_t>(rsi->f690);
        eax >>= 1;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x14) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        rdx_val = rsi->f638;
        if (rdx_val == rsi->f640) {
            goto L_0x67baffa;
        } else {
            goto L_0x67bafec;
        }
    }

    // 0x67bafec..0x67baffa: basic block 34
    // 0x67bafec  mov eax,[rdi]
    // 0x67bafee  mov [rdx],eax
    // 0x67baff0  add qword ptr [rsi+0x638],4
    // 0x67baff8  jmp short 0x67BB00A
    // -> if jmp goto L_0x67bb00a
    // [open] translate statements for this block
    L_0x67bafec:;
    {
        eax = *reinterpret_cast<std::uint32_t*>(rdi);
        *reinterpret_cast<std::uint32_t*>(rsi->f638) = eax;
        rsi->f638 += 4;
        goto L_0x67bb00a;
    }

    // 0x67baffa..0x67bb00a: basic block 35
    // 0x67baffa  lea rcx,[rsi+0x630]
    // 0x67bb001  mov r8,rdi
    // 0x67bb004  call 0x14DB710
    // 0x67bb009  nop
    // -> if fallthrough goto L_0x67bb00a
    // [open] translate statements for this block
    L_0x67baffa:;
    sub_14db710(reinterpret_cast<void*>(&rsi->f630), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->f638)), rdi);
    goto L_0x67bb00a;

    // 0x67bb00a..0x67bb0db: basic block 36
    // 0x67bb00a  mov rcx,[0x1233E1B0]
    // 0x67bb011  mov rax,[rcx]
    // 0x67bb014  mov rax,[rax+0x10]
    // 0x67bb018  movzx edx,byte ptr [rbp+0x8F]
    // 0x67bb01f  call qword ptr [0xF99FFA0]
    // 0x67bb025  nop
    // 0x67bb026  mov eax,[rsi+0x638]
    // 0x67bb02c  sub eax,[rsi+0x630]
    // 0x67bb032  mov rdi,[rbp+0x110]
    // 0x67bb039  shr eax,2
    // 0x67bb03c  dec eax
    // 0x67bb03e  mov [rbp-0xC],ax
    // 0x67bb042  lea rbx,[rsi+0x648]
    // 0x67bb049  mov rcx,[0x1233E1B0]
    // 0x67bb050  mov rax,[rcx]
    // 0x67bb053  mov rax,[rax+0x10]
    // 0x67bb057  mov dl,0x4A
    // 0x67bb059  call qword ptr [0xF99FFA0]
    // 0x67bb05f  mov [rbp+0x8F],al
    // 0x67bb065  mov rcx,rbx
    // 0x67bb068  mov rdx,rdi
    // 0x67bb06b  call 0x675FB30
    // 0x67bb070  nop
    // 0x67bb071  mov rcx,[0x1233E1B0]
    // 0x67bb078  mov rax,[rcx]
    // 0x67bb07b  mov rax,[rax+0x10]
    // 0x67bb07f  movzx edx,byte ptr [rbp+0x8F]
    // 0x67bb086  call qword ptr [0xF99FFA0]
    // 0x67bb08c  nop
    // 0x67bb08d  mov eax,[rsi+0x650]
    // 0x67bb093  sub eax,[rsi+0x648]
    // 0x67bb099  mov rdi,[rbp+0x118]
    // 0x67bb0a0  shr eax,3
    // 0x67bb0a3  imul eax,0xFFFF8E39
    // 0x67bb0a9  dec eax
    // 0x67bb0ab  mov [rbp-0xE],ax
    // 0x67bb0af  mov rcx,[0x1233E1B0]
    // 0x67bb0b6  mov rax,[rcx]
    // 0x67bb0b9  mov rax,[rax+0x10]
    // 0x67bb0bd  mov dl,0x4A
    // 0x67bb0bf  call qword ptr [0xF99FFA0]
    // 0x67bb0c5  mov [rbp+0x8F],al
    // 0x67bb0cb  mov rdx,[rsi+0x8A8]
    // 0x67bb0d2  cmp rdx,[rsi+0x8B0]
    // 0x67bb0d9  je short 0x67BB0EB
    // -> if *(ret@67baabf+0x8A8) == *(ret@67baabf+0x8B0) goto L_0x67bb0eb
    // -> if *(ret@67baabf+0x8A8) != *(ret@67baabf+0x8B0) goto L_0x67bb0db
    // [open] translate statements for this block
    L_0x67bb00a:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        eax = static_cast<std::uint32_t>(rsi->f638);
        eax -= static_cast<std::uint32_t>(rsi->f630);
        eax >>= 2;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0xC) = static_cast<std::uint16_t>(eax);
        rdi = reinterpret_cast<void*>(frame.f110);
        rbx = reinterpret_cast<void*>(&rsi->f648);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        sub_675fb30(rbx, rdi);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax3 = fn(obj, frame.f8f);
        frame.f8f = static_cast<std::uint8_t>(eax3);
        eax = rsi->f650;
        eax -= static_cast<std::uint32_t>(rsi->f648);
        eax >>= 3;
        eax = eax * 0xFFFF8E39;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0xE) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax4 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax4);
        rdx_val = rsi->f8a8;
        if (rdx_val == rsi->f8b0) {
            goto L_0x67bb0eb;
        } else {
            goto L_0x67bb0db;
        }
    }

    // 0x67bb0db..0x67bb0eb: basic block 37
    // 0x67bb0db  movzx eax,word ptr [rdi]
    // 0x67bb0de  mov [rdx],ax
    // 0x67bb0e1  add qword ptr [rsi+0x8A8],2
    // 0x67bb0e9  jmp short 0x67BB0FE
    // -> if jmp goto L_0x67bb0fe
    // [open] translate statements for this block
    L_0x67bb0db:;
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(rdi);
        *reinterpret_cast<std::uint16_t*>(rsi->f8a8) = ax;
        rsi->f8a8 += 2;
        goto L_0x67bb0fe;
    }

    // 0x67bb0eb..0x67bb0fe: basic block 38
    // 0x67bb0eb  mov rcx,rsi
    // 0x67bb0ee  add rcx,0x8A0
    // 0x67bb0f5  mov r8,rdi
    // 0x67bb0f8  call 0x1EF6F90
    // 0x67bb0fd  nop
    // -> if fallthrough goto L_0x67bb0fe
    // [open] translate statements for this block
    L_0x67bb0eb:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<char*>(rsi) + 0x8A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->f8a8)), rdi);
    goto L_0x67bb0fe;

    // 0x67bb0fe..0x67bb162: basic block 39
    // 0x67bb0fe  mov rcx,[0x1233E1B0]
    // 0x67bb105  mov rax,[rcx]
    // 0x67bb108  mov rax,[rax+0x10]
    // 0x67bb10c  movzx edx,byte ptr [rbp+0x8F]
    // 0x67bb113  call qword ptr [0xF99FFA0]
    // 0x67bb119  nop
    // 0x67bb11a  mov rax,0x200000006407041
    // 0x67bb124  mov [rbp-0x50],rax
    // 0x67bb128  mov eax,[rsi+0x8A8]
    // 0x67bb12e  sub eax,[rsi+0x8A0]
    // 0x67bb134  shr eax,1
    // 0x67bb136  dec eax
    // 0x67bb138  mov [rbp-0x40],ax
    // 0x67bb13c  mov rcx,[0x1233E1B0]
    // 0x67bb143  mov rax,[rcx]
    // 0x67bb146  mov rax,[rax+0x10]
    // 0x67bb14a  mov dl,0x4A
    // 0x67bb14c  call qword ptr [0xF99FFA0]
    // 0x67bb152  mov [rbp+0x8F],al
    // 0x67bb158  mov rax,[rsi+8]
    // 0x67bb15c  cmp rax,[rsi+0x10]
    // 0x67bb160  je short 0x67BB17E
    // -> if *(ret@67baabf+0x8) == *(ret@67baabf+0x10) goto L_0x67bb17e
    // -> if *(ret@67baabf+0x8) != *(ret@67baabf+0x10) goto L_0x67bb162
    // [open] translate statements for this block
    L_0x67bb0fe:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        fn(obj, frame.f8f);
        stack_f50 = 0x200000006407041;
        eax = static_cast<std::uint32_t>(rsi->f8a8);
        eax -= static_cast<std::uint32_t>(rsi->f8a0);
        eax >>= 1;
        eax--;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&frame) - 0x40) = static_cast<std::uint16_t>(eax);
        vtable_slot = native::gameData<void**>(0x1233E1B0);
        obj = *vtable_slot; vtp = *reinterpret_cast<void***>(obj);
        fn = reinterpret_cast<FnType>(vtp[2]);
        std::uint32_t eax2 = fn(obj, 0x4A);
        frame.f8f = static_cast<std::uint8_t>(eax2);
        rax_ptr = rsi->f0[1];
        if (rax_ptr == rsi->f10) {
            goto L_0x67bb17e;
        } else {
            goto L_0x67bb162;
        }
    }

    // 0x67bb162..0x67bb17e: basic block 40
    // 0x67bb162  lea rdx,[rbp-0x50]
    // 0x67bb166  mov r8d,0xC8
    // 0x67bb16c  mov rcx,rax
    // 0x67bb16f  call 0xEEC6EC0
    // 0x67bb174  add qword ptr [rsi+8],0xC8
    // 0x67bb17c  jmp short 0x67BB18E
    // -> if jmp goto L_0x67bb18e
    // [open] translate statements for this block
    L_0x67bb162:;
    {
        rdx_val = reinterpret_cast<std::uintptr_t>(&stack_f50);
        r8_val = 0xC8;
        rcx = reinterpret_cast<std::uintptr_t>(rsi->f0[1]);
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_val), r8_val);
        rsi->f0[1] = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f0[1]) + 0xC8);
        goto L_0x67bb18e;
    }

    // 0x67bb17e..0x67bb18e: basic block 41
    // 0x67bb17e  lea r8,[rbp-0x50]
    // 0x67bb182  mov rcx,rsi
    // 0x67bb185  mov rdx,rax
    // 0x67bb188  call 0x5ABA6D0
    // 0x67bb18d  nop
    // -> if fallthrough goto L_0x67bb18e
    // [open] translate statements for this block
    L_0x67bb17e:;
    {
        r8_val = reinterpret_cast<std::uintptr_t>(&stack_f50);
        rcx = reinterpret_cast<std::uintptr_t>(rsi);
        rdx_val = reinterpret_cast<std::uintptr_t>(rsi->f0[1]);
        sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_val));
        goto L_0x67bb18e;
    }

    // 0x67bb18e..0x67bb1be: basic block 42
    // 0x67bb18e  mov rcx,[0x1233E1B0]
    // 0x67bb195  mov rax,[rcx]
    // 0x67bb198  mov rax,[rax+0x10]
    // 0x67bb19c  movzx edx,byte ptr [rbp+0x8F]
    // 0x67bb1a3  call qword ptr [0xF99FFA0]
    // 0x67bb1a9  nop
    // 0x67bb1aa  add rsp,0x118
    // 0x67bb1b1  pop rbx
    // 0x67bb1b2  pop rdi
    // 0x67bb1b3  pop rsi
    // 0x67bb1b4  pop r12
    // 0x67bb1b6  pop r13
    // 0x67bb1b8  pop r14
    // 0x67bb1ba  pop r15
    // 0x67bb1bc  pop rbp
    // 0x67bb1bd  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67bb18e:;
    {
        auto* vtable_slot = native::gameData<void**>(0x1233E1B0);
        void* obj = *vtable_slot; void** vtp = *reinterpret_cast<void***>(obj);
        using FnType = std::uint32_t(*)(void*, std::uint8_t);
        auto fn = reinterpret_cast<FnType>(vtp[2]);
        return static_cast<uintptr_t>(fn(obj, frame.f8f));
    }

    // 0x67bb1be..0x67bb1cd: basic block 43
    // 0x67bb1be  lea rcx,[r15+0x27]
    // 0x67bb1c2  call 0x9BC830
    // 0x67bb1c7  nop
    // 0x67bb1c8  jmp 0x67BABC1
    // -> if jmp goto L_0x67babc1
    // [open] translate statements for this block
    L_0x67bb1be:;
    sub_9bc830(reinterpret_cast<void*>(r15 + 0x27));
    goto L_0x67babc1;

    // 0x67bb1cd..0x67bb1d3: basic block 44
    // 0x67bb1cd  call 0x75B60
    // 0x67bb1d2  nop
    // -> if fallthrough goto L_0x67bb1d3
    // [open] translate statements for this block
    L_0x67bb1cd:;
    sub_75b60();
    goto L_0x67bb1d3;

    // 0x67bb1d3..0x67bb1d9: basic block 45
    // 0x67bb1d3  call 0x75740
    // 0x67bb1d8  nop
    // -> if fallthrough goto L_0x67bb1d9
    // [open] translate statements for this block
    L_0x67bb1d3:;
    sub_75740();
    goto L_0x67bb1d9;

    // 0x67bb1d9..0x67bb1f3: basic block 46
    // 0x67bb1d9  mov qword ptr [rsp+0x20],0
    // 0x67bb1e2  xor ecx,ecx
    // 0x67bb1e4  xor edx,edx
    // 0x67bb1e6  xor r8d,r8d
    // 0x67bb1e9  xor r9d,r9d
    // 0x67bb1ec  call qword ptr [0xF9A8C78]
    // 0x67bb1f2  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67bb1d9:;
    {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) + 0x20) = 0;
        using FnType = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn = native::gameData<FnType>(0xF9A8C78);
        fn(0, 0, 0, 0);
        __debugbreak(); // int3 - unreachable
    }
}

} // namespace native::helpers

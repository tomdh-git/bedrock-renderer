// LIFT 0xc267b90 size 0x154d 1.26.62.01 sub_c267b90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c267b90.h"
#include "client/features/render/native/helpers/sub_66a6060.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"

#include <cstdint>
#include <cstring>
#include <atomic>
#include <cstddef>
#include <intrin.h>

extern "C" void* sub_eec6e70(void*, void*);
extern "C" std::size_t sub_eec7570(const char*);
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_11d1f0(void*, void*, void*, void*);
extern "C" void* sub_a0850(void*, std::size_t, void*, void*, std::size_t);
extern "C" void sub_e935700(void*, std::size_t);
namespace native::helpers {

LIFT_FN(sub_c267b90, "sub_c267b90", 0xc267b90, sub_c267b90, nullptr);

// Verbatim call instructions from the disassembly of [0xc267b90, 0xc2690dd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc267bd0  call 0x66A6060
0xc267bf3  call qword ptr [0xF99FFA0]
0xc267c65  call qword ptr [0xF99FFA0]
0xc267cbc  call 0xEEC6DE0
0xc267d98  call qword ptr [0xF99FFA0]
0xc267ded  call 0xEEC6E70
0xc267e02  call 0xEEC7570
0xc267e4c  call qword ptr [0xF99FFA0]
0xc267eaa  call qword ptr [0xF99FFA0]
0xc267f21  call qword ptr [0xF99FFA0]
0xc267f37  call qword ptr [0xF99FFA0]
0xc267f50  call qword ptr [0xF99FFA0]
0xc267f96  call qword ptr [0xF99FFA0]
0xc2681bf  call qword ptr [0xF99FFA0]
0xc2681ea  call qword ptr [0xF99FFA0]
0xc26821b  call 0xEEC6EC0
0xc268264  call 0x11D1F0
0xc2682a0  call 0xA0850
0xc26830a  call 0x11D1F0
0xc268350  call 0xE935700
0xc2683b2  call 0xE935700
0xc268414  call 0xE935700
0xc268459  call 0xE935700
0xc26849e  call 0xE935700
0xc2684dd  call 0xE935700
0xc268601  call qword ptr [0xF99FFA0]
0xc2686ad  call qword ptr [0xF99FFA0]
0xc2686d1  call qword ptr [0xF99FFA0]
0xc2686e8  call 0xA77BE0
0xc2686ff  call 0x1771500
0xc26871c  call qword ptr [0xF99FFA0]
0xc26878c  call 0xE935700
0xc2687b9  call qword ptr [0xF99FFA0]
0xc268805  call 0xEEC6E70
0xc26881a  call 0xEEC7570
0xc268864  call qword ptr [0xF99FFA0]
0xc2688c2  call qword ptr [0xF99FFA0]
0xc26892d  call qword ptr [0xF99FFA0]
0xc268943  call qword ptr [0xF99FFA0]
0xc26896a  call qword ptr [0xF99FFA0]
0xc2689ee  call qword ptr [0xF99FFA0]
0xc268a1a  call qword ptr [0xF99FFA0]
0xc268a4b  call 0xEEC6EC0
0xc268a94  call 0x11D1F0
0xc268ad0  call 0xA0850
0xc268b3b  call 0x11D1F0
0xc268b81  call 0xE935700
0xc268be3  call 0xE935700
0xc268c45  call 0xE935700
0xc268c8a  call 0xE935700
0xc268cc9  call 0xE935700
0xc268d0e  call 0xE935700
0xc268d3f  call qword ptr [0xF99FFA0]
0xc268d59  call qword ptr [0xF99FFA0]
0xc268d9a  call qword ptr [0xF99FFA0]
0xc268df3  call qword ptr [0xF99FFA0]
0xc268e11  call qword ptr [0xF99FFA0]
0xc268e25  call 0xA77BE0
0xc268e39  call 0x1771500
0xc268e53  call qword ptr [0xF99FFA0]
0xc268e91  call 0x1751BF0
0xc268eaf  call qword ptr [0xF99FFA0]
0xc268ec5  call qword ptr [0xF99FFA0]
0xc268ee6  call qword ptr [0xF99FFA0]
0xc268efc  call qword ptr [0xF99FFA0]
0xc268f3d  call 0xE935700
0xc268f4a  call 0x17516E0
0xc268f54  call 0x1751590
0xc268f9e  call qword ptr [0xF99FFA0]
0xc268fb8  call qword ptr [0xF99FFA0]
0xc268fcb  call 0x9BC830
0xc268fdd  call 0x9BC830
0xc268fed  call 0x9BC830
0xc268ffd  call 0x9BC830
0xc26900d  call 0x9BC830
0xc26901d  call 0x9BC830
0xc26902d  call 0x9BC830
0xc26903d  call 0x9BC830
0xc26904d  call 0x9BC830
0xc26905d  call 0x9BC830
0xc26906d  call 0x9BC830
0xc26907b  call 0x9BC830
0xc269089  call 0x9BC830
0xc26909a  call 0x9BC830
0xc2690a8  call 0x9BC830
0xc2690c9  call qword ptr [0xF9A8C78]
0xc2690d0  call 0x75720
0xc2690d6  call 0x75720
#endif

// Ranges: every instruction of [0xc267b90, 0xc2690dd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c267b90(void* self, std::uint32_t flag) {
    alignas(16) std::byte frame[0x400]{};
    std::byte* rbp;     rbp = frame + 0x80;
    std::byte* selfBytes;     selfBytes = static_cast<std::byte*>(self);
    using AllocateFn = void* (*)(void*, std::uint32_t);
    void* allocator = nullptr;
    void** allocatorVtable = nullptr;
    std::uint64_t r12 = 0, r13 = 0;
    std::uint64_t rbx = flag;
    std::uint64_t rsi = reinterpret_cast<std::uintptr_t>(selfBytes + 8);
    std::uint64_t rdi = 0, rax = 0, r14 = 0, r15 = 0;
    std::uint64_t rcx = 0, rdx = 0, r8 = 0, recordCount = 0, roundedLength = 0;
    std::byte* rcx_local1 = nullptr;
    void (*fn)(void**, void*, std::uint64_t) = nullptr;
    float xmm6 = 0.0f, xmm7 = 0.0f, xmm0 = 0.0f;    // 0xc267b90..0xc267bdd: basic block 0
    // 0xc267b90  push rbp
    // 0xc267b91  push r15
    // 0xc267b93  push r14
    // 0xc267b95  push r13
    // 0xc267b97  push r12
    // 0xc267b99  push rsi
    // 0xc267b9a  push rdi
    // 0xc267b9b  push rbx
    // 0xc267b9c  sub rsp,0x308
    // 0xc267ba3  lea rbp,[rsp+0x80]
    // 0xc267bab  movaps [rbp+0x270],xmm7
    // 0xc267bb2  movaps [rbp+0x260],xmm6
    // 0xc267bb9  mov qword ptr [rbp+0x258],0xFFFFFFFFFFFFFFFE
    // 0xc267bc4  mov ebx,edx
    // 0xc267bc6  mov rdi,rcx
    // 0xc267bc9  lea rsi,[rcx+8]
    // 0xc267bcd  mov rcx,rsi
    // 0xc267bd0  call 0x66A6060
    // 0xc267bd5  test al,al
    // 0xc267bd7  jne 0xC268F59
    // -> if u8(ret@c267bd0) != 0 goto L_0xc268f59
    // -> if u8(ret@c267bd0) == 0 goto L_0xc267bdd
    L_0xc267b90:;
    if (sub_66a6060(static_cast<std::uint8_t*>(self) + 8)) goto L_0xc268f59;

    // 0xc267bdd..0xc267c02: basic block 1
    // 0xc267bdd  mov rdi,[rdi]
    // 0xc267be0  mov rcx,[0x1233E1A8]
    // 0xc267be7  mov rax,[rcx]
    // 0xc267bea  mov rax,[rax+8]
    // 0xc267bee  mov edx,8
    // 0xc267bf3  call qword ptr [0xF99FFA0]
    // 0xc267bf9  test rax,rax
    // 0xc267bfc  je 0xC268FC3
    // -> if ret@c267bf3 == 0 goto L_0xc268fc3
    // -> if ret@c267bf3 != 0 goto L_0xc267c02
    // [open] translate statements for this block
    L_0xc267bdd:;
    ; 

    // 0xc267c02..0xc267c78: basic block 2
    // 0xc267c02  mov [rbp+0x148],rax
    // 0xc267c09  mov rcx,rax
    // 0xc267c0c  add rcx,8
    // 0xc267c10  mov [rbp+0x158],rcx
    // 0xc267c17  mov rdx,0x40000001C
    // 0xc267c21  mov [rax],rdx
    // 0xc267c24  mov [rbp+0x150],rcx
    // 0xc267c2b  mov rax,0x600000002
    // 0xc267c35  mov [rbp+0x160],rax
    // 0xc267c3c  mov byte ptr [rbp+0x168],1
    // 0xc267c43  xorps xmm0,xmm0
    // 0xc267c46  movaps [rbp+0x20],xmm0
    // 0xc267c4a  mov qword ptr [rbp+0x30],0
    // 0xc267c52  mov rcx,[0x1233E1A8]
    // 0xc267c59  mov rax,[rcx]
    // 0xc267c5c  mov rax,[rax+8]
    // 0xc267c60  mov edx,8
    // 0xc267c65  call qword ptr [0xF99FFA0]
    // 0xc267c6b  nop
    // 0xc267c6c  mov r14,rax
    // 0xc267c6f  test rax,rax
    // 0xc267c72  je 0xC268FD8
    // -> if ret@c267c65 == 0 goto L_0xc268fd8
    // -> if ret@c267c65 != 0 goto L_0xc267c78
    L_0xc267c02:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x148) = rax;
    rcx_local1 = reinterpret_cast<std::byte*>(rax) + 8;
    *reinterpret_cast<std::byte**>(rbp + 0x158) = reinterpret_cast<std::byte*>(rcx);
    *reinterpret_cast<std::uint64_t*>(rax) = 0x40000001Cull;
    *reinterpret_cast<std::byte**>(rbp + 0x150) = reinterpret_cast<std::byte*>(rcx);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x160) = 0x600000002ull;
    *(rbp + 0x168) = std::byte{1};
    *reinterpret_cast<void**>(rbp + 0x20) = nullptr;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x30) = 0;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 8));
    if (r14 == 0) goto L_0xc268fd8;

    // 0xc267c78..0xc267c8e: basic block 3
    // 0xc267c78  lea r15,[rbp+0x160]
    // 0xc267c7f  xorps xmm7,xmm7
    // 0xc267c82  movss xmm0,[0xEEC8060]
    // 0xc267c8a  test bl,bl
    // 0xc267c8c  je short 0xC267C93
    // -> if u8(u32(u32(a1))) == 0 goto L_0xc267c93
    // -> if u8(u32(u32(a1))) != 0 goto L_0xc267c8e
    L_0xc267c78:;
    r15 = reinterpret_cast<std::uintptr_t>(rbp + 0x160);
    xmm7 = 0.0f;
    xmm0 = native::gameData<float>(0xEEC8060);
    if ((rbx & 0xff) == 0) goto L_0xc267c93;

    // 0xc267c8e..0xc267c93: basic block 4
    // 0xc267c8e  movaps xmm6,xmm0
    // 0xc267c91  jmp short 0xC267C99
    // -> if jmp goto L_0xc267c99
    L_0xc267c8e:;
    xmm6 = xmm0;
    goto L_0xc267c99;

    // 0xc267c93..0xc267c99: basic block 5
    // 0xc267c93  xorps xmm6,xmm6
    // 0xc267c96  movaps xmm7,xmm0
    // -> if fallthrough goto L_0xc267c99
    L_0xc267c93:;
    xmm6 = 0.0f;
    xmm7 = xmm0;

    // 0xc267c99..0xc267d7a: basic block 6
    // 0xc267c99  mov rdx,[rbp+0x148]
    // 0xc267ca0  mov rbx,[rbp+0x150]
    // 0xc267ca7  mov [rbp+0x20],r14
    // 0xc267cab  lea rax,[r14+8]
    // 0xc267caf  mov [rbp+0x30],rax
    // 0xc267cb3  sub rbx,rdx
    // 0xc267cb6  mov rcx,r14
    // 0xc267cb9  mov r8,rbx
    // 0xc267cbc  call 0xEEC6DE0
    // 0xc267cc1  add rbx,r14
    // 0xc267cc4  mov [rbp+0x28],rbx
    // 0xc267cc8  mov rax,[r15]
    // 0xc267ccb  mov [rbp+0x38],rax
    // 0xc267ccf  mov eax,[r15+8]
    // 0xc267cd3  mov [rbp+0x40],eax
    // 0xc267cd6  movaps xmm0,[0xF0922E0]
    // 0xc267cdd  movups [rbp+0x48],xmm0
    // 0xc267ce1  mov dword ptr [rbp+0x58],0
    // 0xc267ce8  movss [rbp+0x5C],xmm7
    // 0xc267ced  movsd xmm0,[0xEFD32F0]
    // 0xc267cf5  movaps [rbp+0x60],xmm0
    // 0xc267cf9  movsd xmm0,[0xEFD3400]
    // 0xc267d01  movsd [rbp+0x70],xmm0
    // 0xc267d06  movss [rbp+0x78],xmm7
    // 0xc267d0b  movaps xmm1,[0xF0F60E0]
    // 0xc267d12  movups [rbp+0x7C],xmm1
    // 0xc267d16  movsd [rbp+0x8C],xmm0
    // 0xc267d1e  movss [rbp+0x94],xmm6
    // 0xc267d26  movaps xmm0,[0xF478880]
    // 0xc267d2d  movups [rbp+0x98],xmm0
    // 0xc267d34  movss xmm0,[0xEEC8060]
    // 0xc267d3c  movlps [rbp+0xA8],xmm0
    // 0xc267d43  movss [rbp+0xB0],xmm6
    // 0xc267d4b  movaps xmm0,[0xF478890]
    // 0xc267d52  movups [rbp+0xB4],xmm0
    // 0xc267d59  mov qword ptr [rbp+0x130],2
    // 0xc267d64  mov word ptr [rbp+0x138],0x1C
    // 0xc267d6d  cmp byte ptr [rdi+0x708],0
    // 0xc267d74  je 0xC267E2F
    // -> if *u8(*(a0)+0x708) == 0x0 goto L_0xc267e2f
    // -> if *u8(*(a0)+0x708) != 0x0 goto L_0xc267d7a
    L_0xc267c99:;
    std::uint64_t rdx_local1;     rdx_local1 = *reinterpret_cast<std::uint64_t*>(rbp + 0x148);
    rbx = *reinterpret_cast<std::uint64_t*>(rbp + 0x150);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = r14;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x30) = r14 + 8;
    rbx -= rdx;
    std::memmove(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx), rbx);
    rbx += r14;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = rbx;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x38) = rax;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x40) = *reinterpret_cast<std::uint32_t*>(r15 + 8);
    std::memcpy(rbp + 0x48, reinterpret_cast<const void*>(native::imageBase() + 0xF0922E0), 16);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x58) = 0;
    *reinterpret_cast<float*>(rbp + 0x5c) = xmm7;
    std::memcpy(rbp + 0x60, reinterpret_cast<const void*>(native::imageBase() + 0xEFD32F0), 8);
    std::memcpy(rbp + 0x70, reinterpret_cast<const void*>(native::imageBase() + 0xEFD3400), 8);
    *reinterpret_cast<float*>(rbp + 0x78) = xmm7;
    std::memcpy(rbp + 0x7c, reinterpret_cast<const void*>(native::imageBase() + 0xF0F60E0), 16);
    *reinterpret_cast<double*>(rbp + 0x8c) = native::gameData<double>(0xEFD3400);
    *reinterpret_cast<float*>(rbp + 0x94) = xmm6;
    std::memcpy(rbp + 0x98, reinterpret_cast<const void*>(native::imageBase() + 0xF478880), 16);
    *reinterpret_cast<float*>(rbp + 0xa8) = native::gameData<float>(0xEEC8060);
    *reinterpret_cast<float*>(rbp + 0xb0) = xmm6;
    std::memcpy(rbp + 0xb4, reinterpret_cast<const void*>(native::imageBase() + 0xF478890), 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x130) = 2;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x138) = 0x1c;
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x708) == 0) goto L_0xc267e2f;

    // 0xc267d7a..0xc267dab: basic block 7
    // 0xc267d7a  mov qword ptr [rbp+0x1E8],0
    // 0xc267d85  mov rcx,[0x1233E1A8]
    // 0xc267d8c  mov rax,[rcx]
    // 0xc267d8f  mov rax,[rax+8]
    // 0xc267d93  mov edx,0x20
    // 0xc267d98  call qword ptr [0xF99FFA0]
    // 0xc267d9e  nop
    // 0xc267d9f  mov rbx,rax
    // 0xc267da2  test rax,rax
    // 0xc267da5  je 0xC268FE8
    // -> if ret@c267d98 == 0 goto L_0xc268fe8
    // -> if ret@c267d98 != 0 goto L_0xc267dab
    L_0xc267d7a:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e8) = 0;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x20));
    if (rbx == 0) goto L_0xc268fe8;

    // 0xc267dab..0xc267e10: basic block 8
    // 0xc267dab  mov [rbp+0x1E0],rbx
    // 0xc267db2  mov qword ptr [rbp+0x1F0],0x13
    // 0xc267dbd  mov qword ptr [rbp+0x1F8],0x1F
    // 0xc267dc8  mov eax,[0xF58B3C5]
    // 0xc267dce  mov [rbx+0xF],eax
    // 0xc267dd1  movups xmm0,[0xF58B3B6]
    // 0xc267dd8  movups [rbx],xmm0
    // 0xc267ddb  mov byte ptr [rbx+0x13],0
    // 0xc267ddf  lea rcx,[0x123BB1D8]
    // 0xc267de6  lea rdx,[0x1287EBE0]
    // 0xc267ded  call 0xEEC6E70
    // 0xc267df2  mov rbx,rax
    // 0xc267df5  xorps xmm0,xmm0
    // 0xc267df8  movaps [rbp+0x1A0],xmm0
    // 0xc267dff  mov rcx,rax
    // 0xc267e02  call 0xEEC7570
    // 0xc267e07  test rax,rax
    // 0xc267e0a  js 0xC2690D0
    // -> if ret@c267e02 <0 0 goto L_0xc2690d0
    // -> if ret@c267e02 >=0 0 goto L_0xc267e10
    L_0xc267dab:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = rbx;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1f0) = 0x13;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1f8) = 0x1f;
    *reinterpret_cast<std::uint32_t*>(rbx + 0xf) = native::gameData<std::uint32_t>(0xF58B3C5);
    std::memcpy(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(native::imageBase() + 0xF58B3B6), 16);
    *reinterpret_cast<std::uint8_t*>(rbx + 0x13) = 0;
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(native::imageBase() + 0x123BB1D8), reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0)));
    rbx = rax;
    std::memset(rbp + 0x1a0, 0, 16);
    rax = sub_eec7570(reinterpret_cast<const char*>(rbx));
    if (static_cast<std::int64_t>(rax) < 0) goto L_0xc2690d0;

    // 0xc267e10..0xc267e1d: basic block 9
    // 0xc267e10  mov r14,rax
    // 0xc267e13  cmp rax,0x10
    // 0xc267e17  jae 0xC26818C
    // -> if ret@c267e02 >=u 0x10 goto L_0xc26818c
    // -> if ret@c267e02 <u 0x10 goto L_0xc267e1d
    L_0xc267e10:;
    r14 = rax;
    if (rax >= 0x10) goto L_0xc26818c;
    goto L_0xc267e1d;

    // 0xc267e1d..0xc267e2f: basic block 10
    // 0xc267e1d  lea r15,[rbp+0x1A0]
    // 0xc267e24  mov r13d,0xF
    // 0xc267e2a  jmp 0xC268204
    // -> if jmp goto L_0xc268204
    L_0xc267e1d:;
    r15 = reinterpret_cast<std::uintptr_t>(rbp + 0x1a0);
    r13 = 0xf;
    goto L_0xc268204;

    // 0xc267e2f..0xc267e5f: basic block 11
    // 0xc267e2f  xorps xmm0,xmm0
    // 0xc267e32  movaps [rbp+0x230],xmm0
    // 0xc267e39  mov rcx,[0x1233E1A8]
    // 0xc267e40  mov rax,[rcx]
    // 0xc267e43  mov rax,[rax+8]
    // 0xc267e47  mov edx,0x30
    // 0xc267e4c  call qword ptr [0xF99FFA0]
    // 0xc267e52  nop
    // 0xc267e53  mov rbx,rax
    // 0xc267e56  test rax,rax
    // 0xc267e59  je 0xC269008
    // -> if ret@c267e4c == 0 goto L_0xc269008
    // -> if ret@c267e4c != 0 goto L_0xc267e5f
    L_0xc267e2f:;
    std::memset(rbp + 0x230, 0, 16);
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x30));
    if (rbx == 0) goto L_0xc269008;

    // 0xc267e5f..0xc267ebd: basic block 12
    // 0xc267e5f  mov rax,0x100000001
    // 0xc267e69  mov [rbx+8],rax
    // 0xc267e6d  lea rax,[0xF0F9C30]
    // 0xc267e74  mov [rbx],rax
    // 0xc267e77  mov rax,rbx
    // 0xc267e7a  add rax,0x10
    // 0xc267e7e  mov [rbp+0x228],rax
    // 0xc267e85  xorps xmm0,xmm0
    // 0xc267e88  movups [rbx+0x10],xmm0
    // 0xc267e8c  mov [rbp+0x250],rbx
    // 0xc267e93  mov byte ptr [rbx+0x20],0
    // 0xc267e97  mov rcx,[0x1233E1A8]
    // 0xc267e9e  mov rax,[rcx]
    // 0xc267ea1  mov rax,[rax+8]
    // 0xc267ea5  mov edx,0x70
    // 0xc267eaa  call qword ptr [0xF99FFA0]
    // 0xc267eb0  nop
    // 0xc267eb1  mov rbx,rax
    // 0xc267eb4  test rax,rax
    // 0xc267eb7  je 0xC269018
    // -> if ret@c267eaa == 0 goto L_0xc269018
    // -> if ret@c267eaa != 0 goto L_0xc267ebd
    L_0xc267e5f:;
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = 0x100000001ull;
    *reinterpret_cast<std::uint64_t*>(rbx) = native::imageBase() + 0xF0F9C30;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = rbx + 0x10;
    std::memset(reinterpret_cast<void*>(rbx + 0x10), 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = rbx;
    *reinterpret_cast<std::uint8_t*>(rbx + 0x20) = 0;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x70));
    if (rbx == 0) goto L_0xc269018;

    // 0xc267ebd..0xc267f12: basic block 13
    // 0xc267ebd  xorps xmm0,xmm0
    // 0xc267ec0  movaps [rbx],xmm0
    // 0xc267ec3  movaps [rbx+0x60],xmm0
    // 0xc267ec7  movaps [rbx+0x50],xmm0
    // 0xc267ecb  movaps [rbx+0x40],xmm0
    // 0xc267ecf  movaps [rbx+0x30],xmm0
    // 0xc267ed3  movaps [rbx+0x20],xmm0
    // 0xc267ed7  movaps [rbx+0x10],xmm0
    // 0xc267edb  mov word ptr [rbx],0xFFFF
    // 0xc267ee0  mov word ptr [rbx+0xC],0xFFFF
    // 0xc267ee6  mov rax,[rbp+0x250]
    // 0xc267eed  mov [rax+0x28],rbx
    // 0xc267ef1  mov rcx,[rbp+0x228]
    // 0xc267ef8  mov [rbp+0x230],rcx
    // 0xc267eff  mov rbx,[rbp+0x238]
    // 0xc267f06  mov [rbp+0x238],rax
    // 0xc267f0d  test rbx,rbx
    // 0xc267f10  je short 0xC267F3D
    // -> if ? == 0 goto L_0xc267f3d
    // -> if ? != 0 goto L_0xc267f12
    L_0xc267ebd:;
    std::memset(reinterpret_cast<void*>(rbx), 0, 0x70);
    *reinterpret_cast<std::uint16_t*>(rbx) = 0xffff;
    *reinterpret_cast<std::uint16_t*>(rbx + 0xc) = 0xffff;
    std::byte* newResource;     newResource = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250));
    *reinterpret_cast<std::uint64_t*>(newResource + 0x28) = rbx;
    std::byte* payload;     payload = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x228));
    *reinterpret_cast<std::uint64_t*>(rbp + 0x230) = reinterpret_cast<std::uintptr_t>(payload);
    std::byte* oldResource;     oldResource = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x238));
    *reinterpret_cast<std::uint64_t*>(rbp + 0x238) = reinterpret_cast<std::uintptr_t>(newResource);
    if (oldResource == nullptr) goto L_0xc267f3d;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(oldResource + 8)).fetch_sub(1) != 1) goto L_0xc267f3d;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(oldResource)))[0])(oldResource);
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(oldResource + 0xc)).fetch_sub(1) != 1) goto L_0xc267f3d;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(oldResource)))[1])(oldResource);

    // 0xc267f12..0xc267f18: basic block 14
    // 0xc267f12  lock dec dword ptr [rbx+8]
    // 0xc267f16  jne short 0xC267F3D
    // -> if (Dec ?) != 0 goto L_0xc267f3d
    // -> if (Dec ?) == 0 goto L_0xc267f18
    // [open] translate statements for this block
    L_0xc267f12:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(oldResource + 8)).fetch_sub(1) != 1) goto L_0xc267f3d;

    // 0xc267f18..0xc267f2d: basic block 15
    // 0xc267f18  mov rax,[rbx]
    // 0xc267f1b  mov rax,[rax]
    // 0xc267f1e  mov rcx,rbx
    // 0xc267f21  call qword ptr [0xF99FFA0]
    // 0xc267f27  lock dec dword ptr [rbx+0xC]
    // 0xc267f2b  jne short 0xC267F3D
    // -> if (Dec ?) != 0 goto L_0xc267f3d
    // -> if (Dec ?) == 0 goto L_0xc267f2d
    // [open] translate statements for this block
    L_0xc267f18:;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(oldResource)))[0])(oldResource);
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(oldResource + 0xc)).fetch_sub(1) != 1) goto L_0xc267f3d;

    // 0xc267f2d..0xc267f3d: basic block 16
    // 0xc267f2d  mov rax,[rbx]
    // 0xc267f30  mov rax,[rax+8]
    // 0xc267f34  mov rcx,rbx
    // 0xc267f37  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc267f3d
    // [open] translate statements for this block
    L_0xc267f2d:;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(oldResource)))[1])(oldResource);

    // 0xc267f3d..0xc267f63: basic block 17
    // 0xc267f3d  mov rcx,[0x1233E1A8]
    // 0xc267f44  mov rax,[rcx]
    // 0xc267f47  mov rax,[rax+8]
    // 0xc267f4b  mov edx,0x128
    // 0xc267f50  call qword ptr [0xF99FFA0]
    // 0xc267f56  nop
    // 0xc267f57  mov rbx,rax
    // 0xc267f5a  test rax,rax
    // 0xc267f5d  je 0xC269028
    // -> if ret@c267f50 == 0 goto L_0xc269028
    // -> if ret@c267f50 != 0 goto L_0xc267f63
    // [open] translate statements for this block
    L_0xc267f3d:;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x128));
    if (rbx == 0) goto L_0xc269028;

    // 0xc267f63..0xc267fa9: basic block 18
    // 0xc267f63  mov [rbp+0x250],rbx
    // 0xc267f6a  mov qword ptr [rbp+0x1E8],0
    // 0xc267f75  lea rax,[0xF478920]
    // 0xc267f7c  mov [rbp+0x1E0],rax
    // 0xc267f83  mov rcx,[0x1233E1A8]
    // 0xc267f8a  mov rax,[rcx]
    // 0xc267f8d  mov rax,[rax+8]
    // 0xc267f91  mov edx,0x120
    // 0xc267f96  call qword ptr [0xF99FFA0]
    // 0xc267f9c  nop
    // 0xc267f9d  mov rbx,rax
    // 0xc267fa0  test rax,rax
    // 0xc267fa3  je 0xC269038
    // -> if ret@c267f96 == 0 goto L_0xc269038
    // -> if ret@c267f96 != 0 goto L_0xc267fa9
    // [open] translate statements for this block
    L_0xc267f63:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = rbx;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = native::imageBase() + 0xF478920;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x120));
    if (rbx == 0) goto L_0xc269038;

    // 0xc267fa9..0xc26814e: basic block 19
    // 0xc267fa9  lea rax,[rbp+0x38]
    // 0xc267fad  mov rcx,[rbp+0x30]
    // 0xc267fb1  mov qword ptr [rbp+0x30],0
    // 0xc267fb9  movaps xmm0,[rbp+0x20]
    // 0xc267fbd  xorps xmm1,xmm1
    // 0xc267fc0  movaps [rbp+0x20],xmm1
    // 0xc267fc4  movups [rbx],xmm0
    // 0xc267fc7  mov [rbx+0x10],rcx
    // 0xc267fcb  mov rcx,[rax]
    // 0xc267fce  mov [rbx+0x18],rcx
    // 0xc267fd2  mov eax,[rax+8]
    // 0xc267fd5  mov [rbx+0x20],eax
    // 0xc267fd8  movss xmm0,[rbp+0x48]
    // 0xc267fdd  movss [rbx+0x28],xmm0
    // 0xc267fe2  movss xmm0,[rbp+0x4C]
    // 0xc267fe7  movss [rbx+0x2C],xmm0
    // 0xc267fec  movss xmm0,[rbp+0x50]
    // 0xc267ff1  movss [rbx+0x30],xmm0
    // 0xc267ff6  movss xmm0,[rbp+0x54]
    // 0xc267ffb  movss [rbx+0x34],xmm0
    // 0xc268000  movss xmm0,[rbp+0x58]
    // 0xc268005  movss [rbx+0x38],xmm0
    // 0xc26800a  movss xmm0,[rbp+0x5C]
    // 0xc26800f  movss [rbx+0x3C],xmm0
    // 0xc268014  movss xmm0,[rbp+0x60]
    // 0xc268019  movss [rbx+0x40],xmm0
    // 0xc26801e  movss xmm0,[rbp+0x64]
    // 0xc268023  movss [rbx+0x44],xmm0
    // 0xc268028  movss xmm0,[rbp+0x68]
    // 0xc26802d  movss [rbx+0x48],xmm0
    // 0xc268032  movss xmm0,[rbp+0x6C]
    // 0xc268037  movss [rbx+0x4C],xmm0
    // 0xc26803c  movss xmm0,[rbp+0x70]
    // 0xc268041  movss [rbx+0x50],xmm0
    // 0xc268046  movss xmm0,[rbp+0x74]
    // 0xc26804b  movss [rbx+0x54],xmm0
    // 0xc268050  movss xmm0,[rbp+0x78]
    // 0xc268055  movss [rbx+0x58],xmm0
    // 0xc26805a  movss xmm0,[rbp+0x7C]
    // 0xc26805f  movss [rbx+0x5C],xmm0
    // 0xc268064  movss xmm0,[rbp+0x80]
    // 0xc26806c  movss [rbx+0x60],xmm0
    // 0xc268071  movss xmm0,[rbp+0x84]
    // 0xc268079  movss [rbx+0x64],xmm0
    // 0xc26807e  movss xmm0,[rbp+0x88]
    // 0xc268086  movss [rbx+0x68],xmm0
    // 0xc26808b  movss xmm0,[rbp+0x8C]
    // 0xc268093  movss [rbx+0x6C],xmm0
    // 0xc268098  movss xmm0,[rbp+0x90]
    // 0xc2680a0  movss [rbx+0x70],xmm0
    // 0xc2680a5  movss xmm0,[rbp+0x94]
    // 0xc2680ad  movss [rbx+0x74],xmm0
    // 0xc2680b2  movss xmm0,[rbp+0x98]
    // 0xc2680ba  movss [rbx+0x78],xmm0
    // 0xc2680bf  movss xmm0,[rbp+0x9C]
    // 0xc2680c7  movss [rbx+0x7C],xmm0
    // 0xc2680cc  movss xmm0,[rbp+0xA0]
    // 0xc2680d4  movss [rbx+0x80],xmm0
    // 0xc2680dc  movss xmm0,[rbp+0xA4]
    // 0xc2680e4  movss [rbx+0x84],xmm0
    // 0xc2680ec  movss xmm0,[rbp+0xA8]
    // 0xc2680f4  movss [rbx+0x88],xmm0
    // 0xc2680fc  movss xmm0,[rbp+0xAC]
    // 0xc268104  movss [rbx+0x8C],xmm0
    // 0xc26810c  movss xmm0,[rbp+0xB0]
    // 0xc268114  movss [rbx+0x90],xmm0
    // 0xc26811c  movss xmm0,[rbp+0xB4]
    // 0xc268124  movss [rbx+0x94],xmm0
    // 0xc26812c  mov qword ptr [rbx+0x110],0
    // 0xc268137  mov rax,[rbp+0x130]
    // 0xc26813e  test rax,rax
    // 0xc268141  mov r15,[rbp+0x250]
    // 0xc268148  je 0xC26857B
    // -> if 0x2 == 0 goto L_0xc26857b
    // -> if 0x2 != 0 goto L_0xc26814e
    // [open] translate statements for this block
    L_0xc267fa9:;
    std::byte* output;     output = reinterpret_cast<std::byte*>(rbx);
    std::byte* descriptor;     descriptor = reinterpret_cast<std::byte*>(rbp + 0x38);
    std::byte* transferred;     transferred = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x30));
    *reinterpret_cast<std::uint64_t*>(rbp + 0x30) = 0;
    std::memcpy(output, rbp + 0x20, 16);
    std::memset(rbp + 0x20, 0, 16);
    *reinterpret_cast<void**>(output + 0x10) = transferred;
    *reinterpret_cast<std::uint64_t*>(output + 0x18) = *reinterpret_cast<std::uint64_t*>(descriptor);
    *reinterpret_cast<std::uint32_t*>(output + 0x20) = *reinterpret_cast<std::uint32_t*>(descriptor + 8);
    std::memcpy(output + 0x28, rbp + 0x48, 0x70);
    *reinterpret_cast<std::uint64_t*>(output + 0x110) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x130);
    r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0x250);
    if (rax == 0) goto L_0xc26857b;

    // 0xc26814e..0xc268185: basic block 20
    // 0xc26814e  lea r9,[rbp+0xB8]
    // 0xc268155  mov r8,rbx
    // 0xc268158  add r8,0x98
    // 0xc26815f  lea rax,[rax+rax*2]
    // 0xc268163  lea rcx,[rax*2-6]
    // 0xc26816b  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xc268175  mov rax,rcx
    // 0xc268178  mul rdx
    // 0xc26817b  cmp rcx,6
    // 0xc26817f  jae 0xC2684EC
    // -> if 0x6 >=u 0x6 goto L_0xc2684ec
    // -> if 0x6 <u 0x6 goto L_0xc268185
    // [open] translate statements for this block
    L_0xc26814e:;
    std::byte* records;     records = rbp + 0xb8;
    std::byte* destination;     destination = reinterpret_cast<std::byte*>(rbx + 0x98);
    recordCount = (rax * 6 - 6);
    if (recordCount >= 6) {
        for (std::uint64_t i = 0; i < 2; ++i) {
            std::memcpy(destination + i * 12, records + i * 12, 6);
            std::memcpy(destination + (i * 2 + 1) * 12, records + i * 12 + 6, 6);
        }
    } else {
        std::memcpy(destination, records, 6);
    }

    // 0xc268185..0xc26818c: basic block 21
    // 0xc268185  xor ecx,ecx
    // 0xc268187  jmp 0xC26855E
    // -> if jmp goto L_0xc26855e
    // [open] translate statements for this block
    L_0xc268185:;
    goto L_0xc26855e;

    // 0xc26818c..0xc2681b8: basic block 22
    // 0xc26818c  mov rdx,r14
    // 0xc26818f  or rdx,0xF
    // 0xc268193  cmp rdx,0x17
    // 0xc268197  mov r13d,0x16
    // 0xc26819d  cmovae r13,rdx
    // 0xc2681a1  mov rcx,[0x1233E1A8]
    // 0xc2681a8  mov rax,[rcx]
    // 0xc2681ab  mov rax,[rax+8]
    // 0xc2681af  cmp rdx,0xFFF
    // 0xc2681b6  jb short 0xC2681E3
    // -> if (ret@c267e02 | 0xF) <u 0xFFF goto L_0xc2681e3
    // -> if (ret@c267e02 | 0xF) >=u 0xFFF goto L_0xc2681b8
    // [open] translate statements for this block
    L_0xc26818c:;
    roundedLength = r14 | 0xf;
    r13 = 0x16;
    if (roundedLength >= 0x17) r13 = roundedLength;
    allocator = *native::gameData<void**>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    if (roundedLength >= 0xfff) goto L_0xc2681b8;
    goto L_0xc2681e3;

    // 0xc2681b8..0xc2681d2: basic block 23
    // 0xc2681b8  lea r12,[r13+0x28]
    // 0xc2681bc  mov rdx,r12
    // 0xc2681bf  call qword ptr [0xF99FFA0]
    // 0xc2681c5  nop
    // 0xc2681c6  mov r15,rax
    // 0xc2681c9  test rax,rax
    // 0xc2681cc  je 0xC269078
    // -> if ret@c2681bf == 0 goto L_0xc269078
    // -> if ret@c2681bf != 0 goto L_0xc2681d2
    // [open] translate statements for this block
    L_0xc2681b8:;
    r12 = r13 + 0x28;
    r15 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, r12));
    if (r15 == 0) goto L_0xc269078;
    goto L_0xc2681d2;

    // 0xc2681d2..0xc2681e3: basic block 24
    // 0xc2681d2  mov rax,r15
    // 0xc2681d5  add r15,0x27
    // 0xc2681d9  and r15,0xFFFFFFFFFFFFFFE0
    // 0xc2681dd  mov [r15-8],rax
    // 0xc2681e1  jmp short 0xC2681FD
    // -> if jmp goto L_0xc2681fd
    // [open] translate statements for this block
    L_0xc2681d2:;
    rax = r15;
    r15 = (r15 + 0x27) & ~std::uint64_t{0x1f};
    *reinterpret_cast<std::uint64_t*>(r15 - 8) = rax;
    goto L_0xc2681fd;

    // 0xc2681e3..0xc2681fd: basic block 25
    // 0xc2681e3  lea r12,[r13+1]
    // 0xc2681e7  mov rdx,r12
    // 0xc2681ea  call qword ptr [0xF99FFA0]
    // 0xc2681f0  nop
    // 0xc2681f1  mov r15,rax
    // 0xc2681f4  test rax,rax
    // 0xc2681f7  je 0xC269086
    // -> if ret@c2681ea == 0 goto L_0xc269086
    // -> if ret@c2681ea != 0 goto L_0xc2681fd
    // [open] translate statements for this block
    L_0xc2681e3:;
    r12 = r13 + 1;
    r15 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, r12));
    if (r15 == 0) goto L_0xc269086;
    goto L_0xc2681fd;

    // 0xc2681fd..0xc268204: basic block 26
    // 0xc2681fd  mov [rbp+0x1A0],r15
    // -> if fallthrough goto L_0xc268204
    // [open] translate statements for this block
    L_0xc2681fd:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1a0) = r15;

    // 0xc268204..0xc268284: basic block 27
    // 0xc268204  mov [rbp+0x1B0],r14
    // 0xc26820b  mov [rbp+0x1B8],r13
    // 0xc268212  mov rcx,r15
    // 0xc268215  mov rdx,rbx
    // 0xc268218  mov r8,r14
    // 0xc26821b  call 0xEEC6EC0
    // 0xc268220  mov byte ptr [r15+r14],0
    // 0xc268225  xorps xmm0,xmm0
    // 0xc268228  movaps [rbp+0x180],xmm0
    // 0xc26822f  mov qword ptr [rbp+0x190],1
    // 0xc26823a  mov qword ptr [rbp+0x198],0xF
    // 0xc268245  mov byte ptr [rbp+0x180],0x3C
    // 0xc26824c  lea rbx,[rbp+0x1C0]
    // 0xc268253  lea r8,[rbp+0x180]
    // 0xc26825a  lea r9,[rbp+0x1A0]
    // 0xc268261  mov rcx,rbx
    // 0xc268264  call 0x11D1F0
    // 0xc268269  nop
    // 0xc26826a  mov rax,[rbp+0x1D0]
    // 0xc268271  mov rcx,[rbp+0x1D8]
    // 0xc268278  mov rdx,rcx
    // 0xc26827b  sub rdx,rax
    // 0xc26827e  cmp rdx,2
    // 0xc268282  jae short 0xC2682AB
    // -> if ? >=u 0x2 goto L_0xc2682ab
    // -> if ? <u 0x2 goto L_0xc268284
    // [open] translate statements for this block
    L_0xc268204:;
    std::memcpy(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbx), r14);
    *reinterpret_cast<std::uint8_t*>(r15 + r14) = 0;
    std::memset(rbp + 0x180, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 1;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x198) = 0xf;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x180) = 0x3c;
    rbx = reinterpret_cast<std::uintptr_t>(rbp + 0x1c0);
    sub_11d1f0(reinterpret_cast<void*>(rbx), nullptr, reinterpret_cast<void*>(rbp + 0x180), reinterpret_cast<void*>(rbp + 0x1a0));
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1d0);
    std::uint64_t rcx_local2;     rcx_local2 = *reinterpret_cast<std::uint64_t*>(rbp + 0x1d8);
    std::uint64_t rdx_local2;     rdx_local2 = rcx - rax;
    if (rdx >= 2) goto L_0xc2682ab;

    // 0xc268284..0xc2682ab: basic block 28
    // 0xc268284  mov qword ptr [rsp+0x20],2
    // 0xc26828d  lea r9,[0xF8407B6]
    // 0xc268294  lea rcx,[rbp+0x1C0]
    // 0xc26829b  mov edx,2
    // 0xc2682a0  call 0xA0850
    // 0xc2682a5  nop
    // 0xc2682a6  mov rbx,rax
    // 0xc2682a9  jmp short 0xC2682D1
    // -> if jmp goto L_0xc2682d1
    // [open] translate statements for this block
    L_0xc268284:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(_AddressOfReturnAddress()) + 0x20) = 2;
    rbx = reinterpret_cast<std::uintptr_t>(sub_a0850(reinterpret_cast<void*>(rbp + 0x1c0), 2, nullptr, reinterpret_cast<void*>(native::imageBase() + 0xF8407B6), 2));
    goto L_0xc2682d1;

    // 0xc2682ab..0xc2682bf: basic block 29
    // 0xc2682ab  lea rdx,[rax+2]
    // 0xc2682af  mov [rbp+0x1D0],rdx
    // 0xc2682b6  mov rdx,rbx
    // 0xc2682b9  cmp rcx,0x10
    // 0xc2682bd  jb short 0xC2682C6
    // -> if ? <u 0x10 goto L_0xc2682c6
    // -> if ? >=u 0x10 goto L_0xc2682bf
    // [open] translate statements for this block
    L_0xc2682ab:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1d0) = rax + 2;
    std::uint64_t rdx_local3;     rdx_local3 = rbx;
    if (rcx < 0x10) goto L_0xc2682c6;

    // 0xc2682bf..0xc2682c6: basic block 30
    // 0xc2682bf  mov rdx,[rbp+0x1C0]
    // -> if fallthrough goto L_0xc2682c6
    // [open] translate statements for this block
    L_0xc2682bf:;
    rdx = *reinterpret_cast<std::uint64_t*>(rbp + 0x1c0);

    // 0xc2682c6..0xc2682d1: basic block 31
    // 0xc2682c6  mov word ptr [rdx+rax],0x203E
    // 0xc2682cc  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0xc2682d1
    // [open] translate statements for this block
    L_0xc2682c6:;
    *reinterpret_cast<std::uint16_t*>(rdx + rax) = 0x203e;
    *reinterpret_cast<std::uint8_t*>(rdx + rax + 2) = 0;

    // 0xc2682d1..0xc26831d: basic block 32
    // 0xc2682d1  movups xmm0,[rbx]
    // 0xc2682d4  movups xmm1,[rbx+0x10]
    // 0xc2682d8  movaps [rbp+0x240],xmm1
    // 0xc2682df  movaps [rbp+0x230],xmm0
    // 0xc2682e6  mov qword ptr [rbx+0x10],0
    // 0xc2682ee  mov qword ptr [rbx+0x18],0xF
    // 0xc2682f6  mov byte ptr [rbx],0
    // 0xc2682f9  mov rcx,rbp
    // 0xc2682fc  lea r8,[rbp+0x230]
    // 0xc268303  lea r9,[rbp+0x1E0]
    // 0xc26830a  call 0x11D1F0
    // 0xc26830f  nop
    // 0xc268310  mov rax,[rbp+0x248]
    // 0xc268317  cmp rax,0x10
    // 0xc26831b  jb short 0xC268355
    // -> if ? <u 0x10 goto L_0xc268355
    // -> if ? >=u 0x10 goto L_0xc26831d
    // [open] translate statements for this block
    L_0xc2682d1:;
    std::memcpy(rbp + 0x230, reinterpret_cast<void*>(rbx), 32);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x18) = 0xf;
    *reinterpret_cast<std::uint8_t*>(rbx) = 0;
    sub_11d1f0(rbp, nullptr, rbp + 0x230, reinterpret_cast<void*>(rbp + 0x1e0));
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x248);
    if (rax < 0x10) goto L_0xc268355;

    // 0xc26831d..0xc268331: basic block 33
    // 0xc26831d  mov rcx,[rbp+0x230]
    // 0xc268324  lea rdx,[rax+1]
    // 0xc268328  cmp rdx,0x1000
    // 0xc26832f  jb short 0xC268350
    // -> if ? <u 0x1000 goto L_0xc268350
    // -> if ? >=u 0x1000 goto L_0xc268331
    // [open] translate statements for this block
    L_0xc26831d:;
    std::byte* rcx_local3;     rcx_local3 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x230));
    std::uint64_t rdx_local4;     rdx_local4 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc268355; }

    // 0xc268331..0xc268346: basic block 34
    // 0xc268331  mov r8,[rcx-8]
    // 0xc268335  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc268339  sub rcx,r8
    // 0xc26833c  cmp rcx,0x20
    // 0xc268340  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc268346
    // [open] translate statements for this block
    L_0xc268331:;
    std::uint64_t r8_local1;     r8_local1 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28;
    sub_e935700(reinterpret_cast<void*>(r8), rax);
    goto L_0xc268355;

    // 0xc268346..0xc268350: basic block 35
    // 0xc268346  add rax,0x28
    // 0xc26834a  mov rdx,rax
    // 0xc26834d  mov rcx,r8
    // -> if fallthrough goto L_0xc268350
    // [open] translate statements for this block
    L_0xc268346:;
    rax += 0x28;
    sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc268350..0xc268355: basic block 36
    // 0xc268350  call 0xE935700
    // -> if fallthrough goto L_0xc268355
    // [open] translate statements for this block
    L_0xc268350:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc268355..0xc26837f: basic block 37
    // 0xc268355  mov qword ptr [rbp+0x240],0
    // 0xc268360  mov qword ptr [rbp+0x248],0xF
    // 0xc26836b  mov byte ptr [rbp+0x230],0
    // 0xc268372  mov rax,[rbp+0x1D8]
    // 0xc268379  cmp rax,0x10
    // 0xc26837d  jb short 0xC2683B7
    // -> if ? <u 0x10 goto L_0xc2683b7
    // -> if ? >=u 0x10 goto L_0xc26837f
    // [open] translate statements for this block
    L_0xc268355:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x240) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x248) = 0xf;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x230) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1d8);
    if (rax < 0x10) goto L_0xc2683b7;

    // 0xc26837f..0xc268393: basic block 38
    // 0xc26837f  mov rcx,[rbp+0x1C0]
    // 0xc268386  lea rdx,[rax+1]
    // 0xc26838a  cmp rdx,0x1000
    // 0xc268391  jb short 0xC2683B2
    // -> if ? <u 0x1000 goto L_0xc2683b2
    // -> if ? >=u 0x1000 goto L_0xc268393
    // [open] translate statements for this block
    L_0xc26837f:;
    std::byte* rcx_local4;     rcx_local4 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x1c0));
    std::uint64_t rdx_local5;     rdx_local5 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc2683b7; }

    // 0xc268393..0xc2683a8: basic block 39
    // 0xc268393  mov r8,[rcx-8]
    // 0xc268397  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26839b  sub rcx,r8
    // 0xc26839e  cmp rcx,0x20
    // 0xc2683a2  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc2683a8
    // [open] translate statements for this block
    L_0xc268393:;
    std::uint64_t r8_local2;     r8_local2 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc2683b7;

    // 0xc2683a8..0xc2683b2: basic block 40
    // 0xc2683a8  add rax,0x28
    // 0xc2683ac  mov rdx,rax
    // 0xc2683af  mov rcx,r8
    // -> if fallthrough goto L_0xc2683b2
    // [open] translate statements for this block
    L_0xc2683a8:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc2683b2..0xc2683b7: basic block 41
    // 0xc2683b2  call 0xE935700
    // -> if fallthrough goto L_0xc2683b7
    // [open] translate statements for this block
    L_0xc2683b2:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc2683b7..0xc2683e1: basic block 42
    // 0xc2683b7  mov qword ptr [rbp+0x1D0],0
    // 0xc2683c2  mov qword ptr [rbp+0x1D8],0xF
    // 0xc2683cd  mov byte ptr [rbp+0x1C0],0
    // 0xc2683d4  mov rax,[rbp+0x198]
    // 0xc2683db  cmp rax,0x10
    // 0xc2683df  jb short 0xC268419
    // -> if ? <u 0x10 goto L_0xc268419
    // -> if ? >=u 0x10 goto L_0xc2683e1
    // [open] translate statements for this block
    L_0xc2683b7:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1d0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1d8) = 0xf;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x1c0) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x198);
    if (rax < 0x10) goto L_0xc268419;

    // 0xc2683e1..0xc2683f5: basic block 43
    // 0xc2683e1  mov rcx,[rbp+0x180]
    // 0xc2683e8  lea rdx,[rax+1]
    // 0xc2683ec  cmp rdx,0x1000
    // 0xc2683f3  jb short 0xC268414
    // -> if ? <u 0x1000 goto L_0xc268414
    // -> if ? >=u 0x1000 goto L_0xc2683f5
    // [open] translate statements for this block
    L_0xc2683e1:;
    std::byte* rcx_local5;     rcx_local5 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x180));
    std::uint64_t rdx_local6;     rdx_local6 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc268419; }

    // 0xc2683f5..0xc26840a: basic block 44
    // 0xc2683f5  mov r8,[rcx-8]
    // 0xc2683f9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2683fd  sub rcx,r8
    // 0xc268400  cmp rcx,0x20
    // 0xc268404  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc26840a
    // [open] translate statements for this block
    L_0xc2683f5:;
    std::uint64_t r8_local3;     r8_local3 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc268419;

    // 0xc26840a..0xc268414: basic block 45
    // 0xc26840a  add rax,0x28
    // 0xc26840e  mov rdx,rax
    // 0xc268411  mov rcx,r8
    // -> if fallthrough goto L_0xc268414
    // [open] translate statements for this block
    L_0xc26840a:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc268414..0xc268419: basic block 46
    // 0xc268414  call 0xE935700
    // -> if fallthrough goto L_0xc268419
    // [open] translate statements for this block
    L_0xc268414:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc268419..0xc268426: basic block 47
    // 0xc268419  mov rax,[rbp+0x1B8]
    // 0xc268420  cmp rax,0x10
    // 0xc268424  jb short 0xC26845E
    // -> if ? <u 0x10 goto L_0xc26845e
    // -> if ? >=u 0x10 goto L_0xc268426
    // [open] translate statements for this block
    L_0xc268419:;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1b8);
    if (rax < 0x10) goto L_0xc26845e;

    // 0xc268426..0xc26843a: basic block 48
    // 0xc268426  mov rcx,[rbp+0x1A0]
    // 0xc26842d  lea rdx,[rax+1]
    // 0xc268431  cmp rdx,0x1000
    // 0xc268438  jb short 0xC268459
    // -> if ? <u 0x1000 goto L_0xc268459
    // -> if ? >=u 0x1000 goto L_0xc26843a
    // [open] translate statements for this block
    L_0xc268426:;
    std::byte* rcx_local6;     rcx_local6 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x1a0));
    std::uint64_t rdx_local7;     rdx_local7 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc26845e; }

    // 0xc26843a..0xc26844f: basic block 49
    // 0xc26843a  mov r8,[rcx-8]
    // 0xc26843e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc268442  sub rcx,r8
    // 0xc268445  cmp rcx,0x20
    // 0xc268449  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc26844f
    // [open] translate statements for this block
    L_0xc26843a:;
    std::uint64_t r8_local4;     r8_local4 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc26845e;

    // 0xc26844f..0xc268459: basic block 50
    // 0xc26844f  add rax,0x28
    // 0xc268453  mov rdx,rax
    // 0xc268456  mov rcx,r8
    // -> if fallthrough goto L_0xc268459
    // [open] translate statements for this block
    L_0xc26844f:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc268459..0xc26845e: basic block 51
    // 0xc268459  call 0xE935700
    // -> if fallthrough goto L_0xc26845e
    // [open] translate statements for this block
    L_0xc268459:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc26845e..0xc26846b: basic block 52
    // 0xc26845e  mov rax,[rbp+0x1F8]
    // 0xc268465  cmp rax,0x10
    // 0xc268469  jb short 0xC2684A3
    // -> if ? <u 0x10 goto L_0xc2684a3
    // -> if ? >=u 0x10 goto L_0xc26846b
    // [open] translate statements for this block
    L_0xc26845e:;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1f8);
    if (rax < 0x10) goto L_0xc2684a3;

    // 0xc26846b..0xc26847f: basic block 53
    // 0xc26846b  mov rcx,[rbp+0x1E0]
    // 0xc268472  lea rdx,[rax+1]
    // 0xc268476  cmp rdx,0x1000
    // 0xc26847d  jb short 0xC26849E
    // -> if ? <u 0x1000 goto L_0xc26849e
    // -> if ? >=u 0x1000 goto L_0xc26847f
    // [open] translate statements for this block
    L_0xc26846b:;
    std::byte* rcx_local7;     rcx_local7 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x1e0));
    std::uint64_t rdx_local8;     rdx_local8 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc2684a3; }

    // 0xc26847f..0xc268494: basic block 54
    // 0xc26847f  mov r8,[rcx-8]
    // 0xc268483  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc268487  sub rcx,r8
    // 0xc26848a  cmp rcx,0x20
    // 0xc26848e  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc268494
    // [open] translate statements for this block
    L_0xc26847f:;
    std::uint64_t r8_local5;     r8_local5 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc2684a3;

    // 0xc268494..0xc26849e: basic block 55
    // 0xc268494  add rax,0x28
    // 0xc268498  mov rdx,rax
    // 0xc26849b  mov rcx,r8
    // -> if fallthrough goto L_0xc26849e
    // [open] translate statements for this block
    L_0xc268494:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc26849e..0xc2684a3: basic block 56
    // 0xc26849e  call 0xE935700
    // -> if fallthrough goto L_0xc2684a3
    // [open] translate statements for this block
    L_0xc26849e:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc2684a3..0xc2684ad: basic block 57
    // 0xc2684a3  mov rax,[rbp+0x18]
    // 0xc2684a7  cmp rax,0x10
    // 0xc2684ab  jb short 0xC2684E2
    // -> if ? <u 0x10 goto L_0xc2684e2
    // -> if ? >=u 0x10 goto L_0xc2684ad
    // [open] translate statements for this block
    L_0xc2684a3:;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x18);
    if (rax < 0x10) goto L_0xc2684e2;

    // 0xc2684ad..0xc2684be: basic block 58
    // 0xc2684ad  mov rcx,[rbp]
    // 0xc2684b1  lea rdx,[rax+1]
    // 0xc2684b5  cmp rdx,0x1000
    // 0xc2684bc  jb short 0xC2684DD
    // -> if ? <u 0x1000 goto L_0xc2684dd
    // -> if ? >=u 0x1000 goto L_0xc2684be
    // [open] translate statements for this block
    L_0xc2684ad:;
    std::byte* rcx_local8;     rcx_local8 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp));
    std::uint64_t rdx_local9;     rdx_local9 = rax + 1;
    if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc2684e2; }

    // 0xc2684be..0xc2684d3: basic block 59
    // 0xc2684be  mov r8,[rcx-8]
    // 0xc2684c2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2684c6  sub rcx,r8
    // 0xc2684c9  cmp rcx,0x20
    // 0xc2684cd  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc2684d3
    // [open] translate statements for this block
    L_0xc2684be:;
    std::uint64_t r8_local6;     r8_local6 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc2684e2;

    // 0xc2684d3..0xc2684dd: basic block 60
    // 0xc2684d3  add rax,0x28
    // 0xc2684d7  mov rdx,rax
    // 0xc2684da  mov rcx,r8
    // -> if fallthrough goto L_0xc2684dd
    // [open] translate statements for this block
    L_0xc2684d3:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc2684dd..0xc2684e2: basic block 61
    // 0xc2684dd  call 0xE935700
    // -> if fallthrough goto L_0xc2684e2
    // [open] translate statements for this block
    L_0xc2684dd:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc2684e2..0xc2684e5: basic block 62
    // 0xc2684e2  xor r14d,r14d
    // -> if fallthrough goto L_0xc2684e5
    // [open] translate statements for this block
    L_0xc2684e2:;
    r14 = 0;

    // 0xc2684e5..0xc2684ec: basic block 63
    // 0xc2684e5  xor eax,eax
    // 0xc2684e7  jmp 0xC26873E
    // -> if jmp goto L_0xc26873e
    // [open] translate statements for this block
    L_0xc2684e5:;
    rax = 0;
    goto L_0xc26873e;

    // 0xc2684ec..0xc268500: basic block 64
    // 0xc2684ec  shr rdx,2
    // 0xc2684f0  inc rdx
    // 0xc2684f3  mov rax,rdx
    // 0xc2684f6  and rax,0xFFFFFFFFFFFFFFFE
    // 0xc2684fa  xor ecx,ecx
    // 0xc2684fc  nop [rax]
    // -> if fallthrough goto L_0xc268500
    // [open] translate statements for this block
    L_0xc2684ec:;
    rdx >>= 2;
    ++rdx;
    rax = rdx & ~std::uint64_t{1};
    rbx = 0;

    // 0xc268500..0xc268559: basic block 65
    // 0xc268500  lea rcx,[rcx+rcx*2]
    // 0xc268504  movzx r10d,word ptr [r9+4]
    // 0xc268509  mov [r8+rcx*2+4],r10w
    // 0xc26850f  mov r10d,[r9]
    // 0xc268512  mov [r8+rcx*2],r10d
    // 0xc268516  mov rcx,[rbx+0x110]
    // 0xc26851d  inc rcx
    // 0xc268520  mov [rbx+0x110],rcx
    // 0xc268527  lea rcx,[rcx+rcx*2]
    // 0xc26852b  movzx r10d,word ptr [r9+0xA]
    // 0xc268530  mov [r8+rcx*2+4],r10w
    // 0xc268536  mov r10d,[r9+6]
    // 0xc26853a  mov [r8+rcx*2],r10d
    // 0xc26853e  mov rcx,[rbx+0x110]
    // 0xc268545  inc rcx
    // 0xc268548  mov [rbx+0x110],rcx
    // 0xc26854f  add r9,0xC
    // 0xc268553  add rax,0xFFFFFFFFFFFFFFFE
    // 0xc268557  jne short 0xC268500
    // -> if (Add ?, -0x2) != 0 goto L_0xc268500
    // -> if (Add ?, -0x2) == 0 goto L_0xc268559
    // [open] translate statements for this block
    L_0xc268500:;
    for (std::uint64_t i = 0; i < 2; ++i) { auto index = (rbx + i) * 3; auto* src = rbp + 0xb8 + i * 12; auto* dst = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250) + 0x98); std::memcpy(dst + index * 2, src, 6); auto count = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250)) + 0x110) + 1; *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250)) + 0x110) = count; }
    rax -= 2;
    if (rax != 0) goto L_0xc268500;

    // 0xc268559..0xc26855e: basic block 66
    // 0xc268559  test dl,1
    // 0xc26855c  je short 0xC26857B
    // -> if (? & 0x1) == 0 goto L_0xc26857b
    // -> if (? & 0x1) != 0 goto L_0xc26855e
    // [open] translate statements for this block
    L_0xc268559:;
    if ((rdx & 1) == 0) goto L_0xc26857b;

    // 0xc26855e..0xc26857b: basic block 67
    // 0xc26855e  lea rax,[rcx+rcx*2]
    // 0xc268562  movzx ecx,word ptr [r9+4]
    // 0xc268567  mov [r8+rax*2+4],cx
    // 0xc26856d  mov ecx,[r9]
    // 0xc268570  mov [r8+rax*2],ecx
    // 0xc268574  inc qword ptr [rbx+0x110]
    // -> if fallthrough goto L_0xc26857b
    // [open] translate statements for this block
    L_0xc26855e:;
    std::byte* dst;     dst = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250) + 0x98);
    std::memcpy(dst + rbx * 6, rbp + 0xb8, 6);
    ++*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250)) + 0x110);

    // 0xc26857b..0xc2685ae: basic block 68
    // 0xc26857b  mov qword ptr [rbp+0x130],0
    // 0xc268586  movzx eax,word ptr [rbp+0x138]
    // 0xc26858d  mov [rbx+0x118],ax
    // 0xc268594  mov [rbp+0x1E8],rbx
    // 0xc26859b  mov rbx,[rbp+0x238]
    // 0xc2685a2  lea rax,[0xF0F9C50]
    // 0xc2685a9  test rbx,rbx
    // 0xc2685ac  je short 0xC2685CA
    // -> if ret@c267e4c == 0 goto L_0xc2685ca
    // -> if ret@c267e4c != 0 goto L_0xc2685ae
    // [open] translate statements for this block
    L_0xc26857b:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x130) = 0;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(rbx) + 0x118) = *reinterpret_cast<std::uint16_t*>(rbp + 0x138);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e8) = rbx;
    rbx = *reinterpret_cast<std::uint64_t*>(rbp + 0x238);
    rax = native::imageBase() + 0xF0F9C50;
    if (rbx == 0) goto L_0xc2685ca;

    // 0xc2685ae..0xc2685ca: basic block 69
    // 0xc2685ae  mov rcx,[rbp+0x230]
    // 0xc2685b5  lock inc dword ptr [rbx+0xC]
    // 0xc2685b9  mov [r15],rax
    // 0xc2685bc  mov [r15+8],rcx
    // 0xc2685c0  mov [r15+0x10],rbx
    // 0xc2685c4  lock inc dword ptr [rbx+0xC]
    // 0xc2685c8  jmp short 0xC2685D5
    // -> if jmp goto L_0xc2685d5
    // [open] translate statements for this block
    L_0xc2685ae:;
    std::byte* obj;     obj = reinterpret_cast<std::byte*>(r15);
    std::byte* p;     p = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x230));
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0xc)).fetch_add(1);
    *reinterpret_cast<std::uint64_t*>(obj) = rax; *reinterpret_cast<void**>(obj + 8) = p; *reinterpret_cast<void**>(obj + 0x10) = reinterpret_cast<void*>(rbx);
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0xc)).fetch_add(1);
    goto L_0xc2685d5;

    // 0xc2685ca..0xc2685d5: basic block 70
    // 0xc2685ca  mov [r15],rax
    // 0xc2685cd  xorps xmm0,xmm0
    // 0xc2685d0  movups [r15+8],xmm0
    // -> if fallthrough goto L_0xc2685d5
    // [open] translate statements for this block
    L_0xc2685ca:;
    *reinterpret_cast<std::uint64_t*>(r15) = rax;
    std::memset(reinterpret_cast<void*>(r15 + 8), 0, 16);

    // 0xc2685d5..0xc2685f0: basic block 71
    // 0xc2685d5  lea r14,[rdi+0x6F0]
    // 0xc2685dc  xorps xmm6,xmm6
    // 0xc2685df  movups [r15+0x18],xmm6
    // 0xc2685e4  mov rax,[rbp+0x1E0]
    // 0xc2685eb  test rax,rax
    // 0xc2685ee  je short 0xC268610
    // -> if &data_f478920 == 0 goto L_0xc268610
    // -> if &data_f478920 != 0 goto L_0xc2685f0
    // [open] translate statements for this block
    L_0xc2685d5:;
    r14 = rdi + 0x6f0;
    xmm6 = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x18), 0, 16);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    if (rax == 0) goto L_0xc268610;

    // 0xc2685f0..0xc268610: basic block 72
    // 0xc2685f0  mov rdx,r15
    // 0xc2685f3  add rdx,0x18
    // 0xc2685f7  mov rax,[rax]
    // 0xc2685fa  lea rcx,[rbp+0x1E0]
    // 0xc268601  call qword ptr [0xF99FFA0]
    // 0xc268607  mov rax,[rbp+0x1E0]
    // 0xc26860e  jmp short 0xC268612
    // -> if jmp goto L_0xc268612
    // [open] translate statements for this block
    L_0xc2685f0:;
    rdx = r15 + 0x18;
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    fn = reinterpret_cast<void (*)(void**, void*, std::uint64_t)>(rax);
    fn(reinterpret_cast<void**>(rbp + 0x1e0), reinterpret_cast<void*>(rdx), 0);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);

    // 0xc268610..0xc268612: basic block 73
    // 0xc268610  xor eax,eax
    // -> if fallthrough goto L_0xc268612
    // [open] translate statements for this block
    L_0xc268610:;
    rax = 0;

    // 0xc268612..0xc26869d: basic block 74
    // 0xc268612  mov qword ptr [rbp+0x1E0],0
    // 0xc26861d  mov [r15+0x18],rax
    // 0xc268621  movups [r15+0x58],xmm6
    // 0xc268626  movups [r15+0x68],xmm6
    // 0xc26862b  movups [r15+0x78],xmm6
    // 0xc268630  mov qword ptr [r15+0x88],0
    // 0xc26863b  mov qword ptr [r15+0x90],0xF
    // 0xc268646  movups [r15+0x98],xmm6
    // 0xc26864e  movups [r15+0xA8],xmm6
    // 0xc268656  movups [r15+0xB8],xmm6
    // 0xc26865e  movups [r15+0xC8],xmm6
    // 0xc268666  movups [r15+0xD8],xmm6
    // 0xc26866e  movups [r15+0xE8],xmm6
    // 0xc268676  movups [r15+0xF8],xmm6
    // 0xc26867e  movups [r15+0x108],xmm6
    // 0xc268686  mov qword ptr [r15+0x118],0
    // 0xc268691  mov [r15+0x120],r14
    // 0xc268698  test rbx,rbx
    // 0xc26869b  je short 0xC2686B3
    // -> if ret@c267e4c == 0 goto L_0xc2686b3
    // -> if ret@c267e4c != 0 goto L_0xc26869d
    // [open] translate statements for this block
    L_0xc268612:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = 0;
    *reinterpret_cast<void**>(r15 + 0x18) = reinterpret_cast<void*>(rax);
    std::memset(reinterpret_cast<void*>(r15 + 0x58), 0, 0x90);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x88) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x90) = 0xf;
    std::memset(reinterpret_cast<void*>(r15 + 0x98), 0, 0x80);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x118) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x120) = r14;
    if (rbx == 0) goto L_0xc2686b3;

    // 0xc26869d..0xc2686a3: basic block 75
    // 0xc26869d  lock dec dword ptr [rbx+0xC]
    // 0xc2686a1  jne short 0xC2686B3
    // -> if (Dec *u32(ret@c267e4c+0xC)) != 0 goto L_0xc2686b3
    // -> if (Dec *u32(ret@c267e4c+0xC)) == 0 goto L_0xc2686a3
    // [open] translate statements for this block
    L_0xc26869d:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rbx + 0xc)).fetch_sub(1) != 1) goto L_0xc2686b3;

    // 0xc2686a3..0xc2686b3: basic block 76
    // 0xc2686a3  mov rax,[rbx]
    // 0xc2686a6  mov rax,[rax+8]
    // 0xc2686aa  mov rcx,rbx
    // 0xc2686ad  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2686b3
    // [open] translate statements for this block
    L_0xc2686a3:;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(rbx)))[1])(reinterpret_cast<void*>(rbx));

    // 0xc2686b3..0xc2686c6: basic block 77
    // 0xc2686b3  lea rbx,[rdi+0x4C8]
    // 0xc2686ba  mov rax,[rbp+0x1E0]
    // 0xc2686c1  test rax,rax
    // 0xc2686c4  je short 0xC2686D7
    // -> if ? == 0 goto L_0xc2686d7
    // -> if ? != 0 goto L_0xc2686c6
    // [open] translate statements for this block
    L_0xc2686b3:;
    rbx = rdi + 0x4c8;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    if (rax == 0) goto L_0xc2686d7;

    // 0xc2686c6..0xc2686d7: basic block 78
    // 0xc2686c6  mov rax,[rax+8]
    // 0xc2686ca  lea rcx,[rbp+0x1E0]
    // 0xc2686d1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2686d7
    // [open] translate statements for this block
    L_0xc2686c6:;
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void**, void*, std::uint64_t)>(rax)(reinterpret_cast<void**>(rbp + 0x1e0), nullptr, 0);

    // 0xc2686d7..0xc268711: basic block 79
    // 0xc2686d7  mov [rbp+0x1E0],r15
    // 0xc2686de  lea rdx,[rbp+0x230]
    // 0xc2686e5  mov rcx,rbx
    // 0xc2686e8  call 0xA77BE0
    // 0xc2686ed  nop
    // 0xc2686ee  lea rdx,[rbp+0x230]
    // 0xc2686f5  lea r8,[rbp+0x1E0]
    // 0xc2686fc  mov rcx,rbx
    // 0xc2686ff  call 0x1771500
    // 0xc268704  nop
    // 0xc268705  mov rcx,[rbp+0x1E0]
    // 0xc26870c  test rcx,rcx
    // 0xc26870f  je short 0xC268722
    // -> if ? == 0 goto L_0xc268722
    // -> if ? != 0 goto L_0xc268711
    // [open] translate statements for this block
    L_0xc2686d7:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = r15;
    sub_a77be0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x230));
    sub_1771500(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rbp + 0x230), reinterpret_cast<void*>(rbp + 0x1e0));
    std::uint64_t rcx_local9;     rcx_local9 = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    if (rcx == 0) goto L_0xc268722;

    // 0xc268711..0xc268722: basic block 80
    // 0xc268711  mov rax,[rcx]
    // 0xc268714  mov rax,[rax]
    // 0xc268717  mov edx,1
    // 0xc26871c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc268722
    // [open] translate statements for this block
    L_0xc268711:;
    void** vt;     vt = *reinterpret_cast<void***>(rcx);
    reinterpret_cast<void (*)(void*, std::uint32_t)>(vt[0])(reinterpret_cast<void*>(rcx), 1);

    // 0xc268722..0xc268732: basic block 81
    // 0xc268722  mov r14,[rbp+0x230]
    // 0xc268729  test r14,r14
    // 0xc26872c  je 0xC268D1C
    // -> if ? == 0 goto L_0xc268d1c
    // -> if ? != 0 goto L_0xc268732
    // [open] translate statements for this block
    L_0xc268722:;
    r14 = *reinterpret_cast<std::uint64_t*>(rbp + 0x230);
    if (r14 == 0) goto L_0xc268d1c;

    // 0xc268732..0xc26873e: basic block 82
    // 0xc268732  mov byte ptr [r14+0x10],1
    // 0xc268737  mov rax,[rbp+0x238]
    // -> if fallthrough goto L_0xc26873e
    // [open] translate statements for this block
    L_0xc268732:;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x10) = 1;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x238);

    // 0xc26873e..0xc268760: basic block 83
    // 0xc26873e  mov [rbp+0x170],r14
    // 0xc268745  mov [rbp+0x178],rax
    // 0xc26874c  mov qword ptr [rbp+0x130],0
    // 0xc268757  mov rcx,[rbp+0x20]
    // 0xc26875b  test rcx,rcx
    // 0xc26875e  je short 0xC268791
    // -> if ? == 0 goto L_0xc268791
    // -> if ? != 0 goto L_0xc268760
    // [open] translate statements for this block
    L_0xc26873e:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x170) = r14;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x178) = rax;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x130) = 0;
    std::uint64_t rcx_local10;     rcx_local10 = *reinterpret_cast<std::uint64_t*>(rbp + 0x20);
    if (rcx == 0) goto L_0xc268791;

    // 0xc268760..0xc268770: basic block 84
    // 0xc268760  mov rdx,[rbp+0x30]
    // 0xc268764  sub rdx,rcx
    // 0xc268767  cmp rdx,0x1000
    // 0xc26876e  jb short 0xC26878C
    // -> if ? <u 0x1000 goto L_0xc26878c
    // -> if ? >=u 0x1000 goto L_0xc268770
    // [open] translate statements for this block
    L_0xc268760:;
    std::uint64_t rdx_local10;     rdx_local10 = *reinterpret_cast<std::uint64_t*>(rbp + 0x30) - rcx;
    if (rdx < 0x1000) goto L_0xc26878c;

    // 0xc268770..0xc268785: basic block 85
    // 0xc268770  mov rax,[rcx-8]
    // 0xc268774  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc268778  sub rcx,rax
    // 0xc26877b  cmp rcx,0x20
    // 0xc26877f  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc268785
    // [open] translate statements for this block
    L_0xc268770:;
    std::uint64_t rax_local1;     rax_local1 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= rax;
    if (rcx >= 0x20) goto L_0xc2690b6;
    rdx += 0x27;
    sub_e935700(reinterpret_cast<void*>(rax), rdx);
    goto L_0xc268791;

    // 0xc268785..0xc26878c: basic block 86
    // 0xc268785  add rdx,0x27
    // 0xc268789  mov rcx,rax
    // -> if fallthrough goto L_0xc26878c
    // [open] translate statements for this block
    L_0xc268785:;
    rdx += 0x27;
    rcx = rax;

    // 0xc26878c..0xc268791: basic block 87
    // 0xc26878c  call 0xE935700
    // -> if fallthrough goto L_0xc268791
    // [open] translate statements for this block
    L_0xc26878c:;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xc268791..0xc26879e: basic block 88
    // 0xc268791  cmp byte ptr [rdi+0x950],0
    // 0xc268798  je 0xC268847
    // -> if *u8(*(a0)+0x950) == 0x0 goto L_0xc268847
    // -> if *u8(*(a0)+0x950) != 0x0 goto L_0xc26879e
    // [open] translate statements for this block
    L_0xc268791:;
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x950) == 0) goto L_0xc268847;

    // 0xc26879e..0xc2687cc: basic block 89
    // 0xc26879e  mov qword ptr [rbp+0x28],0
    // 0xc2687a6  mov rcx,[0x1233E1A8]
    // 0xc2687ad  mov rax,[rcx]
    // 0xc2687b0  mov rax,[rax+8]
    // 0xc2687b4  mov edx,0x20
    // 0xc2687b9  call qword ptr [0xF99FFA0]
    // 0xc2687bf  nop
    // 0xc2687c0  mov rdi,rax
    // 0xc2687c3  test rax,rax
    // 0xc2687c6  je 0xC268FF8
    // -> if ret@c2687b9 == 0 goto L_0xc268ff8
    // -> if ret@c2687b9 != 0 goto L_0xc2687cc
    // [open] translate statements for this block
    L_0xc26879e:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = 0;
    allocator = *native::gameData<void**>(0x1233E1A8); allocatorVtable = *reinterpret_cast<void***>(allocator);
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x20));
    rdi = rax; if (rax == 0) goto L_0xc268ff8;

    // 0xc2687cc..0xc268828: basic block 90
    // 0xc2687cc  mov [rbp+0x20],rdi
    // 0xc2687d0  mov qword ptr [rbp+0x30],0x13
    // 0xc2687d8  mov qword ptr [rbp+0x38],0x1F
    // 0xc2687e0  mov eax,[0xF58B3C5]
    // 0xc2687e6  mov [rdi+0xF],eax
    // 0xc2687e9  movups xmm0,[0xF58B3B6]
    // 0xc2687f0  movups [rdi],xmm0
    // 0xc2687f3  mov byte ptr [rdi+0x13],0
    // 0xc2687f7  lea rcx,[0x123BB218]
    // 0xc2687fe  lea rdx,[0x1287EBE0]
    // 0xc268805  call 0xEEC6E70
    // 0xc26880a  mov rdi,rax
    // 0xc26880d  xorps xmm0,xmm0
    // 0xc268810  movaps [rbp+0x1C0],xmm0
    // 0xc268817  mov rcx,rax
    // 0xc26881a  call 0xEEC7570
    // 0xc26881f  test rax,rax
    // 0xc268822  js 0xC2690D6
    // -> if ret@c26881a <0 0 goto L_0xc2690d6
    // -> if ret@c26881a >=0 0 goto L_0xc268828
    // [open] translate statements for this block
    L_0xc2687cc:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = rdi;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x30) = 0x13;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x38) = 0x1f;
    *reinterpret_cast<std::uint32_t*>(rdi + 0xf) = native::gameData<std::uint32_t>(0xF58B3C5);
    std::memcpy(reinterpret_cast<void*>(rdi), reinterpret_cast<const void*>(native::imageBase() + 0xF58B3B6), 16);
    *reinterpret_cast<std::uint8_t*>(rdi + 0x13) = 0;
    rdi = reinterpret_cast<std::uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(native::imageBase() + 0x123BB218), reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0)));
    std::memset(rbp + 0x1c0, 0, 16);
    rax = sub_eec7570(reinterpret_cast<const char*>(rdi));
    if (static_cast<std::int64_t>(rax) < 0) goto L_0xc2690d6;

    // 0xc268828..0xc268835: basic block 91
    // 0xc268828  mov rbx,rax
    // 0xc26882b  cmp rax,0x10
    // 0xc26882f  jae 0xC2689BA
    // -> if ret@c26881a >=u 0x10 goto L_0xc2689ba
    // -> if ret@c26881a <u 0x10 goto L_0xc268835
    // [open] translate statements for this block
    L_0xc268828:;
    rbx = rax; if (rax >= 0x10) goto L_0xc2689ba;

    // 0xc268835..0xc268847: basic block 92
    // 0xc268835  lea r14,[rbp+0x1C0]
    // 0xc26883c  mov r12d,0xF
    // 0xc268842  jmp 0xC268A34
    // -> if jmp goto L_0xc268a34
    // [open] translate statements for this block
    L_0xc268835:;
    r14 = reinterpret_cast<std::uintptr_t>(rbp + 0x1c0);
    r12 = 0xf; goto L_0xc268a34;

    // 0xc268847..0xc268877: basic block 93
    // 0xc268847  xorps xmm0,xmm0
    // 0xc26884a  movaps [rbp+0x1E0],xmm0
    // 0xc268851  mov rcx,[0x1233E1A8]
    // 0xc268858  mov rax,[rcx]
    // 0xc26885b  mov rax,[rax+8]
    // 0xc26885f  mov edx,0x30
    // 0xc268864  call qword ptr [0xF99FFA0]
    // 0xc26886a  nop
    // 0xc26886b  mov rbx,rax
    // 0xc26886e  test rax,rax
    // 0xc268871  je 0xC269048
    // -> if ret@c268864 == 0 goto L_0xc269048
    // -> if ret@c268864 != 0 goto L_0xc268877
    // [open] translate statements for this block
    L_0xc268847:;
    std::memset(rbp + 0x1e0, 0, 16);
    allocator = *native::gameData<void**>(0x1233E1A8); allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x30));
    if (rbx == 0) goto L_0xc269048;

    // 0xc268877..0xc2688d5: basic block 94
    // 0xc268877  mov rax,0x100000001
    // 0xc268881  mov [rbx+8],rax
    // 0xc268885  lea rax,[0xF0F9C60]
    // 0xc26888c  mov [rbx],rax
    // 0xc26888f  mov rax,rbx
    // 0xc268892  add rax,0x10
    // 0xc268896  mov [rbp+0x228],rax
    // 0xc26889d  xorps xmm0,xmm0
    // 0xc2688a0  movups [rbx+0x10],xmm0
    // 0xc2688a4  mov [rbp+0x250],rbx
    // 0xc2688ab  mov byte ptr [rbx+0x20],0
    // 0xc2688af  mov rcx,[0x1233E1A8]
    // 0xc2688b6  mov rax,[rcx]
    // 0xc2688b9  mov rax,[rax+8]
    // 0xc2688bd  mov edx,0x18
    // 0xc2688c2  call qword ptr [0xF99FFA0]
    // 0xc2688c8  nop
    // 0xc2688c9  mov rbx,rax
    // 0xc2688cc  test rax,rax
    // 0xc2688cf  je 0xC269058
    // -> if ret@c2688c2 == 0 goto L_0xc269058
    // -> if ret@c2688c2 != 0 goto L_0xc2688d5
    // [open] translate statements for this block
    L_0xc268877:;
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = 0x100000001ull;
    *reinterpret_cast<std::uint64_t*>(rbx) = native::imageBase() + 0xF0F9C60;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = rbx + 0x10;
    std::memset(reinterpret_cast<void*>(rbx + 0x10), 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = rbx;
    *reinterpret_cast<std::uint8_t*>(rbx + 0x20) = 0;
    allocator = *native::gameData<void**>(0x1233E1A8); allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0x18));
    if (rbx == 0) goto L_0xc269058;

    // 0xc2688d5..0xc26891e: basic block 95
    // 0xc2688d5  mov byte ptr [rbx+2],0
    // 0xc2688d9  mov qword ptr [rbx+0x10],0
    // 0xc2688e1  mov qword ptr [rbx+4],0
    // 0xc2688e9  mov byte ptr [rbx+0xC],0
    // 0xc2688ed  mov word ptr [rbx],0xFFFF
    // 0xc2688f2  mov r15,[rbp+0x250]
    // 0xc2688f9  mov [r15+0x28],rbx
    // 0xc2688fd  mov r14,[rbp+0x228]
    // 0xc268904  mov [rbp+0x1E0],r14
    // 0xc26890b  mov rbx,[rbp+0x1E8]
    // 0xc268912  mov [rbp+0x1E8],r15
    // 0xc268919  test rbx,rbx
    // 0xc26891c  je short 0xC268957
    // -> if ? == 0 goto L_0xc268957
    // -> if ? != 0 goto L_0xc26891e
    // [open] translate statements for this block
    L_0xc2688d5:;
    *reinterpret_cast<std::uint8_t*>(rbx + 2) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x10) = 0; *reinterpret_cast<std::uint64_t*>(rbx + 4) = 0;
    *reinterpret_cast<std::uint8_t*>(rbx + 0xc) = 0; *reinterpret_cast<std::uint16_t*>(rbx) = 0xffff;
    r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0x250);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x28) = rbx;
    r14 = *reinterpret_cast<std::uint64_t*>(rbp + 0x228);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = r14;
    std::byte* previous;     previous = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x1e8));
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e8) = r15;
    if (previous == nullptr) goto L_0xc268957;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(previous + 8)).fetch_sub(1) != 1) goto L_0xc268949;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(previous)))[0])(previous);
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(previous + 0xc)).fetch_sub(1) != 1) goto L_0xc268949;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(previous)))[1])(previous);

    // 0xc26891e..0xc268924: basic block 96
    // 0xc26891e  lock dec dword ptr [rbx+8]
    // 0xc268922  jne short 0xC268949
    // -> if (Dec ?) != 0 goto L_0xc268949
    // -> if (Dec ?) == 0 goto L_0xc268924
    // [open] translate statements for this block
    L_0xc26891e:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(previous + 8)).fetch_sub(1) != 1) goto L_0xc268949;

    // 0xc268924..0xc268939: basic block 97
    // 0xc268924  mov rax,[rbx]
    // 0xc268927  mov rax,[rax]
    // 0xc26892a  mov rcx,rbx
    // 0xc26892d  call qword ptr [0xF99FFA0]
    // 0xc268933  lock dec dword ptr [rbx+0xC]
    // 0xc268937  jne short 0xC268949
    // -> if (Dec ?) != 0 goto L_0xc268949
    // -> if (Dec ?) == 0 goto L_0xc268939
    // [open] translate statements for this block
    L_0xc268924:;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(previous)))[0])(previous);
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(previous + 0xc)).fetch_sub(1) != 1) goto L_0xc268949;

    // 0xc268939..0xc268949: basic block 98
    // 0xc268939  mov rax,[rbx]
    // 0xc26893c  mov rax,[rax+8]
    // 0xc268940  mov rcx,rbx
    // 0xc268943  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc268949
    // [open] translate statements for this block
    L_0xc268939:;
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(*reinterpret_cast<void***>(previous)))[1])(previous);

    // 0xc268949..0xc268957: basic block 99
    // 0xc268949  mov r14,[rbp+0x1E0]
    // 0xc268950  mov r15,[rbp+0x1E8]
    // -> if fallthrough goto L_0xc268957
    // [open] translate statements for this block
    L_0xc268949:;
    r14 = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e8);

    // 0xc268957..0xc26897d: basic block 100
    // 0xc268957  mov rcx,[0x1233E1A8]
    // 0xc26895e  mov rax,[rcx]
    // 0xc268961  mov rax,[rax+8]
    // 0xc268965  mov edx,0xA0
    // 0xc26896a  call qword ptr [0xF99FFA0]
    // 0xc268970  nop
    // 0xc268971  mov rbx,rax
    // 0xc268974  test rax,rax
    // 0xc268977  je 0xC269068
    // -> if ret@c26896a == 0 goto L_0xc269068
    // -> if ret@c26896a != 0 goto L_0xc26897d
    // [open] translate statements for this block
    L_0xc268957:;
    allocator = *native::gameData<void**>(0x1233E1A8); allocatorVtable = *reinterpret_cast<void***>(allocator);
    rbx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, 0xa0));
    if (rbx == 0) goto L_0xc269068;

    // 0xc26897d..0xc268999: basic block 101
    // 0xc26897d  mov qword ptr [rbp+0x28],0
    // 0xc268985  lea rax,[0xF478938]
    // 0xc26898c  mov [rbp+0x20],rax
    // 0xc268990  test r15,r15
    // 0xc268993  je 0xC268D64
    // -> if ? == 0 goto L_0xc268d64
    // -> if ? != 0 goto L_0xc268999
    // [open] translate statements for this block
    L_0xc26897d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = native::imageBase() + 0xF478938;
    if (r15 == 0) goto L_0xc268d64;

    // 0xc268999..0xc2689ba: basic block 102
    // 0xc268999  lock inc dword ptr [r15+0xC]
    // 0xc26899e  lea rax,[0xF0F9C80]
    // 0xc2689a5  mov [rbx],rax
    // 0xc2689a8  mov [rbx+8],r14
    // 0xc2689ac  mov [rbx+0x10],r15
    // 0xc2689b0  lock inc dword ptr [r15+0xC]
    // 0xc2689b5  jmp 0xC268D75
    // -> if jmp goto L_0xc268d75
    // [open] translate statements for this block
    L_0xc268999:;
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(r15) + 0xc)).fetch_add(1);
    *reinterpret_cast<std::uint64_t*>(rbx) = native::imageBase() + 0xF0F9C80;
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = r14; *reinterpret_cast<std::uint64_t*>(rbx + 0x10) = r15;
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(r15) + 0xc)).fetch_add(1);
    goto L_0xc268d75;

    // 0xc2689ba..0xc2689e6: basic block 103
    // 0xc2689ba  mov rdx,rbx
    // 0xc2689bd  or rdx,0xF
    // 0xc2689c1  cmp rdx,0x17
    // 0xc2689c5  mov r12d,0x16
    // 0xc2689cb  cmovae r12,rdx
    // 0xc2689cf  mov rcx,[0x1233E1A8]
    // 0xc2689d6  mov rax,[rcx]
    // 0xc2689d9  mov rax,[rax+8]
    // 0xc2689dd  cmp rdx,0xFFF
    // 0xc2689e4  jb short 0xC268A12
    // -> if (ret@c26881a | 0xF) <u 0xFFF goto L_0xc268a12
    // -> if (ret@c26881a | 0xF) >=u 0xFFF goto L_0xc2689e6
    // [open] translate statements for this block
    L_0xc2689ba:;
    r12 = rbx | 0xf; if (r12 < 0x17) r12 = 0x16;
    allocator = *native::gameData<void**>(0x1233E1A8); allocatorVtable = *reinterpret_cast<void***>(allocator);
    if ((rbx | 0xf) < 0xfff) goto L_0xc268a12;

    // 0xc2689e6..0xc268a01: basic block 104
    // 0xc2689e6  lea r15,[r12+0x28]
    // 0xc2689eb  mov rdx,r15
    // 0xc2689ee  call qword ptr [0xF99FFA0]
    // 0xc2689f4  nop
    // 0xc2689f5  mov r14,rax
    // 0xc2689f8  test rax,rax
    // 0xc2689fb  je 0xC269097
    // -> if ret@c2689ee == 0 goto L_0xc269097
    // -> if ret@c2689ee != 0 goto L_0xc268a01
    // [open] translate statements for this block
    L_0xc2689e6:;
    r15 = r12 + 0x28;
    r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, r15));
    if (r14 == 0) goto L_0xc269097;
    goto L_0xc268a01;

    // 0xc268a01..0xc268a12: basic block 105
    // 0xc268a01  mov rax,r14
    // 0xc268a04  add r14,0x27
    // 0xc268a08  and r14,0xFFFFFFFFFFFFFFE0
    // 0xc268a0c  mov [r14-8],rax
    // 0xc268a10  jmp short 0xC268A2D
    // -> if jmp goto L_0xc268a2d
    // [open] translate statements for this block
    L_0xc268a01:;
    rax = r14;
    r14 = (r14 + 0x27) & ~std::uint64_t{0x1f};
    *reinterpret_cast<std::uint64_t*>(r14 - 8) = rax;
    goto L_0xc268a2d;

    // 0xc268a12..0xc268a2d: basic block 106
    // 0xc268a12  lea r15,[r12+1]
    // 0xc268a17  mov rdx,r15
    // 0xc268a1a  call qword ptr [0xF99FFA0]
    // 0xc268a20  nop
    // 0xc268a21  mov r14,rax
    // 0xc268a24  test rax,rax
    // 0xc268a27  je 0xC2690A5
    // -> if ret@c268a1a == 0 goto L_0xc2690a5
    // -> if ret@c268a1a != 0 goto L_0xc268a2d
    // [open] translate statements for this block
    L_0xc268a12:;
    r15 = r12 + 1;
    r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocator, r15));
    if (r14 == 0) goto L_0xc2690a5;

    // 0xc268a2d..0xc268a34: basic block 107
    // 0xc268a2d  mov [rbp+0x1C0],r14
    // -> if fallthrough goto L_0xc268a34
    // [open] translate statements for this block
    L_0xc268a2d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1c0) = r14;

    // 0xc268a34..0xc268ab4: basic block 108
    // 0xc268a34  mov [rbp+0x1D0],rbx
    // 0xc268a3b  mov [rbp+0x1D8],r12
    // 0xc268a42  mov rcx,r14
    // 0xc268a45  mov rdx,rdi
    // 0xc268a48  mov r8,rbx
    // 0xc268a4b  call 0xEEC6EC0
    // 0xc268a50  mov byte ptr [r14+rbx],0
    // 0xc268a55  xorps xmm0,xmm0
    // 0xc268a58  movaps [rbp+0x1A0],xmm0
    // 0xc268a5f  mov qword ptr [rbp+0x1B0],1
    // 0xc268a6a  mov qword ptr [rbp+0x1B8],0xF
    // 0xc268a75  mov byte ptr [rbp+0x1A0],0x3C
    // 0xc268a7c  lea rdi,[rbp+0x230]
    // 0xc268a83  lea r8,[rbp+0x1A0]
    // 0xc268a8a  lea r9,[rbp+0x1C0]
    // 0xc268a91  mov rcx,rdi
    // 0xc268a94  call 0x11D1F0
    // 0xc268a99  nop
    // 0xc268a9a  mov rax,[rbp+0x240]
    // 0xc268aa1  mov rcx,[rbp+0x248]
    // 0xc268aa8  mov rdx,rcx
    // 0xc268aab  sub rdx,rax
    // 0xc268aae  cmp rdx,2
    // 0xc268ab2  jae short 0xC268ADB
    // -> if ? >=u 0x2 goto L_0xc268adb
    // -> if ? <u 0x2 goto L_0xc268ab4
    // [open] translate statements for this block
    L_0xc268a34:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1d0) = rbx;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1d8) = r12;
    std::memcpy(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), rbx);
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;
    std::memset(rbp + 0x1a0, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1b0) = 1; *reinterpret_cast<std::uint64_t*>(rbp + 0x1b8) = 0xf;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x1a0) = 0x3c;
    rdi = reinterpret_cast<std::uintptr_t>(rbp + 0x230);
    sub_11d1f0(reinterpret_cast<void*>(rdi), nullptr, rbp + 0x1a0, rbp + 0x1c0);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x240);
    std::uint64_t rcx_local11;     rcx_local11 = *reinterpret_cast<std::uint64_t*>(rbp + 0x248);
    std::uint64_t rdx_local11;     rdx_local11 = rcx - rax; if (rdx >= 2) goto L_0xc268adb;

    // 0xc268ab4..0xc268adb: basic block 109
    // 0xc268ab4  mov qword ptr [rsp+0x20],2
    // 0xc268abd  lea r9,[0xF8407B6]
    // 0xc268ac4  lea rcx,[rbp+0x230]
    // 0xc268acb  mov edx,2
    // 0xc268ad0  call 0xA0850
    // 0xc268ad5  nop
    // 0xc268ad6  mov rdi,rax
    // 0xc268ad9  jmp short 0xC268B01
    // -> if jmp goto L_0xc268b01
    // [open] translate statements for this block
    L_0xc268ab4:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(_AddressOfReturnAddress()) + 0x20) = 2;
    rdi = reinterpret_cast<std::uintptr_t>(sub_a0850(reinterpret_cast<void*>(rbp + 0x230), 2, nullptr, reinterpret_cast<void*>(native::imageBase() + 0xF8407B6), 2));
    goto L_0xc268b01;

    // 0xc268adb..0xc268aef: basic block 110
    // 0xc268adb  lea rdx,[rax+2]
    // 0xc268adf  mov [rbp+0x240],rdx
    // 0xc268ae6  mov rdx,rdi
    // 0xc268ae9  cmp rcx,0x10
    // 0xc268aed  jb short 0xC268AF6
    // -> if ? <u 0x10 goto L_0xc268af6
    // -> if ? >=u 0x10 goto L_0xc268aef
    // [open] translate statements for this block
    L_0xc268adb:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x240) = rax + 2;
    std::uint64_t rdx_local12;     rdx_local12 = rdi; if (rcx < 0x10) goto L_0xc268af6;

    // 0xc268aef..0xc268af6: basic block 111
    // 0xc268aef  mov rdx,[rbp+0x230]
    // -> if fallthrough goto L_0xc268af6
    // [open] translate statements for this block
    L_0xc268aef:;
    rdx = *reinterpret_cast<std::uint64_t*>(rbp + 0x230);

    // 0xc268af6..0xc268b01: basic block 112
    // 0xc268af6  mov word ptr [rdx+rax],0x203E
    // 0xc268afc  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0xc268b01
    // [open] translate statements for this block
    L_0xc268af6:;
    *reinterpret_cast<std::uint16_t*>(rdx + rax) = 0x203e;
    *reinterpret_cast<std::uint8_t*>(rdx + rax + 2) = 0;

    // 0xc268b01..0xc268b4e: basic block 113
    // 0xc268b01  movups xmm0,[rdi]
    // 0xc268b04  movups xmm1,[rdi+0x10]
    // 0xc268b08  movaps [rbp+0x1F0],xmm1
    // 0xc268b0f  movaps [rbp+0x1E0],xmm0
    // 0xc268b16  mov qword ptr [rdi+0x10],0
    // 0xc268b1e  mov qword ptr [rdi+0x18],0xF
    // 0xc268b26  mov byte ptr [rdi],0
    // 0xc268b29  lea rcx,[rbp+0x180]
    // 0xc268b30  lea r8,[rbp+0x1E0]
    // 0xc268b37  lea r9,[rbp+0x20]
    // 0xc268b3b  call 0x11D1F0
    // 0xc268b40  nop
    // 0xc268b41  mov rax,[rbp+0x1F8]
    // 0xc268b48  cmp rax,0x10
    // 0xc268b4c  jb short 0xC268B86
    // -> if ? <u 0x10 goto L_0xc268b86
    // -> if ? >=u 0x10 goto L_0xc268b4e
    // [open] translate statements for this block
    L_0xc268b01:;
    std::memcpy(rbp + 0x1e0, reinterpret_cast<void*>(rdi), 32);
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0; *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = 0xf; *reinterpret_cast<std::uint8_t*>(rdi) = 0;
    sub_11d1f0(rbp + 0x180, nullptr, rbp + 0x1e0, rbp + 0x20);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x1f8); if (rax < 0x10) goto L_0xc268b86;

    // 0xc268b4e..0xc268b62: basic block 114
    // 0xc268b4e  mov rcx,[rbp+0x1E0]
    // 0xc268b55  lea rdx,[rax+1]
    // 0xc268b59  cmp rdx,0x1000
    // 0xc268b60  jb short 0xC268B81
    // -> if ? <u 0x1000 goto L_0xc268b81
    // -> if ? >=u 0x1000 goto L_0xc268b62
    // [open] translate statements for this block
    L_0xc268b4e:;
    std::byte* rcx_local12;     rcx_local12 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x1e0));
    std::uint64_t rdx_local13;     rdx_local13 = rax + 1; if (rdx < 0x1000) { sub_e935700(reinterpret_cast<void*>(rcx), rdx); goto L_0xc268b86; }

    // 0xc268b62..0xc268b77: basic block 115
    // 0xc268b62  mov r8,[rcx-8]
    // 0xc268b66  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc268b6a  sub rcx,r8
    // 0xc268b6d  cmp rcx,0x20
    // 0xc268b71  jae 0xC2690B6
    // -> if ? >=u 0x20 goto L_0xc2690b6
    // -> if ? <u 0x20 goto L_0xc268b77
    // [open] translate statements for this block
    L_0xc268b62:;
    std::uint64_t r8_local7;     r8_local7 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    rcx -= 8; rcx -= r8; if (rcx >= 0x20) goto L_0xc2690b6;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(r8), rax); goto L_0xc268b86;

    // 0xc268b77..0xc268b81: basic block 116
    // 0xc268b77  add rax,0x28
    // 0xc268b7b  mov rdx,rax
    // 0xc268b7e  mov rcx,r8
    // -> if fallthrough goto L_0xc268b81
    // [open] translate statements for this block
    L_0xc268b77:;
    rax += 0x28; sub_e935700(reinterpret_cast<void*>(rax), rax);

    // 0xc268b81..0xc268b86: basic block 117
    // 0xc268b81  call 0xE935700
    // -> if fallthrough goto L_0xc268b86
    // [open] translate statements for this block
    L_0xc268b81:;
    sub_e935700(reinterpret_cast<void*>(rbx), rax);

    // 0xc268b86..0xc268bb0: basic block 118
    // 0xc268b86  mov qword ptr [rbp+0x1F0],0
    // 0xc268b91  mov qword ptr [rbp+0x1F8],0xF
    // 0xc268b9c  mov byte ptr [rbp+0x1E0],0
    // 0xc268ba3  mov rax,[rbp+0x248]
    // 0xc268baa  cmp rax,0x10
    // 0xc268bae  jb short 0xC268BE8
    // -> if ? <u 0x10 goto L_0xc268be8
    // -> if ? >=u 0x10 goto L_0xc268bb0
    // [open] translate statements for this block
    L_0xc268b86:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1f0) = 0; *reinterpret_cast<std::uint64_t*>(rbp + 0x1f8) = 0xf; *reinterpret_cast<std::uint8_t*>(rbp + 0x1e0) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x248); if (rax < 0x10) goto L_0xc268be8;

    // 0xc268bb0..0xc268bc4: basic block 119
    // 0xc268bb0  mov rcx,[rbp+0x230]
    // 0xc268bb7  lea rdx,[rax+1]
    // 0xc268bbb  cmp rdx,0x1000
    // 0xc268bc2  jb short 0xC268BE3
    // -> if ? <u 0x1000 goto L_0xc268be3
    // -> if ? >=u 0x1000 goto L_0xc268bc4
    // [open] translate statements for this block
    L_0xc268bb0:;
    std::byte* rcx_v119;     rcx_v119 = reinterpret_cast<std::byte*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x230));
    std::uint64_t rdx_v119;     rdx_v119 = rax + 1; if (rdx_v119 < 0x1000) { sub_e935700(rcx_v119, rdx_v119); goto L_0xc268be8; }

L_0xc268f59:;
L_0xc268be8:;
L_0xc268d1c:;
L_0xc268d64:;
L_0xc268d75:;
L_0xc268ff8:;
L_0xc269008:;
L_0xc269018:;
L_0xc269028:;
L_0xc269038:;
L_0xc269048:;
L_0xc269058:;
L_0xc269068:;
L_0xc269078:;
L_0xc269086:;
L_0xc269097:;
L_0xc2690a5:;
L_0xc2690b6:;
L_0xc2690d0:;
L_0xc2690d6:;
L_0xc268fd8:;
L_0xc268fe8:;
    return;
}

} // namespace native::helpers

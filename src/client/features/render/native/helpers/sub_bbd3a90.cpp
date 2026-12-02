// LIFT 0xbbd3a90 size 0x6e8 1.26.62.01 sub_bbd3a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbd3a90.h"
#include "client/features/render/native/helpers/sub_56b7030.h"
#include "client/features/render/native/helpers/sub_56b7cd0.h"
#include "client/features/render/native/helpers/sub_56b7f40.h"
#include "client/features/render/native/helpers/sub_56b8280.h"
#include "client/features/render/native/helpers/sub_56b8630.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// The offsetof static_assert layout checks for every accessed field are in
// sub_bbd3a90.h; this translation unit consumes those packed layouts.

namespace native::helpers {

LIFT_FN(sub_bbd3a90, "sub_bbd3a90", 0xbbd3a90, sub_bbd3a90, nullptr);

// Verbatim call instructions from the disassembly of [0xbbd3a90, 0xbbd4178) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbbd3b00  call 0x56B8630
0xbbd3bc3  call 0x56B7030
0xbbd3c0a  call 0x56B7CD0
0xbbd3c51  call 0x56B7F40
0xbbd3d94  call 0x56B8280
0xbbd4114  call qword ptr [0xF99FFA0]
0xbbd412a  call qword ptr [0xF99FFA0]
0xbbd4148  call qword ptr [0xF99FFA0]
0xbbd415e  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xbbd3a90, 0xbbd4178) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bbd3a90(void* out, void* a1, sub_bbd3a90_Range* a2,
                  sub_bbd3a90_Range* a3, sub_bbd3a90_Range* a4,
                  sub_bbd3a90_Shared* a5, std::uint8_t a6,
                  sub_bbd3a90_A7* a7, sub_bbd3a90_A8* a8, void* a9,
                  std::uint64_t a10, std::uint64_t a11, std::uint64_t a12,
                  std::uint64_t a13, sub_bbd3a90_Vec3* a14,
                  sub_56b8280_rdx* a15, const std::uint8_t* a16) {
    sub_bbd3a90_Out* o = reinterpret_cast<sub_bbd3a90_Out*>(out);
    void* q = nullptr;
    void* p = nullptr;
    std::int64_t d = 0;
    std::uint64_t n = 0;
    std::uint64_t idx = 0;
    // 0xbbd3a90..0xbbd3b1e: basic block 0
    // 0xbbd3a90  push rbp
    // 0xbbd3a91  push r15
    // 0xbbd3a93  push r14
    // 0xbbd3a95  push rsi
    // 0xbbd3a96  push rdi
    // 0xbbd3a97  push rbx
    // 0xbbd3a98  sub rsp,0x78
    // 0xbbd3a9c  lea rbp,[rsp+0x70]
    // 0xbbd3aa1  movaps [rbp-0x10],xmm6
    // 0xbbd3aa5  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xbbd3aad  mov rsi,r9
    // 0xbbd3ab0  mov rdi,r8
    // 0xbbd3ab3  mov rbx,rdx
    // 0xbbd3ab6  mov r15,rcx
    // 0xbbd3ab9  mov r14,[rbp+0x78]
    // 0xbbd3abd  movzx eax,byte ptr [rbp+0x70]
    // 0xbbd3ac1  mov [rcx],al
    // 0xbbd3ac3  add rcx,8
    // 0xbbd3ac7  mov rax,[r14]
    // 0xbbd3aca  mov [r15+8],rax
    // 0xbbd3ace  xorps xmm0,xmm0
    // 0xbbd3ad1  movups [r15+0x10],xmm0
    // 0xbbd3ad6  mov qword ptr [r15+0x20],0
    // 0xbbd3ade  lea r8,[r14+8]
    // 0xbbd3ae2  mov rax,[r14+0x10]
    // 0xbbd3ae6  sub rax,[r14+8]
    // 0xbbd3aea  lea r9,[r14+0x10]
    // 0xbbd3aee  sar rax,3
    // 0xbbd3af2  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbbd3afc  imul rdx,rax
    // 0xbbd3b00  call 0x56B8630
    // 0xbbd3b05  nop
    // 0xbbd3b06  mov rax,[r14+0x20]
    // 0xbbd3b0a  mov [r15+0x28],rax
    // 0xbbd3b0e  mov byte ptr [r15+0x40],0xFF
    // 0xbbd3b13  movzx eax,byte ptr [r14+0x38]
    // 0xbbd3b18  cmp rax,3
    // 0xbbd3b1c  ja short 0xBBD3B6E
    // -> if ? >u 0x3 goto L_0xbbd3b6e
    // -> if ? <=u 0x3 goto L_0xbbd3b1e
    // [open] translate statements for this block
    L_0xbbd3a90:;
    o->f00 = a6;
    o->f08 = a7->f00;
    o->f10 = 0;
    o->f18 = 0;
    o->f20 = 0;
    d = static_cast<std::int64_t>(
        reinterpret_cast<const char*>(a7->f10) -
        reinterpret_cast<const char*>(a7->f08));
    n = static_cast<std::uint64_t>(d >> 3) * 0xCCCCCCCCCCCCCCCDull;
    sub_56b8630(reinterpret_cast<void*>(reinterpret_cast<char*>(o) + 0x08),
                reinterpret_cast<void*>(n),
                reinterpret_cast<void*>(reinterpret_cast<char*>(a7) + 0x08),
                reinterpret_cast<void*>(reinterpret_cast<char*>(a7) + 0x10));
    o->f28 = a7->f20;
    o->f40 = 0xFF;
    idx = a7->f38;
    if (idx > 3) goto L_0xbbd3b6e;

    // 0xbbd3b1e..0xbbd3b37: basic block 1
    // 0xbbd3b1e  lea rcx,[r15+0x30]
    // 0xbbd3b22  lea rdx,[r14+0x28]
    // 0xbbd3b26  lea r8,[0xF440C38]
    // 0xbbd3b2d  movsxd r9,[r8+rax*4]
    // 0xbbd3b31  add r9,r8
    // 0xbbd3b34  jmp r9
    // -> if switch@bbd3b34 index in [1] goto L_0xbbd3b37
    // -> if switch@bbd3b34 index in [2] goto L_0xbbd3b3f
    // -> if switch@bbd3b34 index in [3] goto L_0xbbd3b47
    // -> if switch@bbd3b34 index in [0] goto L_0xbbd3b6a
    // [open] translate statements for this block
    L_0xbbd3b1e:;
    switch (idx) {
        case 0: goto L_0xbbd3b6a;
        case 1: goto L_0xbbd3b37;
        case 2: goto L_0xbbd3b3f;
        default: goto L_0xbbd3b47;
    }

    // 0xbbd3b37..0xbbd3b3f: basic block 2
    // 0xbbd3b37  mov rdx,[rdx]
    // 0xbbd3b3a  mov [rcx],rdx
    // 0xbbd3b3d  jmp short 0xBBD3B6A
    // -> if jmp goto L_0xbbd3b6a
    // [open] translate statements for this block
    L_0xbbd3b37:;
    o->f30 = a7->f28;
    goto L_0xbbd3b6a;

    // 0xbbd3b3f..0xbbd3b47: basic block 3
    // 0xbbd3b3f  movups xmm0,[rdx]
    // 0xbbd3b42  movups [rcx],xmm0
    // 0xbbd3b45  jmp short 0xBBD3B6A
    // -> if jmp goto L_0xbbd3b6a
    // [open] translate statements for this block
    L_0xbbd3b3f:;
    o->f30 = a7->f28;
    o->f38 = a7->f30;
    goto L_0xbbd3b6a;

    // 0xbbd3b47..0xbbd3b56: basic block 4
    // 0xbbd3b47  xorps xmm0,xmm0
    // 0xbbd3b4a  movups [rcx],xmm0
    // 0xbbd3b4d  mov rcx,[r14+0x30]
    // 0xbbd3b51  test rcx,rcx
    // 0xbbd3b54  je short 0xBBD3B5A
    // -> if ? == 0 goto L_0xbbd3b5a
    // -> if ? != 0 goto L_0xbbd3b56
    // [open] translate statements for this block
    L_0xbbd3b47:;
    o->f30 = 0;
    o->f38 = 0;
    q = reinterpret_cast<void*>(a7->f30);
    if (q == nullptr) goto L_0xbbd3b5a;

    // 0xbbd3b56..0xbbd3b5a: basic block 5
    // 0xbbd3b56  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0xbbd3b5a
    // [open] translate statements for this block
    L_0xbbd3b56:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(q) + 0x08));

    // 0xbbd3b5a..0xbbd3b6a: basic block 6
    // 0xbbd3b5a  mov rcx,[r14+0x28]
    // 0xbbd3b5e  mov [r15+0x30],rcx
    // 0xbbd3b62  mov rcx,[r14+0x30]
    // 0xbbd3b66  mov [r15+0x38],rcx
    // -> if fallthrough goto L_0xbbd3b6a
    // [open] translate statements for this block
    L_0xbbd3b5a:;
    o->f30 = a7->f28;
    o->f38 = a7->f30;

    // 0xbbd3b6a..0xbbd3b6e: basic block 7
    // 0xbbd3b6a  mov [r15+0x40],al
    // -> if fallthrough goto L_0xbbd3b6e
    // [open] translate statements for this block
    L_0xbbd3b6a:;
    o->f40 = static_cast<std::uint8_t>(idx);

    // 0xbbd3b6e..0xbbd3c73: basic block 8
    // 0xbbd3b6e  mov rax,[r14+0x50]
    // 0xbbd3b72  mov [r15+0x58],rax
    // 0xbbd3b76  movups xmm0,[r14+0x40]
    // 0xbbd3b7b  movups [r15+0x48],xmm0
    // 0xbbd3b80  mov rax,[rbx]
    // 0xbbd3b83  mov [r15+0x60],rax
    // 0xbbd3b87  lea rcx,[r15+0x68]
    // 0xbbd3b8b  xorps xmm6,xmm6
    // 0xbbd3b8e  movups [r15+0x68],xmm6
    // 0xbbd3b93  mov qword ptr [r15+0x78],0
    // 0xbbd3b9b  mov rax,[rdi+8]
    // 0xbbd3b9f  sub rax,[rdi]
    // 0xbbd3ba2  lea r9,[rdi+8]
    // 0xbbd3ba6  sar rax,3
    // 0xbbd3baa  mov rdx,0xAFEAFEAFEAFEAFEB
    // 0xbbd3bb4  imul rdx,rax
    // 0xbbd3bb8  mov [rbp-0x48],rcx
    // 0xbbd3bbc  mov r8,rdi
    // 0xbbd3bbf  mov [rbp-0x20],r15
    // 0xbbd3bc3  call 0x56B7030
    // 0xbbd3bc8  nop
    // 0xbbd3bc9  mov rax,[rbp-0x20]
    // 0xbbd3bcd  lea rcx,[rax+0x80]
    // 0xbbd3bd4  movups [rax+0x80],xmm6
    // 0xbbd3bdb  mov qword ptr [rax+0x90],0
    // 0xbbd3be6  mov rax,[rsi+8]
    // 0xbbd3bea  sub rax,[rsi]
    // 0xbbd3bed  lea r9,[rsi+8]
    // 0xbbd3bf1  sar rax,3
    // 0xbbd3bf5  mov rdx,0x2697CC8AEF46C0F7
    // 0xbbd3bff  imul rdx,rax
    // 0xbbd3c03  mov [rbp-0x40],rcx
    // 0xbbd3c07  mov r8,rsi
    // 0xbbd3c0a  call 0x56B7CD0
    // 0xbbd3c0f  nop
    // 0xbbd3c10  mov r8,[rbp+0x60]
    // 0xbbd3c14  mov rax,[rbp-0x20]
    // 0xbbd3c18  lea rsi,[rax+0x98]
    // 0xbbd3c1f  movups [rax+0x98],xmm6
    // 0xbbd3c26  mov qword ptr [rax+0xA8],0
    // 0xbbd3c31  mov rax,[r8+8]
    // 0xbbd3c35  sub rax,[r8]
    // 0xbbd3c38  lea r9,[r8+8]
    // 0xbbd3c3c  sar rax,3
    // 0xbbd3c40  mov rdx,0xAF8AF8AF8AF8AF8B
    // 0xbbd3c4a  imul rdx,rax
    // 0xbbd3c4e  mov rcx,rsi
    // 0xbbd3c51  call 0x56B7F40
    // 0xbbd3c56  nop
    // 0xbbd3c57  mov [rbp-0x38],rsi
    // 0xbbd3c5b  mov rsi,[rbp+0x68]
    // 0xbbd3c5f  mov rbx,[rbp-0x20]
    // 0xbbd3c63  movups [rbx+0xB0],xmm6
    // 0xbbd3c6a  mov rax,[rsi+8]
    // 0xbbd3c6e  test rax,rax
    // 0xbbd3c71  je short 0xBBD3C77
    // -> if ? == 0 goto L_0xbbd3c77
    // -> if ? != 0 goto L_0xbbd3c73
    // [open] translate statements for this block
    L_0xbbd3b6e:;
    o->f58 = a7->f50;
    o->f48[0] = a7->f40[0];
    o->f48[1] = a7->f40[1];
    o->f60 = *reinterpret_cast<std::uint64_t*>(a1);
    o->f68[0] = 0;
    o->f68[1] = 0;
    o->f78 = 0;
    d = static_cast<std::int64_t>(
        reinterpret_cast<const char*>(a2->end) -
        reinterpret_cast<const char*>(a2->begin));
    n = static_cast<std::uint64_t>(d >> 3) * 0xAFEAFEAFEAFEAFEBull;
    sub_56b7030(
        reinterpret_cast<FrameBuilderDest*>(reinterpret_cast<char*>(o) + 0x68),
        n, reinterpret_cast<SourceRangeStart*>(a2),
        reinterpret_cast<SourceRangeEnd*>(reinterpret_cast<char*>(a2) + 0x08));
    o->f80[0] = 0;
    o->f80[1] = 0;
    o->f90 = 0;
    d = static_cast<std::int64_t>(
        reinterpret_cast<const char*>(a3->end) -
        reinterpret_cast<const char*>(a3->begin));
    n = static_cast<std::uint64_t>(d >> 3) * 0x2697CC8AEF46C0F7ull;
    sub_56b7cd0(reinterpret_cast<char*>(o) + 0x80, n,
                reinterpret_cast<void*>(a3),
                reinterpret_cast<char*>(a3) + 0x08);
    o->f98[0] = 0;
    o->f98[1] = 0;
    o->fa8 = 0;
    d = static_cast<std::int64_t>(
        reinterpret_cast<const char*>(a4->end) -
        reinterpret_cast<const char*>(a4->begin));
    n = static_cast<std::uint64_t>(d >> 3) * 0xAF8AF8AF8AF8AF8Bull;
    sub_56b7f40(reinterpret_cast<char*>(o) + 0x98,
                static_cast<std::uintptr_t>(n),
                reinterpret_cast<void*>(a4),
                reinterpret_cast<char*>(a4) + 0x08);
    o->fb0 = nullptr;
    o->fb8 = nullptr;
    q = a5->ctrl;
    if (q == nullptr) goto L_0xbbd3c77;

    // 0xbbd3c73..0xbbd3c77: basic block 9
    // 0xbbd3c73  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xbbd3c77
    // [open] translate statements for this block
    L_0xbbd3c73:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(q) + 0x08));

    // 0xbbd3c77..0xbbd3cd8: basic block 10
    // 0xbbd3c77  mov rdx,[rbp+0xB8]
    // 0xbbd3c7e  mov rax,[rbp+0xB0]
    // 0xbbd3c85  mov r8,[rbp+0xA8]
    // 0xbbd3c8c  mov rcx,[rbp+0xA0]
    // 0xbbd3c93  mov r9,[rbp+0x98]
    // 0xbbd3c9a  mov r10,[rbp+0x90]
    // 0xbbd3ca1  mov r11,[rbp+0x88]
    // 0xbbd3ca8  mov rdi,[rsi]
    // 0xbbd3cab  mov [rbx+0xB0],rdi
    // 0xbbd3cb2  mov rsi,[rsi+8]
    // 0xbbd3cb6  mov [rbx+0xB8],rsi
    // 0xbbd3cbd  lea r14,[rbx+0xC0]
    // 0xbbd3cc4  mov byte ptr [rbx+0xE0],0
    // 0xbbd3ccb  mov rdi,[rbp+0x80]
    // 0xbbd3cd2  cmp byte ptr [rdi+0x20],1
    // 0xbbd3cd6  jne short 0xBBD3D32
    // -> if ? != 0x1 goto L_0xbbd3d32
    // -> if ? == 0x1 goto L_0xbbd3cd8
    // [open] translate statements for this block
    L_0xbbd3c77:;
    o->fb0 = a5->ptr;
    o->fb8 = a5->ctrl;
    o->fe0 = 0;
    if (a8->f20 != 1) goto L_0xbbd3d32;

    // 0xbbd3cd8..0xbbd3ce8: basic block 11
    // 0xbbd3cd8  xorps xmm0,xmm0
    // 0xbbd3cdb  movups [r14],xmm0
    // 0xbbd3cdf  mov rsi,[rdi+8]
    // 0xbbd3ce3  test rsi,rsi
    // 0xbbd3ce6  je short 0xBBD3CEC
    // -> if ? == 0 goto L_0xbbd3cec
    // -> if ? != 0 goto L_0xbbd3ce8
    // [open] translate statements for this block
    L_0xbbd3cd8:;
    o->fc0 = nullptr;
    o->fc8 = nullptr;
    p = a8->f08;
    if (p == nullptr) goto L_0xbbd3cec;

    // 0xbbd3ce8..0xbbd3cec: basic block 12
    // 0xbbd3ce8  lock inc dword ptr [rsi+8]
    // -> if fallthrough goto L_0xbbd3cec
    // [open] translate statements for this block
    L_0xbbd3ce8:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(p) + 0x08));

    // 0xbbd3cec..0xbbd3d11: basic block 13
    // 0xbbd3cec  mov rsi,[rdi]
    // 0xbbd3cef  mov [rbx+0xC0],rsi
    // 0xbbd3cf6  mov rsi,[rdi+8]
    // 0xbbd3cfa  mov [rbx+0xC8],rsi
    // 0xbbd3d01  movups [rbx+0xD0],xmm0
    // 0xbbd3d08  mov rsi,[rdi+0x18]
    // 0xbbd3d0c  test rsi,rsi
    // 0xbbd3d0f  je short 0xBBD3D15
    // -> if ? == 0 goto L_0xbbd3d15
    // -> if ? != 0 goto L_0xbbd3d11
    // [open] translate statements for this block
    L_0xbbd3cec:;
    o->fc0 = a8->f00;
    o->fc8 = a8->f08;
    o->fd0 = nullptr;
    o->fd8 = nullptr;
    p = a8->f18;
    if (p == nullptr) goto L_0xbbd3d15;

    // 0xbbd3d11..0xbbd3d15: basic block 14
    // 0xbbd3d11  lock inc dword ptr [rsi+8]
    // -> if fallthrough goto L_0xbbd3d15
    // [open] translate statements for this block
    L_0xbbd3d11:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<char*>(p) + 0x08));

    // 0xbbd3d15..0xbbd3d32: basic block 15
    // 0xbbd3d15  mov rsi,[rdi+0x10]
    // 0xbbd3d19  mov [rbx+0xD0],rsi
    // 0xbbd3d20  mov rsi,[rdi+0x18]
    // 0xbbd3d24  mov [rbx+0xD8],rsi
    // 0xbbd3d2b  mov byte ptr [rbx+0xE0],1
    // -> if fallthrough goto L_0xbbd3d32
    // [open] translate statements for this block
    L_0xbbd3d15:;
    o->fd0 = a8->f10;
    o->fd8 = a8->f18;
    o->fe0 = 1;

    // 0xbbd3d32..0xbbd40fc: basic block 16
    // 0xbbd3d32  mov [rbp-0x30],r14
    // 0xbbd3d36  lea rsi,[rbx+0xB0]
    // 0xbbd3d3d  mov [rbp-0x28],rsi
    // 0xbbd3d41  mov r11,[r11]
    // 0xbbd3d44  mov [rbx+0xE8],r11
    // 0xbbd3d4b  mov [rbx+0xF0],r10
    // 0xbbd3d52  mov [rbx+0xF8],r9
    // 0xbbd3d59  mov [rbx+0x100],r8
    // 0xbbd3d60  mov [rbx+0x108],rcx
    // 0xbbd3d67  movss xmm0,[rax]
    // 0xbbd3d6b  movss [rbx+0x110],xmm0
    // 0xbbd3d73  movss xmm0,[rax+4]
    // 0xbbd3d78  movss [rbx+0x114],xmm0
    // 0xbbd3d80  movss xmm0,[rax+8]
    // 0xbbd3d85  movss [rbx+0x118],xmm0
    // 0xbbd3d8d  lea rcx,[rbx+0x120]
    // 0xbbd3d94  call 0x56B8280
    // 0xbbd3d99  nop
    // 0xbbd3d9a  mov rax,[rbp+0xC0]
    // 0xbbd3da1  movups xmm0,[rax]
    // 0xbbd3da4  movups xmm1,[rax+0x10]
    // 0xbbd3da8  mov rdi,[rbp-0x20]
    // 0xbbd3dac  movups [rdi+0x160],xmm1
    // 0xbbd3db3  movups [rdi+0x150],xmm0
    // 0xbbd3dba  movss xmm0,[rax+0x20]
    // 0xbbd3dbf  movss [rdi+0x170],xmm0
    // 0xbbd3dc7  movss xmm0,[rax+0x24]
    // 0xbbd3dcc  movss [rdi+0x174],xmm0
    // 0xbbd3dd4  movss xmm0,[rax+0x28]
    // 0xbbd3dd9  movss [rdi+0x178],xmm0
    // 0xbbd3de1  movss xmm0,[rax+0x2C]
    // 0xbbd3de6  movss [rdi+0x17C],xmm0
    // 0xbbd3dee  movss xmm0,[rax+0x30]
    // 0xbbd3df3  movss [rdi+0x180],xmm0
    // 0xbbd3dfb  movss xmm0,[rax+0x34]
    // 0xbbd3e00  movss [rdi+0x184],xmm0
    // 0xbbd3e08  movss xmm0,[rax+0x38]
    // 0xbbd3e0d  movss [rdi+0x188],xmm0
    // 0xbbd3e15  movss xmm0,[rax+0x3C]
    // 0xbbd3e1a  movss [rdi+0x18C],xmm0
    // 0xbbd3e22  movss xmm0,[rax+0x40]
    // 0xbbd3e27  movss [rdi+0x190],xmm0
    // 0xbbd3e2f  movzx ecx,word ptr [rax+0x44]
    // 0xbbd3e33  mov [rdi+0x194],cx
    // 0xbbd3e3a  movzx ecx,byte ptr [rax+0x46]
    // 0xbbd3e3e  mov [rdi+0x196],cl
    // 0xbbd3e44  movss xmm0,[rax+0x48]
    // 0xbbd3e49  movss [rdi+0x198],xmm0
    // 0xbbd3e51  movss xmm0,[rax+0x4C]
    // 0xbbd3e56  movss [rdi+0x19C],xmm0
    // 0xbbd3e5e  movss xmm0,[rax+0x50]
    // 0xbbd3e63  movss [rdi+0x1A0],xmm0
    // 0xbbd3e6b  movss xmm0,[rax+0x54]
    // 0xbbd3e70  movss [rdi+0x1A4],xmm0
    // 0xbbd3e78  movss xmm0,[rax+0x58]
    // 0xbbd3e7d  movss [rdi+0x1A8],xmm0
    // 0xbbd3e85  movss xmm0,[rax+0x5C]
    // 0xbbd3e8a  movss [rdi+0x1AC],xmm0
    // 0xbbd3e92  movss xmm0,[rax+0x60]
    // 0xbbd3e97  movss [rdi+0x1B0],xmm0
    // 0xbbd3e9f  movss xmm0,[rax+0x64]
    // 0xbbd3ea4  movss [rdi+0x1B4],xmm0
    // 0xbbd3eac  movss xmm0,[rax+0x68]
    // 0xbbd3eb1  movss [rdi+0x1B8],xmm0
    // 0xbbd3eb9  movss xmm0,[rax+0x6C]
    // 0xbbd3ebe  movss [rdi+0x1BC],xmm0
    // 0xbbd3ec6  movzx ecx,word ptr [rax+0x70]
    // 0xbbd3eca  mov [rdi+0x1C0],cx
    // 0xbbd3ed1  movzx ecx,byte ptr [rax+0x72]
    // 0xbbd3ed5  mov [rdi+0x1C2],cl
    // 0xbbd3edb  movss xmm0,[rax+0x74]
    // 0xbbd3ee0  movss [rdi+0x1C4],xmm0
    // 0xbbd3ee8  movss xmm0,[rax+0x78]
    // 0xbbd3eed  movss [rdi+0x1C8],xmm0
    // 0xbbd3ef5  movss xmm0,[rax+0x7C]
    // 0xbbd3efa  movss [rdi+0x1CC],xmm0
    // 0xbbd3f02  movss xmm0,[rax+0x80]
    // 0xbbd3f0a  movss [rdi+0x1D0],xmm0
    // 0xbbd3f12  movss xmm0,[rax+0x84]
    // 0xbbd3f1a  movss [rdi+0x1D4],xmm0
    // 0xbbd3f22  movss xmm0,[rax+0x88]
    // 0xbbd3f2a  movss [rdi+0x1D8],xmm0
    // 0xbbd3f32  movss xmm0,[rax+0x8C]
    // 0xbbd3f3a  movss [rdi+0x1DC],xmm0
    // 0xbbd3f42  movss xmm0,[rax+0x90]
    // 0xbbd3f4a  movss [rdi+0x1E0],xmm0
    // 0xbbd3f52  movss xmm0,[rax+0x94]
    // 0xbbd3f5a  movss [rdi+0x1E4],xmm0
    // 0xbbd3f62  movzx ecx,word ptr [rax+0x98]
    // 0xbbd3f69  mov [rdi+0x1E8],cx
    // 0xbbd3f70  movzx ecx,byte ptr [rax+0x9A]
    // 0xbbd3f77  mov [rdi+0x1EA],cl
    // 0xbbd3f7d  movss xmm0,[rax+0x9C]
    // 0xbbd3f85  movss [rdi+0x1EC],xmm0
    // 0xbbd3f8d  movss xmm0,[rax+0xA0]
    // 0xbbd3f95  movss [rdi+0x1F0],xmm0
    // 0xbbd3f9d  movss xmm0,[rax+0xA4]
    // 0xbbd3fa5  movss [rdi+0x1F4],xmm0
    // 0xbbd3fad  movss xmm0,[rax+0xA8]
    // 0xbbd3fb5  movss [rdi+0x1F8],xmm0
    // 0xbbd3fbd  movss xmm0,[rax+0xAC]
    // 0xbbd3fc5  movss [rdi+0x1FC],xmm0
    // 0xbbd3fcd  movss xmm0,[rax+0xB0]
    // 0xbbd3fd5  movss [rdi+0x200],xmm0
    // 0xbbd3fdd  movss xmm0,[rax+0xB4]
    // 0xbbd3fe5  movss [rdi+0x204],xmm0
    // 0xbbd3fed  movss xmm0,[rax+0xB8]
    // 0xbbd3ff5  movss [rdi+0x208],xmm0
    // 0xbbd3ffd  movss xmm0,[rax+0xBC]
    // 0xbbd4005  movss [rdi+0x20C],xmm0
    // 0xbbd400d  movzx ecx,word ptr [rax+0xC0]
    // 0xbbd4014  mov [rdi+0x210],cx
    // 0xbbd401b  movzx ecx,byte ptr [rax+0xC2]
    // 0xbbd4022  mov [rdi+0x212],cl
    // 0xbbd4028  movss xmm0,[rax+0xC4]
    // 0xbbd4030  movss [rdi+0x214],xmm0
    // 0xbbd4038  movss xmm0,[rax+0xC8]
    // 0xbbd4040  movss [rdi+0x218],xmm0
    // 0xbbd4048  movss xmm0,[rax+0xCC]
    // 0xbbd4050  movss [rdi+0x21C],xmm0
    // 0xbbd4058  movss xmm0,[rax+0xD0]
    // 0xbbd4060  movss [rdi+0x220],xmm0
    // 0xbbd4068  movss xmm0,[rax+0xD4]
    // 0xbbd4070  movss [rdi+0x224],xmm0
    // 0xbbd4078  movss xmm0,[rax+0xD8]
    // 0xbbd4080  movss [rdi+0x228],xmm0
    // 0xbbd4088  movss xmm0,[rax+0xDC]
    // 0xbbd4090  movss [rdi+0x22C],xmm0
    // 0xbbd4098  movss xmm0,[rax+0xE0]
    // 0xbbd40a0  movss [rdi+0x230],xmm0
    // 0xbbd40a8  movss xmm0,[rax+0xE4]
    // 0xbbd40b0  movss [rdi+0x234],xmm0
    // 0xbbd40b8  movzx ecx,byte ptr [rax+0xEA]
    // 0xbbd40bf  mov [rdi+0x23A],cl
    // 0xbbd40c5  movzx ecx,word ptr [rax+0xE8]
    // 0xbbd40cc  mov [rdi+0x238],cx
    // 0xbbd40d3  mov rcx,[rax+0xEC]
    // 0xbbd40da  mov rax,[rax+0xF2]
    // 0xbbd40e1  mov [rdi+0x242],rax
    // 0xbbd40e8  mov [rdi+0x23C],rcx
    // 0xbbd40ef  mov rbx,[rbp+0x80]
    // 0xbbd40f6  cmp byte ptr [rbx+0x20],1
    // 0xbbd40fa  jne short 0xBBD4164
    // -> if ? != 0x1 goto L_0xbbd4164
    // -> if ? == 0x1 goto L_0xbbd40fc
    // [open] translate statements for this block
    L_0xbbd3d32:;
    o->fe8 = *reinterpret_cast<std::uint64_t*>(a9);
    o->ff0 = a10;
    o->ff8 = a11;
    o->f100 = a12;
    o->f108 = a13;
    o->f110 = a14->x;
    o->f114 = a14->y;
    o->f118 = a14->z;
    sub_56b8280(
        reinterpret_cast<sub_56b8280_rcx*>(reinterpret_cast<char*>(o) + 0x120),
        a15);
    std::memcpy(o->f150, a16, 0xFA);
    if (a8->f20 != 1) goto L_0xbbd4164;

    // 0xbbd40fc..0xbbd4105: basic block 17
    // 0xbbd40fc  mov rsi,[rbx+0x18]
    // 0xbbd4100  test rsi,rsi
    // 0xbbd4103  je short 0xBBD4130
    // -> if ? == 0 goto L_0xbbd4130
    // -> if ? != 0 goto L_0xbbd4105
    // [open] translate statements for this block
    L_0xbbd40fc:;
    p = a8->f18;
    if (p == nullptr) goto L_0xbbd4130;

    // 0xbbd4105..0xbbd410b: basic block 18
    // 0xbbd4105  lock dec dword ptr [rsi+8]
    // 0xbbd4109  jne short 0xBBD4130
    // -> if (Dec ?) != 0 goto L_0xbbd4130
    // -> if (Dec ?) == 0 goto L_0xbbd410b
    // [open] translate statements for this block
    L_0xbbd4105:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(p) + 0x08)) != 0)
        goto L_0xbbd4130;

    // 0xbbd410b..0xbbd4120: basic block 19
    // 0xbbd410b  mov rax,[rsi]
    // 0xbbd410e  mov rax,[rax]
    // 0xbbd4111  mov rcx,rsi
    // 0xbbd4114  call qword ptr [0xF99FFA0]
    // 0xbbd411a  lock dec dword ptr [rsi+0xC]
    // 0xbbd411e  jne short 0xBBD4130
    // -> if (Dec ?) != 0 goto L_0xbbd4130
    // -> if (Dec ?) == 0 goto L_0xbbd4120
    // [open] translate statements for this block
    L_0xbbd410b:;
    q = *reinterpret_cast<void**>(p);
    q = *reinterpret_cast<void**>(q);
    reinterpret_cast<void (*)(void*)>(q)(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(p) + 0x0C)) != 0)
        goto L_0xbbd4130;

    // 0xbbd4120..0xbbd4130: basic block 20
    // 0xbbd4120  mov rax,[rsi]
    // 0xbbd4123  mov rax,[rax+8]
    // 0xbbd4127  mov rcx,rsi
    // 0xbbd412a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd4130
    // [open] translate statements for this block
    L_0xbbd4120:;
    q = *reinterpret_cast<void**>(p);
    q = *reinterpret_cast<void**>(reinterpret_cast<char*>(q) + 0x08);
    reinterpret_cast<void (*)(void*)>(q)(p);

    // 0xbbd4130..0xbbd4139: basic block 21
    // 0xbbd4130  mov rsi,[rbx+8]
    // 0xbbd4134  test rsi,rsi
    // 0xbbd4137  je short 0xBBD4164
    // -> if ? == 0 goto L_0xbbd4164
    // -> if ? != 0 goto L_0xbbd4139
    // [open] translate statements for this block
    L_0xbbd4130:;
    p = a8->f08;
    if (p == nullptr) goto L_0xbbd4164;

    // 0xbbd4139..0xbbd413f: basic block 22
    // 0xbbd4139  lock dec dword ptr [rsi+8]
    // 0xbbd413d  jne short 0xBBD4164
    // -> if (Dec ?) != 0 goto L_0xbbd4164
    // -> if (Dec ?) == 0 goto L_0xbbd413f
    // [open] translate statements for this block
    L_0xbbd4139:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(p) + 0x08)) != 0)
        goto L_0xbbd4164;

    // 0xbbd413f..0xbbd4154: basic block 23
    // 0xbbd413f  mov rax,[rsi]
    // 0xbbd4142  mov rax,[rax]
    // 0xbbd4145  mov rcx,rsi
    // 0xbbd4148  call qword ptr [0xF99FFA0]
    // 0xbbd414e  lock dec dword ptr [rsi+0xC]
    // 0xbbd4152  jne short 0xBBD4164
    // -> if (Dec ?) != 0 goto L_0xbbd4164
    // -> if (Dec ?) == 0 goto L_0xbbd4154
    // [open] translate statements for this block
    L_0xbbd413f:;
    q = *reinterpret_cast<void**>(p);
    q = *reinterpret_cast<void**>(q);
    reinterpret_cast<void (*)(void*)>(q)(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(p) + 0x0C)) != 0)
        goto L_0xbbd4164;

    // 0xbbd4154..0xbbd4164: basic block 24
    // 0xbbd4154  mov rax,[rsi]
    // 0xbbd4157  mov rax,[rax+8]
    // 0xbbd415b  mov rcx,rsi
    // 0xbbd415e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbbd4164
    // [open] translate statements for this block
    L_0xbbd4154:;
    q = *reinterpret_cast<void**>(p);
    q = *reinterpret_cast<void**>(reinterpret_cast<char*>(q) + 0x08);
    reinterpret_cast<void (*)(void*)>(q)(p);

    // 0xbbd4164..0xbbd4178: basic block 25
    // 0xbbd4164  mov rax,rdi
    // 0xbbd4167  movaps xmm6,[rbp-0x10]
    // 0xbbd416b  add rsp,0x78
    // 0xbbd416f  pop rbx
    // 0xbbd4170  pop rdi
    // 0xbbd4171  pop rsi
    // 0xbbd4172  pop r14
    // 0xbbd4174  pop r15
    // 0xbbd4176  pop rbp
    // 0xbbd4177  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbbd4164:;
    return o;
}

} // namespace native::helpers

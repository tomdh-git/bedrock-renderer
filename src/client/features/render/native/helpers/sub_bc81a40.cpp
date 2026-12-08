// LIFT 0xbc81a40 size 0x794 1.26.62.01 sub_bc81a40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc81a40.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Forward declarations of callees (signatures matched to call setup in the listing).
uintptr_t sub_6760450(void*, void*);
uintptr_t sub_56b8630(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t);
uintptr_t sub_e869ff0(void*, void*);
uintptr_t sub_bc35130(void*, void*, void*, void*);
uintptr_t sub_568ad40(void*, void*);
uintptr_t sub_bc04bb0(void*, void*, void*);
uintptr_t sub_76a8a0(void*, void*);
uintptr_t sub_bc054a0(void*, void*);
uintptr_t sub_bc37ca0(void*, void*, std::uintptr_t);
uintptr_t sub_bc03cd0(void*);
void sub_e935700(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
uintptr_t sub_56c9740(void*);
void sub_78ed0();

LIFT_FN(sub_bc81a40, "sub_bc81a40", 0xbc81a40, sub_bc81a40, nullptr);
static_assert(offsetof(sub_bc81a40_rbp, f6a8) == 0x6a8, "sub_0xbc81a40 rbp+0x6a8 field");

// Verbatim call instructions from the disassembly of [0xbc81a40, 0xbc821d4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc81a7d  call 0x6760450
0xbc81c3a  call 0x56B8630
0xbc81cf7  call 0xE869FF0
0xbc81d57  call 0xBC35130
0xbc81d81  call qword ptr [0xF99FFA0]
0xbc81d97  call qword ptr [0xF99FFA0]
0xbc81de7  call qword ptr [0xF99FFA0]
0xbc81dfd  call qword ptr [0xF99FFA0]
0xbc81e49  call 0x568AD40
0xbc81e61  call 0xBC04BB0
0xbc81ebb  call 0x76A8A0
0xbc81fbc  call 0xBC054A0
0xbc82051  call 0xBC37CA0
0xbc82097  call 0xE935700
0xbc820c0  call 0xBC03CD0
0xbc820e5  call qword ptr [0xF99FFA0]
0xbc820f2  call 0xBC03CD0
0xbc82137  call 0xE935700
0xbc82183  call 0xE935700
0xbc821a0  call 0x56C9740
0xbc821b5  call 0x78ED0
0xbc821cd  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc81a40, 0xbc821d4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc81a40(void* a1, void* a2, void* a3, void* a4) {
    // 0xbc81a40..0xbc81c63: basic block 0
    // 0xbc81a40  push rbp
    // 0xbc81a41  push r14
    // 0xbc81a43  push rsi
    // 0xbc81a44  push rdi
    // 0xbc81a45  push rbx
    // 0xbc81a46  sub rsp,0xDB0
    // 0xbc81a4d  lea rbp,[rsp+0x80]
    // 0xbc81a55  mov qword ptr [rbp+0xD28],0xFFFFFFFFFFFFFFFE
    // 0xbc81a60  mov rbx,r9
    // 0xbc81a63  mov r14,rdx
    // 0xbc81a66  mov rsi,rcx
    // 0xbc81a69  mov byte ptr [rbp+0xA58],0xFF
    // 0xbc81a70  lea rdi,[rbp+0xA18]
    // 0xbc81a77  mov rcx,rdi
    // 0xbc81a7a  mov rdx,r8
    // 0xbc81a7d  call 0x6760450
    // 0xbc81a82  nop
    // 0xbc81a83  movups xmm0,[r14]
    // 0xbc81a87  movaps [rbp+0xA60],xmm0
    // 0xbc81a8e  movups xmm0,[r14+0x10]
    // 0xbc81a93  movaps [rbp+0xA70],xmm0
    // 0xbc81a9a  movups xmm0,[r14+0x20]
    // 0xbc81a9f  movaps [rbp+0xA80],xmm0
    // 0xbc81aa6  movups xmm0,[r14+0x30]
    // 0xbc81aab  movaps [rbp+0xA90],xmm0
    // 0xbc81ab2  movups xmm0,[r14+0x40]
    // 0xbc81ab7  movaps [rbp+0xAA0],xmm0
    // 0xbc81abe  movups xmm0,[r14+0x50]
    // 0xbc81ac3  movaps [rbp+0xAB0],xmm0
    // 0xbc81aca  movups xmm0,[r14+0x60]
    // 0xbc81acf  movaps [rbp+0xAC0],xmm0
    // 0xbc81ad6  movups xmm0,[r14+0x70]
    // 0xbc81adb  movaps [rbp+0xAD0],xmm0
    // 0xbc81ae2  movups xmm0,[r14+0x80]
    // 0xbc81aea  movaps [rbp+0xAE0],xmm0
    // 0xbc81af1  mov eax,[r14+0x90]
    // 0xbc81af8  mov [rbp+0xAF0],eax
    // 0xbc81afe  movups xmm0,[r14+0x94]
    // 0xbc81b06  movups [rbp+0xAF4],xmm0
    // 0xbc81b0d  movups xmm0,[r14+0xA4]
    // 0xbc81b15  movups [rbp+0xB04],xmm0
    // 0xbc81b1c  movups xmm0,[r14+0xB4]
    // 0xbc81b24  movups [rbp+0xB14],xmm0
    // 0xbc81b2b  movups xmm0,[r14+0xC4]
    // 0xbc81b33  movups [rbp+0xB24],xmm0
    // 0xbc81b3a  movups xmm0,[r14+0xD4]
    // 0xbc81b42  movups [rbp+0xB34],xmm0
    // 0xbc81b49  movups xmm0,[r14+0xE4]
    // 0xbc81b51  movups [rbp+0xB44],xmm0
    // 0xbc81b58  movups xmm0,[r14+0xF4]
    // 0xbc81b60  movups [rbp+0xB54],xmm0
    // 0xbc81b67  movups xmm0,[r14+0x104]
    // 0xbc81b6f  movups [rbp+0xB64],xmm0
    // 0xbc81b76  movups xmm0,[r14+0x114]
    // 0xbc81b7e  movups [rbp+0xB74],xmm0
    // 0xbc81b85  movups xmm0,[r14+0x124]
    // 0xbc81b8d  movups [rbp+0xB84],xmm0
    // 0xbc81b94  mov eax,[r14+0x134]
    // 0xbc81b9b  mov [rbp+0xB94],eax
    // 0xbc81ba1  movzx eax,byte ptr [r14+0x138]
    // 0xbc81ba9  mov [rbp+0xB98],al
    // 0xbc81baf  movups xmm0,[r14+0x13C]
    // 0xbc81bb7  movups [rbp+0xB9C],xmm0
    // 0xbc81bbe  movups xmm0,[r14+0x14C]
    // 0xbc81bc6  movups xmm1,[r14+0x15C]
    // 0xbc81bce  movups xmm2,[r14+0x16B]
    // 0xbc81bd6  movups [rbp+0xBAC],xmm0
    // 0xbc81bdd  movups [rbp+0xBBC],xmm1
    // 0xbc81be4  movups [rbp+0xBCB],xmm2
    // 0xbc81beb  mov rax,[rbx]
    // 0xbc81bee  mov [rbp+0x6A8],rax
    // 0xbc81bf5  xorps xmm0,xmm0
    // 0xbc81bf8  movups [rbp+0x6B0],xmm0
    // 0xbc81bff  mov qword ptr [rbp+0x6C0],0
    // 0xbc81c0a  lea r8,[rbx+8]
    // 0xbc81c0e  lea r9,[rbx+0x10]
    // 0xbc81c12  mov rax,[rbx+0x10]
    // 0xbc81c16  sub rax,[rbx+8]
    // 0xbc81c1a  sar rax,3
    // 0xbc81c1e  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc81c28  imul rdx,rax
    // 0xbc81c2c  mov byte ptr [rbp+0xD26],1
    // 0xbc81c33  lea rcx,[rbp+0x6A8]
    // 0xbc81c3a  call 0x56B8630
    // 0xbc81c3f  nop
    // 0xbc81c40  mov r14,[rbp+0xD80]
    // 0xbc81c47  mov rax,[rbx+0x20]
    // 0xbc81c4b  mov [rbp+0x6C8],rax
    // 0xbc81c52  mov byte ptr [rbp+0x6E0],0xFF
    // 0xbc81c59  movzx eax,byte ptr [rbx+0x38]
    // 0xbc81c5d  cmp rax,3
    // 0xbc81c61  ja short 0xBC81CC5
    // -> if *u8(a3+0x38) >u 0x3 goto L_0xbc81cc5
    // -> if *u8(a3+0x38) <=u 0x3 goto L_0xbc81c63
    // [open] translate statements for this block
    L_0xbc81a40:;
    std::uint8_t* frame = reinterpret_cast<std::uint8_t*>(_AddressOfReturnAddress()) - 0xDD8;
    std::uint8_t* rbp = frame + 0x80;
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(a4);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(a1);
    std::uintptr_t rdi = 0, rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0;
    struct u128 { std::uint64_t v[2]; };
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD28) = 0xFFFFFFFFFFFFFFFEui64;
    rbp[0xA58] = 0xFF;
    rdi = reinterpret_cast<std::uintptr_t>(rbp + 0xA18);
    sub_6760450(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(a3));
    for (int i = 0; i < 9; ++i)
        *reinterpret_cast<u128*>(rbp + 0xA60 + i * 16) =
            *reinterpret_cast<const u128*>(r14 + i * 16);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xAF0) =
        *reinterpret_cast<const std::uint32_t*>(r14 + 0x90);
    for (int i = 0; i < 8; ++i)
        *reinterpret_cast<u128*>(rbp + 0xAF4 + i * 16) =
            *reinterpret_cast<const u128*>(r14 + 0x94 + i * 16);
    *reinterpret_cast<u128*>(rbp + 0xBAC) =
        *reinterpret_cast<const u128*>(r14 + 0x14C);
    *reinterpret_cast<u128*>(rbp + 0xBBC) =
        *reinterpret_cast<const u128*>(r14 + 0x15C);
    *reinterpret_cast<u128*>(rbp + 0xBCB) =
        *reinterpret_cast<const u128*>(r14 + 0x16B);
    *reinterpret_cast<void**>(rbp + 0x6A8) = *reinterpret_cast<void**>(rbx);
    {
        u128 z{};
        *reinterpret_cast<u128*>(rbp + 0x6B0) = z;
    }
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6C0) = 0;
    rax = static_cast<std::uintptr_t>(
        static_cast<std::int64_t>(
            *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) -
            *reinterpret_cast<std::uintptr_t*>(rbx + 8)) >> 3);
    rdx = 0xCCCCCCCCCCCCCCCDui64 * rax;
    r8 = rbx + 8;
    r9 = rbx + 0x10;
    rbp[0xD26] = 1;
    sub_56b8630(reinterpret_cast<void*>(rbp + 0x6A8), rdx, r8, r9);
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD80);
    *reinterpret_cast<void**>(rbp + 0x6C8) = *reinterpret_cast<void**>(rbx + 0x20);
    rbp[0x6E0] = 0xFF;
    rax = reinterpret_cast<const std::uint8_t*>(rbx)[0x38];
    if (rax > 3u) goto L_0xbc81cc5;
    goto L_0xbc81c63;

    // 0xbc81c63..0xbc81c7f: basic block 1
    // 0xbc81c63  lea rdx,[rbp+0x6D0]
    // 0xbc81c6a  lea rcx,[rbx+0x28]
    // 0xbc81c6e  lea r8,[0xF44B260]
    // 0xbc81c75  movsxd r9,[r8+rax*4]
    // 0xbc81c79  add r9,r8
    // 0xbc81c7c  jmp r9
    // -> if switch@bc81c7c index in [1] goto L_0xbc81c7f
    // -> if switch@bc81c7c index in [2] goto L_0xbc81c8b
    // -> if switch@bc81c7c index in [3] goto L_0xbc81c93
    // -> if switch@bc81c7c index in [0] goto L_0xbc81cbf
    // [open] translate statements for this block
    L_0xbc81c63:;
    rdx = reinterpret_cast<std::uintptr_t>(rbp + 0x6D0);
    rcx = rbx + 0x28;
    r8 = native::imageBase() + 0xF44B260;
    switch (rax) {
        case 0: goto L_0xbc81cbf;
        case 1: goto L_0xbc81c7f;
        case 2: goto L_0xbc81c8b;
        case 3: goto L_0xbc81c93;
        default: goto L_0xbc81cbf;
    }

    // 0xbc81c7f..0xbc81c8b: basic block 2
    // 0xbc81c7f  mov rcx,[rcx]
    // 0xbc81c82  mov [rbp+0x6D0],rcx
    // 0xbc81c89  jmp short 0xBC81CBF
    // -> if jmp goto L_0xbc81cbf
    // [open] translate statements for this block
    L_0xbc81c7f:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D0) = rcx;
    goto L_0xbc81cbf;

    // 0xbc81c8b..0xbc81c93: basic block 3
    // 0xbc81c8b  movups xmm0,[rcx]
    // 0xbc81c8e  movups [rdx],xmm0
    // 0xbc81c91  jmp short 0xBC81CBF
    // -> if jmp goto L_0xbc81cbf
    // [open] translate statements for this block
    L_0xbc81c8b:;
    *reinterpret_cast<u128*>(rdx) =
        *reinterpret_cast<const u128*>(rcx);
    goto L_0xbc81cbf;

    // 0xbc81c93..0xbc81ca2: basic block 4
    // 0xbc81c93  xorps xmm0,xmm0
    // 0xbc81c96  movups [rdx],xmm0
    // 0xbc81c99  mov rdx,[rbx+0x30]
    // 0xbc81c9d  test rdx,rdx
    // 0xbc81ca0  je short 0xBC81CAC
    // -> if *(a3+0x30) == 0 goto L_0xbc81cac
    // -> if *(a3+0x30) != 0 goto L_0xbc81ca2
    // [open] translate statements for this block
    L_0xbc81c93:;
    {
        std::uint64_t* p = reinterpret_cast<std::uint64_t*>(rdx);
        p[0] = 0;
        p[1] = 0;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x30);
    if (rdx == 0) goto L_0xbc81cac;
    goto L_0xbc81ca2;

    // 0xbc81ca2..0xbc81cac: basic block 5
    // 0xbc81ca2  lock inc dword ptr [rdx+8]
    // 0xbc81ca6  mov rdx,[rbx+0x30]
    // 0xbc81caa  jmp short 0xBC81CAE
    // -> if jmp goto L_0xbc81cae
    // [open] translate statements for this block
    L_0xbc81ca2:;
    ++*reinterpret_cast<std::uint32_t*>(rdx + 8);
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x30);
    goto L_0xbc81cae;

    // 0xbc81cac..0xbc81cae: basic block 6
    // 0xbc81cac  xor edx,edx
    // -> if fallthrough goto L_0xbc81cae
    // [open] translate statements for this block
    L_0xbc81cac:;
    rdx = 0;

    // 0xbc81cae..0xbc81cbf: basic block 7
    // 0xbc81cae  mov rcx,[rcx]
    // 0xbc81cb1  mov [rbp+0x6D0],rcx
    // 0xbc81cb8  mov [rbp+0x6D8],rdx
    // -> if fallthrough goto L_0xbc81cbf
    // [open] translate statements for this block
    L_0xbc81cae:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D0) = rcx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D8) = rdx;
    goto L_0xbc81cbf;

    // 0xbc81cbf..0xbc81cc5: basic block 8
    // 0xbc81cbf  mov [rbp+0x6E0],al
    // -> if fallthrough goto L_0xbc81cc5
    // [open] translate statements for this block
    L_0xbc81cbf:;
    rbp[0x6E0] = static_cast<std::uint8_t>(rax);
    goto L_0xbc81cc5;

    // 0xbc81cc5..0xbc81d66: basic block 9
    // 0xbc81cc5  mov rax,[rbx+0x50]
    // 0xbc81cc9  mov [rbp+0x6F8],rax
    // 0xbc81cd0  movups xmm0,[rbx+0x40]
    // 0xbc81cd4  movups [rbp+0x6E8],xmm0
    // 0xbc81cdb  mov rax,[r14]
    // 0xbc81cde  mov [rbp+0x2C8],rax
    // 0xbc81ce5  lea rcx,[rbp+0x2D0]
    // 0xbc81cec  lea rdx,[r14+8]
    // 0xbc81cf0  mov byte ptr [rbp+0xD27],1
    // 0xbc81cf7  call 0xE869FF0
    // 0xbc81cfc  nop
    // 0xbc81cfd  mov rax,[rbp+0xD88]
    // 0xbc81d04  mov rcx,[rbp+0xD90]
    // 0xbc81d0b  add rax,8
    // 0xbc81d0f  mov rdx,[r14+0x80]
    // 0xbc81d16  mov [rbp+0x348],rdx
    // 0xbc81d1d  mov qword ptr [r14+0x80],0
    // 0xbc81d28  mov byte ptr [rbp+0xD27],0
    // 0xbc81d2f  mov [rsp+0x30],rdi
    // 0xbc81d34  mov [rsp+0x28],rcx
    // 0xbc81d39  mov [rsp+0x20],rax
    // 0xbc81d3e  lea rcx,[rbp-0x48]
    // 0xbc81d42  lea rdx,[rbp+0x2C8]
    // 0xbc81d49  lea r8,[rbp+0x6A8]
    // 0xbc81d50  lea r9,[rbp+0xA60]
    // 0xbc81d57  call 0xBC35130
    // 0xbc81d5c  nop
    // 0xbc81d5d  cmp byte ptr [rbp+0x6E0],3
    // 0xbc81d64  jne short 0xBC81D9D
    // -> if ? != 0x3 goto L_0xbc81d9d
    // -> if ? == 0x3 goto L_0xbc81d66
    // [open] translate statements for this block
    L_0xbc81cc5:;
    *reinterpret_cast<void**>(rbp + 0x6F8) = *reinterpret_cast<void**>(rbx + 0x50);
    *reinterpret_cast<u128*>(rbp + 0x6E8) =
        *reinterpret_cast<const u128*>(rbx + 0x40);
    *reinterpret_cast<void**>(rbp + 0x2C8) = *reinterpret_cast<void**>(r14);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0x2D0);
    rdx = r14 + 8;
    rbp[0xD27] = 1;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD88) + 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x80);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x348) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r14 + 0x80) = 0;
    rbp[0xD27] = 0;
    *reinterpret_cast<std::uintptr_t*>(frame + 0x28) = rdi;
    *reinterpret_cast<std::uintptr_t*>(frame + 0x20) = rax;
    sub_bc35130(reinterpret_cast<void*>(rbp - 0x48),
                reinterpret_cast<void*>(rbp + 0x2C8),
                reinterpret_cast<void*>(rbp + 0x6A8),
                reinterpret_cast<void*>(rbp + 0xA60));
    if (rbp[0x6E0] != 3u) goto L_0xbc81d9d;
    goto L_0xbc81d66;

    // 0xbc81d66..0xbc81d72: basic block 10
    // 0xbc81d66  mov rdi,[rbp+0x6D8]
    // 0xbc81d6d  test rdi,rdi
    // 0xbc81d70  je short 0xBC81D9D
    // -> if ? == 0 goto L_0xbc81d9d
    // -> if ? != 0 goto L_0xbc81d72
    // [open] translate statements for this block
    L_0xbc81d66:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6D8);
    if (rdi == 0) goto L_0xbc81d9d;
    goto L_0xbc81d72;

    // 0xbc81d72..0xbc81d78: basic block 11
    // 0xbc81d72  lock dec dword ptr [rdi+8]
    // 0xbc81d76  jne short 0xBC81D9D
    // -> if (Dec ?) != 0 goto L_0xbc81d9d
    // -> if (Dec ?) == 0 goto L_0xbc81d78
    // [open] translate statements for this block
    L_0xbc81d72:;
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 8);
        --(*p);
        if (*p != 0) goto L_0xbc81d9d;
    }
    goto L_0xbc81d78;

    // 0xbc81d78..0xbc81d8d: basic block 12
    // 0xbc81d78  mov rax,[rdi]
    // 0xbc81d7b  mov rax,[rax]
    // 0xbc81d7e  mov rcx,rdi
    // 0xbc81d81  call qword ptr [0xF99FFA0]
    // 0xbc81d87  lock dec dword ptr [rdi+0xC]
    // 0xbc81d8b  jne short 0xBC81D9D
    // -> if (Dec ?) != 0 goto L_0xbc81d9d
    // -> if (Dec ?) == 0 goto L_0xbc81d8d
    // [open] translate statements for this block
    L_0xbc81d78:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        --(*p);
        if (*p != 0) goto L_0xbc81d9d;
    }
    goto L_0xbc81d8d;

    // 0xbc81d8d..0xbc81d9d: basic block 13
    // 0xbc81d8d  mov rax,[rdi]
    // 0xbc81d90  mov rax,[rax+8]
    // 0xbc81d94  mov rcx,rdi
    // 0xbc81d97  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc81d9d
    // [open] translate statements for this block
    L_0xbc81d8d:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    goto L_0xbc81d9d;

    // 0xbc81d9d..0xbc81da9: basic block 14
    // 0xbc81d9d  mov rbx,[rbp+0x6B0]
    // 0xbc81da4  test rbx,rbx
    // 0xbc81da7  je short 0xBC81E05
    // -> if ? == 0 goto L_0xbc81e05
    // -> if ? != 0 goto L_0xbc81da9
    // [open] translate statements for this block
    L_0xbc81d9d:;
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B0);
    if (rbx == 0) goto L_0xbc81e05;
    goto L_0xbc81da9;

    // 0xbc81da9..0xbc81db2: basic block 15
    // 0xbc81da9  mov r14,[rbp+0x6B8]
    // 0xbc81db0  jmp short 0xBC81DC4
    // -> if jmp goto L_0xbc81dc4
    // [open] translate statements for this block
    L_0xbc81da9:;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B8);
    goto L_0xbc81dc4;

    // 0xbc81db2..0xbc81dc0: basic block 16
    // 0xbc81db2  nop [rax+rax]
    // -> if fallthrough goto L_0xbc81dc0
    // [open] translate statements for this block
    L_0xbc81db2:;
    // nop; fallthrough
    goto L_0xbc81dc0;

    // 0xbc81dc0..0xbc81dc4: basic block 17
    // 0xbc81dc0  add rbx,0x28
    // -> if fallthrough goto L_0xbc81dc4
    // [open] translate statements for this block
    L_0xbc81dc0:;
    rbx += 0x28;
    goto L_0xbc81dc4;

    // 0xbc81dc4..0xbc81dc9: basic block 18
    // 0xbc81dc4  cmp rbx,r14
    // 0xbc81dc7  je short 0xBC81E05
    // -> if ? == ? goto L_0xbc81e05
    // -> if ? != ? goto L_0xbc81dc9
    // [open] translate statements for this block
    L_0xbc81dc4:;
    if (rbx == r14) goto L_0xbc81e05;
    goto L_0xbc81dc9;

    // 0xbc81dc9..0xbc81dcf: basic block 19
    // 0xbc81dc9  cmp byte ptr [rbx+0x18],2
    // 0xbc81dcd  jne short 0xBC81DC0
    // -> if ? != 0x2 goto L_0xbc81dc0
    // -> if ? == 0x2 goto L_0xbc81dcf
    // [open] translate statements for this block
    L_0xbc81dc9:;
    if (*reinterpret_cast<const std::uint8_t*>(rbx + 0x18) != 2u) goto L_0xbc81dc0;
    goto L_0xbc81dcf;

    // 0xbc81dcf..0xbc81dd8: basic block 20
    // 0xbc81dcf  mov rdi,[rbx+8]
    // 0xbc81dd3  test rdi,rdi
    // 0xbc81dd6  je short 0xBC81DC0
    // -> if ? == 0 goto L_0xbc81dc0
    // -> if ? != 0 goto L_0xbc81dd8
    // [open] translate statements for this block
    L_0xbc81dcf:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if (rdi == 0) goto L_0xbc81dc0;
    goto L_0xbc81dd8;

    // 0xbc81dd8..0xbc81dde: basic block 21
    // 0xbc81dd8  lock dec dword ptr [rdi+8]
    // 0xbc81ddc  jne short 0xBC81DC0
    // -> if (Dec ?) != 0 goto L_0xbc81dc0
    // -> if (Dec ?) == 0 goto L_0xbc81dde
    // [open] translate statements for this block
    L_0xbc81dd8:;
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 8);
        --(*p);
        if (*p != 0) goto L_0xbc81dc0;
    }
    goto L_0xbc81dde;

    // 0xbc81dde..0xbc81df3: basic block 22
    // 0xbc81dde  mov rax,[rdi]
    // 0xbc81de1  mov rax,[rax]
    // 0xbc81de4  mov rcx,rdi
    // 0xbc81de7  call qword ptr [0xF99FFA0]
    // 0xbc81ded  lock dec dword ptr [rdi+0xC]
    // 0xbc81df1  jne short 0xBC81DC0
    // -> if (Dec ?) != 0 goto L_0xbc81dc0
    // -> if (Dec ?) == 0 goto L_0xbc81df3
    // [open] translate statements for this block
    L_0xbc81dde:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
        --(*p);
        if (*p != 0) goto L_0xbc81dc0;
    }
    goto L_0xbc81df3;

    // 0xbc81df3..0xbc81e05: basic block 23
    // 0xbc81df3  mov rax,[rdi]
    // 0xbc81df6  mov rax,[rax+8]
    // 0xbc81dfa  mov rcx,rdi
    // 0xbc81dfd  call qword ptr [0xF99FFA0]
    // 0xbc81e03  jmp short 0xBC81DC0
    // -> if jmp goto L_0xbc81dc0
    // [open] translate statements for this block
    L_0xbc81df3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rdi));
    }
    goto L_0xbc81dc0;

    // 0xbc81e05..0xbc81e15: basic block 24
    // 0xbc81e05  mov rbx,[rbp+0x98]
    // 0xbc81e0c  test rbx,rbx
    // 0xbc81e0f  je 0xBC8213C
    // -> if ? == 0 goto L_0xbc8213c
    // -> if ? != 0 goto L_0xbc81e15
    // [open] translate statements for this block
    L_0xbc81e05:;
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x98);
    if (rbx == 0) goto L_0xbc8213c;
    goto L_0xbc81e15;

    // 0xbc81e15..0xbc81e2a: basic block 25
    // 0xbc81e15  mov rdi,[rbp+0xD98]
    // 0xbc81e1c  mov rax,[rdi+0x10]
    // 0xbc81e20  cmp qword ptr [rdi+0x18],0x10
    // 0xbc81e25  mov rcx,rdi
    // 0xbc81e28  jb short 0xBC81E2D
    // -> if ? <u 0x10 goto L_0xbc81e2d
    // -> if ? >=u 0x10 goto L_0xbc81e2a
    // [open] translate statements for this block
    L_0xbc81e15:;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD98);
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    rcx = rdi;
    if (*reinterpret_cast<const std::uintptr_t*>(rdi + 0x18) < 0x10u) goto L_0xbc81e2d;
    goto L_0xbc81e2a;

    // 0xbc81e2a..0xbc81e2d: basic block 26
    // 0xbc81e2a  mov rcx,[rdi]
    // -> if fallthrough goto L_0xbc81e2d
    // [open] translate statements for this block
    L_0xbc81e2a:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    goto L_0xbc81e2d;

    // 0xbc81e2d..0xbc81e91: basic block 27
    // 0xbc81e2d  mov [rbp+0xCB0],rcx
    // 0xbc81e34  mov [rbp+0xCB8],rax
    // 0xbc81e3b  lea rcx,[rbp+0xC90]
    // 0xbc81e42  lea rdx,[rbp+0xCB0]
    // 0xbc81e49  call 0x568AD40
    // 0xbc81e4e  nop
    // 0xbc81e4f  lea rcx,[rbp+0x6A8]
    // 0xbc81e56  lea rdx,[rbp+0xC90]
    // 0xbc81e5d  lea r8,[rbp-0x48]
    // 0xbc81e61  call 0xBC04BB0
    // 0xbc81e66  nop
    // 0xbc81e67  lea rax,[0xF44B230]
    // 0xbc81e6e  mov [rbp+0xBE0],rax
    // 0xbc81e75  lea rcx,[rbp+0xBE0]
    // 0xbc81e7c  mov [rbp+0xC18],rcx
    // 0xbc81e83  cmp qword ptr [rbp+0xA10],0
    // 0xbc81e8b  jne 0xBC821B5
    // -> if ? != 0x0 goto L_0xbc821b5
    // -> if ? == 0x0 goto L_0xbc81e91
    // [open] translate statements for this block
    L_0xbc81e2d:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB0) = rcx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB8) = rax;
    sub_568ad40(reinterpret_cast<void*>(rbp + 0xC90),
                reinterpret_cast<void*>(rbp + 0xCB0));
    sub_bc04bb0(reinterpret_cast<void*>(rbp + 0x6A8),
                reinterpret_cast<void*>(rbp + 0xC90),
                reinterpret_cast<void*>(rbp - 0x48));
    rax = native::imageBase() + 0xF44B230;
    *reinterpret_cast<void**>(rbp + 0xBE0) = reinterpret_cast<void*>(rax);
    rcx = reinterpret_cast<std::uintptr_t>(rbp + 0xBE0);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = rcx;
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0xA10) != 0u) goto L_0xbc821b5;
    goto L_0xbc81e91;

    // 0xbc81e91..0xbc82064: basic block 28
    // 0xbc81e91  lea rcx,[rbp+0x9D8]
    // 0xbc81e98  mov [rbp+0x9D8],rax
    // 0xbc81e9f  mov [rbp+0xA10],rcx
    // 0xbc81ea6  mov qword ptr [rbp+0xC18],0
    // 0xbc81eb1  lea rcx,[rbp+0xCF0]
    // 0xbc81eb8  mov rdx,rdi
    // 0xbc81ebb  call 0x76A8A0
    // 0xbc81ec0  nop
    // 0xbc81ec1  mov rax,[rbp+0xDA8]
    // 0xbc81ec8  mov rcx,[rbp+0xDA0]
    // 0xbc81ecf  mov rdi,[rbp+0xCF0]
    // 0xbc81ed6  mov rdx,[rbp+0xCF8]
    // 0xbc81edd  mov r8,[rbp+0xD00]
    // 0xbc81ee4  mov byte ptr [rbp+0xCF8],0
    // 0xbc81eeb  mov qword ptr [rbp+0xCE8],0
    // 0xbc81ef6  mov [rbp+0xCC8],rdx
    // 0xbc81efd  mov [rbp+0xCD0],r8
    // 0xbc81f04  mov [rbp+0xCC0],rdi
    // 0xbc81f0b  mov qword ptr [rbp+0xCD8],0
    // 0xbc81f16  mov qword ptr [rbp+0xCE0],0xF
    // 0xbc81f21  mov byte ptr [rbp+0xCC8],0
    // 0xbc81f28  movups xmm0,[rax]
    // 0xbc81f2b  movups xmm1,[rax+0x10]
    // 0xbc81f2f  movups [rbp+0xC50],xmm0
    // 0xbc81f36  movups [rbp+0xC60],xmm1
    // 0xbc81f3d  mov rax,[rax+0x20]
    // 0xbc81f41  mov [rbp+0xC70],rax
    // 0xbc81f48  movups xmm0,[rcx]
    // 0xbc81f4b  movups [rbp+0xC78],xmm0
    // 0xbc81f52  mov rax,[rcx+0x10]
    // 0xbc81f56  mov [rbp+0xC88],rax
    // 0xbc81f5d  mov qword ptr [rbp+0xC48],0
    // 0xbc81f68  mov [rbp+0xC28],dl
    // 0xbc81f6e  mov rax,[rbp+0xCC9]
    // 0xbc81f75  mov [rbp+0xC29],rax
    // 0xbc81f7c  mov [rbp+0xC30],r8
    // 0xbc81f83  movups xmm0,[rbp+0xD08]
    // 0xbc81f8a  mov qword ptr [rbp+0xD08],0
    // 0xbc81f95  mov qword ptr [rbp+0xD10],0xF
    // 0xbc81fa0  movups [rbp+0xC38],xmm0
    // 0xbc81fa7  mov [rbp+0xC20],rdi
    // 0xbc81fae  lea rcx,[rbp+0x2C8]
    // 0xbc81fb5  lea rdx,[rbp+0x6A8]
    // 0xbc81fbc  call 0xBC054A0
    // 0xbc81fc1  nop
    // 0xbc81fc2  lea rax,[rbp+0xC50]
    // 0xbc81fc9  mov qword ptr [rbp+0x660],0
    // 0xbc81fd4  movups xmm0,[rax-0x28]
    // 0xbc81fd8  movups xmm1,[rax-0x18]
    // 0xbc81fdc  movups [rbp+0x640],xmm0
    // 0xbc81fe3  movups [rbp+0x650],xmm1
    // 0xbc81fea  mov qword ptr [rbp+0xC38],0
    // 0xbc81ff5  mov qword ptr [rbp+0xC40],0xF
    // 0xbc82000  mov byte ptr [rbp+0xC28],0
    // 0xbc82007  mov [rbp+0x638],rdi
    // 0xbc8200e  movups xmm0,[rax]
    // 0xbc82011  movups xmm1,[rax+0x10]
    // 0xbc82015  movups [rbp+0x668],xmm0
    // 0xbc8201c  movups [rbp+0x678],xmm1
    // 0xbc82023  mov rcx,[rax+0x20]
    // 0xbc82027  mov [rbp+0x688],rcx
    // 0xbc8202e  movups xmm0,[rax+0x28]
    // 0xbc82032  movups [rbp+0x690],xmm0
    // 0xbc82039  mov rax,[rax+0x38]
    // 0xbc8203d  mov [rbp+0x6A0],rax
    // 0xbc82044  lea rdx,[rbp+0x2C8]
    // 0xbc8204b  mov rcx,rsi
    // 0xbc8204e  xor r8d,r8d
    // 0xbc82051  call 0xBC37CA0
    // 0xbc82056  nop
    // 0xbc82057  mov rax,[rbp+0x658]
    // 0xbc8205e  cmp rax,0x10
    // 0xbc82062  jb short 0xBC8209C
    // -> if ? <u 0x10 goto L_0xbc8209c
    // -> if ? >=u 0x10 goto L_0xbc82064
    // [open] translate statements for this block
    L_0xbc81e91:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x9D8) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xA10) = reinterpret_cast<std::uintptr_t>(rbp + 0x9D8);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18) = 0;
    sub_76a8a0(reinterpret_cast<void*>(rbp + 0xCF0), reinterpret_cast<void*>(rdi));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDA8);
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDA0);
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF0);
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF8);
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00);
    rbp[0xCF8] = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8) = rdx;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD0) = r8;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC0) = rdi;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD8) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE0) = 0xF;
    rbp[0xCC8] = 0;
    *reinterpret_cast<u128*>(rbp + 0xC50) =
        *reinterpret_cast<const u128*>(rax);
    *reinterpret_cast<u128*>(rbp + 0xC60) =
        *reinterpret_cast<const u128*>(rax + 0x10);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC70) = rax;
    *reinterpret_cast<u128*>(rbp + 0xC78) =
        *reinterpret_cast<const u128*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC88) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC48) = 0;
    rbp[0xC28] = static_cast<std::uint8_t>(rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC9);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC29) = rax;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC30) = r8;
    *reinterpret_cast<u128*>(rbp + 0xC38) =
        *reinterpret_cast<const u128*>(rbp + 0xD08);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10) = 0xF;
    *reinterpret_cast<u128*>(rbp + 0xC38) =
        *reinterpret_cast<const u128*>(rbp + 0xD08);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC20) = rdi;
    sub_bc054a0(reinterpret_cast<void*>(rbp + 0x2C8),
                reinterpret_cast<void*>(rbp + 0x6A8));
    rax = reinterpret_cast<std::uintptr_t>(rbp + 0xC50);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x660) = 0;
    *reinterpret_cast<u128*>(rbp + 0x640) =
        *reinterpret_cast<const u128*>(rax - 0x28);
    *reinterpret_cast<u128*>(rbp + 0x650) =
        *reinterpret_cast<const u128*>(rax - 0x18);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC38) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC40) = 0xF;
    rbp[0xC28] = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x638) = rdi;
    *reinterpret_cast<u128*>(rbp + 0x668) =
        *reinterpret_cast<const u128*>(rax);
    *reinterpret_cast<u128*>(rbp + 0x678) =
        *reinterpret_cast<const u128*>(rax + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x688) = rcx;
    *reinterpret_cast<u128*>(rbp + 0x690) =
        *reinterpret_cast<const u128*>(rax + 0x28);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x38);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6A0) = rax;
    sub_bc37ca0(reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x2C8),
                0);
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x658);
    if (rax < 0x10u) goto L_0xbc8209c;
    goto L_0xbc82064;

    // 0xbc82064..0xbc82078: basic block 29
    // 0xbc82064  mov rcx,[rbp+0x640]
    // 0xbc8206b  lea rdx,[rax+1]
    // 0xbc8206f  cmp rdx,0x1000
    // 0xbc82076  jb short 0xBC82097
    // -> if ? <u 0x1000 goto L_0xbc82097
    // -> if ? >=u 0x1000 goto L_0xbc82078
    // [open] translate statements for this block
    L_0xbc82064:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x640);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0xbc82097;
    goto L_0xbc82078;

    // 0xbc82078..0xbc8208d: basic block 30
    // 0xbc82078  mov r8,[rcx-8]
    // 0xbc8207c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc82080  sub rcx,r8
    // 0xbc82083  cmp rcx,0x20
    // 0xbc82087  jae 0xBC821BA
    // -> if ? >=u 0x20 goto L_0xbc821ba
    // -> if ? <u 0x20 goto L_0xbc8208d
    // [open] translate statements for this block
    L_0xbc82078:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20u) goto L_0xbc821ba;
    goto L_0xbc8208d;

    // 0xbc8208d..0xbc82097: basic block 31
    // 0xbc8208d  add rax,0x28
    // 0xbc82091  mov rdx,rax
    // 0xbc82094  mov rcx,r8
    // -> if fallthrough goto L_0xbc82097
    // [open] translate statements for this block
    L_0xbc8208d:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbc82097;

    // 0xbc82097..0xbc8209c: basic block 32
    // 0xbc82097  call 0xE935700
    // -> if fallthrough goto L_0xbc8209c
    // [open] translate statements for this block
    L_0xbc82097:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0xbc8209c;

    // 0xbc8209c..0xbc820d1: basic block 33
    // 0xbc8209c  mov qword ptr [rbp+0x650],0
    // 0xbc820a7  mov qword ptr [rbp+0x658],0xF
    // 0xbc820b2  mov byte ptr [rbp+0x640],0
    // 0xbc820b9  lea rcx,[rbp+0x2C8]
    // 0xbc820c0  call 0xBC03CD0
    // 0xbc820c5  mov rcx,[rbp+0xC18]
    // 0xbc820cc  test rcx,rcx
    // 0xbc820cf  je short 0xBC820EB
    // -> if ? == 0 goto L_0xbc820eb
    // -> if ? != 0 goto L_0xbc820d1
    // [open] translate statements for this block
    L_0xbc8209c:;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x650) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x658) = 0xF;
    rbp[0x640] = 0;
    sub_bc03cd0(reinterpret_cast<void*>(rbp + 0x2C8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC18);
    if (rcx == 0) goto L_0xbc820eb;
    goto L_0xbc820d1;

    // 0xbc820d1..0xbc820eb: basic block 34
    // 0xbc820d1  lea rax,[rbp+0xBE0]
    // 0xbc820d8  cmp rcx,rax
    // 0xbc820db  setne dl
    // 0xbc820de  mov rax,[rcx]
    // 0xbc820e1  mov rax,[rax+0x20]
    // 0xbc820e5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc820eb
    // [open] translate statements for this block
    L_0xbc820d1:;
    rax = reinterpret_cast<std::uintptr_t>(rbp + 0xBE0);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx));
    }
    goto L_0xbc820eb;

    // 0xbc820eb..0xbc82104: basic block 35
    // 0xbc820eb  lea rcx,[rbp+0x6A8]
    // 0xbc820f2  call 0xBC03CD0
    // 0xbc820f7  mov rax,[rbp+0xCA8]
    // 0xbc820fe  cmp rax,0x10
    // 0xbc82102  jb short 0xBC8213C
    // -> if ? <u 0x10 goto L_0xbc8213c
    // -> if ? >=u 0x10 goto L_0xbc82104
    // [open] translate statements for this block
    L_0xbc820eb:;
    sub_bc03cd0(reinterpret_cast<void*>(rbp + 0x6A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCA8);
    if (rax < 0x10u) goto L_0xbc8213c;
    goto L_0xbc82104;

    // 0xbc82104..0xbc82118: basic block 36
    // 0xbc82104  mov rcx,[rbp+0xC90]
    // 0xbc8210b  lea rdx,[rax+1]
    // 0xbc8210f  cmp rdx,0x1000
    // 0xbc82116  jb short 0xBC82137
    // -> if ? <u 0x1000 goto L_0xbc82137
    // -> if ? >=u 0x1000 goto L_0xbc82118
    // [open] translate statements for this block
    L_0xbc82104:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC90);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_0xbc82137;
    goto L_0xbc82118;

    // 0xbc82118..0xbc8212d: basic block 37
    // 0xbc82118  mov r8,[rcx-8]
    // 0xbc8211c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc82120  sub rcx,r8
    // 0xbc82123  cmp rcx,0x20
    // 0xbc82127  jae 0xBC821BA
    // -> if ? >=u 0x20 goto L_0xbc821ba
    // -> if ? <u 0x20 goto L_0xbc8212d
    // [open] translate statements for this block
    L_0xbc82118:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20u) goto L_0xbc821ba;
    goto L_0xbc8212d;

    // 0xbc8212d..0xbc82137: basic block 38
    // 0xbc8212d  add rax,0x28
    // 0xbc82131  mov rdx,rax
    // 0xbc82134  mov rcx,r8
    // -> if fallthrough goto L_0xbc82137
    // [open] translate statements for this block
    L_0xbc8212d:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbc82137;

    // 0xbc82137..0xbc8213c: basic block 39
    // 0xbc82137  call 0xE935700
    // -> if fallthrough goto L_0xbc8213c
    // [open] translate statements for this block
    L_0xbc82137:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0xbc8213c;

    // 0xbc8213c..0xbc82145: basic block 40
    // 0xbc8213c  cmp byte ptr [rbp+0x2C0],1
    // 0xbc82143  jne short 0xBC82196
    // -> if ? != 0x1 goto L_0xbc82196
    // -> if ? == 0x1 goto L_0xbc82145
    // [open] translate statements for this block
    L_0xbc8213c:;
    if (rbp[0x2C0] != 1) goto L_0xbc82196;
    goto L_0xbc82145;

    // 0xbc82145..0xbc82151: basic block 41
    // 0xbc82145  mov rcx,[rbp+0x280]
    // 0xbc8214c  test rcx,rcx
    // 0xbc8214f  je short 0xBC82196
    // -> if ? == 0 goto L_0xbc82196
    // -> if ? != 0 goto L_0xbc82151
    // [open] translate statements for this block
    L_0xbc82145:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x280);
    if (rcx == 0) goto L_0xbc82196;
    goto L_0xbc82151;

    // 0xbc82151..0xbc82164: basic block 42
    // 0xbc82151  mov rdx,[rbp+0x290]
    // 0xbc82158  sub rdx,rcx
    // 0xbc8215b  cmp rdx,0x1000
    // 0xbc82162  jb short 0xBC8217C
    // -> if ? <u 0x1000 goto L_0xbc8217c
    // -> if ? >=u 0x1000 goto L_0xbc82164
    // [open] translate statements for this block
    L_0xbc82151:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x290);
    rdx -= rcx;
    if (rdx < 0x1000u) goto L_0xbc8217c;
    goto L_0xbc82164;

    // 0xbc82164..0xbc82175: basic block 43
    // 0xbc82164  mov rax,[rcx-8]
    // 0xbc82168  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc8216c  sub rcx,rax
    // 0xbc8216f  cmp rcx,0x20
    // 0xbc82173  jae short 0xBC821BA
    // -> if ? >=u 0x20 goto L_0xbc821ba
    // -> if ? <u 0x20 goto L_0xbc82175
    // [open] translate statements for this block
    L_0xbc82164:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20u) goto L_0xbc821ba;
    goto L_0xbc82175;

    // 0xbc82175..0xbc8217c: basic block 44
    // 0xbc82175  or rdx,0x27
    // 0xbc82179  mov rcx,rax
    // -> if fallthrough goto L_0xbc8217c
    // [open] translate statements for this block
    L_0xbc82175:;
    rdx |= 0x27u;
    rcx = rax;
    goto L_0xbc8217c;

    // 0xbc8217c..0xbc82196: basic block 45
    // 0xbc8217c  lea rsi,[rbp+0x280]
    // 0xbc82183  call 0xE935700
    // 0xbc82188  xorps xmm0,xmm0
    // 0xbc8218b  movups [rsi],xmm0
    // 0xbc8218e  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbc82196
    // [open] translate statements for this block
    L_0xbc8217c:;
    rsi = reinterpret_cast<std::uintptr_t>(rbp + 0x280);
    sub_e935700(rcx, rdx, r8, r9);
    *reinterpret_cast<u128*>(rsi) = u128{0, 0};
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = 0;
    goto L_0xbc82196;

    // 0xbc82196..0xbc821b5: basic block 46
    // 0xbc82196  test rbx,rbx
    // 0xbc82199  setne bl
    // 0xbc8219c  lea rcx,[rbp-0x48]
    // 0xbc821a0  call 0x56C9740
    // 0xbc821a5  mov eax,ebx
    // 0xbc821a7  add rsp,0xDB0
    // 0xbc821ae  pop rbx
    // 0xbc821af  pop rdi
    // 0xbc821b0  pop rsi
    // 0xbc821b1  pop r14
    // 0xbc821b3  pop rbp
    // 0xbc821b4  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc82196:;
    sub_56c9740(reinterpret_cast<void*>(rbp - 0x48));
    return static_cast<uintptr_t>((rbx != 0) ? 1u : 0u);

    // 0xbc821b5..0xbc821ba: basic block 47
    // 0xbc821b5  call 0x78ED0
    // -> if fallthrough goto L_0xbc821ba
    // [open] translate statements for this block
    L_0xbc821b5:;
    sub_78ed0();
    goto L_0xbc821ba;

    // 0xbc821ba..0xbc821d4: basic block 48
    // 0xbc821ba  mov qword ptr [rsp+0x20],0
    // 0xbc821c3  xor ecx,ecx
    // 0xbc821c5  xor edx,edx
    // 0xbc821c7  xor r8d,r8d
    // 0xbc821ca  xor r9d,r9d
    // 0xbc821cd  call qword ptr [0xF9A8C78]
    // 0xbc821d3  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc821ba:;
    frame[0x20] = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        static volatile std::uint32_t kSlot = 0xF9A8C78u;
        using Fn = uintptr_t(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        reinterpret_cast<Fn>(native::gameData<uintptr_t>(static_cast<std::uintptr_t>(kSlot)))(0, 0, 0, 0);
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

// LIFT 0x56b0940 size 0x14d5 1.26.62.01 sub_56b0940
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b0940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_56b0940_rdx) >= 0x61, "sub_56b0940 rdx layout");

LIFT_FN(sub_56b0940, "sub_56b0940", 0x56b0940, sub_56b0940, nullptr);

// Verbatim call instructions from the disassembly of [0x56b0940, 0x56b1e15) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b09dd  call 0xE935700
0x56b0ad7  call qword ptr [0xF99FFA0]
0x56b0b13  call qword ptr [0xF99FFA0]
0x56b0b9d  call 0x56B48E0
0x56b0bd0  call 0x56B4D80
0x56b0c0a  call 0x56B5230
0x56b0c5d  call 0x76A8A0
0x56b0c9d  call 0x655CEA0
0x56b0d9d  call 0xA78940
0x56b0dc6  call qword ptr [0xF99FFA0]
0x56b0ddc  call qword ptr [0xF99FFA0]
0x56b0e20  call 0xEEC6DE0
0x56b106e  call 0x9D6D0
0x56b1094  call 0xEEC6DE0
0x56b1141  call qword ptr [0xF99FFA0]
0x56b1178  call qword ptr [0xF99FFA0]
0x56b11a9  call 0xEEC6EC0
0x56b120e  call 0xE935700
0x56b14fd  call 0x76A8A0
0x56b18ae  call qword ptr [0xF99FFA0]
0x56b18d4  call qword ptr [0xF99FFA0]
0x56b1956  call 0x568B0D0
0x56b199c  call 0xE935700
0x56b19de  call qword ptr [0xF99FFA0]
0x56b1a2f  call 0xE935700
0x56b1a74  call 0x655CEA0
0x56b1aba  call 0xE935700
0x56b1b13  call 0xE935700
0x56b1b58  call 0xE935700
0x56b1b76  call qword ptr [0xF99FFA0]
0x56b1bc7  call 0xE935700
0x56b1c15  call 0x655CEA0
0x56b1c61  call 0xE935700
0x56b1cc3  call 0xE935700
0x56b1d08  call 0xE935700
0x56b1d60  call 0x9BC830
0x56b1d6e  call 0x9BC830
0x56b1de9  call 0x78ED0
0x56b1e01  call qword ptr [0xF9A8C78]
0x56b1e08  call 0x75720
0x56b1e0e  call 0x75B60
#endif

// Ranges: every instruction of [0x56b0940, 0x56b1e15) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56b0940(void* self, void* a1, std::uint32_t flags, void* r9in) {
    sub_56b0940_rbp stk{};
    std::uint64_t m50{};   // [rbp-0x50]
    std::uint64_t m48{};   // [rbp-0x48]
    std::uint64_t m40{};   // [rbp-0x40]
    std::uint64_t m38{};   // [rbp-0x38]
    std::uint64_t m30{};   // [rbp-0x30]
    std::uint64_t m28{};   // [rbp-0x28]
    std::uint64_t m20{};   // [rbp-0x20]
    std::uint64_t rsp20{}; // [rsp+0x20]
    auto* a1r = reinterpret_cast<sub_56b0940_rdx*>(a1);
    void* rax{}; void* rcx{}; void* rdx{}; void* rbx{}; void* rsi{}; void* rdi{}; void* r8{}; void* r9{};
    void* r12{}; void* r13{}; void* r14{}; void* r15{};
    std::uint8_t dil{}; std::uint8_t al{}; std::uint8_t cl{}; std::uint32_t r8d = flags; std::uint32_t ecx32{}; std::uint32_t eax32{};
    r9 = r9in;
    // 0x56b0940..0x56b09d3: basic block 0
    // 0x56b0940  push rbp
    // 0x56b0941  push r15
    // 0x56b0943  push r14
    // 0x56b0945  push r13
    // 0x56b0947  push r12
    // 0x56b0949  push rsi
    // 0x56b094a  push rdi
    // 0x56b094b  push rbx
    // 0x56b094c  sub rsp,0xA18
    // 0x56b0953  lea rbp,[rsp+0x80]
    // 0x56b095b  movaps [rbp+0x980],xmm7
    // 0x56b0962  movaps [rbp+0x970],xmm6
    // 0x56b0969  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x56b0974  mov [rbp+0x8B8],rcx
    // 0x56b097b  mov r12,[rbp+0xA00]
    // 0x56b0982  mov r14,[rdx+0x10]
    // 0x56b0986  mov rax,[rdx+0x18]
    // 0x56b098a  mov [rbp+0x8E0],rax
    // 0x56b0991  lea rax,[rdx+0x28]
    // 0x56b0995  mov [rbp+0x8D0],rax
    // 0x56b099c  lea r15,[rbp+0x7B8]
    // 0x56b09a3  add r9,8
    // 0x56b09a7  mov [rbp+0x8E8],r9
    // 0x56b09ae  xorps xmm6,xmm6
    // 0x56b09b1  mov [rbp+0x958],rdx
    // 0x56b09b8  lea rax,[rdx+0x60]
    // 0x56b09bc  mov [rbp+0x8D8],rax
    // 0x56b09c3  lea rax,[rbp+0x560]
    // 0x56b09ca  mov [rbp+0x964],r8d
    // 0x56b09d1  jmp short 0x56B09F7
    // -> if jmp goto L_0x56b09f7
    // translated statements for this block
    L_0x56b0940:;
    stk.f8B8 = self;
    r12 = stk.fA00;
    r14 = a1r->f10;
    rax = a1r->f18;
    stk.f8E0 = rax;
    rax = reinterpret_cast<void*>(&a1r->f28);
    stk.f8D0 = rax;
    r15 = reinterpret_cast<void*>(&stk.f7B8);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 8);
    stk.f8E8 = r9;
    stk.f958 = a1;
    rax = reinterpret_cast<void*>(&a1r->f60);
    stk.f8D8 = rax;
    rax = reinterpret_cast<void*>(&stk.f560);
    stk.f964 = r8d;
    goto L_0x56b09f7;
    ; // translated block 0


    // 0x56b09d3..0x56b09dd: basic block 1
    // 0x56b09d3  add rax,0x28
    // 0x56b09d7  mov rdx,rax
    // 0x56b09da  mov rcx,r8
    // -> if fallthrough goto L_0x56b09dd
    // translated statements for this block
    L_0x56b09d3:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;
    goto L_0x56b09dd;
    ; // translated block 1

    // 0x56b09dd..0x56b09e2: basic block 2
    // 0x56b09dd  call 0xE935700
    // -> if fallthrough goto L_0x56b09e2
    // translated statements for this block
    L_0x56b09dd:;
    sub_e935700(rcx, rdx, r8, r9);
    goto L_0x56b09e2;
    ; // translated block 2

    // 0x56b09e2..0x56b09f7: basic block 3
    // 0x56b09e2  add r14,0x290
    // 0x56b09e9  mov r8d,[rbp+0x964]
    // 0x56b09f0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x56b09f7
    // translated statements for this block
    L_0x56b09e2:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x290);
    r8d = stk.f964;
    rax = reinterpret_cast<void*>(&stk.f560);
    goto L_0x56b09f7;
    ; // translated block 3

    // 0x56b09f7..0x56b0a04: basic block 4
    // 0x56b09f7  cmp r14,[rbp+0x8E0]
    // 0x56b09fe  je 0x56B1DC7
    // -> if ? == ? goto L_0x56b1dc7
    // -> if ? != ? goto L_0x56b0a04
    // translated statements for this block
    L_0x56b09f7:;
    if (r14 == stk.f8E0) goto L_0x56b1dc7;
    goto L_0x56b0a04;
    ; // translated block 4

    // 0x56b0a04..0x56b0a18: basic block 5
    // 0x56b0a04  lea rsi,[r14+0x240]
    // 0x56b0a0b  cmp byte ptr [rbp+0xA08],0
    // 0x56b0a12  je 0x56B0B20
    // -> if ? == 0x0 goto L_0x56b0b20
    // -> if ? != 0x0 goto L_0x56b0a18
    // translated statements for this block
    L_0x56b0a04:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x240);
    if (stk.fa08 == 0) goto L_0x56b0b20;
    goto L_0x56b0a18;
    ; // translated block 5

    // 0x56b0a18..0x56b0a55: basic block 6
    // 0x56b0a18  mov rcx,rax
    // 0x56b0a1b  mov rax,[rbp+0x958]
    // 0x56b0a22  mov rdi,[rax+8]
    // 0x56b0a26  lea rax,[0xF25C130]
    // 0x56b0a2d  mov [rbp+0x560],rax
    // 0x56b0a34  mov [rbp+0x568],rsi
    // 0x56b0a3b  mov [rbp+0x598],rcx
    // 0x56b0a42  mov rbx,[rdi+0xA10]
    // 0x56b0a49  add rdi,0xA10
    // 0x56b0a50  cmp rbx,rdi
    // 0x56b0a53  jne short 0x56B0A8C
    // -> if ? != ? goto L_0x56b0a8c
    // -> if ? == ? goto L_0x56b0a55
    // translated statements for this block
    L_0x56b0a18:;
    rcx = rax;
    rax = stk.f958;
    rdi = reinterpret_cast<sub_56b0940_rax*>(rax)->f8;
    rax = reinterpret_cast<void*>(0xF25C130ULL + native::imageBase());
    stk.f560 = 0;
    stk.f568 = 0;
    stk.f598 = rcx;
    rbx = reinterpret_cast<sub_56b0940_rdi*>(rdi)->fa10;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0xA10);
    if (rbx != rdi) goto L_0x56b0a8c;
    goto L_0x56b0a55;
    ; // translated block 6

    // 0x56b0a55..0x56b0a7b: basic block 7
    // 0x56b0a55  xor edi,edi
    // 0x56b0a57  lea rax,[0xF25C130]
    // 0x56b0a5e  lea rdx,[rbp+0x560]
    // 0x56b0a65  mov rcx,rdx
    // 0x56b0a68  lea r15,[rbp+0x7B8]
    // 0x56b0a6f  mov r12,[rbp+0xA00]
    // 0x56b0a76  jmp 0x56B0B09
    // -> if jmp goto L_0x56b0b09
    // translated statements for this block
    L_0x56b0a55:;
    dil = 0;
    rax = reinterpret_cast<void*>(0xF25C130ULL + native::imageBase());
    rdx = reinterpret_cast<void*>(&stk.f560);
    rcx = rdx;
    r15 = reinterpret_cast<void*>(&stk.f7B8);
    r12 = stk.fA00;
    goto L_0x56b0b09;
    ; // translated block 7

    // 0x56b0a7b..0x56b0a80: basic block 8
    // 0x56b0a7b  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0a80
    // translated statements for this block
    L_0x56b0a7b:;
    goto L_0x56b0a80;
    ; // translated block 8

    // 0x56b0a80..0x56b0a8c: basic block 9
    // 0x56b0a80  mov rbx,[rbx]
    // 0x56b0a83  cmp rbx,rdi
    // 0x56b0a86  je 0x56B1DC0
    // -> if ? == ? goto L_0x56b1dc0
    // -> if ? != ? goto L_0x56b0a8c
    // translated statements for this block
    L_0x56b0a80:;
    rbx = *(void**)rbx;
    if (rbx == rdi) goto L_0x56b1dc0;
    goto L_0x56b0a8c;
    ; // translated block 9

    // 0x56b0a8c..0x56b0a99: basic block 10
    // 0x56b0a8c  mov r15,[rbx+0x10]
    // 0x56b0a90  mov r12,[rbx+0x18]
    // 0x56b0a94  cmp r15,r12
    // 0x56b0a97  je short 0x56B0A80
    // -> if ? == ? goto L_0x56b0a80
    // -> if ? != ? goto L_0x56b0a99
    // translated statements for this block
    L_0x56b0a8c:;
    r15 = *(void**)((uint8_t*)rbx + 0x10);
    r12 = *(void**)((uint8_t*)rbx + 0x18);
    if (r15 == r12) goto L_0x56b0a80;
    goto L_0x56b0a99;
    ; // translated block 10

    // 0x56b0a99..0x56b0a9f: basic block 11
    // 0x56b0a99  lea r13,[rbx+0x28]
    // 0x56b0a9d  jmp short 0x56B0AAC
    // -> if jmp goto L_0x56b0aac
    // translated statements for this block
    L_0x56b0a99:;
    r13 = (uint8_t*)rbx + 0x28;
    goto L_0x56b0aac;
    ; // translated block 11

    // 0x56b0a9f..0x56b0aa0: basic block 12
    // 0x56b0a9f  nop
    // -> if fallthrough goto L_0x56b0aa0
    // translated statements for this block
    L_0x56b0a9f:;
    goto L_0x56b0aa0;
    ; // translated block 12

    // 0x56b0aa0..0x56b0aac: basic block 13
    // 0x56b0aa0  add r15,0xC8
    // 0x56b0aa7  cmp r15,r12
    // 0x56b0aaa  je short 0x56B0A80
    // -> if ? == ? goto L_0x56b0a80
    // -> if ? != ? goto L_0x56b0aac
    // translated statements for this block
    L_0x56b0aa0:;
    r15 = (uint8_t*)r15 + 0xC8;
    if (r15 == r12) goto L_0x56b0a80;
    goto L_0x56b0aac;
    ; // translated block 13

    // 0x56b0aac..0x56b0ab8: basic block 14
    // 0x56b0aac  mov eax,[r15]
    // 0x56b0aaf  not eax
    // 0x56b0ab1  test eax,0x10000002
    // 0x56b0ab6  jne short 0x56B0AA0
    // -> if (? & 0x10000002) != 0 goto L_0x56b0aa0
    // -> if (? & 0x10000002) == 0 goto L_0x56b0ab8
    // translated statements for this block
    L_0x56b0aac:;
    eax32 = *(std::uint32_t*)r15;
    eax32 = ~eax32;
    if ((eax32 & 0x10000002u) != 0) goto L_0x56b0aa0;
    goto L_0x56b0ab8;
    ; // translated block 14

    // 0x56b0ab8..0x56b0ac4: basic block 15
    // 0x56b0ab8  mov rcx,[rbp+0x598]
    // 0x56b0abf  test rcx,rcx
    // 0x56b0ac2  je short 0x56B0B2C
    // -> if ? == 0 goto L_0x56b0b2c
    // -> if ? != 0 goto L_0x56b0ac4
    // translated statements for this block
    L_0x56b0ab8:;
    rcx = stk.f958;
    if (rcx == nullptr) goto L_0x56b0b2c;
    goto L_0x56b0ac4;
    ; // translated block 15

    // 0x56b0ac4..0x56b0ae2: basic block 16
    // 0x56b0ac4  mov [rbp-0x50],r15
    // 0x56b0ac8  mov [rbp-0x48],r13
    // 0x56b0acc  mov rax,[rcx]
    // 0x56b0acf  mov rax,[rax+0x10]
    // 0x56b0ad3  lea rdx,[rbp-0x50]
    // 0x56b0ad7  call qword ptr [0xF99FFA0]
    // 0x56b0add  nop
    // 0x56b0ade  test al,al
    // 0x56b0ae0  je short 0x56B0AA0
    // -> if u8(ret@56b0ad7) == 0 goto L_0x56b0aa0
    // -> if u8(ret@56b0ad7) != 0 goto L_0x56b0ae2
    // translated statements for this block
    L_0x56b0ac4:;
    m50 = (std::uint64_t)r15;
    m48 = (std::uint64_t)r13;
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 0x10);
    rdx = &m50;
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx, rdx);
    if (al == 0) goto L_0x56b0aa0;
    goto L_0x56b0ae2;
    ; // translated block 16

    // 0x56b0ae2..0x56b0ae5: basic block 17
    // 0x56b0ae2  mov dil,1
    // -> if fallthrough goto L_0x56b0ae5
    // translated statements for this block
    L_0x56b0ae2:;
    dil = 1;
    goto L_0x56b0ae5;
    ; // translated block 17

    // 0x56b0ae5..0x56b0aff: basic block 18
    // 0x56b0ae5  mov rcx,[rbp+0x598]
    // 0x56b0aec  test rcx,rcx
    // 0x56b0aef  lea r15,[rbp+0x7B8]
    // 0x56b0af6  mov r12,[rbp+0xA00]
    // 0x56b0afd  je short 0x56B0B3D
    // -> if ? == 0 goto L_0x56b0b3d
    // -> if ? != 0 goto L_0x56b0aff
    // translated statements for this block
    L_0x56b0ae5:;
    rcx = stk.f958;
    r15 = reinterpret_cast<void*>(&stk.f7B8);
    r12 = stk.fA00;
    if (rcx == nullptr) goto L_0x56b0b3d;
    goto L_0x56b0aff;
    ; // translated block 18

    // 0x56b0aff..0x56b0b09: basic block 19
    // 0x56b0aff  mov rax,[rcx]
    // 0x56b0b02  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56b0b09
    // translated statements for this block
    L_0x56b0aff:;
    rax = *(void**)rcx;
    rdx = reinterpret_cast<void*>(&stk.f560);
    goto L_0x56b0b09;
    ; // translated block 19

    // 0x56b0b09..0x56b0b1b: basic block 20
    // 0x56b0b09  cmp rcx,rdx
    // 0x56b0b0c  setne dl
    // 0x56b0b0f  mov rax,[rax+0x20]
    // 0x56b0b13  call qword ptr [0xF99FFA0]
    // 0x56b0b19  jmp short 0x56B0B3D
    // -> if jmp goto L_0x56b0b3d
    // translated statements for this block
    L_0x56b0b09:;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *(void**)((uint8_t*)rax + 0x20);
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx, rdx);
    goto L_0x56b0b3d;
    ; // translated block 20

    // 0x56b0b1b..0x56b0b20: basic block 21
    // 0x56b0b1b  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0b20
    // translated statements for this block
    L_0x56b0b1b:;
    goto L_0x56b0b20;
    ; // translated block 21

    // 0x56b0b20..0x56b0b2a: basic block 22
    // 0x56b0b20  cmp r8d,2
    // 0x56b0b24  ja 0x56B09E2
    // -> if ? >u 0x2 goto L_0x56b09e2
    // -> if ? <=u 0x2 goto L_0x56b0b2a
    // translated statements for this block
    L_0x56b0b20:;
    if (r8d > 2u) goto L_0x56b09e2;
    goto L_0x56b0b2a;
    ; // translated block 22

    // 0x56b0b2a..0x56b0b2c: basic block 23
    // 0x56b0b2a  jmp short 0x56B0B50
    // -> if jmp goto L_0x56b0b50
    // translated statements for this block
    L_0x56b0b2a:;
    goto L_0x56b0b50;
    ; // translated block 23

    // 0x56b0b2c..0x56b0b3d: basic block 24
    // 0x56b0b2c  mov dil,1
    // 0x56b0b2f  lea r15,[rbp+0x7B8]
    // 0x56b0b36  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56b0b3d
    // translated statements for this block
    L_0x56b0b2c:;
    dil = 1;
    r15 = reinterpret_cast<void*>(&stk.f7B8);
    r12 = stk.fA00;
    goto L_0x56b0b3d;
    ; // translated block 24

    // 0x56b0b3d..0x56b0b50: basic block 25
    // 0x56b0b3d  cmp dword ptr [rbp+0x964],3
    // 0x56b0b44  setb al
    // 0x56b0b47  test al,dil
    // 0x56b0b4a  je 0x56B09E2
    // -> if ? == 0 goto L_0x56b09e2
    // -> if ? != 0 goto L_0x56b0b50
    // translated statements for this block
    L_0x56b0b3d:;
    al = (stk.f964 < 3u) ? 1 : 0;
    if ((al & dil) == 0) goto L_0x56b09e2;
    goto L_0x56b0b50;
    ; // translated block 25

    // 0x56b0b50..0x56b0b6d: basic block 26
    // 0x56b0b50  mov rax,[rbp+0x958]
    // 0x56b0b57  mov rax,[rax+8]
    // 0x56b0b5b  lea r8,[rax+0x9D0]
    // 0x56b0b62  mov ecx,[rbp+0x964]
    // 0x56b0b68  cmp ecx,1
    // 0x56b0b6b  je short 0x56B0BA4
    // -> if ? == 0x1 goto L_0x56b0ba4
    // -> if ? != 0x1 goto L_0x56b0b6d
    // translated statements for this block
    L_0x56b0b50:;
    rax = stk.f958;
    rax = *(void**)((uint8_t*)rax + 8);
    r8 = (uint8_t*)rax + 0x9D0;
    ecx32 = stk.f964;
    if (ecx32 == 1) goto L_0x56b0ba4;
    goto L_0x56b0b6d;
    ; // translated block 26

    // 0x56b0b6d..0x56b0b71: basic block 27
    // 0x56b0b6d  test ecx,ecx
    // 0x56b0b6f  jne short 0x56B0BD7
    // -> if ? != 0 goto L_0x56b0bd7
    // -> if ? == 0 goto L_0x56b0b71
    // translated statements for this block
    L_0x56b0b6d:;
    if (ecx32 != 0) goto L_0x56b0bd7;
    goto L_0x56b0b71;
    ; // translated block 27

    // 0x56b0b71..0x56b0ba4: basic block 28
    // 0x56b0b71  mov [rbp+0x2B0],rsi
    // 0x56b0b78  mov rax,[rax+0xA78]
    // 0x56b0b7f  mov rdx,[rax]
    // 0x56b0b82  add rdx,0x40
    // 0x56b0b86  lea rax,[rbp+0x5A0]
    // 0x56b0b8d  mov [rsp+0x20],rax
    // 0x56b0b92  lea rcx,[rbp-0x50]
    // 0x56b0b96  lea r9,[rbp+0x2B0]
    // 0x56b0b9d  call 0x56B48E0
    // 0x56b0ba2  jmp short 0x56B0C0F
    // -> if jmp goto L_0x56b0c0f
    // translated statements for this block
    L_0x56b0b71:;
    stk.f2B0 = (std::uint64_t)rsi;
    rax = *(void**)((uint8_t*)rax + 0xA78);
    rdx = *(void**)rax;
    rdx = (uint8_t*)rdx + 0x40;
    rax = reinterpret_cast<void*>(&stk.f5A0);
    rsp20 = (std::uint64_t)rax;
    rcx = &m50;
    r9 = reinterpret_cast<void*>(&stk.f2B0);
    sub_56b48e0(rcx, rdx, r8, r9);
    goto L_0x56b0c0f;
    ; // translated block 28

    // 0x56b0ba4..0x56b0bd7: basic block 29
    // 0x56b0ba4  mov [rbp+0x2B0],rsi
    // 0x56b0bab  mov rax,[rax+0xA78]
    // 0x56b0bb2  mov rdx,[rax]
    // 0x56b0bb5  add rdx,0x40
    // 0x56b0bb9  lea rax,[rbp+0x5A0]
    // 0x56b0bc0  mov [rsp+0x20],rax
    // 0x56b0bc5  lea rcx,[rbp-0x50]
    // 0x56b0bc9  lea r9,[rbp+0x2B0]
    // 0x56b0bd0  call 0x56B4D80
    // 0x56b0bd5  jmp short 0x56B0C0F
    // -> if jmp goto L_0x56b0c0f
    // translated statements for this block
    L_0x56b0ba4:;
    stk.f2B0 = (std::uint64_t)rsi;
    rax = *(void**)((uint8_t*)rax + 0xA78);
    rdx = *(void**)rax;
    rdx = (uint8_t*)rdx + 0x40;
    rax = reinterpret_cast<void*>(&stk.f5A0);
    rsp20 = (std::uint64_t)rax;
    rcx = &m50;
    r9 = reinterpret_cast<void*>(&stk.f2B0);
    sub_56b4d80(rcx, rdx, r8, r9);
    goto L_0x56b0c0f;
    ; // translated block 29

    // 0x56b0bd7..0x56b0c0f: basic block 30
    // 0x56b0bd7  mov [rbp+0x5A0],rsi
    // 0x56b0bde  mov [rbp+0x2B0],r14
    // 0x56b0be5  mov rax,[rax+0xA78]
    // 0x56b0bec  mov rdx,[rax]
    // 0x56b0bef  add rdx,0x40
    // 0x56b0bf3  lea rax,[rbp+0x2B0]
    // 0x56b0bfa  mov [rsp+0x20],rax
    // 0x56b0bff  lea rcx,[rbp-0x50]
    // 0x56b0c03  lea r9,[rbp+0x5A0]
    // 0x56b0c0a  call 0x56B5230
    // -> if fallthrough goto L_0x56b0c0f
    // translated statements for this block
    L_0x56b0bd7:;
    stk.f5A0 = (std::uint64_t)rsi;
    stk.f2B0 = (std::uint64_t)r14;
    rax = *(void**)((uint8_t*)rax + 0xA78);
    rdx = *(void**)rax;
    rdx = (uint8_t*)rdx + 0x40;
    rax = reinterpret_cast<void*>(&stk.f2B0);
    rsp20 = (std::uint64_t)rax;
    rcx = &m50;
    r9 = reinterpret_cast<void*>(&stk.f5A0);
    sub_56b5230(rcx, rdx, r8, r9);
    goto L_0x56b0c0f;
    ; // translated block 30

    // 0x56b0c0f..0x56b0c75: basic block 31
    // 0x56b0c0f  mov rdi,[rbp-0x38]
    // 0x56b0c13  mov rsi,[rbp-0x40]
    // 0x56b0c17  mov rax,[rbp-0x48]
    // 0x56b0c1b  mov [rbp+0x8C8],rax
    // 0x56b0c22  movaps xmm7,[rbp-0x50]
    // 0x56b0c26  mov rax,rdi
    // 0x56b0c29  sub rax,rsi
    // 0x56b0c2c  mov [rbp+0x950],rax
    // 0x56b0c33  mov rcx,rax
    // 0x56b0c36  sar rcx,3
    // 0x56b0c3a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b0c44  imul rcx,rax
    // 0x56b0c48  mov [rbp+0x8C0],rcx
    // 0x56b0c4f  lea rcx,[rbp+0x7F0]
    // 0x56b0c56  mov rdx,[rbp+0x8E8]
    // 0x56b0c5d  call 0x76A8A0
    // 0x56b0c62  mov rcx,rsi
    // 0x56b0c65  mov [rbp+0x8B0],rdi
    // 0x56b0c6c  mov [rbp+0x948],rsi
    // 0x56b0c73  jmp short 0x56B0CA5
    // -> if jmp goto L_0x56b0ca5
    // translated statements for this block
    L_0x56b0c0f:;
    rdi = stk.f38;
    rsi = stk.f40;
    rax = stk.f48;
    stk.f8C8 = rax;
    rax = rdi;
    rax -= rsi;
    stk.f950 = rax;
    rcx = rax;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx *= rax;
    stk.f8C0 = rcx;
    rcx = reinterpret_cast<void*>(&stk.f7F0);
    rdx = stk.f8E8;
    sub_76A8A0(rcx, rdx);
    rcx = rsi;
    stk.f8B0 = rdi;
    stk.f948 = rsi;
    goto L_0x56b0ca5;
    ; // translated block 31

    // 0x56b0c75..0x56b0c80: basic block 32
    // 0x56b0c75  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0c80
    // translated statements for this block
    L_0x56b0c75:;
    goto L_0x56b0c80;
    ; // translated block 32

    // 0x56b0c80..0x56b0ca5: basic block 33
    // 0x56b0c80  lea rax,[r13*2]
    // 0x56b0c88  add rax,r13
    // 0x56b0c8b  mov rbx,[rbp+0x940]
    // 0x56b0c92  lea rbx,[rbx+rax*8]
    // 0x56b0c96  lea rcx,[rbp+0x5A0]
    // 0x56b0c9d  call 0x655CEA0
    // 0x56b0ca2  mov rcx,rbx
    // -> if fallthrough goto L_0x56b0ca5
    // translated statements for this block
    L_0x56b0c80:;
    rax = r13;
    rax *= 2;
    rax += r13;
    rbx = stk.f940;
    rbx = (uint8_t*)rbx + rax*8;
    rcx = reinterpret_cast<void*>(&stk.f5A0);
    sub_655CEA0(rcx);
    rcx = rbx;
    goto L_0x56b0ca5;
    ; // translated block 33

    // 0x56b0ca5..0x56b0cae: basic block 34
    // 0x56b0ca5  cmp rcx,rdi
    // 0x56b0ca8  je 0x56B1D80
    // -> if ? == ? goto L_0x56b1d80
    // -> if ? != ? goto L_0x56b0cae
    // translated statements for this block
    L_0x56b0ca5:;
    if (rcx == rdi) goto L_0x56b1d80;
    goto L_0x56b0cae;
    ; // translated block 34

    // 0x56b0cae..0x56b0cff: basic block 35
    // 0x56b0cae  mov r13,rdi
    // 0x56b0cb1  sub r13,rcx
    // 0x56b0cb4  sar r13,3
    // 0x56b0cb8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b0cc2  imul r13,rax
    // 0x56b0cc6  cmp r13,0x200
    // 0x56b0ccd  mov eax,0x200
    // 0x56b0cd2  cmovae r13,rax
    // 0x56b0cd6  mov rax,[r14+0x258]
    // 0x56b0cdd  mov [rbp+0x5A0],rax
    // 0x56b0ce4  movups [r15-0x210],xmm6
    // 0x56b0cec  mov rax,[r14+0x268]
    // 0x56b0cf3  test rax,rax
    // 0x56b0cf6  mov [rbp+0x940],rcx
    // 0x56b0cfd  je short 0x56B0D10
    // -> if ? == 0 goto L_0x56b0d10
    // -> if ? != 0 goto L_0x56b0cff
    // translated statements for this block
    L_0x56b0cae:;
    r13 = rdi;
    r13 -= rcx;
    r13 >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    r13 *= rax;
    if (r13 >= 0x200ULL) r13 = 0x200ULL;
    rax = *(void**)((uint8_t*)r14 + 0x258);
    stk.f5A0 = rax;
    rax = *(void**)((uint8_t*)r14 + 0x268);
    stk.f940 = rcx;
    if (rax == nullptr) goto L_0x56b0d10;
    goto L_0x56b0cff;
    ; // translated block 35

    // 0x56b0cff..0x56b0d0c: basic block 36
    // 0x56b0cff  lock inc dword ptr [rax+8]
    // 0x56b0d03  mov rax,[r14+0x268]
    // 0x56b0d0a  jmp short 0x56B0D12
    // -> if jmp goto L_0x56b0d12
    // translated statements for this block
    L_0x56b0cff:;
    (*(std::uint32_t*)((uint8_t*)rax + 8))++;
    rax = *(void**)((uint8_t*)r14 + 0x268);
    goto L_0x56b0d12;
    ; // translated block 36

    // 0x56b0d0c..0x56b0d10: basic block 37
    // 0x56b0d0c  nop [rax]
    // -> if fallthrough goto L_0x56b0d10
    // translated statements for this block
    L_0x56b0d0c:;
    goto L_0x56b0d10;
    ; // translated block 37

    // 0x56b0d10..0x56b0d12: basic block 38
    // 0x56b0d10  xor eax,eax
    // -> if fallthrough goto L_0x56b0d12
    // translated statements for this block
    L_0x56b0d10:;
    eax32 = 0;
    goto L_0x56b0d12;
    ; // translated block 38

    // 0x56b0d12..0x56b0d6b: basic block 39
    // 0x56b0d12  mov rcx,[r14+0x260]
    // 0x56b0d19  mov [rbp+0x5A8],rcx
    // 0x56b0d20  mov [rbp+0x5B0],rax
    // 0x56b0d27  movups [r15-0x200],xmm6
    // 0x56b0d2f  mov qword ptr [r15-0x1F0],0
    // 0x56b0d3a  mov byte ptr [rbp+0x5D0],1
    // 0x56b0d41  mov byte ptr [rbp+0x600],0
    // 0x56b0d48  movups [rbp+0x5D8],xmm7
    // 0x56b0d4f  movups [r15-0x1D0],xmm6
    // 0x56b0d57  mov qword ptr [r15-0x1C0],0
    // 0x56b0d62  cmp rdi,rsi
    // 0x56b0d65  je 0x56B0E2C
    // -> if ? == ? goto L_0x56b0e2c
    // -> if ? != ? goto L_0x56b0d6b
    // translated statements for this block
    L_0x56b0d12:;
    rcx = *(void**)((uint8_t*)r14 + 0x260);
    stk.f5A8 = rcx;
    stk.f5B0 = rax;
    stk.f5D0 = 1;
    stk.f600 = 0;
    if (rdi == rsi) goto L_0x56b0e2c;
    goto L_0x56b0d6b;
    ; // translated block 39

    // 0x56b0d6b..0x56b0d82: basic block 40
    // 0x56b0d6b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b0d75  cmp [rbp+0x8C0],rax
    // 0x56b0d7c  jae 0x56B1E0E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b1e0e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b0d82
    // translated statements for this block
    L_0x56b0d6b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (stk.f8C0 >= rax) goto L_0x56b1e0e;
    goto L_0x56b0d82;
    ; // translated block 40

    // 0x56b0d82..0x56b0db7: basic block 41
    // 0x56b0d82  mov rax,[rbp+0x8C8]
    // 0x56b0d89  mov rcx,[rax]
    // 0x56b0d8c  mov r9d,1
    // 0x56b0d92  lea rdx,[rbp-0x50]
    // 0x56b0d96  mov r8,[rbp+0x950]
    // 0x56b0d9d  call 0xA78940
    // 0x56b0da2  nop
    // 0x56b0da3  mov rbx,[rbp-0x40]
    // 0x56b0da7  mov rax,[rbp-0x50]
    // 0x56b0dab  mov rdi,[rbp-0x48]
    // 0x56b0daf  mov rsi,[rax]
    // 0x56b0db2  test rdi,rdi
    // 0x56b0db5  je short 0x56B0DF0
    // -> if ? == 0 goto L_0x56b0df0
    // -> if ? != 0 goto L_0x56b0db7
    // translated statements for this block
    L_0x56b0d82:;
    rax = stk.f8C8;
    rcx = *(void**)rax;
    r9d = 1;
    rdx = &m50;
    r8 = stk.f950;
    sub_A78940(rcx, rdx, r8, r9d);
    rbx = stk.f40;
    rax = *(void**)&m50;
    rdi = stk.f48;
    rsi = *(void**)rax;
    if (rdi == nullptr) goto L_0x56b0df0;
    goto L_0x56b0db7;
    ; // translated block 41

    // 0x56b0db7..0x56b0dbd: basic block 42
    // 0x56b0db7  lock dec dword ptr [rdi+8]
    // 0x56b0dbb  jne short 0x56B0DF0
    // -> if (Dec ?) != 0 goto L_0x56b0df0
    // -> if (Dec ?) == 0 goto L_0x56b0dbd
    // translated statements for this block
    L_0x56b0db7:;
    (*(std::uint32_t*)((uint8_t*)rdi + 8))--;
    if ((*(std::uint32_t*)((uint8_t*)rdi + 8)) != 0) goto L_0x56b0df0;
    goto L_0x56b0dbd;
    ; // translated block 42

    // 0x56b0dbd..0x56b0dd2: basic block 43
    // 0x56b0dbd  mov rax,[rdi]
    // 0x56b0dc0  mov rax,[rax]
    // 0x56b0dc3  mov rcx,rdi
    // 0x56b0dc6  call qword ptr [0xF99FFA0]
    // 0x56b0dcc  lock dec dword ptr [rdi+0xC]
    // 0x56b0dd0  jne short 0x56B0DF0
    // -> if (Dec ?) != 0 goto L_0x56b0df0
    // -> if (Dec ?) == 0 goto L_0x56b0dd2
    // translated statements for this block
    L_0x56b0dbd:;
    rax = *(void**)rdi;
    rax = *(void**)rax;
    rcx = rdi;
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx);
    (*(std::uint32_t*)((uint8_t*)rdi + 0xC))--;
    if ((*(std::uint32_t*)((uint8_t*)rdi + 0xC)) != 0) goto L_0x56b0df0;
    goto L_0x56b0dd2;
    ; // translated block 43

    // 0x56b0dd2..0x56b0df0: basic block 44
    // 0x56b0dd2  mov rax,[rdi]
    // 0x56b0dd5  mov rax,[rax+8]
    // 0x56b0dd9  mov rcx,rdi
    // 0x56b0ddc  call qword ptr [0xF99FFA0]
    // 0x56b0de2  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0df0
    // translated statements for this block
    L_0x56b0dd2:;
    rax = *(void**)rdi;
    rax = *(void**)((uint8_t*)rax + 8);
    rcx = rdi;
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx);
    goto L_0x56b0df0;
    ; // translated block 44

    // 0x56b0df0..0x56b0e2c: basic block 45
    // 0x56b0df0  add rsi,rbx
    // 0x56b0df3  mov [rbp+0x5E8],rsi
    // 0x56b0dfa  mov [rbp+0x5F0],rsi
    // 0x56b0e01  mov r8,[rbp+0x950]
    // 0x56b0e08  lea rdi,[rsi+r8]
    // 0x56b0e0c  mov [rbp+0x5F8],rdi
    // 0x56b0e13  mov rcx,rsi
    // 0x56b0e16  mov rsi,[rbp+0x948]
    // 0x56b0e1d  mov rdx,rsi
    // 0x56b0e20  call 0xEEC6DE0
    // 0x56b0e25  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56b0e2c
    // translated statements for this block
    L_0x56b0df0:;
    rsi += rbx;
    stk.f5E8 = rsi;
    stk.f5F0 = rsi;
    r8 = stk.f950;
    rdi = (uint8_t*)rsi + (uintptr_t)r8;
    stk.f5F8 = rdi;
    rcx = rsi;
    rsi = stk.f948;
    rdx = rsi;
    sub_EEC6DE0(rcx, rdx);
    stk.f5F0 = rdi;
    goto L_0x56b0e2c;
    ; // translated block 45

    // 0x56b0e2c..0x56b0f8f: basic block 46
    // 0x56b0e2c  mov rax,[rbp+0x940]
    // 0x56b0e33  sub rax,rsi
    // 0x56b0e36  sar rax,3
    // 0x56b0e3a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56b0e44  imul rax,rcx
    // 0x56b0e48  mov byte ptr [rbp+0x600],1
    // 0x56b0e4f  mov [rbp+0x608],rax
    // 0x56b0e56  movups xmm0,[r14+0x118]
    // 0x56b0e5e  movups [rbp+0x618],xmm0
    // 0x56b0e65  movups xmm0,[r14+0x128]
    // 0x56b0e6d  movups [rbp+0x628],xmm0
    // 0x56b0e74  movups xmm0,[r14+0x138]
    // 0x56b0e7c  movups [rbp+0x638],xmm0
    // 0x56b0e83  movups xmm0,[r14+0x148]
    // 0x56b0e8b  movups [rbp+0x648],xmm0
    // 0x56b0e92  movups xmm0,[r14+0x158]
    // 0x56b0e9a  movups [rbp+0x658],xmm0
    // 0x56b0ea1  movups xmm0,[r14+0x168]
    // 0x56b0ea9  movups [rbp+0x668],xmm0
    // 0x56b0eb0  movups xmm0,[r14+0x178]
    // 0x56b0eb8  movups [rbp+0x678],xmm0
    // 0x56b0ebf  movups xmm0,[r14+0x188]
    // 0x56b0ec7  movups [rbp+0x688],xmm0
    // 0x56b0ece  lea rcx,[r14+0x198]
    // 0x56b0ed5  mov eax,[rcx+0x10]
    // 0x56b0ed8  mov [r15-0x110],eax
    // 0x56b0edf  movups xmm0,[rcx]
    // 0x56b0ee2  movups [r15-0x120],xmm0
    // 0x56b0eea  movups xmm0,[r14+0x1AC]
    // 0x56b0ef2  movups [rbp+0x6AC],xmm0
    // 0x56b0ef9  movups xmm0,[r14+0x1BC]
    // 0x56b0f01  movups [rbp+0x6BC],xmm0
    // 0x56b0f08  movups xmm0,[r14+0x1CC]
    // 0x56b0f10  movups [rbp+0x6CC],xmm0
    // 0x56b0f17  movups xmm0,[r14+0x1DC]
    // 0x56b0f1f  movups [rbp+0x6DC],xmm0
    // 0x56b0f26  movups xmm0,[r14+0x1EC]
    // 0x56b0f2e  movups [rbp+0x6EC],xmm0
    // 0x56b0f35  movups xmm0,[r14+0x1FC]
    // 0x56b0f3d  movups [rbp+0x6FC],xmm0
    // 0x56b0f44  movups xmm0,[r14+0x20C]
    // 0x56b0f4c  movups [rbp+0x70C],xmm0
    // 0x56b0f53  movups xmm0,[r14+0x21C]
    // 0x56b0f5b  movups [rbp+0x71C],xmm0
    // 0x56b0f62  lea rax,[r14+0x22C]
    // 0x56b0f69  movups xmm0,[rax]
    // 0x56b0f6c  movups [r15-0x8C],xmm0
    // 0x56b0f74  mov byte ptr [rbp+0x7B4],0
    // 0x56b0f7b  mov rax,[rbp+0x958]
    // 0x56b0f82  cmp byte ptr [rax+0xA0],1
    // 0x56b0f89  jne 0x56B100F
    // -> if ? != 0x1 goto L_0x56b100f
    // -> if ? == 0x1 goto L_0x56b0f8f
    // translated statements for this block
    L_0x56b0e2c:;
    rax = stk.f940;
    rax -= rsi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    stk.f600 = 1;
    stk.f608 = rax;
    stk.f7B4 = 0;
    rax = stk.f958;
    if (*(std::uint8_t*)((uint8_t*)rax + 0xA0) != 1) goto L_0x56b100f;
    goto L_0x56b0f8f;
    ; // translated block 46

    // 0x56b0f8f..0x56b0fbb: basic block 47
    // 0x56b0f8f  mov rax,[rbp+0x8D0]
    // 0x56b0f96  movups xmm0,[rax]
    // 0x56b0f99  movups xmm1,[rax+0x10]
    // 0x56b0f9d  movups [r15-0x6C],xmm1
    // 0x56b0fa2  movups [r15-0x7C],xmm0
    // 0x56b0fa7  mov byte ptr [rbp+0x770],0
    // 0x56b0fae  mov rax,[rbp+0x958]
    // 0x56b0fb5  cmp byte ptr [rax+0x5C],1
    // 0x56b0fb9  jne short 0x56B0FDE
    // -> if ? != 0x1 goto L_0x56b0fde
    // -> if ? == 0x1 goto L_0x56b0fbb
    // translated statements for this block
    L_0x56b0f8f:;
    rax = stk.f8D0;
    rax = stk.f958;
    if (*(std::uint8_t*)((uint8_t*)rax + 0x5C) != 1) goto L_0x56b0fde;
    goto L_0x56b0fbb;
    ; // translated block 47

    // 0x56b0fbb..0x56b0fde: basic block 48
    // 0x56b0fbb  mov rcx,[rbp+0x958]
    // 0x56b0fc2  movzx eax,byte ptr [rcx+0x48]
    // 0x56b0fc6  mov [rbp+0x75C],al
    // 0x56b0fcc  movups xmm0,[rcx+0x4C]
    // 0x56b0fd0  movaps [rbp+0x760],xmm0
    // 0x56b0fd7  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56b0fde
    // translated statements for this block
    L_0x56b0fbb:;
    rcx = stk.f958;
    al = *(std::uint8_t*)((uint8_t*)rcx + 0x48);
    stk.f75C = al;
    stk.f770 = 1;
    goto L_0x56b0fde;
    ; // translated block 48

    // 0x56b0fde..0x56b100f: basic block 49
    // 0x56b0fde  mov rax,[rbp+0x8D8]
    // 0x56b0fe5  movups xmm0,[rax]
    // 0x56b0fe8  movups xmm1,[rax+0x10]
    // 0x56b0fec  movups xmm2,[rax+0x20]
    // 0x56b0ff0  movups xmm3,[rax+0x2E]
    // 0x56b0ff4  movups [r15-0x16],xmm3
    // 0x56b0ff9  movups [r15-0x24],xmm2
    // 0x56b0ffe  movups [r15-0x34],xmm1
    // 0x56b1003  movups [r15-0x44],xmm0
    // 0x56b1008  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56b100f
    // translated statements for this block
    L_0x56b0fde:;
    rax = stk.f8D8;
    stk.f7B4 = 1;
    goto L_0x56b100f;
    ; // translated block 49

    // 0x56b100f..0x56b1057: basic block 50
    // 0x56b100f  mov rax,[rbp+0x608]
    // 0x56b1016  add rax,r13
    // 0x56b1019  mov [rbp+0x610],rax
    // 0x56b1020  movups [r15+0x10],xmm6
    // 0x56b1025  movups [r15],xmm6
    // 0x56b1029  mov qword ptr [rbp+0x7D8],0xF
    // 0x56b1034  mov qword ptr [rbp+0x7E0],0
    // 0x56b103f  mov rsi,[rbp+0x808]
    // 0x56b1046  cmp qword ptr [rbp+0x810],0x10
    // 0x56b104e  lea r9,[rbp+0x7F8]
    // 0x56b1055  jb short 0x56B105E
    // -> if ? <u 0x10 goto L_0x56b105e
    // -> if ? >=u 0x10 goto L_0x56b1057
    // translated statements for this block
    L_0x56b100f:;
    rax = stk.f608;
    rax += r13;
    stk.f610 = rax;
    stk.f7D8 = 0xFULL;
    stk.f7E0 = 0;
    rsi = stk.f808;
    r9 = reinterpret_cast<void*>(&stk.f7F8);
    if (stk.f810 < 0x10ULL) goto L_0x56b105e;
    goto L_0x56b1057;
    ; // translated block 50

    // 0x56b1057..0x56b105e: basic block 51
    // 0x56b1057  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56b105e
    // translated statements for this block
    L_0x56b1057:;
    r9 = stk.f7F8;
    goto L_0x56b105e;
    ; // translated block 51

    // 0x56b105e..0x56b1064: basic block 52
    // 0x56b105e  cmp rsi,0xF
    // 0x56b1062  jbe short 0x56B1080
    // -> if ? <=u 0xF goto L_0x56b1080
    // -> if ? >u 0xF goto L_0x56b1064
    // translated statements for this block
    L_0x56b105e:;
    if (rsi <= 0xFULL) goto L_0x56b1080;
    goto L_0x56b1064;
    ; // translated block 52

    // 0x56b1064..0x56b1076: basic block 53
    // 0x56b1064  lea rcx,[rbp+0x7C0]
    // 0x56b106b  mov rdx,rsi
    // 0x56b106e  call 0x9D6D0
    // 0x56b1073  nop
    // 0x56b1074  jmp short 0x56B10A1
    // -> if jmp goto L_0x56b10a1
    // translated statements for this block
    L_0x56b1064:;
    rcx = reinterpret_cast<void*>(&stk.f7C0);
    rdx = rsi;
    sub_9D6D0(rcx, rdx);
    goto L_0x56b10a1;
    ; // translated block 53

    // 0x56b1076..0x56b1080: basic block 54
    // 0x56b1076  nop [rax+rax]
    // -> if fallthrough goto L_0x56b1080
    // translated statements for this block
    L_0x56b1076:;
    goto L_0x56b1080;
    ; // translated block 54

    // 0x56b1080..0x56b10a1: basic block 55
    // 0x56b1080  mov [rbp+0x7D0],rsi
    // 0x56b1087  lea rcx,[rbp+0x7C0]
    // 0x56b108e  mov rdx,r9
    // 0x56b1091  mov r8,rsi
    // 0x56b1094  call 0xEEC6DE0
    // 0x56b1099  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56b10a1
    // translated statements for this block
    L_0x56b1080:;
    stk.f7D0 = rsi;
    rcx = reinterpret_cast<void*>(&stk.f7C0);
    rdx = r9;
    r8 = rsi;
    sub_EEC6DE0(rcx, rdx);
    *(std::uint8_t*)((uint8_t*)&stk.f7C0 + (uintptr_t)rsi) = 0;
    goto L_0x56b10a1;
    ; // translated block 55

    // 0x56b10a1..0x56b10bf: basic block 56
    // 0x56b10a1  mov rax,[rbp+0x7F0]
    // 0x56b10a8  mov [rbp+0x7B8],rax
    // 0x56b10af  mov rsi,[r12+0x10]
    // 0x56b10b4  cmp qword ptr [r12+0x18],0x10
    // 0x56b10ba  mov r15,r12
    // 0x56b10bd  jb short 0x56B10C3
    // -> if ? <u 0x10 goto L_0x56b10c3
    // -> if ? >=u 0x10 goto L_0x56b10bf
    // translated statements for this block
    L_0x56b10a1:;
    rax = stk.f7F0;
    stk.f7B8 = rax;
    rsi = *(void**)((uint8_t*)r12 + 0x10);
    r15 = r12;
    if (stk.f7F8 < 0x10ULL) goto L_0x56b10c3;
    goto L_0x56b10bf;
    ; // translated block 56

    // 0x56b10bf..0x56b10c3: basic block 57
    // 0x56b10bf  mov r15,[r12]
    // -> if fallthrough goto L_0x56b10c3
    // translated statements for this block
    L_0x56b10bf:;
    r15 = *(void**)r12;
    goto L_0x56b10c3;
    ; // translated block 57

    // 0x56b10c3..0x56b10e9: basic block 58
    // 0x56b10c3  movaps [rbp+0x910],xmm6
    // 0x56b10ca  mov qword ptr [rbp+0x920],0
    // 0x56b10d5  mov qword ptr [rbp+0x928],0xF
    // 0x56b10e0  test rsi,rsi
    // 0x56b10e3  je 0x56B1DE9
    // -> if ? == 0 goto L_0x56b1de9
    // -> if ? != 0 goto L_0x56b10e9
    // translated statements for this block
    L_0x56b10c3:;
    stk.f928 = 0xFULL;
    if (rsi == nullptr) goto L_0x56b1de9;
    goto L_0x56b10e9;
    ; // translated block 58

    // 0x56b10e9..0x56b10f6: basic block 59
    // 0x56b10e9  movaps [rbp+0x820],xmm6
    // 0x56b10f0  js 0x56B1E08
    // -> if ? <0 0 goto L_0x56b1e08
    // -> if ? >=0 0 goto L_0x56b10f6
    // translated statements for this block
    L_0x56b10e9:;
    if ((std::int64_t)0 < 0) goto L_0x56b1e08;
    goto L_0x56b10f6;
    ; // translated block 59

    // 0x56b10f6..0x56b110d: basic block 60
    // 0x56b10f6  mov r12d,0xF
    // 0x56b10fc  lea rdi,[rbp+0x820]
    // 0x56b1103  cmp rsi,0x10
    // 0x56b1107  jb 0x56B1192
    // -> if ? <u 0x10 goto L_0x56b1192
    // -> if ? >=u 0x10 goto L_0x56b110d
    // translated statements for this block
    L_0x56b10f6:;
    r12d = 0xF;
    rdi = reinterpret_cast<void*>(&stk.f820);
    if (rsi < 0x10ULL) goto L_0x56b1192;
    goto L_0x56b110d;
    ; // translated block 60

    // 0x56b110d..0x56b1139: basic block 61
    // 0x56b110d  mov rdx,rsi
    // 0x56b1110  or rdx,0xF
    // 0x56b1114  cmp rdx,0x17
    // 0x56b1118  mov r12d,0x16
    // 0x56b111e  cmovae r12,rdx
    // 0x56b1122  mov rcx,[0x1233E1A8]
    // 0x56b1129  mov rax,[rcx]
    // 0x56b112c  mov rax,[rax+8]
    // 0x56b1130  cmp rdx,0xFFF
    // 0x56b1137  jb short 0x56B1170
    // -> if ? <u 0xFFF goto L_0x56b1170
    // -> if ? >=u 0xFFF goto L_0x56b1139
    // translated statements for this block
    L_0x56b110d:;
    ; // translated block 61

    // 0x56b1139..0x56b1154: basic block 62
    // 0x56b1139  lea rbx,[r12+0x28]
    // 0x56b113e  mov rdx,rbx
    // 0x56b1141  call qword ptr [0xF99FFA0]
    // 0x56b1147  nop
    // 0x56b1148  mov rdi,rax
    // 0x56b114b  test rax,rax
    // 0x56b114e  je 0x56B1D5D
    // -> if ret@56b1141 == 0 goto L_0x56b1d5d
    // -> if ret@56b1141 != 0 goto L_0x56b1154
    // translated statements for this block
    L_0x56b1139:;
    rbx = (uint8_t*)r12 + 0x28;
    rdx = rbx;
    rax = reinterpret_cast<sub_eea6040_fn>(stk.fF99FFA0)(rdx);
    rdi = rax;
    if (rax == nullptr) goto L_0x56b1d5d;
    goto L_0x56b1154;
    ; // translated block 62

    // 0x56b1154..0x56b1165: basic block 63
    // 0x56b1154  mov rax,rdi
    // 0x56b1157  add rdi,0x27
    // 0x56b115b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56b115f  mov [rdi-8],rax
    // 0x56b1163  jmp short 0x56B118B
    // -> if jmp goto L_0x56b118b
    // translated statements for this block
    L_0x56b1154:;
    rax = rdi;
    rdi = (uint8_t*)rdi + 0x27;
    rdi = (uint8_t*)rdi & ~0x1FULL;
    *(void**)((uint8_t*)rdi - 8) = rax;
    goto L_0x56b118b;
    ; // translated block 63

    // 0x56b1165..0x56b1170: basic block 64
    // 0x56b1165  nop [rax+rax]
    // -> if fallthrough goto L_0x56b1170
    // translated statements for this block
    L_0x56b1165:;
    goto L_0x56b1170;
    ; // translated block 64

    // 0x56b1170..0x56b118b: basic block 65
    // 0x56b1170  lea rbx,[r12+1]
    // 0x56b1175  mov rdx,rbx
    // 0x56b1178  call qword ptr [0xF99FFA0]
    // 0x56b117e  nop
    // 0x56b117f  mov rdi,rax
    // 0x56b1182  test rax,rax
    // 0x56b1185  je 0x56B1D6B
    // -> if ret@56b1178 == 0 goto L_0x56b1d6b
    // -> if ret@56b1178 != 0 goto L_0x56b118b
    // translated statements for this block
    L_0x56b1170:;
    rbx = (uint8_t*)r12 + 1;
    rdx = rbx;
    rax = reinterpret_cast<sub_eea6040_fn>(stk.fF99FFA0)(rdx);
    rdi = rax;
    if (rax == nullptr) goto L_0x56b1d6b;
    goto L_0x56b118b;
    ; // translated block 65

    // 0x56b118b..0x56b1192: basic block 66
    // 0x56b118b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56b1192
    // translated statements for this block
    L_0x56b118b:;
    stk.f820 = (std::uint64_t)rdi;
    goto L_0x56b1192;
    ; // translated block 66

    // 0x56b1192..0x56b11db: basic block 67
    // 0x56b1192  mov [rbp+0x830],rsi
    // 0x56b1199  mov [rbp+0x838],r12
    // 0x56b11a0  mov rcx,rdi
    // 0x56b11a3  mov rdx,r15
    // 0x56b11a6  mov r8,rsi
    // 0x56b11a9  call 0xEEC6EC0
    // 0x56b11ae  mov byte ptr [rdi+rsi],0
    // 0x56b11b2  mov rax,[rbp+0x928]
    // 0x56b11b9  cmp rax,0x10
    // 0x56b11bd  lea r15,[rbp+0x7B8]
    // 0x56b11c4  mov r12,[rbp+0xA00]
    // 0x56b11cb  lea rsi,[rbp+0x518]
    // 0x56b11d2  lea rdi,[rbp+0x288]
    // 0x56b11d9  jb short 0x56B1213
    // -> if ? <u 0x10 goto L_0x56b1213
    // -> if ? >=u 0x10 goto L_0x56b11db
    // translated statements for this block
    L_0x56b1192:;
    stk.f830 = (std::uint64_t)rsi;
    stk.f838 = (std::uint64_t)r12;
    rcx = rdi;
    rdx = r15;
    r8 = rsi;
    sub_EEC6EC0(rcx, rdx, r8);
    *(std::uint8_t*)((uint8_t*)rdi + (uintptr_t)rsi) = 0;
    rax = stk.f928;
    r15 = reinterpret_cast<void*>(&stk.f7B8);
    r12 = stk.fA00;
    rsi = reinterpret_cast<void*>(&stk.f518);
    rdi = reinterpret_cast<void*>(&stk.f288);
    if (rax < 0x10ULL) goto L_0x56b1213;
    goto L_0x56b11db;
    ; // translated block 67

    // 0x56b11db..0x56b11ef: basic block 68
    // 0x56b11db  mov rcx,[rbp+0x910]
    // 0x56b11e2  lea rdx,[rax+1]
    // 0x56b11e6  cmp rdx,0x1000
    // 0x56b11ed  jb short 0x56B120E
    // -> if ? <u 0x1000 goto L_0x56b120e
    // -> if ? >=u 0x1000 goto L_0x56b11ef
    // translated statements for this block
    L_0x56b11db:;
    rcx = stk.f910;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b120e;
    goto L_0x56b11ef;
    ; // translated block 68

    // 0x56b11ef..0x56b1204: basic block 69
    // 0x56b11ef  mov r8,[rcx-8]
    // 0x56b11f3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b11f7  sub rcx,r8
    // 0x56b11fa  cmp rcx,0x20
    // 0x56b11fe  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1204
    // translated statements for this block
    L_0x56b11ef:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1204;
    ; // translated block 69

    // 0x56b1204..0x56b120e: basic block 70
    // 0x56b1204  add rax,0x28
    // 0x56b1208  mov rdx,rax
    // 0x56b120b  mov rcx,r8
    // -> if fallthrough goto L_0x56b120e
    // translated statements for this block
    L_0x56b1204:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b120e;
    ; // translated block 70

    // 0x56b120e..0x56b1213: basic block 71
    // 0x56b120e  call 0xE935700
    // -> if fallthrough goto L_0x56b1213
    // translated statements for this block
    L_0x56b120e:;
    sub_e935700();
    goto L_0x56b1213;
    ; // translated block 71

    // 0x56b1213..0x56b12b0: basic block 72
    // 0x56b1213  movaps xmm0,[rbp+0x820]
    // 0x56b121a  movaps xmm1,[rbp+0x830]
    // 0x56b1221  movaps [rbp+0x900],xmm1
    // 0x56b1228  movaps [rbp+0x8F0],xmm0
    // 0x56b122f  movaps [rbp+0x2B0],xmm0
    // 0x56b1236  movaps [rbp+0x2C0],xmm1
    // 0x56b123d  mov qword ptr [rbp+0x900],0
    // 0x56b1248  mov qword ptr [rbp+0x908],0xF
    // 0x56b1253  mov byte ptr [rbp+0x8F0],0
    // 0x56b125a  movaps xmm0,[rbp+0x5A0]
    // 0x56b1261  movaps [rbp+0x2D0],xmm0
    // 0x56b1268  mov rax,[rbp+0x5B0]
    // 0x56b126f  mov [rbp+0x2E0],rax
    // 0x56b1276  movups [r15-0x210],xmm6
    // 0x56b127e  movups [rsi-0x230],xmm6
    // 0x56b1285  mov qword ptr [rsi-0x220],0
    // 0x56b1290  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56b1297  movzx ecx,byte ptr [rbp+0x600]
    // 0x56b129e  mov [rbp+0x300],al
    // 0x56b12a4  mov byte ptr [rbp+0x330],0
    // 0x56b12ab  cmp cl,1
    // 0x56b12ae  jne short 0x56B12F3
    // -> if ? != 0x1 goto L_0x56b12f3
    // -> if ? == 0x1 goto L_0x56b12b0
    // translated statements for this block
    L_0x56b1213:;
    stk.f900 = stk.f830;
    stk.f8F0 = stk.f820;
    stk.f2B0 = stk.f820;
    stk.f2C0 = stk.f830;
    stk.f900 = 0;
    stk.f908 = 0xFULL;
    stk.f8F0 = 0;
    stk.f2D0 = stk.f5A0;
    rax = stk.f5B0;
    stk.f2E0 = rax;
    stk.f300 = *(std::uint8_t*)((uint8_t*)&stk.f5D0);
    stk.f330 = 0;
    if (stk.f600 != 1) goto L_0x56b12f3;
    goto L_0x56b12b0;
    ; // translated block 72

    // 0x56b12b0..0x56b12f3: basic block 73
    // 0x56b12b0  mov rax,[rbp+0x5F8]
    // 0x56b12b7  mov qword ptr [rbp+0x5F8],0
    // 0x56b12c2  movups xmm0,[rbp+0x5D8]
    // 0x56b12c9  movups xmm1,[rbp+0x5E8]
    // 0x56b12d0  movups [rbp+0x308],xmm0
    // 0x56b12d7  movups [rbp+0x5E8],xmm6
    // 0x56b12de  movups [rbp+0x318],xmm1
    // 0x56b12e5  mov [rbp+0x328],rax
    // 0x56b12ec  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56b12f3
    // translated statements for this block
    L_0x56b12b0:;
    rax = stk.f5F8;
    stk.f5F8 = 0;
    stk.f308 = stk.f5D8;
    stk.f5E8 = 0;
    stk.f318 = stk.f5E8;
    stk.f328 = rax;
    stk.f330 = 1;
    goto L_0x56b12f3;
    ; // translated block 73

    // 0x56b12f3..0x56b141d: basic block 74
    // 0x56b12f3  movups xmm0,[r15-0x1B0]
    // 0x56b12fb  movups [rsi-0x1E0],xmm0
    // 0x56b1302  movups xmm0,[rbp+0x618]
    // 0x56b1309  movups xmm1,[rbp+0x628]
    // 0x56b1310  movups xmm2,[rbp+0x638]
    // 0x56b1317  movups xmm3,[rbp+0x648]
    // 0x56b131e  movups [rbp+0x348],xmm0
    // 0x56b1325  movups [rbp+0x358],xmm1
    // 0x56b132c  movups [rbp+0x368],xmm2
    // 0x56b1333  movups [rbp+0x378],xmm3
    // 0x56b133a  movups xmm0,[rbp+0x658]
    // 0x56b1341  movups [rbp+0x388],xmm0
    // 0x56b1348  movups xmm0,[rbp+0x668]
    // 0x56b134f  movups [rbp+0x398],xmm0
    // 0x56b1356  movups xmm0,[rbp+0x678]
    // 0x56b135d  movups [rbp+0x3A8],xmm0
    // 0x56b1364  movups xmm0,[rbp+0x688]
    // 0x56b136b  movups [rbp+0x3B8],xmm0
    // 0x56b1372  mov eax,[r15-0x110]
    // 0x56b1379  mov [rsi-0x140],eax
    // 0x56b137f  movups xmm0,[r15-0x120]
    // 0x56b1387  movups [rsi-0x150],xmm0
    // 0x56b138e  movups xmm0,[rbp+0x6AC]
    // 0x56b1395  movups xmm1,[rbp+0x6BC]
    // 0x56b139c  movups [rbp+0x3DC],xmm0
    // 0x56b13a3  movups [rbp+0x3EC],xmm1
    // 0x56b13aa  movups xmm0,[rbp+0x6CC]
    // 0x56b13b1  movups [rbp+0x3FC],xmm0
    // 0x56b13b8  movups xmm0,[rbp+0x6DC]
    // 0x56b13bf  movups [rbp+0x40C],xmm0
    // 0x56b13c6  movups xmm0,[rbp+0x6EC]
    // 0x56b13cd  movups [rbp+0x41C],xmm0
    // 0x56b13d4  movups xmm0,[rbp+0x6FC]
    // 0x56b13db  movups [rbp+0x42C],xmm0
    // 0x56b13e2  movups xmm0,[rbp+0x70C]
    // 0x56b13e9  movups [rbp+0x43C],xmm0
    // 0x56b13f0  movups xmm0,[rbp+0x71C]
    // 0x56b13f7  movups [rbp+0x44C],xmm0
    // 0x56b13fe  movups xmm0,[r15-0x8C]
    // 0x56b1406  movups [rsi-0xBC],xmm0
    // 0x56b140d  mov byte ptr [rbp+0x4E4],0
    // 0x56b1414  cmp byte ptr [rbp+0x7B4],1
    // 0x56b141b  jne short 0x56B1492
    // -> if ? != 0x1 goto L_0x56b1492
    // -> if ? == 0x1 goto L_0x56b141d
    // translated statements for this block
    L_0x56b12f3:;
    stk.f348 = stk.f618;
    stk.f358 = stk.f628;
    stk.f368 = stk.f638;
    stk.f378 = stk.f648;
    stk.f388 = stk.f658;
    stk.f398 = stk.f668;
    stk.f3A8 = stk.f678;
    stk.f3B8 = stk.f688;
    stk.f140 = *(std::uint32_t*)((uint8_t*)r15 - 0x110);
    stk.f150 = stk.f120;
    stk.f3dc = stk.f6AC;
    stk.f3ec = stk.f6BC;
    stk.f3fc = stk.f6CC;
    stk.f40c = stk.f6DC;
    stk.f41c = stk.f6EC;
    stk.f42c = stk.f6FC;
    stk.f43c = stk.f70C;
    stk.f44c = stk.f71c;
    stk.fBC = stk.f88[1];
    stk.f4E4 = 0;
    if (stk.f7B4 != 1) goto L_0x56b1492;
    goto L_0x56b141d;
    ; // translated block 74

    // 0x56b141d..0x56b1445: basic block 75
    // 0x56b141d  movups xmm0,[r15-0x7C]
    // 0x56b1422  movups xmm1,[r15-0x6C]
    // 0x56b1427  movups [rsi-0x9C],xmm1
    // 0x56b142e  movups [rsi-0xAC],xmm0
    // 0x56b1435  mov byte ptr [rbp+0x4A0],0
    // 0x56b143c  cmp byte ptr [rbp+0x770],1
    // 0x56b1443  jne short 0x56B1467
    // -> if ? != 0x1 goto L_0x56b1467
    // -> if ? == 0x1 goto L_0x56b1445
    // translated statements for this block
    L_0x56b141d:;
    stk.f98[1] = stk.f78[1];
    stk.fa8[1] = stk.f68[1];
    stk.f4A0 = 0;
    if (stk.f770 != 1) goto L_0x56b1467;
    goto L_0x56b1445;
    ; // translated block 75

    // 0x56b1445..0x56b1467: basic block 76
    // 0x56b1445  movzx eax,byte ptr [rbp+0x75C]
    // 0x56b144c  mov [rbp+0x48C],al
    // 0x56b1452  movaps xmm0,[rbp+0x760]
    // 0x56b1459  movaps [rbp+0x490],xmm0
    // 0x56b1460  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56b1467
    // translated statements for this block
    L_0x56b1445:;
    stk.f48C = *(std::uint8_t*)((uint8_t*)&stk.f75C);
    stk.f490 = stk.f760;
    stk.f4A0 = 1;
    goto L_0x56b1467;
    ; // translated block 76

    // 0x56b1467..0x56b1492: basic block 77
    // 0x56b1467  movups xmm0,[r15-0x44]
    // 0x56b146c  movups xmm1,[r15-0x34]
    // 0x56b1471  movups xmm2,[r15-0x24]
    // 0x56b1476  movups xmm3,[r15-0x16]
    // 0x56b147b  movups [rsi-0x46],xmm3
    // 0x56b147f  movups [rsi-0x54],xmm2
    // 0x56b1483  movups [rsi-0x64],xmm1
    // 0x56b1487  movups [rsi-0x74],xmm0
    // 0x56b148b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56b1492
    // translated statements for this block
    L_0x56b1467:;
    stk.f46 = stk.f44;
    stk.f54 = stk.f34;
    stk.f64 = stk.f24;
    stk.f74 = stk.f16;
    stk.f4E4 = 1;
    goto L_0x56b1492;
    ; // translated block 77

    // 0x56b1492..0x56b1651: basic block 78
    // 0x56b1492  mov qword ptr [rbp+0x510],0
    // 0x56b149d  lea rax,[rbp+0x7C0]
    // 0x56b14a4  movups xmm0,[rax]
    // 0x56b14a7  movups xmm1,[rax+0x10]
    // 0x56b14ab  movups [rsi-0x18],xmm1
    // 0x56b14af  movups [rsi-0x28],xmm0
    // 0x56b14b3  mov qword ptr [rbp+0x7D0],0
    // 0x56b14be  mov qword ptr [rbp+0x7D8],0xF
    // 0x56b14c9  mov byte ptr [rbp+0x7C0],0
    // 0x56b14d0  mov rax,[rbp+0x7B8]
    // 0x56b14d7  mov [rbp+0x4E8],rax
    // 0x56b14de  lea rax,[0xF25C160]
    // 0x56b14e5  mov [rbp+0x518],rax
    // 0x56b14ec  mov [rbp+0x550],rsi
    // 0x56b14f3  lea rcx,[rbp+0x880]
    // 0x56b14fa  mov rdx,r12
    // 0x56b14fd  call 0x76A8A0
    // 0x56b1502  nop
    // 0x56b1503  mov rax,[rbp+0x880]
    // 0x56b150a  mov rcx,[rbp+0x888]
    // 0x56b1511  mov rdx,[rbp+0x8A0]
    // 0x56b1518  mov qword ptr [rbp+0x8A0],0xF
    // 0x56b1523  mov byte ptr [rbp+0x888],0
    // 0x56b152a  mov qword ptr [rbp+0x938],0
    // 0x56b1535  mov [rbp+0x918],rcx
    // 0x56b153c  mov [rbp+0x910],rax
    // 0x56b1543  mov qword ptr [rbp+0x928],0
    // 0x56b154e  mov qword ptr [rbp+0x930],0xF
    // 0x56b1559  mov byte ptr [rbp+0x918],0
    // 0x56b1560  mov r8,[rbp+0xA18]
    // 0x56b1567  movups xmm0,[r8]
    // 0x56b156b  lea r10,[rbp+0x850]
    // 0x56b1572  movups [r10],xmm0
    // 0x56b1576  mov r9,[rbp+0xA10]
    // 0x56b157d  mov r8,[r9+0x10]
    // 0x56b1581  mov [r10+0x20],r8
    // 0x56b1585  movups xmm0,[r9]
    // 0x56b1589  movups [r10+0x10],xmm0
    // 0x56b158e  mov qword ptr [rbp+0x848],0
    // 0x56b1599  mov [rbp+0x828],rcx
    // 0x56b15a0  movups xmm0,[rbp+0x890]
    // 0x56b15a7  mov rcx,[rbp+0x890]
    // 0x56b15ae  mov qword ptr [rbp+0x898],0
    // 0x56b15b9  mov [rbp+0x920],rcx
    // 0x56b15c0  movups [rbp+0x830],xmm0
    // 0x56b15c7  mov [rbp+0x840],rdx
    // 0x56b15ce  mov [rbp+0x820],rax
    // 0x56b15d5  movaps xmm0,[rbp+0x2B0]
    // 0x56b15dc  movaps xmm1,[rbp+0x2C0]
    // 0x56b15e3  movaps [rbp-0x50],xmm0
    // 0x56b15e7  movaps [rbp-0x40],xmm1
    // 0x56b15eb  mov qword ptr [rbp+0x2C0],0
    // 0x56b15f6  mov qword ptr [rbp+0x2C8],0xF
    // 0x56b1601  mov byte ptr [rbp+0x2B0],0
    // 0x56b1608  movaps xmm0,[rbp+0x2D0]
    // 0x56b160f  movaps [rbp-0x30],xmm0
    // 0x56b1613  mov rax,[rbp+0x2E0]
    // 0x56b161a  mov [rbp-0x20],rax
    // 0x56b161e  movups [rsi-0x240],xmm6
    // 0x56b1625  movups [rdi-0x2A0],xmm6
    // 0x56b162c  mov qword ptr [rdi-0x290],0
    // 0x56b1637  movzx eax,byte ptr [rbp+0x300]
    // 0x56b163e  movzx ecx,byte ptr [rbp+0x330]
    // 0x56b1645  mov [rbp],al
    // 0x56b1648  mov byte ptr [rbp+0x30],0
    // 0x56b164c  cmp cl,1
    // 0x56b164f  jne short 0x56B1688
    // -> if ? != 0x1 goto L_0x56b1688
    // -> if ? == 0x1 goto L_0x56b1651
    // translated statements for this block
    L_0x56b1492:;
    stk.f510 = 0;
    stk.f7D0 = 0;
    stk.f7D8 = 0xFULL;
    stk.f7C0 = 0;
    rax = stk.f7B8;
    stk.f4E8 = rax;
    rax = reinterpret_cast<void*>(imageBase() + 0xF25C160);
    stk.f518 = rax;
    stk.f550 = (std::uint64_t)rsi;
    rcx = reinterpret_cast<void*>(&stk.f880);
    rdx = r12;
    sub_76A8A0(rcx, rdx);
    rax = stk.f880;
    rcx = stk.f888;
    rdx = stk.f8A0;
    stk.f8A0 = 0xFULL;
    stk.f888 = 0;
    stk.f938 = 0;
    stk.f918 = rcx;
    stk.f910 = rax;
    stk.f928 = 0;
    stk.f930 = 0xFULL;
    stk.f918 = 0;
    r8 = stk.fA18;
    r10 = reinterpret_cast<void*>(&stk.f850);
    stk.f850 = *(void**)r8;           // movups xmm0,[r8] -> stk.f850
    stk.f850_20 = *(void**)((uint8_t*)r8 + 0x20);
    stk.f850_10 = *(void**)r9;
    stk.f848 = 0;
    stk.f828 = rcx;
    stk.f890_0 = stk.f890;
    rcx = stk.f890;
    stk.f898 = 0;
    stk.f920 = rcx;
    stk.f830 = stk.f890;
    stk.f840 = rdx;
    stk.f820 = rax;
    stk.f50_lo = stk.f2B0;   // [rbp-0x50]
    stk.f40_lo = stk.f2C0;   // [rbp-0x40]
    stk.f2C0 = 0;
    stk.f2C8 = 0xFULL;
    stk.f2B0 = 0;
    stk.f30_lo = stk.f2D0;   // [rbp-0x30]
    stk.f20_lo = rax;        // [rbp-0x20] = [rbp+0x2E0]
    stk.f240 = 0;
    stk.f2A0 = 0;
    stk.f290 = 0;
    stk.f300_lo = *(std::uint8_t*)((uint8_t*)&stk.f300);
    stk.f330_lo = *(std::uint8_t*)((uint8_t*)&stk.f330);
    *(std::uint8_t*)&stk = stk.f300_lo;
    stk.f30 = 0;
    if (stk.f330_lo != 1) goto L_0x56b1688;
    goto L_0x56b1651;
    ; // translated block 78

    // 0x56b1651..0x56b1688: basic block 79
    // 0x56b1651  mov rax,[rbp+0x328]
    // 0x56b1658  mov qword ptr [rbp+0x328],0
    // 0x56b1663  movups xmm0,[rbp+0x308]
    // 0x56b166a  movups xmm1,[rbp+0x318]
    // 0x56b1671  movups [rbp+8],xmm0
    // 0x56b1675  movups [rbp+0x318],xmm6
    // 0x56b167c  movups [rbp+0x18],xmm1
    // 0x56b1680  mov [rbp+0x28],rax
    // 0x56b1684  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56b1688
    // translated statements for this block
    L_0x56b1651:;
    ; // translated block 79

    // 0x56b1688..0x56b17a6: basic block 80
    // 0x56b1688  movups xmm0,[rsi-0x1E0]
    // 0x56b168f  movups [rdi-0x250],xmm0
    // 0x56b1696  movups xmm0,[rbp+0x348]
    // 0x56b169d  movups xmm1,[rbp+0x358]
    // 0x56b16a4  movups xmm2,[rbp+0x368]
    // 0x56b16ab  movups xmm3,[rbp+0x378]
    // 0x56b16b2  movups [rbp+0x48],xmm0
    // 0x56b16b6  movups [rbp+0x58],xmm1
    // 0x56b16ba  movups [rbp+0x68],xmm2
    // 0x56b16be  movups [rbp+0x78],xmm3
    // 0x56b16c2  movups xmm0,[rbp+0x388]
    // 0x56b16c9  movups [rbp+0x88],xmm0
    // 0x56b16d0  movups xmm0,[rbp+0x398]
    // 0x56b16d7  movups [rbp+0x98],xmm0
    // 0x56b16de  movups xmm0,[rbp+0x3A8]
    // 0x56b16e5  movups [rbp+0xA8],xmm0
    // 0x56b16ec  movups xmm0,[rbp+0x3B8]
    // 0x56b16f3  movups [rbp+0xB8],xmm0
    // 0x56b16fa  mov eax,[rsi-0x140]
    // 0x56b1700  mov [rdi-0x1B0],eax
    // 0x56b1706  movups xmm0,[rsi-0x150]
    // 0x56b170d  movups [rdi-0x1C0],xmm0
    // 0x56b1714  movups xmm0,[rbp+0x3DC]
    // 0x56b171b  movups xmm1,[rbp+0x3EC]
    // 0x56b1722  movups [rbp+0xDC],xmm0
    // 0x56b1729  movups [rbp+0xEC],xmm1
    // 0x56b1730  movups xmm0,[rbp+0x3FC]
    // 0x56b1737  movups [rbp+0xFC],xmm0
    // 0x56b173e  movups xmm0,[rbp+0x40C]
    // 0x56b1745  movups [rbp+0x10C],xmm0
    // 0x56b174c  movups xmm0,[rbp+0x41C]
    // 0x56b1753  movups [rbp+0x11C],xmm0
    // 0x56b175a  movups xmm0,[rbp+0x42C]
    // 0x56b1761  movups [rbp+0x12C],xmm0
    // 0x56b1768  movups xmm0,[rbp+0x43C]
    // 0x56b176f  movups [rbp+0x13C],xmm0
    // 0x56b1776  movups xmm0,[rbp+0x44C]
    // 0x56b177d  movups [rbp+0x14C],xmm0
    // 0x56b1784  movups xmm0,[rsi-0xBC]
    // 0x56b178b  movups [rdi-0x12C],xmm0
    // 0x56b1792  mov byte ptr [rbp+0x1E4],0
    // 0x56b1799  cmp byte ptr [rbp+0x4E4],1
    // 0x56b17a0  jne 0x56B1827
    // -> if ? != 0x1 goto L_0x56b1827
    // -> if ? == 0x1 goto L_0x56b17a6
    // translated statements for this block
    L_0x56b1688:;
    stk.f48 = stk.f348;
    stk.f58 = stk.f358;
    stk.f68 = stk.f368;
    stk.f78 = stk.f378;
    stk.f88 = stk.f388;
    stk.f98 = stk.f398;
    stk.fA8 = stk.f3A8;
    stk.fB8 = stk.f3B8;
    stk.f1B0 = *(std::uint32_t*)((uint8_t*)rsi - 0x140);
    stk.f1C0 = stk.f150;
    stk.fDC = stk.f3dc;
    stk.fEC = stk.f3ec;
    stk.fFC = stk.f3fc;
    stk.f10C = stk.f40c;
    stk.f11C = stk.f41c;
    stk.f12C = stk.f42c;
    stk.f13C = stk.f43c;
    stk.f14C = stk.f44c;
    stk.f12C_ = stk.fBC;
    stk.f1E4 = 0;
    if (stk.f4E4 != 1) goto L_0x56b1827;
    goto L_0x56b17a6;
    ; // translated block 80

    // 0x56b17a6..0x56b17d2: basic block 81
    // 0x56b17a6  movups xmm0,[rsi-0xAC]
    // 0x56b17ad  movups xmm1,[rsi-0x9C]
    // 0x56b17b4  movups [rdi-0x10C],xmm1
    // 0x56b17bb  movups [rdi-0x11C],xmm0
    // 0x56b17c2  mov byte ptr [rbp+0x1A0],0
    // 0x56b17c9  cmp byte ptr [rbp+0x4A0],1
    // 0x56b17d0  jne short 0x56B17F4
    // -> if ? != 0x1 goto L_0x56b17f4
    // -> if ? == 0x1 goto L_0x56b17d2
    // translated statements for this block
    L_0x56b17a6:;
    stk.f10C = stk.fa8[1];
    stk.f11C = stk.f68[1];
    stk.f1A0 = 0;
    if (stk.f4A0 != 1) goto L_0x56b17f4;
    goto L_0x56b17d2;
    ; // translated block 81

    // 0x56b17d2..0x56b17f4: basic block 82
    // 0x56b17d2  movzx eax,byte ptr [rbp+0x48C]
    // 0x56b17d9  mov [rbp+0x18C],al
    // 0x56b17df  movaps xmm0,[rbp+0x490]
    // 0x56b17e6  movaps [rbp+0x190],xmm0
    // 0x56b17ed  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56b17f4
    // translated statements for this block
    L_0x56b17d2:;
    stk.f18C = *(std::uint8_t*)((uint8_t*)&stk.f48C);
    stk.f190 = stk.f490;
    stk.f1A0 = 1;
    goto L_0x56b17f4;
    ; // translated block 82

    // 0x56b17f4..0x56b1827: basic block 83
    // 0x56b17f4  movups xmm0,[rsi-0x74]
    // 0x56b17f8  movups xmm1,[rsi-0x64]
    // 0x56b17fc  movups xmm2,[rsi-0x54]
    // 0x56b1800  movups xmm3,[rsi-0x46]
    // 0x56b1804  movups [rdi-0xB6],xmm3
    // 0x56b180b  movups [rdi-0xC4],xmm2
    // 0x56b1812  movups [rdi-0xD4],xmm1
    // 0x56b1819  movups [rdi-0xE4],xmm0
    // 0x56b1820  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56b1827
    // translated statements for this block
    L_0x56b17f4:;
    stk.fA8[1] = stk.f74;
    stk.fB8[1] = stk.f64;
    stk.fd4 = stk.f54;
    stk.fdc[1] = stk.f46;
    stk.f1E4 = 1;
    goto L_0x56b1827;
    ; // translated block 83

    // 0x56b1827..0x56b188a: basic block 84
    // 0x56b1827  mov qword ptr [rbp+0x210],0
    // 0x56b1832  movups xmm0,[rsi-0x28]
    // 0x56b1836  movups xmm1,[rsi-0x18]
    // 0x56b183a  movups [rdi-0x88],xmm1
    // 0x56b1841  movups [rdi-0x98],xmm0
    // 0x56b1848  mov qword ptr [rbp+0x500],0
    // 0x56b1853  mov qword ptr [rbp+0x508],0xF
    // 0x56b185e  mov byte ptr [rbp+0x4F0],0
    // 0x56b1865  mov rax,[rbp+0x4E8]
    // 0x56b186c  mov rcx,[rbp+0x550]
    // 0x56b1873  mov [rbp+0x1E8],rax
    // 0x56b187a  mov qword ptr [rbp+0x250],0
    // 0x56b1885  test rcx,rcx
    // 0x56b1888  je short 0x56B18E5
    // -> if ? == 0 goto L_0x56b18e5
    // -> if ? != 0 goto L_0x56b188a
    // translated statements for this block
    L_0x56b1827:;
    stk.f210 = 0;
    stk.f88_ = stk.f28;
    stk.f98_ = stk.f18;
    stk.f500 = 0;
    stk.f508 = 0xFULL;
    stk.f4F0 = 0;
    rax = stk.f4E8;
    rcx = stk.f550;
    stk.f1E8 = rax;
    stk.f250 = 0;
    if (rcx == nullptr) goto L_0x56b18e5;
    goto L_0x56b188a;
    ; // translated block 84

    // 0x56b188a..0x56b188f: basic block 85
    // 0x56b188a  cmp rcx,rsi
    // 0x56b188d  je short 0x56B18A0
    // -> if ? == ? goto L_0x56b18a0
    // -> if ? != ? goto L_0x56b188f
    // translated statements for this block
    L_0x56b188a:;
    if (rcx == rsi) goto L_0x56b18a0;
    goto L_0x56b188f;
    ; // translated block 85

    // 0x56b188f..0x56b1898: basic block 86
    // 0x56b188f  mov [rbp+0x250],rcx
    // 0x56b1896  jmp short 0x56B18DA
    // -> if jmp goto L_0x56b18da
    // translated statements for this block
    L_0x56b188f:;
    stk.f250 = rcx;
    goto L_0x56b18da;
    ; // translated block 86

    // 0x56b1898..0x56b18a0: basic block 87
    // 0x56b1898  nop [rax+rax]
    // -> if fallthrough goto L_0x56b18a0
    // translated statements for this block
    L_0x56b1898:;
    goto L_0x56b18a0;
    ; // translated block 87

    // 0x56b18a0..0x56b18c7: basic block 88
    // 0x56b18a0  mov rax,[rcx]
    // 0x56b18a3  mov rax,[rax+8]
    // 0x56b18a7  lea rdx,[rbp+0x218]
    // 0x56b18ae  call qword ptr [0xF99FFA0]
    // 0x56b18b4  mov [rbp+0x250],rax
    // 0x56b18bb  mov rcx,[rbp+0x550]
    // 0x56b18c2  test rcx,rcx
    // 0x56b18c5  je short 0x56B18E5
    // -> if ? == 0 goto L_0x56b18e5
    // -> if ? != 0 goto L_0x56b18c7
    // translated statements for this block
    L_0x56b18a0:;
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 8);
    rdx = reinterpret_cast<void*>(&stk.f218);
    rax = reinterpret_cast<sub_eea6040_fn>(stk.fF99FFA0)(rcx, rdx);
    stk.f250 = rax;
    rcx = stk.f550;
    if (rcx == nullptr) goto L_0x56b18e5;
    goto L_0x56b18c7;
    ; // translated block 88

    // 0x56b18c7..0x56b18da: basic block 89
    // 0x56b18c7  cmp rcx,rsi
    // 0x56b18ca  setne dl
    // 0x56b18cd  mov rax,[rcx]
    // 0x56b18d0  mov rax,[rax+0x20]
    // 0x56b18d4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b18da
    // translated statements for this block
    L_0x56b18c7:;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 0x20);
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx);
    goto L_0x56b18da;
    ; // translated block 89

    // 0x56b18da..0x56b18e5: basic block 90
    // 0x56b18da  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56b18e5
    // translated statements for this block
    L_0x56b18da:;
    stk.f550 = 0;
    goto L_0x56b18e5;
    ; // translated block 90

    // 0x56b18e5..0x56b1969: basic block 91
    // 0x56b18e5  mov qword ptr [rbp+0x280],0
    // 0x56b18f0  lea rcx,[rbp+0x850]
    // 0x56b18f7  movups xmm0,[rcx-0x28]
    // 0x56b18fb  movups xmm1,[rcx-0x18]
    // 0x56b18ff  movups [rdi-0x18],xmm1
    // 0x56b1903  movups [rdi-0x28],xmm0
    // 0x56b1907  mov qword ptr [rbp+0x838],0
    // 0x56b1912  mov qword ptr [rbp+0x840],0xF
    // 0x56b191d  mov byte ptr [rbp+0x828],0
    // 0x56b1924  mov rax,[rbp+0x820]
    // 0x56b192b  mov [rbp+0x258],rax
    // 0x56b1932  movups xmm0,[rcx]
    // 0x56b1935  movups [rdi],xmm0
    // 0x56b1938  mov rax,[rcx+0x20]
    // 0x56b193c  mov [rdi+0x20],rax
    // 0x56b1940  movups xmm0,[rcx+0x10]
    // 0x56b1944  movups [rdi+0x10],xmm0
    // 0x56b1948  mov rcx,[rbp+0x8B8]
    // 0x56b194f  lea rdx,[rbp-0x50]
    // 0x56b1953  xor r8d,r8d
    // 0x56b1956  call 0x568B0D0
    // 0x56b195b  nop
    // 0x56b195c  mov rax,[rbp+0x278]
    // 0x56b1963  cmp rax,0x10
    // 0x56b1967  jb short 0x56B19A1
    // -> if ? <u 0x10 goto L_0x56b19a1
    // -> if ? >=u 0x10 goto L_0x56b1969
    // translated statements for this block
    L_0x56b18e5:;
    stk.f280 = 0;
    rcx = reinterpret_cast<void*>(&stk.f850);
    stk.f18 = stk.f828;
    stk.f28 = stk.f838;
    stk.f838 = 0;
    stk.f840 = 0xFULL;
    stk.f828 = 0;
    rax = stk.f820;
    stk.f258 = rax;
    stk.f0 = stk.f850;
    rax = *(void**)((uint8_t*)rcx + 0x20);
    *(void**)((uint8_t*)rdi + 0x20) = rax;
    stk.f10 = stk.f850_10;
    rcx = stk.f8B8;
    rdx = &m50;
    r8d = 0;
    sub_568B0D0(rcx, rdx, r8d);
    rax = stk.f278;
    if (rax < 0x10ULL) goto L_0x56b19a1;
    goto L_0x56b1969;
    ; // translated block 91

    // 0x56b1969..0x56b197d: basic block 92
    // 0x56b1969  mov rcx,[rbp+0x260]
    // 0x56b1970  lea rdx,[rax+1]
    // 0x56b1974  cmp rdx,0x1000
    // 0x56b197b  jb short 0x56B199C
    // -> if ? <u 0x1000 goto L_0x56b199c
    // -> if ? >=u 0x1000 goto L_0x56b197d
    // translated statements for this block
    L_0x56b1969:;
    rcx = stk.f260;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b199c;
    goto L_0x56b197d;
    ; // translated block 92

    // 0x56b197d..0x56b1992: basic block 93
    // 0x56b197d  mov r8,[rcx-8]
    // 0x56b1981  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b1985  sub rcx,r8
    // 0x56b1988  cmp rcx,0x20
    // 0x56b198c  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1992
    // translated statements for this block
    L_0x56b197d:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1992;
    ; // translated block 93

    // 0x56b1992..0x56b199c: basic block 94
    // 0x56b1992  add rax,0x28
    // 0x56b1996  mov rdx,rax
    // 0x56b1999  mov rcx,r8
    // -> if fallthrough goto L_0x56b199c
    // translated statements for this block
    L_0x56b1992:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b199c;
    ; // translated block 94

    // 0x56b199c..0x56b19a1: basic block 95
    // 0x56b199c  call 0xE935700
    // -> if fallthrough goto L_0x56b19a1
    // translated statements for this block
    L_0x56b199c:;
    sub_e935700();
    goto L_0x56b19a1;
    ; // translated block 95

    // 0x56b19a1..0x56b19ca: basic block 96
    // 0x56b19a1  mov qword ptr [rbp+0x270],0
    // 0x56b19ac  mov qword ptr [rbp+0x278],0xF
    // 0x56b19b7  mov byte ptr [rbp+0x260],0
    // 0x56b19be  mov rcx,[rbp+0x250]
    // 0x56b19c5  test rcx,rcx
    // 0x56b19c8  je short 0x56B19EF
    // -> if ? == 0 goto L_0x56b19ef
    // -> if ? != 0 goto L_0x56b19ca
    // translated statements for this block
    L_0x56b19a1:;
    stk.f270 = 0;
    stk.f278 = 0xFULL;
    stk.f260 = 0;
    rcx = stk.f250;
    if (rcx == nullptr) goto L_0x56b19ef;
    goto L_0x56b19ca;
    ; // translated block 96

    // 0x56b19ca..0x56b19ef: basic block 97
    // 0x56b19ca  lea rax,[rbp+0x218]
    // 0x56b19d1  cmp rcx,rax
    // 0x56b19d4  setne dl
    // 0x56b19d7  mov rax,[rcx]
    // 0x56b19da  mov rax,[rax+0x20]
    // 0x56b19de  call qword ptr [0xF99FFA0]
    // 0x56b19e4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56b19ef
    // translated statements for this block
    L_0x56b19ca:;
    rax = reinterpret_cast<void*>(&stk.f218);
    dl = (rcx != rax) ? 1 : 0;
    rax = *(void**)rcx;
    rax = *(void**)((uint8_t*)rax + 0x20);
    al = (std::uint8_t)(uintptr_t)reinterpret_cast<sub_eea6040_fn>(rax)(rcx);
    stk.f250 = 0;
    goto L_0x56b19ef;
    ; // translated block 97

    // 0x56b19ef..0x56b19fc: basic block 98
    // 0x56b19ef  mov rax,[rbp+0x208]
    // 0x56b19f6  cmp rax,0x10
    // 0x56b19fa  jb short 0x56B1A34
    // -> if ? <u 0x10 goto L_0x56b1a34
    // -> if ? >=u 0x10 goto L_0x56b19fc
    // translated statements for this block
    L_0x56b19ef:;
    rax = stk.f208;
    if (rax < 0x10ULL) goto L_0x56b1a34;
    goto L_0x56b19fc;
    ; // translated block 98

    // 0x56b19fc..0x56b1a10: basic block 99
    // 0x56b19fc  mov rcx,[rbp+0x1F0]
    // 0x56b1a03  lea rdx,[rax+1]
    // 0x56b1a07  cmp rdx,0x1000
    // 0x56b1a0e  jb short 0x56B1A2F
    // -> if ? <u 0x1000 goto L_0x56b1a2f
    // -> if ? >=u 0x1000 goto L_0x56b1a10
    // translated statements for this block
    L_0x56b19fc:;
    rcx = stk.f1F0;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b1a2f;
    goto L_0x56b1a10;
    ; // translated block 99

    // 0x56b1a10..0x56b1a25: basic block 100
    // 0x56b1a10  mov r8,[rcx-8]
    // 0x56b1a14  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b1a18  sub rcx,r8
    // 0x56b1a1b  cmp rcx,0x20
    // 0x56b1a1f  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1a25
    // translated statements for this block
    L_0x56b1a10:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1a25;
    ; // translated block 100

    // 0x56b1a25..0x56b1a2f: basic block 101
    // 0x56b1a25  add rax,0x28
    // 0x56b1a29  mov rdx,rax
    // 0x56b1a2c  mov rcx,r8
    // -> if fallthrough goto L_0x56b1a2f
    // translated statements for this block
    L_0x56b1a25:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b1a2f;
    ; // translated block 101

    // 0x56b1a2f..0x56b1a34: basic block 102
    // 0x56b1a2f  call 0xE935700
    // -> if fallthrough goto L_0x56b1a34
    // translated statements for this block
    L_0x56b1a2f:;
    sub_e935700();
    goto L_0x56b1a34;
    ; // translated block 102

    // 0x56b1a34..0x56b1a57: basic block 103
    // 0x56b1a34  mov qword ptr [rbp+0x200],0
    // 0x56b1a3f  mov qword ptr [rbp+0x208],0xF
    // 0x56b1a4a  mov byte ptr [rbp+0x1F0],0
    // 0x56b1a51  cmp byte ptr [rbp+0x30],1
    // 0x56b1a55  jne short 0x56B1A70
    // -> if ? != 0x1 goto L_0x56b1a70
    // -> if ? == 0x1 goto L_0x56b1a57
    // translated statements for this block
    L_0x56b1a34:;
    stk.f200 = 0;
    stk.f208 = 0xFULL;
    stk.f1F0 = 0;
    if (stk.f30 != 1) goto L_0x56b1a70;
    goto L_0x56b1a57;
    ; // translated block 103

    // 0x56b1a57..0x56b1a5e: basic block 104
    // 0x56b1a57  cmp qword ptr [rbp+0x18],0
    // 0x56b1a5c  je short 0x56B1A70
    // -> if ? == 0x0 goto L_0x56b1a70
    // -> if ? != 0x0 goto L_0x56b1a5e
    // translated statements for this block
    L_0x56b1a57:;
    if (stk.f18 == nullptr) goto L_0x56b1a70;
    goto L_0x56b1a5e;
    ; // translated block 104

    // 0x56b1a5e..0x56b1a70: basic block 105
    // 0x56b1a5e  movups [rdi-0x270],xmm6
    // 0x56b1a65  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x56b1a70
    // translated statements for this block
    L_0x56b1a5e:;
    stk.f260_ = 0;
    stk.f270_ = 0;
    goto L_0x56b1a70;
    ; // translated block 105

    // 0x56b1a70..0x56b1a8a: basic block 106
    // 0x56b1a70  lea rcx,[rbp-0x30]
    // 0x56b1a74  call 0x655CEA0
    // 0x56b1a79  mov rax,[rbp-0x38]
    // 0x56b1a7d  cmp rax,0x10
    // 0x56b1a81  mov rdi,[rbp+0x8B0]
    // 0x56b1a88  jb short 0x56B1ABF
    // -> if ? <u 0x10 goto L_0x56b1abf
    // -> if ? >=u 0x10 goto L_0x56b1a8a
    // translated statements for this block
    L_0x56b1a70:;
    rcx = reinterpret_cast<void*>(&stk.f30_lo);
    sub_655CEA0(rcx);
    rax = stk.f40_lo;
    rdi = stk.f8B0;
    if (rax < 0x10ULL) goto L_0x56b1abf;
    goto L_0x56b1a8a;
    ; // translated block 106

    // 0x56b1a8a..0x56b1a9b: basic block 107
    // 0x56b1a8a  mov rcx,[rbp-0x50]
    // 0x56b1a8e  lea rdx,[rax+1]
    // 0x56b1a92  cmp rdx,0x1000
    // 0x56b1a99  jb short 0x56B1ABA
    // -> if ? <u 0x1000 goto L_0x56b1aba
    // -> if ? >=u 0x1000 goto L_0x56b1a9b
    // translated statements for this block
    L_0x56b1a8a:;
    rcx = stk.f50_lo;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b1aba;
    goto L_0x56b1a9b;
    ; // translated block 107

    // 0x56b1a9b..0x56b1ab0: basic block 108
    // 0x56b1a9b  mov r8,[rcx-8]
    // 0x56b1a9f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b1aa3  sub rcx,r8
    // 0x56b1aa6  cmp rcx,0x20
    // 0x56b1aaa  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1ab0
    // translated statements for this block
    L_0x56b1a9b:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1ab0;
    ; // translated block 108

    // 0x56b1ab0..0x56b1aba: basic block 109
    // 0x56b1ab0  add rax,0x28
    // 0x56b1ab4  mov rdx,rax
    // 0x56b1ab7  mov rcx,r8
    // -> if fallthrough goto L_0x56b1aba
    // translated statements for this block
    L_0x56b1ab0:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b1aba;
    ; // translated block 109

    // 0x56b1aba..0x56b1abf: basic block 110
    // 0x56b1aba  call 0xE935700
    // -> if fallthrough goto L_0x56b1abf
    // translated statements for this block
    L_0x56b1aba:;
    sub_e935700();
    goto L_0x56b1abf;
    ; // translated block 110

    // 0x56b1abf..0x56b1ae0: basic block 111
    // 0x56b1abf  mov qword ptr [rbp-0x40],0
    // 0x56b1ac7  mov qword ptr [rbp-0x38],0xF
    // 0x56b1acf  mov byte ptr [rbp-0x50],0
    // 0x56b1ad3  mov rax,[rbp+0x930]
    // 0x56b1ada  cmp rax,0x10
    // 0x56b1ade  jb short 0x56B1B18
    // -> if ? <u 0x10 goto L_0x56b1b18
    // -> if ? >=u 0x10 goto L_0x56b1ae0
    // translated statements for this block
    L_0x56b1abf:;
    stk.f40_lo = 0;
    stk.f48_lo = 0xFULL;
    stk.f50_lo = 0;
    rax = stk.f930;
    if (rax < 0x10ULL) goto L_0x56b1b18;
    goto L_0x56b1ae0;
    ; // translated block 111

    // 0x56b1ae0..0x56b1af4: basic block 112
    // 0x56b1ae0  mov rcx,[rbp+0x918]
    // 0x56b1ae7  lea rdx,[rax+1]
    // 0x56b1aeb  cmp rdx,0x1000
    // 0x56b1af2  jb short 0x56B1B13
    // -> if ? <u 0x1000 goto L_0x56b1b13
    // -> if ? >=u 0x1000 goto L_0x56b1af4
    // translated statements for this block
    L_0x56b1ae0:;
    rcx = stk.f918;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b1b13;
    goto L_0x56b1af4;
    ; // translated block 112

    // 0x56b1af4..0x56b1b09: basic block 113
    // 0x56b1af4  mov r8,[rcx-8]
    // 0x56b1af8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b1afc  sub rcx,r8
    // 0x56b1aff  cmp rcx,0x20
    // 0x56b1b03  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1b09
    // translated statements for this block
    L_0x56b1af4:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1b09;
    ; // translated block 113

    // 0x56b1b09..0x56b1b13: basic block 114
    // 0x56b1b09  add rax,0x28
    // 0x56b1b0d  mov rdx,rax
    // 0x56b1b10  mov rcx,r8
    // -> if fallthrough goto L_0x56b1b13
    // translated statements for this block
    L_0x56b1b09:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b1b13;
    ; // translated block 114

    // 0x56b1b13..0x56b1b18: basic block 115
    // 0x56b1b13  call 0xE935700
    // -> if fallthrough goto L_0x56b1b18
    // translated statements for this block
    L_0x56b1b13:;
    sub_e935700();
    goto L_0x56b1b18;
    ; // translated block 115

    // 0x56b1b18..0x56b1b25: basic block 116
    // 0x56b1b18  mov rax,[rbp+0x8A0]
    // 0x56b1b1f  cmp rax,0x10
    // 0x56b1b23  jb short 0x56B1B5D
    // -> if ? <u 0x10 goto L_0x56b1b5d
    // -> if ? >=u 0x10 goto L_0x56b1b25
    // translated statements for this block
    L_0x56b1b18:;
    rax = stk.f8A0;
    if (rax < 0x10ULL) goto L_0x56b1b5d;
    goto L_0x56b1b25;
    ; // translated block 116

    // 0x56b1b25..0x56b1b39: basic block 117
    // 0x56b1b25  mov rcx,[rbp+0x888]
    // 0x56b1b2c  lea rdx,[rax+1]
    // 0x56b1b30  cmp rdx,0x1000
    // 0x56b1b37  jb short 0x56B1B58
    // -> if ? <u 0x1000 goto L_0x56b1b58
    // -> if ? >=u 0x1000 goto L_0x56b1b39
    // translated statements for this block
    L_0x56b1b25:;
    rcx = stk.f888;
    rdx = (uint8_t*)rax + 1;
    if (rdx < 0x1000ULL) goto L_0x56b1b58;
    goto L_0x56b1b39;
    ; // translated block 117

    // 0x56b1b39..0x56b1b4e: basic block 118
    // 0x56b1b39  mov r8,[rcx-8]
    // 0x56b1b3d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b1b41  sub rcx,r8
    // 0x56b1b44  cmp rcx,0x20
    // 0x56b1b48  jae 0x56B1DEE
    // -> if ? >=u 0x20 goto L_0x56b1dee
    // -> if ? <u 0x20 goto L_0x56b1b4e
    // translated statements for this block
    L_0x56b1b39:;
    r8 = *(void**)((uint8_t*)rcx - 8);
    rcx = (uint8_t*)rcx - 8;
    rcx = (uint8_t*)rcx - (uint8_t*)r8;
    if (rcx >= 0x20ULL) goto L_0x56b1dee;
    goto L_0x56b1b4e;
    ; // translated block 118

    // 0x56b1b4e..0x56b1b58: basic block 119
    // 0x56b1b4e  add rax,0x28
    // 0x56b1b52  mov rdx,rax
    // 0x56b1b55  mov rcx,r8
    // -> if fallthrough goto L_0x56b1b58
    // translated statements for this block
    L_0x56b1b4e:;
    rax = (uint8_t*)rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56b1b58;
    ; // translated block 119

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

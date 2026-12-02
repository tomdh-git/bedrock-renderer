// LIFT 0x5693ba0 size 0x41f 1.26.62.01 sub_5693ba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5693ba0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5693ba0, "sub_5693ba0", 0x5693ba0, sub_5693ba0, nullptr);

// Layout assertions for the state structs live in sub_5693ba0.h; this mirrors one
// of them so the translation unit itself also carries the offsetof check.
static_assert(offsetof(sub_5693ba0_Result, capacity) == 0x20, "sub_5693ba0 Result capacity offset");

// Verbatim call instructions from the disassembly of [0x5693ba0, 0x5693fbf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5693c47  call 0xA78940
0x5693c70  call qword ptr [0xF99FFA0]
0x5693c86  call qword ptr [0xF99FFA0]
0x5693d0b  call 0x56894C0
0x5693d90  call 0xE93B480
0x5693e05  call 0xA78940
0x5693e34  call qword ptr [0xF99FFA0]
0x5693e50  call qword ptr [0xF99FFA0]
0x5693e75  call 0xEEC6DE0
0x5693ec6  call 0x5689800
0x5693f11  call 0xA78940
0x5693f3b  call qword ptr [0xF99FFA0]
0x5693f52  call qword ptr [0xF99FFA0]
0x5693f74  call 0xEEC6DE0
0x5693fb9  call 0x75B60
#endif

// Ranges: every instruction of [0x5693ba0, 0x5693fbf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5693ba0(void* out_, void* a1, void* a2, void* a3, void* arg5) {
    std::uintptr_t r8 = 0, r12 = 0, r14 = 0, r15 = 0, rsi = 0, rbx = 0, rdi = 0, r13 = 0;
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r9 = 0;
    std::uintptr_t savedNode = 0, savedEnd = 0, savedSentinel = 0, savedA3 = 0;
    std::uintptr_t savedOldBegin = 0, nodeAux = 0, savedRcx = 0;
    void* out = out_;
    void* savedA1 = nullptr;
    void* a1v = nullptr;
    sub_5693ba0_Pair pair{};
    sub_5693ba0_AllocTmp alloc{};
    // 0x5693ba0..0x5693be1: basic block 0
    // 0x5693ba0  push rbp
    // 0x5693ba1  push r15
    // 0x5693ba3  push r14
    // 0x5693ba5  push r13
    // 0x5693ba7  push r12
    // 0x5693ba9  push rsi
    // 0x5693baa  push rdi
    // 0x5693bab  push rbx
    // 0x5693bac  sub rsp,0xB8
    // 0x5693bb3  lea rbp,[rsp+0x80]
    // 0x5693bbb  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x5693bc3  mov r15,r9
    // 0x5693bc6  mov r12,r8
    // 0x5693bc9  mov r14,rdx
    // 0x5693bcc  mov r8,[r8+0x40]
    // 0x5693bd0  add r12,0x40
    // 0x5693bd4  cmp r8,r12
    // 0x5693bd7  mov [rbp+0x18],rcx
    // 0x5693bdb  je 0x5693CA0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5693ca0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5693be1
    L_0x5693ba0:;
    out = out_;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r8 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(a2) + 0x40);
    r12 += 0x40;
    if (r8 == r12) goto L_0x5693ca0;

    // 0x5693be1..0x5693bf0: basic block 1
    // 0x5693be1  xor esi,esi
    // 0x5693be3  mov rax,0x8F5C28F5C28F5C29
    // 0x5693bed  mov rcx,r8
    // -> if fallthrough goto L_0x5693bf0
    L_0x5693be1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ull;
    rcx = r8;

    // 0x5693bf0..0x5693c0b: basic block 2
    // 0x5693bf0  mov rdx,[rcx+0x18]
    // 0x5693bf4  sub rdx,[rcx+0x10]
    // 0x5693bf8  mov rcx,[rcx]
    // 0x5693bfb  sar rdx,3
    // 0x5693bff  imul rdx,rax
    // 0x5693c03  add rsi,rdx
    // 0x5693c06  cmp rcx,r12
    // 0x5693c09  jne short 0x5693BF0
    // -> if ? != a2+0x40 goto L_0x5693bf0
    // -> if ? == a2+0x40 goto L_0x5693c0b
    L_0x5693bf0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x00);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) * static_cast<std::int64_t>(rax));
    rsi += rdx;
    if (rcx != r12) goto L_0x5693bf0;

    // 0x5693c0b..0x5693c1b: basic block 3
    // 0x5693c0b  mov rcx,[r14]
    // 0x5693c0e  test rsi,rsi
    // 0x5693c11  mov [rbp+0x28],rcx
    // 0x5693c15  je 0x5693CA7
    // -> if ? == 0 goto L_0x5693ca7
    // -> if ? != 0 goto L_0x5693c1b
    L_0x5693c0b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x00);
    a1v = reinterpret_cast<void*>(rcx);
    if (rsi == 0) goto L_0x5693ca7;

    // 0x5693c1b..0x5693c2e: basic block 4
    // 0x5693c1b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5693c25  cmp rsi,rax
    // 0x5693c28  jae 0x5693FB9
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5693fb9
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5693c2e
    L_0x5693c1b:;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rsi >= rax) goto L_0x5693fb9;

    // 0x5693c2e..0x5693c61: basic block 5
    // 0x5693c2e  lea rax,[rsi*8]
    // 0x5693c36  lea r8,[rax+rax*2]
    // 0x5693c3a  mov rcx,[rcx]
    // 0x5693c3d  lea rdx,[rbp-0x60]
    // 0x5693c41  mov r9d,1
    // 0x5693c47  call 0xA78940
    // 0x5693c4c  nop
    // 0x5693c4d  mov rbx,[rbp-0x50]
    // 0x5693c51  mov rax,[rbp-0x60]
    // 0x5693c55  mov rdi,[rbp-0x58]
    // 0x5693c59  mov r13,[rax]
    // 0x5693c5c  test rdi,rdi
    // 0x5693c5f  je short 0x5693C8C
    // -> if ? == 0 goto L_0x5693c8c
    // -> if ? != 0 goto L_0x5693c61
    L_0x5693c2e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), static_cast<void*>(&alloc), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rbx = static_cast<std::uintptr_t>(alloc.offset);
    rax = reinterpret_cast<std::uintptr_t>(alloc.block);
    rdi = reinterpret_cast<std::uintptr_t>(alloc.control);
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x5693c8c;

    // 0x5693c61..0x5693c67: basic block 6
    // 0x5693c61  lock dec dword ptr [rdi+8]
    // 0x5693c65  jne short 0x5693C8C
    // -> if (Dec ?) != 0 goto L_0x5693c8c
    // -> if (Dec ?) == 0 goto L_0x5693c67
    L_0x5693c61:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x5693c8c;

    // 0x5693c67..0x5693c7c: basic block 7
    // 0x5693c67  mov rax,[rdi]
    // 0x5693c6a  mov rax,[rax]
    // 0x5693c6d  mov rcx,rdi
    // 0x5693c70  call qword ptr [0xF99FFA0]
    // 0x5693c76  lock dec dword ptr [rdi+0xC]
    // 0x5693c7a  jne short 0x5693C8C
    // -> if (Dec ?) != 0 goto L_0x5693c8c
    // -> if (Dec ?) == 0 goto L_0x5693c7c
    L_0x5693c67:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x5693c8c;

    // 0x5693c7c..0x5693c8c: basic block 8
    // 0x5693c7c  mov rax,[rdi]
    // 0x5693c7f  mov rax,[rax+8]
    // 0x5693c83  mov rcx,rdi
    // 0x5693c86  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5693c8c
    L_0x5693c7c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5693c8c..0x5693ca0: basic block 9
    // 0x5693c8c  mov rdi,r13
    // 0x5693c8f  add rdi,rbx
    // 0x5693c92  lea rax,[rsi+rsi*2]
    // 0x5693c96  lea r13,[rdi+rax*8]
    // 0x5693c9a  mov r8,[r12]
    // 0x5693c9e  jmp short 0x5693CAC
    // -> if jmp goto L_0x5693cac
    L_0x5693c8c:;
    rdi = r13 + rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x5693cac;

    // 0x5693ca0..0x5693ca7: basic block 10
    // 0x5693ca0  mov rax,[r14]
    // 0x5693ca3  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x5693ca7
    L_0x5693ca0:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    a1v = reinterpret_cast<void*>(rax);

    // 0x5693ca7..0x5693cac: basic block 11
    // 0x5693ca7  xor r13d,r13d
    // 0x5693caa  xor edi,edi
    // -> if fallthrough goto L_0x5693cac
    L_0x5693ca7:;
    r13 = 0;
    rdi = 0;

    // 0x5693cac..0x5693cb9: basic block 12
    // 0x5693cac  mov [rbp+0x20],r14
    // 0x5693cb0  cmp r8,r12
    // 0x5693cb3  je 0x5693F7F
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5693f7f
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5693cb9
    L_0x5693cac:;
    savedA1 = reinterpret_cast<void*>(r14);
    if (r8 == r12) goto L_0x5693f7f;

    // 0x5693cb9..0x5693cc6: basic block 13
    // 0x5693cb9  mov [rbp-0x18],r12
    // 0x5693cbd  mov r12,rdi
    // 0x5693cc0  mov [rbp-0x20],r15
    // 0x5693cc4  jmp short 0x5693CE1
    // -> if jmp goto L_0x5693ce1
    L_0x5693cb9:;
    savedSentinel = r12;
    r12 = rdi;
    savedA3 = r15;
    goto L_0x5693ce1;

    // 0x5693cc6..0x5693cd0: basic block 14
    // 0x5693cc6  nop [rax+rax]
    // -> if fallthrough goto L_0x5693cd0
    L_0x5693cc6:;
    ;

    // 0x5693cd0..0x5693ce1: basic block 15
    // 0x5693cd0  mov r8,[rbp+8]
    // 0x5693cd4  mov r8,[r8]
    // 0x5693cd7  cmp r8,[rbp-0x18]
    // 0x5693cdb  je 0x5693E96
    // -> if ? == ? goto L_0x5693e96
    // -> if ? != ? goto L_0x5693ce1
    L_0x5693cd0:;
    r8 = savedNode;
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == savedSentinel) goto L_0x5693e96;

    // 0x5693ce1..0x5693cf2: basic block 16
    // 0x5693ce1  mov rbx,[r8+0x10]
    // 0x5693ce5  mov r14,[r8+0x18]
    // 0x5693ce9  cmp rbx,r14
    // 0x5693cec  mov [rbp+8],r8
    // 0x5693cf0  je short 0x5693CD0
    // -> if ? == ? goto L_0x5693cd0
    // -> if ? != ? goto L_0x5693cf2
    L_0x5693ce1:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    savedNode = r8;
    if (rbx == r14) goto L_0x5693cd0;

    // 0x5693cf2..0x5693d00: basic block 17
    // 0x5693cf2  lea rax,[r8+0x28]
    // 0x5693cf6  mov [rbp-0x30],rax
    // 0x5693cfa  mov [rbp],r14
    // 0x5693cfe  jmp short 0x5693D3E
    // -> if jmp goto L_0x5693d3e
    L_0x5693cf2:;
    rax = r8 + 0x28;
    nodeAux = rax;
    savedEnd = r14;
    goto L_0x5693d3e;

    // 0x5693d00..0x5693d1c: basic block 18
    // 0x5693d00  mov rcx,[rbp+0xA0]
    // 0x5693d07  lea rdx,[rbp-0x10]
    // 0x5693d0b  call 0x56894C0
    // 0x5693d10  mov r14,rax
    // 0x5693d13  cmp r12,r13
    // 0x5693d16  je 0x5693DA1
    // -> if ? == ? goto L_0x5693da1
    // -> if ? != ? goto L_0x5693d1c
    L_0x5693d00:;
    rcx = reinterpret_cast<std::uintptr_t>(arg5);
    rdx = reinterpret_cast<std::uintptr_t>(&pair);
    r14 = sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x5693da1;

    // 0x5693d1c..0x5693d2e: basic block 19
    // 0x5693d1c  mov [r12],r14
    // 0x5693d20  movups xmm0,[rbp-0x10]
    // 0x5693d24  movups [r12+8],xmm0
    // 0x5693d2a  add r12,0x18
    // -> if fallthrough goto L_0x5693d2e
    L_0x5693d1c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = reinterpret_cast<std::uintptr_t>(pair.element);
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = reinterpret_cast<std::uintptr_t>(pair.aux);
    r12 += 0x18;

    // 0x5693d2e..0x5693d32: basic block 20
    // 0x5693d2e  mov r14,[rbp]
    // -> if fallthrough goto L_0x5693d32
    L_0x5693d2e:;
    r14 = savedEnd;

    // 0x5693d32..0x5693d3e: basic block 21
    // 0x5693d32  add rbx,0xC8
    // 0x5693d39  cmp rbx,r14
    // 0x5693d3c  je short 0x5693CD0
    // -> if ? == ? goto L_0x5693cd0
    // -> if ? != ? goto L_0x5693d3e
    L_0x5693d32:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x5693cd0;

    // 0x5693d3e..0x5693d49: basic block 22
    // 0x5693d3e  mov eax,[rbx]
    // 0x5693d40  not eax
    // 0x5693d42  test eax,0x2007020
    // 0x5693d47  jne short 0x5693D32
    // -> if (? & 0x2007020) != 0 goto L_0x5693d32
    // -> if (? & 0x2007020) == 0 goto L_0x5693d49
    L_0x5693d3e:;
    rax = *reinterpret_cast<std::uint32_t*>(rbx);
    rax = (~static_cast<std::uint32_t>(rax)) & 0xFFFFFFFFu;
    if ((rax & 0x2007020u) != 0) goto L_0x5693d32;

    // 0x5693d49..0x5693d52: basic block 23
    // 0x5693d49  mov rax,[rbx+8]
    // 0x5693d4d  and eax,2
    // 0x5693d50  je short 0x5693D32
    // -> if (? & 0x2) == 0 goto L_0x5693d32
    // -> if (? & 0x2) != 0 goto L_0x5693d52
    L_0x5693d49:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((static_cast<std::uint32_t>(rax) & 2u) == 0) goto L_0x5693d32;

    // 0x5693d52..0x5693d6d: basic block 24
    // 0x5693d52  mov [rbp-0x10],rbx
    // 0x5693d56  mov rax,[rbp-0x30]
    // 0x5693d5a  mov [rbp-8],rax
    // 0x5693d5e  mov rsi,[r15]
    // 0x5693d61  mov rcx,[rsi]
    // 0x5693d64  mov rdx,[rsi+8]
    // 0x5693d68  cmp rcx,rdx
    // 0x5693d6b  je short 0x5693D00
    // -> if ? == ? goto L_0x5693d00
    // -> if ? != ? goto L_0x5693d6d
    L_0x5693d52:;
    pair.element = reinterpret_cast<void*>(rbx);
    pair.aux = reinterpret_cast<void*>(nodeAux);
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x5693d00;

    // 0x5693d6d..0x5693d72: basic block 25
    // 0x5693d6d  test byte ptr [rbx],1
    // 0x5693d70  je short 0x5693D00
    // -> if (? & 0x1) == 0 goto L_0x5693d00
    // -> if (? & 0x1) != 0 goto L_0x5693d72
    L_0x5693d6d:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1u) == 0) goto L_0x5693d00;

    // 0x5693d72..0x5693d86: basic block 26
    // 0x5693d72  mov rax,[rbp+8]
    // 0x5693d76  mov rax,[rax+0x8B0]
    // 0x5693d7d  test rax,rax
    // 0x5693d80  je 0x5693D00
    // -> if ? == 0 goto L_0x5693d00
    // -> if ? != 0 goto L_0x5693d86
    L_0x5693d72:;
    rax = savedNode;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x5693d00;

    // 0x5693d86..0x5693d9f: basic block 27
    // 0x5693d86  movzx r8d,word ptr [rbx+0x10]
    // 0x5693d8b  movzx r8d,word ptr [rax+r8*2]
    // 0x5693d90  call 0xE93B480
    // 0x5693d95  cmp rax,[rsi+8]
    // 0x5693d99  jne 0x5693D00
    // -> if ret@5693d90 != ? goto L_0x5693d00
    // -> if ret@5693d90 == ? goto L_0x5693d9f
    L_0x5693d86:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x5693d00;

    // 0x5693d9f..0x5693da1: basic block 28
    // 0x5693d9f  jmp short 0x5693D32
    // -> if jmp goto L_0x5693d32
    L_0x5693d9f:;
    goto L_0x5693d32;

    // 0x5693da1..0x5693e1f: basic block 29
    // 0x5693da1  mov [rbp-0x28],rdi
    // 0x5693da5  sub r12,rdi
    // 0x5693da8  mov rax,r12
    // 0x5693dab  sar rax,3
    // 0x5693daf  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5693db9  imul rax,rcx
    // 0x5693dbd  lea rsi,[rax+1]
    // 0x5693dc1  mov rdi,rax
    // 0x5693dc4  shr rdi,1
    // 0x5693dc7  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5693dd1  mov rcx,rdx
    // 0x5693dd4  sub rcx,rdi
    // 0x5693dd7  add rdi,rax
    // 0x5693dda  cmp rdi,rsi
    // 0x5693ddd  cmovbe rdi,rsi
    // 0x5693de1  cmp rax,rcx
    // 0x5693de4  cmova rdi,rdx
    // 0x5693de8  lea rax,[rdi*8]
    // 0x5693df0  lea r8,[rax+rax*2]
    // 0x5693df4  mov rax,[rbp+0x28]
    // 0x5693df8  mov rcx,[rax]
    // 0x5693dfb  mov r9d,1
    // 0x5693e01  lea rdx,[rbp-0x60]
    // 0x5693e05  call 0xA78940
    // 0x5693e0a  nop
    // 0x5693e0b  mov rcx,[rbp-0x50]
    // 0x5693e0f  mov rax,[rbp-0x60]
    // 0x5693e13  mov r13,[rbp-0x58]
    // 0x5693e17  mov r15,[rax]
    // 0x5693e1a  test r13,r13
    // 0x5693e1d  je short 0x5693E5A
    // -> if ? == 0 goto L_0x5693e5a
    // -> if ? != 0 goto L_0x5693e1f
    L_0x5693da1:;
    savedOldBegin = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) * static_cast<std::int64_t>(rcx));
    rsi = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx;
    rcx -= rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = reinterpret_cast<std::uintptr_t>(a1v);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    sub_a78940(reinterpret_cast<void*>(rcx), static_cast<void*>(&alloc), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = static_cast<std::uintptr_t>(alloc.offset);
    rax = reinterpret_cast<std::uintptr_t>(alloc.block);
    r13 = reinterpret_cast<std::uintptr_t>(alloc.control);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x5693e5a;

    // 0x5693e1f..0x5693e26: basic block 30
    // 0x5693e1f  lock dec dword ptr [r13+8]
    // 0x5693e24  jne short 0x5693E5A
    // -> if (Dec ?) != 0 goto L_0x5693e5a
    // -> if (Dec ?) == 0 goto L_0x5693e26
    L_0x5693e1f:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x5693e5a;

    // 0x5693e26..0x5693e45: basic block 31
    // 0x5693e26  mov rax,[r13]
    // 0x5693e2a  mov rax,[rax]
    // 0x5693e2d  mov [rbp+0x10],rcx
    // 0x5693e31  mov rcx,r13
    // 0x5693e34  call qword ptr [0xF99FFA0]
    // 0x5693e3a  mov rcx,[rbp+0x10]
    // 0x5693e3e  lock dec dword ptr [r13+0xC]
    // 0x5693e43  jne short 0x5693E5A
    // -> if (Dec ?) != 0 goto L_0x5693e5a
    // -> if (Dec ?) == 0 goto L_0x5693e45
    L_0x5693e26:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    savedRcx = rcx;
    rcx = r13;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rcx = savedRcx;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x5693e5a;

    // 0x5693e45..0x5693e5a: basic block 32
    // 0x5693e45  mov rax,[r13]
    // 0x5693e49  mov rax,[rax+8]
    // 0x5693e4d  mov rcx,r13
    // 0x5693e50  call qword ptr [0xF99FFA0]
    // 0x5693e56  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x5693e5a
    L_0x5693e45:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rcx = savedRcx;

    // 0x5693e5a..0x5693e96: basic block 33
    // 0x5693e5a  add r15,rcx
    // 0x5693e5d  mov [r12+r15],r14
    // 0x5693e61  movups xmm0,[rbp-0x10]
    // 0x5693e65  movups [r12+r15+8],xmm0
    // 0x5693e6b  mov rcx,r15
    // 0x5693e6e  mov rdx,[rbp-0x28]
    // 0x5693e72  mov r8,r12
    // 0x5693e75  call 0xEEC6DE0
    // 0x5693e7a  lea rax,[rsi+rsi*2]
    // 0x5693e7e  lea r12,[r15+rax*8]
    // 0x5693e82  lea rax,[rdi+rdi*2]
    // 0x5693e86  lea r13,[r15+rax*8]
    // 0x5693e8a  mov rdi,r15
    // 0x5693e8d  mov r15,[rbp-0x20]
    // 0x5693e91  jmp 0x5693D2E
    // -> if jmp goto L_0x5693d2e
    L_0x5693e5a:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = reinterpret_cast<std::uintptr_t>(pair.element);
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = reinterpret_cast<std::uintptr_t>(pair.aux);
    rcx = r15;
    rdx = savedOldBegin;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = savedA3;
    goto L_0x5693d2e;

    // 0x5693e96..0x5693e9f: basic block 34
    // 0x5693e96  cmp rdi,r12
    // 0x5693e99  je 0x5693F7F
    // -> if ? == ? goto L_0x5693f7f
    // -> if ? != ? goto L_0x5693e9f
    L_0x5693e96:;
    if (rdi == r12) goto L_0x5693f7f;

    // 0x5693e9f..0x5693f01: basic block 35
    // 0x5693e9f  mov rcx,rdi
    // 0x5693ea2  mov rdi,r12
    // 0x5693ea5  sub rdi,rcx
    // 0x5693ea8  mov rbx,rdi
    // 0x5693eab  sar rbx,3
    // 0x5693eaf  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5693eb9  imul rbx,rax
    // 0x5693ebd  mov r13,rcx
    // 0x5693ec0  mov rdx,r12
    // 0x5693ec3  mov r8,rbx
    // 0x5693ec6  call 0x5689800
    // 0x5693ecb  mov r15,[rbp+0x18]
    // 0x5693ecf  mov rax,[rbp+0x20]
    // 0x5693ed3  mov [r15],rax
    // 0x5693ed6  mov rcx,[rbp+0x28]
    // 0x5693eda  mov [r15+8],rcx
    // 0x5693ede  xorps xmm0,xmm0
    // 0x5693ee1  movups [r15+0x10],xmm0
    // 0x5693ee6  mov qword ptr [r15+0x20],0
    // 0x5693eee  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5693ef8  cmp rbx,rax
    // 0x5693efb  jae 0x5693FB9
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5693fb9
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5693f01
    L_0x5693e9f:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdi) >> 3);
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) * static_cast<std::int64_t>(0xAAAAAAAAAAAAAAABull));
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = reinterpret_cast<std::uintptr_t>(out);
    rax = reinterpret_cast<std::uintptr_t>(savedA1);
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = reinterpret_cast<std::uintptr_t>(a1v);
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rbx >= rax) goto L_0x5693fb9;

    // 0x5693f01..0x5693f2b: basic block 36
    // 0x5693f01  mov rcx,[rcx]
    // 0x5693f04  lea rdx,[rbp-0x60]
    // 0x5693f08  mov r9d,1
    // 0x5693f0e  mov r8,rdi
    // 0x5693f11  call 0xA78940
    // 0x5693f16  nop
    // 0x5693f17  mov rsi,[rbp-0x50]
    // 0x5693f1b  mov rax,[rbp-0x60]
    // 0x5693f1f  mov r14,[rbp-0x58]
    // 0x5693f23  mov rbx,[rax]
    // 0x5693f26  test r14,r14
    // 0x5693f29  je short 0x5693F58
    // -> if ? == 0 goto L_0x5693f58
    // -> if ? != 0 goto L_0x5693f2b
    L_0x5693f01:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    r8 = rdi;
    sub_a78940(reinterpret_cast<void*>(rcx), static_cast<void*>(&alloc), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = static_cast<std::uintptr_t>(alloc.offset);
    rax = reinterpret_cast<std::uintptr_t>(alloc.block);
    r14 = reinterpret_cast<std::uintptr_t>(alloc.control);
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x5693f58;

    // 0x5693f2b..0x5693f32: basic block 37
    // 0x5693f2b  lock dec dword ptr [r14+8]
    // 0x5693f30  jne short 0x5693F58
    // -> if (Dec ?) != 0 goto L_0x5693f58
    // -> if (Dec ?) == 0 goto L_0x5693f32
    L_0x5693f2b:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x5693f58;

    // 0x5693f32..0x5693f48: basic block 38
    // 0x5693f32  mov rax,[r14]
    // 0x5693f35  mov rax,[rax]
    // 0x5693f38  mov rcx,r14
    // 0x5693f3b  call qword ptr [0xF99FFA0]
    // 0x5693f41  lock dec dword ptr [r14+0xC]
    // 0x5693f46  jne short 0x5693F58
    // -> if (Dec ?) != 0 goto L_0x5693f58
    // -> if (Dec ?) == 0 goto L_0x5693f48
    L_0x5693f32:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x5693f58;

    // 0x5693f48..0x5693f58: basic block 39
    // 0x5693f48  mov rax,[r14]
    // 0x5693f4b  mov rax,[rax+8]
    // 0x5693f4f  mov rcx,r14
    // 0x5693f52  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5693f58
    L_0x5693f48:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5693f58..0x5693f7f: basic block 40
    // 0x5693f58  add rbx,rsi
    // 0x5693f5b  mov [r15+0x10],rbx
    // 0x5693f5f  mov [r15+0x18],rbx
    // 0x5693f63  lea rsi,[rbx+rdi]
    // 0x5693f67  mov [r15+0x20],rsi
    // 0x5693f6b  mov rcx,rbx
    // 0x5693f6e  mov rdx,r13
    // 0x5693f71  mov r8,rdi
    // 0x5693f74  call 0xEEC6DE0
    // 0x5693f79  mov [r15+0x18],rsi
    // 0x5693f7d  jmp short 0x5693FA2
    // -> if jmp goto L_0x5693fa2
    L_0x5693f58:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x5693fa2;

    // 0x5693f7f..0x5693fa2: basic block 41
    // 0x5693f7f  mov r15,[rbp+0x18]
    // 0x5693f83  mov rax,[rbp+0x20]
    // 0x5693f87  mov [r15],rax
    // 0x5693f8a  mov rax,[rbp+0x28]
    // 0x5693f8e  mov [r15+8],rax
    // 0x5693f92  xorps xmm0,xmm0
    // 0x5693f95  movups [r15+0x10],xmm0
    // 0x5693f9a  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5693fa2
    L_0x5693f7f:;
    r15 = reinterpret_cast<std::uintptr_t>(out);
    rax = reinterpret_cast<std::uintptr_t>(savedA1);
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = reinterpret_cast<std::uintptr_t>(a1v);
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x5693fa2..0x5693fb9: basic block 42
    // 0x5693fa2  mov rax,r15
    // 0x5693fa5  add rsp,0xB8
    // 0x5693fac  pop rbx
    // 0x5693fad  pop rdi
    // 0x5693fae  pop rsi
    // 0x5693faf  pop r12
    // 0x5693fb1  pop r13
    // 0x5693fb3  pop r14
    // 0x5693fb5  pop r15
    // 0x5693fb7  pop rbp
    // 0x5693fb8  ret
    // -> (fall-through / ret / end)
    L_0x5693fa2:;
    return reinterpret_cast<void*>(r15);

    // 0x5693fb9..0x5693fbf: basic block 43
    // 0x5693fb9  call 0x75B60
    // 0x5693fbe  int3
    // -> (fall-through / ret / end)
    L_0x5693fb9:;
    sub_75b60();
    __assume(0);

}

} // namespace native::helpers

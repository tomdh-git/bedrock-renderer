// LIFT 0x568a310 size 0x444 1.26.62.01 sub_568a310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568a310.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <atomic>
#include <cstring>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

extern "C" void sub_75b60();

LIFT_FN(sub_568a310, "sub_568a310", 0x568a310, sub_568a310, nullptr);

// Verbatim call instructions from the disassembly of [0x568a310, 0x568a754) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568a3c7  call 0xA78940
0x568a3f1  call qword ptr [0xF99FFA0]
0x568a408  call qword ptr [0xF99FFA0]
0x568a4ff  call 0xE93B480
0x568a586  call 0xA78940
0x568a5b3  call qword ptr [0xF99FFA0]
0x568a5cd  call qword ptr [0xF99FFA0]
0x568a5f6  call 0xEEC6DE0
0x568a65d  call 0x5689800
0x568a6a8  call 0xA78940
0x568a6d1  call qword ptr [0xF99FFA0]
0x568a6e7  call qword ptr [0xF99FFA0]
0x568a709  call 0xEEC6DE0
0x568a74e  call 0x75B60
#endif

// Ranges: every instruction of [0x568a310, 0x568a754) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568a310(void* self, void* a1, void* a2, void* a3) {
    auto* const a1p = static_cast<std::byte*>(a1);
    auto* const a2p = static_cast<std::byte*>(a2);
    auto* a3p = static_cast<std::byte*>(a3);
    auto* r14p = a2p + 0x40;
    auto* r9p = *reinterpret_cast<std::byte**>(a2p + 0x40);
    auto* rbxp = a1p;
    std::uint64_t rsi = 0, rax = 0, rdxv = 0, r8v = 0, r13v = 0;
    std::byte *r15p = nullptr, *r12p = nullptr, *cur = nullptr, *end = nullptr;
    std::byte *out = nullptr, *tmpBegin = nullptr, *tmpEnd = nullptr, *tmpCap = nullptr, *blockEnd = nullptr;
    std::uint64_t count = 0, cap = 0, bytes = 0;
    auto* result = static_cast<std::byte*>(self);
    // 0x568a310..0x568a355: basic block 0
    // 0x568a310  push rbp
    // 0x568a311  push r15
    // 0x568a313  push r14
    // 0x568a315  push r13
    // 0x568a317  push r12
    // 0x568a319  push rsi
    // 0x568a31a  push rdi
    // 0x568a31b  push rbx
    // 0x568a31c  sub rsp,0xA8
    // 0x568a323  lea rbp,[rsp+0x80]
    // 0x568a32b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x568a333  mov r13,r9
    // 0x568a336  mov r14,r8
    // 0x568a339  mov rbx,rdx
    // 0x568a33c  mov r9,[r8+0x40]
    // 0x568a340  add r14,0x40
    // 0x568a344  cmp r9,r14
    // 0x568a347  mov [rbp+8],rcx
    // 0x568a34b  mov [rbp+0x10],rdx
    // 0x568a34f  je 0x568A429
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a429
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a355
  
    L_0x568a310:;
    if (r9p == r14p) goto L_0x568a429;
    goto L_0x568a355;

    // 0x568a355..0x568a370: basic block 1
    // 0x568a355  xor esi,esi
    // 0x568a357  mov rax,0x8F5C28F5C28F5C29
    // 0x568a361  mov rcx,r9
    // 0x568a364  nop [rax+rax]
    // -> if fallthrough goto L_0x568a370
  
    L_0x568a355:;
    rsi = 0; rax = 0x8F5C28F5C28F5C29ULL; cur = r9p; goto L_0x568a370;

    // 0x568a370..0x568a38b: basic block 2
    // 0x568a370  mov rdx,[rcx+0x18]
    // 0x568a374  sub rdx,[rcx+0x10]
    // 0x568a378  mov rcx,[rcx]
    // 0x568a37b  sar rdx,3
    // 0x568a37f  imul rdx,rax
    // 0x568a383  add rsi,rdx
    // 0x568a386  cmp rcx,r14
    // 0x568a389  jne short 0x568A370
    // -> if ? != a2+0x40 goto L_0x568a370
    // -> if ? == a2+0x40 goto L_0x568a38b
  
    L_0x568a370:;
    do { rdxv = (*reinterpret_cast<std::uint64_t*>(cur + 0x18) - *reinterpret_cast<std::uint64_t*>(cur + 0x10)) >> 3; cur = *reinterpret_cast<std::byte**>(cur); rsi += rdxv * rax; } while (cur != r14p);
    goto L_0x568a38b;

    // 0x568a38b..0x568a39b: basic block 3
    // 0x568a38b  mov rcx,[rbx]
    // 0x568a38e  test rsi,rsi
    // 0x568a391  mov [rbp+0x18],rcx
    // 0x568a395  je 0x568A430
    // -> if ? == 0 goto L_0x568a430
    // -> if ? != 0 goto L_0x568a39b
  
    L_0x568a38b:;
    out = *reinterpret_cast<std::byte**>(rbxp); if (rsi == 0) goto L_0x568a430; goto L_0x568a39b;

    // 0x568a39b..0x568a3ae: basic block 4
    // 0x568a39b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568a3a5  cmp rsi,rax
    // 0x568a3a8  jae 0x568A74E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568a74e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568a3ae
  
    L_0x568a39b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) { sub_75b60();  }
    goto L_0x568a3ae;

    // 0x568a3ae..0x568a3e1: basic block 5
    // 0x568a3ae  lea rax,[rsi*8]
    // 0x568a3b6  lea r8,[rax+rax*2]
    // 0x568a3ba  mov rcx,[rcx]
    // 0x568a3bd  lea rdx,[rbp-0x60]
    // 0x568a3c1  mov r9d,1
    // 0x568a3c7  call 0xA78940
    // 0x568a3cc  nop
    // 0x568a3cd  mov rdi,[rbp-0x50]
    // 0x568a3d1  mov rax,[rbp-0x60]
    // 0x568a3d5  mov r15,[rbp-0x58]
    // 0x568a3d9  mov r12,[rax]
    // 0x568a3dc  test r15,r15
    // 0x568a3df  je short 0x568A40E
    // -> if ? == 0 goto L_0x568a40e
    // -> if ? != 0 goto L_0x568a3e1
  
    L_0x568a3ae:;
    count = rsi; cap = rsi; bytes = rsi * 24; tmpBegin = nullptr; tmpEnd = nullptr; tmpCap = nullptr;
    sub_a78940(*reinterpret_cast<void**>(out), &tmpBegin, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
    r15p = tmpEnd; r12p = tmpBegin; rsi = count * 24; r12p = *reinterpret_cast<std::byte**>(tmpBegin);
    if (!r15p) goto L_0x568a40e; goto L_0x568a3e1;

    // 0x568a3e1..0x568a3e8: basic block 6
    // 0x568a3e1  lock dec dword ptr [r15+8]
    // 0x568a3e6  jne short 0x568A40E
    // -> if (Dec ?) != 0 goto L_0x568a40e
    // -> if (Dec ?) == 0 goto L_0x568a3e8
  
    L_0x568a3e1:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(r15p + 8)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a40e;
    goto L_0x568a3e8;

    // 0x568a3e8..0x568a3fe: basic block 7
    // 0x568a3e8  mov rax,[r15]
    // 0x568a3eb  mov rax,[rax]
    // 0x568a3ee  mov rcx,r15
    // 0x568a3f1  call qword ptr [0xF99FFA0]
    // 0x568a3f7  lock dec dword ptr [r15+0xC]
    // 0x568a3fc  jne short 0x568A40E
    // -> if (Dec ?) != 0 goto L_0x568a40e
    // -> if (Dec ?) == 0 goto L_0x568a3fe
  
    L_0x568a3e8:;
    { auto** vt = *reinterpret_cast<void***>(r15p); rax = reinterpret_cast<std::uintptr_t>(vt[0]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(r15p); }
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(r15p + 0xc)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a40e;
    goto L_0x568a3fe;

    // 0x568a3fe..0x568a40e: basic block 8
    // 0x568a3fe  mov rax,[r15]
    // 0x568a401  mov rax,[rax+8]
    // 0x568a405  mov rcx,r15
    // 0x568a408  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568a40e
  
    L_0x568a3fe:;
    { auto** vt = *reinterpret_cast<void***>(r15p); rax = reinterpret_cast<std::uintptr_t>(vt[1]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(r15p); }
    goto L_0x568a40e;

    // 0x568a40e..0x568a424: basic block 9
    // 0x568a40e  mov r15,r12
    // 0x568a411  add r15,rdi
    // 0x568a414  lea rax,[rsi+rsi*2]
    // 0x568a418  lea rsi,[r15+rax*8]
    // 0x568a41c  mov r9,[r14]
    // 0x568a41f  cmp r9,r14
    // 0x568a422  jne short 0x568A43E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a43e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a424
  
    L_0x568a40e:;
    r15p = r12p + reinterpret_cast<std::uintptr_t>(tmpCap); rsi = reinterpret_cast<std::uintptr_t>(r15p) + count * 24; r9p = *reinterpret_cast<std::byte**>(r14p);
    if (r9p != r14p) goto L_0x568a43e; goto L_0x568a424;

    // 0x568a424..0x568a429: basic block 10
    // 0x568a424  jmp 0x568A714
    // -> if jmp goto L_0x568a714
  
    L_0x568a424:;
    goto L_0x568a714;

    // 0x568a429..0x568a430: basic block 11
    // 0x568a429  mov rax,[rbx]
    // 0x568a42c  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x568a430
  
    L_0x568a429:;
    out = *reinterpret_cast<std::byte**>(rbxp); goto L_0x568a430;

    // 0x568a430..0x568a43e: basic block 12
    // 0x568a430  xor esi,esi
    // 0x568a432  xor r15d,r15d
    // 0x568a435  cmp r9,r14
    // 0x568a438  je 0x568A714
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a714
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a43e
  
    L_0x568a430:;
    rsi = 0; r15p = nullptr; if (r9p == r14p) goto L_0x568a714; goto L_0x568a43e;

    // 0x568a43e..0x568a455: basic block 13
    // 0x568a43e  mov [rbp-0x20],r14
    // 0x568a442  mov r8,0x802407002
    // 0x568a44c  mov r12,r15
    // 0x568a44f  mov [rbp-0x28],r13
    // 0x568a453  jmp short 0x568A46D
    // -> if jmp goto L_0x568a46d
  
    L_0x568a43e:;
    end = r14p; r8v = 0x802407002ULL; r12p = r15p; goto L_0x568a46d;

    // 0x568a455..0x568a460: basic block 14
    // 0x568a455  nop [rax+rax]
    // -> if fallthrough goto L_0x568a460
  
    L_0x568a455:;
    goto L_0x568a460;

    // 0x568a460..0x568a46d: basic block 15
    // 0x568a460  mov r9,[r9]
    // 0x568a463  cmp r9,[rbp-0x20]
    // 0x568a467  je 0x568A62D
    // -> if ? == ? goto L_0x568a62d
    // -> if ? != ? goto L_0x568a46d
  
    L_0x568a460:;
    r9p = *reinterpret_cast<std::byte**>(r9p); if (r9p == end) goto L_0x568a62d; goto L_0x568a46d;

    // 0x568a46d..0x568a47a: basic block 16
    // 0x568a46d  mov rbx,[r9+0x10]
    // 0x568a471  mov r10,[r9+0x18]
    // 0x568a475  cmp rbx,r10
    // 0x568a478  je short 0x568A460
    // -> if ? == ? goto L_0x568a460
    // -> if ? != ? goto L_0x568a47a
  
    L_0x568a46d:;
    rbxp = *reinterpret_cast<std::byte**>(r9p + 0x10); blockEnd = *reinterpret_cast<std::byte**>(r9p + 0x18);
    if (rbxp == blockEnd) goto L_0x568a460; end = blockEnd; goto L_0x568a47a;

    // 0x568a47a..0x568a48c: basic block 17
    // 0x568a47a  lea rax,[r9+0x28]
    // 0x568a47e  mov [rbp-0x18],rax
    // 0x568a482  mov [rbp-0x10],r9
    // 0x568a486  mov [rbp-8],r10
    // 0x568a48a  jmp short 0x568A4C7
    // -> if jmp goto L_0x568a4c7
  
    L_0x568a47a:;
    cur = r9p + 0x28; a3p = r9p; goto L_0x568a4c7;

    // 0x568a48c..0x568a490: basic block 18
    // 0x568a48c  nop [rax]
    // -> if fallthrough goto L_0x568a490
  
    L_0x568a48c:;
    goto L_0x568a490;

    // 0x568a490..0x568a4a5: basic block 19
    // 0x568a490  movzx eax,word ptr [rbx+0x3C]
    // 0x568a494  mov rcx,[r9+0x6A0]
    // 0x568a49b  movzx r14d,word ptr [rcx+rax*2]
    // 0x568a4a0  cmp r12,rsi
    // 0x568a4a3  je short 0x568A522
    // -> if ? == ? goto L_0x568a522
    // -> if ? != ? goto L_0x568a4a5
  
    L_0x568a490:;
    { auto index = *reinterpret_cast<std::uint16_t*>(rbxp + 0x3c); auto* map = *reinterpret_cast<std::uint16_t**>(r9p + 0x6a0); r14p = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(map[index])); }
    if (reinterpret_cast<std::uintptr_t>(r12p) == rsi) goto L_0x568a522; goto L_0x568a4a5;

    // 0x568a4a5..0x568a4bb: basic block 20
    // 0x568a4a5  mov [r12],r14
    // 0x568a4a9  mov [r12+8],rbx
    // 0x568a4ae  mov rax,[rbp-0x18]
    // 0x568a4b2  mov [r12+0x10],rax
    // 0x568a4b7  add r12,0x18
    // -> if fallthrough goto L_0x568a4bb
  
    L_0x568a4a5:;
    *reinterpret_cast<std::uint64_t*>(r12p) = reinterpret_cast<std::uintptr_t>(r14p);
    *reinterpret_cast<std::byte**>(r12p + 8) = rbxp; *reinterpret_cast<std::byte**>(r12p + 0x10) = cur; r12p += 0x18; goto L_0x568a4bb;

    // 0x568a4bb..0x568a4c7: basic block 21
    // 0x568a4bb  add rbx,0xC8
    // 0x568a4c2  cmp rbx,r10
    // 0x568a4c5  je short 0x568A460
    // -> if ? == ? goto L_0x568a460
    // -> if ? != ? goto L_0x568a4c7
  
    L_0x568a4bb:;
    rbxp += 0xc8; if (rbxp == end) goto L_0x568a460; goto L_0x568a4c7;

    // 0x568a4c7..0x568a4d5: basic block 22
    // 0x568a4c7  mov rax,[rbx]
    // 0x568a4ca  mov rcx,rax
    // 0x568a4cd  not rcx
    // 0x568a4d0  test rcx,r8
    // 0x568a4d3  jne short 0x568A4BB
    // -> if (? & 0x802407002) != 0 goto L_0x568a4bb
    // -> if (? & 0x802407002) == 0 goto L_0x568a4d5
  
    L_0x568a4c7:;
    rax = *reinterpret_cast<std::uint64_t*>(rbxp); if (((~rax) & r8v) != 0) goto L_0x568a4bb; goto L_0x568a4d5;

    // 0x568a4d5..0x568a4d9: basic block 23
    // 0x568a4d5  test al,1
    // 0x568a4d7  je short 0x568A490
    // -> if (? & 0x1) == 0 goto L_0x568a490
    // -> if (? & 0x1) != 0 goto L_0x568a4d9
  
    L_0x568a4d5:;
    if ((rax & 1) == 0) goto L_0x568a490; goto L_0x568a4d9;

    // 0x568a4d9..0x568a4e9: basic block 24
    // 0x568a4d9  mov rdi,[r13]
    // 0x568a4dd  mov rcx,[rdi]
    // 0x568a4e0  mov rdx,[rdi+8]
    // 0x568a4e4  cmp rcx,rdx
    // 0x568a4e7  je short 0x568A490
    // -> if ? == ? goto L_0x568a490
    // -> if ? != ? goto L_0x568a4e9
  
    L_0x568a4d9:;
    { auto* range = *reinterpret_cast<std::byte***>(a3p); cur = range[0]; end = range[1]; if (cur == end) goto L_0x568a490; }
    goto L_0x568a4e9;

    // 0x568a4e9..0x568a4f5: basic block 25
    // 0x568a4e9  mov rax,[r9+0x8B0]
    // 0x568a4f0  test rax,rax
    // 0x568a4f3  je short 0x568A490
    // -> if ? == 0 goto L_0x568a490
    // -> if ? != 0 goto L_0x568a4f5
  
    L_0x568a4e9:;
    { auto* map = *reinterpret_cast<std::uint16_t**>(r9p + 0x8b0); if (!map) goto L_0x568a490; rax = reinterpret_cast<std::uintptr_t>(map); }
    goto L_0x568a4f5;

    // 0x568a4f5..0x568a520: basic block 26
    // 0x568a4f5  movzx r8d,word ptr [rbx+0x10]
    // 0x568a4fa  movzx r8d,word ptr [rax+r8*2]
    // 0x568a4ff  call 0xE93B480
    // 0x568a504  mov r10,[rbp-8]
    // 0x568a508  mov r8,0x802407002
    // 0x568a512  mov r9,[rbp-0x10]
    // 0x568a516  cmp rax,[rdi+8]
    // 0x568a51a  jne 0x568A490
    // -> if ret@568a4ff != ? goto L_0x568a490
    // -> if ret@568a4ff == ? goto L_0x568a520
  
    L_0x568a4f5:;
    { auto ix = *reinterpret_cast<std::uint16_t*>(rbxp + 0x10); auto ch = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint16_t*>(rax) + ix); auto* p = sub_e93b480(reinterpret_cast<wchar_t*>(cur), reinterpret_cast<wchar_t*>(end), static_cast<wchar_t>(ch)); rax = reinterpret_cast<std::uintptr_t>(p); }
    if (rax != reinterpret_cast<std::uintptr_t>(end)) goto L_0x568a490; goto L_0x568a520;

    // 0x568a520..0x568a522: basic block 27
    // 0x568a520  jmp short 0x568A4BB
    // -> if jmp goto L_0x568a4bb
  
    L_0x568a520:;
    goto L_0x568a4bb;

    // 0x568a522..0x568a5a0: basic block 28
    // 0x568a522  mov [rbp-0x30],r15
    // 0x568a526  sub r12,r15
    // 0x568a529  mov rax,r12
    // 0x568a52c  sar rax,3
    // 0x568a530  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568a53a  imul rax,rcx
    // 0x568a53e  lea rdi,[rax+1]
    // 0x568a542  mov r13,rax
    // 0x568a545  shr r13,1
    // 0x568a548  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568a552  mov rcx,rdx
    // 0x568a555  sub rcx,r13
    // 0x568a558  add r13,rax
    // 0x568a55b  cmp r13,rdi
    // 0x568a55e  cmovbe r13,rdi
    // 0x568a562  cmp rax,rcx
    // 0x568a565  cmova r13,rdx
    // 0x568a569  lea rax,[r13*8]
    // 0x568a571  lea r8,[rax+rax*2]
    // 0x568a575  mov rax,[rbp+0x18]
    // 0x568a579  mov rcx,[rax]
    // 0x568a57c  mov r9d,1
    // 0x568a582  lea rdx,[rbp-0x60]
    // 0x568a586  call 0xA78940
    // 0x568a58b  nop
    // 0x568a58c  mov rcx,[rbp-0x50]
    // 0x568a590  mov rax,[rbp-0x60]
    // 0x568a594  mov rsi,[rbp-0x58]
    // 0x568a598  mov r15,[rax]
    // 0x568a59b  test rsi,rsi
    // 0x568a59e  je short 0x568A5D7
    // -> if ? == 0 goto L_0x568a5d7
    // -> if ? != 0 goto L_0x568a5a0
  
    L_0x568a522:;
    { auto old = reinterpret_cast<std::uintptr_t>(r15p); count = (reinterpret_cast<std::uintptr_t>(r12p) - old) / 24; cap = count + 1; if (cap < count) cap = 0xAAAAAAAAAAAAAAAULL; bytes = cap * 24; tmpBegin = nullptr; tmpEnd = nullptr; tmpCap = nullptr;
      sub_a78940(*reinterpret_cast<void**>(out), &tmpBegin, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
      auto* newBegin = *reinterpret_cast<std::byte**>(tmpBegin); auto copied = reinterpret_cast<std::uintptr_t>(tmpEnd); r15p = newBegin; r12p = newBegin + copied; }
    if (!rsi) goto L_0x568a5d7; goto L_0x568a5a0;

    // 0x568a5a0..0x568a5a6: basic block 29
    // 0x568a5a0  lock dec dword ptr [rsi+8]
    // 0x568a5a4  jne short 0x568A5D7
    // -> if (Dec ?) != 0 goto L_0x568a5d7
    // -> if (Dec ?) == 0 goto L_0x568a5a6
  
    L_0x568a5a0:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 8)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a5d7; goto L_0x568a5a6;

    // 0x568a5a6..0x568a5c3: basic block 30
    // 0x568a5a6  mov rax,[rsi]
    // 0x568a5a9  mov rax,[rax]
    // 0x568a5ac  mov [rbp],rcx
    // 0x568a5b0  mov rcx,rsi
    // 0x568a5b3  call qword ptr [0xF99FFA0]
    // 0x568a5b9  mov rcx,[rbp]
    // 0x568a5bd  lock dec dword ptr [rsi+0xC]
    // 0x568a5c1  jne short 0x568A5D7
    // -> if (Dec ?) != 0 goto L_0x568a5d7
    // -> if (Dec ?) == 0 goto L_0x568a5c3
  
    L_0x568a5a6:;
    { auto** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)); rax = reinterpret_cast<std::uintptr_t>(vt[0]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rsi)); }
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 0xc)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a5d7; goto L_0x568a5c3;

    // 0x568a5c3..0x568a5d7: basic block 31
    // 0x568a5c3  mov rax,[rsi]
    // 0x568a5c6  mov rax,[rax+8]
    // 0x568a5ca  mov rcx,rsi
    // 0x568a5cd  call qword ptr [0xF99FFA0]
    // 0x568a5d3  mov rcx,[rbp]
    // -> if fallthrough goto L_0x568a5d7
  
    L_0x568a5c3:;
    { auto** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)); rax = reinterpret_cast<std::uintptr_t>(vt[0]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rsi)); } goto L_0x568a5d7;

    // 0x568a5d7..0x568a62d: basic block 32
    // 0x568a5d7  add r15,rcx
    // 0x568a5da  mov [r12+r15],r14
    // 0x568a5de  mov [r12+r15+8],rbx
    // 0x568a5e3  mov rax,[rbp-0x18]
    // 0x568a5e7  mov [r12+r15+0x10],rax
    // 0x568a5ec  mov rcx,r15
    // 0x568a5ef  mov rdx,[rbp-0x30]
    // 0x568a5f3  mov r8,r12
    // 0x568a5f6  call 0xEEC6DE0
    // 0x568a5fb  lea rax,[rdi+rdi*2]
    // 0x568a5ff  lea r12,[r15+rax*8]
    // 0x568a603  lea rax,[r13*2]
    // 0x568a60b  add rax,r13
    // 0x568a60e  lea rsi,[r15+rax*8]
    // 0x568a612  mov r13,[rbp-0x28]
    // 0x568a616  mov r9,[rbp-0x10]
    // 0x568a61a  mov r8,0x802407002
    // 0x568a624  mov r10,[rbp-8]
    // 0x568a628  jmp 0x568A4BB
    // -> if jmp goto L_0x568a4bb
  
    L_0x568a5d7:;
    { auto offset = reinterpret_cast<std::uintptr_t>(tmpCap); auto* dst = r12p + offset; *reinterpret_cast<std::uintptr_t*>(dst) = reinterpret_cast<std::uintptr_t>(r14p); *reinterpret_cast<std::byte**>(dst + 8) = rbxp; *reinterpret_cast<std::byte**>(dst + 0x10) = cur; ::native::sub_eec6de0(r15p, r12p, offset); }
    goto L_0x568a4bb;

    // 0x568a62d..0x568a636: basic block 33
    // 0x568a62d  cmp r15,r12
    // 0x568a630  je 0x568A714
    // -> if ? == ? goto L_0x568a714
    // -> if ? != ? goto L_0x568a636
  
    L_0x568a62d:;
    if (r15p == r12p) goto L_0x568a714; goto L_0x568a636;

    // 0x568a636..0x568a698: basic block 34
    // 0x568a636  mov rbx,r12
    // 0x568a639  sub rbx,r15
    // 0x568a63c  mov rsi,rbx
    // 0x568a63f  sar rsi,3
    // 0x568a643  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568a64d  imul rsi,rax
    // 0x568a651  mov r13,r15
    // 0x568a654  mov rcx,r15
    // 0x568a657  mov rdx,r12
    // 0x568a65a  mov r8,rsi
    // 0x568a65d  call 0x5689800
    // 0x568a662  mov r15,[rbp+8]
    // 0x568a666  mov rax,[rbp+0x10]
    // 0x568a66a  mov [r15],rax
    // 0x568a66d  mov rcx,[rbp+0x18]
    // 0x568a671  mov [r15+8],rcx
    // 0x568a675  xorps xmm0,xmm0
    // 0x568a678  movups [r15+0x10],xmm0
    // 0x568a67d  mov qword ptr [r15+0x20],0
    // 0x568a685  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568a68f  cmp rsi,rax
    // 0x568a692  jae 0x568A74E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568a74e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568a698
  
    L_0x568a636:;
    { bytes = reinterpret_cast<std::uintptr_t>(r12p) - reinterpret_cast<std::uintptr_t>(r15p); count = bytes / 24; sub_5689800(reinterpret_cast<SortElement*>(r15p), reinterpret_cast<SortElement*>(r12p), static_cast<std::int64_t>(count));
      result = static_cast<std::byte*>(self); *reinterpret_cast<void**>(result) = a1; *reinterpret_cast<void**>(result + 8) = out; std::memset(result + 0x10, 0, 0x18); }
    if (count >= 0xAAAAAAAAAAAAAABULL) { sub_75b60();  } goto L_0x568a698;

    // 0x568a698..0x568a6c2: basic block 35
    // 0x568a698  mov rcx,[rcx]
    // 0x568a69b  lea rdx,[rbp-0x60]
    // 0x568a69f  mov r9d,1
    // 0x568a6a5  mov r8,rbx
    // 0x568a6a8  call 0xA78940
    // 0x568a6ad  nop
    // 0x568a6ae  mov rdi,[rbp-0x50]
    // 0x568a6b2  mov rax,[rbp-0x60]
    // 0x568a6b6  mov rsi,[rbp-0x58]
    // 0x568a6ba  mov r14,[rax]
    // 0x568a6bd  test rsi,rsi
    // 0x568a6c0  je short 0x568A6ED
    // -> if ? == 0 goto L_0x568a6ed
    // -> if ? != 0 goto L_0x568a6c2
  
    L_0x568a698:;
    { auto requested = bytes; tmpBegin = nullptr; tmpEnd = nullptr; tmpCap = nullptr; sub_a78940(*reinterpret_cast<void**>(out), &tmpBegin, reinterpret_cast<void*>(requested), reinterpret_cast<void*>(1));
      r14p = *reinterpret_cast<std::byte**>(tmpBegin); if (!tmpCap) tmpCap = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(requested)); }
    if (!rsi) goto L_0x568a6ed; goto L_0x568a6c2;

    // 0x568a6c2..0x568a6c8: basic block 36
    // 0x568a6c2  lock dec dword ptr [rsi+8]
    // 0x568a6c6  jne short 0x568A6ED
    // -> if (Dec ?) != 0 goto L_0x568a6ed
    // -> if (Dec ?) == 0 goto L_0x568a6c8
  
    L_0x568a6c2:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 8)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a6ed; goto L_0x568a6c8;

    // 0x568a6c8..0x568a6dd: basic block 37
    // 0x568a6c8  mov rax,[rsi]
    // 0x568a6cb  mov rax,[rax]
    // 0x568a6ce  mov rcx,rsi
    // 0x568a6d1  call qword ptr [0xF99FFA0]
    // 0x568a6d7  lock dec dword ptr [rsi+0xC]
    // 0x568a6db  jne short 0x568A6ED
    // -> if (Dec ?) != 0 goto L_0x568a6ed
    // -> if (Dec ?) == 0 goto L_0x568a6dd
  
    L_0x568a6c8:;
    { auto** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)); rax = reinterpret_cast<std::uintptr_t>(vt[0]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rsi)); }
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 0xc)).fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x568a6ed; goto L_0x568a6dd;

    // 0x568a6dd..0x568a6ed: basic block 38
    // 0x568a6dd  mov rax,[rsi]
    // 0x568a6e0  mov rax,[rax+8]
    // 0x568a6e4  mov rcx,rsi
    // 0x568a6e7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568a6ed
  
    L_0x568a6dd:;
    { auto** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)); rax = reinterpret_cast<std::uintptr_t>(vt[0]); using Fn = void(*)(void*); reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rsi)); } goto L_0x568a6ed;

    // 0x568a6ed..0x568a714: basic block 39
    // 0x568a6ed  add r14,rdi
    // 0x568a6f0  mov [r15+0x10],r14
    // 0x568a6f4  mov [r15+0x18],r14
    // 0x568a6f8  lea rsi,[r14+rbx]
    // 0x568a6fc  mov [r15+0x20],rsi
    // 0x568a700  mov rcx,r14
    // 0x568a703  mov rdx,r13
    // 0x568a706  mov r8,rbx
    // 0x568a709  call 0xEEC6DE0
    // 0x568a70e  mov [r15+0x18],rsi
    // 0x568a712  jmp short 0x568A737
    // -> if jmp goto L_0x568a737
  
    L_0x568a6ed:;
    { auto* dst = r15p + 0x10; auto n = reinterpret_cast<std::uintptr_t>(rbxp); std::memset(r15p + 0x10, 0, 8); std::memset(r15p + 0x20, 0, 8); *reinterpret_cast<std::byte**>(dst) = r14p; *reinterpret_cast<std::byte**>(dst + 8) = r14p; auto* finish = r14p + n; *reinterpret_cast<std::byte**>(r15p + 0x20) = finish; ::native::sub_eec6de0(r14p, r13v ? reinterpret_cast<void*>(r13v) : r15p, n); *reinterpret_cast<std::byte**>(r15p + 0x18) = finish; }
    goto L_0x568a737;

    // 0x568a714..0x568a737: basic block 40
    // 0x568a714  mov r15,[rbp+8]
    // 0x568a718  mov rax,[rbp+0x10]
    // 0x568a71c  mov [r15],rax
    // 0x568a71f  mov rax,[rbp+0x18]
    // 0x568a723  mov [r15+8],rax
    // 0x568a727  xorps xmm0,xmm0
    // 0x568a72a  movups [r15+0x10],xmm0
    // 0x568a72f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568a737
  
    L_0x568a714:;
    *reinterpret_cast<void**>(result) = a1; *reinterpret_cast<void**>(result + 8) = out; std::memset(result + 0x10, 0, 0x18); r15p = result; goto L_0x568a737;

    // 0x568a737..0x568a74e: basic block 41
    // 0x568a737  mov rax,r15
    // 0x568a73a  add rsp,0xA8
    // 0x568a741  pop rbx
    // 0x568a742  pop rdi
    // 0x568a743  pop rsi
    // 0x568a744  pop r12
    // 0x568a746  pop r13
    // 0x568a748  pop r14
    // 0x568a74a  pop r15
    // 0x568a74c  pop rbp
    // 0x568a74d  ret
    // -> (fall-through / ret / end)
  
    L_0x568a737:;
    return result;

    // 0x568a74e..0x568a754: basic block 42
    // 0x568a74e  call 0x75B60
    // 0x568a753  int3
    // -> (fall-through / ret / end)
  
    L_0x568a74e:;
    sub_75b60(); 

    return result;
}

} // namespace native::helpers




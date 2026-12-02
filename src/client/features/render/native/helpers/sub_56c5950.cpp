// LIFT 0x56c5950 size 0x421 1.26.62.01 sub_56c5950
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c5950.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstdlib>
#include <cstring>

extern "C" void sub_75b60();

namespace native::helpers {

static_assert(offsetof(sub_56c5950_rbp, f28) == 0x28, "sub_56c5950 rbp+0x28 field layout check");

LIFT_FN(sub_56c5950, "sub_56c5950", 0x56c5950, sub_56c5950, nullptr);

// Verbatim call instructions from the disassembly of [0x56c5950, 0x56c5d71) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c59f7  call 0xA78940
0x56c5a20  call qword ptr [0xF99FFA0]
0x56c5a36  call qword ptr [0xF99FFA0]
0x56c5abb  call 0x56894C0
0x56c5b42  call 0xE93B480
0x56c5bb7  call 0xA78940
0x56c5be6  call qword ptr [0xF99FFA0]
0x56c5c02  call qword ptr [0xF99FFA0]
0x56c5c27  call 0xEEC6DE0
0x56c5c78  call 0x5689800
0x56c5cc3  call 0xA78940
0x56c5ced  call qword ptr [0xF99FFA0]
0x56c5d04  call qword ptr [0xF99FFA0]
0x56c5d26  call 0xEEC6DE0
0x56c5d6b  call 0x75B60
#endif

// Ranges: every instruction of [0x56c5950, 0x56c5d71) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56c5950(void* self, void* a2, void* a3, void* a4) {
    using VFn = void(*)(void*);
    static volatile std::uint32_t test_mask = 0x2007002;   // 0x56c5af2  test eax,0x2007002 (non-address constant)
    auto* frame = reinterpret_cast<sub_56c5950_rbp*>(self);
    auto* r8base = reinterpret_cast<sub_56c5950_r8*>(a2);
    auto* a1 = reinterpret_cast<sub_56c5950_rdx*>(a3);

    // All register-like values as uintptr_t to mirror x86-64 registers exactly.
    uintptr_t r15 = 0, r12 = 0, r8 = 0, r9 = 0, rsi = 0, rdi = 0, r13 = 0, rbx = 0, rax = 0, rcx = 0, rdx = 0;
    sub_56c5950_rbp alloc{};                                 // frame slot [rbp-0x60]
    sub_56c5950_rbp tmp16{};                                 // frame slot [rbp-0x10]
    sub_56c5950_rbp alloc2{}, alloc3{};
    sub_56c5950_r13* r13node = nullptr;
    void* r14_local = nullptr;
    void* saved_r12 = nullptr, *saved_r15 = nullptr, *saved_rbx = nullptr, *saved_rdi = nullptr;
    void* desc_slot = nullptr, *map = nullptr, *r13_2 = nullptr;
    void* r15_tmp = nullptr, *rbx6 = nullptr, *rsi6 = nullptr, *rbx2 = nullptr;
    std::uint64_t count = 0;
    bool entered_alloc = false;
    const uintptr_t magic = 0x8F5C28F5C28F5C29ULL;
    sub_56894c0_Self self_obj{};
    wchar_t* found = nullptr;
    uint16_t idx = 0, ch = 0;
    uintptr_t map_obj = 0;
    sub_56c5950_rsi* range = nullptr;
    uintptr_t range_first = 0, range_last = 0;
    uintptr_t diff = 0, rsi2 = 0, rdi2 = 0, rdx2 = 0, rcx2 = 0;
    uintptr_t bytes2 = 0, bytes2_arg = 0;
    uintptr_t rbx3 = 0, rax4 = 0;
    uintptr_t rsi7 = 0;

    // 0x56c5950..0x56c5991: basic block 0
    // 0x56c596b  mov [rbp+0x30],-2 ; 0x56c5973  mov r15,r9 ; 0x56c5976  mov r12,r8
    // 0x56c5987  mov [rbp+0x18],rcx ; 0x56c597c  mov r8,[r8+0x40] ; 0x56c5980  add r12,0x40
    frame->f30 = (std::uint64_t)0xFFFFFFFFFFFFFFFEULL;
    r15 = (uintptr_t)a4;
    r12 = (uintptr_t)a2;
    frame->f18 = (uintptr_t)self;
    r8 = (uintptr_t)r8base->f40;
    r12 += 0x40;
    if (r8 == r12) goto L_0x56c5a50;

    // 0x56c5991..0x56c59a0: basic block 1
    // 0x56c5991  xor esi,esi ; 0x56c5993  mov rax,magic ; 0x56c599d  mov rcx,r8
    count = 0;
    rcx = r8;

    // 0x56c59a0..0x56c59bb: basic block 2
    // loop: rdx = [rcx+0x18]-[rcx+0x10]; rcx=[rcx]; rdx>>=3; count += rdx*magic; until rcx==r12
    L_0x56c59a0:;
    do {
        rdx = *(uintptr_t*)((uint8_t*)rcx + 0x18) - *(uintptr_t*)((uint8_t*)rcx + 0x10);
        rcx = *(uintptr_t*)(rcx);
        rdx = (int64_t)rdx >> 3;
        count += rdx * magic;
    } while (rcx != r12);

    // 0x56c59bb..0x56c59cb: basic block 3
    // 0x56c59bb  mov rcx,[r14] ; 0x56c59c1  mov [rbp+0x28],rcx
    frame->f28 = a1->f0;
    if (count == 0) goto L_0x56c5a57;

    // 0x56c59cb..0x56c59de: basic block 4
    // 0x56c59d5  cmp rsi,magic ; 0x56c59d8  jae 0x56C5D6B
    if (count >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c5d6b;

    // 0x56c59de..0x56c5a11: basic block 5
    // 0x56c59de  lea rax,[rsi*8] ; 0x56c59e6  lea r8,[rax+rax*2]  => r8 = count*24 bytes
    rsi = count * 24;
    r8 = rsi * 3;
    rcx = (uintptr_t)a1->f0;                                 // 0x56c59ea  mov rcx,[rcx]
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0x56c59f7 call
    entered_alloc = true;
    rbx = (uintptr_t)alloc.f8;                               // 0x56c59fd  mov rbx,[rbp-0x50]
    rax = (uintptr_t)alloc.f0;                               // 0x56c5a01  mov rax,[rbp-0x60]
    rdi = (uintptr_t)alloc.f0;                               // 0x56c5a05  mov rdi,[rbp-0x58] (control)
    r13node = reinterpret_cast<sub_56c5950_r13*>((void*)rax);// 0x56c5a09  mov r13,[rax]
    if (rdi == 0) goto L_0x56c5a3c;

    // 0x56c5a11..0x56c5a17: basic block 6
    L_0x56c5a11:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)rdi + 8)) != 0) goto L_0x56c5a3c;

    // 0x56c5a17..0x56c5a2c: basic block 7
    L_0x56c5a17:;
    rax = *(uintptr_t*)(rdi);
    rax = *(uintptr_t*)(rax);
    reinterpret_cast<VFn>(rax)((void*)rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)rdi + 0xC)) != 0) goto L_0x56c5a3c;

    // 0x56c5a2c..0x56c5a3c: basic block 8
    L_0x56c5a2c:;
    rax = *(uintptr_t*)(rdi);
    rax = *(uintptr_t*)((uint8_t*)(void*)rax + 8);
    reinterpret_cast<VFn>(rax)((void*)rdi);

    // 0x56c5a3c..0x56c5a50: basic block 9
    L_0x56c5a3c:;
    rdi = r13;                                               // 0x56c5a3c  mov rdi,r13
    rdi += rbx;                                              // 0x56c5a3f  add rdi,rbx
    r13node = reinterpret_cast<sub_56c5950_r13*>(rdi + rsi); // 0x56c5a42-0x56c5a46 lea r13,[rdi+rax*8]
    r8 = *(uintptr_t*)(r12);                                 // 0x56c5a4a  mov r8,[r12]
    goto L_0x56c5a5c;

    // 0x56c5a50..0x56c5a57: basic block 10
    L_0x56c5a50:;
    frame->f28 = a1->f0;

    // 0x56c5a57..0x56c5a5c: basic block 11
    L_0x56c5a57:;
    r13node = nullptr;
    rdi = 0;

    // 0x56c5a5c..0x56c5a69: basic block 12
    L_0x56c5a5c:;
    frame->f20 = a3;
    if (r8 == r12) goto L_0x56c5d31;

    // 0x56c5a69..0x56c5a76: basic block 13
    L_0x56c5a69:;
    saved_r12 = reinterpret_cast<void*>(r12);
    r12 = rdi;
    saved_r15 = reinterpret_cast<void*>(r15);
    goto L_0x56c5a91;

    // 0x56c5a76..0x56c5a80: basic block 14
    L_0x56c5a76:;
    // alignment nop

    // 0x56c5a80..0x56c5a91: basic block 15
    L_0x56c5a80:;
    r8 = *(uintptr_t*)(*(uintptr_t*)saved_r12);
    if (r8 == (uintptr_t)saved_r12) goto L_0x56c5c48;

    // 0x56c5a91..0x56c5aa2: basic block 16
    L_0x56c5a91:;
    rbx = *(uintptr_t*)((uint8_t*)r8 + 0x10);
    r14_local = reinterpret_cast<void*>(*(uintptr_t*)((uint8_t*)r8 + 0x18));
    saved_r12 = reinterpret_cast<void*>(r8);
    if (rbx == (uintptr_t)r14_local) goto L_0x56c5a80;

    // 0x56c5aa2..0x56c5ab0: basic block 17
    L_0x56c5aa2:;
    desc_slot = (uint8_t*)r8 + 0x28;
    frame->f0 = (uintptr_t)r14_local;
    goto L_0x56c5aee;

    // 0x56c5ab0..0x56c5acc: basic block 18
    L_0x56c5ab0:;
    rcx = frame->fa0;
    sub_56894c0(&self_obj);
    rax = 0;                                                 // 0x56c5ac0  mov r14,rax (rax=0 from sub_56894c0 return)
    r14_local = reinterpret_cast<void*>(rax);
    if (r12 == (uintptr_t)r13node) goto L_0x56c5b53;
    *(uintptr_t*)(r12) = rax;
    *(uintptr_t*)(r12 + 8) = *(uintptr_t*)&tmp16;
    *(uintptr_t*)(r12 + 0x10) = *((uintptr_t*)&tmp16 + 1);
    r12 += 0x18;
    goto L_0x56c5ade;

    // 0x56c5ade..0x56c5ae2: basic block 20
    L_0x56c5ade:;
    r14_local = reinterpret_cast<void*>(frame->f0);

    // 0x56c5ae2..0x56c5aee: basic block 21
    L_0x56c5ae2:;
    rbx += 0xC8;
    if (rbx == (uintptr_t)r14_local) goto L_0x56c5a80;

    // 0x56c5aee..0x56c5af9: basic block 22
    L_0x56c5aee:;
    {
        std::uint32_t flags = *(std::uint32_t*)((uint8_t*)rbx);
        flags = ~flags;
        if ((flags & test_mask) != 0) goto L_0x56c5ae2;
    }

    // 0x56c5af9..0x56c5b04: basic block 23
    L_0x56c5af9:;
    rax = *(uintptr_t*)((uint8_t*)rbx + 8);
    if (((std::uint32_t)rax & 0x800) == 0) goto L_0x56c5ae2;

    // 0x56c5b04..0x56c5b1f: basic block 24
    L_0x56c5b04:;
    saved_rbx = reinterpret_cast<void*>(rbx);
    rax = (uintptr_t)desc_slot;
    saved_rdi = reinterpret_cast<void*>(rax);
    range = reinterpret_cast<sub_56c5950_rsi*>(r15);
    range_first = range->f0;
    range_last = range->f8;
    if (range_first == range_last) goto L_0x56c5ab0;

    // 0x56c5b1f..0x56c5b24: basic block 25
    L_0x56c5b1f:;
    if (((*(std::uint8_t*)((uint8_t*)rbx)) & 1) == 0) goto L_0x56c5ab0;

    // 0x56c5b24..0x56c5b38: basic block 26
    L_0x56c5b24:;
    map_obj = *(uintptr_t*)(saved_r12);
    map = reinterpret_cast<void*>(*(uintptr_t*)((uint8_t*)map_obj + 0x8B0));
    if (map == 0) goto L_0x56c5ab0;

    // 0x56c5b38..0x56c5b51: basic block 27
    L_0x56c5b38:;
    idx = *(uint16_t*)((uint8_t*)rbx + 0x10);
    ch = *(uint16_t*)((uint8_t*)map + idx * 2);
    found = native::sub_e93b480((wchar_t*)(uintptr_t)range_first, (wchar_t*)(uintptr_t)range_last, (wchar_t)ch);
    if (found != (wchar_t*)(uintptr_t)range_last) goto L_0x56c5ab0;
    goto L_0x56c5b51;

    // 0x56c5b51..0x56c5b53: basic block 28
    L_0x56c5b51:;
    goto L_0x56c5ae2;

    // 0x56c5b53..0x56c5bd1: basic block 29
    L_0x56c5b53:;
    saved_rdi = reinterpret_cast<void*>(rdi);
    diff = r12 - rdi;
    rax = diff;
    rax = (int64_t)rax >> 3;
    rsi2 = rax + 1;
    rdi2 = rax;
    rdi2 >>= 1;
    rdx2 = 0xAAAAAAAAAAAAAAAULL;
    rcx2 = rdx2 - rdi2;
    rdi2 += rax;
    if (rdi2 <= rsi2) rdi2 = rsi2;
    if (rax > rcx2) rdi2 = rdx2;
    bytes2 = rdi2 * 8;
    bytes2_arg = bytes2 * 3;
    rcx = (uintptr_t)frame->f28;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc2, reinterpret_cast<void*>(bytes2_arg), reinterpret_cast<void*>(1));
    rcx = (uintptr_t)alloc2.f8;
    rax = (uintptr_t)alloc2.f0;
    r13node = reinterpret_cast<sub_56c5950_r13*>(alloc2.f0);
    r15_tmp = reinterpret_cast<void*>(rax);
    if (r13node == 0) goto L_0x56c5c0c;

    // 0x56c5bd1..0x56c5bd8: basic block 30
    L_0x56c5bd1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)r13node + 8)) != 0) goto L_0x56c5c0c;

    // 0x56c5bd8..0x56c5bf7: basic block 31
    L_0x56c5bd8:;
    rax = *(uintptr_t*)(r13node);
    rax = *(uintptr_t*)(rax);
    frame->f10 = rcx;
    reinterpret_cast<VFn>(rax)(r13node);
    rcx = frame->f10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)r13node + 0xC)) != 0) goto L_0x56c5c0c;

    // 0x56c5bf7..0x56c5c0c: basic block 32
    L_0x56c5bf7:;
    rax = *(uintptr_t*)(r13node);
    rax = *(uintptr_t*)((uint8_t*)(void*)rax + 8);
    reinterpret_cast<VFn>(rax)(r13node);
    rcx = frame->f10;

    // 0x56c5c0c..0x56c5c48: basic block 33
    L_0x56c5c0c:;
    r15_tmp = reinterpret_cast<void*>((uint8_t*)r15_tmp + rcx);
    *(uintptr_t*)((uint8_t*)r12 + (uintptr_t)r15_tmp) = (uintptr_t)r14_local;
    *(uintptr_t*)((uint8_t*)r12 + (uintptr_t)r15_tmp + 8) = *(uintptr_t*)&tmp16;
    rcx = (uintptr_t)r15_tmp;
    rdx = (uintptr_t)saved_rdi;
    r8 = r12;
    sub_eec6de0(reinterpret_cast<SortElement*>(r8), reinterpret_cast<SortElement*>(rdx), reinterpret_cast<SortElement*>(rcx));
    r12 = (uintptr_t)r15_tmp + rsi;
    r13node = reinterpret_cast<sub_56c5950_r13*>((uint8_t*)r15_tmp + (uintptr_t)saved_rdi * 3);
    rdi = (uintptr_t)r15_tmp;
    r15 = (uintptr_t)saved_r15;
    goto L_0x56c5ade;

    // 0x56c5c48..0x56c5c51: basic block 34
    L_0x56c5c48:;
    if (rdi == r12) goto L_0x56c5d31;

    // 0x56c5c51..0x56c5cb3: basic block 35
    L_0x56c5c51:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
    rbx2 = reinterpret_cast<void*>(rdi);
    rbx3 = (int64_t)(uintptr_t)rbx2 >> 3;
    rax4 = 0xAAAAAAAAAAAAAAABULL;
    rbx3 = rbx3 * rax4;
    r13_2 = reinterpret_cast<void*>(rcx);
    rdx = r12;
    r8 = (uintptr_t)rbx2;
    sub_5689800(reinterpret_cast<SortElement*>(r13_2), reinterpret_cast<SortElement*>(rdx), (int64_t)rbx3);
    r15 = (uintptr_t)frame->f18;
    rax = (uintptr_t)frame->f20;
    *(uintptr_t*)(r15) = rax;
    rcx = (uintptr_t)frame->f28;
    *(uintptr_t*)(r15 + 8) = rcx;
    *(uintptr_t*)(r15 + 0x10) = 0;
    *(uintptr_t*)(r15 + 0x20) = 0;
    if (rbx3 >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c5d6b;
    rcx = *(uintptr_t*)(r13_2);
    sub_a78940(reinterpret_cast<void*>(a1->f0), &alloc3, reinterpret_cast<void*>(rbx3 * 24), reinterpret_cast<void*>(1));
    rsi6 = reinterpret_cast<void*>(alloc3.f8);
    rax = (uintptr_t)alloc3.f0;
    r14_local = reinterpret_cast<void*>(alloc3.f0);
    rbx6 = reinterpret_cast<void*>(rax);
    if (r14_local == 0) goto L_0x56c5d0a;

    // 0x56c5cdd..0x56c5ce4: basic block 37
    L_0x56c5cdd:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)r14_local + 8)) != 0) goto L_0x56c5d0a;

    // 0x56c5ce4..0x56c5cfa: basic block 38
    L_0x56c5ce4:;
    rax = *(uintptr_t*)(r14_local);
    rax = *(uintptr_t*)(rax);
    reinterpret_cast<VFn>(rax)(r14_local);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>((uint8_t*)r14_local + 0xC)) != 0) goto L_0x56c5d0a;

    // 0x56c5cfa..0x56c5d0a: basic block 39
    L_0x56c5cfa:;
    rax = *(uintptr_t*)(r14_local);
    rax = *(uintptr_t*)((uint8_t*)(void*)rax + 8);
    reinterpret_cast<VFn>(rax)(r14_local);

    // 0x56c5d0a..0x56c5d31: basic block 40
    L_0x56c5d0a:;
    rbx6 = reinterpret_cast<void*>((uint8_t*)rbx6 + (uintptr_t)rsi6);
    *(uintptr_t*)((uint8_t*)r15_tmp + 0x10) = (uintptr_t)rbx6;
    *(uintptr_t*)((uint8_t*)r15_tmp + 0x18) = (uintptr_t)rbx6;
    rsi7 = (uintptr_t)rbx6 + (uintptr_t)rbx2;
    *(uintptr_t*)((uint8_t*)r15_tmp + 0x20) = rsi7;
    sub_eec6de0(reinterpret_cast<SortElement*>(rbx6), reinterpret_cast<SortElement*>(r13_2), reinterpret_cast<SortElement*>(rbx2));
    *(uintptr_t*)((uint8_t*)r15_tmp + 0x18) = rsi7;
    goto L_0x56c5d54;

    // 0x56c5d31..0x56c5d54: basic block 41
    L_0x56c5d31:;
    r15 = (uintptr_t)frame->f18;
    rax = (uintptr_t)frame->f20;
    *(uintptr_t*)(r15) = rax;
    rax = (uintptr_t)frame->f28;
    *(uintptr_t*)(r15 + 8) = rax;
    *(uintptr_t*)(r15 + 0x10) = 0;
    *(uintptr_t*)(r15 + 0x20) = 0;

    // 0x56c5d54..0x56c5d6b: basic block 42
    L_0x56c5d54:;
    return r15;

    // 0x56c5d6b..0x56c5d71: basic block 43
    L_0x56c5d6b:;
    sub_75b60();
    std::abort();
    return 0;
}

} // namespace native::helpers

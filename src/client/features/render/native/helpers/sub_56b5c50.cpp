// LIFT 0x56b5c50 size 0x414 1.26.62.01 sub_56b5c50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b5c50.h"

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56b5c50, "sub_56b5c50", 0x56b5c50, sub_56b5c50, nullptr);

// Verbatim call instructions from the disassembly of [0x56b5c50, 0x56b6064) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b5cf7  call 0xA78940
0x56b5d21  call qword ptr [0xF99FFA0]
0x56b5d38  call qword ptr [0xF99FFA0]
0x56b5e2f  call 0xE93B480
0x56b5ea4  call 0xA78940
0x56b5ed1  call qword ptr [0xF99FFA0]
0x56b5eeb  call qword ptr [0xF99FFA0]
0x56b5f14  call 0xEEC6DE0
0x56b5f75  call 0x5689800
0x56b5fbc  call 0xA78940
0x56b5fe5  call qword ptr [0xF99FFA0]
0x56b5ffb  call qword ptr [0xF99FFA0]
0x56b601d  call 0xEEC6DE0
0x56b605e  call 0x75B60
#endif

// Ranges: every instruction of [0x56b5c50, 0x56b6064) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b5c50(void* self, void* a1, void* a2, void* a3) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    std::byte* sentinel = reinterpret_cast<std::byte*>(a2) + 0x40;
    std::byte* node = *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(a2) + 0x40);
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r15 = node;
    std::byte* r13 = nullptr;
    std::byte* r12 = nullptr;
    std::byte* r14 = reinterpret_cast<std::byte*>(a1);
    void* rbx = a3;
    void* rcx = nullptr;
    std::byte* cur = nullptr;
    std::uint64_t rdi = 0;
    std::uint64_t item_index = 0;
    void* alloc_handle = nullptr;
    void* self_out = nullptr;
    void* ctrl = nullptr;
    void* filter_ptr = nullptr;
    void* filter_begin = nullptr;
    void* filter_end = nullptr;

    std::byte* rbp_minus_8 = nullptr;
    std::byte* rbp_0 = nullptr;
    std::byte* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* rbp_minus_30 = nullptr;
    AllocOut alloc_out{};
    std::uint64_t new_size_cnt = 0;
    std::uint64_t new_cap = 0;
    std::uint64_t byte_off = 0;
    std::uint64_t rbx_bytes = 0;

    // 0x56b5c50..0x56b5c91: basic block 0
    // 0x56b5c50  push rbp
    // 0x56b5c51  push r15
    // 0x56b5c53  push r14
    // 0x56b5c55  push r13
    // 0x56b5c57  push r12
    // 0x56b5c59  push rsi
    // 0x56b5c5a  push rdi
    // 0x56b5c5b  push rbx
    // 0x56b5c5c  sub rsp,0xA8
    // 0x56b5c63  lea rbp,[rsp+0x80]
    // 0x56b5c6b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x56b5c73  mov rbx,r9
    // 0x56b5c76  mov r12,r8
    // 0x56b5c79  mov r14,rdx
    // 0x56b5c7c  mov r15,[r8+0x40]
    // 0x56b5c80  add r12,0x40
    // 0x56b5c84  cmp r15,r12
    // 0x56b5c87  mov [rbp+0x10],rcx
    // 0x56b5c8b  je 0x56B5D5E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b5d5e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b5c91
    L_0x56b5c50:;
    self_out = self;
    if (node == sentinel) goto L_0x56b5d5e;

    // 0x56b5c91..0x56b5ca0: basic block 1
    // 0x56b5c91  xor esi,esi
    // 0x56b5c93  mov rax,0x8F5C28F5C28F5C29
    // 0x56b5c9d  mov rcx,r15
    // -> if fallthrough goto L_0x56b5ca0
    L_0x56b5c91:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    cur = r15;

    // 0x56b5ca0..0x56b5cbb: basic block 2
    // 0x56b5ca0  mov rdx,[rcx+0x18]
    // 0x56b5ca4  sub rdx,[rcx+0x10]
    // 0x56b5ca8  mov rcx,[rcx]
    // 0x56b5cab  sar rdx,3
    // 0x56b5caf  imul rdx,rax
    // 0x56b5cb3  add rsi,rdx
    // 0x56b5cb6  cmp rcx,r12
    // 0x56b5cb9  jne short 0x56B5CA0
    // -> if ? != a2+0x40 goto L_0x56b5ca0
    // -> if ? == a2+0x40 goto L_0x56b5cbb
    L_0x56b5ca0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(cur + 0x18)
                          - *reinterpret_cast<std::int64_t*>(cur + 0x10);
        cur = *reinterpret_cast<std::byte**>(cur);
        diff >>= 3;
        rsi += static_cast<std::uint64_t>(diff) * rax;
        if (cur != sentinel) goto L_0x56b5ca0;
    }

    // 0x56b5cbb..0x56b5ccb: basic block 3
    // 0x56b5cbb  mov rcx,[r14]
    // 0x56b5cbe  test rsi,rsi
    // 0x56b5cc1  mov [rbp+0x18],rcx
    // 0x56b5cc5  je 0x56B5D65
    // -> if ? == 0 goto L_0x56b5d65
    // -> if ? != 0 goto L_0x56b5ccb
    L_0x56b5cbb:;
    alloc_handle = *reinterpret_cast<void**>(r14);
    if (rsi == 0) goto L_0x56b5d65;

    // 0x56b5ccb..0x56b5cde: basic block 4
    // 0x56b5ccb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b5cd5  cmp rsi,rax
    // 0x56b5cd8  jae 0x56B605E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b605e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b5cde
    L_0x56b5ccb:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b605e;

    // 0x56b5cde..0x56b5d11: basic block 5
    // 0x56b5cde  lea rax,[rsi*8]
    // 0x56b5ce6  lea r8,[rax+rax*2]
    // 0x56b5cea  mov rcx,[rcx]
    // 0x56b5ced  lea rdx,[rbp-0x60]
    // 0x56b5cf1  mov r9d,1
    // 0x56b5cf7  call 0xA78940
    // 0x56b5cfc  nop
    // 0x56b5cfd  mov rdi,[rbp-0x50]
    // 0x56b5d01  mov rax,[rbp-0x60]
    // 0x56b5d05  mov r15,[rbp-0x58]
    // 0x56b5d09  mov r13,[rax]
    // 0x56b5d0c  test r15,r15
    // 0x56b5d0f  je short 0x56B5D3E
    // -> if ? == 0 goto L_0x56b5d3e
    // -> if ? != 0 goto L_0x56b5d11
    L_0x56b5cde:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(alloc_handle);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out,
            reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        void** ph = alloc_out.ptr_holder;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*ph);
        if (r15 == nullptr) goto L_0x56b5d3e;
    }

    // 0x56b5d11..0x56b5d18: basic block 6
    // 0x56b5d11  lock dec dword ptr [r15+8]
    // 0x56b5d16  jne short 0x56B5D3E
    // -> if (Dec ?) != 0 goto L_0x56b5d3e
    // -> if (Dec ?) == 0 goto L_0x56b5d18
    L_0x56b5d11:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56b5d3e;

    // 0x56b5d18..0x56b5d2e: basic block 7
    // 0x56b5d18  mov rax,[r15]
    // 0x56b5d1b  mov rax,[rax]
    // 0x56b5d1e  mov rcx,r15
    // 0x56b5d21  call qword ptr [0xF99FFA0]
    // 0x56b5d27  lock dec dword ptr [r15+0xC]
    // 0x56b5d2c  jne short 0x56B5D3E
    // -> if (Dec ?) != 0 goto L_0x56b5d3e
    // -> if (Dec ?) == 0 goto L_0x56b5d2e
    L_0x56b5d18:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56b5d3e;
    }

    // 0x56b5d2e..0x56b5d3e: basic block 8
    // 0x56b5d2e  mov rax,[r15]
    // 0x56b5d31  mov rax,[rax+8]
    // 0x56b5d35  mov rcx,r15
    // 0x56b5d38  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b5d3e
    L_0x56b5d2e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56b5d3e..0x56b5d59: basic block 9
    // 0x56b5d3e  add r13,rdi
    // 0x56b5d41  lea rax,[rsi+rsi*2]
    // 0x56b5d45  lea rsi,[rax*8]
    // 0x56b5d4d  add rsi,r13
    // 0x56b5d50  mov r15,[r12]
    // 0x56b5d54  cmp r15,r12
    // 0x56b5d57  jne short 0x56B5D73
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b5d73
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b5d59
    L_0x56b5d3e:;
    r13 = r13 + rdi;
    rsi = reinterpret_cast<std::uintptr_t>(r13) + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(sentinel);
    if (r15 != sentinel) goto L_0x56b5d73;

    // 0x56b5d59..0x56b5d5e: basic block 10
    // 0x56b5d59  jmp 0x56B6028
    // -> if jmp goto L_0x56b6028
    L_0x56b5d59:;
    goto L_0x56b6028;

    // 0x56b5d5e..0x56b5d65: basic block 11
    // 0x56b5d5e  mov rax,[r14]
    // 0x56b5d61  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x56b5d65
    L_0x56b5d5e:;
    alloc_handle = *reinterpret_cast<void**>(r14);

    // 0x56b5d65..0x56b5d73: basic block 12
    // 0x56b5d65  xor esi,esi
    // 0x56b5d67  xor r13d,r13d
    // 0x56b5d6a  cmp r15,r12
    // 0x56b5d6d  je 0x56B6028
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b6028
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b5d73
    L_0x56b5d65:;
    rsi = 0;
    r13 = nullptr;
    if (r15 == sentinel) goto L_0x56b6028;

    // 0x56b5d73..0x56b5d84: basic block 13
    // 0x56b5d73  mov [rbp-0x18],r12
    // 0x56b5d77  mov [rbp-0x10],r14
    // 0x56b5d7b  mov r12,r13
    // 0x56b5d7e  mov [rbp-0x20],rbx
    // 0x56b5d82  jmp short 0x56B5D9D
    // -> if jmp goto L_0x56b5d9d
    L_0x56b5d73:;
    rbp_minus_18 = sentinel;
    rbp_minus_10 = r14;
    r12 = r13;
    rbp_minus_20 = rbx;
    goto L_0x56b5d9d;

    // 0x56b5d84..0x56b5d90: basic block 14
    // 0x56b5d84  nop [rax+rax]
    // -> if fallthrough goto L_0x56b5d90
    L_0x56b5d84:;

    // 0x56b5d90..0x56b5d9d: basic block 15
    // 0x56b5d90  mov r15,[r15]
    // 0x56b5d93  cmp r15,[rbp-0x18]
    // 0x56b5d97  je 0x56B5F44
    // -> if ? == ? goto L_0x56b5f44
    // -> if ? != ? goto L_0x56b5d9d
    L_0x56b5d90:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_18) goto L_0x56b5f44;

    // 0x56b5d9d..0x56b5daa: basic block 16
    // 0x56b5d9d  mov r14,[r15+0x10]
    // 0x56b5da1  mov r8,[r15+0x18]
    // 0x56b5da5  cmp r14,r8
    // 0x56b5da8  je short 0x56B5D90
    // -> if ? == ? goto L_0x56b5d90
    // -> if ? != ? goto L_0x56b5daa
    L_0x56b5d9d:;
    r14 = *reinterpret_cast<std::byte**>(r15 + 0x10);
    rbp_0 = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14 == rbp_0) goto L_0x56b5d90;

    // 0x56b5daa..0x56b5dbc: basic block 17
    // 0x56b5daa  lea rax,[r15+0x28]
    // 0x56b5dae  mov [rbp-8],rax
    // 0x56b5db2  mov [rbp],r8
    // 0x56b5db6  mov [rbp-0x28],r15
    // 0x56b5dba  jmp short 0x56B5DF7
    // -> if jmp goto L_0x56b5df7
    L_0x56b5daa:;
    rbp_minus_8 = r15 + 0x28;
    rbp_minus_28 = r15;
    goto L_0x56b5df7;

    // 0x56b5dbc..0x56b5dc0: basic block 18
    // 0x56b5dbc  nop [rax]
    // -> if fallthrough goto L_0x56b5dc0
    L_0x56b5dbc:;

    // 0x56b5dc0..0x56b5dd5: basic block 19
    // 0x56b5dc0  movzx eax,word ptr [r14+0x3C]
    // 0x56b5dc5  mov rcx,[r15+0x6A0]
    // 0x56b5dcc  movzx edi,word ptr [rcx+rax*2]
    // 0x56b5dd0  cmp r12,rsi
    // 0x56b5dd3  je short 0x56B5E40
    // -> if ? == ? goto L_0x56b5e40
    // -> if ? != ? goto L_0x56b5dd5
    L_0x56b5dc0:;
    item_index = *reinterpret_cast<std::uint16_t*>(r14 + 0x3C);
    rcx = *reinterpret_cast<void**>(r15 + 0x6A0);
    item_index = *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::byte*>(rcx) + item_index * 2);
    if (r12 == reinterpret_cast<std::byte*>(rsi)) goto L_0x56b5e40;

    // 0x56b5dd5..0x56b5deb: basic block 20
    // 0x56b5dd5  mov [r12],rdi
    // 0x56b5dd9  mov [r12+8],r14
    // 0x56b5dde  mov rax,[rbp-8]
    // 0x56b5de2  mov [r12+0x10],rax
    // 0x56b5de7  add r12,0x18
    // -> if fallthrough goto L_0x56b5deb
    L_0x56b5dd5:;
    *reinterpret_cast<std::uint64_t*>(r12) = item_index;
    *reinterpret_cast<std::byte**>(r12 + 8) = r14;
    *reinterpret_cast<std::byte**>(r12 + 0x10) = rbp_minus_8;
    r12 += 0x18;

    // 0x56b5deb..0x56b5df7: basic block 21
    // 0x56b5deb  add r14,0xC8
    // 0x56b5df2  cmp r14,r8
    // 0x56b5df5  je short 0x56B5D90
    // -> if ? == ? goto L_0x56b5d90
    // -> if ? != ? goto L_0x56b5df7
    L_0x56b5deb:;
    r14 += 0xC8;
    if (r14 == rbp_0) goto L_0x56b5d90;

    // 0x56b5df7..0x56b5e06: basic block 22
    // 0x56b5df7  mov rax,[r14]
    // 0x56b5dfa  mov ecx,eax
    // 0x56b5dfc  not ecx
    // 0x56b5dfe  test ecx,0x12407020
    // 0x56b5e04  jne short 0x56B5DEB
    // -> if (? & 0x12407020) != 0 goto L_0x56b5deb
    // -> if (? & 0x12407020) == 0 goto L_0x56b5e06
    L_0x56b5df7:;
    rax = *reinterpret_cast<std::uint64_t*>(r14);
    if ((~static_cast<std::uint32_t>(rax) & 0x12407020u) != 0) goto L_0x56b5deb;

    // 0x56b5e06..0x56b5e0a: basic block 23
    // 0x56b5e06  test al,1
    // 0x56b5e08  je short 0x56B5DC0
    // -> if (? & 0x1) == 0 goto L_0x56b5dc0
    // -> if (? & 0x1) != 0 goto L_0x56b5e0a
    L_0x56b5e06:;
    if ((rax & 1u) == 0) goto L_0x56b5dc0;

    // 0x56b5e0a..0x56b5e19: basic block 24
    // 0x56b5e0a  mov rdi,[rbx]
    // 0x56b5e0d  mov rcx,[rdi]
    // 0x56b5e10  mov rdx,[rdi+8]
    // 0x56b5e14  cmp rcx,rdx
    // 0x56b5e17  je short 0x56B5DC0
    // -> if ? == ? goto L_0x56b5dc0
    // -> if ? != ? goto L_0x56b5e19
    L_0x56b5e0a:;
    filter_ptr = *reinterpret_cast<void**>(rbx);
    filter_begin = *reinterpret_cast<void**>(filter_ptr);
    filter_end = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(filter_ptr) + 8);
    if (filter_begin == filter_end) goto L_0x56b5dc0;

    // 0x56b5e19..0x56b5e25: basic block 25
    // 0x56b5e19  mov rax,[r15+0x8B0]
    // 0x56b5e20  test rax,rax
    // 0x56b5e23  je short 0x56B5DC0
    // -> if ? == 0 goto L_0x56b5dc0
    // -> if ? != 0 goto L_0x56b5e25
    L_0x56b5e19:;
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x8B0);
    if (rax == 0) goto L_0x56b5dc0;

    // 0x56b5e25..0x56b5e3e: basic block 26
    // 0x56b5e25  movzx r8d,word ptr [r14+0x10]
    // 0x56b5e2a  movzx r8d,word ptr [rax+r8*2]
    // 0x56b5e2f  call 0xE93B480
    // 0x56b5e34  mov r8,[rbp]
    // 0x56b5e38  cmp rax,[rdi+8]
    // 0x56b5e3c  jne short 0x56B5DC0
    // -> if ret@56b5e2f != ? goto L_0x56b5dc0
    // -> if ret@56b5e2f == ? goto L_0x56b5e3e
    L_0x56b5e25:;
    {
        std::uint16_t ch = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
        std::uint16_t mapped = *reinterpret_cast<std::uint16_t*>(
            reinterpret_cast<std::byte*>(rax) + static_cast<std::uint64_t>(ch) * 2);
        wchar_t* found = native::sub_e93b480(
            reinterpret_cast<wchar_t*>(filter_begin),
            reinterpret_cast<wchar_t*>(filter_end),
            static_cast<wchar_t>(mapped));
        if (found != reinterpret_cast<wchar_t*>(
                *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(filter_ptr) + 8)))
            goto L_0x56b5dc0;
    }

    // 0x56b5e3e..0x56b5e40: basic block 27
    // 0x56b5e3e  jmp short 0x56B5DEB
    // -> if jmp goto L_0x56b5deb
    L_0x56b5e3e:;
    goto L_0x56b5deb;

    // 0x56b5e40..0x56b5ebe: basic block 28
    // 0x56b5e40  mov [rbp-0x30],r13
    // 0x56b5e44  sub r12,r13
    // 0x56b5e47  mov rax,r12
    // 0x56b5e4a  sar rax,3
    // 0x56b5e4e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56b5e58  imul rax,rcx
    // 0x56b5e5c  lea rbx,[rax+1]
    // 0x56b5e60  mov r13,rax
    // 0x56b5e63  shr r13,1
    // 0x56b5e66  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56b5e70  mov rcx,rdx
    // 0x56b5e73  sub rcx,r13
    // 0x56b5e76  add r13,rax
    // 0x56b5e79  cmp r13,rbx
    // 0x56b5e7c  cmovbe r13,rbx
    // 0x56b5e80  cmp rax,rcx
    // 0x56b5e83  cmova r13,rdx
    // 0x56b5e87  lea rax,[r13*8]
    // 0x56b5e8f  lea r8,[rax+rax*2]
    // 0x56b5e93  mov rax,[rbp+0x18]
    // 0x56b5e97  mov rcx,[rax]
    // 0x56b5e9a  mov r9d,1
    // 0x56b5ea0  lea rdx,[rbp-0x60]
    // 0x56b5ea4  call 0xA78940
    // 0x56b5ea9  nop
    // 0x56b5eaa  mov rcx,[rbp-0x50]
    // 0x56b5eae  mov rax,[rbp-0x60]
    // 0x56b5eb2  mov rsi,[rbp-0x58]
    // 0x56b5eb6  mov r15,[rax]
    // 0x56b5eb9  test rsi,rsi
    // 0x56b5ebc  je short 0x56B5EF5
    // -> if ? == 0 goto L_0x56b5ef5
    // -> if ? != 0 goto L_0x56b5ebe
    L_0x56b5e40:;
    rbp_minus_30 = r13;
    byte_off = static_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(r12) - reinterpret_cast<std::uintptr_t>(r13));
    {
        std::uint64_t old_cnt = (byte_off >> 3) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        std::uint64_t alloc_bytes = (new_cap * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(alloc_handle);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out,
            reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
    }
    rcx = reinterpret_cast<void*>(alloc_out.offset);
    {
        void** ph = alloc_out.ptr_holder;
        ctrl = alloc_out.ctrl;
        r15 = reinterpret_cast<std::byte*>(*ph);
    }
    if (ctrl == nullptr) goto L_0x56b5ef5;

    // 0x56b5ebe..0x56b5ec4: basic block 29
    // 0x56b5ebe  lock dec dword ptr [rsi+8]
    // 0x56b5ec2  jne short 0x56B5EF5
    // -> if (Dec ?) != 0 goto L_0x56b5ef5
    // -> if (Dec ?) == 0 goto L_0x56b5ec4
    L_0x56b5ebe:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::byte*>(ctrl) + 8)) != 0) goto L_0x56b5ef5;

    // 0x56b5ec4..0x56b5ee1: basic block 30
    // 0x56b5ec4  mov rax,[rsi]
    // 0x56b5ec7  mov rax,[rax]
    // 0x56b5eca  mov [rbp+8],rcx
    // 0x56b5ece  mov rcx,rsi
    // 0x56b5ed1  call qword ptr [0xF99FFA0]
    // 0x56b5ed7  mov rcx,[rbp+8]
    // 0x56b5edb  lock dec dword ptr [rsi+0xC]
    // 0x56b5edf  jne short 0x56B5EF5
    // -> if (Dec ?) != 0 goto L_0x56b5ef5
    // -> if (Dec ?) == 0 goto L_0x56b5ee1
    L_0x56b5ec4:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<std::byte*>(ctrl) + 0xC)) != 0) goto L_0x56b5ef5;
    }

    // 0x56b5ee1..0x56b5ef5: basic block 31
    // 0x56b5ee1  mov rax,[rsi]
    // 0x56b5ee4  mov rax,[rax+8]
    // 0x56b5ee8  mov rcx,rsi
    // 0x56b5eeb  call qword ptr [0xF99FFA0]
    // 0x56b5ef1  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x56b5ef5
    L_0x56b5ee1:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[1])(ctrl);
    }

    // 0x56b5ef5..0x56b5f44: basic block 32
    // 0x56b5ef5  add r15,rcx
    // 0x56b5ef8  mov [r12+r15],rdi
    // 0x56b5efc  mov [r12+r15+8],r14
    // 0x56b5f01  mov rax,[rbp-8]
    // 0x56b5f05  mov [r12+r15+0x10],rax
    // 0x56b5f0a  mov rcx,r15
    // 0x56b5f0d  mov rdx,[rbp-0x30]
    // 0x56b5f11  mov r8,r12
    // 0x56b5f14  call 0xEEC6DE0
    // 0x56b5f19  lea rax,[rbx+rbx*2]
    // 0x56b5f1d  lea r12,[r15+rax*8]
    // 0x56b5f21  lea rax,[r13*2]
    // 0x56b5f29  add rax,r13
    // 0x56b5f2c  lea rsi,[r15+rax*8]
    // 0x56b5f30  mov r13,r15
    // 0x56b5f33  mov rbx,[rbp-0x20]
    // 0x56b5f37  mov r15,[rbp-0x28]
    // 0x56b5f3b  mov r8,[rbp]
    // 0x56b5f3f  jmp 0x56B5DEB
    // -> if jmp goto L_0x56b5deb
    L_0x56b5ef5:;
    r15 = reinterpret_cast<std::byte*>(
        reinterpret_cast<std::uintptr_t>(r15) + reinterpret_cast<std::uintptr_t>(rcx));
    *reinterpret_cast<std::uint64_t*>(r15 + byte_off) = item_index;
    *reinterpret_cast<std::byte**>(r15 + byte_off + 8) = r14;
    *reinterpret_cast<std::byte**>(r15 + byte_off + 0x10) = rbp_minus_8;
    native::sub_eec6de0(r15, rbp_minus_30, byte_off);
    r12 = r15 + (new_size_cnt * 3) * 8;
    rsi = reinterpret_cast<std::uintptr_t>(r15) + (new_cap * 3) * 8;
    r13 = r15;
    rbx = rbp_minus_20;
    r15 = rbp_minus_28;
    goto L_0x56b5deb;

    // 0x56b5f44..0x56b5f51: basic block 33
    // 0x56b5f44  cmp r13,r12
    // 0x56b5f47  mov r14,[rbp-0x10]
    // 0x56b5f4b  je 0x56B6028
    // -> if ? == ? goto L_0x56b6028
    // -> if ? != ? goto L_0x56b5f51
    L_0x56b5f44:;
    r14 = rbp_minus_10;
    if (r13 == r12) goto L_0x56b6028;

    // 0x56b5f51..0x56b5fac: basic block 34
    // 0x56b5f51  mov rbx,r12
    // 0x56b5f54  sub rbx,r13
    // 0x56b5f57  mov rsi,rbx
    // 0x56b5f5a  sar rsi,3
    // 0x56b5f5e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b5f68  imul rsi,rax
    // 0x56b5f6c  mov rcx,r13
    // 0x56b5f6f  mov rdx,r12
    // 0x56b5f72  mov r8,rsi
    // 0x56b5f75  call 0x5689800
    // 0x56b5f7a  mov r15,[rbp+0x10]
    // 0x56b5f7e  mov [r15],r14
    // 0x56b5f81  mov rcx,[rbp+0x18]
    // 0x56b5f85  mov [r15+8],rcx
    // 0x56b5f89  xorps xmm0,xmm0
    // 0x56b5f8c  movups [r15+0x10],xmm0
    // 0x56b5f91  mov qword ptr [r15+0x20],0
    // 0x56b5f99  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b5fa3  cmp rsi,rax
    // 0x56b5fa6  jae 0x56B605E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b605e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b5fac
    L_0x56b5f51:;
    rbx_bytes = reinterpret_cast<std::uintptr_t>(r12) - reinterpret_cast<std::uintptr_t>(r13);
    rsi = (rbx_bytes >> 3) * 0xAAAAAAAAAAAAAAABULL;
    native::helpers::sub_5689800(
        reinterpret_cast<SortElement*>(r13),
        reinterpret_cast<SortElement*>(r12),
        static_cast<std::int64_t>(rsi));
    r15 = reinterpret_cast<std::byte*>(self_out);
    *reinterpret_cast<void**>(r15) = r14;
    *reinterpret_cast<void**>(r15 + 8) = alloc_handle;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b605e;

    // 0x56b5fac..0x56b5fd6: basic block 35
    // 0x56b5fac  mov rcx,[rcx]
    // 0x56b5faf  lea rdx,[rbp-0x60]
    // 0x56b5fb3  mov r9d,1
    // 0x56b5fb9  mov r8,rbx
    // 0x56b5fbc  call 0xA78940
    // 0x56b5fc1  nop
    // 0x56b5fc2  mov rdi,[rbp-0x50]
    // 0x56b5fc6  mov rax,[rbp-0x60]
    // 0x56b5fca  mov rsi,[rbp-0x58]
    // 0x56b5fce  mov r14,[rax]
    // 0x56b5fd1  test rsi,rsi
    // 0x56b5fd4  je short 0x56B6001
    // -> if ? == 0 goto L_0x56b6001
    // -> if ? != 0 goto L_0x56b5fd6
    L_0x56b5fac:;
    rcx = *reinterpret_cast<void**>(alloc_handle);
    native::helpers::sub_a78940(rcx, &alloc_out,
        reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
    rdi = alloc_out.offset;
    {
        void** ph = alloc_out.ptr_holder;
        ctrl = alloc_out.ctrl;
        r14 = reinterpret_cast<std::byte*>(*ph);
    }
    if (ctrl == nullptr) goto L_0x56b6001;

    // 0x56b5fd6..0x56b5fdc: basic block 36
    // 0x56b5fd6  lock dec dword ptr [rsi+8]
    // 0x56b5fda  jne short 0x56B6001
    // -> if (Dec ?) != 0 goto L_0x56b6001
    // -> if (Dec ?) == 0 goto L_0x56b5fdc
    L_0x56b5fd6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::byte*>(ctrl) + 8)) != 0) goto L_0x56b6001;

    // 0x56b5fdc..0x56b5ff1: basic block 37
    // 0x56b5fdc  mov rax,[rsi]
    // 0x56b5fdf  mov rax,[rax]
    // 0x56b5fe2  mov rcx,rsi
    // 0x56b5fe5  call qword ptr [0xF99FFA0]
    // 0x56b5feb  lock dec dword ptr [rsi+0xC]
    // 0x56b5fef  jne short 0x56B6001
    // -> if (Dec ?) != 0 goto L_0x56b6001
    // -> if (Dec ?) == 0 goto L_0x56b5ff1
    L_0x56b5fdc:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<std::byte*>(ctrl) + 0xC)) != 0) goto L_0x56b6001;
    }

    // 0x56b5ff1..0x56b6001: basic block 38
    // 0x56b5ff1  mov rax,[rsi]
    // 0x56b5ff4  mov rax,[rax+8]
    // 0x56b5ff8  mov rcx,rsi
    // 0x56b5ffb  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b6001
    L_0x56b5ff1:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[1])(ctrl);
    }

    // 0x56b6001..0x56b6028: basic block 39
    // 0x56b6001  add r14,rdi
    // 0x56b6004  mov [r15+0x10],r14
    // 0x56b6008  mov [r15+0x18],r14
    // 0x56b600c  lea rsi,[r14+rbx]
    // 0x56b6010  mov [r15+0x20],rsi
    // 0x56b6014  mov rcx,r14
    // 0x56b6017  mov rdx,r13
    // 0x56b601a  mov r8,rbx
    // 0x56b601d  call 0xEEC6DE0
    // 0x56b6022  mov [r15+0x18],rsi
    // 0x56b6026  jmp short 0x56B6047
    // -> if jmp goto L_0x56b6047
    L_0x56b6001:;
    r14 = reinterpret_cast<std::byte*>(
        reinterpret_cast<std::uintptr_t>(r14) + rdi);
    *reinterpret_cast<void**>(r15 + 0x10) = r14;
    *reinterpret_cast<void**>(r15 + 0x18) = r14;
    rsi = reinterpret_cast<std::uintptr_t>(r14) + rbx_bytes;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(r14, r13, rbx_bytes);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56b6047;

    // 0x56b6028..0x56b6047: basic block 40
    // 0x56b6028  mov r15,[rbp+0x10]
    // 0x56b602c  mov [r15],r14
    // 0x56b602f  mov rax,[rbp+0x18]
    // 0x56b6033  mov [r15+8],rax
    // 0x56b6037  xorps xmm0,xmm0
    // 0x56b603a  movups [r15+0x10],xmm0
    // 0x56b603f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56b6047
    L_0x56b6028:;
    r15 = reinterpret_cast<std::byte*>(self_out);
    *reinterpret_cast<void**>(r15) = r14;
    *reinterpret_cast<void**>(r15 + 8) = alloc_handle;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;

    // 0x56b6047..0x56b605e: basic block 41
    // 0x56b6047  mov rax,r15
    // 0x56b604a  add rsp,0xA8
    // 0x56b6051  pop rbx
    // 0x56b6052  pop rdi
    // 0x56b6053  pop rsi
    // 0x56b6054  pop r12
    // 0x56b6056  pop r13
    // 0x56b6058  pop r14
    // 0x56b605a  pop r15
    // 0x56b605c  pop rbp
    // 0x56b605d  ret
    // -> (fall-through / ret / end)
    L_0x56b6047:;
    return r15;

    // 0x56b605e..0x56b6064: basic block 42
    // 0x56b605e  call 0x75B60
    // 0x56b6063  int3
    // -> (fall-through / ret / end)
    L_0x56b605e:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers

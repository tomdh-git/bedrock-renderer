// LIFT 0x56c6880 size 0x424 1.26.62.01 sub_56c6880
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c6880.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

using VFn56c6880 = void (*)(void*);
struct AllocOut56c6880 {
    void** holder;
    void* ctrl;
    std::uintptr_t offset;
    std::uint64_t pad[3];
};

static_assert(offsetof(sub_56c6880_rdx, flags) == 0x0, "sub_0x56c6880 rdx+0x0 layout");
static_assert(offsetof(sub_56c6880_r13, id) == 0x0, "sub_0x56c6880 r13+0x0 layout");
static_assert(offsetof(sub_56c6880_r15, next) == 0x0, "sub_0x56c6880 r15+0x0 layout");

LIFT_FN(sub_56c6880, "sub_56c6880", 0x56c6880, sub_56c6880, nullptr);

// Verbatim call instructions from the disassembly of [0x56c6880, 0x56c6ca4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c6927  call 0xA78940
0x56c6951  call qword ptr [0xF99FFA0]
0x56c6968  call qword ptr [0xF99FFA0]
0x56c6a6b  call 0xE93B480
0x56c6ae4  call 0xA78940
0x56c6b11  call qword ptr [0xF99FFA0]
0x56c6b2b  call qword ptr [0xF99FFA0]
0x56c6b54  call 0xEEC6DE0
0x56c6bb5  call 0x5689800
0x56c6bfc  call 0xA78940
0x56c6c25  call qword ptr [0xF99FFA0]
0x56c6c3b  call qword ptr [0xF99FFA0]
0x56c6c5d  call 0xEEC6DE0
0x56c6c9e  call 0x75B60
#endif

// Ranges: every instruction of [0x56c6880, 0x56c6ca4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c6880(void* self, void* source, void* graph, void* descriptor) {
    std::byte* a1 = static_cast<std::byte*>(source);
    std::byte* desc = static_cast<std::byte*>(descriptor);
    std::byte* sentinel = static_cast<std::byte*>(graph) + 0x40;
    std::byte* chain = *reinterpret_cast<std::byte**>(sentinel);
    std::byte* self_ptr = static_cast<std::byte*>(self);
    std::uint64_t count = 0;
    std::uint64_t vec_begin = 0;
    std::byte* active = nullptr;
    std::uint64_t vec_end = 0;
    void* out_source = nullptr;
    AllocOut56c6880 ao{};
    std::uint64_t alloc_offset = 0;
    std::byte* alloc_ctrl = nullptr;
    std::uint64_t rdi_val = 0;
    std::byte* inner = nullptr;
    std::byte* inner_end = nullptr;
    std::byte* item_owner = nullptr;
    std::byte* saved_begin = nullptr;
    std::byte* saved_chain = nullptr;
    std::byte* desc_range = nullptr;
    std::byte* desc_begin = nullptr;
    std::byte* desc_end = nullptr;
    std::uint16_t* secondary_map = nullptr;
    std::uint64_t grow_used = 0;
    std::uint64_t grow_count = 0;
    std::uint64_t grow_cap = 0;
    std::uint64_t grow_new_count = 0;
    std::byte* grow_raw = nullptr;

    // 0x56c6880..0x56c68c1: basic block 0
    // 0x56c6880  push rbp
    // 0x56c6881  push r15
    // 0x56c6883  push r14
    // 0x56c6885  push r13
    // 0x56c6887  push r12
    // 0x56c6889  push rsi
    // 0x56c688a  push rdi
    // 0x56c688b  push rbx
    // 0x56c688c  sub rsp,0xA8
    // 0x56c6893  lea rbp,[rsp+0x80]
    // 0x56c689b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x56c68a3  mov rbx,r9
    // 0x56c68a6  mov r12,r8
    // 0x56c68a9  mov r14,rdx
    // 0x56c68ac  mov r15,[r8+0x40]
    // 0x56c68b0  add r12,0x40
    // 0x56c68b4  cmp r15,r12
    // 0x56c68b7  mov [rbp+0x10],rcx
    // 0x56c68bb  je 0x56C698E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c698e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c68c1
    L_0x56c6880:;
    if (chain == sentinel) goto L_0x56c698e; else goto L_0x56c68c1;

    // 0x56c68c1..0x56c68d0: basic block 1
    // 0x56c68c1  xor esi,esi
    // 0x56c68c3  mov rax,0x8F5C28F5C28F5C29
    // 0x56c68cd  mov rcx,r15
    // -> if fallthrough goto L_0x56c68d0
    L_0x56c68c1:;
    count = 0;
    goto L_0x56c68d0;

    // 0x56c68d0..0x56c68eb: basic block 2
    // 0x56c68d0  mov rdx,[rcx+0x18]
    // 0x56c68d4  sub rdx,[rcx+0x10]
    // 0x56c68d8  mov rcx,[rcx]
    // 0x56c68db  sar rdx,3
    // 0x56c68df  imul rdx,rax
    // 0x56c68e3  add rsi,rdx
    // 0x56c68e6  cmp rcx,r12
    // 0x56c68e9  jne short 0x56C68D0
    // -> if ? != a2+0x40 goto L_0x56c68d0
    // -> if ? == a2+0x40 goto L_0x56c68eb
    L_0x56c68d0:;
    do {
        std::int64_t diff = reinterpret_cast<std::int64_t>(*reinterpret_cast<std::byte**>(chain + 0x18))
                          - reinterpret_cast<std::int64_t>(*reinterpret_cast<std::byte**>(chain + 0x10));
        count += static_cast<std::uint64_t>(diff >> 3) * 0x8F5C28F5C28F5C29ULL;
        chain = *reinterpret_cast<std::byte**>(chain);
    } while (chain != sentinel);
    goto L_0x56c68eb;

    // 0x56c68eb..0x56c68fb: basic block 3
    // 0x56c68eb  mov rcx,[r14]
    // 0x56c68ee  test rsi,rsi
    // 0x56c68f1  mov [rbp+0x18],rcx
    // 0x56c68f5  je 0x56C6995
    // -> if ? == 0 goto L_0x56c6995
    // -> if ? != 0 goto L_0x56c68fb
    L_0x56c68eb:;
    out_source = *reinterpret_cast<void**>(a1);
    if (count == 0) goto L_0x56c6995; else goto L_0x56c68fb;

    // 0x56c68fb..0x56c690e: basic block 4
    // 0x56c68fb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c6905  cmp rsi,rax
    // 0x56c6908  jae 0x56C6C9E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c6c9e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c690e
    L_0x56c68fb:;
    if (count >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c6c9e; else goto L_0x56c690e;

    // 0x56c690e..0x56c6941: basic block 5
    // 0x56c690e  lea rax,[rsi*8]
    // 0x56c6916  lea r8,[rax+rax*2]
    // 0x56c691a  mov rcx,[rcx]
    // 0x56c691d  lea rdx,[rbp-0x60]
    // 0x56c6921  mov r9d,1
    // 0x56c6927  call 0xA78940
    // 0x56c692c  nop
    // 0x56c692d  mov rdi,[rbp-0x50]
    // 0x56c6931  mov rax,[rbp-0x60]
    // 0x56c6935  mov r15,[rbp-0x58]
    // 0x56c6939  mov r13,[rax]
    // 0x56c693c  test r15,r15
    // 0x56c693f  je short 0x56C696E
    // -> if ? == 0 goto L_0x56c696e
    // -> if ? != 0 goto L_0x56c6941
    L_0x56c690e:;
    {
        std::uint64_t bytes = count * 24;
        sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        alloc_offset = ao.offset;
        alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
        vec_begin = reinterpret_cast<std::uint64_t>(*ao.holder);
    }
    if (alloc_ctrl != nullptr) goto L_0x56c6941; else goto L_0x56c696e;

    // 0x56c6941..0x56c6948: basic block 6
    // 0x56c6941  lock dec dword ptr [r15+8]
    // 0x56c6946  jne short 0x56C696E
    // -> if (Dec ?) != 0 goto L_0x56c696e
    // -> if (Dec ?) == 0 goto L_0x56c6948
    L_0x56c6941:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x56c696e; else goto L_0x56c6948;

    // 0x56c6948..0x56c695e: basic block 7
    // 0x56c6948  mov rax,[r15]
    // 0x56c694b  mov rax,[rax]
    // 0x56c694e  mov rcx,r15
    // 0x56c6951  call qword ptr [0xF99FFA0]
    // 0x56c6957  lock dec dword ptr [r15+0xC]
    // 0x56c695c  jne short 0x56C696E
    // -> if (Dec ?) != 0 goto L_0x56c696e
    // -> if (Dec ?) == 0 goto L_0x56c695e
    L_0x56c6948:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x56c696e; else goto L_0x56c695e;

    // 0x56c695e..0x56c696e: basic block 8
    // 0x56c695e  mov rax,[r15]
    // 0x56c6961  mov rax,[rax+8]
    // 0x56c6965  mov rcx,r15
    // 0x56c6968  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c696e
    L_0x56c695e:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[1])(alloc_ctrl);
    }
    goto L_0x56c696e;

    // 0x56c696e..0x56c6989: basic block 9
    // 0x56c696e  add r13,rdi
    // 0x56c6971  lea rax,[rsi+rsi*2]
    // 0x56c6975  lea rsi,[rax*8]
    // 0x56c697d  add rsi,r13
    // 0x56c6980  mov r15,[r12]
    // 0x56c6984  cmp r15,r12
    // 0x56c6987  jne short 0x56C69A3
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c69a3
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c6989
    L_0x56c696e:;
    vec_begin += alloc_offset;
    vec_end = vec_begin + count * 24;
    chain = *reinterpret_cast<std::byte**>(sentinel);
    if (chain != sentinel) goto L_0x56c69a3; else goto L_0x56c6c68;

    // 0x56c6989..0x56c698e: basic block 10
    // 0x56c6989  jmp 0x56C6C68
    // -> if jmp goto L_0x56c6c68
    L_0x56c6989:;
    goto L_0x56c6c68;

    // 0x56c698e..0x56c6995: basic block 11
    // 0x56c698e  mov rax,[r14]
    // 0x56c6991  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x56c6995
    L_0x56c698e:;
    out_source = *reinterpret_cast<void**>(a1);
    goto L_0x56c6995;

    // 0x56c6995..0x56c69a3: basic block 12
    // 0x56c6995  xor esi,esi
    // 0x56c6997  xor r13d,r13d
    // 0x56c699a  cmp r15,r12
    // 0x56c699d  je 0x56C6C68
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c6c68
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c69a3
    L_0x56c6995:;
    count = 0;
    vec_begin = 0;
    if (chain == sentinel) goto L_0x56c6c68; else goto L_0x56c69a3;

    // 0x56c69a3..0x56c69b4: basic block 13
    // 0x56c69a3  mov [rbp-0x18],r12
    // 0x56c69a7  mov [rbp-0x10],r14
    // 0x56c69ab  mov r12,r13
    // 0x56c69ae  mov [rbp-0x20],rbx
    // 0x56c69b2  jmp short 0x56C69CD
    // -> if jmp goto L_0x56c69cd
    L_0x56c69a3:;
    active = reinterpret_cast<std::byte*>(vec_begin);
    goto L_0x56c69cd;

    // 0x56c69b4..0x56c69c0: basic block 14
    // 0x56c69b4  nop [rax+rax]
    // -> if fallthrough goto L_0x56c69c0
    L_0x56c69b4:;
    goto L_0x56c69c0;

    // 0x56c69c0..0x56c69cd: basic block 15
    // 0x56c69c0  mov r15,[r15]
    // 0x56c69c3  cmp r15,[rbp-0x18]
    // 0x56c69c7  je 0x56C6B84
    // -> if ? == ? goto L_0x56c6b84
    // -> if ? != ? goto L_0x56c69cd
    L_0x56c69c0:;
    chain = *reinterpret_cast<std::byte**>(chain);
    if (chain == sentinel) goto L_0x56c6b84; else goto L_0x56c69cd;

    // 0x56c69cd..0x56c69da: basic block 16
    // 0x56c69cd  mov r14,[r15+0x10]
    // 0x56c69d1  mov r8,[r15+0x18]
    // 0x56c69d5  cmp r14,r8
    // 0x56c69d8  je short 0x56C69C0
    // -> if ? == ? goto L_0x56c69c0
    // -> if ? != ? goto L_0x56c69da
    L_0x56c69cd:;
    inner = *reinterpret_cast<std::byte**>(chain + 0x10);
    inner_end = *reinterpret_cast<std::byte**>(chain + 0x18);
    if (inner == inner_end) goto L_0x56c69c0; else goto L_0x56c69da;

    // 0x56c69da..0x56c69ec: basic block 17
    // 0x56c69da  lea rax,[r15+0x28]
    // 0x56c69de  mov [rbp-8],rax
    // 0x56c69e2  mov [rbp],r8
    // 0x56c69e6  mov [rbp-0x28],r15
    // 0x56c69ea  jmp short 0x56C6A27
    // -> if jmp goto L_0x56c6a27
    L_0x56c69da:;
    item_owner = chain + 0x28;
    saved_chain = chain;
    goto L_0x56c6a27;

    // 0x56c69ec..0x56c69f0: basic block 18
    // 0x56c69ec  nop [rax]
    // -> if fallthrough goto L_0x56c69f0
    L_0x56c69ec:;
    goto L_0x56c69f0;

    // 0x56c69f0..0x56c6a05: basic block 19
    // 0x56c69f0  movzx eax,word ptr [r14+0x3C]
    // 0x56c69f5  mov rcx,[r15+0x6A0]
    // 0x56c69fc  movzx edi,word ptr [rcx+rax*2]
    // 0x56c6a00  cmp r12,rsi
    // 0x56c6a03  je short 0x56C6A80
    // -> if ? == ? goto L_0x56c6a80
    // -> if ? != ? goto L_0x56c6a05
    L_0x56c69f0:;
    {
        std::uint16_t ix = *reinterpret_cast<std::uint16_t*>(inner + 0x3c);
        std::uint16_t* type_map = *reinterpret_cast<std::uint16_t**>(chain + 0x6a0);
        rdi_val = type_map[ix];
    }
    if (active == reinterpret_cast<std::byte*>(vec_end)) goto L_0x56c6a80; else goto L_0x56c6a05;

    // 0x56c6a05..0x56c6a1b: basic block 20
    // 0x56c6a05  mov [r12],rdi
    // 0x56c6a09  mov [r12+8],r14
    // 0x56c6a0e  mov rax,[rbp-8]
    // 0x56c6a12  mov [r12+0x10],rax
    // 0x56c6a17  add r12,0x18
    // -> if fallthrough goto L_0x56c6a1b
    L_0x56c6a05:;
    *reinterpret_cast<std::uint64_t*>(active) = rdi_val;
    *reinterpret_cast<std::byte**>(active + 8) = inner;
    *reinterpret_cast<std::byte**>(active + 0x10) = item_owner;
    active += 0x18;
    goto L_0x56c6a1b;

    // 0x56c6a1b..0x56c6a27: basic block 21
    // 0x56c6a1b  add r14,0xC8
    // 0x56c6a22  cmp r14,r8
    // 0x56c6a25  je short 0x56C69C0
    // -> if ? == ? goto L_0x56c69c0
    // -> if ? != ? goto L_0x56c6a27
    L_0x56c6a1b:;
    inner += 0xC8;
    if (inner == inner_end) goto L_0x56c69c0; else goto L_0x56c6a27;

    // 0x56c6a27..0x56c6a36: basic block 22
    // 0x56c6a27  mov rax,[r14]
    // 0x56c6a2a  mov ecx,eax
    // 0x56c6a2c  not ecx
    // 0x56c6a2e  test ecx,0x2407008
    // 0x56c6a34  jne short 0x56C6A1B
    // -> if (? & 0x2407008) != 0 goto L_0x56c6a1b
    // -> if (? & 0x2407008) == 0 goto L_0x56c6a36
    L_0x56c6a27:;
    {
        std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(inner);
        if ((~flags & 0x2407008u) != 0) goto L_0x56c6a1b;
    }
    goto L_0x56c6a36;

    // 0x56c6a36..0x56c6a42: basic block 23
    // 0x56c6a36  mov rcx,[r14+8]
    // 0x56c6a3a  and ecx,0x10000
    // 0x56c6a40  je short 0x56C6A1B
    // -> if (? & 0x10000) == 0 goto L_0x56c6a1b
    // -> if (? & 0x10000) != 0 goto L_0x56c6a42
    L_0x56c6a36:;
    {
        std::uint32_t flags2 = *reinterpret_cast<std::uint32_t*>(inner + 8);
        if ((flags2 & 0x10000u) == 0) goto L_0x56c6a1b;
    }
    goto L_0x56c6a42;

    // 0x56c6a42..0x56c6a46: basic block 24
    // 0x56c6a42  test al,1
    // 0x56c6a44  je short 0x56C69F0
    // -> if (? & 0x1) == 0 goto L_0x56c69f0
    // -> if (? & 0x1) != 0 goto L_0x56c6a46
    L_0x56c6a42:;
    if ((*reinterpret_cast<std::uint8_t*>(inner) & 1u) == 0) goto L_0x56c69f0; else goto L_0x56c6a46;

    // 0x56c6a46..0x56c6a55: basic block 25
    // 0x56c6a46  mov rdi,[rbx]
    // 0x56c6a49  mov rcx,[rdi]
    // 0x56c6a4c  mov rdx,[rdi+8]
    // 0x56c6a50  cmp rcx,rdx
    // 0x56c6a53  je short 0x56C69F0
    // -> if ? == ? goto L_0x56c69f0
    // -> if ? != ? goto L_0x56c6a55
    L_0x56c6a46:;
    desc_range = *reinterpret_cast<std::byte**>(desc);
    desc_begin = *reinterpret_cast<std::byte**>(desc_range);
    desc_end = *reinterpret_cast<std::byte**>(desc_range + 8);
    if (desc_begin == desc_end) goto L_0x56c69f0; else goto L_0x56c6a55;

    // 0x56c6a55..0x56c6a61: basic block 26
    // 0x56c6a55  mov rax,[r15+0x8B0]
    // 0x56c6a5c  test rax,rax
    // 0x56c6a5f  je short 0x56C69F0
    // -> if ? == 0 goto L_0x56c69f0
    // -> if ? != 0 goto L_0x56c6a61
    L_0x56c6a55:;
    secondary_map = *reinterpret_cast<std::uint16_t**>(chain + 0x8b0);
    if (secondary_map == nullptr) goto L_0x56c69f0; else goto L_0x56c6a61;

    // 0x56c6a61..0x56c6a7e: basic block 27
    // 0x56c6a61  movzx r8d,word ptr [r14+0x10]
    // 0x56c6a66  movzx r8d,word ptr [rax+r8*2]
    // 0x56c6a6b  call 0xE93B480
    // 0x56c6a70  mov r8,[rbp]
    // 0x56c6a74  cmp rax,[rdi+8]
    // 0x56c6a78  jne 0x56C69F0
    // -> if ret@56c6a6b != ? goto L_0x56c69f0
    // -> if ret@56c6a6b == ? goto L_0x56c6a7e
    L_0x56c6a61:;
    {
        std::uint16_t ix = *reinterpret_cast<std::uint16_t*>(inner + 0x10);
        std::uint16_t ch = secondary_map[ix];
        std::uintptr_t found = reinterpret_cast<std::uintptr_t>(
            native::sub_e93b480(reinterpret_cast<wchar_t*>(desc_begin),
                                reinterpret_cast<wchar_t*>(desc_end),
                                static_cast<wchar_t>(ch)));
        if (found != reinterpret_cast<std::uintptr_t>(desc_end)) goto L_0x56c69f0; else goto L_0x56c6a7e;
    }

    // 0x56c6a7e..0x56c6a80: basic block 28
    // 0x56c6a7e  jmp short 0x56C6A1B
    // -> if jmp goto L_0x56c6a1b
    L_0x56c6a7e:;
    goto L_0x56c6a1b;

    // 0x56c6a80..0x56c6afe: basic block 29
    // 0x56c6a80  mov [rbp-0x30],r13
    // 0x56c6a84  sub r12,r13
    // 0x56c6a87  mov rax,r12
    // 0x56c6a8a  sar rax,3
    // 0x56c6a8e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c6a98  imul rax,rcx
    // 0x56c6a9c  lea rbx,[rax+1]
    // 0x56c6aa0  mov r13,rax
    // 0x56c6aa3  shr r13,1
    // 0x56c6aa6  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c6ab0  mov rcx,rdx
    // 0x56c6ab3  sub rcx,r13
    // 0x56c6ab6  add r13,rax
    // 0x56c6ab9  cmp r13,rbx
    // 0x56c6abc  cmovbe r13,rbx
    // 0x56c6ac0  cmp rax,rcx
    // 0x56c6ac3  cmova r13,rdx
    // 0x56c6ac7  lea rax,[r13*8]
    // 0x56c6acf  lea r8,[rax+rax*2]
    // 0x56c6ad3  mov rax,[rbp+0x18]
    // 0x56c6ad7  mov rcx,[rax]
    // 0x56c6ada  mov r9d,1
    // 0x56c6ae0  lea rdx,[rbp-0x60]
    // 0x56c6ae4  call 0xA78940
    // 0x56c6ae9  nop
    // 0x56c6aea  mov rcx,[rbp-0x50]
    // 0x56c6aee  mov rax,[rbp-0x60]
    // 0x56c6af2  mov rsi,[rbp-0x58]
    // 0x56c6af6  mov r15,[rax]
    // 0x56c6af9  test rsi,rsi
    // 0x56c6afc  je short 0x56C6B35
    // -> if ? == 0 goto L_0x56c6b35
    // -> if ? != 0 goto L_0x56c6afe
    L_0x56c6a80:;
    saved_begin = reinterpret_cast<std::byte*>(vec_begin);
    grow_used = reinterpret_cast<std::uint64_t>(active) - vec_begin;
    grow_count = (grow_used >> 3) * 0xAAAAAAAAAAAAAAABULL;
    grow_new_count = grow_count + 1;
    grow_cap = grow_count + (grow_count >> 1);
    {
        const std::uint64_t max_count = 0xAAAAAAAAAAAAAAAULL;
        if (grow_cap <= grow_new_count) grow_cap = grow_new_count;
        if (grow_count > max_count - (grow_count >> 1)) grow_cap = max_count;
    }
    sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(grow_cap * 24), reinterpret_cast<void*>(1));
    alloc_offset = ao.offset;
    alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
    grow_raw = static_cast<std::byte*>(*ao.holder);
    if (alloc_ctrl == nullptr) goto L_0x56c6b35; else goto L_0x56c6afe;

    // 0x56c6afe..0x56c6b04: basic block 30
    // 0x56c6afe  lock dec dword ptr [rsi+8]
    // 0x56c6b02  jne short 0x56C6B35
    // -> if (Dec ?) != 0 goto L_0x56c6b35
    // -> if (Dec ?) == 0 goto L_0x56c6b04
    L_0x56c6afe:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x56c6b35; else goto L_0x56c6b04;

    // 0x56c6b04..0x56c6b21: basic block 31
    // 0x56c6b04  mov rax,[rsi]
    // 0x56c6b07  mov rax,[rax]
    // 0x56c6b0a  mov [rbp+8],rcx
    // 0x56c6b0e  mov rcx,rsi
    // 0x56c6b11  call qword ptr [0xF99FFA0]
    // 0x56c6b17  mov rcx,[rbp+8]
    // 0x56c6b1b  lock dec dword ptr [rsi+0xC]
    // 0x56c6b1f  jne short 0x56C6B35
    // -> if (Dec ?) != 0 goto L_0x56c6b35
    // -> if (Dec ?) == 0 goto L_0x56c6b21
    L_0x56c6b04:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x56c6b35; else goto L_0x56c6b21;

    // 0x56c6b21..0x56c6b35: basic block 32
    // 0x56c6b21  mov rax,[rsi]
    // 0x56c6b24  mov rax,[rax+8]
    // 0x56c6b28  mov rcx,rsi
    // 0x56c6b2b  call qword ptr [0xF99FFA0]
    // 0x56c6b31  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x56c6b35
    L_0x56c6b21:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[1])(alloc_ctrl);
    }
    goto L_0x56c6b35;

    // 0x56c6b35..0x56c6b84: basic block 33
    // 0x56c6b35  add r15,rcx
    // 0x56c6b38  mov [r12+r15],rdi
    // 0x56c6b3c  mov [r12+r15+8],r14
    // 0x56c6b41  mov rax,[rbp-8]
    // 0x56c6b45  mov [r12+r15+0x10],rax
    // 0x56c6b4a  mov rcx,r15
    // 0x56c6b4d  mov rdx,[rbp-0x30]
    // 0x56c6b51  mov r8,r12
    // 0x56c6b54  call 0xEEC6DE0
    // 0x56c6b59  lea rax,[rbx+rbx*2]
    // 0x56c6b5d  lea r12,[r15+rax*8]
    // 0x56c6b61  lea rax,[r13*2]
    // 0x56c6b69  add rax,r13
    // 0x56c6b6c  lea rsi,[r15+rax*8]
    // 0x56c6b70  mov r13,r15
    // 0x56c6b73  mov rbx,[rbp-0x20]
    // 0x56c6b77  mov r15,[rbp-0x28]
    // 0x56c6b7b  mov r8,[rbp]
    // 0x56c6b7f  jmp 0x56C6A1B
    // -> if jmp goto L_0x56c6a1b
    L_0x56c6b35:;
    {
        std::byte* new_base = grow_raw + alloc_offset;
        *reinterpret_cast<std::uint64_t*>(new_base + grow_used) = rdi_val;
        *reinterpret_cast<std::byte**>(new_base + grow_used + 8) = inner;
        *reinterpret_cast<std::byte**>(new_base + grow_used + 0x10) = item_owner;
        native::sub_eec6de0(new_base, saved_begin, grow_used);
        active = new_base + grow_new_count * 24;
        vec_end = reinterpret_cast<std::uint64_t>(new_base + grow_cap * 24);
        vec_begin = reinterpret_cast<std::uint64_t>(new_base);
        chain = saved_chain;
    }
    goto L_0x56c6a1b;

    // 0x56c6b84..0x56c6b91: basic block 34
    // 0x56c6b84  cmp r13,r12
    // 0x56c6b87  mov r14,[rbp-0x10]
    // 0x56c6b8b  je 0x56C6C68
    // -> if ? == ? goto L_0x56c6c68
    // -> if ? != ? goto L_0x56c6b91
    L_0x56c6b84:;
    if (reinterpret_cast<std::byte*>(vec_begin) == active) goto L_0x56c6c68; else goto L_0x56c6b91;

    // 0x56c6b91..0x56c6bec: basic block 35
    // 0x56c6b91  mov rbx,r12
    // 0x56c6b94  sub rbx,r13
    // 0x56c6b97  mov rsi,rbx
    // 0x56c6b9a  sar rsi,3
    // 0x56c6b9e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c6ba8  imul rsi,rax
    // 0x56c6bac  mov rcx,r13
    // 0x56c6baf  mov rdx,r12
    // 0x56c6bb2  mov r8,rsi
    // 0x56c6bb5  call 0x5689800
    // 0x56c6bba  mov r15,[rbp+0x10]
    // 0x56c6bbe  mov [r15],r14
    // 0x56c6bc1  mov rcx,[rbp+0x18]
    // 0x56c6bc5  mov [r15+8],rcx
    // 0x56c6bc9  xorps xmm0,xmm0
    // 0x56c6bcc  movups [r15+0x10],xmm0
    // 0x56c6bd1  mov qword ptr [r15+0x20],0
    // 0x56c6bd9  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c6be3  cmp rsi,rax
    // 0x56c6be6  jae 0x56C6C9E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c6c9e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c6bec
    L_0x56c6b91:;
    grow_used = reinterpret_cast<std::uint64_t>(active) - vec_begin;
    {
        std::uint64_t elems = (grow_used >> 3) * 0xAAAAAAAAAAAAAAABULL;
        sub_5689800(reinterpret_cast<SortElement*>(vec_begin),
                    reinterpret_cast<SortElement*>(active),
                    static_cast<std::int64_t>(elems));
        *reinterpret_cast<std::byte**>(self_ptr) = a1;
        *reinterpret_cast<void**>(self_ptr + 8) = out_source;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(self_ptr + 0x20) = 0;
        if (elems >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c6c9e;
    }
    goto L_0x56c6bec;

    // 0x56c6bec..0x56c6c16: basic block 36
    // 0x56c6bec  mov rcx,[rcx]
    // 0x56c6bef  lea rdx,[rbp-0x60]
    // 0x56c6bf3  mov r9d,1
    // 0x56c6bf9  mov r8,rbx
    // 0x56c6bfc  call 0xA78940
    // 0x56c6c01  nop
    // 0x56c6c02  mov rdi,[rbp-0x50]
    // 0x56c6c06  mov rax,[rbp-0x60]
    // 0x56c6c0a  mov rsi,[rbp-0x58]
    // 0x56c6c0e  mov r14,[rax]
    // 0x56c6c11  test rsi,rsi
    // 0x56c6c14  je short 0x56C6C41
    // -> if ? == 0 goto L_0x56c6c41
    // -> if ? != 0 goto L_0x56c6c16
    L_0x56c6bec:;
    sub_a78940(*reinterpret_cast<void**>(out_source), &ao, reinterpret_cast<void*>(grow_used), reinterpret_cast<void*>(1));
    alloc_offset = ao.offset;
    alloc_ctrl = static_cast<std::byte*>(ao.ctrl);
    grow_raw = static_cast<std::byte*>(*ao.holder);
    if (alloc_ctrl == nullptr) goto L_0x56c6c41; else goto L_0x56c6c16;

    // 0x56c6c16..0x56c6c1c: basic block 37
    // 0x56c6c16  lock dec dword ptr [rsi+8]
    // 0x56c6c1a  jne short 0x56C6C41
    // -> if (Dec ?) != 0 goto L_0x56c6c41
    // -> if (Dec ?) == 0 goto L_0x56c6c1c
    L_0x56c6c16:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 8)) != 0) goto L_0x56c6c41; else goto L_0x56c6c1c;

    // 0x56c6c1c..0x56c6c31: basic block 38
    // 0x56c6c1c  mov rax,[rsi]
    // 0x56c6c1f  mov rax,[rax]
    // 0x56c6c22  mov rcx,rsi
    // 0x56c6c25  call qword ptr [0xF99FFA0]
    // 0x56c6c2b  lock dec dword ptr [rsi+0xC]
    // 0x56c6c2f  jne short 0x56C6C41
    // -> if (Dec ?) != 0 goto L_0x56c6c41
    // -> if (Dec ?) == 0 goto L_0x56c6c31
    L_0x56c6c1c:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[0])(alloc_ctrl);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(alloc_ctrl + 12)) != 0) goto L_0x56c6c41; else goto L_0x56c6c31;

    // 0x56c6c31..0x56c6c41: basic block 39
    // 0x56c6c31  mov rax,[rsi]
    // 0x56c6c34  mov rax,[rax+8]
    // 0x56c6c38  mov rcx,rsi
    // 0x56c6c3b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c6c41
    L_0x56c6c31:;
    {
        void** vt = *reinterpret_cast<void***>(alloc_ctrl);
        reinterpret_cast<VFn56c6880>(vt[1])(alloc_ctrl);
    }
    goto L_0x56c6c41;

    // 0x56c6c41..0x56c6c68: basic block 40
    // 0x56c6c41  add r14,rdi
    // 0x56c6c44  mov [r15+0x10],r14
    // 0x56c6c48  mov [r15+0x18],r14
    // 0x56c6c4c  lea rsi,[r14+rbx]
    // 0x56c6c50  mov [r15+0x20],rsi
    // 0x56c6c54  mov rcx,r14
    // 0x56c6c57  mov rdx,r13
    // 0x56c6c5a  mov r8,rbx
    // 0x56c6c5d  call 0xEEC6DE0
    // 0x56c6c62  mov [r15+0x18],rsi
    // 0x56c6c66  jmp short 0x56C6C87
    // -> if jmp goto L_0x56c6c87
    L_0x56c6c41:;
    {
        std::byte* base = grow_raw + alloc_offset;
        *reinterpret_cast<std::byte**>(self_ptr + 0x10) = base;
        *reinterpret_cast<std::byte**>(self_ptr + 0x18) = base;
        std::byte* end = base + grow_used;
        *reinterpret_cast<std::byte**>(self_ptr + 0x20) = end;
        native::sub_eec6de0(base, reinterpret_cast<std::byte*>(vec_begin), grow_used);
        *reinterpret_cast<std::byte**>(self_ptr + 0x18) = end;
    }
    goto L_0x56c6c87;

    // 0x56c6c68..0x56c6c87: basic block 41
    // 0x56c6c68  mov r15,[rbp+0x10]
    // 0x56c6c6c  mov [r15],r14
    // 0x56c6c6f  mov rax,[rbp+0x18]
    // 0x56c6c73  mov [r15+8],rax
    // 0x56c6c77  xorps xmm0,xmm0
    // 0x56c6c7a  movups [r15+0x10],xmm0
    // 0x56c6c7f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c6c87
    L_0x56c6c68:;
    *reinterpret_cast<std::byte**>(self_ptr) = a1;
    *reinterpret_cast<void**>(self_ptr + 8) = out_source;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(self_ptr + 0x20) = 0;
    goto L_0x56c6c87;

    // 0x56c6c87..0x56c6c9e: basic block 42
    // 0x56c6c87  mov rax,r15
    // 0x56c6c8a  add rsp,0xA8
    // 0x56c6c91  pop rbx
    // 0x56c6c92  pop rdi
    // 0x56c6c93  pop rsi
    // 0x56c6c94  pop r12
    // 0x56c6c96  pop r13
    // 0x56c6c98  pop r14
    // 0x56c6c9a  pop r15
    // 0x56c6c9c  pop rbp
    // 0x56c6c9d  ret
    // -> (fall-through / ret / end)
    L_0x56c6c87:;
    return self_ptr;

    // 0x56c6c9e..0x56c6ca4: basic block 43
    // 0x56c6c9e  call 0x75B60
    // 0x56c6ca3  int3
    // -> (fall-through / ret / end)
    L_0x56c6c9e:;
    sub_75b60();
    std::abort();

    return self_ptr;   // unreachable; every path above returns or aborts
}

} // namespace native::helpers

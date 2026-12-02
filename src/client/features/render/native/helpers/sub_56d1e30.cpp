// LIFT 0x56d1e30 size 0x2d7 1.26.62.01 sub_56d1e30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d1e30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_56d09d0.h"
#include "client/features/render/native/helpers/sub_56d1040.h"

// Boundary game functions (STL / allocator code in the exe); the testing DLL
// routes these C symbols to the game image.
extern "C" void sub_2679a0(void* vec, void* where, const void* value);
extern "C" void sub_9d6d0(void* str, std::uint64_t count, std::uint64_t r8_unused, void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native {
// VCRUNTIME140!memmove forwarder (see sub_eec6de0.h).
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_56d1e30, "sub_56d1e30", 0x56d1e30, sub_56d1e30, nullptr);

// Verbatim call instructions from the disassembly of [0x56d1e30, 0x56d2107) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d1e7f  call qword ptr [0xF99FFA0]
0x56d1edb  call 0x56D09D0
0x56d1f04  call 0x2679A0
0x56d1f22  call qword ptr [0xF99FFA0]
0x56d1f7e  call 0x56D1040
0x56d1fcf  call 0x568C420
0x56d1fe0  call 0x568CB30
0x56d2035  call 0x9D6D0
0x56d2054  call 0xEEC6DE0
0x56d209e  call 0x2679A0
0x56d20c4  call qword ptr [0xF99FFA0]
0x56d20de  call qword ptr [0xF99FFA0]
0x56d20ee  call 0x9BC830
0x56d20fd  call 0x9BC830
#endif

// Ranges: every instruction of [0x56d1e30, 0x56d2107) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Layout offsets are checked with static_assert in sub_56d1e30.h.

void* sub_56d1e30(void* builder_arg, void* input_arg, std::uint32_t kind) {
    auto* a0 = reinterpret_cast<sub_56d1e30_rcx*>(builder_arg);
    auto* a1 = reinterpret_cast<sub_56d1e30_rdx*>(input_arg);
    struct view_t { const void* data; std::int64_t size; };
    struct pair_t { void* first; void* second; };
    view_t view;
    pair_t pair;
    sub_56d1e30_rax* cb = nullptr;
    sub_56d1e30_rax* saved = nullptr;
    sub_56d1e30_r14* node = nullptr;
    sub_56d1e30_rdi* rel = nullptr;
    void* payload = nullptr;
    void* slot_end = nullptr;
    void* str_data = nullptr;
    std::uint64_t str_size = 0;
    void* src_ptr = nullptr;
    std::uint64_t src_size = 0;
    void* dst_ptr = nullptr;
    std::uint64_t cap_val = 0;
    void* result = nullptr;
    // 0x56d1e30..0x56d1e6c: basic block 0
    // 0x56d1e30  push rbp
    // 0x56d1e31  push r15
    // 0x56d1e33  push r14
    // 0x56d1e35  push r13
    // 0x56d1e37  push r12
    // 0x56d1e39  push rsi
    // 0x56d1e3a  push rdi
    // 0x56d1e3b  push rbx
    // 0x56d1e3c  sub rsp,0x58
    // 0x56d1e40  lea rbp,[rsp+0x50]
    // 0x56d1e45  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56d1e4d  mov rsi,rdx
    // 0x56d1e50  mov r12,rcx
    // 0x56d1e53  lea rdi,[rcx+8]
    // 0x56d1e57  lea rbx,[rdx+0x20]
    // 0x56d1e5b  lea r14,[rdx+0x90]
    // 0x56d1e62  cmp r8d,1
    // 0x56d1e66  jne 0x56D1F0F
    // -> if u32(a2) != 0x1 goto L_0x56d1f0f
    // -> if u32(a2) == 0x1 goto L_0x56d1e6c
    L_0x56d1e30:;
    if (kind != 1) goto L_0x56d1f0f;

    // 0x56d1e6c..0x56d1e94: basic block 1
    // 0x56d1e6c  mov rcx,[0x1233E1A8]
    // 0x56d1e73  mov rax,[rcx]
    // 0x56d1e76  mov rax,[rax+8]
    // 0x56d1e7a  mov edx,0x130
    // 0x56d1e7f  call qword ptr [0xF99FFA0]
    // 0x56d1e85  mov r15,rax
    // 0x56d1e88  mov r13,rax
    // 0x56d1e8b  test rax,rax
    // 0x56d1e8e  je 0x56D20E9
    // -> if ret@56d1e7f == 0 goto L_0x56d20e9
    // -> if ret@56d1e7f != 0 goto L_0x56d1e94
    L_0x56d1e6c:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d1e30_rax*>(alloc_fn(allocator, 0x130));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d20e9;

    // 0x56d1e94..0x56d1ec3: basic block 2
    // 0x56d1e94  mov rax,0x100000001
    // 0x56d1e9e  mov [r13+8],rax
    // 0x56d1ea2  lea rax,[0xF084A50]
    // 0x56d1ea9  mov [rbp-8],r13
    // 0x56d1ead  mov [r13],rax
    // 0x56d1eb1  add r15,0x10
    // 0x56d1eb5  mov rax,[rsi+0x10]
    // 0x56d1eb9  cmp qword ptr [rsi+0x18],0x10
    // 0x56d1ebe  mov rcx,rsi
    // 0x56d1ec1  jb short 0x56D1EC6
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d1ec6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d1ec3
    L_0x56d1e94:;
    cb->f8 = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF084A50ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d1ec6;

    // 0x56d1ec3..0x56d1ec6: basic block 3
    // 0x56d1ec3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d1ec6
    L_0x56d1ec3:;
    str_data = a1->f0;

    // 0x56d1ec6..0x56d1efd: basic block 4
    // 0x56d1ec6  mov [rbp-0x28],rcx
    // 0x56d1eca  mov [rbp-0x20],rax
    // 0x56d1ece  lea r8,[rbp-0x28]
    // 0x56d1ed2  mov rcx,r15
    // 0x56d1ed5  mov rdx,r14
    // 0x56d1ed8  mov r9,rbx
    // 0x56d1edb  call 0x56D09D0
    // 0x56d1ee0  nop
    // 0x56d1ee1  mov [rbp-0x18],r15
    // 0x56d1ee5  mov rax,[rbp-8]
    // 0x56d1ee9  mov [rbp-0x10],rax
    // 0x56d1eed  mov rdx,[r12+0x10]
    // 0x56d1ef2  cmp rdx,[r12+0x18]
    // 0x56d1ef7  jne 0x56D1FA0
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d1fa0
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d1efd
    L_0x56d1ec6:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d09d0(reinterpret_cast<sub_56d09d0_rcx*>(payload),
                 reinterpret_cast<sub_56d09d0_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d09d0_r8*>(&view),
                 reinterpret_cast<sub_56d09d0_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end != a0->f18) goto L_0x56d1fa0;

    // 0x56d1efd..0x56d1f0f: basic block 5
    // 0x56d1efd  lea r8,[rbp-0x18]
    // 0x56d1f01  mov rcx,rdi
    // 0x56d1f04  call 0x2679A0
    // 0x56d1f09  nop
    // 0x56d1f0a  jmp 0x56D20A4
    // -> if jmp goto L_0x56d20a4
    L_0x56d1efd:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);
    goto L_0x56d20a4;

    // 0x56d1f0f..0x56d1f37: basic block 6
    // 0x56d1f0f  mov rcx,[0x1233E1A8]
    // 0x56d1f16  mov rax,[rcx]
    // 0x56d1f19  mov rax,[rax+8]
    // 0x56d1f1d  mov edx,0x118
    // 0x56d1f22  call qword ptr [0xF99FFA0]
    // 0x56d1f28  mov r15,rax
    // 0x56d1f2b  mov r13,rax
    // 0x56d1f2e  test rax,rax
    // 0x56d1f31  je 0x56D20F8
    // -> if ret@56d1f22 == 0 goto L_0x56d20f8
    // -> if ret@56d1f22 != 0 goto L_0x56d1f37
    L_0x56d1f0f:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d1e30_rax*>(alloc_fn(allocator, 0x118));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d20f8;

    // 0x56d1f37..0x56d1f66: basic block 7
    // 0x56d1f37  mov rax,0x100000001
    // 0x56d1f41  mov [r13+8],rax
    // 0x56d1f45  lea rax,[0xEFFEB30]
    // 0x56d1f4c  mov [rbp-8],r13
    // 0x56d1f50  mov [r13],rax
    // 0x56d1f54  add r15,0x10
    // 0x56d1f58  mov rax,[rsi+0x10]
    // 0x56d1f5c  cmp qword ptr [rsi+0x18],0x10
    // 0x56d1f61  mov rcx,rsi
    // 0x56d1f64  jb short 0x56D1F69
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d1f69
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d1f66
    L_0x56d1f37:;
    cb->f8 = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFFEB30ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d1f69;

    // 0x56d1f66..0x56d1f69: basic block 8
    // 0x56d1f66  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d1f69
    L_0x56d1f66:;
    str_data = a1->f0;

    // 0x56d1f69..0x56d1fa0: basic block 9
    // 0x56d1f69  mov [rbp-0x28],rcx
    // 0x56d1f6d  mov [rbp-0x20],rax
    // 0x56d1f71  lea r8,[rbp-0x28]
    // 0x56d1f75  mov rcx,r15
    // 0x56d1f78  mov rdx,r14
    // 0x56d1f7b  mov r9,rbx
    // 0x56d1f7e  call 0x56D1040
    // 0x56d1f83  nop
    // 0x56d1f84  mov [rbp-0x18],r15
    // 0x56d1f88  mov rax,[rbp-8]
    // 0x56d1f8c  mov [rbp-0x10],rax
    // 0x56d1f90  mov rdx,[r12+0x10]
    // 0x56d1f95  cmp rdx,[r12+0x18]
    // 0x56d1f9a  je 0x56D2097
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d2097
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d1fa0
    L_0x56d1f69:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d1040(reinterpret_cast<sub_56d1040_rcx*>(payload),
                 reinterpret_cast<sub_56d1040_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d1040_r8*>(&view),
                 reinterpret_cast<sub_56d1040_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end == a0->f18) goto L_0x56d2097;

    // 0x56d1fa0..0x56d1fad: basic block 10
    // 0x56d1fa0  mov [rdx],r15
    // 0x56d1fa3  mov [rdx+8],rax
    // 0x56d1fa7  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56d1fad
    L_0x56d1fa0:;
    *reinterpret_cast<void**>(slot_end) = payload;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot_end) + 8) = saved;
    a0->f10 = reinterpret_cast<std::uint8_t*>(a0->f10) + 0x10;

    // 0x56d1fad..0x56d1ffe: basic block 11
    // 0x56d1fad  mov byte ptr [r12+0x60],1
    // 0x56d1fb3  mov rax,[r12+0x10]
    // 0x56d1fb8  mov rax,[rax-0x10]
    // 0x56d1fbc  mov [r12+0x58],rax
    // 0x56d1fc1  lea rdx,[rsi+0x110]
    // 0x56d1fc8  mov rcx,r12
    // 0x56d1fcb  mov [rbp-8],r12
    // 0x56d1fcf  call 0x568C420
    // 0x56d1fd4  nop
    // 0x56d1fd5  lea rdx,[rsi+0x100]
    // 0x56d1fdc  mov rcx,[rbp-8]
    // 0x56d1fe0  call 0x568CB30
    // 0x56d1fe5  nop
    // 0x56d1fe6  lea r15,[rsi+0xD0]
    // 0x56d1fed  mov rax,[rbp-8]
    // 0x56d1ff1  mov r14,[rax+0x58]
    // 0x56d1ff5  lea rax,[r14+8]
    // 0x56d1ff9  cmp rax,r15
    // 0x56d1ffc  je short 0x56D205D
    // -> if ? == a1+0xD0 goto L_0x56d205d
    // -> if ? != a1+0xD0 goto L_0x56d1ffe
    L_0x56d1fad:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x110);
    sub_568cb30(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x100);
    node = reinterpret_cast<sub_56d1e30_r14*>(a0->f58);
    if (reinterpret_cast<std::uint8_t*>(node) + 8 == reinterpret_cast<std::uint8_t*>(a1) + 0xD0) goto L_0x56d205d;

    // 0x56d1ffe..0x56d200f: basic block 12
    // 0x56d1ffe  mov rdi,[rsi+0xE8]
    // 0x56d2005  cmp qword ptr [rsi+0xF0],0x10
    // 0x56d200d  jb short 0x56D2018
    // -> if *(a1+0xF0) <u 0x10 goto L_0x56d2018
    // -> if *(a1+0xF0) >=u 0x10 goto L_0x56d200f
    L_0x56d1ffe:;
    src_size = a1->fe8;
    if (a1->ff0 < 0x10) goto L_0x56d2018;

    // 0x56d200f..0x56d2018: basic block 13
    // 0x56d200f  mov rsi,[rsi+0xD8]
    // 0x56d2016  jmp short 0x56D201F
    // -> if jmp goto L_0x56d201f
    L_0x56d200f:;
    src_ptr = a1->fd8;
    goto L_0x56d201f;

    // 0x56d2018..0x56d201f: basic block 14
    // 0x56d2018  add rsi,0xD8
    // -> if fallthrough goto L_0x56d201f
    L_0x56d2018:;
    src_ptr = reinterpret_cast<std::uint8_t*>(a1) + 0xD8;

    // 0x56d201f..0x56d202c: basic block 15
    // 0x56d201f  lea rbx,[r14+0x10]
    // 0x56d2023  mov rax,[r14+0x28]
    // 0x56d2027  cmp rdi,rax
    // 0x56d202a  jbe short 0x56D203D
    // -> if *(a1+0xE8) <=u ? goto L_0x56d203d
    // -> if *(a1+0xE8) >u ? goto L_0x56d202c
    L_0x56d201f:;
    dst_ptr = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    cap_val = reinterpret_cast<std::uint64_t>(node->f28);
    if (src_size <= cap_val) goto L_0x56d203d;

    // 0x56d202c..0x56d203d: basic block 16
    // 0x56d202c  mov rcx,rbx
    // 0x56d202f  mov rdx,rdi
    // 0x56d2032  mov r9,rsi
    // 0x56d2035  call 0x9D6D0
    // 0x56d203a  nop
    // 0x56d203b  jmp short 0x56D205D
    // -> if jmp goto L_0x56d205d
    L_0x56d202c:;
    sub_9d6d0(dst_ptr, src_size, 0, src_ptr);
    goto L_0x56d205d;

    // 0x56d203d..0x56d2043: basic block 17
    // 0x56d203d  cmp rax,0x10
    // 0x56d2041  jb short 0x56D2047
    // -> if ? <u 0x10 goto L_0x56d2047
    // -> if ? >=u 0x10 goto L_0x56d2043
    L_0x56d203d:;
    if (cap_val < 0x10) goto L_0x56d2047;

    // 0x56d2043..0x56d2047: basic block 18
    // 0x56d2043  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56d2047
    L_0x56d2043:;
    dst_ptr = node->f10;

    // 0x56d2047..0x56d205d: basic block 19
    // 0x56d2047  mov [r14+0x20],rdi
    // 0x56d204b  mov rcx,rbx
    // 0x56d204e  mov rdx,rsi
    // 0x56d2051  mov r8,rdi
    // 0x56d2054  call 0xEEC6DE0
    // 0x56d2059  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56d205d
    L_0x56d2047:;
    node->f20 = src_size;
    native::sub_eec6de0(dst_ptr, src_ptr, src_size);
    *(reinterpret_cast<std::uint8_t*>(dst_ptr) + src_size) = 0;

    // 0x56d205d..0x56d2076: basic block 20
    // 0x56d205d  mov rax,[r15]
    // 0x56d2060  mov [r14+8],rax
    // 0x56d2064  mov qword ptr [r14+0x30],0
    // 0x56d206c  mov rcx,[rbp-8]
    // 0x56d2070  cmp byte ptr [rcx+0x60],0
    // 0x56d2074  je short 0x56D207C
    // -> if ? == 0x0 goto L_0x56d207c
    // -> if ? != 0x0 goto L_0x56d2076
    L_0x56d205d:;
    node->f8 = a1->fd0;
    node->f30 = 0;
    if (a0->f60 == 0) goto L_0x56d207c;

    // 0x56d2076..0x56d207c: basic block 21
    // 0x56d2076  mov rax,[rcx+0x58]
    // 0x56d207a  jmp short 0x56D207E
    // -> if jmp goto L_0x56d207e
    L_0x56d2076:;
    result = a0->f58;
    goto L_0x56d207e;

    // 0x56d207c..0x56d207e: basic block 22
    // 0x56d207c  xor eax,eax
    // -> if fallthrough goto L_0x56d207e
    L_0x56d207c:;
    result = nullptr;

    // 0x56d207e..0x56d2097: basic block 23
    // 0x56d207e  mov qword ptr [rcx+0x58],0
    // 0x56d2086  add rsp,0x58
    // 0x56d208a  pop rbx
    // 0x56d208b  pop rdi
    // 0x56d208c  pop rsi
    // 0x56d208d  pop r12
    // 0x56d208f  pop r13
    // 0x56d2091  pop r14
    // 0x56d2093  pop r15
    // 0x56d2095  pop rbp
    // 0x56d2096  ret
    // -> (fall-through / ret / end)
    L_0x56d207e:;
    a0->f58 = nullptr;
    return result;

    // 0x56d2097..0x56d20a4: basic block 24
    // 0x56d2097  lea r8,[rbp-0x18]
    // 0x56d209b  mov rcx,rdi
    // 0x56d209e  call 0x2679A0
    // 0x56d20a3  nop
    // -> if fallthrough goto L_0x56d20a4
    L_0x56d2097:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);

    // 0x56d20a4..0x56d20b1: basic block 25
    // 0x56d20a4  mov rdi,[rbp-0x10]
    // 0x56d20a8  test rdi,rdi
    // 0x56d20ab  je 0x56D1FAD
    // -> if ? == 0 goto L_0x56d1fad
    // -> if ? != 0 goto L_0x56d20b1
    L_0x56d20a4:;
    rel = reinterpret_cast<sub_56d1e30_rdi*>(pair.second);
    if (rel == nullptr) goto L_0x56d1fad;

    // 0x56d20b1..0x56d20bb: basic block 26
    // 0x56d20b1  lock dec dword ptr [rdi+8]
    // 0x56d20b5  jne 0x56D1FAD
    // -> if (Dec ?) != 0 goto L_0x56d1fad
    // -> if (Dec ?) == 0 goto L_0x56d20bb
    L_0x56d20b1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->f8)) != 0) goto L_0x56d1fad;

    // 0x56d20bb..0x56d20d4: basic block 27
    // 0x56d20bb  mov rax,[rdi]
    // 0x56d20be  mov rax,[rax]
    // 0x56d20c1  mov rcx,rdi
    // 0x56d20c4  call qword ptr [0xF99FFA0]
    // 0x56d20ca  lock dec dword ptr [rdi+0xC]
    // 0x56d20ce  jne 0x56D1FAD
    // -> if (Dec ?) != 0 goto L_0x56d1fad
    // -> if (Dec ?) == 0 goto L_0x56d20d4
    L_0x56d20bb:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(rel);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->fc)) != 0) goto L_0x56d1fad;

    // 0x56d20d4..0x56d20e9: basic block 28
    // 0x56d20d4  mov rax,[rdi]
    // 0x56d20d7  mov rax,[rax+8]
    // 0x56d20db  mov rcx,rdi
    // 0x56d20de  call qword ptr [0xF99FFA0]
    // 0x56d20e4  jmp 0x56D1FAD
    // -> if jmp goto L_0x56d1fad
    L_0x56d20d4:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(rel);
    }
    goto L_0x56d1fad;

    // 0x56d20e9..0x56d20f8: basic block 29
    // 0x56d20e9  mov ecx,0x130
    // 0x56d20ee  call 0x9BC830
    // 0x56d20f3  jmp 0x56D1E94
    // -> if jmp goto L_0x56d1e94
    L_0x56d20e9:;
    sub_9bc830(0x130);
    goto L_0x56d1e94;

    // 0x56d20f8..0x56d2107: basic block 30
    // 0x56d20f8  mov ecx,0x118
    // 0x56d20fd  call 0x9BC830
    // 0x56d2102  jmp 0x56D1F37
    // -> if jmp goto L_0x56d1f37
    L_0x56d20f8:;
    sub_9bc830(0x118);
    goto L_0x56d1f37;

}

} // namespace native::helpers

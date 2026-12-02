// LIFT 0x56d27f0 size 0x2c6 1.26.62.01 sub_56d27f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d27f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568c420.h"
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

LIFT_FN(sub_56d27f0, "sub_56d27f0", 0x56d27f0, sub_56d27f0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d27f0, 0x56d2ab6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d283f  call qword ptr [0xF99FFA0]
0x56d289b  call 0x56D09D0
0x56d28c4  call 0x2679A0
0x56d28e2  call qword ptr [0xF99FFA0]
0x56d293e  call 0x56D1040
0x56d298f  call 0x568C420
0x56d29e4  call 0x9D6D0
0x56d2a03  call 0xEEC6DE0
0x56d2a4d  call 0x2679A0
0x56d2a73  call qword ptr [0xF99FFA0]
0x56d2a8d  call qword ptr [0xF99FFA0]
0x56d2a9d  call 0x9BC830
0x56d2aac  call 0x9BC830
#endif

// Ranges: every instruction of [0x56d27f0, 0x56d2ab6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56d27f0(void* builder_arg, void* input_arg, std::uint32_t kind) {
    auto* a0 = reinterpret_cast<sub_56d27f0_rcx*>(builder_arg);
    auto* a1 = reinterpret_cast<sub_56d27f0_rdx*>(input_arg);
    struct view_t { const void* data; std::int64_t size; };
    struct pair_t { void* first; void* second; };
    view_t view;
    pair_t pair;
    sub_56d27f0_rax* cb = nullptr;
    sub_56d27f0_rax* saved = nullptr;
    sub_56d27f0_r14* node = nullptr;
    sub_56d27f0_rdi* rel = nullptr;
    void* payload = nullptr;
    void* slot_end = nullptr;
    void* str_data = nullptr;
    std::uint64_t str_size = 0;
    void* src_ptr = nullptr;
    std::uint64_t src_size = 0;
    void* dst_ptr = nullptr;
    std::uint64_t cap_val = 0;
    void* result = nullptr;
    // 0x56d27f0..0x56d282c: basic block 0
    // 0x56d27f0  push rbp
    // 0x56d27f1  push r15
    // 0x56d27f3  push r14
    // 0x56d27f5  push r13
    // 0x56d27f7  push r12
    // 0x56d27f9  push rsi
    // 0x56d27fa  push rdi
    // 0x56d27fb  push rbx
    // 0x56d27fc  sub rsp,0x58
    // 0x56d2800  lea rbp,[rsp+0x50]
    // 0x56d2805  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56d280d  mov rsi,rdx
    // 0x56d2810  mov r12,rcx
    // 0x56d2813  lea rdi,[rcx+8]
    // 0x56d2817  lea rbx,[rdx+0x20]
    // 0x56d281b  lea r14,[rdx+0x90]
    // 0x56d2822  cmp r8d,1
    // 0x56d2826  jne 0x56D28CF
    // -> if u32(a2) != 0x1 goto L_0x56d28cf
    // -> if u32(a2) == 0x1 goto L_0x56d282c
    L_0x56d27f0:;
    if (kind != 1) goto L_0x56d28cf;

    // 0x56d282c..0x56d2854: basic block 1
    // 0x56d282c  mov rcx,[0x1233E1A8]
    // 0x56d2833  mov rax,[rcx]
    // 0x56d2836  mov rax,[rax+8]
    // 0x56d283a  mov edx,0x130
    // 0x56d283f  call qword ptr [0xF99FFA0]
    // 0x56d2845  mov r15,rax
    // 0x56d2848  mov r13,rax
    // 0x56d284b  test rax,rax
    // 0x56d284e  je 0x56D2A98
    // -> if ret@56d283f == 0 goto L_0x56d2a98
    // -> if ret@56d283f != 0 goto L_0x56d2854
    L_0x56d282c:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d27f0_rax*>(alloc_fn(allocator, 0x130));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d2a98;

    // 0x56d2854..0x56d2883: basic block 2
    // 0x56d2854  mov rax,0x100000001
    // 0x56d285e  mov [r13+8],rax
    // 0x56d2862  lea rax,[0xF084A50]
    // 0x56d2869  mov [rbp-8],r13
    // 0x56d286d  mov [r13],rax
    // 0x56d2871  add r15,0x10
    // 0x56d2875  mov rax,[rsi+0x10]
    // 0x56d2879  cmp qword ptr [rsi+0x18],0x10
    // 0x56d287e  mov rcx,rsi
    // 0x56d2881  jb short 0x56D2886
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d2886
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d2883
    L_0x56d2854:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF084A50ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d2886;

    // 0x56d2883..0x56d2886: basic block 3
    // 0x56d2883  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d2886
    L_0x56d2883:;
    str_data = a1->f0;

    // 0x56d2886..0x56d28bd: basic block 4
    // 0x56d2886  mov [rbp-0x28],rcx
    // 0x56d288a  mov [rbp-0x20],rax
    // 0x56d288e  lea r8,[rbp-0x28]
    // 0x56d2892  mov rcx,r15
    // 0x56d2895  mov rdx,r14
    // 0x56d2898  mov r9,rbx
    // 0x56d289b  call 0x56D09D0
    // 0x56d28a0  nop
    // 0x56d28a1  mov [rbp-0x18],r15
    // 0x56d28a5  mov rax,[rbp-8]
    // 0x56d28a9  mov [rbp-0x10],rax
    // 0x56d28ad  mov rdx,[r12+0x10]
    // 0x56d28b2  cmp rdx,[r12+0x18]
    // 0x56d28b7  jne 0x56D2960
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d2960
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d28bd
    L_0x56d2886:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d09d0(reinterpret_cast<sub_56d09d0_rcx*>(payload),
                 reinterpret_cast<sub_56d09d0_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d09d0_r8*>(&view),
                 reinterpret_cast<sub_56d09d0_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end != a0->f18) goto L_0x56d2960;

    // 0x56d28bd..0x56d28cf: basic block 5
    // 0x56d28bd  lea r8,[rbp-0x18]
    // 0x56d28c1  mov rcx,rdi
    // 0x56d28c4  call 0x2679A0
    // 0x56d28c9  nop
    // 0x56d28ca  jmp 0x56D2A53
    // -> if jmp goto L_0x56d2a53
    L_0x56d28bd:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);
    goto L_0x56d2a53;

    // 0x56d28cf..0x56d28f7: basic block 6
    // 0x56d28cf  mov rcx,[0x1233E1A8]
    // 0x56d28d6  mov rax,[rcx]
    // 0x56d28d9  mov rax,[rax+8]
    // 0x56d28dd  mov edx,0x118
    // 0x56d28e2  call qword ptr [0xF99FFA0]
    // 0x56d28e8  mov r15,rax
    // 0x56d28eb  mov r13,rax
    // 0x56d28ee  test rax,rax
    // 0x56d28f1  je 0x56D2AA7
    // -> if ret@56d28e2 == 0 goto L_0x56d2aa7
    // -> if ret@56d28e2 != 0 goto L_0x56d28f7
    L_0x56d28cf:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d27f0_rax*>(alloc_fn(allocator, 0x118));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d2aa7;

    // 0x56d28f7..0x56d2926: basic block 7
    // 0x56d28f7  mov rax,0x100000001
    // 0x56d2901  mov [r13+8],rax
    // 0x56d2905  lea rax,[0xEFFEB30]
    // 0x56d290c  mov [rbp-8],r13
    // 0x56d2910  mov [r13],rax
    // 0x56d2914  add r15,0x10
    // 0x56d2918  mov rax,[rsi+0x10]
    // 0x56d291c  cmp qword ptr [rsi+0x18],0x10
    // 0x56d2921  mov rcx,rsi
    // 0x56d2924  jb short 0x56D2929
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d2929
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d2926
    L_0x56d28f7:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFFEB30ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d2929;

    // 0x56d2926..0x56d2929: basic block 8
    // 0x56d2926  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d2929
    L_0x56d2926:;
    str_data = a1->f0;

    // 0x56d2929..0x56d2960: basic block 9
    // 0x56d2929  mov [rbp-0x28],rcx
    // 0x56d292d  mov [rbp-0x20],rax
    // 0x56d2931  lea r8,[rbp-0x28]
    // 0x56d2935  mov rcx,r15
    // 0x56d2938  mov rdx,r14
    // 0x56d293b  mov r9,rbx
    // 0x56d293e  call 0x56D1040
    // 0x56d2943  nop
    // 0x56d2944  mov [rbp-0x18],r15
    // 0x56d2948  mov rax,[rbp-8]
    // 0x56d294c  mov [rbp-0x10],rax
    // 0x56d2950  mov rdx,[r12+0x10]
    // 0x56d2955  cmp rdx,[r12+0x18]
    // 0x56d295a  je 0x56D2A46
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d2a46
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d2960
    L_0x56d2929:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d1040(reinterpret_cast<sub_56d1040_rcx*>(payload),
                 reinterpret_cast<sub_56d1040_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d1040_r8*>(&view),
                 reinterpret_cast<sub_56d1040_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end == a0->f18) goto L_0x56d2a46;

    // 0x56d2960..0x56d296d: basic block 10
    // 0x56d2960  mov [rdx],r15
    // 0x56d2963  mov [rdx+8],rax
    // 0x56d2967  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56d296d
    L_0x56d2960:;
    *reinterpret_cast<void**>(slot_end) = payload;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot_end) + 8) = saved;
    a0->f10 = reinterpret_cast<std::uint8_t*>(a0->f10) + 0x10;

    // 0x56d296d..0x56d29ad: basic block 11
    // 0x56d296d  mov byte ptr [r12+0x60],1
    // 0x56d2973  mov rax,[r12+0x10]
    // 0x56d2978  mov rax,[rax-0x10]
    // 0x56d297c  mov [r12+0x58],rax
    // 0x56d2981  lea rdx,[rsi+0x100]
    // 0x56d2988  mov rcx,r12
    // 0x56d298b  mov [rbp-8],r12
    // 0x56d298f  call 0x568C420
    // 0x56d2994  nop
    // 0x56d2995  lea r15,[rsi+0xD0]
    // 0x56d299c  mov rax,[rbp-8]
    // 0x56d29a0  mov r14,[rax+0x58]
    // 0x56d29a4  lea rax,[r14+8]
    // 0x56d29a8  cmp rax,r15
    // 0x56d29ab  je short 0x56D2A0C
    // -> if ? == a1+0xD0 goto L_0x56d2a0c
    // -> if ? != a1+0xD0 goto L_0x56d29ad
    L_0x56d296d:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x100);
    node = reinterpret_cast<sub_56d27f0_r14*>(a0->f58);
    if (reinterpret_cast<std::uint8_t*>(node) + 8 == reinterpret_cast<std::uint8_t*>(a1) + 0xD0) goto L_0x56d2a0c;

    // 0x56d29ad..0x56d29be: basic block 12
    // 0x56d29ad  mov rdi,[rsi+0xE8]
    // 0x56d29b4  cmp qword ptr [rsi+0xF0],0x10
    // 0x56d29bc  jb short 0x56D29C7
    // -> if *(a1+0xF0) <u 0x10 goto L_0x56d29c7
    // -> if *(a1+0xF0) >=u 0x10 goto L_0x56d29be
    L_0x56d29ad:;
    src_size = a1->fe8;
    if (a1->ff0 < 0x10) goto L_0x56d29c7;

    // 0x56d29be..0x56d29c7: basic block 13
    // 0x56d29be  mov rsi,[rsi+0xD8]
    // 0x56d29c5  jmp short 0x56D29CE
    // -> if jmp goto L_0x56d29ce
    L_0x56d29be:;
    src_ptr = a1->fd8;
    goto L_0x56d29ce;

    // 0x56d29c7..0x56d29ce: basic block 14
    // 0x56d29c7  add rsi,0xD8
    // -> if fallthrough goto L_0x56d29ce
    L_0x56d29c7:;
    src_ptr = reinterpret_cast<std::uint8_t*>(a1) + 0xD8;

    // 0x56d29ce..0x56d29db: basic block 15
    // 0x56d29ce  lea rbx,[r14+0x10]
    // 0x56d29d2  mov rax,[r14+0x28]
    // 0x56d29d6  cmp rdi,rax
    // 0x56d29d9  jbe short 0x56D29EC
    // -> if *(a1+0xE8) <=u ? goto L_0x56d29ec
    // -> if *(a1+0xE8) >u ? goto L_0x56d29db
    L_0x56d29ce:;
    dst_ptr = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    cap_val = reinterpret_cast<std::uint64_t>(node->f28);
    if (src_size <= cap_val) goto L_0x56d29ec;

    // 0x56d29db..0x56d29ec: basic block 16
    // 0x56d29db  mov rcx,rbx
    // 0x56d29de  mov rdx,rdi
    // 0x56d29e1  mov r9,rsi
    // 0x56d29e4  call 0x9D6D0
    // 0x56d29e9  nop
    // 0x56d29ea  jmp short 0x56D2A0C
    // -> if jmp goto L_0x56d2a0c
    L_0x56d29db:;
    sub_9d6d0(dst_ptr, src_size, 0, src_ptr);
    goto L_0x56d2a0c;

    // 0x56d29ec..0x56d29f2: basic block 17
    // 0x56d29ec  cmp rax,0x10
    // 0x56d29f0  jb short 0x56D29F6
    // -> if ? <u 0x10 goto L_0x56d29f6
    // -> if ? >=u 0x10 goto L_0x56d29f2
    L_0x56d29ec:;
    if (cap_val < 0x10) goto L_0x56d29f6;

    // 0x56d29f2..0x56d29f6: basic block 18
    // 0x56d29f2  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56d29f6
    L_0x56d29f2:;
    dst_ptr = node->f10;

    // 0x56d29f6..0x56d2a0c: basic block 19
    // 0x56d29f6  mov [r14+0x20],rdi
    // 0x56d29fa  mov rcx,rbx
    // 0x56d29fd  mov rdx,rsi
    // 0x56d2a00  mov r8,rdi
    // 0x56d2a03  call 0xEEC6DE0
    // 0x56d2a08  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56d2a0c
    L_0x56d29f6:;
    node->f20 = src_size;
    native::sub_eec6de0(dst_ptr, src_ptr, src_size);
    *(reinterpret_cast<std::uint8_t*>(dst_ptr) + src_size) = 0;

    // 0x56d2a0c..0x56d2a25: basic block 20
    // 0x56d2a0c  mov rax,[r15]
    // 0x56d2a0f  mov [r14+8],rax
    // 0x56d2a13  mov qword ptr [r14+0x30],0
    // 0x56d2a1b  mov rcx,[rbp-8]
    // 0x56d2a1f  cmp byte ptr [rcx+0x60],0
    // 0x56d2a23  je short 0x56D2A2B
    // -> if ? == 0x0 goto L_0x56d2a2b
    // -> if ? != 0x0 goto L_0x56d2a25
    L_0x56d2a0c:;
    node->f8 = a1->fd0;
    node->f30 = 0;
    if (a0->f60 == 0) goto L_0x56d2a2b;

    // 0x56d2a25..0x56d2a2b: basic block 21
    // 0x56d2a25  mov rax,[rcx+0x58]
    // 0x56d2a29  jmp short 0x56D2A2D
    // -> if jmp goto L_0x56d2a2d
    L_0x56d2a25:;
    result = a0->f58;
    goto L_0x56d2a2d;

    // 0x56d2a2b..0x56d2a2d: basic block 22
    // 0x56d2a2b  xor eax,eax
    // -> if fallthrough goto L_0x56d2a2d
    L_0x56d2a2b:;
    result = nullptr;

    // 0x56d2a2d..0x56d2a46: basic block 23
    // 0x56d2a2d  mov qword ptr [rcx+0x58],0
    // 0x56d2a35  add rsp,0x58
    // 0x56d2a39  pop rbx
    // 0x56d2a3a  pop rdi
    // 0x56d2a3b  pop rsi
    // 0x56d2a3c  pop r12
    // 0x56d2a3e  pop r13
    // 0x56d2a40  pop r14
    // 0x56d2a42  pop r15
    // 0x56d2a44  pop rbp
    // 0x56d2a45  ret
    // -> (fall-through / ret / end)
    L_0x56d2a2d:;
    a0->f58 = nullptr;
    return result;

    // 0x56d2a46..0x56d2a53: basic block 24
    // 0x56d2a46  lea r8,[rbp-0x18]
    // 0x56d2a4a  mov rcx,rdi
    // 0x56d2a4d  call 0x2679A0
    // 0x56d2a52  nop
    // -> if fallthrough goto L_0x56d2a53
    L_0x56d2a46:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);

    // 0x56d2a53..0x56d2a60: basic block 25
    // 0x56d2a53  mov rdi,[rbp-0x10]
    // 0x56d2a57  test rdi,rdi
    // 0x56d2a5a  je 0x56D296D
    // -> if ? == 0 goto L_0x56d296d
    // -> if ? != 0 goto L_0x56d2a60
    L_0x56d2a53:;
    rel = reinterpret_cast<sub_56d27f0_rdi*>(pair.second);
    if (rel == nullptr) goto L_0x56d296d;

    // 0x56d2a60..0x56d2a6a: basic block 26
    // 0x56d2a60  lock dec dword ptr [rdi+8]
    // 0x56d2a64  jne 0x56D296D
    // -> if (Dec ?) != 0 goto L_0x56d296d
    // -> if (Dec ?) == 0 goto L_0x56d2a6a
    L_0x56d2a60:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->f8)) != 0) goto L_0x56d296d;

    // 0x56d2a6a..0x56d2a83: basic block 27
    // 0x56d2a6a  mov rax,[rdi]
    // 0x56d2a6d  mov rax,[rax]
    // 0x56d2a70  mov rcx,rdi
    // 0x56d2a73  call qword ptr [0xF99FFA0]
    // 0x56d2a79  lock dec dword ptr [rdi+0xC]
    // 0x56d2a7d  jne 0x56D296D
    // -> if (Dec ?) != 0 goto L_0x56d296d
    // -> if (Dec ?) == 0 goto L_0x56d2a83
    L_0x56d2a6a:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(rel);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->fc)) != 0) goto L_0x56d296d;

    // 0x56d2a83..0x56d2a98: basic block 28
    // 0x56d2a83  mov rax,[rdi]
    // 0x56d2a86  mov rax,[rax+8]
    // 0x56d2a8a  mov rcx,rdi
    // 0x56d2a8d  call qword ptr [0xF99FFA0]
    // 0x56d2a93  jmp 0x56D296D
    // -> if jmp goto L_0x56d296d
    L_0x56d2a83:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(rel);
    }
    goto L_0x56d296d;

    // 0x56d2a98..0x56d2aa7: basic block 29
    // 0x56d2a98  mov ecx,0x130
    // 0x56d2a9d  call 0x9BC830
    // 0x56d2aa2  jmp 0x56D2854
    // -> if jmp goto L_0x56d2854
    L_0x56d2a98:;
    sub_9bc830(0x130);
    goto L_0x56d2854;

    // 0x56d2aa7..0x56d2ab6: basic block 30
    // 0x56d2aa7  mov ecx,0x118
    // 0x56d2aac  call 0x9BC830
    // 0x56d2ab1  jmp 0x56D28F7
    // -> if jmp goto L_0x56d28f7
    L_0x56d2aa7:;
    sub_9bc830(0x118);
    goto L_0x56d28f7;

}

} // namespace native::helpers

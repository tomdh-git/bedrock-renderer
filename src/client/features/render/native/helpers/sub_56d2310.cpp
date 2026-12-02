// LIFT 0x56d2310 size 0x2d7 1.26.62.01 sub_56d2310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d2310.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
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

LIFT_FN(sub_56d2310, "sub_56d2310", 0x56d2310, sub_56d2310, nullptr);

// Verbatim call instructions from the disassembly of [0x56d2310, 0x56d25e7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d235f  call qword ptr [0xF99FFA0]
0x56d23bb  call 0x56D09D0
0x56d23e4  call 0x2679A0
0x56d2402  call qword ptr [0xF99FFA0]
0x56d245e  call 0x56D1040
0x56d24af  call 0x568C420
0x56d24c0  call 0x5693A80
0x56d2515  call 0x9D6D0
0x56d2534  call 0xEEC6DE0
0x56d257e  call 0x2679A0
0x56d25a4  call qword ptr [0xF99FFA0]
0x56d25be  call qword ptr [0xF99FFA0]
0x56d25ce  call 0x9BC830
0x56d25dd  call 0x9BC830
#endif

// Ranges: every instruction of [0x56d2310, 0x56d25e7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56d2310(void* builder_arg, void* input_arg, std::uint32_t kind) {
    auto* a0 = reinterpret_cast<sub_56d2310_rcx*>(builder_arg);
    auto* a1 = reinterpret_cast<sub_56d2310_rdx*>(input_arg);
    struct view_t { const void* data; std::int64_t size; };
    struct pair_t { void* first; void* second; };
    view_t view;
    pair_t pair;
    sub_56d2310_rax* cb = nullptr;
    sub_56d2310_rax* saved = nullptr;
    sub_56d2310_r14* node = nullptr;
    sub_56d2310_rdi* rel = nullptr;
    void* payload = nullptr;
    void* slot_end = nullptr;
    void* str_data = nullptr;
    std::uint64_t str_size = 0;
    void* src_ptr = nullptr;
    std::uint64_t src_size = 0;
    void* dst_ptr = nullptr;
    std::uint64_t cap_val = 0;
    void* result = nullptr;
    // 0x56d2310..0x56d234c: basic block 0
    // 0x56d2310  push rbp
    // 0x56d2311  push r15
    // 0x56d2313  push r14
    // 0x56d2315  push r13
    // 0x56d2317  push r12
    // 0x56d2319  push rsi
    // 0x56d231a  push rdi
    // 0x56d231b  push rbx
    // 0x56d231c  sub rsp,0x58
    // 0x56d2320  lea rbp,[rsp+0x50]
    // 0x56d2325  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56d232d  mov rsi,rdx
    // 0x56d2330  mov r12,rcx
    // 0x56d2333  lea rdi,[rcx+8]
    // 0x56d2337  lea rbx,[rdx+0x20]
    // 0x56d233b  lea r14,[rdx+0x90]
    // 0x56d2342  cmp r8d,1
    // 0x56d2346  jne 0x56D23EF
    // -> if u32(a2) != 0x1 goto L_0x56d23ef
    // -> if u32(a2) == 0x1 goto L_0x56d234c
    L_0x56d2310:;
    if (kind != 1) goto L_0x56d23ef;

    // 0x56d234c..0x56d2374: basic block 1
    // 0x56d234c  mov rcx,[0x1233E1A8]
    // 0x56d2353  mov rax,[rcx]
    // 0x56d2356  mov rax,[rax+8]
    // 0x56d235a  mov edx,0x130
    // 0x56d235f  call qword ptr [0xF99FFA0]
    // 0x56d2365  mov r15,rax
    // 0x56d2368  mov r13,rax
    // 0x56d236b  test rax,rax
    // 0x56d236e  je 0x56D25C9
    // -> if ret@56d235f == 0 goto L_0x56d25c9
    // -> if ret@56d235f != 0 goto L_0x56d2374
    L_0x56d234c:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d2310_rax*>(alloc_fn(allocator, 0x130));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d25c9;

    // 0x56d2374..0x56d23a3: basic block 2
    // 0x56d2374  mov rax,0x100000001
    // 0x56d237e  mov [r13+8],rax
    // 0x56d2382  lea rax,[0xF084A50]
    // 0x56d2389  mov [rbp-8],r13
    // 0x56d238d  mov [r13],rax
    // 0x56d2391  add r15,0x10
    // 0x56d2395  mov rax,[rsi+0x10]
    // 0x56d2399  cmp qword ptr [rsi+0x18],0x10
    // 0x56d239e  mov rcx,rsi
    // 0x56d23a1  jb short 0x56D23A6
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d23a6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d23a3
    L_0x56d2374:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF084A50ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d23a6;

    // 0x56d23a3..0x56d23a6: basic block 3
    // 0x56d23a3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d23a6
    L_0x56d23a3:;
    str_data = a1->f0;

    // 0x56d23a6..0x56d23dd: basic block 4
    // 0x56d23a6  mov [rbp-0x28],rcx
    // 0x56d23aa  mov [rbp-0x20],rax
    // 0x56d23ae  lea r8,[rbp-0x28]
    // 0x56d23b2  mov rcx,r15
    // 0x56d23b5  mov rdx,r14
    // 0x56d23b8  mov r9,rbx
    // 0x56d23bb  call 0x56D09D0
    // 0x56d23c0  nop
    // 0x56d23c1  mov [rbp-0x18],r15
    // 0x56d23c5  mov rax,[rbp-8]
    // 0x56d23c9  mov [rbp-0x10],rax
    // 0x56d23cd  mov rdx,[r12+0x10]
    // 0x56d23d2  cmp rdx,[r12+0x18]
    // 0x56d23d7  jne 0x56D2480
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d2480
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d23dd
    L_0x56d23a6:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d09d0(reinterpret_cast<sub_56d09d0_rcx*>(payload),
                 reinterpret_cast<sub_56d09d0_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d09d0_r8*>(&view),
                 reinterpret_cast<sub_56d09d0_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end != a0->f18) goto L_0x56d2480;

    // 0x56d23dd..0x56d23ef: basic block 5
    // 0x56d23dd  lea r8,[rbp-0x18]
    // 0x56d23e1  mov rcx,rdi
    // 0x56d23e4  call 0x2679A0
    // 0x56d23e9  nop
    // 0x56d23ea  jmp 0x56D2584
    // -> if jmp goto L_0x56d2584
    L_0x56d23dd:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);
    goto L_0x56d2584;

    // 0x56d23ef..0x56d2417: basic block 6
    // 0x56d23ef  mov rcx,[0x1233E1A8]
    // 0x56d23f6  mov rax,[rcx]
    // 0x56d23f9  mov rax,[rax+8]
    // 0x56d23fd  mov edx,0x118
    // 0x56d2402  call qword ptr [0xF99FFA0]
    // 0x56d2408  mov r15,rax
    // 0x56d240b  mov r13,rax
    // 0x56d240e  test rax,rax
    // 0x56d2411  je 0x56D25D8
    // -> if ret@56d2402 == 0 goto L_0x56d25d8
    // -> if ret@56d2402 != 0 goto L_0x56d2417
    L_0x56d23ef:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        void* alloc_fn_ptr = vtbl[1];
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(alloc_fn_ptr);
        cb = reinterpret_cast<sub_56d2310_rax*>(alloc_fn(allocator, 0x118));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56d25d8;

    // 0x56d2417..0x56d2446: basic block 7
    // 0x56d2417  mov rax,0x100000001
    // 0x56d2421  mov [r13+8],rax
    // 0x56d2425  lea rax,[0xEFFEB30]
    // 0x56d242c  mov [rbp-8],r13
    // 0x56d2430  mov [r13],rax
    // 0x56d2434  add r15,0x10
    // 0x56d2438  mov rax,[rsi+0x10]
    // 0x56d243c  cmp qword ptr [rsi+0x18],0x10
    // 0x56d2441  mov rcx,rsi
    // 0x56d2444  jb short 0x56D2449
    // -> if *(a1+0x18) <u 0x10 goto L_0x56d2449
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56d2446
    L_0x56d2417:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFFEB30ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56d2449;

    // 0x56d2446..0x56d2449: basic block 8
    // 0x56d2446  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56d2449
    L_0x56d2446:;
    str_data = a1->f0;

    // 0x56d2449..0x56d2480: basic block 9
    // 0x56d2449  mov [rbp-0x28],rcx
    // 0x56d244d  mov [rbp-0x20],rax
    // 0x56d2451  lea r8,[rbp-0x28]
    // 0x56d2455  mov rcx,r15
    // 0x56d2458  mov rdx,r14
    // 0x56d245b  mov r9,rbx
    // 0x56d245e  call 0x56D1040
    // 0x56d2463  nop
    // 0x56d2464  mov [rbp-0x18],r15
    // 0x56d2468  mov rax,[rbp-8]
    // 0x56d246c  mov [rbp-0x10],rax
    // 0x56d2470  mov rdx,[r12+0x10]
    // 0x56d2475  cmp rdx,[r12+0x18]
    // 0x56d247a  je 0x56D2577
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56d2577
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56d2480
    L_0x56d2449:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_56d1040(reinterpret_cast<sub_56d1040_rcx*>(payload),
                 reinterpret_cast<sub_56d1040_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x90),
                 reinterpret_cast<sub_56d1040_r8*>(&view),
                 reinterpret_cast<sub_56d1040_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end == a0->f18) goto L_0x56d2577;

    // 0x56d2480..0x56d248d: basic block 10
    // 0x56d2480  mov [rdx],r15
    // 0x56d2483  mov [rdx+8],rax
    // 0x56d2487  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56d248d
    L_0x56d2480:;
    *reinterpret_cast<void**>(slot_end) = payload;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot_end) + 8) = saved;
    a0->f10 = reinterpret_cast<std::uint8_t*>(a0->f10) + 0x10;

    // 0x56d248d..0x56d24de: basic block 11
    // 0x56d248d  mov byte ptr [r12+0x60],1
    // 0x56d2493  mov rax,[r12+0x10]
    // 0x56d2498  mov rax,[rax-0x10]
    // 0x56d249c  mov [r12+0x58],rax
    // 0x56d24a1  lea rdx,[rsi+0x128]
    // 0x56d24a8  mov rcx,r12
    // 0x56d24ab  mov [rbp-8],r12
    // 0x56d24af  call 0x568C420
    // 0x56d24b4  nop
    // 0x56d24b5  lea rdx,[rsi+0x100]
    // 0x56d24bc  mov rcx,[rbp-8]
    // 0x56d24c0  call 0x5693A80
    // 0x56d24c5  nop
    // 0x56d24c6  lea r15,[rsi+0xD0]
    // 0x56d24cd  mov rax,[rbp-8]
    // 0x56d24d1  mov r14,[rax+0x58]
    // 0x56d24d5  lea rax,[r14+8]
    // 0x56d24d9  cmp rax,r15
    // 0x56d24dc  je short 0x56D253D
    // -> if ? == a1+0xD0 goto L_0x56d253d
    // -> if ? != a1+0xD0 goto L_0x56d24de
    L_0x56d248d:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x100);
    sub_5693a80(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x100);
    node = reinterpret_cast<sub_56d2310_r14*>(a0->f58);
    if (reinterpret_cast<std::uint8_t*>(node) + 8 == reinterpret_cast<std::uint8_t*>(a1) + 0xD0) goto L_0x56d253d;

    // 0x56d24de..0x56d24ef: basic block 12
    // 0x56d24de  mov rdi,[rsi+0xE8]
    // 0x56d24e5  cmp qword ptr [rsi+0xF0],0x10
    // 0x56d24ed  jb short 0x56D24F8
    // -> if *(a1+0xF0) <u 0x10 goto L_0x56d24f8
    // -> if *(a1+0xF0) >=u 0x10 goto L_0x56d24ef
    L_0x56d24de:;
    src_size = a1->ff0;  // f0 at +0xe8 is size, ff0 at +0xf0 is capacity
    if (a1->ff0 < 0x10) goto L_0x56d24f8;

    // 0x56d24ef..0x56d24f8: basic block 13
    // 0x56d24ef  mov rsi,[rsi+0xD8]
    // 0x56d24f6  jmp short 0x56D24FF
    // -> if jmp goto L_0x56d24ff
    L_0x56d24ef:;
    src_ptr = a1->fd8;
    goto L_0x56d24ff;

    // 0x56d24f8..0x56d24ff: basic block 14
    // 0x56d24f8  add rsi,0xD8
    // -> if fallthrough goto L_0x56d24ff
    L_0x56d24f8:;
    src_ptr = reinterpret_cast<std::uint8_t*>(a1) + 0xD8;

    // 0x56d24ff..0x56d250c: basic block 15
    // 0x56d24ff  lea rbx,[r14+0x10]
    // 0x56d2503  mov rax,[r14+0x28]
    // 0x56d2507  cmp rdi,rax
    // 0x56d250a  jbe short 0x56D251D
    // -> if *(a1+0xE8) <=u ? goto L_0x56d251d
    // -> if *(a1+0xE8) >u ? goto L_0x56d250c
    L_0x56d24ff:;
    dst_ptr = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    cap_val = reinterpret_cast<std::uint64_t>(node->f28);
    if (src_size <= cap_val) goto L_0x56d251d;

    // 0x56d250c..0x56d251d: basic block 16
    // 0x56d250c  mov rcx,rbx
    // 0x56d250f  mov rdx,rdi
    // 0x56d2512  mov r9,rsi
    // 0x56d2515  call 0x9D6D0
    // 0x56d251a  nop
    // 0x56d251b  jmp short 0x56D253D
    // -> if jmp goto L_0x56d253d
    L_0x56d250c:;
    sub_9d6d0(dst_ptr, src_size, 0, src_ptr);
    goto L_0x56d253d;

    // 0x56d251d..0x56d2523: basic block 17
    // 0x56d251d  cmp rax,0x10
    // 0x56d2521  jb short 0x56D2527
    // -> if ? <u 0x10 goto L_0x56d2527
    // -> if ? >=u 0x10 goto L_0x56d2523
    L_0x56d251d:;
    if (cap_val < 0x10) goto L_0x56d2527;

    // 0x56d2523..0x56d2527: basic block 18
    // 0x56d2523  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56d2527
    L_0x56d2523:;
    dst_ptr = node->f10;

    // 0x56d2527..0x56d253d: basic block 19
    // 0x56d2527  mov [r14+0x20],rdi
    // 0x56d252b  mov rcx,rbx
    // 0x56d252e  mov rdx,rsi
    // 0x56d2531  mov r8,rdi
    // 0x56d2534  call 0xEEC6DE0
    // 0x56d2539  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56d253d
    L_0x56d2527:;
    node->f20 = src_size;
    native::sub_eec6de0(dst_ptr, src_ptr, src_size);
    *(reinterpret_cast<std::uint8_t*>(dst_ptr) + src_size) = 0;

    // 0x56d253d..0x56d2556: basic block 20
    // 0x56d253d  mov rax,[r15]
    // 0x56d2540  mov [r14+8],rax
    // 0x56d2544  mov qword ptr [r14+0x30],0
    // 0x56d254c  mov rcx,[rbp-8]
    // 0x56d2550  cmp byte ptr [rcx+0x60],0
    // 0x56d2554  je short 0x56D255C
    // -> if ? == 0x0 goto L_0x56d255c
    // -> if ? != 0x0 goto L_0x56d2556
    L_0x56d253d:;
    node->f8 = a1->fd0;
    node->f30 = 0;
    if (a0->f60 == 0) goto L_0x56d255c;

    // 0x56d2556..0x56d255c: basic block 21
    // 0x56d2556  mov rax,[rcx+0x58]
    // 0x56d255a  jmp short 0x56D255E
    // -> if jmp goto L_0x56d255e
    L_0x56d2556:;
    result = a0->f58;
    goto L_0x56d255e;

    // 0x56d255c..0x56d255e: basic block 22
    // 0x56d255c  xor eax,eax
    // -> if fallthrough goto L_0x56d255e
    L_0x56d255c:;
    result = nullptr;

    // 0x56d255e..0x56d2577: basic block 23
    // 0x56d255e  mov qword ptr [rcx+0x58],0
    // 0x56d2566  add rsp,0x58
    // 0x56d256a  pop rbx
    // 0x56d256b  pop rdi
    // 0x56d256c  pop rsi
    // 0x56d256d  pop r12
    // 0x56d256f  pop r13
    // 0x56d2571  pop r14
    // 0x56d2573  pop r15
    // 0x56d2575  pop rbp
    // 0x56d2576  ret
    // -> (fall-through / ret / end)
    L_0x56d255e:;
    a0->f58 = nullptr;
    return result;

    // 0x56d2577..0x56d2584: basic block 24
    // 0x56d2577  lea r8,[rbp-0x18]
    // 0x56d257b  mov rcx,rdi
    // 0x56d257e  call 0x2679A0
    // 0x56d2583  nop
    // -> if fallthrough goto L_0x56d2584
    L_0x56d2577:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);

    // 0x56d2584..0x56d2591: basic block 25
    // 0x56d2584  mov rdi,[rbp-0x10]
    // 0x56d2588  test rdi,rdi
    // 0x56d258b  je 0x56D248D
    // -> if ? == 0 goto L_0x56d248d
    // -> if ? != 0 goto L_0x56d2591
    L_0x56d2584:;
    rel = reinterpret_cast<sub_56d2310_rdi*>(pair.second);
    if (rel == nullptr) goto L_0x56d248d;

    // 0x56d2591..0x56d259b: basic block 26
    // 0x56d2591  lock dec dword ptr [rdi+8]
    // 0x56d2595  jne 0x56D248D
    // -> if (Dec ?) != 0 goto L_0x56d248d
    // -> if (Dec ?) == 0 goto L_0x56d259b
    L_0x56d2591:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->f8)) != 0) goto L_0x56d248d;

    // 0x56d259b..0x56d25b4: basic block 27
    // 0x56d259b  mov rax,[rdi]
    // 0x56d259e  mov rax,[rax]
    // 0x56d25a1  mov rcx,rdi
    // 0x56d25a4  call qword ptr [0xF99FFA0]
    // 0x56d25aa  lock dec dword ptr [rdi+0xC]
    // 0x56d25ae  jne 0x56D248D
    // -> if (Dec ?) != 0 goto L_0x56d248d
    // -> if (Dec ?) == 0 goto L_0x56d25b4
    L_0x56d259b:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(rel);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->fc)) != 0) goto L_0x56d248d;

    // 0x56d25b4..0x56d25c9: basic block 28
    // 0x56d25b4  mov rax,[rdi]
    // 0x56d25b7  mov rax,[rax+8]
    // 0x56d25bb  mov rcx,rdi
    // 0x56d25be  call qword ptr [0xF99FFA0]
    // 0x56d25c4  jmp 0x56D248D
    // -> if jmp goto L_0x56d248d
    L_0x56d25b4:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(rel);
    }
    goto L_0x56d248d;

    // 0x56d25c9..0x56d25d8: basic block 29
    // 0x56d25c9  mov ecx,0x130
    // 0x56d25ce  call 0x9BC830
    // 0x56d25d3  jmp 0x56D2374
    // -> if jmp goto L_0x56d2374
    L_0x56d25c9:;
    sub_9bc830(0x130);
    goto L_0x56d2374;

    // 0x56d25d8..0x56d25e7: basic block 30
    // 0x56d25d8  mov ecx,0x118
    // 0x56d25dd  call 0x9BC830
    // 0x56d25e2  jmp 0x56D2417
    // -> if jmp goto L_0x56d2417
    L_0x56d25d8:;
    sub_9bc830(0x118);
    goto L_0x56d2417;
}

} // namespace native::helpers

// LIFT 0x56a01f0 size 0x2c6 1.26.62.01 sub_56a01f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56a01f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568b4f0.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568cb30.h"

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

LIFT_FN(sub_56a01f0, "sub_56a01f0", 0x56a01f0, sub_56a01f0, nullptr);

// Verbatim call instructions from the disassembly of [0x56a01f0, 0x56a04b6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56a023f  call qword ptr [0xF99FFA0]
0x56a029b  call 0x568B4F0
0x56a02c4  call 0x2679A0
0x56a02e2  call qword ptr [0xF99FFA0]
0x56a033e  call 0x568BDC0
0x56a038f  call 0x568CB30
0x56a03e4  call 0x9D6D0
0x56a0403  call 0xEEC6DE0
0x56a044d  call 0x2679A0
0x56a0473  call qword ptr [0xF99FFA0]
0x56a048d  call qword ptr [0xF99FFA0]
0x56a049d  call 0x9BC830
0x56a04ac  call 0x9BC830
#endif

// Ranges: every instruction of [0x56a01f0, 0x56a04b6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56a01f0(void* builder_arg, void* input_arg, std::uint32_t kind) {
    auto* a0 = reinterpret_cast<sub_56a01f0_rcx*>(builder_arg);
    auto* a1 = reinterpret_cast<sub_56a01f0_rdx*>(input_arg);
    struct view_t { const void* data; std::int64_t size; };
    struct pair_t { void* first; void* second; };
    view_t view;
    pair_t pair;
    sub_56a01f0_rax* cb = nullptr;
    sub_56a01f0_rax* saved = nullptr;
    sub_56a01f0_r14* node = nullptr;
    sub_56a01f0_rdi* rel = nullptr;
    void* payload = nullptr;
    void* slot_end = nullptr;
    void* str_data = nullptr;
    std::uint64_t str_size = 0;
    void* src_ptr = nullptr;
    std::uint64_t src_size = 0;
    void* dst_ptr = nullptr;
    std::uint64_t cap_val = 0;
    void* result = nullptr;
    // 0x56a01f0..0x56a022c: basic block 0
    // 0x56a01f0  push rbp
    // 0x56a01f1  push r15
    // 0x56a01f3  push r14
    // 0x56a01f5  push r13
    // 0x56a01f7  push r12
    // 0x56a01f9  push rsi
    // 0x56a01fa  push rdi
    // 0x56a01fb  push rbx
    // 0x56a01fc  sub rsp,0x58
    // 0x56a0200  lea rbp,[rsp+0x50]
    // 0x56a0205  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56a020d  mov rsi,rdx
    // 0x56a0210  mov r12,rcx
    // 0x56a0213  lea rdi,[rcx+8]
    // 0x56a0217  lea rbx,[rdx+0x20]
    // 0x56a021b  lea r14,[rdx+0x268]
    // 0x56a0222  cmp r8d,1
    // 0x56a0226  jne 0x56A02CF
    // -> if u32(a2) != 0x1 goto L_0x56a02cf
    // -> if u32(a2) == 0x1 goto L_0x56a022c
    L_0x56a01f0:;
    if (kind != 1) goto L_0x56a02cf;

    // 0x56a022c..0x56a0254: basic block 1
    // 0x56a022c  mov rcx,[0x1233E1A8]
    // 0x56a0233  mov rax,[rcx]
    // 0x56a0236  mov rax,[rax+8]
    // 0x56a023a  mov edx,0x308
    // 0x56a023f  call qword ptr [0xF99FFA0]
    // 0x56a0245  mov r15,rax
    // 0x56a0248  mov r13,rax
    // 0x56a024b  test rax,rax
    // 0x56a024e  je 0x56A0498
    // -> if ret@56a023f == 0 goto L_0x56a0498
    // -> if ret@56a023f != 0 goto L_0x56a0254
    L_0x56a022c:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1]);
        cb = reinterpret_cast<sub_56a01f0_rax*>(alloc_fn(allocator, 0x308));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56a0498;

    // 0x56a0254..0x56a0283: basic block 2
    // 0x56a0254  mov rax,0x100000001
    // 0x56a025e  mov [r13+8],rax
    // 0x56a0262  lea rax,[0xEFFE910]
    // 0x56a0269  mov [rbp-8],r13
    // 0x56a026d  mov [r13],rax
    // 0x56a0271  add r15,0x10
    // 0x56a0275  mov rax,[rsi+0x10]
    // 0x56a0279  cmp qword ptr [rsi+0x18],0x10
    // 0x56a027e  mov rcx,rsi
    // 0x56a0281  jb short 0x56A0286
    // -> if *(a1+0x18) <u 0x10 goto L_0x56a0286
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56a0283
    L_0x56a0254:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFFE910ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56a0286;

    // 0x56a0283..0x56a0286: basic block 3
    // 0x56a0283  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56a0286
    L_0x56a0283:;
    str_data = a1->f0;

    // 0x56a0286..0x56a02bd: basic block 4
    // 0x56a0286  mov [rbp-0x28],rcx
    // 0x56a028a  mov [rbp-0x20],rax
    // 0x56a028e  lea r8,[rbp-0x28]
    // 0x56a0292  mov rcx,r15
    // 0x56a0295  mov rdx,r14
    // 0x56a0298  mov r9,rbx
    // 0x56a029b  call 0x568B4F0
    // 0x56a02a0  nop
    // 0x56a02a1  mov [rbp-0x18],r15
    // 0x56a02a5  mov rax,[rbp-8]
    // 0x56a02a9  mov [rbp-0x10],rax
    // 0x56a02ad  mov rdx,[r12+0x10]
    // 0x56a02b2  cmp rdx,[r12+0x18]
    // 0x56a02b7  jne 0x56A0360
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56a0360
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56a02bd
    L_0x56a0286:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_568b4f0(reinterpret_cast<sub_568b4f0_rcx*>(payload),
                 reinterpret_cast<sub_568b4f0_rdx*>(reinterpret_cast<std::uint8_t*>(a1) + 0x268),
                 reinterpret_cast<sub_568b4f0_r8*>(&view),
                 reinterpret_cast<sub_568b4f0_r9*>(reinterpret_cast<std::uint8_t*>(a1) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end != a0->f18) goto L_0x56a0360;

    // 0x56a02bd..0x56a02cf: basic block 5
    // 0x56a02bd  lea r8,[rbp-0x18]
    // 0x56a02c1  mov rcx,rdi
    // 0x56a02c4  call 0x2679A0
    // 0x56a02c9  nop
    // 0x56a02ca  jmp 0x56A0453
    // -> if jmp goto L_0x56a0453
    L_0x56a02bd:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);
    goto L_0x56a0453;

    // 0x56a02cf..0x56a02f7: basic block 6
    // 0x56a02cf  mov rcx,[0x1233E1A8]
    // 0x56a02d6  mov rax,[rcx]
    // 0x56a02d9  mov rax,[rax+8]
    // 0x56a02dd  mov edx,0x2F0
    // 0x56a02e2  call qword ptr [0xF99FFA0]
    // 0x56a02e8  mov r15,rax
    // 0x56a02eb  mov r13,rax
    // 0x56a02ee  test rax,rax
    // 0x56a02f1  je 0x56A04A7
    // -> if ret@56a02e2 == 0 goto L_0x56a04a7
    // -> if ret@56a02e2 != 0 goto L_0x56a02f7
    L_0x56a02cf:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1]);
        cb = reinterpret_cast<sub_56a01f0_rax*>(alloc_fn(allocator, 0x2F0));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x56a04a7;

    // 0x56a02f7..0x56a0326: basic block 7
    // 0x56a02f7  mov rax,0x100000001
    // 0x56a0301  mov [r13+8],rax
    // 0x56a0305  lea rax,[0xF0EAB80]
    // 0x56a030c  mov [rbp-8],r13
    // 0x56a0310  mov [r13],rax
    // 0x56a0314  add r15,0x10
    // 0x56a0318  mov rax,[rsi+0x10]
    // 0x56a031c  cmp qword ptr [rsi+0x18],0x10
    // 0x56a0321  mov rcx,rsi
    // 0x56a0324  jb short 0x56A0329
    // -> if *(a1+0x18) <u 0x10 goto L_0x56a0329
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56a0326
    L_0x56a02f7:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_size = a1->f10;
    if (a1->f18 < 0x10) goto L_0x56a0329;

    // 0x56a0326..0x56a0329: basic block 8
    // 0x56a0326  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56a0329
    L_0x56a0326:;
    str_data = a1->f0;

    // 0x56a0329..0x56a0360: basic block 9
    // 0x56a0329  mov [rbp-0x28],rcx
    // 0x56a032d  mov [rbp-0x20],rax
    // 0x56a0331  lea r8,[rbp-0x28]
    // 0x56a0335  mov rcx,r15
    // 0x56a0338  mov rdx,r14
    // 0x56a033b  mov r9,rbx
    // 0x56a033e  call 0x568BDC0
    // 0x56a0343  nop
    // 0x56a0344  mov [rbp-0x18],r15
    // 0x56a0348  mov rax,[rbp-8]
    // 0x56a034c  mov [rbp-0x10],rax
    // 0x56a0350  mov rdx,[r12+0x10]
    // 0x56a0355  cmp rdx,[r12+0x18]
    // 0x56a035a  je 0x56A0446
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56a0446
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56a0360
    L_0x56a0329:;
    view.data = str_data;
    view.size = static_cast<std::int64_t>(str_size);
    sub_568bdc0(reinterpret_cast<void*>(payload),
                 reinterpret_cast<std::uint8_t*>(a1) + 0x268,
                 reinterpret_cast<void*>(&view),
                 reinterpret_cast<std::uint8_t*>(a1) + 0x20);
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (slot_end == a0->f18) goto L_0x56a0446;

    // 0x56a0360..0x56a036d: basic block 10
    // 0x56a0360  mov [rdx],r15
    // 0x56a0363  mov [rdx+8],rax
    // 0x56a0367  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56a036d
    L_0x56a0360:;
    *reinterpret_cast<void**>(slot_end) = payload;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot_end) + 8) = saved;
    a0->f10 = reinterpret_cast<std::uint8_t*>(a0->f10) + 0x10;

    // 0x56a036d..0x56a03ad: basic block 11
    // 0x56a036d  mov byte ptr [r12+0x60],1
    // 0x56a0373  mov rax,[r12+0x10]
    // 0x56a0378  mov rax,[rax-0x10]
    // 0x56a037c  mov [r12+0x58],rax
    // 0x56a0381  lea rdx,[rsi+0x2D8]
    // 0x56a0388  mov rcx,r12
    // 0x56a038b  mov [rbp-8],r12
    // 0x56a038f  call 0x568CB30
    // 0x56a0394  nop
    // 0x56a0395  lea r15,[rsi+0x2A8]
    // 0x56a039c  mov rax,[rbp-8]
    // 0x56a03a0  mov r14,[rax+0x58]
    // 0x56a03a4  lea rax,[r14+8]
    // 0x56a03a8  cmp rax,r15
    // 0x56a03ab  je short 0x56A040C
    // -> if ? == a1+0x2A8 goto L_0x56a040c
    // -> if ? != a1+0x2A8 goto L_0x56a03ad
    L_0x56a036d:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568cb30(reinterpret_cast<void*>(a0), reinterpret_cast<std::uint8_t*>(a1) + 0x2D8);
    node = reinterpret_cast<sub_56a01f0_r14*>(a0->f58);
    if (reinterpret_cast<std::uint8_t*>(node) + 8 == reinterpret_cast<std::uint8_t*>(a1) + 0x2A8) goto L_0x56a040c;

    // 0x56a03ad..0x56a03be: basic block 12
    // 0x56a03ad  mov rdi,[rsi+0x2C0]
    // 0x56a03b4  cmp qword ptr [rsi+0x2C8],0x10
    // 0x56a03bc  jb short 0x56A03C7
    // -> if *(a1+0x2C8) <u 0x10 goto L_0x56a03c7
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0x56a03be
    L_0x56a03ad:;
    src_size = a1->f2c0;
    if (a1->f2c8 < 0x10) goto L_0x56a03c7;

    // 0x56a03be..0x56a03c7: basic block 13
    // 0x56a03be  mov rsi,[rsi+0x2B0]
    // 0x56a03c5  jmp short 0x56A03CE
    // -> if jmp goto L_0x56a03ce
    L_0x56a03be:;
    src_ptr = a1->f2b0;
    goto L_0x56a03ce;

    // 0x56a03c7..0x56a03ce: basic block 14
    // 0x56a03c7  add rsi,0x2B0
    // -> if fallthrough goto L_0x56a03ce
    L_0x56a03c7:;
    src_ptr = reinterpret_cast<std::uint8_t*>(a1) + 0x2B0;

    // 0x56a03ce..0x56a03db: basic block 15
    // 0x56a03ce  lea rbx,[r14+0x10]
    // 0x56a03d2  mov rax,[r14+0x28]
    // 0x56a03d6  cmp rdi,rax
    // 0x56a03d9  jbe short 0x56A03EC
    // -> if *(a1+0x2C0) <=u ? goto L_0x56a03ec
    // -> if *(a1+0x2C0) >u ? goto L_0x56a03db
    L_0x56a03ce:;
    dst_ptr = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    cap_val = reinterpret_cast<std::uint64_t>(node->f28);
    if (src_size <= cap_val) goto L_0x56a03ec;

    // 0x56a03db..0x56a03ec: basic block 16
    // 0x56a03db  mov rcx,rbx
    // 0x56a03de  mov rdx,rdi
    // 0x56a03e1  mov r9,rsi
    // 0x56a03e4  call 0x9D6D0
    // 0x56a03e9  nop
    // 0x56a03ea  jmp short 0x56A040C
    // -> if jmp goto L_0x56a040c
    L_0x56a03db:;
    sub_9d6d0(dst_ptr, src_size, 0, src_ptr);
    goto L_0x56a040c;

    // 0x56a03ec..0x56a03f2: basic block 17
    // 0x56a03ec  cmp rax,0x10
    // 0x56a03f0  jb short 0x56A03F6
    // -> if ? <u 0x10 goto L_0x56a03f6
    // -> if ? >=u 0x10 goto L_0x56a03f2
    L_0x56a03ec:;
    if (cap_val < 0x10) goto L_0x56a03f6;

    // 0x56a03f2..0x56a03f6: basic block 18
    // 0x56a03f2  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56a03f6
    L_0x56a03f2:;
    dst_ptr = node->f10;

    // 0x56a03f6..0x56a040c: basic block 19
    // 0x56a03f6  mov [r14+0x20],rdi
    // 0x56a03fa  mov rcx,rbx
    // 0x56a03fd  mov rdx,rsi
    // 0x56a0400  mov r8,rdi
    // 0x56a0403  call 0xEEC6DE0
    // 0x56a0408  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56a040c
    L_0x56a03f6:;
    node->f20 = src_size;
    native::sub_eec6de0(dst_ptr, src_ptr, src_size);
    *(reinterpret_cast<std::uint8_t*>(dst_ptr) + src_size) = 0;

    // 0x56a040c..0x56a0425: basic block 20
    // 0x56a040c  mov rax,[r15]
    // 0x56a040f  mov [r14+8],rax
    // 0x56a0413  mov qword ptr [r14+0x30],0
    // 0x56a041b  mov rcx,[rbp-8]
    // 0x56a041f  cmp byte ptr [rcx+0x60],0
    // 0x56a0423  je short 0x56A042B
    // -> if ? == 0x0 goto L_0x56a042b
    // -> if ? != 0x0 goto L_0x56a0425
    L_0x56a040c:;
    node->f8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x2A8);
    node->f30 = 0;
    if (a0->f60 == 0) goto L_0x56a042b;

    // 0x56a0425..0x56a042b: basic block 21
    // 0x56a0425  mov rax,[rcx+0x58]
    // 0x56a0429  jmp short 0x56A042D
    // -> if jmp goto L_0x56a042d
    L_0x56a0425:;
    result = a0->f58;
    goto L_0x56a042d;

    // 0x56a042b..0x56a042d: basic block 22
    // 0x56a042b  xor eax,eax
    // -> if fallthrough goto L_0x56a042d
    L_0x56a042b:;
    result = nullptr;

    // 0x56a042d..0x56a0446: basic block 23
    // 0x56a042d  mov qword ptr [rcx+0x58],0
    // 0x56a0435  add rsp,0x58
    // 0x56a0439  pop rbx
    // 0x56a043a  pop rdi
    // 0x56a043b  pop rsi
    // 0x56a043c  pop r12
    // 0x56a043e  pop r13
    // 0x56a0440  pop r14
    // 0x56a0442  pop r15
    // 0x56a0444  pop rbp
    // 0x56a0445  ret
    // -> (fall-through / ret / end)
    L_0x56a042d:;
    a0->f58 = nullptr;
    return result;

    // 0x56a0446..0x56a0453: basic block 24
    // 0x56a0446  lea r8,[rbp-0x18]
    // 0x56a044a  mov rcx,rdi
    // 0x56a044d  call 0x2679A0
    // 0x56a0452  nop
    // -> if fallthrough goto L_0x56a0453
    L_0x56a0446:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, slot_end, &pair);

    // 0x56a0453..0x56a0460: basic block 25
    // 0x56a0453  mov rdi,[rbp-0x10]
    // 0x56a0457  test rdi,rdi
    // 0x56a045a  je 0x56A036D
    // -> if ? == 0 goto L_0x56a036d
    // -> if ? != 0 goto L_0x56a0460
    L_0x56a0453:;
    rel = reinterpret_cast<sub_56a01f0_rdi*>(pair.second);
    if (rel == nullptr) goto L_0x56a036d;

    // 0x56a0460..0x56a046a: basic block 26
    // 0x56a0460  lock dec dword ptr [rdi+8]
    // 0x56a0464  jne 0x56A036D
    // -> if (Dec ?) != 0 goto L_0x56a036d
    // -> if (Dec ?) == 0 goto L_0x56a046a
    L_0x56a0460:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->f8)) != 0) goto L_0x56a036d;

    // 0x56a046a..0x56a0483: basic block 27
    // 0x56a046a  mov rax,[rdi]
    // 0x56a046d  mov rax,[rax]
    // 0x56a0470  mov rcx,rdi
    // 0x56a0473  call qword ptr [0xF99FFA0]
    // 0x56a0479  lock dec dword ptr [rdi+0xC]
    // 0x56a047d  jne 0x56A036D
    // -> if (Dec ?) != 0 goto L_0x56a036d
    // -> if (Dec ?) == 0 goto L_0x56a0483
    L_0x56a046a:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(rel);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->fc)) != 0) goto L_0x56a036d;

    // 0x56a0483..0x56a0498: basic block 28
    // 0x56a0483  mov rax,[rdi]
    // 0x56a0486  mov rax,[rax+8]
    // 0x56a048a  mov rcx,rdi
    // 0x56a048d  call qword ptr [0xF99FFA0]
    // 0x56a0493  jmp 0x56A036D
    // -> if jmp goto L_0x56a036d
    L_0x56a0483:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(rel);
    }
    goto L_0x56a036d;

    // 0x56a0498..0x56a04a7: basic block 29
    // 0x56a0498  mov ecx,0x308
    // 0x56a049d  call 0x9BC830
    // 0x56a04a2  jmp 0x56A0254
    // -> if jmp goto L_0x56a0254
    L_0x56a0498:;
    sub_9bc830(0x308);
    goto L_0x56a0254;

    // 0x56a04a7..0x56a04b6: basic block 30
    // 0x56a04a7  mov ecx,0x2F0
    // 0x56a04ac  call 0x9BC830
    // 0x56a04b1  jmp 0x56A02F7
    // -> if jmp goto L_0x56a02f7
    L_0x56a04a7:;
    sub_9bc830(0x2F0);
    goto L_0x56a02f7;
}

} // namespace native::helpers

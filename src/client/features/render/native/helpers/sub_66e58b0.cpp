// LIFT 0x66e58b0 size 0x138 1.26.62.01 sub_66e58b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e58b0.h"


namespace native::helpers {

LIFT_FN(sub_66e58b0, "sub_66e58b0", 0x66e58b0, sub_66e58b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66e58b0, 0x66e59e8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e5928  call 0xE935700
0x66e5935  call 0xE935700
0x66e5952  call 0x4DEA990
0x66e5970  call qword ptr [0xF99FFA0]
0x66e5987  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x66e58b0, 0x66e59e8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck
static_assert(offsetof(sub_66e58b0_rcx, head) == 0x8, "sub_66e58b0 rcx head offset");
static_assert(offsetof(sub_66e58b0_rcx, count) == 0x10, "sub_66e58b0 rcx count offset");
static_assert(offsetof(sub_66e58b0_rcx, data_begin) == 0x18, "sub_66e58b0 rcx data_begin offset");
static_assert(offsetof(sub_66e58b0_rcx, data_end) == 0x20, "sub_66e58b0 rcx data_end offset");

sub_66e58b0_rcx* sub_66e58b0(sub_66e58b0_rcx* self) {
    // Register-level variables (correspond to x64 registers used across blocks)
    ListNode* head = nullptr;
    ListNode* prev = nullptr;
    ListNode* r15_node = nullptr;
    void* rbx = nullptr;
    ListNode* rdi = nullptr;
    RefCounted* r14 = nullptr;
    void* data_begin = nullptr;
    void* data_end = nullptr;
    std::uint8_t* dest = nullptr;
    std::uintptr_t diff = 0;
    std::uintptr_t elem_count = 0;
    std::uintptr_t n = 0;
    std::uintptr_t n_rounded = 0;
    std::uintptr_t i = 0;
    std::uint64_t fill_pattern = 0;
    void* rax_val = nullptr;
    std::uint32_t head_lo = 0;

    // 0x66e58b0..0x66e58c6: basic block 0
    // 0x66e58b0  push r15
    // 0x66e58b2  push r14
    // 0x66e58b4  push rsi
    // 0x66e58b5  push rdi
    // 0x66e58b6  push rbx
    // 0x66e58b7  sub rsp,0x20
    // 0x66e58bb  cmp qword ptr [rcx+0x10],0
    // 0x66e58c0  je 0x66E59DC
    // -> if self->count == 0 goto L_0x66e59dc
    // -> if self->count != 0 goto L_0x66e58c6
    L_0x66e58b0:;
    if (self->count == 0) {
        goto L_0x66e59dc;
    }

    // 0x66e58c6..0x66e58e0: basic block 1
    // 0x66e58c6  mov rsi,rcx
    // 0x66e58c9  mov rax,[rcx+8]
    // 0x66e58cd  mov rcx,[rax+8]
    // 0x66e58d1  mov qword ptr [rcx],0
    // 0x66e58d8  mov rdi,[rax]
    // 0x66e58db  test rdi,rdi
    // 0x66e58de  jne short 0x66E5942
    // -> if self->head->next->prev != 0 goto L_0x66e5942
    // -> if self->head->next->prev == 0 goto L_0x66e58e0
    L_0x66e58c6:;
    head = self->head;
    head->next->prev = nullptr;
    prev = head->prev;
    if (prev != nullptr) {
        goto L_0x66e5942;
    }

    // 0x66e58e0..0x66e5904: basic block 2
    // 0x66e58e0  mov rax,[rsi+8]
    // 0x66e58e4  mov [rax],rax
    // 0x66e58e7  mov [rax+8],rax
    // 0x66e58eb  mov qword ptr [rsi+0x10],0
    // 0x66e58f3  mov rdx,[rsi+0x18]
    // 0x66e58f7  mov rax,[rsi+0x20]
    // 0x66e58fb  cmp rdx,rax
    // 0x66e58fe  je 0x66E59DC
    // -> if self->data_begin == self->data_end goto L_0x66e59dc
    // -> if self->data_begin != self->data_end goto L_0x66e5904
    L_0x66e58e0:;
    head = self->head;
    head->prev = head;
    head->next = head;
    self->count = 0;
    data_begin = self->data_begin;
    data_end = self->data_end;
    if (data_begin == data_end) {
        goto L_0x66e59dc;
    }

    // 0x66e5904..0x66e5918: basic block 3
    // 0x66e5904  mov rcx,[rsi+8]
    // 0x66e5908  mov r9,rax
    // 0x66e590b  sub r9,rdx
    // 0x66e590e  add r9,0xFFFFFFFFFFFFFFF8
    // 0x66e5912  cmp r9,0x18
    // 0x66e5916  jae short 0x66E598F
    // -> if (data_end - data_begin - 8) >=u 0x18 goto L_0x66e598f
    // -> if (data_end - data_begin - 8) <u 0x18 goto L_0x66e5918
    L_0x66e5904:;
    head = self->head;
    diff = reinterpret_cast<std::uintptr_t>(data_end) - reinterpret_cast<std::uintptr_t>(data_begin);
    elem_count = ((diff - 8) >> 3) + 1;
    if ((diff - 8) >= 0x18ull) {
        goto L_0x66e598f;
    }

    // 0x66e5918..0x66e5920: basic block 4
    // 0x66e5918  mov r8,rdx
    // 0x66e591b  jmp 0x66E59D0
    // -> goto L_0x66e59d0
    L_0x66e5918:;
    dest = static_cast<std::uint8_t*>(data_begin);
    goto L_0x66e59d0;

    // 0x66e5920..0x66e592d: basic block 5
    // 0x66e5920  mov edx,0x480
    // 0x66e5925  mov rcx,rbx
    // 0x66e5928  call 0xE935700
    // -> fallthrough to L_0x66e592d
    L_0x66e5920:;
    sub_e935700(rbx, 0x480ull);

    // 0x66e592d..0x66e5942: basic block 6
    // 0x66e592d  mov edx,0x30
    // 0x66e5932  mov rcx,rdi
    // 0x66e5935  call 0xE935700
    // 0x66e593a  mov rdi,r15
    // 0x66e593d  test r15,r15
    // 0x66e5940  je short 0x66E58E0
    // -> if r15_node == 0 goto L_0x66e58e0
    // -> if r15_node != 0 goto L_0x66e5942
    L_0x66e592d:;
    sub_e935700(rdi, 0x30ull);
    rdi = r15_node;
    if (r15_node == nullptr) {
        goto L_0x66e58e0;
    }

    // 0x66e5942..0x66e594e: basic block 7
    // 0x66e5942  mov r15,[rdi]
    // 0x66e5945  mov rbx,[rdi+0x28]
    // 0x66e5949  test rbx,rbx
    // 0x66e594c  je short 0x66E592D
    // -> if rbx == 0 goto L_0x66e592d
    // -> if rbx != 0 goto L_0x66e594e
    L_0x66e5942:;
    r15_node = rdi->prev;
    rbx = reinterpret_cast<std::uint8_t*>(rdi) + 0x28;
    if (rbx == nullptr) {
        goto L_0x66e592d;
    }

    // 0x66e594e..0x66e5960: basic block 8
    // 0x66e594e  lea rcx,[rbx+0x10]
    // 0x66e5952  call 0x4DEA990
    // 0x66e5957  mov r14,[rbx+8]
    // 0x66e595b  test r14,r14
    // 0x66e595e  je short 0x66E5920
    // -> if r14 == 0 goto L_0x66e5920
    // -> if r14 != 0 goto L_0x66e5960
    L_0x66e594e:;
    sub_4dea990(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
    r14 = *reinterpret_cast<RefCounted**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x8);
    if (r14 == nullptr) {
        goto L_0x66e5920;
    }

    // 0x66e5960..0x66e5967: basic block 9
    // 0x66e5960  lock dec dword ptr [r14+8]
    // 0x66e5965  jne short 0x66E5920
    // -> if (--r14->strong_refs) != 0 goto L_0x66e5920
    // -> if (--r14->strong_refs) == 0 goto L_0x66e5967
    L_0x66e5960:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->strong_refs)) != 0) {
        goto L_0x66e5920;
    }

    // 0x66e5967..0x66e597d: basic block 10
    // 0x66e5967  mov rax,[r14]
    // 0x66e596a  mov rax,[rax]
    // 0x66e596d  mov rcx,r14
    // 0x66e5970  call qword ptr [0xF99FFA0]
    // 0x66e5976  lock dec dword ptr [r14+0xC]
    // 0x66e597b  jne short 0x66E5920
    // -> if (--r14->weak_refs) != 0 goto L_0x66e5920
    // -> if (--r14->weak_refs) == 0 goto L_0x66e597d
    L_0x66e5967:;
    rax_val = r14->vtable[0];
    reinterpret_cast<void(*)(RefCounted*)>(rax_val)(r14);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r14->weak_refs)) != 0) {
        goto L_0x66e5920;
    }

    // 0x66e597d..0x66e598f: basic block 11
    // 0x66e597d  mov rax,[r14]
    // 0x66e5980  mov rax,[rax+8]
    // 0x66e5984  mov rcx,r14
    // 0x66e5987  call qword ptr [0xF99FFA0]
    // 0x66e598d  jmp short 0x66E5920
    // -> goto L_0x66e5920
    L_0x66e597d:;
    rax_val = r14->vtable[1];
    reinterpret_cast<void(*)(RefCounted*)>(rax_val)(r14);
    goto L_0x66e5920;

    // 0x66e598f..0x66e59b0: basic block 12
    // 0x66e598f  shr r9,3
    // 0x66e5993  inc r9
    // 0x66e5996  mov r10,r9
    // 0x66e5999  and r10,0xFFFFFFFFFFFFFFFC
    // 0x66e599d  lea r8,[rdx+r10*8]
    // 0x66e59a1  movq xmm0,rcx
    // 0x66e59a6  pshufd xmm0,xmm0,0x44
    // 0x66e59ab  xor r11d,r11d
    // 0x66e59ae  xchg ax,ax
    // -> fallthrough to L_0x66e59b0
    L_0x66e598f:;
    n = elem_count;
    n_rounded = n & ~3ull;
    dest = static_cast<std::uint8_t*>(data_begin) + n_rounded * 8;
    // Broadcast low 32 bits of head pointer to all 64-bit lanes (pshufd 0x44 after movq)
    head_lo = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(head));
    fill_pattern = (static_cast<std::uint64_t>(head_lo) << 32) | static_cast<std::uint64_t>(head_lo);
    i = 0;

    // 0x66e59b0..0x66e59c6: basic block 13
    // 0x66e59b0  movdqu [rdx+r11*8],xmm0
    // 0x66e59b6  movdqu [rdx+r11*8+0x10],xmm0
    // 0x66e59bd  add r11,4
    // 0x66e59c1  cmp r10,r11
    // 0x66e59c4  jne short 0x66E59B0
    // -> if n_rounded != i goto L_0x66e59b0
    // -> if n_rounded == i goto L_0x66e59c6
    L_0x66e59b0:;
    for (; i < n_rounded; i += 4) {
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(data_begin) + i * 8 + 0) = fill_pattern;
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(data_begin) + i * 8 + 8) = fill_pattern;
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(data_begin) + i * 8 + 16) = fill_pattern;
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(data_begin) + i * 8 + 24) = fill_pattern;
    }

    // 0x66e59c6..0x66e59cb: basic block 14
    // 0x66e59c6  cmp r9,r10
    // 0x66e59c9  je short 0x66E59DC
    // -> if elem_count == n_rounded goto L_0x66e59dc
    // -> if elem_count != n_rounded goto L_0x66e59cb
    L_0x66e59c6:;
    if (elem_count == n_rounded) {
        goto L_0x66e59dc;
    }

    // 0x66e59cb..0x66e59d0: basic block 15
    // 0x66e59cb  nop [rax+rax]
    // -> fallthrough to L_0x66e59d0
    L_0x66e59cb:;

    // 0x66e59d0..0x66e59dc: basic block 16
    // 0x66e59d0  mov [r8],rcx
    // 0x66e59d3  add r8,8
    // 0x66e59d7  cmp r8,rax
    // 0x66e59da  jne short 0x66E59D0
    // -> if dest != data_end goto L_0x66e59d0
    // -> if dest == data_end goto L_0x66e59dc
    L_0x66e59d0:;
    for (; dest < static_cast<std::uint8_t*>(data_end); dest += 8) {
        *reinterpret_cast<std::uintptr_t*>(dest) = reinterpret_cast<std::uintptr_t>(head);
    }

    // 0x66e59dc..0x66e59e8: basic block 17
    // 0x66e59dc  add rsp,0x20
    // 0x66e59e0  pop rbx
    // 0x66e59e1  pop rdi
    // 0x66e59e2  pop rsi
    // 0x66e59e3  pop r14
    // 0x66e59e5  pop r15
    // 0x66e59e7  ret
    // -> return
    L_0x66e59dc:;
    return self;
}

} // namespace native::helpers
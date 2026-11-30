// LIFT 0x56b68c0 size 0x2e2 1.26.62.01 sub_56b68c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b68c0.h"
#include "client/features/render/native/helpers/sub_5667c80.h"
#include "client/features/render/native/passes/sub_5667e70.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56b68c0, "sub_56b68c0", 0x56b68c0, sub_56b68c0, nullptr);

// Layout assertions for field offsets observed in the disassembly
static_assert(offsetof(sub_56b68c0_rcx, begin) == 0x0, "rcx begin at +0x0");
static_assert(offsetof(sub_56b68c0_rcx, end) == 0x8, "rcx end at +0x8");
static_assert(offsetof(sub_56b68c0_rcx, capacity_end) == 0x10, "rcx capacity_end at +0x10");
static_assert(offsetof(sub_56b68c0_rdx, alloc_hint) == 0x27, "rdx alloc_hint at +0x27");
static_assert(offsetof(sub_56b68c0_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_56b68c0_rax, allocator_fn) == 0x8, "rax allocator_fn at +0x8");
static_assert(offsetof(sub_56b68c0_rsp, fail_slot_arg) == 0x20, "rsp fail_slot_arg at +0x20");
static_assert(offsetof(sub_56b68c0_rsp, frame_base) == 0x70, "rsp frame_base at +0x70");
static_assert(sizeof(Sub5667e70This) == 0x170, "element size is 0x170");

// Verbatim call instructions from the disassembly of [0x56b68c0, 0x56b6ba2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b697f  call qword ptr [0xF99FFA0]
0x56b69b0  call qword ptr [0xF99FFA0]
0x56b69bf  call 0x9BC830
0x56b69f7  call 0x5667C80
0x56b6a2c  call 0x5667C80
0x56b6a7f  call 0x5667C80
0x56b6abc  call 0x5667C80
0x56b6b03  call 0x5667E70
0x56b6b42  call 0xE935700
0x56b6b76  call 0x9BC830
0x56b6b83  call 0x75740
0x56b6b9b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56b68c0, 0x56b6ba2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b68c0(sub_56b68c0_rcx* self, sub_56b68c0_rdx* alloc_param, void* element_src) {
    // All variables declared upfront to avoid "initialization skipped by goto" errors
    void* begin = nullptr;
    std::uint64_t end_offset = 0;
    std::uint64_t capacity_end_offset = 0;
    std::uint64_t size = 0;
    std::uint64_t capacity = 0;
    std::uint64_t new_capacity = 0;
    std::uint64_t half_new_capacity = 0;
    std::uint64_t candidate = 0;
    std::uint64_t limit = 0;
    void* element_src_reg = nullptr;
    sub_56b68c0_rdx* alloc_param_reg = nullptr;
    std::uintptr_t alloc_param_minus_begin = 0;
    std::uint64_t alloc_size = 0;
    void* new_begin = nullptr;
    std::uintptr_t element_dest = 0;
    std::uintptr_t dest_cursor = 0;
    sub_56b68c0_rcx* self_saved = nullptr;
    void* new_begin_saved = nullptr;
    std::uint64_t candidate_saved = 0;
    std::uintptr_t dest_cursor_saved = 0;
    void* old_begin = nullptr;
    void* old_end = nullptr;
    std::uint64_t alloc_size_saved = 0;
    void* new_begin_saved2 = nullptr;
    std::uintptr_t index = 0;
    std::uint64_t capacity_bytes = 0;
    std::uint64_t block_header = 0;
    std::uintptr_t block_base = 0;
    std::uintptr_t free_ptr = 0;
    void* free_result = nullptr;
    // Allocator-related variables (used in blocks 3 and 5)
    void* allocator_ctx = nullptr;
    sub_56b68c0_rax* allocator = nullptr;
    void* (*alloc_fn)(void*, void*) = nullptr;
    void* alloc_result = nullptr;

    // 0x56b68c0..0x56b6948: basic block 0
    // 0x56b68c0  push rbp
    // 0x56b68c1  push r15
    // 0x56b68c3  push r14
    // 0x56b68c5  push r13
    // 0x56b68c7  push r12
    // 0x56b68c9  push rsi
    // 0x56b68ca  push rdi
    // 0x56b68cb  push rbx
    // 0x56b68cc  sub rsp,0x78
    // 0x56b68d0  lea rbp,[rsp+0x70]
    // 0x56b68d5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56b68dd  mov rsi,rcx
    // 0x56b68e0  mov rax,[rcx]                    ; R a0+0x0 (begin)
    // 0x56b68e3  mov r12,[rcx+8]                  ; R a0+0x8 (end)
    // 0x56b68e7  sub r12,rax
    // 0x56b68ea  sar r12,4
    // 0x56b68ee  mov rcx,0xD37A6F4DE9BD37A7
    // 0x56b68f8  imul r12,rcx
    // 0x56b68fc  inc r12
    // 0x56b68ff  mov r9,[rsi+0x10]                ; R a0+0x10 (capacity_end)
    // 0x56b6903  sub r9,rax
    // 0x56b6906  sar r9,4
    // 0x56b690a  imul r9,rcx
    // 0x56b690e  mov r13,r9
    // 0x56b6911  shr r13,1
    // 0x56b6914  mov rcx,0xB21642C8590B21
    // 0x56b691e  mov r10,rcx
    // 0x56b6921  sub r10,r13
    // 0x56b6924  add r13,r9
    // 0x56b6927  cmp r13,r12
    // 0x56b692a  cmovbe r13,r12
    // 0x56b692e  cmp r9,r10
    // 0x56b6931  cmova r13,rcx
    // 0x56b6935  mov rcx,0xB21642C8590B22
    // 0x56b693f  cmp r13,rcx
    // 0x56b6942  jae 0x56B6B83
    // -> if new_capacity >= 0xB21642C8590B22 goto L_0x56b6b83
    // -> if new_capacity < 0xB21642C8590B22 goto L_0x56b6948
    L_0x56b68c0:;
    begin = self->begin;
    end_offset = self->end;
    capacity_end_offset = self->capacity_end;

    // Size in elements (end - begin) / 0x10 (sar 4 = divide by 16)
    size = (end_offset - reinterpret_cast<std::uintptr_t>(begin)) >> 4;
    // Capacity in elements (capacity_end - begin) / 0x10
    capacity = (capacity_end_offset - reinterpret_cast<std::uintptr_t>(begin)) >> 4;

    // Growth policy using magic constant 0xD37A6F4DE9BD37A7 (reciprocal of 0x10 * something)
    constexpr std::uint64_t kGrowthMul = 0xD37A6F4DE9BD37A7ULL;
    size = size * kGrowthMul + 1;  // new_size = size * mul + 1

    new_capacity = capacity * kGrowthMul;
    half_new_capacity = new_capacity >> 1;
    candidate = half_new_capacity + new_capacity;  // 1.5 * new_capacity

    constexpr std::uint64_t kMaxHalf = 0xB21642C8590B21ULL;
    constexpr std::uint64_t kMaxCapacity = 0xB21642C8590B22ULL;

    limit = kMaxHalf - half_new_capacity;
    if (candidate <= size) {
        candidate = size;
    }
    if (new_capacity > limit) {
        candidate = kMaxHalf;
    }
    if (candidate >= kMaxCapacity) {
        goto L_0x56b6b83;
    }

    // 0x56b6948..0x56b6964: basic block 1
    // 0x56b6948  mov r14,r8                      ; element_src
    // 0x56b694b  mov rbx,rdx                      ; alloc_param
    // 0x56b694e  mov rdi,rdx
    // 0x56b6951  sub rdi,rax                      ; rdi = alloc_param - begin
    // 0x56b6954  imul rdx,r13,0x170               ; allocation size = candidate * 0x170
    // 0x56b695b  test r13,r13
    // 0x56b695e  mov [rbp-0x18],rdx               ; save allocation size
    // 0x56b6962  je short 0x56B69C4
    // -> if candidate == 0 goto L_0x56b69c4
    // -> if candidate != 0 goto L_0x56b6964
    L_0x56b6948:;
    element_src_reg = element_src;
    alloc_param_reg = alloc_param;
    alloc_param_minus_begin = reinterpret_cast<std::uintptr_t>(alloc_param_reg) - reinterpret_cast<std::uintptr_t>(begin);
    alloc_size = candidate * 0x170;
    if (candidate == 0) {
        goto L_0x56b69c4;
    }

    // 0x56b6964..0x56b696a: basic block 2
    // 0x56b6964  cmp r13,0xC
    // 0x56b6968  jb short 0x56B69A2
    // -> if candidate < 0xC goto L_0x56b69a2
    // -> if candidate >= 0xC goto L_0x56b696a
    L_0x56b6964:;
    if (candidate < 0xC) {
        goto L_0x56b69a2;
    }

    // 0x56b696a..0x56b698e: basic block 3 (candidate >= 0xC, large allocation path)
    // 0x56b696a  lea r15,[rdx+0x27]               ; r15 = &alloc_param->alloc_hint
    // 0x56b696e  mov rcx,[0x1233E1A8]             ; allocator context global
    // 0x56b6975  mov rax,[rcx]                    ; vtable
    // 0x56b6978  mov rax,[rax+8]                  ; allocator function (vtable slot +8)
    // 0x56b697c  mov rdx,r15                      ; size argument (alloc_hint + alloc_size?)
    // 0x56b697f  call qword ptr [0xF99FFA0]       ; call allocator via thunk (sub_eea6040)
    // 0x56b6985  test rax,rax
    // 0x56b6988  je 0x56B6B70
    // -> if allocation failed (rax==0) goto L_0x56b6b70
    // -> if allocation succeeded goto L_0x56b698e
    L_0x56b696a:;
    // Get allocator context from global data slot
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator = reinterpret_cast<sub_56b68c0_rax*>(allocator_ctx);
    // Allocator function takes (context, size) - size is in rdx which is r15 = &alloc_param->alloc_hint
    alloc_fn = reinterpret_cast<void* (*)(void*, void*)>(allocator->allocator_fn);
    alloc_result = alloc_fn(allocator_ctx, &alloc_param_reg->alloc_hint);
    if (alloc_result == nullptr) {
        goto L_0x56b6b70;
    }
    // 0x56b698e..0x56b69a2: basic block 4
    // 0x56b698e  mov rcx,rax
    // 0x56b6991  add rcx,0x27
    // 0x56b6995  and rcx,0xFFFFFFFFFFFFFFE0   ; align to 32 bytes
    // 0x56b6999  mov [rcx-8],rax              ; store original pointer before aligned block
    // 0x56b699d  mov rax,rcx                  ; rax = aligned pointer
    // 0x56b69a0  jmp short 0x56B69C6
    // -> if jmp goto L_0x56b69c6
    L_0x56b698e:;
    {
        std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(alloc_result) + 0x27) & ~0x1FULL;
        *reinterpret_cast<void**>(aligned - 8) = alloc_result;
        new_begin = reinterpret_cast<void*>(aligned);
        goto L_0x56b69c6;
    }

    // 0x56b69a2..0x56b69bb: basic block 5 (candidate < 0xC, small allocation path)
    // 0x56b69a2  mov rcx,[0x1233E1A8]
    // 0x56b69a9  mov rax,[rcx]
    // 0x56b69ac  mov rax,[rax+8]
    // 0x56b69b0  call qword ptr [0xF99FFA0]
    // 0x56b69b6  test rax,rax
    // 0x56b69b9  jne short 0x56B69C6
    // -> if allocation succeeded goto L_0x56b69c6
    // -> if allocation failed goto L_0x56b69bb
    L_0x56b69a2:;
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator = reinterpret_cast<sub_56b68c0_rax*>(allocator_ctx);
    alloc_fn = reinterpret_cast<void* (*)(void*, void*)>(allocator->allocator_fn);
    alloc_result = alloc_fn(allocator_ctx, &alloc_param_reg->alloc_hint);
    if (alloc_result != nullptr) {
        new_begin = alloc_result;
        goto L_0x56b69c6;
    }
    // 0x56b69bb..0x56b69c4: basic block 6
    // 0x56b69bb  mov rcx,[rbp-0x18]           ; allocation size
    // 0x56b69bf  call 0x9BC830                ; sub_9bc830 (alloc fallback/handler)
    // -> if fallthrough goto L_0x56b69c4
    native::gameData<void(*)(std::uint64_t)>(0x9BC830)(alloc_size);

    // 0x56b69c4..0x56b69c6: basic block 7
    // 0x56b69c4  xor eax,eax                      ; rax = 0 (allocation failed)
    // -> if fallthrough goto L_0x56b69c6
    L_0x56b69c4:;
    new_begin = nullptr;

    // 0x56b69c6..0x56b6a11: basic block 8
    // 0x56b69c6  lea r15,[rax+rdi]                ; r15 = new_begin + (alloc_param - begin)
    // 0x56b69ca  lea rcx,[rax+rdi]                ; rcx = new_begin + (alloc_param - begin)
    // 0x56b69ce  add rcx,0x170                    ; rcx += 0x170 (first element after inserted)
    // 0x56b69d5  mov [rbp-0x48],rsi               ; save self
    // 0x56b69d9  mov [rbp-0x10],rax               ; save new_begin
    // 0x56b69dd  mov [rbp-0x40],rax               ; save new_begin
    // 0x56b69e1  mov [rbp-0x38],r13               ; save candidate (new_capacity)
    // 0x56b69e5  mov [rbp-0x30],rcx               ; save dest_cursor (new_begin + offset + 0x170)
    // 0x56b69e9  mov [rbp-0x20],rcx               ; save dest_cursor copy
    // 0x56b69ed  mov [rbp-0x28],rcx               ; save dest_cursor copy
    // 0x56b69f1  mov rcx,r15                      ; dest = new_begin + offset
    // 0x56b69f4  mov rdx,r14                      ; src = element_src
    // 0x56b69f7  call 0x5667C80                   ; sub_5667c80(dest, src) - copy element
    // 0x56b69fc  nop
    // 0x56b69fd  mov [rbp-0x30],r15               ; update dest_cursor to inserted element
    // 0x56b6a01  mov r14,[rsi]                    ; r14 = old_begin
    // 0x56b6a04  mov rdi,[rsi+8]                  ; rdi = old_end
    // 0x56b6a08  cmp rbx,rdi                      ; cmp alloc_param, old_end
    // 0x56b6a0b  je 0x56B6AA1
    // -> if alloc_param == old_end goto L_0x56b6aa1
    // -> if alloc_param != old_end goto L_0x56b6a11
    L_0x56b69c6:;
    element_dest = reinterpret_cast<std::uintptr_t>(new_begin) + alloc_param_minus_begin;
    dest_cursor = element_dest + 0x170;

    self_saved = self;
    new_begin_saved = new_begin;
    candidate_saved = candidate;
    dest_cursor_saved = dest_cursor;

    // Copy the new element at the insertion point
    sub_5667c80(reinterpret_cast<void*>(element_dest), element_src_reg);
    dest_cursor = element_dest;  // [rbp-0x30] = r15 (points to inserted element)

    old_begin = self->begin;
    old_end = reinterpret_cast<void*>(self->end);

    if (alloc_param_reg == old_end) {
        goto L_0x56b6aa1;
    }

    // 0x56b6a11..0x56b6a1e: basic block 9
    // 0x56b6a11  cmp r14,rbx                      ; cmp old_begin, alloc_param
    // 0x56b6a14  mov r15,[rbp-0x18]               ; r15 = alloc_size
    // 0x56b6a18  mov r13,[rbp-0x10]               ; r13 = new_begin
    // 0x56b6a1c  je short 0x56B6A57
    // -> if old_begin == alloc_param goto L_0x56b6a57
    // -> if old_begin != alloc_param goto L_0x56b6a1e
    L_0x56b6a11:;
    alloc_size_saved = alloc_size;
    new_begin_saved2 = new_begin_saved;
    if (old_begin == alloc_param_reg) {
        goto L_0x56b6a57;
    }

    // 0x56b6a1e..0x56b6a20: basic block 10
    // 0x56b6a1e  xor eax,eax                      ; rax = 0 (index)
    // -> if fallthrough goto L_0x56b6a20
    L_0x56b6a1e:;
    index = 0;

    // 0x56b6a20..0x56b6a53: basic block 11 (loop: copy elements before insertion point)
    // 0x56b6a20  mov [rbp-8],rax                  ; save index
    // 0x56b6a24  lea rdx,[r14+rax]                ; src = old_begin + index
    // 0x56b6a28  lea rcx,[rax+r13]                ; dest = new_begin + index
    // 0x56b6a2c  call 0x5667C80                   ; sub_5667c80(dest, src)
    // 0x56b6a31  nop
    // 0x56b6a32  mov rcx,[rbp-8]                  ; restore index
    // 0x56b6a36  lea rax,[r14+rcx]                ; rax = old_begin + index
    // 0x56b6a3a  add rax,0x170                    ; rax += 0x170 (next element)
    // 0x56b6a40  add rcx,0x170                    ; index += 0x170
    // 0x56b6a47  cmp rax,rbx                      ; cmp old_begin + index, alloc_param
    // 0x56b6a4a  mov r13,[rbp-0x10]               ; reload new_begin
    // 0x56b6a4e  mov rax,rcx                      ; rax = index
    // 0x56b6a51  jne short 0x56B6A20
    // -> if old_begin + index != alloc_param goto L_0x56b6a20
    // -> if old_begin + index == alloc_param goto L_0x56b6a53
    L_0x56b6a20:;
    do {
        void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        void* dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved2) + index);
        sub_5667c80(dest, src);
        index += 0x170;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(alloc_param_reg));

    // 0x56b6a53..0x56b6a57: basic block 12
    // 0x56b6a53  mov rdi,[rsi+8]                  ; rdi = old_end
    // -> if fallthrough goto L_0x56b6a57
    L_0x56b6a53:;
    old_end = reinterpret_cast<void*>(self_saved->end);

    // 0x56b6a57..0x56b6a64: basic block 13
    // 0x56b6a57  mov [rbp-0x30],r13               ; dest_cursor = new_begin
    // 0x56b6a5b  cmp rbx,rdi                      ; cmp alloc_param, old_end
    // 0x56b6a5e  je 0x56B6AE3
    // -> if alloc_param == old_end goto L_0x56b6ae3
    // -> if alloc_param != old_end goto L_0x56b6a64
    L_0x56b6a57:;
    dest_cursor = reinterpret_cast<std::uintptr_t>(new_begin_saved2);
    if (alloc_param_reg == old_end) {
        goto L_0x56b6ae3;
    }

    // 0x56b6a64..0x56b6a70: basic block 14
    // 0x56b6a64  xor ecx,ecx                      ; rcx = 0 (index)
    // 0x56b6a66  nop [rax+rax]
    // -> if fallthrough goto L_0x56b6a70
    L_0x56b6a64:;
    index = 0;

    // 0x56b6a70..0x56b6a9f: basic block 15 (loop: copy elements from alloc_param to old_end)
    // 0x56b6a70  mov [rbp-8],rcx                  ; save index
    // 0x56b6a74  lea rdx,[rbx+rcx]                ; src = alloc_param + index
    // 0x56b6a78  mov rax,[rbp-0x20]               ; rax = dest_cursor_saved (base)
    // 0x56b6a7c  add rcx,rax                      ; dest = dest_cursor_base + index
    // 0x56b6a7f  call 0x5667C80                   ; sub_5667c80(dest, src)
    // 0x56b6a84  nop
    // 0x56b6a85  mov rcx,[rbp-8]                  ; restore index
    // 0x56b6a89  lea rax,[rbx+rcx]                ; rax = alloc_param + index
    // 0x56b6a8d  add rax,0x170                    ; rax += 0x170
    // 0x56b6a93  add rcx,0x170                    ; index += 0x170
    // 0x56b6a9a  cmp rax,rdi                      ; cmp alloc_param + index, old_end
    // 0x56b6a9d  jne short 0x56B6A70
    // -> if alloc_param + index != old_end goto L_0x56b6a70
    // -> if alloc_param + index == old_end goto L_0x56b6a9f
    L_0x56b6a70:;
    do {
        void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(alloc_param_reg) + index);
        void* dest = reinterpret_cast<void*>(dest_cursor_saved + index);
        sub_5667c80(dest, src);
        index += 0x170;
    } while (reinterpret_cast<std::uintptr_t>(alloc_param_reg) + index != reinterpret_cast<std::uintptr_t>(old_end));

    // 0x56b6a9f..0x56b6aa1: basic block 16
    // 0x56b6a9f  jmp short 0x56B6AE3
    // -> if jmp goto L_0x56b6ae3
    L_0x56b6a9f:;
    goto L_0x56b6ae3;

    // 0x56b6aa1..0x56b6aae: basic block 17 (alloc_param == old_end path)
    // 0x56b6aa1  cmp r14,rbx                      ; cmp old_begin, alloc_param
    // 0x56b6aa4  mov r15,[rbp-0x18]               ; r15 = alloc_size
    // 0x56b6aa8  mov r13,[rbp-0x10]               ; r13 = new_begin
    // 0x56b6aac  je short 0x56B6AE6
    // -> if old_begin == alloc_param goto L_0x56b6ae6
    // -> if old_begin != alloc_param goto L_0x56b6aae
    L_0x56b6aa1:;
    alloc_size_saved = alloc_size;
    new_begin_saved2 = new_begin_saved;
    if (old_begin == alloc_param_reg) {
        goto L_0x56b6ae6;
    }

    // 0x56b6aae..0x56b6ab0: basic block 18
    // 0x56b6aae  xor eax,eax                      ; rax = 0
    // -> if fallthrough goto L_0x56b6ab0
    L_0x56b6aae:;
    index = 0;

    // 0x56b6ab0..0x56b6ae3: basic block 19 (loop: copy all old elements when inserting at end)
    // 0x56b6ab0  mov [rbp-8],rax                  ; save index
    // 0x56b6ab4  lea rdx,[r14+rax]                ; src = old_begin + index
    // 0x56b6ab8  lea rcx,[rax+r13]                ; dest = new_begin + index
    // 0x56b6abc  call 0x5667C80                   ; sub_5667c80(dest, src)
    // 0x56b6ac1  nop
    // 0x56b6ac2  mov rcx,[rbp-8]                  ; restore index
    // 0x56b6ac6  lea rax,[r14+rcx]                ; rax = old_begin + index
    // 0x56b6aca  add rax,0x170                    ; rax += 0x170
    // 0x56b6ad0  add rcx,0x170                    ; index += 0x170
    // 0x56b6ad7  cmp rax,rbx                      ; cmp old_begin + index, alloc_param
    // 0x56b6ada  mov r13,[rbp-0x10]               ; reload new_begin
    // 0x56b6ade  mov rax,rcx                      ; rax = index
    // 0x56b6ae1  jne short 0x56B6AB0
    // -> if old_begin + index != alloc_param goto L_0x56b6ab0
    // -> if old_begin + index == alloc_param goto L_0x56b6ae3
    L_0x56b6ab0:;
    do {
        void* src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        void* dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin_saved2) + index);
        sub_5667c80(dest, src);
        index += 0x170;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(alloc_param_reg));

    // 0x56b6ae3..0x56b6ae6: basic block 20
    // 0x56b6ae3  mov r14,[rsi]                    ; r14 = old_begin
    // -> if fallthrough goto L_0x56b6ae6
    L_0x56b6ae3:;
    old_begin = self_saved->begin;

    // 0x56b6ae6..0x56b6af3: basic block 21
    // 0x56b6ae6  mov qword ptr [rbp-0x40],0       ; clear saved new_begin (not used further)
    // 0x56b6aee  test r14,r14                     ; test old_begin
    // 0x56b6af1  je short 0x56B6B47
    // -> if old_begin == 0 goto L_0x56b6b47
    // -> if old_begin != 0 goto L_0x56b6af3
    L_0x56b6ae6:;
    if (old_begin == nullptr) {
        goto L_0x56b6b47;
    }

    // 0x56b6af3..0x56b6afc: basic block 22
    // 0x56b6af3  mov rdi,[rsi+8]                  ; rdi = old_end
    // 0x56b6af7  cmp r14,rdi                      ; cmp old_begin, old_end
    // 0x56b6afa  je short 0x56B6B17
    // -> if old_begin == old_end goto L_0x56b6b17
    // -> if old_begin != old_end goto L_0x56b6afc
    L_0x56b6af3:;
    old_end = reinterpret_cast<void*>(self_saved->end);
    if (old_begin == old_end) {
        goto L_0x56b6b17;
    }

    // 0x56b6afc..0x56b6b00: basic block 23
    // 0x56b6afc  nop [rax]                        ; alignment
    // -> if fallthrough goto L_0x56b6b00
    L_0x56b6afc:;

    // 0x56b6b00..0x56b6b14: basic block 24 (loop: destroy old elements)
    // 0x56b6b00  mov rcx,r14                      ; rcx = current element
    // 0x56b6b03  call 0x5667E70                   ; sub_5667e70(rcx) - destroy element
    // 0x56b6b08  add r14,0x170                    ; next element
    // 0x56b6b0f  cmp r14,rdi                      ; cmp current, old_end
    // 0x56b6b12  jne short 0x56B6B00
    // -> if current != old_end goto L_0x56b6b00
    // -> if current == old_end goto L_0x56b6b14
    L_0x56b6b00:;
    do {
        sub_5667e70(old_begin);
        old_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + 0x170);
    } while (old_begin != old_end);

    // 0x56b6b14..0x56b6b17: basic block 25
    // 0x56b6b14  mov r14,[rsi]                    ; r14 = old_begin
    // -> if fallthrough goto L_0x56b6b17
    L_0x56b6b14:;
    old_begin = self_saved->begin;

    // 0x56b6b17..0x56b6b27: basic block 26
    // 0x56b6b17  mov rdx,[rsi+0x10]               ; rdx = capacity_end
    // 0x56b6b1b  sub rdx,r14                      ; rdx = capacity_end - old_begin (capacity in bytes)
    // 0x56b6b1e  cmp rdx,0x1000
    // 0x56b6b25  jb short 0x56B6B3F
    // -> if capacity < 0x1000 goto L_0x56b6b3f
    // -> if capacity >= 0x1000 goto L_0x56b6b27
    L_0x56b6b17:;
    capacity_bytes = self_saved->capacity_end - reinterpret_cast<std::uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) {
        goto L_0x56b6b3f;
    }

    // 0x56b6b27..0x56b6b38: basic block 27 (large capacity: free excess)
    // 0x56b6b27  mov rax,[r14-8]                  ; rax = block header (size) at old_begin - 8
    // 0x56b6b2b  add r14,0xFFFFFFFFFFFFFFF8       ; r14 = old_begin - 8
    // 0x56b6b2f  sub r14,rax                      ; r14 = old_begin - 8 - block_size
    // 0x56b6b32  cmp r14,0x20
    // 0x56b6b36  jae short 0x56B6B88
    // -> if r14 >= 0x20 goto L_0x56b6b88 (corruption detection)
    // -> if r14 < 0x20 goto L_0x56b6b38
    L_0x56b6b27:;
    block_header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
    block_base = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - block_header;
    if (block_base >= 0x20) {
        goto L_0x56b6b88;
    }

    // 0x56b6b38..0x56b6b3f: basic block 28
    // 0x56b6b38  add rdx,0x27                     ; rdx = capacity_bytes + 0x27
    // 0x56b6b3c  mov r14,rax                      ; r14 = block_header
    // -> if fallthrough goto L_0x56b6b3f
    L_0x56b6b38:;
    capacity_bytes += 0x27;
    free_ptr = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - block_header;

    // 0x56b6b3f..0x56b6b47: basic block 29
    // 0x56b6b3f  mov rcx,r14                      ; rcx = block_base (or adjusted)
    // 0x56b6b42  call 0xE935700                   ; sub_e935700(rcx) - free block
    // -> if fallthrough goto L_0x56b6b47
    L_0x56b6b3f:;
    free_result = sub_e935700(reinterpret_cast<void*>(free_ptr));

    // 0x56b6b47..0x56b6b70: basic block 30 (epilogue: update builder state)
    // 0x56b6b47  mov [rsi],r13                    ; self->begin = new_begin
    // 0x56b6b4a  imul rax,r12,0x170               ; rax = size * 0x170
    // 0x56b6b51  add rax,r13                      ; rax = new_begin + size * 0x170
    // 0x56b6b54  mov [rsi+8],rax                  ; self->end = new_begin + size * 0x170
    // 0x56b6b58  add r15,r13                      ; r15 = new_begin + alloc_size
    // 0x56b6b5b  mov [rsi+0x10],r15               ; self->capacity_end = new_begin + alloc_size
    // 0x56b6b5f  add rsp,0x78
    // 0x56b6b63  pop rbx
    // 0x56b6b64  pop rdi
    // 0x56b6b65  pop rsi
    // 0x56b6b66  pop r12
    // 0x56b6b68  pop r13
    // 0x56b6b6a  pop r14
    // 0x56b6b6c  pop r15
    // 0x56b6b6e  pop rbp
    // 0x56b6b6f  ret
    // -> (fall-through / ret / end)
    L_0x56b6b47:;
    self->begin = new_begin_saved;
    self->end = reinterpret_cast<std::uintptr_t>(new_begin_saved) + size * 0x170;
    self->capacity_end = reinterpret_cast<std::uintptr_t>(new_begin_saved) + alloc_size_saved;
    return free_result;

    // 0x56b6b70..0x56b6b83: basic block 31 (allocation failure retry for large alloc)
    // 0x56b6b70  mov rcx,r15                      ; rcx = alloc_hint address
    // 0x56b6b73  mov r15,rax                      ; r15 = failed allocation result (0)
    // 0x56b6b76  call 0x9BC830                    ; sub_9bc830(alloc_size)
    // 0x56b6b7b  mov rax,r15                      ; rax = 0
    // 0x56b6b7e  jmp 0x56B698E                    ; retry allocation
    // -> if jmp goto L_0x56b698e
    L_0x56b6b70:;
    native::gameData<void(*)(std::uint64_t)>(0x9BC830)(alloc_size);
    new_begin = nullptr;
    goto L_0x56b698e;

    // 0x56b6b83..0x56b6b88: basic block 32 (capacity overflow)
    // 0x56b6b83  call 0x75740                     ; sub_75740 (std::length_error / bad_alloc)
    // -> if fallthrough goto L_0x56b6b88
    L_0x56b6b83:;
    native::gameData<void(*)()>(0x75740)();

    // 0x56b6b88..0x56b6ba2: basic block 33 (corruption / fail handler)
    // 0x56b6b88  mov qword ptr [rsp+0x20],0
    // 0x56b6b91  xor ecx,ecx
    // 0x56b6b93  xor edx,edx
    // 0x56b6b95  xor r8d,r8d
    // 0x56b6b98  xor r9d,r9d
    // 0x56b6b9b  call qword ptr [0xF9A8C78]       ; fail handler (4 zero args)
    // 0x56b6ba1  int3
    // -> (noreturn)
    L_0x56b6b88:;
    using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
    fail(0, 0, 0, 0);
    __assume(0);
}

} // namespace native::helpers
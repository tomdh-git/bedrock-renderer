// LIFT 0x67e5d10 size 0x1c8 1.26.62.01 sub_67e5d10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e5d10.h"


namespace native::helpers {

LIFT_FN(sub_67e5d10, "sub_67e5d10", 0x67e5d10, sub_67e5d10, nullptr);

// Verbatim call instructions from the disassembly of [0x67e5d10, 0x67e5ed8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e5d50  call qword ptr [0xF99FFA0]
0x67e5d66  call qword ptr [0xF99FFA0]
0x67e5db7  call qword ptr [0xF99FFA0]
0x67e5dcd  call qword ptr [0xF99FFA0]
0x67e5e2b  call 0xE935700
0x67e5e80  call qword ptr [0xF99FFA0]
0x67e5eaa  call qword ptr [0xF99FFA0]
0x67e5ed1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e5d10, 0x67e5ed8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using VTableReleaseFn = void(__fastcall*)(void*);
using SubE935700Fn = void(__fastcall*)(std::uintptr_t, std::uintptr_t, void*, void*);
using ErrorFn = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

uintptr_t sub_67e5d10(void* self) {
    auto* ctx = reinterpret_cast<sub_67e5d10_rcx*>(self);

    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    void* refcounted_obj = nullptr;
    std::uintptr_t group_begin = 0;
    auto* range_begin_ptr = &ctx->group_items_begin;
    std::uintptr_t group_end = 0;
    sub_67e5d10_rbx* item = nullptr;
    sub_67e5d10_rdi* buffer_state = nullptr;
    std::uintptr_t buffer_ptr = 0;
    std::uintptr_t buffer_end = 0;
    std::uintptr_t buffer_size = 0;
    std::uintptr_t alloc_hdr = 0;
    std::uintptr_t adjusted_ptr = 0;
    std::uintptr_t diff = 0;
    SubE935700Fn sub_e935700 = nullptr;
    std::uintptr_t items_array = 0;
    std::uint32_t items_count = 0;
    std::uintptr_t total_bytes = 0;
    std::uintptr_t offset = 0;
    std::uintptr_t self_plus_10 = 0;
    void* global_obj = nullptr;
    ErrorFn error_fn = nullptr;

    // 0x67e5d10..0x67e5d35: basic block 0
    // 0x67e5d10  push rbp
    // 0x67e5d11  push r15
    // 0x67e5d13  push r14
    // 0x67e5d15  push rsi
    // 0x67e5d16  push rdi
    // 0x67e5d17  push rbx
    // 0x67e5d18  sub rsp,0x38
    // 0x67e5d1c  lea rbp,[rsp+0x30]
    // 0x67e5d21  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67e5d29  mov rsi,rcx
    // 0x67e5d2c  cmp byte ptr [rcx+0x1B0],3
    // 0x67e5d33  jne short 0x67E5D6C
    // -> if *u8(a0+0x1B0) != 0x3 goto L_0x67e5d6c
    // -> if *u8(a0+0x1B0) == 0x3 goto L_0x67e5d35
    L_0x67e5d10:;
    if (ctx->flag_1b0 != 3) {
        goto L_0x67e5d6c;
    }

    // 0x67e5d35..0x67e5d41: basic block 1
    // 0x67e5d35  mov rdi,[rsi+0x1A8]
    // 0x67e5d3c  test rdi,rdi
    // 0x67e5d3f  je short 0x67E5D6C
    // -> if *(a0+0x1A8) == 0 goto L_0x67e5d6c
    // -> if *(a0+0x1A8) != 0 goto L_0x67e5d41
    L_0x67e5d35:;
    refcounted_obj = ctx->refcounted_obj;
    if (refcounted_obj == nullptr) {
        goto L_0x67e5d6c;
    }

    // 0x67e5d41..0x67e5d47: basic block 2
    // 0x67e5d41  lock dec dword ptr [rdi+8]
    // 0x67e5d45  jne short 0x67E5D6C
    // -> if (Dec *u32(*(a0+0x1A8)+0x8), ?) != 0 goto L_0x67e5d6c
    // -> if (Dec *u32(*(a0+0x1A8)+0x8), ?) == 0 goto L_0x67e5d47
    L_0x67e5d41:;
    {
        auto* obj_hdr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(refcounted_obj) + 0x8);
        if (_InterlockedDecrement(obj_hdr) != 0) {
            goto L_0x67e5d6c;
        }
    }

    // 0x67e5d47..0x67e5d5c: basic block 3
    // 0x67e5d47  mov rax,[rdi]
    // 0x67e5d4a  mov rax,[rax]
    // 0x67e5d4d  mov rcx,rdi
    // 0x67e5d50  call qword ptr [0xF99FFA0]
    // 0x67e5d56  lock dec dword ptr [rdi+0xC]
    // 0x67e5d5a  jne short 0x67E5D6C
    // -> if (Dec *u32(*(a0+0x1A8)+0xC), ?) != 0 goto L_0x67e5d6c
    // -> if (Dec *u32(*(a0+0x1A8)+0xC), ?) == 0 goto L_0x67e5d5c
    L_0x67e5d47:;
    {
        auto** vtable = *reinterpret_cast<void***>(refcounted_obj);
        auto fn = reinterpret_cast<VTableReleaseFn>(vtable[0]);
        fn(refcounted_obj);
    }
    {
        auto* obj_hdr2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(refcounted_obj) + 0xC);
        if (_InterlockedDecrement(obj_hdr2) != 0) {
            goto L_0x67e5d6c;
        }
    }

    // 0x67e5d5c..0x67e5d6c: basic block 4
    // 0x67e5d5c  mov rax,[rdi]
    // 0x67e5d5f  mov rax,[rax+8]
    // 0x67e5d63  mov rcx,rdi
    // 0x67e5d66  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67e5d6c
    L_0x67e5d5c:;
    {
        auto** vtable = *reinterpret_cast<void***>(refcounted_obj);
        auto fn = reinterpret_cast<VTableReleaseFn>(vtable[1]);
        fn(refcounted_obj);
    }

    // 0x67e5d6c..0x67e5d78: basic block 5
    // 0x67e5d6c  mov rbx,[rsi+0x180]
    // 0x67e5d73  test rbx,rbx
    // 0x67e5d76  je short 0x67E5DE4
    // -> if *(a0+0x180) == 0 goto L_0x67e5de4
    // -> if *(a0+0x180) != 0 goto L_0x67e5d78
    L_0x67e5d6c:;
    group_begin = reinterpret_cast<std::uintptr_t>(ctx->group_items_begin);
    if (group_begin == 0) {
        goto L_0x67e5de4;
    }

    // 0x67e5d78..0x67e5d88: basic block 6
    // 0x67e5d78  lea r14,[rsi+0x180]
    // 0x67e5d7f  mov r15,[rsi+0x188]
    // 0x67e5d86  jmp short 0x67E5D94
    // -> if jmp goto L_0x67e5d94
    L_0x67e5d78:;
    range_begin_ptr = &ctx->group_items_begin;
    group_end = ctx->group_items_end;
    goto L_0x67e5d94;

    // 0x67e5d88..0x67e5d90: basic block 7
    // 0x67e5d88  nop [rax+rax]
    // -> if fallthrough goto L_0x67e5d90
    L_0x67e5d88:;
    // fallthrough

    // 0x67e5d90..0x67e5d94: basic block 8
    // 0x67e5d90  add rbx,0x28
    // -> if fallthrough goto L_0x67e5d94
    L_0x67e5d90:;
    group_begin += 0x28;

    // 0x67e5d94..0x67e5d99: basic block 9
    // 0x67e5d94  cmp rbx,r15
    // 0x67e5d97  je short 0x67E5DD5
    // -> if ? == *(a0+0x188) goto L_0x67e5dd5
    // -> if ? != *(a0+0x188) goto L_0x67e5d99
    L_0x67e5d94:;
    if (group_begin == group_end) {
        goto L_0x67e5dd5;
    }

    // 0x67e5d99..0x67e5d9f: basic block 10
    // 0x67e5d99  cmp byte ptr [rbx+0x18],2
    // 0x67e5d9d  jne short 0x67E5D90
    // -> if ? != 0x2 goto L_0x67e5d90
    // -> if ? == 0x2 goto L_0x67e5d9f
    L_0x67e5d99:;
    item = reinterpret_cast<sub_67e5d10_rbx*>(group_begin);
    if (item->item_type != 2) {
        goto L_0x67e5d90;
    }

    // 0x67e5d9f..0x67e5da8: basic block 11
    // 0x67e5d9f  mov rdi,[rbx+8]
    // 0x67e5da3  test rdi,rdi
    // 0x67e5da6  je short 0x67E5D90
    // -> if ? == 0 goto L_0x67e5d90
    // -> if ? != 0 goto L_0x67e5da8
    L_0x67e5d9f:;
    refcounted_obj = item->refcounted_obj;
    if (refcounted_obj == nullptr) {
        goto L_0x67e5d90;
    }

    // 0x67e5da8..0x67e5dae: basic block 12
    // 0x67e5da8  lock dec dword ptr [rdi+8]
    // 0x67e5dac  jne short 0x67E5D90
    // -> if (Dec ?, ?) != 0 goto L_0x67e5d90
    // -> if (Dec ?, ?) == 0 goto L_0x67e5dae
    L_0x67e5da8:;
    {
        auto* obj_hdr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(refcounted_obj) + 0x8);
        if (_InterlockedDecrement(obj_hdr) != 0) {
            goto L_0x67e5d90;
        }
    }

    // 0x67e5dae..0x67e5dc3: basic block 13
    // 0x67e5dae  mov rax,[rdi]
    // 0x67e5db1  mov rax,[rax]
    // 0x67e5db4  mov rcx,rdi
    // 0x67e5db7  call qword ptr [0xF99FFA0]
    // 0x67e5dbd  lock dec dword ptr [rdi+0xC]
    // 0x67e5dc1  jne short 0x67E5D90
    // -> if (Dec ?, ?) != 0 goto L_0x67e5d90
    // -> if (Dec ?, ?) == 0 goto L_0x67e5dc3
    L_0x67e5dae:;
    {
        auto** vtable = *reinterpret_cast<void***>(refcounted_obj);
        auto fn = reinterpret_cast<VTableReleaseFn>(vtable[0]);
        fn(refcounted_obj);
    }
    {
        auto* obj_hdr2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(refcounted_obj) + 0xC);
        if (_InterlockedDecrement(obj_hdr2) != 0) {
            goto L_0x67e5d90;
        }
    }

    // 0x67e5dc3..0x67e5dd5: basic block 14
    // 0x67e5dc3  mov rax,[rdi]
    // 0x67e5dc6  mov rax,[rax+8]
    // 0x67e5dca  mov rcx,rdi
    // 0x67e5dcd  call qword ptr [0xF99FFA0]
    // 0x67e5dd3  jmp short 0x67E5D90
    // -> if jmp goto L_0x67e5d90
    L_0x67e5dc3:;
    {
        auto** vtable = *reinterpret_cast<void***>(refcounted_obj);
        auto fn = reinterpret_cast<VTableReleaseFn>(vtable[1]);
        fn(refcounted_obj);
    }
    goto L_0x67e5d90;

    // 0x67e5dd5..0x67e5de4: basic block 15
    // 0x67e5dd5  xorps xmm0,xmm0
    // 0x67e5dd8  movups [r14],xmm0
    // 0x67e5ddc  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67e5de4
    L_0x67e5dd5:;
    {
        auto* range_state = reinterpret_cast<sub_67e5d10_r14*>(range_begin_ptr);
        range_state->cleared_qwords[0] = 0;
        range_state->cleared_qwords[1] = 0;
        range_state->cleared_qword_10 = 0;
    }

    // 0x67e5de4..0x67e5ded: basic block 16
    // 0x67e5de4  cmp byte ptr [rsi+0x168],1
    // 0x67e5deb  jne short 0x67E5E3E
    // -> if *u8(a0+0x168) != 0x1 goto L_0x67e5e3e
    // -> if *u8(a0+0x168) == 0x1 goto L_0x67e5ded
    L_0x67e5de4:;
    if (ctx->flag_168 != 1) {
        goto L_0x67e5e3e;
    }

    // 0x67e5ded..0x67e5dfc: basic block 17
    // 0x67e5ded  lea rdi,[rsi+0x128]
    // 0x67e5df4  mov rcx,[rdi]
    // 0x67e5df7  test rcx,rcx
    // 0x67e5dfa  je short 0x67E5E3E
    // -> if *(a0+0x128) == 0 goto L_0x67e5e3e
    // -> if *(a0+0x128) != 0 goto L_0x67e5dfc
    L_0x67e5ded:;
    buffer_state = reinterpret_cast<sub_67e5d10_rdi*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x128);
    buffer_ptr = reinterpret_cast<std::uintptr_t>(buffer_state->vtable_ptrs[0]);
    if (buffer_ptr == 0) {
        goto L_0x67e5e3e;
    }

    // 0x67e5dfc..0x67e5e0f: basic block 18
    // 0x67e5dfc  mov rdx,[rsi+0x138]
    // 0x67e5e03  sub rdx,rcx
    // 0x67e5e06  cmp rdx,0x1000
    // 0x67e5e0d  jb short 0x67E5E2B
    // -> if (*(a0+0x138) - *(a0+0x128)) <u 0x1000 goto L_0x67e5e2b
    // -> if (*(a0+0x138) - *(a0+0x128)) >=u 0x1000 goto L_0x67e5e0f
    L_0x67e5dfc:;
    buffer_end = ctx->items_end_ptr;
    buffer_size = buffer_end - buffer_ptr;
    if (buffer_size < 0x1000) {
        goto L_0x67e5e2b;
    }

    // 0x67e5e0f..0x67e5e24: basic block 19
    // 0x67e5e0f  mov rax,[rcx-8]
    // 0x67e5e13  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e5e17  sub rcx,rax
    // 0x67e5e1a  cmp rcx,0x20
    // 0x67e5e1e  jae 0x67E5EBE
    // -> if (*(a0+0x128)-0x8 - *(*(a0+0x128)-0x8)) >=u 0x20 goto L_0x67e5ebe
    // -> if (*(a0+0x128)-0x8 - *(*(a0+0x128)-0x8)) <u 0x20 goto L_0x67e5e24
    L_0x67e5e0f:;
    alloc_hdr = *reinterpret_cast<std::uintptr_t*>(buffer_ptr - 8);
    adjusted_ptr = buffer_ptr - 8;
    diff = adjusted_ptr - alloc_hdr;
    if (diff >= 0x20) {
        goto L_0x67e5ebe;
    }

    // 0x67e5e24..0x67e5e2b: basic block 20
    // 0x67e5e24  or rdx,0x27
    // 0x67e5e28  mov rcx,rax
    // -> if fallthrough goto L_0x67e5e2b
    L_0x67e5e24:;
    buffer_size |= 0x27;
    // rcx = alloc_hdr (passed as first arg to sub_e935700)

    // 0x67e5e2b..0x67e5e3e: basic block 21
    // 0x67e5e2b  call 0xE935700
    // 0x67e5e30  xorps xmm0,xmm0
    // 0x67e5e33  movups [rdi],xmm0
    // 0x67e5e36  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67e5e3e
    L_0x67e5e2b:;
    sub_e935700 = reinterpret_cast<SubE935700Fn>(native::imageBase() + 0xE935700);
    sub_e935700(alloc_hdr, buffer_size, nullptr, nullptr);

    buffer_state->vtable_ptrs[0] = nullptr;
    buffer_state->vtable_ptrs[1] = nullptr;
    buffer_state->cleared_qword_10 = 0;

    // 0x67e5e3e..0x67e5e49: basic block 22
    // 0x67e5e3e  mov rdi,[rsi]
    // 0x67e5e41  mov ebx,[rsi+8]
    // 0x67e5e44  test rbx,rbx
    // 0x67e5e47  je short 0x67E5E8B
    // -> if *u32(a0+0x8) == 0 goto L_0x67e5e8b
    // -> if *u32(a0+0x8) != 0 goto L_0x67e5e49
    L_0x67e5e3e:;
    items_array = ctx->items_ptr;
    items_count = ctx->items_count;
    if (items_count == 0) {
        goto L_0x67e5e8b;
    }

    // 0x67e5e49..0x67e5e52: basic block 23
    // 0x67e5e49  shl rbx,5
    // 0x67e5e4d  xor r14d,r14d
    // 0x67e5e50  jmp short 0x67E5E69
    // -> if jmp goto L_0x67e5e69
    L_0x67e5e49:;
    total_bytes = static_cast<std::uintptr_t>(items_count) << 5;
    offset = 0;
    goto L_0x67e5e69;

    // 0x67e5e52..0x67e5e60: basic block 24
    // 0x67e5e52  nop [rax+rax]
    // -> if fallthrough goto L_0x67e5e60
    L_0x67e5e52:;
    // fallthrough

    // 0x67e5e60..0x67e5e69: basic block 25
    // 0x67e5e60  add r14,0x20
    // 0x67e5e64  cmp rbx,r14
    // 0x67e5e67  je short 0x67E5E88
    // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x67e5e88
    // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x67e5e69
    L_0x67e5e60:;
    offset += 0x20;
    if (total_bytes == offset) {
        goto L_0x67e5e88;
    }

    // 0x67e5e69..0x67e5e73: basic block 26
    // 0x67e5e69  mov rcx,[rdi+r14+8]
    // 0x67e5e6e  test rcx,rcx
    // 0x67e5e71  je short 0x67E5E60
    // -> if ? == 0 goto L_0x67e5e60
    // -> if ? != 0 goto L_0x67e5e73
    L_0x67e5e69:;
    refcounted_obj = *reinterpret_cast<void**>(items_array + offset + 8);
    if (refcounted_obj == nullptr) {
        goto L_0x67e5e60;
    }

    // 0x67e5e73..0x67e5e79: basic block 27
    // 0x67e5e73  lock dec dword ptr [rcx+0xC]
    // 0x67e5e77  jne short 0x67E5E60
    // -> if (Dec ?, ?) != 0 goto L_0x67e5e60
    // -> if (Dec ?, ?) == 0 goto L_0x67e5e79
    L_0x67e5e73:;
    {
        auto* obj_hdr2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(refcounted_obj) + 0xC);
        if (_InterlockedDecrement(obj_hdr2) != 0) {
            goto L_0x67e5e60;
        }
    }

    // 0x67e5e79..0x67e5e88: basic block 28
    // 0x67e5e79  mov rax,[rcx]
    // 0x67e5e7c  mov rax,[rax+8]
    // 0x67e5e80  call qword ptr [0xF99FFA0]
    // 0x67e5e86  jmp short 0x67E5E60
    // -> if jmp goto L_0x67e5e60
    L_0x67e5e79:;
    {
        auto** vtable = *reinterpret_cast<void***>(refcounted_obj);
        auto fn = reinterpret_cast<VTableReleaseFn>(vtable[1]);
        fn(refcounted_obj);
    }
    goto L_0x67e5e60;

    // 0x67e5e88..0x67e5e8b: basic block 29
    // 0x67e5e88  mov rdi,[rsi]
    // -> if fallthrough goto L_0x67e5e8b
    L_0x67e5e88:;
    items_array = ctx->items_ptr;

    // 0x67e5e8b..0x67e5e94: basic block 30
    // 0x67e5e8b  add rsi,0x10
    // 0x67e5e8f  cmp rsi,rdi
    // 0x67e5e92  je short 0x67E5EB1
    // -> if a0+0x10 == *(a0) goto L_0x67e5eb1
    // -> if a0+0x10 != *(a0) goto L_0x67e5e94
    L_0x67e5e8b:;
    self_plus_10 = reinterpret_cast<std::uintptr_t>(ctx) + 0x10;
    if (self_plus_10 == items_array) {
        goto L_0x67e5eb1;
    }

    // 0x67e5e94..0x67e5ea0: basic block 31
    // 0x67e5e94  mov rcx,[0x1233E1A8]
    // 0x67e5e9b  test rdi,rdi
    // 0x67e5e9e  je short 0x67E5EB1
    // -> if *(a0) == 0 goto L_0x67e5eb1
    // -> if *(a0) != 0 goto L_0x67e5ea0
    L_0x67e5e94:;
    global_obj = native::gameData<void*>(0x1233E1A8);
    if (items_array == 0) {
        goto L_0x67e5eb1;
    }

    // 0x67e5ea0..0x67e5eb1: basic block 32
    // 0x67e5ea0  mov rax,[rcx]
    // 0x67e5ea3  mov rax,[rax+0x10]
    // 0x67e5ea7  mov rdx,rdi
    // 0x67e5eaa  call qword ptr [0xF99FFA0]
    // 0x67e5eb0  nop
    // -> if fallthrough goto L_0x67e5eb1
    L_0x67e5ea0:;
    {
        auto** vtable = *reinterpret_cast<void***>(global_obj);
        auto fn = reinterpret_cast<void(__fastcall*)(void*, std::uintptr_t)>(vtable[2]);
        fn(global_obj, items_array);
    }

    // 0x67e5eb1..0x67e5ebe: basic block 33
    // 0x67e5eb1  add rsp,0x38
    // 0x67e5eb5  pop rbx
    // 0x67e5eb6  pop rdi
    // 0x67e5eb7  pop rsi
    // 0x67e5eb8  pop r14
    // 0x67e5eba  pop r15
    // 0x67e5ebc  pop rbp
    // 0x67e5ebd  ret
    // -> (fall-through / ret / end)
    L_0x67e5eb1:;
    return 0;

    // 0x67e5ebe..0x67e5ed8: basic block 34
    // 0x67e5ebe  mov qword ptr [rsp+0x20],0
    // 0x67e5ec7  xor ecx,ecx
    // 0x67e5ec9  xor edx,edx
    // 0x67e5ecb  xor r8d,r8d
    // 0x67e5ece  xor r9d,r9d
    // 0x67e5ed1  call qword ptr [0xF9A8C78]
    // 0x67e5ed7  int3
    // -> (fall-through / ret / end)
    L_0x67e5ebe:;
    error_fn = native::gameData<ErrorFn>(0xF9A8C78);
    error_fn(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers
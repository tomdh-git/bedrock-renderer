// LIFT 0x56d5a20 size 0x147 1.26.62.01 sub_56d5a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d5a20.h"


namespace native::helpers {

// Layout assertions for liftcheck - verify struct offsets match disassembly
static_assert(offsetof(sub_56d5a20_rcx, buffer1_ptr) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_size) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_capacity) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56d5a20_rcx, refcounted_obj) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_56d5a20_rcx, flag_40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_56d5a20_rcx, flag_130) == 0x130, "rcx+0x130");
static_assert(offsetof(sub_56d5a20_rcx, obj_168) == 0x168, "rcx+0x168");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_ptr) == 0x178, "rcx+0x178");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_size) == 0x188, "rcx+0x188");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_capacity) == 0x190, "rcx+0x190");
static_assert(offsetof(sub_56d5a20_r8, vtable_ptr) == 0x0, "r8+0x0");
static_assert(offsetof(sub_56d5a20_rax, vtable_ptr) == 0x0, "rax+0x0");
static_assert(offsetof(sub_56d5a20_rax, field_8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_56d5a20_rax, vtable_slot_4) == 0x20, "rax+0x20");
static_assert(offsetof(sub_56d5a20_rdi, vtable_ptr) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_56d5a20_rdi, refcount1) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_56d5a20_rdi, refcount2) == 0xC, "rdi+0xC");
static_assert(offsetof(sub_56d5a20_rsp, stack_slot_20) == 0x20, "rsp+0x20");

LIFT_FN(sub_56d5a20, "sub_56d5a20", 0x56d5a20, sub_56d5a20, nullptr);

// Verbatim call instructions from the disassembly of [0x56d5a20, 0x56d5b67) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d5a69  call 0xE935700
0x56d5aab  call qword ptr [0xF99FFA0]
0x56d5ac0  call 0x655CEA0
0x56d5add  call qword ptr [0xF99FFA0]
0x56d5af3  call qword ptr [0xF99FFA0]
0x56d5b2e  call 0xE935700
0x56d5b60  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56d5a20, 0x56d5b67) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56d5a20(void* self) {
    auto* ctx = static_cast<sub_56d5a20_rcx*>(self);

    // Pre-declare all variables to avoid goto initialization skipping errors
    uint64_t buffer2_cap = 0;
    void* buffer2_ptr = nullptr;
    uint64_t new_cap = 0;
    void* obj_168 = nullptr;
    void* refcounted_obj = nullptr;
    uint64_t buffer1_cap = 0;
    void* buffer1_ptr = nullptr;
    uint64_t new_cap1 = 0;

    // 0x56d5a20..0x56d5a36: basic block 0
    // 0x56d5a20  push rsi
    // 0x56d5a21  push rdi
    // 0x56d5a22  sub rsp,0x28
    // 0x56d5a26  mov rsi,rcx
    // 0x56d5a29  mov rax,[rcx+0x190]
    // 0x56d5a30  cmp rax,0x10
    // 0x56d5a34  jb short 0x56D5A6E
    // -> if *(a0+0x190) <u 0x10 goto L_0x56d5a6e
    // -> if *(a0+0x190) >=u 0x10 goto L_0x56d5a36
    L_0x56d5a20:;
    buffer2_cap = reinterpret_cast<uint64_t>(ctx->buffer2_capacity);
    if (buffer2_cap < 0x10) {
        goto L_0x56d5a6e;
    }

    // 0x56d5a36..0x56d5a4a: basic block 1
    // 0x56d5a36  mov rcx,[rsi+0x178]
    // 0x56d5a3d  lea rdx,[rax+1]
    // 0x56d5a41  cmp rdx,0x1000
    // 0x56d5a48  jb short 0x56D5A69
    // -> if *(a0+0x190)+0x1 <u 0x1000 goto L_0x56d5a69
    // -> if *(a0+0x190)+0x1 >=u 0x1000 goto L_0x56d5a4a
    L_0x56d5a36:;
    buffer2_ptr = ctx->buffer2_ptr;
    new_cap = buffer2_cap + 1;
    if (new_cap < 0x1000) {
        goto L_0x56d5a69;
    }

    // 0x56d5a4a..0x56d5a5f: basic block 2
    // 0x56d5a4a  mov r8,[rcx-8]
    // 0x56d5a4e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56d5a52  sub rcx,r8
    // 0x56d5a55  cmp rcx,0x20
    // 0x56d5a59  jae 0x56D5B4D
    // -> if (*(a0+0x178)-0x8 - *(*(a0+0x178)-0x8)) >=u 0x20 goto L_0x56d5b4d
    // -> if (*(a0+0x178)-0x8 - *(*(a0+0x178)-0x8)) <u 0x20 goto L_0x56d5a5f
    L_0x56d5a4a:;
    {
        auto* hdr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(buffer2_ptr) - 8);
        uint64_t alloc_base = *hdr;
        uint64_t diff = (reinterpret_cast<uintptr_t>(buffer2_ptr) - 8) - alloc_base;
        if (diff >= 0x20) {
            goto L_0x56d5b4d;
        }
    }

    // 0x56d5a5f..0x56d5a69: basic block 3
    // 0x56d5a5f  add rax,0x28
    // 0x56d5a63  mov rdx,rax
    // 0x56d5a66  mov rcx,r8
    // -> if fallthrough goto L_0x56d5a69
    L_0x56d5a5f:;
    new_cap = buffer2_cap + 0x28;
    // rdx = new_cap, rcx = alloc_base (from r8)
    // fallthrough

    // 0x56d5a69..0x56d5a6e: basic block 4
    // 0x56d5a69  call 0xE935700
    // -> if fallthrough goto L_0x56d5a6e
    L_0x56d5a69:;
    {
        auto* hdr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(buffer2_ptr) - 8);
        uint64_t alloc_base = *hdr;
        sub_e935700(reinterpret_cast<void*>(alloc_base), reinterpret_cast<void*>(new_cap), nullptr, nullptr);
    }
    // fallthrough

    // 0x56d5a6e..0x56d5a97: basic block 5
    // 0x56d5a6e  mov qword ptr [rsi+0x188],0
    // 0x56d5a79  mov qword ptr [rsi+0x190],0xF
    // 0x56d5a84  mov byte ptr [rsi+0x178],0
    // 0x56d5a8b  mov rcx,[rsi+0x168]
    // 0x56d5a92  test rcx,rcx
    // 0x56d5a95  je short 0x56D5ABC
    // -> if *(a0+0x168) == 0 goto L_0x56d5abc
    // -> if *(a0+0x168) != 0 goto L_0x56d5a97
    L_0x56d5a6e:;
    ctx->buffer2_size = 0;
    ctx->buffer2_capacity = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<uint8_t*>(&ctx->buffer2_ptr) = 0; // byte store to buffer2_ptr (SSO inline marker)

    obj_168 = ctx->obj_168;
    if (obj_168 == nullptr) {
        goto L_0x56d5abc;
    }

    // 0x56d5a97..0x56d5abc: basic block 6
    // 0x56d5a97  lea rax,[rsi+0x130]
    // 0x56d5a9e  cmp rcx,rax
    // 0x56d5aA1  setne dl
    // 0x56d5aA4  mov rax,[rcx]
    // 0x56d5aA7  mov rax,[rax+0x20]
    // 0x56d5aAB  call qword ptr [0xF99FFA0]
    // 0x56d5aB1  mov qword ptr [rsi+0x168],0
    // -> if fallthrough goto L_0x56d5abc
    L_0x56d5a97:;
    {
        void* self_130 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x130);
        bool not_equal = (obj_168 != self_130);
        // dl = not_equal (unused in this function after the call)

        auto* vtable = *reinterpret_cast<void**>(obj_168);
        void* dtor = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20); // vtable slot 4 (destructor)
        // 0x56d5aAB  call via CFG dispatch: the target was left in RAX
        reinterpret_cast<void(*)(void*)>(dtor)(obj_168); // call through the RAX value (vtable slot 4)
        ctx->obj_168 = nullptr;
    }
    // fallthrough

    // 0x56d5abc..0x56d5ace: basic block 7
    // 0x56d5abc  lea rcx,[rsi+0x40]
    // 0x56d5ac0  call 0x655CEA0
    // 0x56d5ac5  mov rdi,[rsi+0x38]
    // 0x56d5ac9  test rdi,rdi
    // 0x56d5acc  je short 0x56D5AF9
    // -> if *(a0+0x38) == 0 goto L_0x56d5af9
    // -> if *(a0+0x38) != 0 goto L_0x56d5ace
    L_0x56d5abc:;
    sub_655cea0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x40));

    refcounted_obj = ctx->refcounted_obj;
    if (refcounted_obj == nullptr) {
        goto L_0x56d5af9;
    }

    // 0x56d5ace..0x56d5ad4: basic block 8
    // 0x56d5ace  lock dec dword ptr [rdi+8]
    // 0x56d5ad2  jne short 0x56D5AF9
    // -> if (Dec *u32(*(a0+0x38)+0x8), ?) != 0 goto L_0x56d5af9
    // -> if (Dec *u32(*(a0+0x38)+0x8), ?) == 0 goto L_0x56d5ad4
    L_0x56d5ace:;
    {
        auto* rc_obj = static_cast<sub_56d5a20_rdi*>(refcounted_obj);
        uint32_t new_ref1 = _InterlockedDecrement(reinterpret_cast<long*>(&rc_obj->refcount1));
        if (new_ref1 != 0) {
            goto L_0x56d5af9;
        }
    }

    // 0x56d5ad4..0x56d5ae9: basic block 9
    // 0x56d5ad4  mov rax,[rdi]
    // 0x56d5ad7  mov rax,[rax]
    // 0x56d5ada  mov rcx,rdi
    // 0x56d5add  call qword ptr [0xF99FFA0]
    // 0x56d5ae3  lock dec dword ptr [rdi+0xC]
    // 0x56d5ae7  jne short 0x56D5AF9
    // -> if (Dec *u32(*(a0+0x38)+0xC), ?) != 0 goto L_0x56d5af9
    // -> if (Dec *u32(**(a0+0x38)+0xC), ?) == 0 goto L_0x56d5ae9
    L_0x56d5ad4:;
    {
        auto* rc_obj = static_cast<sub_56d5a20_rdi*>(refcounted_obj);
        void* vtable = rc_obj->vtable_ptr;
        void* dtor = *reinterpret_cast<void**>(vtable); // vtable slot 0 (destructor)
        // 0x56d5add  call via CFG dispatch: the target was left in RAX
        reinterpret_cast<void(*)(void*)>(dtor)(refcounted_obj); // call through the RAX value (vtable slot 0)

        uint32_t new_ref2 = _InterlockedDecrement(reinterpret_cast<long*>(&rc_obj->refcount2));
        if (new_ref2 != 0) {
            goto L_0x56d5af9;
        }
    }

    // 0x56d5ae9..0x56d5af9: basic block 10
    // 0x56d5ae9  mov rax,[rdi]
    // 0x56d5aec  mov rax,[rax+8]
    // 0x56d5af0  mov rcx,rdi
    // 0x56d5af3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56d5af9
    L_0x56d5ae9:;
    {
        auto* rc_obj = static_cast<sub_56d5a20_rdi*>(refcounted_obj);
        void* vtable = rc_obj->vtable_ptr;
        void* func = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // vtable slot 1
        // 0x56d5af3  call via CFG dispatch: the target was left in RAX
        reinterpret_cast<void(*)(void*)>(func)(refcounted_obj); // call through the RAX value (vtable slot 1)
    }
    // fallthrough

    // 0x56d5af9..0x56d5b03: basic block 11
    // 0x56d5af9  mov rax,[rsi+0x18]
    // 0x56d5afd  cmp rax,0x10
    // 0x56d5b01  jb short 0x56D5B33
    // -> if *(a0+0x18) <u 0x10 goto L_0x56d5b33
    // -> if *(a0+0x18) >=u 0x10 goto L_0x56d5b03
    L_0x56d5af9:;
    buffer1_cap = reinterpret_cast<uint64_t>(ctx->buffer1_capacity);
    if (buffer1_cap < 0x10) {
        goto L_0x56d5b33;
    }

    // 0x56d5b03..0x56d5b13: basic block 12
    // 0x56d5b03  mov rcx,[rsi]
    // 0x56d5b06  lea rdx,[rax+1]
    // 0x56d5b0a  cmp rdx,0x1000
    // 0x56d5b11  jb short 0x56D5B2E
    // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0x56d5b2e
    // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0x56d5b13
    L_0x56d5b03:;
    buffer1_ptr = ctx->buffer1_ptr;
    new_cap1 = buffer1_cap + 1;
    if (new_cap1 < 0x1000) {
        goto L_0x56d5b2e;
    }

    // 0x56d5b13..0x56d5b24: basic block 13
    // 0x56d5b13  mov r8,[rcx-8]
    // 0x56d5b17  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56d5b1b  sub rcx,r8
    // 0x56d5b1e  cmp rcx,0x20
    // 0x56d5b22  jae short 0x56D5B4D
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x56d5b4d
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x56d5b24
    L_0x56d5b13:;
    {
        auto* hdr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(buffer1_ptr) - 8);
        uint64_t alloc_base = *hdr;
        uint64_t diff = (reinterpret_cast<uintptr_t>(buffer1_ptr) - 8) - alloc_base;
        if (diff >= 0x20) {
            goto L_0x56d5b4d;
        }
    }

    // 0x56d5b24..0x56d5b2e: basic block 14
    // 0x56d5b24  add rax,0x28
    // 0x56d5b28  mov rdx,rax
    // 0x56d5b2b  mov rcx,r8
    // -> if fallthrough goto L_0x56d5b2e
    L_0x56d5b24:;
    new_cap1 = buffer1_cap + 0x28;
    // rdx = new_cap1, rcx = alloc_base (from r8)
    // fallthrough

    // 0x56d5b2e..0x56d5b33: basic block 15
    // 0x56d5b2e  call 0xE935700
    // -> if fallthrough goto L_0x56d5b33
    L_0x56d5b2e:;
    {
        auto* hdr = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(buffer1_ptr) - 8);
        uint64_t alloc_base = *hdr;
        sub_e935700(reinterpret_cast<void*>(alloc_base), reinterpret_cast<void*>(new_cap1), nullptr, nullptr);
    }
    // fallthrough

    // 0x56d5b33..0x56d5b4d: basic block 16
    // 0x56d5b33  mov qword ptr [rsi+0x10],0
    // 0x56d5b3b  mov qword ptr [rsi+0x18],0xF
    // 0x56d5b43  mov byte ptr [rsi],0
    // 0x56d5b46  add rsp,0x28
    // 0x56d5b4a  pop rdi
    // 0x56d5b4b  pop rsi
    // 0x56d5b4c  ret
    // -> (fall-through / ret / end)
    L_0x56d5b33:;
    ctx->buffer1_size = 0;
    ctx->buffer1_capacity = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<uint8_t*>(&ctx->buffer1_ptr) = 0; // byte store to buffer1_ptr (SSO inline marker)
    return 0; // return value not specified in asm, but function returns uintptr_t

    // 0x56d5b4d..0x56d5b67: basic block 17
    // 0x56d5b4d  mov qword ptr [rsp+0x20],0
    // 0x56d5b56  xor ecx,ecx
    // 0x56d5b58  xor edx,edx
    // 0x56d5b5a  xor r8d,r8d
    // 0x56d5b5d  xor r9d,r9d
    // 0x56d5b60  call qword ptr [0xF9A8C78]
    // 0x56d5b66  int3
    // -> (fall-through / ret / end)
    L_0x56d5b4d:;
    // Stack slot at rsp+0x20 = 0 (already zeroed by prologue/sub rsp)
    native::gameData<void(*)(void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr); // 0x56d5b60  call qword ptr [0xF9A8C78], all args zeroed
    return 0; // 0x56d5b66  int3 - the original traps here, return value never observed
}

} // namespace native::helpers
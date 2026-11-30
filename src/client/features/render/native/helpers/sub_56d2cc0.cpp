// LIFT 0x56d2cc0 size 0x147 1.26.62.01 sub_56d2cc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d2cc0.h"


namespace native::helpers {

LIFT_FN(sub_56d2cc0, "sub_56d2cc0", 0x56d2cc0, sub_56d2cc0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d2cc0, 0x56d2e07) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d2d09  call 0xE935700
0x56d2d4b  call qword ptr [0xF99FFA0]
0x56d2d60  call 0x655CEA0
0x56d2d7d  call qword ptr [0xF99FFA0]
0x56d2d93  call qword ptr [0xF99FFA0]
0x56d2dce  call 0xE935700
0x56d2e00  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56d2cc0, 0x56d2e07) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56d2cc0(void* self) {
    auto* const this_obj = static_cast<sub_56d2cc0_rcx*>(self);

    // Pre-declare all variables to avoid goto initialization skipping errors
    std::uint64_t string_len_168 = 0;
    void* string_data_150 = nullptr;
    std::uint64_t new_len = 0;
    void* obj_140 = nullptr;
    void* internal_buffer = nullptr;
    bool is_external = false;
    auto* refcounted_obj = static_cast<sub_56d2cc0_rdi*>(nullptr);
    std::uint32_t new_refcount = 0;
    std::uint32_t new_weak_refcount = 0;
    std::uint64_t string_len_18 = 0;
    void* string_data_0 = nullptr;
    std::uint64_t new_len_18 = 0;
    std::uint64_t new_capacity = 0;
    auto* alloc_header = static_cast<void*>(nullptr);
    char* adjusted_ptr = nullptr;
    std::uintptr_t diff = 0;

    // 0x56d2cc0..0x56d2cd6: basic block 0
    // 0x56d2cc0  push rsi
    // 0x56d2cc1  push rdi
    // 0x56d2cc2  sub rsp,0x28
    // 0x56d2cc6  mov rsi,rcx
    // 0x56d2cc9  mov rax,[rcx+0x168]
    // 0x56d2cd0  cmp rax,0x10
    // 0x56d2cd4  jb short 0x56D2D0E
    // -> if *(a0+0x168) <u 0x10 goto L_0x56d2d0e
    // -> if *(a0+0x168) >=u 0x10 goto L_0x56d2cd6
    L_0x56d2cc0:;
    string_len_168 = reinterpret_cast<std::uintptr_t>(this_obj->f168);
    if (string_len_168 < 0x10) {
        goto L_0x56d2d0e;
    }

    // 0x56d2cd6..0x56d2cea: basic block 1
    // 0x56d2cd6  mov rcx,[rsi+0x150]
    // 0x56d2cdd  lea rdx,[rax+1]
    // 0x56d2ce1  cmp rdx,0x1000
    // 0x56d2ce8  jb short 0x56D2D09
    // -> if *(a0+0x168)+0x1 <u 0x1000 goto L_0x56d2d09
    // -> if *(a0+0x168)+0x1 >=u 0x1000 goto L_0x56d2cea
    L_0x56d2cd6:;
    string_data_150 = this_obj->f150;
    new_len = string_len_168 + 1;
    if (new_len < 0x1000) {
        goto L_0x56d2d09;
    }

    // 0x56d2cea..0x56d2cff: basic block 2
    // 0x56d2cea  mov r8,[rcx-8]
    // 0x56d2cee  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56d2cf2  sub rcx,r8
    // 0x56d2cf5  cmp rcx,0x20
    // 0x56d2cf9  jae 0x56D2DED
    // -> if (*(a0+0x150)-0x8 - *(*(a0+0x150)-0x8)) >=u 0x20 goto L_0x56d2ded
    // -> if (*(a0+0x150)-0x8 - *(*(a0+0x150)-0x8)) <u 0x20 goto L_0x56d2cff
    L_0x56d2cea:;
    alloc_header = *reinterpret_cast<void**>(static_cast<char*>(string_data_150) - 8);
    adjusted_ptr = static_cast<char*>(string_data_150) - 8;
    diff = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (diff >= 0x20) {
        goto L_0x56d2ded;
    }
    // fallthrough to L_0x56d2cff

    // 0x56d2cff..0x56d2d09: basic block 3
    // 0x56d2cff  add rax,0x28
    // 0x56d2d03  mov rdx,rax
    // 0x56d2d06  mov rcx,r8
    // -> if fallthrough goto L_0x56d2d09
    L_0x56d2cff:;
    new_capacity = string_len_168 + 0x28;
    sub_e935700(alloc_header, new_capacity, string_data_150, nullptr);
    goto L_0x56d2d0e; // fallthrough after call

    // 0x56d2d09..0x56d2d0e: basic block 4
    // 0x56d2d09  call 0xE935700
    // -> if fallthrough goto L_0x56d2d0e
    L_0x56d2d09:;
    sub_e935700(string_data_150, new_len, string_data_150, nullptr);

    // 0x56d2d0e..0x56d2d37: basic block 5
    // 0x56d2d0e  mov qword ptr [rsi+0x160],0
    // 0x56d2d19  mov qword ptr [rsi+0x168],0xF
    // 0x56d2d24  mov byte ptr [rsi+0x150],0
    // 0x56d2d2b  mov rcx,[rsi+0x140]
    // 0x56d2d32  test rcx,rcx
    // 0x56d2d35  je short 0x56D2D5C
    // -> if *(a0+0x140) == 0 goto L_0x56d2d5c
    // -> if *(a0+0x140) != 0 goto L_0x56d2d37
    L_0x56d2d0e:;
    this_obj->f160 = 0;
    this_obj->f168 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&this_obj->f150) = 0; // low byte of f150 set to 0

    obj_140 = this_obj->f140;
    if (obj_140 == nullptr) {
        goto L_0x56d2d5c;
    }

    // 0x56d2d37..0x56d2d5c: basic block 6
    // 0x56d2d37  lea rax,[rsi+0x108]
    // 0x56d2d3e  cmp rcx,rax
    // 0x56d2d41  setne dl
    // 0x56d2d44  mov rax,[rcx]
    // 0x56d2d47  mov rax,[rax+0x20]
    // 0x56d2d4b  call qword ptr [0xF99FFA0]
    // 0x56d2d51  mov qword ptr [rsi+0x140],0
    // -> if fallthrough goto L_0x56d2d5c
    L_0x56d2d37:;
    internal_buffer = &this_obj->f108;
    is_external = (obj_140 != internal_buffer);
    // dl = is_external (not used further in this function)
    {
        auto* vtable = *reinterpret_cast<void***>(obj_140);
        void* destructor_fn = vtable[4]; // slot 0x20 / 8 = 4
        // 0x56d2d4b  call qword ptr [0xF99FFA0]  (CFG dispatch: target is the value in RAX)
        reinterpret_cast<void(*)(void*)>(destructor_fn)(obj_140);
    }
    this_obj->f140 = nullptr;

    // 0x56d2d5c..0x56d2d6e: basic block 7
    // 0x56d2d5c  lea rcx,[rsi+0x30]
    // 0x56d2d60  call 0x655CEA0
    // 0x56d2d65  mov rdi,[rsi+0x28]
    // 0x56d2d69  test rdi,rdi
    // 0x56d2d6c  je short 0x56D2D99
    // -> if *(a0+0x28) == 0 goto L_0x56d2d99
    // -> if *(a0+0x28) != 0 goto L_0x56d2d6e
    L_0x56d2d5c:;
    sub_655cea0(&this_obj->f30);

    refcounted_obj = static_cast<sub_56d2cc0_rdi*>(this_obj->f28);
    if (refcounted_obj == nullptr) {
        goto L_0x56d2d99;
    }

    // 0x56d2d6e..0x56d2d74: basic block 8
    // 0x56d2d6e  lock dec dword ptr [rdi+8]
    // 0x56d2d72  jne short 0x56D2D99
    // -> if (Dec *u32(*(a0+0x28)+0x8), ?) != 0 goto L_0x56d2d99
    // -> if (Dec *u32(*(a0+0x28)+0x8), ?) == 0 goto L_0x56d2d74
    L_0x56d2d6e:;
    new_refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted_obj->f8));
    if (new_refcount != 0) {
        goto L_0x56d2d99;
    }

    // 0x56d2d74..0x56d2d89: basic block 9
    // 0x56d2d74  mov rax,[rdi]
    // 0x56d2d77  mov rax,[rax]
    // 0x56d2d7a  mov rcx,rdi
    // 0x56d2d7d  call qword ptr [0xF99FFA0]
    // 0x56d2d83  lock dec dword ptr [rdi+0xC]
    // 0x56d2d87  jne short 0x56D2D99
    // -> if (Dec *u32(*(a0+0x28)+0xC), ?) != 0 goto L_0x56d2d99
    // -> if (Dec *u32(*(a0+0x28)+0xC), ?) == 0 goto L_0x56d2d89
    L_0x56d2d74:;
    {
        auto* vtable = *reinterpret_cast<void***>(refcounted_obj->f0);
        void* destructor_fn = vtable[0]; // slot 0
        // 0x56d2d7d  call qword ptr [0xF99FFA0]  (CFG dispatch: target is the value in RAX)
        reinterpret_cast<void(*)(void*)>(destructor_fn)(refcounted_obj);
    }
    new_weak_refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted_obj->fc));
    if (new_weak_refcount != 0) {
        goto L_0x56d2d99;
    }

    // 0x56d2d89..0x56d2d99: basic block 10
    // 0x56d2d89  mov rax,[rdi]
    // 0x56d2d8c  mov rax,[rax+8]
    // 0x56d2d90  mov rcx,rdi
    // 0x56d2d93  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56d2d99
    L_0x56d2d89:;
    {
        auto* vtable = *reinterpret_cast<void***>(refcounted_obj->f0);
        void* deleter_fn = vtable[1]; // slot 1 (offset 8)
        // 0x56d2d93  call qword ptr [0xF99FFA0]  (CFG dispatch: target is the value in RAX)
        reinterpret_cast<void(*)(void*)>(deleter_fn)(refcounted_obj);
    }

    // 0x56d2d99..0x56d2da3: basic block 11
    // 0x56d2d99  mov rax,[rsi+0x18]
    // 0x56d2d9d  cmp rax,0x10
    // 0x56d2da1  jb short 0x56D2DD3
    // -> if *(a0+0x18) <u 0x10 goto L_0x56d2dd3
    // -> if *(a0+0x18) >=u 0x10 goto L_0x56d2da3
    L_0x56d2d99:;
    string_len_18 = reinterpret_cast<std::uintptr_t>(this_obj->f18);
    if (string_len_18 < 0x10) {
        goto L_0x56d2dd3;
    }

    // 0x56d2da3..0x56d2db3: basic block 12
    // 0x56d2da3  mov rcx,[rsi]
    // 0x56d2da6  lea rdx,[rax+1]
    // 0x56d2daa  cmp rdx,0x1000
    // 0x56d2db1  jb short 0x56D2DCE
    // -> if *(a0+0x18)+0x1 <u 0x1000 goto L_0x56d2dce
    // -> if *(a0+0x18)+0x1 >=u 0x1000 goto L_0x56d2db3
    L_0x56d2da3:;
    string_data_0 = this_obj->f0;
    new_len_18 = string_len_18 + 1;
    if (new_len_18 < 0x1000) {
        goto L_0x56d2dce;
    }

    // 0x56d2db3..0x56d2dc4: basic block 13
    // 0x56d2db3  mov r8,[rcx-8]
    // 0x56d2db7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56d2dbb  sub rcx,r8
    // 0x56d2dbe  cmp rcx,0x20
    // 0x56d2dc2  jae short 0x56D2DED
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x56d2ded
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x56d2dc4
    L_0x56d2db3:;
    alloc_header = *reinterpret_cast<void**>(static_cast<char*>(string_data_0) - 8);
    adjusted_ptr = static_cast<char*>(string_data_0) - 8;
    diff = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (diff >= 0x20) {
        goto L_0x56d2ded;
    }
    // fallthrough to L_0x56d2dc4

    // 0x56d2dc4..0x56d2dce: basic block 14
    // 0x56d2dc4  add rax,0x28
    // 0x56d2dc8  mov rdx,rax
    // 0x56d2dcb  mov rcx,r8
    // -> if fallthrough goto L_0x56d2dce
    L_0x56d2dc4:;
    new_capacity = string_len_18 + 0x28;
    sub_e935700(alloc_header, new_capacity, string_data_0, nullptr);
    goto L_0x56d2dd3; // fallthrough after call

    // 0x56d2dce..0x56d2dd3: basic block 15
    // 0x56d2dce  call 0xE935700
    // -> if fallthrough goto L_0x56d2dd3
    L_0x56d2dce:;
    sub_e935700(string_data_0, new_len_18, string_data_0, nullptr);

    // 0x56d2dd3..0x56d2ded: basic block 16
    // 0x56d2dd3  mov qword ptr [rsi+0x10],0
    // 0x56d2ddb  mov qword ptr [rsi+0x18],0xF
    // 0x56d2de3  mov byte ptr [rsi],0
    // 0x56d2de6  add rsp,0x28
    // 0x56d2dea  pop rdi
    // 0x56d2deb  pop rsi
    // 0x56d2dec  ret
    // -> (fall-through / ret / end)
    L_0x56d2dd3:;
    this_obj->f10 = 0;
    this_obj->f18 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&this_obj->f0) = 0; // low byte of f0 set to 0
    return;

    // 0x56d2ded..0x56d2e07: basic block 17
    // 0x56d2ded  mov qword ptr [rsp+0x20],0
    // 0x56d2df6  xor ecx,ecx
    // 0x56d2df8  xor edx,edx
    // 0x56d2dfa  xor r8d,r8d
    // 0x56d2dfd  xor r9d,r9d
    // 0x56d2e00  call qword ptr [0xF9A8C78]
    // 0x56d2e06  int3
    // -> (fall-through / ret / end)
    L_0x56d2ded:;
    native::gameData<invalid_param_handler_t>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable after invalid parameter handler
}

// Layout assertions for liftcheck
static_assert(offsetof(sub_56d2cc0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56d2cc0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_56d2cc0_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56d2cc0_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_56d2cc0_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_56d2cc0_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(sub_56d2cc0_rcx, f140) == 0x140, "rcx+0x140");
static_assert(offsetof(sub_56d2cc0_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_56d2cc0_rcx, f160) == 0x160, "rcx+0x160");
static_assert(offsetof(sub_56d2cc0_rcx, f168) == 0x168, "rcx+0x168");

static_assert(offsetof(sub_56d2cc0_r8, f0) == 0x0, "r8+0x0");

static_assert(offsetof(sub_56d2cc0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_56d2cc0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_56d2cc0_rax, f20) == 0x20, "rax+0x20");

static_assert(offsetof(sub_56d2cc0_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_56d2cc0_rdi, f8) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_56d2cc0_rdi, fc) == 0xc, "rdi+0xc");

} // namespace native::helpers
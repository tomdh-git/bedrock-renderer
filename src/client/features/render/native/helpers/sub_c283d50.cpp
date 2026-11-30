// LIFT 0xc283d50 size 0x193 1.26.62.01 sub_c283d50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c283d50.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(sub_c283d50_rcx) >= 0x290, "sub_c283d50 rcx layout");
static_assert(sizeof(sub_c283d50_r14) >= 0x48, "sub_c283d50 r14 layout");
static_assert(sizeof(sub_c283d50_rax) >= 0x10, "sub_c283d50 rax layout");
static_assert(sizeof(sub_c283d50_rbx) >= 0x10, "sub_c283d50 rbx layout");
static_assert(sizeof(sub_c283d50_rdi) >= 0x18, "sub_c283d50 rdi layout");
static_assert(sizeof(sub_c283d50_rsp) >= 0x31, "sub_c283d50 rsp layout");

LIFT_FN(sub_c283d50, "sub_c283d50", 0xc283d50, sub_c283d50, nullptr);

// Verbatim call instructions from the disassembly of [0xc283d50, 0xc283ee3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc283dac  call 0xE935700
0xc283de8  call 0xE935700
0xc283e10  call qword ptr [0xF99FFA0]
0xc283e26  call qword ptr [0xF99FFA0]
0xc283e3a  call 0xE935700
0xc283e43  call 0x67BFE80
0xc283e64  call qword ptr [0xF99FFA0]
0xc283e7a  call qword ptr [0xF99FFA0]
0xc283e9b  call qword ptr [0xF99FFA0]
0xc283eb1  call qword ptr [0xF99FFA0]
0xc283edc  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc283d50, 0xc283ee3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c283d50(void* self) {
    auto* ctx = static_cast<sub_c283d50_rcx*>(self);

    // Declare all variables at function scope to avoid C2362 (goto skipping initialization)
    std::uint64_t size = 0;
    sub_c283d50_rdi* f278_obj = nullptr;
    sub_c283d50_rax* list_head = nullptr;
    sub_c283d50_r14* current = nullptr;
    sub_c283d50_r14* node = nullptr;
    sub_c283d50_r14* obj240 = nullptr;
    sub_c283d50_r14* obj230 = nullptr;
    sub_c283d50_rbx* refcounted = nullptr;
    void* f278_ptr = nullptr;
    void* header = nullptr;
    uintptr_t adjusted = 0;
    uintptr_t diff = 0;

    // 0xc283d50..0xc283d76: basic block 0
    // 0xc283d50  push rbp
    // 0xc283d51  push r14
    // 0xc283d53  push rsi
    // 0xc283d54  push rdi
    // 0xc283d55  push rbx
    // 0xc283d56  sub rsp,0x30
    // 0xc283d5a  lea rbp,[rsp+0x30]
    // 0xc283d5f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc283d67  mov rsi,rcx
    // 0xc283d6a  mov rcx,[rcx+0x278]
    // 0xc283d71  test rcx,rcx
    // 0xc283d74  je short 0xC283DBF
    // -> if *(a0+0x278) == 0 goto L_0xc283dbf
    // -> if *(a0+0x278) != 0 goto L_0xc283d76
    if (ctx->f278 == nullptr) {
        goto L_0xc283dbf;
    }

    // 0xc283d76..0xc283d89: basic block 1
    // 0xc283d76  mov rdx,[rsi+0x288]
    // 0xc283d7d  sub rdx,rcx
    // 0xc283d80  cmp rdx,0x1000
    // 0xc283d87  jb short 0xC283DA5
    // -> if (*(a0+0x288) - *(a0+0x278)) <u 0x1000 goto L_0xc283da5
    // -> if (*(a0+0x288) - *(a0+0x278)) >=u 0x1000 goto L_0xc283d89
    size = ctx->f288 - reinterpret_cast<std::uint64_t>(ctx->f278);
    if (size >= 0x1000) {
        goto L_0xc283d89;
    }

    // 0xc283d9e..0xc283da5: basic block 3 (fallthrough from block 1 when size < 0x1000)
    // 0xc283d9e  add rdx,0x27
    // 0xc283da2  mov rcx,rax
    // -> if fallthrough goto L_0xc283da5
    size += 0x27;
    // rcx = rax (but rax not set in this path, this is dead code in practice)
    // Fall through to L_0xc283da5

    // 0xc283da5..0xc283dbf: basic block 4
    // 0xc283da5  lea rdi,[rsi+0x278]
    // 0xc283dac  call 0xE935700
    // 0xc283db1  xorps xmm0,xmm0
    // 0xc283db4  movups [rdi],xmm0
    // 0xc283db7  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc283dbf
L_0xc283da5:;
    sub_e935700(&ctx->f278, size);
    f278_obj = reinterpret_cast<sub_c283d50_rdi*>(ctx->f278);
    f278_obj->f0[0] = 0;
    f278_obj->f0[1] = 0;
    f278_obj->f10 = 0;

    // 0xc283dbf..0xc283dd6: basic block 5
    // 0xc283dbf  mov rax,[rsi+0x268]
    // 0xc283dc6  mov rcx,[rax+8]
    // 0xc283dca  mov qword ptr [rcx],0
    // 0xc283dd1  mov r14,[rax]
    // 0xc283dd4  jmp short 0xC283DED
    // -> if jmp goto L_0xc283ded
L_0xc283dbf:;
    list_head = reinterpret_cast<sub_c283d50_rax*>(ctx->f268);
    if (list_head->f8 != nullptr) {
        *reinterpret_cast<void**>(list_head->f8) = nullptr;
    }
    current = reinterpret_cast<sub_c283d50_r14*>(list_head->f0);

    // 0xc283ded..0xc283df2: basic block 8 (entry to loop)
    // 0xc283ded  test r14,r14
    // 0xc283df0  je short 0xC283E2E
    // -> if ? == 0 goto L_0xc283e2e
    // -> if ? != 0 goto L_0xc283df2
    while (current != nullptr) {
        // 0xc283df2..0xc283e01: basic block 9
        // 0xc283df2  mov rdi,r14
        // 0xc283df5  mov r14,[r14]
        // 0xc283df8  mov rbx,[rdi+0x40]
        // 0xc283dfc  test rbx,rbx
        // 0xc283dff  je short 0xC283DE0
        // -> if ? == 0 goto L_0xc283de0
        // -> if ? != 0 goto L_0xc283e01
        node = current;
        current = reinterpret_cast<sub_c283d50_r14*>(node->f0);
        refcounted = reinterpret_cast<sub_c283d50_rbx*>(node->f40);

        if (refcounted == nullptr) {
            // 0xc283de0..0xc283ded: basic block 7
            // 0xc283de0  mov edx,0x50
            // 0xc283de5  mov rcx,rdi
            // 0xc283de8  call 0xE935700
            // -> if fallthrough goto L_0xc283ded
            sub_e935700(node, 0x50);
            continue;
        }

        // 0xc283e01..0xc283e07: basic block 10
        // 0xc283e01  lock dec dword ptr [rbx+8]
        // 0xc283e05  jne short 0xC283DE0
        // -> if (Dec ?, ?) != 0 goto L_0xc283de0
        // -> if (Dec ?, ?) == 0 goto L_0xc283e07
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted->f8)) != 0) {
            sub_e935700(node, 0x50);
            continue;
        }

        // 0xc283e07..0xc283e1c: basic block 11
        // 0xc283e07  mov rax,[rbx]
        // 0xc283e0a  mov rax,[rax]
        // 0xc283e0d  mov rcx,rbx
        // 0xc283e10  call qword ptr [0xF99FFA0]
        // 0xc283e16  lock dec dword ptr [rbx+0xC]
        // 0xc283e1a  jne short 0xC283DE0
        // -> if (Dec ?, ?) != 0 goto L_0xc283de0
        // -> if (Dec ?, ?) == 0 goto L_0xc283e1c
        {
            auto vtable = *reinterpret_cast<void***>(refcounted->f0);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vtable[0])(refcounted);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted->fc)) != 0) {
            sub_e935700(node, 0x50);
            continue;
        }

        // 0xc283e1c..0xc283e2e: basic block 12
        // 0xc283e1c  mov rax,[rbx]
        // 0xc283e1f  mov rax,[rax+8]
        // 0xc283e23  mov rcx,rbx
        // 0xc283e26  call qword ptr [0xF99FFA0]
        // 0xc283e2c  jmp short 0xC283DE0
        // -> if jmp goto L_0xc283de0
        {
            auto vtable = *reinterpret_cast<void***>(refcounted->f0);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(vtable[1])(refcounted);
        }
        sub_e935700(node, 0x50);
    }

    // 0xc283e2e..0xc283e55: basic block 13
    // 0xc283e2e  mov rcx,[rsi+0x268]
    // 0xc283e35  mov edx,0x50
    // 0xc283e3a  call 0xE935700
    // 0xc283e3f  nop
    // 0xc283e40  mov rcx,rsi
    // 0xc283e43  call 0x67BFE80
    // 0xc283e48  nop
    // 0xc283e49  mov rdi,[rsi+0x240]
    // 0xc283e50  test rdi,rdi
    // 0xc283e53  je short 0xC283E80
    // -> if *(a0+0x240) == 0 goto L_0xc283e80
    // -> if *(a0+0x240) != 0 goto L_0xc283e55
    sub_e935700(ctx->f268, 0x50);
    sub_67bfe80(self);

    obj240 = reinterpret_cast<sub_c283d50_r14*>(ctx->f240);
    if (obj240 == nullptr) {
        goto L_0xc283e80;
    }

    // 0xc283e55..0xc283e5b: basic block 14
    // 0xc283e55  lock dec dword ptr [rdi+8]
    // 0xc283e59  jne short 0xC283E80
    // -> if (Dec *u32(*(a0+0x240)+0x8), ?) != 0 goto L_0xc283e80
    // -> if (Dec *u32(*(a0+0x240)+0x8), ?) == 0 goto L_0xc283e5b
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj240->f8)) != 0) {
        goto L_0xc283e80;
    }

    // 0xc283e5b..0xc283e70: basic block 15
    // 0xc283e5b  mov rax,[rdi]
    // 0xc283e5e  mov rax,[rax]
    // 0xc283e61  mov rcx,rdi
    // 0xc283e64  call qword ptr [0xF99FFA0]
    // 0xc283e6a  lock dec dword ptr [rdi+0xC]
    // 0xc283e6e  jne short 0xC283E80
    // -> if (Dec *u32(*(a0+0x240)+0xC), ?) != 0 goto L_0xc283e80
    // -> if (Dec *u32(*(a0+0x240)+0xC), ?) == 0 goto L_0xc283e70
    {
        auto vtable = *reinterpret_cast<void***>(obj240->f0);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[0])(obj240);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj240->fc)) != 0) {
        goto L_0xc283e80;
    }

    // 0xc283e70..0xc283e80: basic block 16
    // 0xc283e70  mov rax,[rdi]
    // 0xc283e73  mov rax,[rax+8]
    // 0xc283e77  mov rcx,rdi
    // 0xc283e7a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc283e80
    {
        auto vtable = *reinterpret_cast<void***>(obj240->f0);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[1])(obj240);
    }

    // 0xc283e80..0xc283e8c: basic block 17
    // 0xc283e80  mov rdi,[rsi+0x230]
    // 0xc283e87  test rdi,rdi
    // 0xc283e8a  je short 0xC283EB7
    // -> if *(a0+0x230) == 0 goto L_0xc283eb7
    // -> if *(a0+0x230) != 0 goto L_0xc283e8c
L_0xc283e80:;
    obj230 = reinterpret_cast<sub_c283d50_r14*>(ctx->f230);
    if (obj230 == nullptr) {
        goto L_0xc283eb7;
    }

    // 0xc283e8c..0xc283e92: basic block 18
    // 0xc283e8c  lock dec dword ptr [rdi+8]
    // 0xc283e90  jne short 0xC283EB7
    // -> if (Dec *u32(*(a0+0x230)+0x8), ?) != 0 goto L_0xc283eb7
    // -> if (Dec *u32(*(a0+0x230)+0x8), ?) == 0 goto L_0xc283e92
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj230->f8)) != 0) {
        goto L_0xc283eb7;
    }

    // 0xc283e92..0xc283ea7: basic block 19
    // 0xc283e92  mov rax,[rdi]
    // 0xc283e95  mov rax,[rax]
    // 0xc283e98  mov rcx,rdi
    // 0xc283e9b  call qword ptr [0xF99FFA0]
    // 0xc283ea1  lock dec dword ptr [rdi+0xC]
    // 0xc283ea5  jne short 0xC283EB7
    // -> if (Dec *u32(*(a0+0x230)+0xC), ?) != 0 goto L_0xc283eb7
    // -> if (Dec *u32(*(a0+0x230)+0xC), ?) == 0 goto L_0xc283ea7
    {
        auto vtable = *reinterpret_cast<void***>(obj230->f0);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[0])(obj230);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj230->fc)) != 0) {
        goto L_0xc283eb7;
    }

    // 0xc283ea7..0xc283eb7: basic block 20
    // 0xc283ea7  mov rax,[rdi]
    // 0xc283eaa  mov rax,[rax+8]
    // 0xc283eae  mov rcx,rdi
    // 0xc283eb1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc283eb7
    {
        auto vtable = *reinterpret_cast<void***>(obj230->f0);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable[1])(obj230);
    }

    // 0xc283eb7..0xc283ec9: basic block 21
    // 0xc283eb7  mov rcx,rsi
    // 0xc283eba  add rsp,0x30
    // 0xc283ebe  pop rbx
    // 0xc283ebf  pop rdi
    // 0xc283ec0  pop rsi
    // 0xc283ec1  pop r14
    // 0xc283ec3  pop rbp
    // 0xc283ec4  jmp 0x67BFC10
    // -> (fall-through / ret / end)
L_0xc283eb7:;
    return sub_67bfc10(self);

    // 0xc283d89..0xc283d9e: basic block 2 (error path: size >= 0x1000)
    // 0xc283d89  mov rax,[rcx-8]
    // 0xc283d8d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc283d91  sub rcx,rax
    // 0xc283d94  cmp rcx,0x20
    // 0xc283d98  jae 0xC283EC9
    // -> if (*(a0+0x278)-0x8 - *(*(a0+0x278)-0x8)) >=u 0x20 goto L_0xc283ec9
    // -> if (*(a0+0x278)-0x8 - *(*(a0+0x278)-0x8)) <u 0x20 goto L_0xc283d9e
L_0xc283d89:;
    f278_ptr = ctx->f278;
    header = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(f278_ptr) - 8);
    adjusted = reinterpret_cast<uintptr_t>(f278_ptr) - 8;
    diff = adjusted - reinterpret_cast<uintptr_t>(header);
    if (diff >= 0x20) {
        goto L_0xc283ec9;
    }
    size += 0x27;
    // rax = header (unused in this path)
    goto L_0xc283da5;

    // 0xc283ec9..0xc283ee3: basic block 22 (error reporting path)
    // 0xc283ec9  mov qword ptr [rsp+0x20],0
    // 0xc283ed2  xor ecx,ecx
    // 0xc283ed4  xor edx,edx
    // 0xc283ed6  xor r8d,r8d
    // 0xc283ed9  xor r9d,r9d
    // 0xc283edc  call qword ptr [0xF9A8C78]
    // 0xc283ee2  int3
    // -> (fall-through / ret / end)
L_0xc283ec9:;
    using ErrorFn = void(*)(uintptr_t, uintptr_t, void*, void*);
    auto error_fn = native::gameData<ErrorFn>(0xF9A8C78);
    error_fn(0, 0, nullptr, nullptr);
    __debugbreak(); // int3 - unreachable in practice
}

} // namespace native::helpers
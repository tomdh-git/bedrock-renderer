// LIFT 0x6774ed0 size 0x159 1.26.62.01 sub_6774ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6774ed0.h"


namespace native::helpers {

LIFT_FN(sub_6774ed0, "sub_6774ed0", 0x6774ed0, sub_6774ed0, nullptr);

// Verbatim call instructions from the disassembly of [0x6774ed0, 0x6775029) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6774f0f  call qword ptr [0xF99FFA0]
0x6774f25  call qword ptr [0xF99FFA0]
0x6774f77  call qword ptr [0xF99FFA0]
0x6774f8d  call qword ptr [0xF99FFA0]
0x6774ff0  call 0xE935700
0x6775022  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6774ed0, 0x6775029) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6774ed0(void* self) {
    auto ctx = static_cast<sub_6774ed0_ctx*>(self);
    sub_6774ed0_refcnt_obj* primary = nullptr;
    sub_6774ed0_effect_elem* elem = nullptr;
    sub_6774ed0_array_hdr* array_hdr = nullptr;
    sub_6774ed0_effect_elem* array_end = nullptr;
    sub_6774ed0_refcnt_obj* effect_obj = nullptr;
    sub_6774ed0_refcnt_obj* buffer_obj = nullptr;
    std::uint64_t size = 0;

    // 0x6774ed0..0x6774eeb: basic block 0
    // 0x6774ed0  push r15
    // 0x6774ed2  push r14
    // 0x6774ed4  push rsi
    // 0x6774ed5  push rdi
    // 0x6774ed6  push rbx
    // 0x6774ed7  sub rsp,0x30
    // 0x6774edb  mov rsi,rcx
    // 0x6774ede  cmp byte ptr [rcx+0x1B8],1
    // 0x6774ee5  jne 0x6774FA4
    // -> if *u8(a0+0x1B8) != 0x1 goto L_0x6774fa4
    // -> if *u8(a0+0x1B8) == 0x1 goto L_0x6774eeb
    L_0x6774ed0:;
    if (ctx->has_effects != 1) {
        goto L_0x6774fa4;
    }

    // 0x6774eeb..0x6774ef4: basic block 1
    // 0x6774eeb  cmp byte ptr [rsi+0x198],3
    // 0x6774ef2  jne short 0x6774F2B
    // -> if *u8(a0+0x198) != 0x3 goto L_0x6774f2b
    // -> if *u8(a0+0x198) == 0x3 goto L_0x6774ef4
    L_0x6774eeb:;
    if (ctx->effect_type != 3) {
        goto L_0x6774f2b;
    }

    // 0x6774ef4..0x6774f00: basic block 2
    // 0x6774ef4  mov rdi,[rsi+0x190]
    // 0x6774efb  test rdi,rdi
    // 0x6774efe  je short 0x6774F2B
    // -> if *(a0+0x190) == 0 goto L_0x6774f2b
    // -> if *(a0+0x190) != 0 goto L_0x6774f00
    L_0x6774ef4:;
    primary = static_cast<sub_6774ed0_refcnt_obj*>(ctx->primary_effect);
    if (!primary) {
        goto L_0x6774f2b;
    }

    // 0x6774f00..0x6774f06: basic block 3
    // 0x6774f00  lock dec dword ptr [rdi+8]
    // 0x6774f04  jne short 0x6774F2B
    // -> if (Dec *u32(*(a0+0x190)+0x8), ?) != 0 goto L_0x6774f2b
    // -> if (Dec *u32(*(a0+0x190)+0x8), ?) == 0 goto L_0x6774f06
    L_0x6774f00:;
    if (_InterlockedDecrement(&primary->hdr.refcount1) != 0) {
        goto L_0x6774f2b;
    }

    // 0x6774f06..0x6774f1b: basic block 4
    // 0x6774f06  mov rax,[rdi]
    // 0x6774f09  mov rax,[rax]
    // 0x6774f0c  mov rcx,rdi
    // 0x6774f0f  call qword ptr [0xF99FFA0]
    // 0x6774f15  lock dec dword ptr [rdi+0xC]
    // 0x6774f19  jne short 0x6774F2B
    // -> if (Dec *u32(*(a0+0x190)+0xC), ?) != 0 goto L_0x6774f2b
    // -> if (Dec *u32(*(a0+0x190)+0xC), ?) == 0 goto L_0x6774f1b
    L_0x6774f06:;
    {
        auto vtable = *reinterpret_cast<sub_6774ed0_vtable**>(&primary->hdr.vtable_ptr);
        auto fn = reinterpret_cast<void(*)(sub_6774ed0_refcnt_obj*)>(vtable->slot0);
        fn(primary);
    }
    if (_InterlockedDecrement(&primary->hdr.refcount2) != 0) {
        goto L_0x6774f2b;
    }

    // 0x6774f1b..0x6774f2b: basic block 5
    // 0x6774f1b  mov rax,[rdi]
    // 0x6774f1e  mov rax,[rax+8]
    // 0x6774f22  mov rcx,rdi
    // 0x6774f25  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6774f2b
    L_0x6774f1b:;
    {
        auto vtable = *reinterpret_cast<sub_6774ed0_vtable**>(&primary->hdr.vtable_ptr);
        auto fn = reinterpret_cast<void(*)(sub_6774ed0_refcnt_obj*)>(vtable->slot1);
        fn(primary);
    }

    // 0x6774f2b..0x6774f37: basic block 6
    // 0x6774f2b  mov rbx,[rsi+0x168]
    // 0x6774f32  test rbx,rbx
    // 0x6774f35  je short 0x6774FA4
    // -> if *(a0+0x168) == 0 goto L_0x6774fa4
    // -> if *(a0+0x168) != 0 goto L_0x6774f37
    L_0x6774f2b:;
    elem = static_cast<sub_6774ed0_effect_elem*>(ctx->effects_array_start);
    if (!elem) {
        goto L_0x6774fa4;
    }

    // 0x6774f37..0x6774f47: basic block 7
    // 0x6774f37  lea r14,[rsi+0x168]
    // 0x6774f3e  mov r15,[rsi+0x170]
    // 0x6774f45  jmp short 0x6774F54
    // -> if jmp goto L_0x6774f54
    L_0x6774f37:;
    array_hdr = reinterpret_cast<sub_6774ed0_array_hdr*>(&ctx->effects_array_start);
    array_end = reinterpret_cast<sub_6774ed0_effect_elem*>(ctx->effects_array_end);
    goto L_0x6774f54;

    // 0x6774f47..0x6774f50: basic block 8
    // 0x6774f47  nop [rax+rax]
    // -> if fallthrough goto L_0x6774f50
    L_0x6774f47:;
    // nop, fallthrough

    // 0x6774f50..0x6774f54: basic block 9
    // 0x6774f50  add rbx,0x28
    // -> if fallthrough goto L_0x6774f54
    L_0x6774f50:;
    elem = reinterpret_cast<sub_6774ed0_effect_elem*>(reinterpret_cast<uintptr_t>(elem) + 0x28);

    // 0x6774f54..0x6774f59: basic block 10
    // 0x6774f54  cmp rbx,r15
    // 0x6774f57  je short 0x6774F95
    // -> if ? == *(a0+0x170) goto L_0x6774f95
    // -> if ? != *(a0+0x170) goto L_0x6774f59
    L_0x6774f54:;
    if (elem == array_end) {
        goto L_0x6774f95;
    }

    // 0x6774f59..0x6774f5f: basic block 11
    // 0x6774f59  cmp byte ptr [rbx+0x18],2
    // 0x6774f5d  jne short 0x6774F50
    // -> if ? != 0x2 goto L_0x6774f50
    // -> if ? == 0x2 goto L_0x6774f5f
    L_0x6774f59:;
    if (elem->effect_kind != 2) {
        goto L_0x6774f50;
    }

    // 0x6774f5f..0x6774f68: basic block 12
    // 0x6774f5f  mov rdi,[rbx+8]
    // 0x6774f63  test rdi,rdi
    // 0x6774f66  je short 0x6774F50
    // -> if ? == 0 goto L_0x6774f50
    // -> if ? != 0 goto L_0x6774f68
    L_0x6774f5f:;
    effect_obj = static_cast<sub_6774ed0_refcnt_obj*>(elem->effect_ptr);
    if (!effect_obj) {
        goto L_0x6774f50;
    }

    // 0x6774f68..0x6774f6e: basic block 13
    // 0x6774f68  lock dec dword ptr [rdi+8]
    // 0x6774f6c  jne short 0x6774F50
    // -> if (Dec ?, ?) != 0 goto L_0x6774f50
    // -> if (Dec ?, ?) == 0 goto L_0x6774f6e
    L_0x6774f68:;
    if (_InterlockedDecrement(&effect_obj->hdr.refcount1) != 0) {
        goto L_0x6774f50;
    }

    // 0x6774f6e..0x6774f83: basic block 14
    // 0x6774f6e  mov rax,[rdi]
    // 0x6774f71  mov rax,[rax]
    // 0x6774f74  mov rcx,rdi
    // 0x6774f77  call qword ptr [0xF99FFA0]
    // 0x6774f7d  lock dec dword ptr [rdi+0xC]
    // 0x6774f81  jne short 0x6774F50
    // -> if (Dec ?, ?) != 0 goto L_0x6774f50
    // -> if (Dec ?, ?) == 0 goto L_0x6774f83
    L_0x6774f6e:;
    {
        auto vtable = *reinterpret_cast<sub_6774ed0_vtable**>(&effect_obj->hdr.vtable_ptr);
        auto fn = reinterpret_cast<void(*)(sub_6774ed0_refcnt_obj*)>(vtable->slot0);
        fn(effect_obj);
    }
    if (_InterlockedDecrement(&effect_obj->hdr.refcount2) != 0) {
        goto L_0x6774f50;
    }

    // 0x6774f83..0x6774f95: basic block 15
    // 0x6774f83  mov rax,[rdi]
    // 0x6774f86  mov rax,[rax+8]
    // 0x6774f8a  mov rcx,rdi
    // 0x6774f8d  call qword ptr [0xF99FFA0]
    // 0x6774f93  jmp short 0x6774F50
    // -> if jmp goto L_0x6774f50
    L_0x6774f83:;
    {
        auto vtable = *reinterpret_cast<sub_6774ed0_vtable**>(&effect_obj->hdr.vtable_ptr);
        auto fn = reinterpret_cast<void(*)(sub_6774ed0_refcnt_obj*)>(vtable->slot1);
        fn(effect_obj);
    }
    goto L_0x6774f50;

    // 0x6774f95..0x6774fa4: basic block 16
    // 0x6774f95  xorps xmm0,xmm0
    // 0x6774f98  movups [r14],xmm0
    // 0x6774f9c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6774fa4
    L_0x6774f95:;
    // Zero the array header (effects_array_start, effects_array_end, padding)
    array_hdr->effects_array_start = nullptr;
    array_hdr->effects_array_end = 0;
    array_hdr->padding = 0;

    // 0x6774fa4..0x6774fad: basic block 17
    // 0x6774fa4  cmp byte ptr [rsi+0xC8],1
    // 0x6774fab  jne short 0x6775003
    // -> if *u8(a0+0xC8) != 0x1 goto L_0x6775003
    // -> if *u8(a0+0xC8) == 0x1 goto L_0x6774fad
    L_0x6774fa4:;
    if (ctx->has_buffer != 1) {
        goto L_0x6775003;
    }

    // 0x6774fad..0x6774fb6: basic block 18
    // 0x6774fad  cmp byte ptr [rsi+0xC0],1
    // 0x6774fb4  jne short 0x6775003
    // -> if *u8(a0+0xC0) != 0x1 goto L_0x6775003
    // -> if *u8(a0+0xC0) == 0x1 goto L_0x6774fb6
    L_0x6774fad:;
    if (ctx->buffer_active != 1) {
        goto L_0x6775003;
    }

    // 0x6774fb6..0x6774fc5: basic block 19
    // 0x6774fb6  lea rdi,[rsi+0x80]
    // 0x6774fbd  mov rcx,[rdi]
    // 0x6774fc0  test rcx,rcx
    // 0x6774fc3  je short 0x6775003
    // -> if *(a0+0x80) == 0 goto L_0x6775003
    // -> if *(a0+0x80) != 0 goto L_0x6774fc5
    L_0x6774fb6:;
    buffer_obj = *reinterpret_cast<sub_6774ed0_refcnt_obj**>(&ctx->buffer_ptr);
    if (!buffer_obj) {
        goto L_0x6775003;
    }

    // 0x6774fc5..0x6774fd8: basic block 20
    // 0x6774fc5  mov rdx,[rsi+0x90]
    // 0x6774fcc  sub rdx,rcx
    // 0x6774fcf  cmp rdx,0x1000
    // 0x6774fd6  jb short 0x6774FF0
    // -> if (*(a0+0x90) - *(a0+0x80)) <u 0x1000 goto L_0x6774ff0
    // -> if (*(a0+0x90) - *(a0+0x80)) >=u 0x1000 goto L_0x6774fd8
    L_0x6774fc5:;
    size = ctx->buffer_end - reinterpret_cast<uintptr_t>(buffer_obj);
    if (size < 0x1000) {
        goto L_0x6774ff0;
    }

    // 0x6774fd8..0x6774fe9: basic block 21
    // 0x6774fd8  mov rax,[rcx-8]
    // 0x6774fdc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6774fe0  sub rcx,rax
    // 0x6774fe3  cmp rcx,0x20
    // 0x6774fe7  jae short 0x677500F
    // -> if (*(a0+0x80)-0x8 - *(*(a0+0x80)-0x8)) >=u 0x20 goto L_0x677500f
    // -> if (*(a0+0x80)-0x8 - *(*(a0+0x80)-0x8)) <u 0x20 goto L_0x6774fe9
    L_0x6774fd8:;
    {
        auto header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(buffer_obj) - 8);
        auto diff = reinterpret_cast<uintptr_t>(buffer_obj) - 8 - header;
        if (diff >= 0x20) {
            goto L_0x677500f;
        }
        // fallthrough to L_0x6774fe9
    }

    // 0x6774fe9..0x6774ff0: basic block 22
    // 0x6774fe9  or rdx,0x27
    // 0x6774fed  mov rcx,rax
    // -> if fallthrough goto L_0x6774ff0
    L_0x6774fe9:;
    {
        auto header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(buffer_obj) - 8);
        size |= 0x27;
        buffer_obj = reinterpret_cast<sub_6774ed0_refcnt_obj*>(header);
        goto L_0x6774ff0;
    }

    // 0x6774ff0..0x6775003: basic block 23
    // 0x6774ff0  call 0xE935700
    // 0x6774ff5  xorps xmm0,xmm0
    // 0x6774ff8  movups [rdi],xmm0
    // 0x6774ffb  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6775003
    L_0x6774ff0:;
    sub_e935700(buffer_obj, size);
    // Zero the buffer pointer and field_10 (16 bytes at &ctx->buffer_ptr, then 8 bytes at +0x10)
    *reinterpret_cast<uintptr_t*>(&ctx->buffer_ptr) = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&ctx->buffer_ptr) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&ctx->buffer_ptr) + 0x10) = 0;
    goto L_0x6775003;

    // 0x6775003..0x677500f: basic block 24
    // 0x6775003  add rsp,0x30
    // 0x6775007  pop rbx
    // 0x6775008  pop rdi
    // 0x6775009  pop rsi
    // 0x677500a  pop r14
    // 0x677500c  pop r15
    // 0x677500e  ret
    // -> (fall-through / ret / end)
    L_0x6775003:;
    return 0;

    // 0x677500f..0x6775029: basic block 25
    // 0x677500f  mov qword ptr [rsp+0x20],0
    // 0x6775018  xor ecx,ecx
    // 0x677501a  xor edx,edx
    // 0x677501c  xor r8d,r8d
    // 0x677501f  xor r9d,r9d
    // 0x6775022  call qword ptr [0xF9A8C78]
    // 0x6775028  int3
    // -> (fall-through / ret / end)
    L_0x677500f:;
    {
        // Error handler call via data slot 0xF9A8C78
        // Signature: void(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t) per register usage
        using ErrorFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
        auto error_fn = native::gameData<ErrorFn>(0xF9A8C78);
        error_fn(0, 0, 0, 0, 0);
        __debugbreak(); // int3 - unreachable
    }
}

} // namespace native::helpers
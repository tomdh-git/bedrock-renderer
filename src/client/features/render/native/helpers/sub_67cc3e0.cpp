// LIFT 0x67cc3e0 size 0x34e 1.26.62.01 sub_67cc3e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cc3e0.h"
#include "client/features/render/native/helpers/sub_67cc7e0.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_67cc3e0_rax, f0) == 0x0, "sub_0x67cc3e0 rax+0x0 layout assertion");
static_assert(sizeof(sub_67cc3e0_rax) >= 0x90, "sub_0x67cc3e0 rax sizeof lower bound");

LIFT_FN(sub_67cc3e0, "sub_67cc3e0", 0x67cc3e0, sub_67cc3e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67cc3e0, 0x67cc72e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67cc40a  call 0x67CC7E0
0x67cc449  call 0xE935700
0x67cc476  call qword ptr [0xF99FFA0]
0x67cc4d1  call qword ptr [0xF99FFA0]
0x67cc54b  call qword ptr [0xF99FFA0]
0x67cc561  call qword ptr [0xF99FFA0]
0x67cc57a  call qword ptr [0xF99FFA0]
0x67cc63e  call qword ptr [0xF99FFA0]
0x67cc64f  call 0xA77BE0
0x67cc660  call 0x1771500
0x67cc67a  call qword ptr [0xF99FFA0]
0x67cc6c6  call qword ptr [0xF99FFA0]
0x67cc6dc  call qword ptr [0xF99FFA0]
0x67cc6e9  call 0x9BC830
0x67cc6f9  call 0x9BC830
0x67cc709  call 0x9BC830
0x67cc727  call qword ptr [0xF9A8C78]
#endif

// Stack frame layout (rbp-relative), matching the 0x70-byte frame.
// Index i in data[] corresponds to address rbp - 0x70 + i.
// [rbp-0x40] -> data[0x30]  [rbp-0x38] -> data[0x38]
// [rbp-0x30] -> data[0x40]  (16 bytes: data[0x40..0x4f])
// [rbp-0x28] -> data[0x48]  (inside local_30 at +8)
// [rbp-0x18] -> data[0x58]
// [rbp-0x10] -> data[0x60]
struct StackFrame {
    std::uint8_t data[0x70];
};

// Read the function pointer held in a vtable slot and return it as Fn.
// call qword ptr [0xF99FFA0] is a guarded indirect call: RAX holds the target.
// slot_byte_offset is the byte offset into the vtable (0 = slot 0, 8 = slot 1).
template <typename Fn>
static Fn vtable_slot_fn(void* obj, size_t slot_byte_offset) {
    uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(
        reinterpret_cast<uint8_t*>(vtbl) + slot_byte_offset));
}

uintptr_t sub_67cc3e0(void* self, void* output, void* arg3) {
    using rcx_t = sub_67cc3e0_rcx;
    using r8_t = sub_67cc3e0_r8;
    using rax_t = sub_67cc3e0_rax;

    auto* a0 = static_cast<rcx_t*>(self);
    auto* a2 = static_cast<r8_t*>(arg3);
    uint8_t* out = static_cast<uint8_t*>(output);   // rsi = entry rdx

    StackFrame sf = {};

    // Aliases for stack slots (declared before any goto to avoid initialization-skipped errors)
    void*& local_40 = *reinterpret_cast<void**>(sf.data + 0x30);     // [rbp-0x40]
    uintptr_t& local_38 = *reinterpret_cast<uintptr_t*>(sf.data + 0x38); // [rbp-0x38]
    uint64_t(&local_30)[2] = *reinterpret_cast<uint64_t(*)[2]>(sf.data + 0x40); // [rbp-0x30], [rbp-0x28]
    uint64_t& local_28 = local_30[1];                                   // [rbp-0x28] inside local_30
    uintptr_t& local_18 = *reinterpret_cast<uintptr_t*>(sf.data + 0x58); // [rbp-0x18]
    void*& local_10 = *reinterpret_cast<void**>(sf.data + 0x60);     // [rbp-0x10]

    // Forward-declared locals used across gotos
    uintptr_t ctx = 0;
    uintptr_t rbx1 = 0;
    rax_t* rbx1_obj = nullptr;
    uintptr_t ctx2 = 0;
    uintptr_t rbx2 = 0;
    rax_t* rbx2_obj = nullptr;
    void* old_rbx = nullptr;
    uintptr_t ctx3 = 0;
    uintptr_t rbx3 = 0;
    rax_t* rbx3_obj = nullptr;
    void* rdx_val = nullptr;
    void* rdi_val = nullptr;
    void* a77_result = nullptr;
    void* local_10_ptr = nullptr;
    void* sub177_result = nullptr;

    // 0x67cc3e0..0x67cc403: block 0 (prologue + flag check)
    // cmp byte ptr [rcx+0x230], 0 ; je L_0x67cc456
    if (a0->f230 == 0) {
        goto L_0x67cc456;
    }

    // 0x67cc403..0x67cc419: block 1
    // lea rcx,[rbp-0x30] ; mov rdx,r8 ; call sub_67cc7e0
    // mov rax,[rbp-0x18] ; cmp rax,0x10 ; jb L_0x67cc44e
    sub_67cc7e0(&local_30[0]);
    local_18 = *reinterpret_cast<uintptr_t*>(
        reinterpret_cast<uint8_t*>(&local_30[0]) + 0x18);
    if (local_18 < 0x10) {
        goto L_0x67cc44e;
    }

    // 0x67cc419..0x67cc42a: block 2
    // mov rcx,[rbp-0x30] ; lea rdx,[rax+1] ; cmp rdx,0x1000 ; jb L_0x67cc449
    if ((local_18 + 1) < 0x1000) {
        goto L_0x67cc449;
    }

    // 0x67cc42a..0x67cc43f: block 3
    // mov r8,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,r8 ; cmp rcx,0x20 ; jae L_0x67cc714
    {
        uintptr_t r8_val = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<uint8_t*>(&local_30[0]) - 8);
        uintptr_t rcx_val = reinterpret_cast<uintptr_t>(
            reinterpret_cast<uint8_t*>(&local_30[0]) - 8);
        rcx_val -= r8_val;
        if (rcx_val >= 0x20) {
            goto L_0x67cc714;
        }
        // 0x67cc43f..0x67cc449: block 4
        // add rax,0x28 ; mov rdx,rax ; mov rcx,r8
        local_18 += 0x28;
        uintptr_t rcx_val2 = r8_val;
        // 0x67cc449..0x67cc44e: block 5
        // call sub_e935700(rcx_val2) -- rdx set but unused by tail-jump callee
        native::sub_e935700(reinterpret_cast<void*>(rcx_val2));
        goto L_0x67cc44e;
    }

L_0x67cc449:
    // 0x67cc449..0x67cc44e: block 5 (from block 2)
    // call sub_e935700 -- rcx = &local_30, rdx = local_18 + 1 (unused by callee)
    native::sub_e935700(reinterpret_cast<void*>(&local_30[0]));
    goto L_0x67cc44e;

L_0x67cc44e:
    // 0x67cc44e..0x67cc456: block 6
    // xorps xmm0,xmm0 ; jmp L_0x67cc697
    std::memset(out, 0, 16);
    goto L_0x67cc69a;

L_0x67cc456:
    // 0x67cc456..0x67cc489: block 7
    // mov rdi,rcx ; mov r14,r8 ; xorps xmm0 ; movaps [rbp-0x30],xmm0
    local_30[0] = 0;
    local_30[1] = 0;

    // Allocate 0x30 bytes: vtable[1](ctx, 0x30)
    ctx = ::native::gameData<uintptr_t>(0x1233E1A8);
    {
        auto alloc_fn = vtable_slot_fn<uintptr_t (*)(uintptr_t, uintptr_t)>(reinterpret_cast<void*>(ctx), 8);
        rbx1 = alloc_fn(ctx, 0x30);
    }
    if (rbx1 == 0) {
        sub_9bc830(0x30);
        goto L_0x67cc69a; // unreachable; sub_9bc830 is fail-fast
    }

    // 0x67cc489..0x67cc4e4: block 8
    // [rbx+8] = 0x100000001 ; [rbx] = 0xF2BEF80
    rbx1_obj = reinterpret_cast<rax_t*>(rbx1);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx1_obj) + 8) = 0x100000001ULL; // [rbx+8]
    rbx1_obj->f0[0] = reinterpret_cast<void*>(::native::imageBase() + 0xF2BEF80); // [rbx] = vtable

    // rax = rbx + 0x10 ; [rbp-0x38] = rax
    local_38 = static_cast<uintptr_t>(rbx1) + 0x10;
    // [rbx+0x10] = 0 (16 bytes)
    rbx1_obj->f10[0] = 0;
    rbx1_obj->f10[1] = 0;
    // [rbp-0x40] = rbx
    local_40 = rbx1_obj;
    // [rbx+0x1F] = 0
    reinterpret_cast<uint8_t*>(rbx1_obj)[0x1F] = 0;

    // Allocate 0x90 bytes: vtable[1](ctx, 0x90)
    ctx2 = ::native::gameData<uintptr_t>(0x1233E1A8);
    {
        auto alloc_fn2 = vtable_slot_fn<uintptr_t (*)(uintptr_t, uintptr_t)>(
            reinterpret_cast<void*>(ctx2), 8);
        rbx2 = alloc_fn2(ctx2, 0x90);
    }
    if (rbx2 == 0) {
        sub_9bc830(0x90);
        goto L_0x67cc69a; // unreachable; sub_9bc830 is fail-fast
    }

    // 0x67cc4e4..0x67cc53c: block 9
    rbx2_obj = reinterpret_cast<rax_t*>(rbx2);
    // Zero [rbx+0x20]..[rbx+0x80] (7 xmmword stores)
    rbx2_obj->f20[0] = 0; rbx2_obj->f20[1] = 0;
    rbx2_obj->f30[0] = 0; rbx2_obj->f30[1] = 0;
    rbx2_obj->f40[0] = 0; rbx2_obj->f40[1] = 0;
    rbx2_obj->f50[0] = 0; rbx2_obj->f50[1] = 0;
    rbx2_obj->f60[0] = 0; rbx2_obj->f60[1] = 0;
    rbx2_obj->f70[0] = 0; rbx2_obj->f70[1] = 0;
    rbx2_obj->f80[0] = 0; rbx2_obj->f80[1] = 0;
    // [rbx] = 0x3C7B10 (vtable)
    rbx2_obj->f0[0] = reinterpret_cast<void*>(::native::imageBase() + 0x3C7B10);
    // [rbx+8] = 0 (16 bytes)
    rbx2_obj->f0[1] = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx2_obj) + 0x10) = 0;
    // [rbx+0x17] = 0 (16 bytes, unaligned)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx2_obj) + 0x17) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx2_obj) + 0x1f) = 0;
    // [rbx+0x28] = 1 (dword) -- subsumed by f20[1]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx2_obj) + 0x28) = 1;
    // rax = [rbp-0x40] ; [rax+0x28] = rbx2
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(local_40) + 0x28) = rbx2;
    // rcx = [rbp-0x38] ; [rbp-0x30] = rcx
    local_30[0] = static_cast<uint64_t>(local_38);
    // rbx = [rbp-0x28] ; [rbp-0x28] = rax
    old_rbx = reinterpret_cast<void*>(local_28);
    local_28 = reinterpret_cast<uint64_t>(rbx1_obj);
    // test rbx,rbx ; je L_0x67cc567
    if (old_rbx == nullptr) {
        goto L_0x67cc567;
    }
    // 0x67cc53c..0x67cc542: block 10
    // lock dec dword [rbx+8] ; jne L_0x67cc567
    {
        auto* old_rbx_obj = reinterpret_cast<rax_t*>(old_rbx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(old_rbx_obj) + 8)) != 0) {
            goto L_0x67cc567;
        }
        // 0x67cc542..0x67cc557: block 11
        // mov rax,[rbx] ; mov rax,[rax] ; call [0xF99FFA0] (vtable[0](rbx))
        {
            auto release_fn = vtable_slot_fn<void (*)(void*)>(old_rbx, 0);
            release_fn(old_rbx);
        }
        // lock dec dword [rbx+0xC] ; jne L_0x67cc567
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(old_rbx) + 0xC)) != 0) {
            goto L_0x67cc567;
        }
        // 0x67cc557..0x67cc567: block 12
        // mov rax,[rbx] ; mov rax,[rax+8] ; call [0xF99FFA0] (vtable[1](rbx))
        {
            auto finalize_fn = vtable_slot_fn<void (*)(void*)>(old_rbx, 8);
            finalize_fn(old_rbx);
        }
    }

L_0x67cc567:
    // 0x67cc567..0x67cc58d: block 13
    // Allocate 0x90 bytes: vtable[1](ctx, 0x90)
    ctx3 = ::native::gameData<uintptr_t>(0x1233E1A8);
    {
        auto alloc_fn3 = vtable_slot_fn<uintptr_t (*)(uintptr_t, uintptr_t)>(
            reinterpret_cast<void*>(ctx3), 8);
        rbx3 = alloc_fn3(ctx3, 0x90);
    }
    if (rbx3 == 0) {
        sub_9bc830(0x90);
        goto L_0x67cc69a; // unreachable; sub_9bc830 is fail-fast
    }
    rbx3_obj = reinterpret_cast<rax_t*>(rbx3);

    // 0x67cc58d..0x67cc596: block 14
    // mov rcx,[rbp-0x28] ; test rcx,rcx ; je L_0x67cc5b6
    if (local_28 == 0) {
        goto L_0x67cc5b6;
    }
    // 0x67cc596..0x67cc5b6: block 15
    {
        uintptr_t rax_val = local_30[0];
        auto* rcx_obj = reinterpret_cast<rax_t*>(reinterpret_cast<void*>(local_28));
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rcx_obj) + 0xC));
        // lea rdx,[0xF2BEFA0] ; [rbx] = rdx ; [rbx+8] = rax ; [rbx+0x10] = rcx
        rbx3_obj->f0[0] = reinterpret_cast<void*>(::native::imageBase() + 0xF2BEFA0);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 8) = rax_val;
        rbx3_obj->f10[0] = static_cast<uint64_t>(local_28);
        // lock inc dword [rcx+0xC]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rcx_obj) + 0xC));
        goto L_0x67cc5c7;
    }

L_0x67cc5b6:
    // 0x67cc5b6..0x67cc5c7: block 16
    // lea rax,[0xF2BEFA0] ; [rbx] = rax ; xorps xmm0 ; [rbx+8] = 0
    rbx3_obj->f0[0] = reinterpret_cast<void*>(::native::imageBase() + 0xF2BEFA0);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 8) = 0;
    rbx3_obj->f10[0] = 0;
    rbx3_obj->f10[1] = 0;

L_0x67cc5c7:
    // 0x67cc5c7..0x67cc5f3: block 17
    // lea rax,[rdi+0x228] ; [rbx+0x18] = 0 ; xmm1 = [r14] ; [rbx+0x58] = xmm1
    // rdx = [r14+0x10] ; [rbx+0x68] = rdx ; [rbx+0x80] = 0
    // cmp byte [r14+0x28],1 ; jne L_0x67cc625
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x18) = 0;
    {
        uint64_t xmm1_0 = *reinterpret_cast<uint64_t*>(&a2->f0);
        uint64_t xmm1_1 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&a2->f0) + 8);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x58) = xmm1_0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x60) = xmm1_1;
    }
    {
        uint64_t rdx_val2 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a2) + 0x10);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x68) = rdx_val2;
    }
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x80) = 0;
    if (a2->f28 != 1) {
        goto L_0x67cc625;
    }
    // 0x67cc5f3..0x67cc606: block 18
    // mov rdx,rbx ; add rdx,0x70 ; [rdx] = 0 ; rdx = [r14+0x20] ; test rdx,rdx
    {
        uint8_t* rbx70 = reinterpret_cast<uint8_t*>(rbx3_obj) + 0x70;
        rbx70[0] = 0; rbx70[1] = 0; rbx70[2] = 0; rbx70[3] = 0;
        rbx70[4] = 0; rbx70[5] = 0; rbx70[6] = 0; rbx70[7] = 0;
        rbx70[8] = 0; rbx70[9] = 0; rbx70[10] = 0; rbx70[11] = 0;
        rbx70[12] = 0; rbx70[13] = 0; rbx70[14] = 0; rbx70[15] = 0;
    }
    rdx_val = a2->f20;
    if (rdx_val != nullptr) {
        // 0x67cc606..0x67cc610: block 19
        // lock inc dword [rdx+8] ; mov rdx,[r14+0x20]
        auto* rdx_obj = reinterpret_cast<rax_t*>(rdx_val);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rdx_obj) + 8));
        rdx_val = a2->f20;
        goto L_0x67cc612;
    }
    // 0x67cc610..0x67cc612: block 20
    // xor edx,edx  (rdx = 0)
    rdx_val = nullptr;

L_0x67cc612:
    // 0x67cc612..0x67cc625: block 21
    // mov r8,[r14+0x18] ; [rbx+0x70] = r8 ; [rbx+0x78] = rdx ; [rbx+0x80] = 1
    {
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a2) + 0x18);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x70) = r8_val;
    }
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x78) =
        reinterpret_cast<uint64_t>(rdx_val);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x80) = 1;
    goto L_0x67cc625;

L_0x67cc625:
    // 0x67cc625..0x67cc631: block 22
    // mov [rbx+0x88],rax ; test rcx,rcx ; je L_0x67cc644
    // rax = rdi + 0x228 (rdi = self)
    {
        uint64_t rax_val = reinterpret_cast<uint64_t>(self) + 0x228;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx3_obj) + 0x88) = rax_val;
    }
    if (local_28 == 0) {
        goto L_0x67cc644;
    }
    // 0x67cc631..0x67cc637: block 23
    // lock dec dword [rcx+0xC] ; jne L_0x67cc644
    {
        auto* rcx_obj = reinterpret_cast<rax_t*>(reinterpret_cast<void*>(local_28));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rcx_obj) + 0xC)) != 0) {
            goto L_0x67cc644;
        }
    }
    // 0x67cc637..0x67cc644: block 24
    // mov rax,[rcx] ; mov rax,[rax+8] ; call [0xF99FFA0] (vtable[1](rcx))
    {
        auto finalize_fn = vtable_slot_fn<void (*)(void*)>(
            reinterpret_cast<void*>(local_28), 8);
        finalize_fn(reinterpret_cast<void*>(local_28));
    }

L_0x67cc644:
    // 0x67cc644..0x67cc66f: block 25
    // [rbp-0x10] = rbx ; sub_a77be0(rdi, &[rbp-0x30]) ; sub_1771500(rdi, &[rbp-0x30], &[rbp-0x10])
    local_10 = rbx3_obj;
    local_30[0] = static_cast<uint64_t>(local_38);
    a77_result = sub_a77be0(self, &local_30[0]);
    (void)a77_result;
    local_30[0] = static_cast<uint64_t>(local_38);
    local_10_ptr = &local_10;
    sub177_result = sub_1771500(self, &local_30[0], local_10_ptr);
    (void)sub177_result;
    // mov rcx,[rbp-0x10] ; test rcx,rcx ; je L_0x67cc680
    if (local_10 == nullptr) {
        goto L_0x67cc680;
    }
    // 0x67cc66f..0x67cc680: block 26
    // mov rax,[rcx] ; mov rax,[rax] ; mov edx,1 ; call [0xF99FFA0] (vtable[0](rcx,1))
    {
        auto release_fn2 = vtable_slot_fn<void (*)(void*, uintptr_t)>(
            local_10, 0);
        release_fn2(local_10, 1);
    }

L_0x67cc680:
    // 0x67cc680..0x67cc689: block 27
    // mov rax,[rbp-0x30] ; test rax,rax ; je L_0x67cc6a8
    {
        uint64_t rax_val = local_30[0];
        if (rax_val == 0) {
            goto L_0x67cc6a8;
        }
        // 0x67cc689..0x67cc697: block 28
        // lock inc word [rax+0x10] ; mov cl,1 ; xchg [rax+0x12],cl ; movaps xmm0,[rbp-0x30]
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(
            reinterpret_cast<uint8_t*>(rax_val) + 0x10));
        uint8_t* xchg_addr = reinterpret_cast<uint8_t*>(rax_val) + 0x12;
        uint8_t old_byte = *xchg_addr;
        *xchg_addr = 1;
        // xmm0 = [rbp-0x30] (reload local_30) -- already in local_30
        goto L_0x67cc697;
    }

L_0x67cc697:
    // 0x67cc697..0x67cc69a: block 29
    // movups [rsi],xmm0
    {
        uint64_t v0 = local_30[0];
        uint64_t v1 = local_30[1];
        out[0] = static_cast<uint8_t>(v0); out[1] = static_cast<uint8_t>(v0 >> 8);
        out[2] = static_cast<uint8_t>(v0 >> 16); out[3] = static_cast<uint8_t>(v0 >> 24);
        out[4] = static_cast<uint8_t>(v0 >> 32); out[5] = static_cast<uint8_t>(v0 >> 40);
        out[6] = static_cast<uint8_t>(v0 >> 48); out[7] = static_cast<uint8_t>(v0 >> 56);
        out[8] = static_cast<uint8_t>(v1); out[9] = static_cast<uint8_t>(v1 >> 8);
        out[10] = static_cast<uint8_t>(v1 >> 16); out[11] = static_cast<uint8_t>(v1 >> 24);
        out[12] = static_cast<uint8_t>(v1 >> 32); out[13] = static_cast<uint8_t>(v1 >> 40);
        out[14] = static_cast<uint8_t>(v1 >> 48); out[15] = static_cast<uint8_t>(v1 >> 56);
    }
    goto L_0x67cc69a;

L_0x67cc6a8:
    // 0x67cc6a8..0x67cc6b7: block 31
    // xorps xmm0,xmm0 ; movups [rsi],xmm0
    out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
    out[4] = 0; out[5] = 0; out[6] = 0; out[7] = 0;
    out[8] = 0; out[9] = 0; out[10] = 0; out[11] = 0;
    out[12] = 0; out[13] = 0; out[14] = 0; out[15] = 0;
    // mov rdi,[rbp-0x28] ; test rdi,rdi ; je L_0x67cc69a
    rdi_val = reinterpret_cast<void*>(local_28);
    if (rdi_val == nullptr) {
        goto L_0x67cc69a;
    }
    // 0x67cc6b7..0x67cc6bd: block 32
    // lock dec dword [rdi+8] ; jne L_0x67cc69a
    {
        auto* rdi_obj = reinterpret_cast<rax_t*>(rdi_val);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rdi_obj) + 8)) != 0) {
            goto L_0x67cc69a;
        }
        // 0x67cc6bd..0x67cc6d2: block 33
        // mov rax,[rdi] ; mov rax,[rax] ; call [0xF99FFA0] (vtable[0](rdi))
        {
            auto release_fn3 = vtable_slot_fn<void (*)(void*)>(rdi_val, 0);
            release_fn3(rdi_val);
        }
        // lock dec dword [rdi+0xC] ; jne L_0x67cc69a
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<uint8_t*>(rdi_val) + 0xC)) != 0) {
            goto L_0x67cc69a;
        }
        // 0x67cc6d2..0x67cc6e4: block 34
        // mov rax,[rdi] ; mov rax,[rax+8] ; call [0xF99FFA0] (vtable[1](rdi))
        {
            auto finalize_fn3 = vtable_slot_fn<void (*)(void*)>(rdi_val, 8);
            finalize_fn3(rdi_val);
        }
    }

L_0x67cc69a:
    // 0x67cc69a..0x67cc6a8: block 30 (epilogue)
    // mov rax,rsi ; ret
    return reinterpret_cast<uintptr_t>(out);

L_0x67cc714:
    // 0x67cc714..0x67cc72e: block 38
    // mov qword ptr [rsp+0x20],0 ; xor ecx,ecx ; xor edx,edx ; xor r8d,r8d ; xor r9d,r9d
    // call qword ptr [0xF9A8C78] ; int3
    {
        auto boundary_fn = ::native::gameData<uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78);
        boundary_fn(0, 0, 0, 0);
    }
    __debugbreak();  // int3 at 0x67cc72d
    return reinterpret_cast<uintptr_t>(out);
}

} // namespace native::helpers

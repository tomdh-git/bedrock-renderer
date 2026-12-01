// LIFT 0xc262b70 size 0x434 1.26.62.01 sub_c262b70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c262b70.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"


namespace native::helpers {

LIFT_FN(sub_c262b70, "sub_c262b70", 0xc262b70, sub_c262b70, nullptr);

// Verbatim call instructions from the disassembly of [0xc262b70, 0xc262fa4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc262bb3  call 0x62F1E90
0xc262c54  call 0x62F1FD0
0xc262cc7  call 0x774210
0xc262cd8  call 0x774210
0xc262d95  call 0xEEC5CC0
0xc262dce  call 0xEEC5CD0
0xc262e07  call qword ptr [data_f99ffa0]
0xc262e21  call qword ptr [data_f99ffa0]
0xc262e47  call 0x62F20F0
0xc262e78  call 0x62F20F0
0xc262f22  call 0xE935700
0xc262f3f  call 0x78ED0
0xc262f61  call 0xEEC6D80
0xc262f7a  call qword ptr [data_f9a8c78]
0xc262f9d  call 0xEEC6D80
#endif

// Boundary function declarations (not in lift set, resolved via Sigs.json or sub_<rva> fallback)
static native::Boundary<void> sub_78ed0_boundary{"sub_78ed0"};
static native::Boundary<void, void*> sub_774210_boundary{"sub_774210"};
static native::Boundary<void, std::uint64_t*, std::uint64_t> sub_62f1e90_boundary{"sub_62f1e90"};

// Callees not in lift set - declared as extern
extern "C" void sub_eec5cc0(void* a0);
extern "C" void sub_eec5cd0(void* a0);

// Function pointer type for vtable calls through CFG thunk
using VTableFn = void(*)(void*);

uintptr_t sub_c262b70(void* rcx, void* rdx, void* r8) {
    // Stack frame locals matching [rbp-0x50..rbp+0x30] - all declared at function scope
    std::uint64_t stack_count = 0;           // [rbp-0x38]
    void* stack_ptr = nullptr;               // [rbp-0x30]
    std::uint64_t stack_min_48 = 0;          // [rbp-0x48]
    std::uint64_t stack_min_40 = 0;          // [rbp-0x40]
    void* stack_saved_self = nullptr;        // [rbp+0x08]
    __m128i stack_xmm6_save = {};            // [rbp+0x30]
    volatile std::uint64_t stack_field_28 = 0;        // [rbp+0x28] = -1
    void* stack_field_18[2] = {nullptr, nullptr}; // [rbp+0x18]
    std::uint8_t stack_xmm6_slot = 0;        // [rbp+0x10]
    std::uint64_t stack_saved_rsi = 0;       // [rbp-0x50]
    __m128i stack_xmm_temp = {};             // [rbp-0x10]
    void* stack_rdi_save = nullptr;          // [rbp-0x18]

    // Register variables tracked across blocks - all at function scope
    std::uint64_t rax_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t rsi_val = 0;
    std::uint64_t rbx_val = 0;
    std::uint64_t r12_val = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t r14_val = 0;
    std::uint64_t r8_val = 0;
    uint8_t sil = 0;
    uint8_t al = 0;
    sub_c262b70_r15* r15_obj = nullptr;
    sub_c262b70_rbx* rbx_obj = nullptr;
    sub_c262b70_rbx* rbx_obj2 = nullptr;
    std::uint64_t vtable_ptr2 = 0;
    long old_val = 0;
    long dec_val = 0;
    std::uint8_t old_ref = 0;
    VTableFn fn0 = nullptr;
    VTableFn fn1 = nullptr;

    auto* self = static_cast<sub_c262b70_rcx*>(rcx);
    (void)rdx; // rdx argument not used directly (function reads [rcx+0x3A8] instead)
    (void)r8;  // r8 used only for initial rdi value

    // 0xc262b70..0xc262be3: basic block 0
    stack_field_28 = static_cast<std::uint64_t>(-2);
    rdi_val = reinterpret_cast<std::uintptr_t>(r8);
    rsi_val = reinterpret_cast<std::uintptr_t>(rcx);
    std::uint64_t array3a0_count = (reinterpret_cast<std::uintptr_t>(self->array3a0_end) - static_cast<std::uintptr_t>(self->array3a0_begin)) >> 3;
    sub_62f1e90_boundary(&stack_min_48, array3a0_count);
    std::uintptr_t stack_min_48_addr = reinterpret_cast<std::uintptr_t>(&stack_min_48);
    stack_count = *reinterpret_cast<std::uint64_t*>(stack_min_48_addr + 0x10);
    stack_ptr = *reinterpret_cast<void**>(stack_min_48_addr + 0x18);
    rdi_val += 1; // inc rdi
    std::uint64_t vtable_ptr = reinterpret_cast<std::uintptr_t>(self->vtable);
    rcx_val = vtable_ptr;
    if (rcx_val >= rdi_val) rcx_val = rdi_val; // cmovae rcx, rdi
    stack_saved_self = rcx; // mov [rbp+8], rsi (saved self pointer)
    rax_val = reinterpret_cast<std::uintptr_t>(self->f8);
    if (rax_val < rdi_val) rdi_val = rax_val; // cmovb rdi, rax
    stack_min_48 = rcx_val;
    stack_min_40 = rcx_val;
    if (stack_count == 0) {
        goto L_0xc262c1c;
    }

    // 0xc262be3..0xc262bf0: basic block 1
    rax_val = 0;
    rcx_val = 0;

L_0xc262bf0_loop_entry:;
    // 0xc262bf0..0xc262c02: basic block 2
    {
        void* rdx_ptr = stack_ptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + rax_val) = rdi_val;
        if (rcx_val >= stack_count) {
            goto L_0xc262f3f;
        }
    }

    // 0xc262c02..0xc262c18: basic block 3
    {
        void* rdx_ptr = stack_ptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + rax_val + 8) = rdi_val;
        rcx_val += 1;
        rax_val += 0x10;
        if (rcx_val < stack_count) {
            goto L_0xc262bf0_loop_entry;
        }
    }

    // 0xc262c18..0xc262c1c: basic block 4
    rcx_val = stack_min_48;

    // 0xc262c1c..0xc262c4c: basic block 5
    L_0xc262c1c:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->array150_begin;
        rdx_val = reinterpret_cast<std::uintptr_t>(rsi_obj->array150_end);
        rdx_val = (rdx_val - rax_val) >> 3;
        if (rdx_val >= rcx_val) rdx_val = rcx_val; // cmovae rdx, rcx
        if (rdx_val == 0) {
            goto L_0xc262ccd;
        }
    }

    // 0xc262c4c..0xc262c50: basic block 6
    rdi_val = 0;
    rbx_val = 0;

    // 0xc262c50..0xc262c84: basic block 7 (loop)
    L_0xc262c50:;
    {
        rcx_val = *reinterpret_cast<std::uint64_t*>(rax_val + rdi_val * 8);
        al = sub_62f1fd0(reinterpret_cast<void*>(rcx_val));
        uint8_t bl = static_cast<uint8_t>(rbx_val);
        bl |= al;
        rbx_val = bl;
        rdi_val += 1;
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->array150_begin;
        rdx_val = reinterpret_cast<std::uintptr_t>(rsi_obj->array150_end);
        rdx_val = (rdx_val - rax_val) >> 3;
        if (rdx_val >= stack_min_48) rdx_val = stack_min_48; // cmovae
        if (rdi_val < rdx_val) {
            goto L_0xc262c50;
        }
    }

    // 0xc262c84..0xc262c89: basic block 8
    if ((static_cast<uint8_t>(rbx_val) & 1) == 0) {
        goto L_0xc262ccd;
    }

    // 0xc262c89..0xc262c92: basic block 9
    if (stack_min_40 == 0) {
        goto L_0xc262ccd;
    }

    // 0xc262c92..0xc262c9f: basic block 10
    rax_val = stack_min_40;
    if ((rax_val >> 0x20) != 0) {
        goto L_0xc262f80;
    }

    // 0xc262c9f..0xc262ca8: basic block 11
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->field_20;
        if (rax_val != 0) {
            goto L_0xc262cb3;
        }
    }

    // 0xc262ca8..0xc262cb3: basic block 12
    *reinterpret_cast<std::uint32_t*>(0) = 3735928558u;

    // 0xc262cb3..0xc262cb8: basic block 13
    L_0xc262cb3:;
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cc3;
    }

    // 0xc262cb8..0xc262cc3: basic block 14
    *reinterpret_cast<std::uint32_t*>(0) = 3735928558u;

    // 0xc262cc3..0xc262ccd: basic block 15
    L_0xc262cc3:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        void* rcx_call = rsi_obj->field_30_vtable;
        sub_774210_boundary(rcx_call);
    }

    // 0xc262ccd..0xc262cd4: basic block 16
    L_0xc262ccd:;
    rsi_val = 0;
    stack_xmm6_save = _mm_setzero_si128();

    // 0xc262ce3..0xc262d05: basic block 19 (main outer loop condition)
    L_0xc262ce3:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        rax_val = static_cast<std::uintptr_t>(saved_self->array3a0_begin);
        std::uint64_t rcx_end = reinterpret_cast<std::uintptr_t>(saved_self->array3a0_end);
        std::uint64_t count = (rcx_end - rax_val) >> 3;
        if (rsi_val >= count) {
            goto L_0xc262ef1;
        }
        if (rsi_val >= stack_count) {
            goto L_0xc262f3f;
        }
    }

    // 0xc262d0f..0xc262d43: basic block 21
    r12_val = reinterpret_cast<std::uintptr_t>(stack_ptr);
    rcx_val = rsi_val << 4; // shl rcx, 4
    r15_obj = *reinterpret_cast<sub_c262b70_r15**>(rax_val + rsi_val * 8);
    rax_val = r15_obj->array150_begin;
    rdx_val = reinterpret_cast<std::uintptr_t>(r15_obj->array150_end);
    rdx_val = (rdx_val - rax_val) >> 3;
    r8_val = *reinterpret_cast<std::uint64_t*>(r12_val + rcx_val);
    if (rdx_val >= r8_val) rdx_val = r8_val; // cmovae rdx, r8
    if (rdx_val == 0) {
        goto L_0xc262ce0;
    }

    stack_saved_rsi = rsi_val;
    r12_val += rcx_val; // add r12, rcx
    r13_val = 0;
    rsi_val = 0; // xor esi,esi (reusing rsi for flags accumulator in inner loop)
    rax_val = 0; // from block 24: xor eax,eax

L_0xc262d62_loop:;
    // 0xc262d62..0xc262d91: basic block 25
    sil = static_cast<uint8_t>(rsi_val);
    sil |= static_cast<uint8_t>(rax_val);
    rsi_val = sil;
    r13_val += 1;
    rax_val = r15_obj->array150_begin;
    rcx_val = reinterpret_cast<std::uintptr_t>(r15_obj->array150_end);
    rcx_val = (rcx_val - rax_val) >> 3;
    rdx_val = *reinterpret_cast<std::uint64_t*>(r12_val); // [r12]
    if (rcx_val >= rdx_val) rcx_val = rdx_val; // cmovae rcx, rdx
    if (r13_val >= rcx_val) {
        goto L_0xc262e90;
    }

    // 0xc262d91..0xc262da7: basic block 26
    rbx_val = *reinterpret_cast<std::uint64_t*>(rax_val + r13_val * 8);
    rbx_obj = reinterpret_cast<sub_c262b70_rbx*>(rbx_val);
    sub_eec5cc0(rbx_obj);
    rax_val = rbx_obj->field_30;
    if (rax_val == 0) {
        goto L_0xc262dc0;
    }

    // 0xc262da7..0xc262db1: basic block 27
    _InterlockedIncrement(reinterpret_cast<long*>(rax_val + 8));
    rdi_val = rbx_obj->field_30;
    goto L_0xc262dc2;

    L_0xc262dc0:;
    // 0xc262dc0..0xc262dc2: basic block 29
    rdi_val = 0;

    L_0xc262dc2:;
    // 0xc262dc2..0xc262dd8: basic block 30
    r14_val = reinterpret_cast<std::uintptr_t>(rbx_obj->field_28);
    stack_field_18[0] = reinterpret_cast<void*>(r14_val); // [rbp+0x10]
    stack_rdi_save = reinterpret_cast<void*>(rdi_val);    // [rbp+0x18]
    sub_eec5cd0(rbx_obj);
    if (r14_val == 0) {
        goto L_0xc262e30;
    }

    // 0xc262dd8..0xc262de7: basic block 31
    old_val = _InterlockedExchangeAdd(reinterpret_cast<long*>(r14_val), 1);
    if (old_val == 0) {
        goto L_0xc262e60;
    }

    // 0xc262de7..0xc262df4: basic block 32
    rbx_val = reinterpret_cast<std::uintptr_t>(stack_rdi_save);
    if (rbx_val == 0) {
        rax_val = 0; // block 24: xor eax,eax
        goto L_0xc262d62_loop;
    }

    // 0xc262df4..0xc262dfe: basic block 33
    rbx_obj2 = reinterpret_cast<sub_c262b70_rbx*>(rbx_val);
    dec_val = _InterlockedDecrement(reinterpret_cast<long*>(&rbx_obj2->refcount_8));
    if (dec_val != 0) {
        rax_val = 0;
        goto L_0xc262d62_loop;
    }

    // 0xc262dfe..0xc262e17: basic block 34
    vtable_ptr2 = rbx_obj2->vtable_ptr;
    fn0 = reinterpret_cast<VTableFn>(*reinterpret_cast<std::uint64_t*>(vtable_ptr2));
    fn0(reinterpret_cast<void*>(rbx_val));
    dec_val = _InterlockedDecrement(reinterpret_cast<long*>(&rbx_obj2->refcount_c));
    if (dec_val != 0) {
        rax_val = 0;
        goto L_0xc262d62_loop;
    }

    // 0xc262e17..0xc262e2c: basic block 35
    vtable_ptr2 = rbx_obj2->vtable_ptr;
    fn1 = reinterpret_cast<VTableFn>(*reinterpret_cast<std::uint64_t*>(vtable_ptr2 + 8));
    fn1(reinterpret_cast<void*>(rbx_val));
    rax_val = 0;
    goto L_0xc262d62_loop;

    L_0xc262e30:;
    // 0xc262e30..0xc262e52: basic block 37
    stack_xmm_temp = _mm_setzero_si128(); // [rbp-0x10] = 0
    stack_field_18[1] = reinterpret_cast<void*>(rdi_val); // [rbp-8] = rdi
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp+0x10], xmm6
    sub_62f20f0(reinterpret_cast<void*>(rbx_val), &stack_xmm_temp);
    rax_val = 0;
    goto L_0xc262d62_loop;

    L_0xc262e60:;
    // 0xc262e60..0xc262e83: basic block 39
    old_ref = _InterlockedExchange8(reinterpret_cast<char*>(r14_val), 0);
    (void)old_ref;
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp-0x10], xmm0 (xmm0 = [rbp+0x10] = xmm6)
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp+0x10], xmm6
    sub_62f20f0(reinterpret_cast<void*>(rbx_val), &stack_xmm_temp);
    rax_val = 0;
    goto L_0xc262d62_loop;

    L_0xc262e90:;
    // 0xc262e90..0xc262e9e: basic block 41
    sil = static_cast<uint8_t>(rsi_val);
    rsi_val = stack_saved_rsi;
    if ((sil & 1) == 0) {
        goto L_0xc262ce0;
    }

    // 0xc262e9e..0xc262eac: basic block 42
    rdx_val = *reinterpret_cast<std::uint64_t*>(r12_val + 8);
    if (rdx_val == 0) {
        goto L_0xc262ce0;
    }

    // 0xc262eac..0xc262eb9: basic block 43
    rax_val = rdx_val >> 0x20;
    if (rax_val != 0) {
        goto L_0xc262f44;
    }

    // 0xc262eb9..0xc262ec2: basic block 44
    rax_val = r15_obj->field_20;
    if (rax_val == 0) {
        goto L_0xc262ecd;
    }

    // 0xc262ec2..0xc262ecb: basic block 45
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cd4;
    }

    // 0xc262ecb..0xc262ecd: basic block 46
    goto L_0xc262ee1;

    L_0xc262ecd:;
    // 0xc262ecd..0xc262ee1: basic block 47
    *reinterpret_cast<std::uint32_t*>(0) = 3735928558u;
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cd4;
    }

    L_0xc262ee1:;
    // 0xc262ee1..0xc262ef1: basic block 48
    *reinterpret_cast<std::uint32_t*>(0) = 3735928558u;
    goto L_0xc262cd4;

    L_0xc262ce0:;
    // 0xc262ce0..0xc262ce3: basic block 18
    rsi_val += 1;
    goto L_0xc262ce3;

    L_0xc262cd4:;
    // 0xc262cd4..0xc262ce0: basic block 17
    {
        void* rcx_call = r15_obj->field_30_vtable;
        sub_774210_boundary(rcx_call);
    }
    goto L_0xc262ce0;

    L_0xc262ef1:;
    // 0xc262ef1..0xc262efa: basic block 49
    rcx_val = stack_field_28;
    if (rcx_val == 0) {
        goto L_0xc262f27;
    }

    // 0xc262efa..0xc262f0a: basic block 50
    rdx_val = reinterpret_cast<std::uintptr_t>(stack_rdi_save);
    rdx_val -= rcx_val;
    if (rdx_val < 4096) {
        goto L_0xc262f22;
    }

    // 0xc262f0a..0xc262f1b: basic block 51
    rax_val = *reinterpret_cast<std::uint64_t*>(rcx_val - 8);
    rcx_val = (rcx_val - 8) - rax_val;
    if (rcx_val >= 32) {
        goto L_0xc262f67;
    }

    // 0xc262f1b..0xc262f22: basic block 52
    rdx_val += 39;
    rcx_val = rax_val;

    // 0xc262f22..0xc262f27: basic block 53
    L_0xc262f22:;
    // sub_e935700 takes 1 argument (void*), returns void*
    sub_e935700(reinterpret_cast<void*>(rcx_val));

    L_0xc262f27:;
    // 0xc262f27..0xc262f3f: basic block 54 (epilogue/return)
    return 0; // return value in rax

    L_0xc262f3f:;
    // 0xc262f3f..0xc262f44: basic block 55
    sub_78ed0_boundary();
    // fallthrough to L_0xc262f44

    L_0xc262f44:;
    // 0xc262f44..0xc262f67: basic block 56
    // exception handling: construct exception object and throw via sub_eec6d80
    stack_xmm_temp = _mm_setzero_si128();
    stack_field_18[0] = nullptr;
    stack_field_18[0] = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    native::sub_eec6d80(reinterpret_cast<void*>(&stack_field_18[0]), native::imageBase() + 0xFB3B080, 1, 0);
    __assume(false); // sub_eec6d80 (_CxxThrowException) never returns

    L_0xc262f67:;
    // 0xc262f67..0xc262f80: basic block 57
    // call function pointer at data slot (rebased via gameData)
    {
        auto fn = native::gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);
    }
    // fallthrough to L_0xc262f80

    L_0xc262f80:;
    // 0xc262f80..0xc262fa4: basic block 58
    // exception handling: construct exception object and throw via sub_eec6d80; int3
    stack_xmm_temp = _mm_setzero_si128();
    stack_field_18[0] = nullptr;
    stack_field_18[0] = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    native::sub_eec6d80(reinterpret_cast<void*>(&stack_field_18[0]), native::imageBase() + 0xFB3B080, 1, 0);
    __assume(false); // sub_eec6d80 (_CxxThrowException) never returns; int3 unreachable
}

// Layout assertions for liftcheck
static_assert(offsetof(sub_c262b70_rcx, vtable) == 0x0, "layout");
static_assert(offsetof(sub_c262b70_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_c262b70_rcx, field_20) == 0x20, "layout");
static_assert(offsetof(sub_c262b70_rcx, field_30_vtable) == 0x30, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_begin) == 0x150, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_end) == 0x158, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_begin) == 0x3a0, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_end) == 0x3a8, "layout");

} // namespace native::helpers

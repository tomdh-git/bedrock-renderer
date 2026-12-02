// LIFT 0x67e6a70 size 0x60f 1.26.62.01 sub_67e6a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e6a70.h"


namespace native::helpers {

static_assert(offsetof(sub_67e6a70_rax, f558) == 0x558, "sub_67e6a70 rax+0x558 field layout");

LIFT_FN(sub_67e6a70, "sub_67e6a70", 0x67e6a70, sub_67e6a70, nullptr);

void* sub_5aba5c0(void*);
void sub_675f3b0(void*, void*);
void sub_675fb30(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_6760e60(void*);
void sub_5aba6d0(void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_e869ff0(void*, void*);
void sub_eec6de0(void*, void*, void*);
void sub_eec6ec0(void*, void*, std::uint32_t);
void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
void sub_9bc830(void*);
void sub_75b60();
void sub_75740();

// Helper: call vtable slot 2 of the object at native global 0x1233E1B0
// Pattern: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; call qword ptr [0xF99FFA0]
static unsigned char vtbl2_call(void* r8_arg, void* r9_arg, unsigned char dl) {
    void* obj = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<unsigned char (*)(void*, unsigned char, void*, void*)>(vt[2]);
    return fn(obj, dl, r8_arg, r9_arg);
}

// Helper: call vtable slot 1 of the object at native global 0x1233E1A8
static void* vtbl1_alloc_1a8(std::uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[1]);
    return fn(obj, size);
}

uintptr_t sub_67e6a70(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // 0x67e6a70..0x67e6b35: basic block 0
    void* r14 = a2;
    void* rdi = a4;
    void* rbx = a3;
    auto rsi = sub_5aba5c0(a1);
    std::uint16_t bp_28 = 0;
    std::uint8_t bp_7f = 0;
    std::uint16_t bp_40 = 0;
    std::uint16_t bp_e = 0;
    std::uint16_t bp_26 = 0;
    std::uint16_t bp_24 = 0;
    std::uint16_t bp_3e = 0;
    std::uint16_t bp_6 = 0;
    std::uint64_t bp_70 = 0;
    std::uint64_t bp_50 = 0;
    void* rax_local = nullptr;
    void* rax = nullptr;
    std::uint64_t rcx_val = 0;
    void* rbp_f0 = a5;   // [rbp+0xF0]: 5th stack argument
    void* rbp_f8 = a6;   // [rbp+0xF8]: 6th stack argument
    void* r15 = nullptr;
    std::uint64_t r12 = 0;

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), r14);
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x788)
                          - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        bp_28 = static_cast<std::uint16_t>(eax);
    }
    bp_7f = vtbl2_call(a3, a4, 0x4Au);
    auto rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8);
    if (rdx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8B0)) goto L_0x67e6b45;

    // 0x67e6b35..0x67e6b45: basic block 1
    L_0x67e6b35:;
    {
        unsigned short ax = *reinterpret_cast<unsigned short*>(rbx);
        *reinterpret_cast<unsigned short*>(rdx) = ax;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8) += 2;
    }
    goto L_0x67e6b55;

    // 0x67e6b45..0x67e6b55: basic block 2
    L_0x67e6b45:;
    {
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), reinterpret_cast<void*>(rdx), rbx);
    }
    // fallthrough to L_0x67e6b55

    // 0x67e6b55..0x67e6c1a: basic block 3
    L_0x67e6b55:;
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A8)
                           - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0);
        eax2 >>= 1;
        --eax2;
        bp_40 = static_cast<std::uint16_t>(eax2);
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
    }
    sub_675fb30(rbx, rdi);
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
    }
    bp_50 = 0x2001001ULL;
    {
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x650)
                           - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
        eax2 >>= 3;
        eax2 *= 0xFFFF8E39u;
        --eax2;
        bp_e = static_cast<std::uint16_t>(eax2);
    }
    rdi = rbp_f0;
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
    }
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770);
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x778)) goto L_0x67e6c54;

    // 0x67e6c1a..0x67e6c54: basic block 4
    L_0x67e6c1a:;
    {
        *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770) += 0x88;
    }
    goto L_0x67e6c67;

    // 0x67e6c54..0x67e6c67: basic block 5
    L_0x67e6c54:;
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), rbx, rdi);
    // fallthrough L_0x67e6c67

    // 0x67e6c67..0x67e6ccb: basic block 6
    L_0x67e6c67:;
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x770)
                           - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768);
        eax2 >>= 3;
        eax2 *= 0xFFFFF0F1u;
        --eax2;
        bp_26 = static_cast<std::uint16_t>(eax2);
    }
    rdi = rbp_f8;
    auto rdx2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758);
    if (rdx2 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x760)) goto L_0x67e6d28;

    // 0x67e6ccb..0x67e6d28: basic block 7
    L_0x67e6ccb:;
    {
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x10) = eax2;
        auto rdx2_ptr = reinterpret_cast<std::uint8_t*>(rdx2);
        auto rdi_ptr = reinterpret_cast<const std::uint8_t*>(rdi);
        std::memcpy(rdx2_ptr, rdi_ptr, 16);
        *reinterpret_cast<std::uint8_t*>(rdx2_ptr + 0x14) =
            *reinterpret_cast<const std::uint8_t*>(rdi_ptr + 0x14);
        *reinterpret_cast<float*>(rdx2_ptr + 0x18) =
            *reinterpret_cast<const float*>(rdi_ptr + 0x18);
        *reinterpret_cast<float*>(rdx2_ptr + 0x1c) =
            *reinterpret_cast<const float*>(rdi_ptr + 0x1c);
        *reinterpret_cast<float*>(rdx2_ptr + 0x20) =
            *reinterpret_cast<const float*>(rdi_ptr + 0x20);
        *reinterpret_cast<float*>(rdx2_ptr + 0x24) =
            *reinterpret_cast<const float*>(rdi_ptr + 0x24);
        std::memcpy(rdx2_ptr + 0x28, rdi_ptr + 0x28, 16);
        std::memcpy(rdx2_ptr + 0x38, rdi_ptr + 0x38, 16);
        std::memcpy(rdx2_ptr + 0x47, rdi_ptr + 0x47, 16);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758) += 0x58;
    }
    goto L_0x67e6d38;

    // 0x67e6d28..0x67e6d38: basic block 8
    L_0x67e6d28:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750), reinterpret_cast<void*>(rdx2), rdi);
    // fallthrough L_0x67e6d38

    // 0x67e6d38..0x67e6d9d: basic block 9
    L_0x67e6d38:;
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
    }
    bp_50 = 0x2007001ULL;
    {
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x758)
                           - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750);
        eax2 >>= 3;
        eax2 *= 0xFFFF8BA3u;
        --eax2;
        bp_24 = static_cast<std::uint16_t>(eax2);
    }
    bp_7f = vtbl2_call(nullptr, nullptr, 0x4Au);
    rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
    if (rdx == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x898)) goto L_0x67e6da9;

    // 0x67e6d9d..0x67e6da9: basic block 10
    L_0x67e6d9d:;
    {
        ++rdx;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890) = rdx;
    }
    goto L_0x67e6db9;

    // 0x67e6da9..0x67e6db9: basic block 11
    L_0x67e6da9:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x888));
    // fallthrough L_0x67e6db9

    // 0x67e6db9..0x67e6e0c: basic block 12
    L_0x67e6db9:;
    {
        bp_7f = vtbl2_call(nullptr, nullptr, bp_7f);
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x888);
        eax2 = ~eax2;
        eax2 += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x890);
        bp_3e = static_cast<std::uint16_t>(eax2);
    }
    bp_7f = vtbl2_call(nullptr, nullptr, 0x4Au);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560);
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x568)) goto L_0x67e6e1b;

    // 0x67e6e0c..0x67e6e1b: basic block 13
    L_0x67e6e0c:;
    {
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560) = rbx;
    }
    goto L_0x67e6f9a;

    // 0x67e6e1b..0x67e6e3b: basic block 14
    L_0x67e6e1b:;
    {
        std::uint64_t r13 = reinterpret_cast<std::uint64_t>(rbx) - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        if (r13 == 0x7FFFFFFFFFFFFFFFULL) goto L_0x67e7059;
        r13 = r13; // no-op, kept for clarity
    }
    goto L_0x67e6e3b;

    // 0x67e6e3b..0x67e6e65: basic block 15
    L_0x67e6e3b:;
    {
        std::uint64_t r13 = reinterpret_cast<std::uint64_t>(rbx) - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        std::uint64_t r12 = r13 + 1;
        rdi = reinterpret_cast<void*>(r13 >> 1);
        std::uint64_t rcx = reinterpret_cast<std::uint64_t>(rdi);
        rcx ^= 0x7FFFFFFFFFFFFFFFULL;
        std::uint64_t rdi_val = reinterpret_cast<std::uint64_t>(rdi) + r13;
        if (rdi_val <= r12) rdi = reinterpret_cast<void*>(r12);
        if (r13 > rcx) rdi = reinterpret_cast<void*>(0x7FFFFFFFFFFFFFFFULL);
        if (rdi == nullptr) goto L_0x67e6f1a;
        if (reinterpret_cast<std::uint64_t>(rdi) < 0x1000) goto L_0x67e6eba;
        if (reinterpret_cast<std::uint64_t>(rdi) >= 0xFFFFFFFFFFFFFFD9ULL) goto L_0x67e705f;
    }
    goto L_0x67e6e78;

    // 0x67e6e78..0x67e6ea0: basic block 18
    L_0x67e6e78:;
    {
        std::uint64_t r15_val = reinterpret_cast<std::uint64_t>(rdi) + 0x27;
        r14 = vtbl1_alloc_1a8(r15_val);
        if (r14 == nullptr) goto L_0x67e704b;
        void* rax = r14;
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x27);
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax;
    }
    goto L_0x67e6ea0;

    // 0x67e6ea0..0x67e6eb8: basic block 19
    L_0x67e6ea0:;
    {
        void* rax = r14;
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + 0x27);
        r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax;
    }
    if (rbx != *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560)) goto L_0x67e6ee3;
    goto L_0x67e6f26;

    // 0x67e6eb8..0x67e6eba: basic block 20
    L_0x67e6eb8:;
    goto L_0x67e6f26;

    // 0x67e6eba..0x67e6eda: basic block 21
    L_0x67e6eba:;
    r14 = vtbl1_alloc_1a8(reinterpret_cast<std::uint64_t>(rdi));
    if (r14 == nullptr) goto L_0x67e6f11;
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560)) goto L_0x67e6f26;
    goto L_0x67e6ee3;

    // 0x67e6eda..0x67e6ee3: basic block 22
    L_0x67e6eda:;
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560)) goto L_0x67e6f26;
    goto L_0x67e6ee3;

    // 0x67e6ee3..0x67e6f11: basic block 23
    L_0x67e6ee3:;
    {
        // r14_val set by predecessor (block 18 or 21)
        void* r14_val = r14;
        std::uint64_t r13 = reinterpret_cast<std::uint64_t>(rbx) - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_val) + static_cast<std::uintptr_t>(r13) + 1);
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        std::uint64_t r8 = reinterpret_cast<std::uint64_t>(rbx) - rdx;
        sub_eec6de0(r14_val, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560) - reinterpret_cast<std::uint64_t>(rbx);
        sub_eec6de0(r15, rbx, reinterpret_cast<void*>(r8));
    }
    goto L_0x67e6f36;

    // 0x67e6f11..0x67e6f1a: basic block 24
    L_0x67e6f11:;
    sub_9bc830(rdi);
    // fallthrough L_0x67e6f1a

    // 0x67e6f1a..0x67e6f26: basic block 25
    L_0x67e6f1a:;
    r14 = nullptr;
    if (rbx != *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560)) goto L_0x67e6ee3;
    goto L_0x67e6f26;

    // 0x67e6f26..0x67e6f36: basic block 26
    L_0x67e6f26:;
    {
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rbx) - rdx);
        sub_eec6de0(r14, reinterpret_cast<void*>(rdx), rbx);
    }
    goto L_0x67e6f36;

    // 0x67e6f36..0x67e6f47: basic block 27
    L_0x67e6f36:;
    {
        std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        if (rcx == 0) goto L_0x67e6f7b;
    }
    goto L_0x67e6f47;

    // 0x67e6f47..0x67e6f5a: basic block 28
    L_0x67e6f47:;
    {
        std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x568) - rcx;
        if (rdx < 0x1000) goto L_0x67e6f76;
    }
    goto L_0x67e6f5a;

    // 0x67e6f5a..0x67e6f6f: basic block 29
    L_0x67e6f5a:;
    {
        std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        rax_local = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = rcx - 8 - reinterpret_cast<std::uint64_t>(rax_local);
        if (rcx >= 0x20) goto L_0x67e7065;
    }
    goto L_0x67e6f6f;

    // 0x67e6f6f..0x67e6f76: basic block 30
    L_0x67e6f6f:;
    {
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x568) - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        rdx += 0x27;
        rcx_val = reinterpret_cast<std::uint64_t>(rax_local);
    }
    goto L_0x67e6f76;

    // 0x67e6f76..0x67e6f7b: basic block 31
    L_0x67e6f76:;
    sub_e935700(rcx_val, *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x568) - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558) + 0x27, rdi, rsi);
    // fallthrough L_0x67e6f7b

    // 0x67e6f7b..0x67e6f9a: basic block 32
    L_0x67e6f7b:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558) = reinterpret_cast<std::uint64_t>(r14);
    r12 += reinterpret_cast<std::uint64_t>(r14);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560) = r12;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + reinterpret_cast<std::uintptr_t>(r14));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x568) = reinterpret_cast<std::uint64_t>(rdi);
    // movzx edx,byte ptr [rbp+0x7F] reads bp_7f; no state change

    // 0x67e6f9a..0x67e6ff2: basic block 33
    L_0x67e6f9a:;
    {
        bp_7f = vtbl2_call(rdi, rsi, bp_7f);
    }
    bp_50 = 0x802007003ULL;
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x558);
        eax = ~eax;
        eax += *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x560);
        bp_6 = static_cast<std::uint16_t>(eax);
    }
    bp_7f = vtbl2_call(rdi, rsi, 0x4Au);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10)) goto L_0x67e700e;

    // 0x67e6ff2..0x67e700e: basic block 34
    L_0x67e6ff2:;
    sub_eec6ec0(rax, &bp_50, 0xC8u);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) += 0xC8;
    goto L_0x67e701e;

    // 0x67e700e..0x67e701e: basic block 35
    L_0x67e700e:;
    sub_5aba6d0(rsi, rax, &bp_50);
    goto L_0x67e701e;

    // 0x67e701e..0x67e704b: basic block 36
    L_0x67e701e:;
    {
        return static_cast<uintptr_t>(vtbl2_call(rdi, rsi, bp_7f));
    }

    // 0x67e704b..0x67e7059: basic block 37
    L_0x67e704b:;
    sub_9bc830(r15);
    goto L_0x67e6ea0;

    // 0x67e7059..0x67e705f: basic block 38
    L_0x67e7059:;
    sub_75b60();
    goto L_0x67e705f;

    // 0x67e705f..0x67e7065: basic block 39
    L_0x67e705f:;
    sub_75740();
    goto L_0x67e7065;

    // 0x67e7065..0x67e707f: basic block 40
    L_0x67e7065:;
    {
        std::uint64_t rsp_20 = 0;
        (void)rsp_20;
    }
    using f9a8c78_fn = void (*)(std::uint64_t, std::uint64_t, void*, void*);
    native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, nullptr, nullptr);
    __debugbreak();  // matches original int3 at 0x67e707e; noreturn
    return 0;        // unreachable; original hits int3, never returns
}

} // namespace native::helpers

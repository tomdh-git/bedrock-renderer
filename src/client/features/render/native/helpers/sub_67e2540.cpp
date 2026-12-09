// LIFT 0x67e2540 size 0xfe0 1.26.62.01 sub_67e2540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e2540.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

extern "C" void sub_78ed0();
extern "C" void sub_e935700();
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_6769ee0(void* rcx);
extern "C" void sub_676a670(void* rcx, void* rdx, void* r8);
extern "C" void sub_6764990(void* rcx, void* rdx);
extern "C" void sub_6792160(void* rcx, void* rdx, void* r8, void* r9, void* stack);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_6760a80(void* rcx);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_6765870(void* rcx, void* rdx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, std::uint32_t r8d);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_6792400(void* rcx);

namespace native::helpers {

LIFT_FN(sub_67e2540, "sub_67e2540", 0x67e2540, sub_67e2540, nullptr);

void sub_67e2540(void* self, void* a1, void* a2) {
    std::uint8_t frame[0x368] = {};
    auto* rbp = frame + 0x80;

    auto u64 = [&](std::ptrdiff_t off) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(rbp + off); };
    auto u32 = [&](std::ptrdiff_t off) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(rbp + off); };
    auto u16 = [&](std::ptrdiff_t off) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(rbp + off); };
    auto u8 = [&](std::ptrdiff_t off) -> std::uint8_t& { return *reinterpret_cast<std::uint8_t*>(rbp + off); };
    auto ptr = [&](std::ptrdiff_t off) -> void*& { return *reinterpret_cast<void**>(rbp + off); };

    void* rdi = self;
    void* rsi = nullptr;
    void* rax = a1;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = a2;
    void* r15 = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rcx2 = nullptr;
    std::uint64_t rdx_diff = 0;
    std::uint8_t* rbx_ptr = nullptr;
    std::uint64_t rbx_val = 0;
    std::uint32_t eax = 0;
    std::uint8_t* rcx_ptr = nullptr;
    std::uint64_t rcx_val = 0;

L_0x67e2540:
    u64(0x2E0) = 0xFFFFFFFFFFFFFFFEULL;
    rsi = ptr(0x350);
    rdx = *reinterpret_cast<void**>(rax);
    if (rdx == nullptr) goto L_0x67e2f82;

L_0x67e257f:
    r14 = r8;
    if (*reinterpret_cast<void**>(r8) == nullptr) goto L_0x67e2f82;

L_0x67e258c:
    r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    u32(0x20) = 0x41800000u;
    sub_6769ee0(&ptr(0x2B8));
    r12 = ptr(0x2B8);
    rax = ptr(0x2C0);
    rbx = r12;
    u64(0x2D0) = reinterpret_cast<std::uint64_t>(rax);
    if (r12 == rax) goto L_0x67e2eef;

L_0x67e25c5:
    {
        void* obj = *reinterpret_cast<void**>(r14);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x48));
        fn(r14, rbp + 0x190);
    }
    rbx = ptr(0x2B8);
    r13 = ptr(0x2C0);
    {
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(rbx);
        if (diff == 0xFFFFFFFFFFFFFFE0ULL) goto L_0x67e3501;
    }

L_0x67e25fb:
    {
        bool cond = (rbx != nullptr) || (r13 != nullptr);
        if (!cond) goto L_0x67e3501;
    }

L_0x67e260f:
    {
        bool cond = (rbx != nullptr) || (r13 != rbx);
        if (!cond) goto L_0x67e3501;
    }

L_0x67e2623:
    ptr(0x288) = rbp + 0x298;
    u64(0x290) = 0x100000000ULL;
    if (r13 == rbx) goto L_0x67e2678;

L_0x67e2647:
    r14 = rbp + 0x288;
    r15 = rbp - 0x50;

L_0x67e2660:
    sub_676a670(r14, r15, rbx);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx != r13) goto L_0x67e2660;

L_0x67e2678:
    ptr(0x258) = rbp + 0x268;
    u64(0x260) = 0x100000000ULL;
    {
        void* a = rbp + 0x258;
        void* b = rbp + 0x288;
        sub_6764990(&a, &b);
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8);
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90);
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    u64(-0x60) = reinterpret_cast<std::uint64_t>(rbp + 0x258);
    sub_6792160(rbp - 0x50, rdx, r8, r9, reinterpret_cast<void*>(rbp - 0x60));
    u32(0x138) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x150);
    u64(0x128) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    u64(0x130) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x148);
    u8(0x13C) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
    u64(0x140) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
    u64(0x148) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x160);
    u64(0x150) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
    u64(0x158) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x170);
    u64(0x160) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
    u64(0x168) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x180);
    u64(0x16F) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    u64(0x177) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18F);
    u16(0x180) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
    {
        std::uint64_t rcx = 0x9D0 + reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10));
        rbx = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    }
    u64(0x240) = 0; u64(0x230) = 0; u64(0x220) = 0; u64(0x210) = 0;
    u64(0x200) = 0; u64(0x1F0) = 0; u64(0x1E0) = 0; u64(0x1D0) = 0;
    u64(0x1C0) = 0; u64(0x1B0) = 0; u64(0x1A0) = 0; u64(0x190) = 0;
    u64(0x250) = 0;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    {
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
        if (rdx_val == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8B0)) goto L_0x67e27f0;
        *reinterpret_cast<std::uint16_t*>(rdx_val) = u16(0x180);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8) += 2;
        goto L_0x67e2804;
    }

L_0x67e27f0:
    {
        void* r8_val = rbp + 0x180;
        void* rcx_val = reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0;
        sub_1ef6f90(rcx_val, r8_val);
    }

L_0x67e2804:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u16(0x1A0) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0)) / 2 - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    r8 = rbp + 0x128;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x760)) goto L_0x67e28df;

L_0x67e286b:
    {
        void* rax = rbp + 0x150;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r8) + 0x10);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = ecx;
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp) = *reinterpret_cast<std::uint64_t*>(r8);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r8) + 8);
        u8(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x14) = u8(0x13C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(rbp + 0x140);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(rbp + 0x144);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(rbp + 0x148);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(rbp + 0x14C);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x28) = *reinterpret_cast<std::uint64_t*>(rax);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x30) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x38) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x40) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x18);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x47) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x1F);
        u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x4F) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x27);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758) += 0x58;
    }
    goto L_0x67e28ec;

L_0x67e28df:
    sub_6760a80(reinterpret_cast<std::uint8_t*>(rbx) + 0x750);

L_0x67e28ec:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u64(0x190) = 0x4001ULL;
    u16(0x1BC) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x750)) / 8 * 0xFFFF8BA3 - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x868)) goto L_0x67e296a;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e2977;

L_0x67e296a:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rbx) + 0x858);

L_0x67e2977:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u16(0x1A6) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x858)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x628)) goto L_0x67e29e1;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e29ee;

L_0x67e29e1:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rbx) + 0x618);

L_0x67e29ee:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u16(0x1D6) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x618)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    r14 = rbp + 0xD0;
    sub_675fb30(reinterpret_cast<std::uint8_t*>(rbx) + 0x648, r14);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rdx = rbp + 0x78;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x650) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x648);
    eax = eax / 8 * 0xFFFF8E39 - 1;
    u16(0x1D2) = static_cast<std::uint16_t>(eax);
    sub_675f3b0(reinterpret_cast<std::uint8_t*>(rbx) + 0x780);
    u64(0x190) = 0xA005009ULL;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x788) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x780);
    eax = eax / 8 * 0xFFFF8BA3 - 1;
    u16(0x1B8) = static_cast<std::uint16_t>(eax);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770);
    if (r15 == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x778)) goto L_0x67e2b27;
    *reinterpret_cast<void**>(r15) = reinterpret_cast<void*>(u64(-0x10));
    sub_e869ff0(reinterpret_cast<std::uint8_t*>(r15) + 8, rbp - 8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 0x80) = reinterpret_cast<void*>(u64(0x70));
    u64(0x70) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770) += 0x88;
    goto L_0x67e2b3b;

L_0x67e2b27:
    sub_6760710(reinterpret_cast<std::uint8_t*>(rbx) + 0x768, r15, reinterpret_cast<std::uint8_t*>(rbp) - 0x10);

L_0x67e2b3b:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u16(0x1BA) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x768)) / 8 * 0xFFFFF0F1 - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6D0)) goto L_0x67e2bae;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e2bbb;

L_0x67e2bae:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0);

L_0x67e2bbb:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u64(0x190) = 0xA107009ULL;
    u16(0x1C8) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B8)) goto L_0x67e2c30;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e2c3d;

L_0x67e2c30:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8);

L_0x67e2c3d:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u16(0x1CA) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590);
    if (rax == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x598)) goto L_0x67e2cc6;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<std::uint8_t*>(rax) + 0x10;
    u64(reinterpret_cast<std::uint8_t*>(rax) - rbp + 8) = 0x100000000ULL;
    sub_6764990(rax, rbp - 0x50);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590) += 0x30;
    goto L_0x67e2cdd;

L_0x67e2cc6:
    sub_6765870(rbx, rax, rbp - 0x50);

L_0x67e2cdd:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    u64(0x190) = 0x20A307009ULL;
    u16(0x1E2) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x588)) / 16 * 0xFFFFAAAB - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    if (rax == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10)) goto L_0x67e2d6e;
    sub_eec6ec0(rax, rbp + 0x190, 0xC8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 8) += 0xC8;
    goto L_0x67e2d81;

L_0x67e2d6e:
    sub_5aba6d0(rbx, rax, rbp + 0x190);

L_0x67e2d81:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2DF) = fn(obj, 0x4A);
    }
    if (u8(0x110) != 1) goto L_0x67e2df5;
    if (ptr(0xD0) == nullptr) goto L_0x67e2df5;

L_0x67e2db2:
    rdx = ptr(0xE0);
    rdx_diff = reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(ptr(0xD0));
    if (rdx_diff < 0x1000ULL) goto L_0x67e2de1;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ptr(0xD0)) - 8);
    rcx_ptr = reinterpret_cast<std::uint8_t*>(ptr(0xD0)) - 8;
    rcx_val = reinterpret_cast<std::uint64_t>(rcx_ptr) - reinterpret_cast<std::uint64_t>(rax);
    if (rcx_val >= 0x20ULL) goto L_0x67e3506;
    rdx_diff |= 0x27;
    rbx = rax;

L_0x67e2de1:
    sub_e935700();
    u64(reinterpret_cast<std::uint8_t*>(r14) - rbp) = 0;
    u64(reinterpret_cast<std::uint8_t*>(r14) - rbp + 0x10) = 0;

L_0x67e2df5:
    sub_6792400(rbp - 0x50);
    rbx = ptr(0x258);
    r14 = reinterpret_cast<void*>(u32(0x260));
    if (r14 == nullptr) goto L_0x67e2e4f;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) << 5);
    r15 = nullptr;

L_0x67e2e20:
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14 == r15) goto L_0x67e2e48;

L_0x67e2e29:
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::uint64_t>(r15) + 8);
    if (rcx == nullptr) goto L_0x67e2e20;
    {
        volatile std::int32_t* dec_target = reinterpret_cast<volatile std::int32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 0xC);
        if (*dec_target - 1 != 0) goto L_0x67e2e20;
        --*dec_target;
    }
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        fn(obj, rax);
    }
    goto L_0x67e2e20;

L_0x67e2e48:
    rbx = ptr(0x258);

L_0x67e2e4f:
    if (r13 == rbx) goto L_0x67e2e71;

L_0x67e2e54:
    rcx2 = native::gameData<void*>(0x1233E1A8);
    if (rbx == nullptr) goto L_0x67e2e71;

L_0x67e2e60:
    {
        void* obj = rcx2;
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        fn(obj, rbx);
    }

L_0x67e2e71:
    rbx = ptr(0x288);
    r14 = reinterpret_cast<void*>(u32(0x290));
    if (r14 == nullptr) goto L_0x67e2ebf;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) << 5);
    r15 = nullptr;

L_0x67e2e90:
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14 == r15) goto L_0x67e2eb8;

L_0x67e2e99:
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::uint64_t>(r15) + 8);
    if (rcx == nullptr) goto L_0x67e2e90;
    {
        volatile std::int32_t* dec_target = reinterpret_cast<volatile std::int32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 0xC);
        if (*dec_target - 1 != 0) goto L_0x67e2e90;
        --*dec_target;
    }
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        fn(obj, rax);
    }
    goto L_0x67e2e90;

L_0x67e2eb8:
    rbx = ptr(0x288);

L_0x67e2ebf:
    {
        void* rax = rbp + 0x298;
        if (rax == rbx) goto L_0x67e2ee8;
    }

L_0x67e2ecb:
    {
        void* rcx = native::gameData<void*>(0x1233E1A8);
        if (rbx == nullptr) goto L_0x67e2ee8;
    }

L_0x67e2ed7:
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        fn(obj, rbx);
    }

L_0x67e2ee8:
    rbx = ptr(0x2B8);

L_0x67e2eef:
    if (rbx == nullptr) goto L_0x67e2f75;
    r14 = ptr(0x2C0);
    if (rbx != r14) goto L_0x67e2f19;

L_0x67e2f04:
    goto L_0x67e2f3e;

L_0x67e2f10:
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx == r14) goto L_0x67e2f37;

L_0x67e2f19:
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    if (rcx == nullptr) goto L_0x67e2f10;
    {
        volatile std::int32_t* dec_target = reinterpret_cast<volatile std::int32_t*>(reinterpret_cast<std::uint8_t*>(rcx) + 0xC);
        if (*dec_target - 1 != 0) goto L_0x67e2f10;
        --*dec_target;
    }
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        fn(obj, rax);
    }
    goto L_0x67e2f10;

L_0x67e2f37:
    rbx = ptr(0x2B8);

L_0x67e2f3e:
    rdx = ptr(0x2C8);
    rdx_diff = reinterpret_cast<std::uint64_t>(rdx) - reinterpret_cast<std::uint64_t>(rbx);
    if (rdx_diff < 0x1000ULL) goto L_0x67e2f6d;

L_0x67e2f51:
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8);
    rbx_ptr = reinterpret_cast<std::uint8_t*>(rbx) - 8;
    rbx_val = reinterpret_cast<std::uint64_t>(rbx_ptr) - reinterpret_cast<std::uint64_t>(rax);
    if (rbx_val >= 0x20ULL) goto L_0x67e3506;

L_0x67e2f66:
    rdx_diff += 0x27;
    rbx = rax;

L_0x67e2f6d:
    sub_e935700();

L_0x67e2f75:
    if (r12 != ptr(0x2D0)) goto L_0x67e34ed;

L_0x67e2f82:
    {
        std::uint64_t rcx = 0x9D0 + reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10));
        void* rbx_new = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
        rdi = sub_5aba5c0(reinterpret_cast<void*>(rcx));
        rbx = rbx_new;
    }
    u64(0x60) = 0; u64(0x50) = 0; u64(0x40) = 0; u64(0x30) = 0;
    u64(0x20) = 0; u64(0x10) = 0; u64(0x0) = 0;
    u64(-0x10) = 0; u64(-0x20) = 0; u64(-0x30) = 0; u64(-0x40) = 0;
    u64(-0x50) = 0;
    u64(0x70) = 0;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8B0)) goto L_0x67e3011;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8) += 2;
    goto L_0x67e3021;

L_0x67e3011:
    sub_1ef6f90(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0, rbx);

L_0x67e3021:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    eax = static_cast<std::uint32_t>(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8) - *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0));
    eax = eax / 2 - 1;
    u16(-0x40) = static_cast<std::uint16_t>(eax);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x760)) goto L_0x67e30f9;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp) = *reinterpret_cast<std::uint64_t*>(rbx);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    u8(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x14) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x15C);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x160);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x164);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x28) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x30) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x170);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x38) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x40) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x180);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x47) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    u64(reinterpret_cast<std::uint8_t*>(rdx) - rbp + 0x4F) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18F);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758) += 0x58;
    goto L_0x67e3109;

L_0x67e30f9:
    sub_6760a80(reinterpret_cast<std::uint8_t*>(rdi) + 0x750);

L_0x67e3109:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    u64(-0x50) = 0x4001ULL;
    u16(-0x24) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x750)) / 8 * 0xFFFF8BA3 - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x868)) goto L_0x67e3180;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e318D;

L_0x67e3180:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rdi) + 0x858);

L_0x67e318D:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    u16(-0x3A) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x858)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x628)) goto L_0x67e31f3;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e3200;

L_0x67e31f3:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rdi) + 0x618);

L_0x67e3200:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8);
    u64(-0x50) = 0x8004009ULL;
    u16(-0xA) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x618)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620));
    r14 = reinterpret_cast<std::uint8_t*>(rdi) + 0x648;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    sub_675fb30(r14, rbx);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90);
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x650) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x648);
    eax = eax / 8 * 0xFFFF8E39 - 1;
    u16(-0xE) = static_cast<std::uint16_t>(eax);
    sub_675f3b0(reinterpret_cast<std::uint8_t*>(rdi) + 0x780);
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x788) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x780);
    eax = eax / 8 * 0xFFFF8BA3 - 1;
    u16(-0x28) = static_cast<std::uint16_t>(eax);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770);
    if (rbx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x778)) goto L_0x67e3338;
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    sub_e869ff0(reinterpret_cast<std::uint8_t*>(rbx) + 8, reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88) = nullptr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770) += 0x88;
    goto L_0x67e334F;

L_0x67e3338:
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    sub_6760710(reinterpret_cast<std::uint8_t*>(rdi) + 0x768, rbx, rsi);

L_0x67e334F:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    u64(-0x50) = 0xA007009ULL;
    u16(-0x26) = static_cast<std::uint16_t>((*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770) - *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x768)) / 8 * 0xFFFFF0F1 - 1);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6D0)) goto L_0x67e33c6;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e33D3;

L_0x67e33c6:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0);

L_0x67e33D3:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    u16(-0x18) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B8)) goto L_0x67e3439;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0) = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    goto L_0x67e3449;

L_0x67e3439:
    sub_6760e60(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8);

L_0x67e3449:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    u64(-0x50) = 0xA307009ULL;
    u16(-0x16) = static_cast<std::uint16_t>(~(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8)) + *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0));
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    if (rax == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10)) goto L_0x67e34c1;
    sub_eec6ec0(rax, rbp - 0x50, 0xC8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 8) += 0xC8;
    goto L_0x67e34D1;

L_0x67e34c1:
    sub_5aba6d0(rdi, rax, rbp - 0x50);

L_0x67e34D1:
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<std::uint8_t(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x10));
        u8(0x2D0) = fn(obj, 0x4A);
    }

L_0x67e34ed:
    return;

L_0x67e3501:
    sub_78ed0();

L_0x67e3506:
    u64(-0x60) = 0;
    {
        void* obj = native::gameData<void*>(0xF9A8C78);
        auto fn = reinterpret_cast<void(*)()>(obj);
        fn();
    }
    return;
}

} // namespace native::helpers

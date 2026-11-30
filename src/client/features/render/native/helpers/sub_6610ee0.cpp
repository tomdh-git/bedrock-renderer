// LIFT 0x6610ee0 size 0x373 1.26.62.01 sub_6610ee0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6610ee0.h"
#include "client/features/render/native/helpers/sub_58f1b0.h"
#include "client/features/render/native/helpers/sub_6611410.h"
#include "client/features/render/native/helpers/sub_67549a0.h"
#include "client/features/render/native/helpers/sub_6757d70.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {
static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_6610ee0, "sub_6610ee0", 0x6610ee0, sub_6610ee0, nullptr);

#if 0
0x6610f45  call 0x58F1B0
0x6610f55  call 0x6611410
0x6610f83  call qword ptr [0xF99FFA0]
0x6610fbc  call qword ptr [0xF99FFA0]
0x6610ffa  call 0x67549A0
0x6611024  call qword ptr [0xF99FFA0]
0x661105e  call 0x67549A0
0x6611097  call qword ptr [0xF99FFA0]
0x66110a2  call 0x6757D70
0x66110c2  call qword ptr [0xF99FFA0]
0x66110d8  call qword ptr [0xF99FFA0]
0x66110f7  call qword ptr [0xF99FFA0]
0x6611128  call qword ptr [0xF99FFA0]
0x6611159  call qword ptr [0xF99FFA0]
0x66111aa  call 0xE935700
0x6611211  call 0xE935700
0x661122e  call 0x9BC830
0x661124c  call qword ptr [0xF9A8C78]
#endif

void* sub_6610ee0(void* self, void* a1, void* a2) {
    // 0x6610ee0..0x6610f76
    std::uintptr_t rdx5 = 0;
    void* r8v2 = nullptr;
    void* r8v = nullptr;
    auto rdi = self;
    auto rsi = a1;
    auto rbx = a2;
    // stack locals (rbp-relative)
    unsigned char buf[0x408];
    auto rbp = buf + 0x80;
    *reinterpret_cast<std::int64_t*>(rbp + 0x380) = -2;
    // rax = [r8]
    auto rax = *reinterpret_cast<void**>(rbx);
    // xmm0 = *rax; movaps [rbp+0x1D0]
    std::memcpy(rbp + 0x1D0, rax, 16);
    rax = *reinterpret_cast<void**>(static_cast<char*>(rbx) + 8);
    *reinterpret_cast<void**>(rbp + 0x1E0) = rax;
    auto rdx = *reinterpret_cast<void**>(static_cast<char*>(rbx) + 0x10);
    auto eaxw = *reinterpret_cast<std::uint16_t*>(static_cast<char*>(rdx) + 4);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1EC) = eaxw;
    auto eaxd = *reinterpret_cast<std::uint32_t*>(rdx);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x1E8) = eaxd;
    // rcx = &rbp[0x1F0]; rdx += 8
    auto rcxptr = rbp + 0x1F0;
    rdx = static_cast<char*>(rdx) + 8;
    sub_58f1b0(reinterpret_cast<sub_58f1b0_rcx*>(rcxptr), reinterpret_cast<sub_58f1b0_rdx*>(rdx));
    // rcx = &rbp[0x220]; rdx = rbx+0x18
    rcxptr = rbp + 0x220;
    rdx = static_cast<char*>(rbx) + 0x18;
    reinterpret_cast<void(*)(void*, void*)>(sub_6611410)(rcxptr, rdx);
    // rax = [rbx+0xC8]
    rax = *reinterpret_cast<void**>(static_cast<char*>(rbx) + 0xC8);
    *reinterpret_cast<void**>(rbp + 0x308) = nullptr;
    auto rcx = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x38);
    if (rcx != nullptr) {
        // 0x6610f76..0x6610f91
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(rax);
        auto rdx2 = rbp + 0x2D0;
        reinterpret_cast<void(*)(void*, void*)>(rax)(rcx, rdx2);
        *reinterpret_cast<void**>(rbp + 0x308) = rax; // note: rax overwritten; use returned? Actually rax from call result
    }
    // 0x6610f91..0x6610fb3
    auto r15 = rbp + 0x310;
    rax = *reinterpret_cast<void**>(static_cast<char*>(rbx) + 0xD0);
    *reinterpret_cast<void**>(rbp + 0x348) = nullptr;
    rcx = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x38);
    if (rcx != nullptr) {
        // 0x6610fb3..0x6610fca
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(rax);
        reinterpret_cast<void(*)(void*, void*)>(rax)(rcx, r15);
        *reinterpret_cast<void**>(rbp + 0x348) = rax;
    }
    // 0x6610fca..0x6611037
    auto b = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rbx) + 0xD8);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x350) = b;
    std::memcpy(rbp + 0x358, static_cast<char*>(rbx) + 0xE0, 16);
    // zero xmm0 -> [rbx+0xE0]
    std::memset(static_cast<char*>(rbx) + 0xE0, 0, 16);
    auto rcx_loc = rbp - 0x48;
    auto rdx_loc = rbp + 0x1D0;
    sub_67549a0(rcx_loc, rdx_loc);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x1C8) = 0;
    auto r14 = reinterpret_cast<void*>(native::imageBase() + 0xF2BE6A8);
    *reinterpret_cast<void**>(rbp - 0x50) = r14;
    // rcx = [0x1233E1A8]
    auto pp = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(pp);
    rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 8);
    auto edx = 0x230;
    auto alloced = reinterpret_cast<void*(*)(void*, int)>(rax)(pp, edx);
    rbx = alloced; // reassigned rbx
    if (rbx == nullptr) {
        // 0x6611229
        reinterpret_cast<void(*)(int)>(native::imageBase() + 0x9bc830)(0x230);
        goto L_0x6611037;
    }
L_0x6611037:;
    // 0x6611037..0x66110b3
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rbx) + 8) = 0x100000001ULL;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xEFF9C70);
    *reinterpret_cast<void**>(rbx) = rax;
    rcx_loc = reinterpret_cast<unsigned char*>(static_cast<char*>(rbx) + 0x18);
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rbx) + 0x228) = 0xFF;
    rdx_loc = rbp - 0x48;
    sub_67549a0(rcx_loc, rdx_loc);
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rbx) + 0x228) = 0;
    rax = rbx;
    rax = static_cast<char*>(rax) + 0x10;
    *reinterpret_cast<void**>(static_cast<char*>(rbx) + 0x10) = r14;
    *reinterpret_cast<void**>(rbp + 0x370) = rax;
    *reinterpret_cast<void**>(rbp + 0x378) = rbx;
    // rax = [rdi]; rax = [rax+0x58]; r8 = &rbp[0x370]; rcx=rdi; rdx=rsi
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x58);
    auto r8 = rbp + 0x370;
    reinterpret_cast<void(*)(void*, void*, void*)>(rax)(rdi, rsi, r8);
    rcx_loc = rbp - 0x48;
    sub_6757d70(rcx_loc);
    auto rdi2 = *reinterpret_cast<void**>(rbp + 0x360);
    if (rdi2 != nullptr) {
        // 0x66110b3
        // lock dec [rdi2+8]
        auto& ref8 = *reinterpret_cast<std::int32_t*>(static_cast<char*>(rdi2) + 8);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref8)) != 0) goto L_0x66110de_skip;
        // 0x66110b9
        rax = *reinterpret_cast<void**>(rdi2);
        rax = *reinterpret_cast<void**>(rax);
        reinterpret_cast<void(*)(void*)>(rax)(rdi2);
        auto& refc = *reinterpret_cast<std::int32_t*>(static_cast<char*>(rdi2) + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refc)) != 0) goto L_0x66110de_skip;
        // 0x66110ce
        rax = *reinterpret_cast<void**>(rdi2);
        rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 8);
        reinterpret_cast<void(*)(void*)>(rax)(rdi2);
    }
L_0x66110de_skip:;
    // 0x66110de..0x66110ea
    rcx = *reinterpret_cast<void**>(rbp + 0x348);
    if (rcx != nullptr) {
        // 0x66110ea..0x6611108
        auto dl = (rcx != r15) ? 1 : 0;
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x20);
        reinterpret_cast<void(*)(void*, unsigned char)>(rax)(rcx, static_cast<unsigned char>(dl));
        *reinterpret_cast<void**>(rbp + 0x348) = nullptr;
    }
    // 0x6611108..0x6611114
    rcx = *reinterpret_cast<void**>(rbp + 0x308);
    if (rcx != nullptr) {
        // 0x6611114..0x6611139
        auto rax2 = rbp + 0x2D0;
        auto dl2 = (rcx != rax2) ? 1 : 0;
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x20);
        reinterpret_cast<void(*)(void*, unsigned char)>(rax)(rcx, static_cast<unsigned char>(dl2));
        *reinterpret_cast<void**>(rbp + 0x308) = nullptr;
    }
    // 0x6611139..0x6611145
    rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
    if (rcx != nullptr) {
        // 0x6611145..0x661116a
        auto rax3 = rbp + 0x290;
        auto dl3 = (rcx != rax3) ? 1 : 0;
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x20);
        reinterpret_cast<void(*)(void*, unsigned char)>(rax)(rcx, static_cast<unsigned char>(dl3));
        *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;
    }
    // 0x661116a..0x6611177
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x250));
    if (reinterpret_cast<std::uintptr_t>(rax) >= 0x10) {
        // 0x6611177..0x661118b
        rcx = *reinterpret_cast<void**>(rbp + 0x238);
        std::uintptr_t rdx4 = reinterpret_cast<std::uintptr_t>(rax) + 1;
        if (rdx4 < 0x1000) goto L_0x66111aa;
        // 0x661118b..0x66111a0
        r8v = *reinterpret_cast<void**>(static_cast<char*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(static_cast<char*>(rcx) - 8) - reinterpret_cast<std::uintptr_t>(r8v));
        if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20) goto L_0x6611239;
        // 0x66111a0..0x66111aa
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
        rdx4 = reinterpret_cast<std::uintptr_t>(rax);
        rcx = r8v;
L_0x66111aa:;
        // 0x66111aa
        reinterpret_cast<void(*)(void*, std::uint64_t)>(sub_e935700)(rcx, rdx4);
    }
    // 0x66111af..0x66111d5
    *reinterpret_cast<std::uint64_t*>(rbp + 0x248) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x238) = 0;
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x218) != 1) goto L_0x6611216;
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rbp + 0x208));
    if (reinterpret_cast<std::uintptr_t>(rax) < 0x10) goto L_0x6611216;
    // 0x66111e2..0x66111f6
    rcx = *reinterpret_cast<void**>(rbp + 0x1F0);
    rdx5 = reinterpret_cast<std::uintptr_t>(rax) + 1;
    if (rdx5 < 0x1000) goto L_0x6611211;
    // 0x66111f6..0x6611207
    r8v2 = *reinterpret_cast<void**>(static_cast<char*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(static_cast<char*>(rcx) - 8) - reinterpret_cast<std::uintptr_t>(r8v2));
    if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20) goto L_0x6611239;
    // 0x6611207..0x6611211
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x28);
    rdx5 = reinterpret_cast<std::uintptr_t>(rax);
    rcx = r8v2;
L_0x6611211:;
    reinterpret_cast<void(*)(void*, std::uint64_t)>(sub_e935700)(rcx, rdx5);
L_0x6611216:;
    // 0x6611216..0x6611229
    rax = rsi;
    return rax;
L_0x6611229:;
    reinterpret_cast<void(*)(int)>(native::imageBase() + 0x9bc830)(0x230);
    goto L_0x6611037;
L_0x6611239:;
    // 0x6611239..0x6611253
    reinterpret_cast<void(*)(std::uint64_t, int, int, int, int)>(
        *reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78))(
        0, 0, 0, 0, 0);
    __debugbreak();
    return nullptr;
}

} // namespace native::helpers

// LIFT 0xbc45780 size 0x1da 1.26.62.01 sub_bc45780
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc45780.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"
#include <cstring>
#include <cstdint>

static_assert(sizeof(void*) == 8, "x64");

extern "C" void* sub_bc45c40(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t);

namespace native::helpers {

LIFT_FN(sub_bc45780, "sub_bc45780", 0xbc45780, sub_bc45780, nullptr);

#if 0
0xbc45837  call 0xAC4F0
0xbc45904  call 0xBC45C40
#endif

static inline std::uint64_t Ld64(void* p, std::size_t off){ return *reinterpret_cast<std::uint64_t*>(static_cast<char*>(p)+off); }
static inline void St64(void* p, std::size_t off, std::uint64_t v){ *reinterpret_cast<std::uint64_t*>(static_cast<char*>(p)+off)=v; }

bool sub_bc45780(void* a0, void* a1) {
    std::uintptr_t rax = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rsi = 0, rdi = 0, r14 = 0, r15 = 0;
    std::uint8_t r8b = 0;
    void* ret = nullptr;

    // 0xbc45780..0xbc45798
    L_0xbc45780:;
    rsi = Ld64(a0, 0x20);
    rdi = rsi & 0x1FULL;
    if (rdi == 0) goto L_0xbc457d1;
    // 0xbc45798..0xbc4579c
    L_0xbc45798:;
    rax = Ld64(a0, 0x40);
    // 0xbc4579c..0xbc457b9
    L_0xbc4579c:;
    rsi = rsi + 1;
    rdi = rdi << 7;
    *reinterpret_cast<std::uint8_t*>(rax + rdi + 0x78) = 0xFF;
    r8b = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1) + 0x78);
    if (r8b == 0xFF) goto L_0xbc458ee;
    // 0xbc457b9..0xbc457c6
    L_0xbc457b9:;
    rax = rax + rdi;
    if (r8b != 1) goto L_0xbc4586f;
    // 0xbc457c6..0xbc457d1
    L_0xbc457c6:;
    std::memcpy(reinterpret_cast<void*>(rax), a1, 0x10);
    goto L_0xbc458ea;

    // 0xbc457d1..0xbc457f2
    L_0xbc457d1:;
    {
        std::uintptr_t diff = Ld64(a0, 0x28) - rsi;
        std::uintptr_t r8c = 0x7FFFFFFFFFFFFFDFULL;
        diff = diff + r8c;
        r8c = r8c | 0x20ULL;
        if (diff >= r8c) goto L_0xbc4594c;
    }
    // 0xbc457f2..0xbc457ff
    L_0xbc457f2:;
    rax = Ld64(a0, 0x60);
    if (rax == 0) goto L_0xbc4594c;
    // 0xbc457ff..0xbc45827
    L_0xbc457ff:;
    rbx = reinterpret_cast<std::uintptr_t>(a1);
    r8 = Ld64(reinterpret_cast<void*>(rax), 0x8);
    ++r8;
    rdx = Ld64(reinterpret_cast<void*>(rax), 0x0);
    r9 = Ld64(reinterpret_cast<void*>(rax), 0x18);
    --rdx;
    rdx = rdx & r8;
    r14 = Ld64(reinterpret_cast<void*>(r9), rdx * 8);
    r8 = Ld64(reinterpret_cast<void*>(r14), 0x0);
    if (r8 == 1) goto L_0xbc458f6;
    // 0xbc45827..0xbc45834
    L_0xbc45827:;
    r8 = Ld64(reinterpret_cast<void*>(r14), 0x8);
    if (r8 == 0) goto L_0xbc458f6;
    // 0xbc45834..0xbc45844
    L_0xbc45834:;
    r14 = reinterpret_cast<std::uintptr_t>(a0);
    if (!sub_ac4f0(reinterpret_cast<void*>(r14))) goto L_0xbc4594c;
    // 0xbc45844..0xbc4586f
    L_0xbc45844:;
    rax = Ld64(a0, 0x60);
    rdx = Ld64(reinterpret_cast<void*>(rax), 0x8);
    ++rdx;
    r8 = Ld64(reinterpret_cast<void*>(rax), 0x0);
    --r8;
    r8 = r8 & rdx;
    r9 = Ld64(reinterpret_cast<void*>(rax), 0x18);
    r14 = Ld64(reinterpret_cast<void*>(r9), r8 * 8);
    St64(reinterpret_cast<void*>(r14), 0x0, rsi);
    St64(reinterpret_cast<void*>(rax), 0x8, r8);
    goto L_0xbc458fd;

    // 0xbc4586f..0xbc458ea
    L_0xbc4586f:;
    std::memcpy(reinterpret_cast<void*>(rax + 0x10), static_cast<char*>(a1) + 0x10, 0x10);
    std::memcpy(reinterpret_cast<void*>(rax), a1, 0x10);
    {
        std::uint64_t r9v = Ld64(a1, 0x30);
        St64(reinterpret_cast<void*>(rax), 0x30, r9v);
    }
    std::memcpy(reinterpret_cast<void*>(rax + 0x20), static_cast<char*>(a1) + 0x20, 0x10);
    std::memcpy(reinterpret_cast<void*>(rax + 0x48), static_cast<char*>(a1) + 0x48, 0x10);
    std::memcpy(reinterpret_cast<void*>(rax + 0x38), static_cast<char*>(a1) + 0x38, 0x10);
    St64(a1, 0x48, 0);
    St64(a1, 0x50, 0xF);
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1) + 0x38) = 0;
    {
        std::uint16_t w = *reinterpret_cast<std::uint16_t*>(static_cast<char*>(a1) + 0x5C);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + 0x5C) = w;
    }
    {
        std::uint32_t d = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(a1) + 0x58);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rax) + 0x58) = d;
    }
    {
        std::uint64_t r9v2 = Ld64(a1, 0x70);
        St64(a1, 0x70, 0);
        std::uint64_t x0 = Ld64(a1, 0x60);
        std::uint64_t x1 = Ld64(a1, 0x68);
        St64(a1, 0x60, 0);
        St64(a1, 0x68, 0);
        St64(reinterpret_cast<void*>(rax), 0x60, x0);
        St64(reinterpret_cast<void*>(rax), 0x68, x1);
        St64(reinterpret_cast<void*>(rax), 0x70, r9v2);
    }
    // 0xbc458ea..0xbc458ee
    L_0xbc458ea:;
    *reinterpret_cast<std::uint8_t*>(rax + 0x78) = r8b;
    // 0xbc458ee..0xbc458f6
    L_0xbc458ee:;
    St64(a0, 0x20, rsi);
    return true;

    // 0xbc458f6..0xbc458fd
    L_0xbc458f6:;
    St64(reinterpret_cast<void*>(r14), 0x0, rsi);
    St64(reinterpret_cast<void*>(rax), 0x8, rdx);
    // 0xbc458fd..0xbc4590e
    L_0xbc458fd:;
    r15 = reinterpret_cast<std::uintptr_t>(a0);
    ret = sub_bc45c40(reinterpret_cast<void*>(Ld64(reinterpret_cast<void*>(r15), 0x50)), rdx, r8, r9);
    if (ret == nullptr) goto L_0xbc4592c;
    // 0xbc4590e..0xbc4592c
    L_0xbc4590e:;
    St64(ret, 0x1008, 0);
    St64(reinterpret_cast<void*>(r14), 0x8, reinterpret_cast<std::uintptr_t>(ret));
    St64(reinterpret_cast<void*>(r15), 0x40, reinterpret_cast<std::uintptr_t>(ret));
    rax = reinterpret_cast<std::uintptr_t>(ret);
    rbx = reinterpret_cast<std::uintptr_t>(a1);
    goto L_0xbc4579c;

    // 0xbc4592c..0xbc4594c
    L_0xbc4592c:;
    {
        void* rax6 = reinterpret_cast<void*>(Ld64(reinterpret_cast<void*>(r15), 0x60));
        std::uintptr_t rcx6 = Ld64(rax6, 0x8);
        --rcx6;
        std::uintptr_t rdx6 = Ld64(rax6, 0x0);
        --rdx6;
        rdx6 = rdx6 & rcx6;
        St64(rax6, 0x8, rdx6);
    }
    St64(reinterpret_cast<void*>(r14), 0x8, 0);
    // 0xbc4594c..0xbc4594e
    L_0xbc4594c:;
    return false;
}

} // namespace native::helpers
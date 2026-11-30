// LIFT 0xbc45780 size 0x1da 1.26.62.01 sub_bc45780
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc45780.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"
#include "client/features/render/native/bgfx/sub_bc45c40.h"


static_assert(sizeof(void*) == 8, "x64");

namespace native::helpers {

LIFT_FN(sub_bc45780, "sub_bc45780", 0xbc45780, sub_bc45780, nullptr);

#if 0
0xbc45837  call 0xAC4F0
0xbc45904  call 0xBC45C40
#endif

static inline std::uint64_t Ld64(void* p, std::size_t off){ return *reinterpret_cast<std::uint64_t*>(static_cast<char*>(p)+off); }
static inline void St64(void* p, std::size_t off, std::uint64_t v){ *reinterpret_cast<std::uint64_t*>(static_cast<char*>(p)+off)=v; }

bool sub_bc45780(void* a0, void* a1) {
    void* rsi = reinterpret_cast<void*>(Ld64(a0,0x20));
    std::size_t rdi = reinterpret_cast<std::uintptr_t>(rsi) & 0x1F;
    void* rax = nullptr;
    void* r14 = nullptr;
    void* rbx = a1;
    void* r15 = a0;
    std::uint8_t r8b = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1)+0x78);
    std::uint64_t r8 = 0, rdx = 0, r8v = 0;
    void* r9 = nullptr;
    std::uint64_t rdx2 = 0, r82 = 0;
    void* r92 = nullptr;
    void* r14n = nullptr;
    void* rcx = nullptr;
    void* ret = nullptr;

    // 0xbc45780..0xbc45798
    L_0xbc45780:;
    if (rdi == 0) goto L_0xbc457d1;
    // 0xbc45798..0xbc4579c
    L_0xbc45798:;
    rax = reinterpret_cast<void*>(Ld64(a0,0x40));
    // 0xbc4579c..0xbc457b9
    L_0xbc4579c:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi)+1);
    rdi <<= 7;
    static_cast<std::uint8_t*>(rax)[rdi + 0x78] = 0xFF;
    r8b = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1)+0x78);
    if (r8b == 0xFF) goto L_0xbc458ee;
    // 0xbc457b9..0xbc457c6
    L_0xbc457b9:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax)+rdi);
    if (r8b != 1) goto L_0xbc4586f;
    // 0xbc457c6..0xbc457d1
    L_0xbc457c6:;
    std::memcpy(rax, a1, 0x10);
    goto L_0xbc458ea;

    // 0xbc457d1..0xbc457f2
    L_0xbc457d1:;
    {
        void* rax5 = reinterpret_cast<void*>(Ld64(a0,0x28));
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rax5) - reinterpret_cast<std::uintptr_t>(rsi);
        if ((diff + 0x7FFFFFFFFFFFFFDFULL) >= 0x7FFFFFFFFFFFFFFFULL) goto L_0xbc4594c;
    }
    // 0xbc457f2..0xbc457ff
    L_0xbc457f2:;
    rax = reinterpret_cast<void*>(Ld64(a0,0x60));
    if (!rax) goto L_0xbc4594c;
    // 0xbc457ff..0xbc45827
    L_0xbc457ff:;
    rbx = a1;
    r8 = Ld64(rax,0x8);
    ++r8;
    rdx = Ld64(rax,0x0);
    r9 = reinterpret_cast<void*>(Ld64(rax,0x18));
    --rdx;
    rdx &= r8;
    r14 = reinterpret_cast<void*>(Ld64(r9, rdx*8));
    r8v = Ld64(r14,0x0);
    if (r8v == 1) goto L_0xbc458f6;
    // 0xbc45827..0xbc45834
    L_0xbc45827:;
    r8v = Ld64(r14,0x8);
    if (r8v == 0) goto L_0xbc458f6;
    // 0xbc45834..0xbc45844
    L_0xbc45834:;
    r14 = a0;
    if (!sub_ac4f0(a0)) goto L_0xbc4594c;
    // 0xbc45844..0xbc4586f
    L_0xbc45844:;
    rax = reinterpret_cast<void*>(Ld64(r14,0x60));
    rdx2 = Ld64(rax,0x8);
    ++rdx2;
    r82 = Ld64(rax,0x0);
    r92 = reinterpret_cast<void*>(Ld64(rax,0x18));
    --r82;
    r82 &= rdx2;
    r14n = reinterpret_cast<void*>(Ld64(r92, r82*8));
    St64(r14n,0x0,reinterpret_cast<std::uintptr_t>(rsi));
    St64(rax,0x8,r82);
    r14 = r14n;
    goto L_0xbc458fd;

    // 0xbc4586f..0xbc458ea
    L_0xbc4586f:;
    {
        std::memcpy(static_cast<char*>(rax)+0x10, static_cast<char*>(a1)+0x10, 0x10);
        std::memcpy(rax, a1, 0x10);
        std::uint64_t r9v = Ld64(a1,0x30);
        St64(rax,0x30,r9v);
        std::memcpy(static_cast<char*>(rax)+0x20, static_cast<char*>(a1)+0x20, 0x10);
        std::memset(static_cast<char*>(rax)+0x48,0,0x10);
        std::memset(static_cast<char*>(rax)+0x38,0,0x10);
        std::memcpy(static_cast<char*>(rax)+0x48, static_cast<char*>(a1)+0x48, 0x10);
        std::memcpy(static_cast<char*>(rax)+0x38, static_cast<char*>(a1)+0x38, 0x10);
        St64(a1,0x48,0);
        St64(a1,0x50,0xF);
        *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1)+0x38)=0;
        std::uint16_t w = *reinterpret_cast<std::uint16_t*>(static_cast<char*>(a1)+0x5C);
        *reinterpret_cast<std::uint16_t*>(static_cast<char*>(rax)+0x5C)=w;
        std::uint32_t d = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(a1)+0x58);
        *reinterpret_cast<std::uint32_t*>(static_cast<char*>(rax)+0x58)=d;
        std::uint64_t r9v2 = Ld64(a1,0x70);
        St64(a1,0x70,0);
        std::uint64_t x0 = Ld64(a1,0x60); std::uint64_t x1 = Ld64(a1,0x68);
        St64(a1,0x60,0); St64(a1,0x68,0);
        St64(rax,0x60,x0); St64(rax,0x68,x1);
        St64(rax,0x70,r9v2);
    }
    // 0xbc458ea..0xbc458ee
    L_0xbc458ea:;
    static_cast<std::uint8_t*>(rax)[0x78] = r8b;
    // 0xbc458ee..0xbc458f6
    L_0xbc458ee:;
    St64(a0,0x20,reinterpret_cast<std::uintptr_t>(rsi));
    return true;

    // 0xbc458f6..0xbc458fd
    L_0xbc458f6:;
    St64(r14,0x0,reinterpret_cast<std::uintptr_t>(rsi));
    St64(rax,0x8,rdx);
    // 0xbc458fd..0xbc4590e
    L_0xbc458fd:;
    r15 = a0;
    rcx = reinterpret_cast<void*>(Ld64(a0,0x50));
    ret = native::bgfx::sub_bc45c40(static_cast<native::bgfx::FbSlot0*>(rcx));
    if (!ret) goto L_0xbc4592c;
    // 0xbc4590e..0xbc4592c
    L_0xbc4590e:;
    St64(ret,0x1008,0);
    St64(r14,0x8,reinterpret_cast<std::uintptr_t>(ret));
    St64(r15,0x40,reinterpret_cast<std::uintptr_t>(ret));
    rbx = a1;
    goto L_0xbc4579c;

    // 0xbc4592c..0xbc4594c
    L_0xbc4592c:;
    {
        void* rax6 = reinterpret_cast<void*>(Ld64(r15,0x60));
        std::uint64_t rcx6 = Ld64(rax6,0x8);
        --rcx6;
        std::uint64_t rdx6 = Ld64(rax6,0x0);
        --rdx6;
        rdx6 &= rcx6;
        St64(rax6,0x8,rdx6);
    }
    St64(r14,0x8,0);
    // 0xbc4594c..0xbc4594e
    L_0xbc4594c:;
    return false;

    // 0xbc4594e..0xbc4595a
    L_0xbc4594e:;
    return false;
}

} // namespace native::helpers

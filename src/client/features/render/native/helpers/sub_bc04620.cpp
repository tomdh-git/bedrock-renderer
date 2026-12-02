// LIFT 0xbc04620 size 0x348 1.26.62.01 sub_bc04620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc04620.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include <cstdint>
#include <cstring>
#include <cstdlib>

namespace native::helpers {
static_assert(offsetof(sub_bc04620_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_bc04620_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_bc04620_rcx, f18) == 0x18, "layout");
static_assert(offsetof(sub_bc04620_rcx, f28) == 0x28, "layout");
static_assert(offsetof(sub_bc04620_rcx, f30) == 0x30, "layout");
static_assert(offsetof(sub_bc04620_rcx, f38) == 0x38, "layout");
static_assert(offsetof(sub_bc04620_rcx, f70) == 0x70, "layout");
static_assert(offsetof(sub_bc04620_rcx, f78) == 0x78, "layout");
static_assert(offsetof(sub_bc04620_rcx, f340) == 0x340, "layout");
static_assert(offsetof(sub_bc04620_rcx, f380) == 0x380, "layout");
static_assert(offsetof(sub_bc04620_rcx, f388) == 0x388, "layout");
static_assert(offsetof(sub_bc04620_rcx, f398) == 0x398, "layout");
static_assert(offsetof(sub_bc04620_rdx, f38) == 0x38, "layout");
static_assert(offsetof(sub_bc04620_r8, f0) == 0x0, "layout");
static_assert(offsetof(sub_bc04620_r8, f8) == 0x8, "layout");
static_assert(offsetof(sub_bc04620_r9, f2c8) == 0x2c8, "layout");
static_assert(offsetof(sub_bc04620_r9, f2d8) == 0x2d8, "layout");
static_assert(offsetof(sub_bc04620_r9, f308) == 0x308, "layout");

LIFT_FN(sub_bc04620, "sub_bc04620", 0xbc04620, sub_bc04620, nullptr);
#if 0
0xbc04696  call qword ptr [0xF99FFA0]
0xbc046b6  call qword ptr [0xF99FFA0]
0xbc046d6  call 0x56c9fc0
0xbc048d1  call qword ptr [0xF99FFA0]
0xbc048f9  call qword ptr [0xF99FFA0]
0xbc04929  call 0xeec6ec0
0xbc04947  call 0x9bc830
0xbc04952  call 0x9bc830
0xbc04961  call 0x75720
#endif

void* sub_bc04620(void* self, void* a1p, void* a2p, void* a3p) {
    auto* a0 = static_cast<sub_bc04620_rcx*>(self);
    auto* a1 = static_cast<sub_bc04620_rdx*>(a1p);
    auto* a2 = static_cast<sub_bc04620_r8*>(a2p);
    auto* a3 = static_cast<sub_bc04620_r9*>(a3p);
    auto* dst = reinterpret_cast<std::uint8_t*>(self);
    auto* src = reinterpret_cast<std::uint8_t*>(a3p);
    auto alloc = [](std::size_t n) -> void* {
        std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
        auto** vtable = *reinterpret_cast<void***>(context);
        using AllocFn = void* (*)(void*, std::size_t);
        return reinterpret_cast<AllocFn>(vtable[1])(reinterpret_cast<void*>(context), n);
    };
    void* link;
    void* raw = nullptr;
    void* textBuf = nullptr;
    std::uint64_t capacity = 0xF;
    std::uint64_t length = 0;
    std::uint8_t mode = 0;
    // 0xbc04620..0xbc0467e
    std::memset(dst + 8, 0, 0x20);
    a0->f28 = 0xF; a0->f30 = 0;
    a0->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF43EA90);
    auto* linkSlot = dst + 0x38;
    a0->f70 = 0;
    link = a1->f38;
    if (!link) goto L_0xbc046c4;
    // 0xbc0467e..0xbc0468c
    if (link != a1p) { a0->f70 = reinterpret_cast<std::uintptr_t>(link); goto L_0xbc046bc; }
    // 0xbc0468c..0xbc046a0
    { auto** vt = *reinterpret_cast<void***>(link); using Fn = void*(*)(void*, void*); auto fn = reinterpret_cast<Fn>(vt[1]); a0->f70 = reinterpret_cast<std::uintptr_t>(fn(link, linkSlot)); }
    link = a1->f38;
    if (!link) goto L_0xbc046c4;
    // 0xbc046a9..0xbc046bc
    { bool different = link != a1p; auto** vt = *reinterpret_cast<void***>(link); using Fn = void(*)(void*, bool); reinterpret_cast<Fn>(vt[4])(link, different); }
    // 0xbc046bc..0xbc046c4
L_0xbc046bc:
    // 0xbc046bc..0xbc046c4
    a1->f38 = nullptr;
L_0xbc046c4:
    // 0xbc046c4..0xbc046fb
    sub_56c9fc0(reinterpret_cast<RenderResource*>(dst + 0x78), reinterpret_cast<RenderResource*>(a3p));
    a0->f380 = 0xff;
    mode = a3->f308;
    if (mode > 1) goto L_0xbc04815;
    if (mode != 0) goto L_0xbc0482a;
    // 0xbc04703..0xbc04815
    for (unsigned i = 0; i < 16; ++i) *reinterpret_cast<float*>(dst + 0x340 + i*4) = *reinterpret_cast<float*>(src + 0x2c8 + i*4);
    goto L_0xbc0485c;
L_0xbc04815:
    // 0xbc04815..0xbc0481a
    if (mode != 2) goto L_0xbc04863;
    // 0xbc0481a..0xbc0482a
    *reinterpret_cast<std::uint64_t*>(dst + 0x340) = *reinterpret_cast<std::uint64_t*>(src + 0x2c8);
    goto L_0xbc0485c;
L_0xbc0482a:
    // 0xbc0482a..0xbc0485c
    { std::uint64_t moved = *reinterpret_cast<std::uint64_t*>(src + 0x2d8); *reinterpret_cast<std::uint64_t*>(src + 0x2d8)=0; std::memcpy(dst+0x340,src+0x2c8,16); std::memset(src+0x2c8,0,16); *reinterpret_cast<std::uint64_t*>(dst+0x350)=moved; }
L_0xbc0485c:
    // 0xbc0485c..0xbc04863
    a0->f380 = mode;
L_0xbc04863:
    // 0xbc04863..0xbc04883
    std::memset(dst+0x388,0,0x20);
    length = a2->f8;
    if (static_cast<std::int64_t>(length) < 0) goto L_0xbc0495d;
    // 0xbc04883..0xbc04899
    textBuf = dst + 0x388;
    if (length < 0x10) goto L_0xbc04912;
    // 0xbc04899..0xbc048c9
    { std::uint64_t rounded = length | 0xF; capacity = rounded < 0x17 ? 0x16 : rounded; if (rounded < 0xFFF) goto L_0xbc048f1; }
    // 0xbc048c9..0xbc048e0
    { std::size_t n = static_cast<std::size_t>(capacity + 0x28); raw = alloc(n); if (!raw) { sub_9bc830(n); goto L_0xbc048e0; } }
    // 0xbc048e0..0xbc048f1
L_0xbc048e0:
    // 0xbc048e0..0xbc048f1
    { auto p = reinterpret_cast<std::uintptr_t>(raw); auto aligned = (p + 0x27) & ~std::uintptr_t(0x1f); *reinterpret_cast<void**>(aligned-8)=raw; raw=reinterpret_cast<void*>(aligned); }
    goto L_0xbc04908;
L_0xbc048f1:
    // 0xbc048f1..0xbc04908
    { std::size_t n = static_cast<std::size_t>(capacity+1); raw=alloc(n); if (!raw) { sub_9bc830(n); raw=nullptr; } }
L_0xbc04908:
    // 0xbc04908..0xbc04912
    *reinterpret_cast<void**>(dst+0x388)=raw;
    textBuf=raw;
    // 0xbc04912..0xbc04944
L_0xbc04912:
    *reinterpret_cast<std::uint64_t*>(dst+0x398)=length;
    *reinterpret_cast<std::uint64_t*>(dst+0x3a0)=capacity;
    sub_eec6ec0(textBuf, reinterpret_cast<void*>(a2->f0), static_cast<std::size_t>(length));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(textBuf)+length)=0;
    return self;
L_0xbc0495d:
    // 0xbc0495d..0xbc04968
    return sub_75720();
}
} // namespace native::helpers
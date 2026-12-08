// LIFT 0x6758660 size 0x1fb 1.26.62.01 sub_6758660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6758660.h"
#include "client/features/render/native/helpers/sub_6758860.h"
#include <cstring>

namespace native { void sub_6755b50(std::uintptr_t, void*, void*); }

namespace native::helpers {

static_assert(offsetof(sub_6758660_rdx, f0) == 0x0, "sub_6758660 rdx+0x0 field");
static_assert(offsetof(sub_6758660_rdx, f8) == 0x8, "sub_6758660 rdx+0x8 field");
static_assert(offsetof(sub_6758660_rdx, fc) == 0xc, "sub_6758660 rdx+0xc field");
static_assert(sizeof(sub_6758660_rdx) >= 0x10, "sub_6758660 rdx sizeof lower bound");

static_assert(offsetof(sub_6758660_rax, f0) == 0x0, "sub_6758660 rax+0x0 field");
static_assert(offsetof(sub_6758660_rax, f10) == 0x10, "sub_6758660 rax+0x10 field");
static_assert(offsetof(sub_6758660_rax, f18) == 0x18, "sub_6758660 rax+0x18 field");
static_assert(offsetof(sub_6758660_rax, f40) == 0x40, "sub_6758660 rax+0x40 field");
static_assert(sizeof(sub_6758660_rax) >= 0x41, "sub_6758660 rax sizeof lower bound");

static_assert(offsetof(sub_6758660_rsi, f0) == 0x0, "sub_6758660 rsi+0x0 field");
static_assert(offsetof(sub_6758660_rsi, f10) == 0x10, "sub_6758660 rsi+0x10 field");
static_assert(offsetof(sub_6758660_rsi, f18) == 0x18, "sub_6758660 rsi+0x18 field");
static_assert(offsetof(sub_6758660_rsi, f40) == 0x40, "sub_6758660 rsi+0x40 field");
static_assert(sizeof(sub_6758660_rsi) >= 0x41, "sub_6758660 rsi sizeof lower bound");

static_assert(offsetof(sub_6758660_rsp, f28) == 0x28, "sub_6758660 rsp+0x28 field");
static_assert(offsetof(sub_6758660_rsp, f37) == 0x37, "sub_6758660 rsp+0x37 field");
static_assert(offsetof(sub_6758660_rsp, f38) == 0x38, "sub_6758660 rsp+0x38 field");
static_assert(sizeof(sub_6758660_rsp) >= 0x40, "sub_6758660 rsp sizeof lower bound");

LIFT_FN(sub_6758660, "sub_6758660", 0x6758660, sub_6758660, nullptr);

#if 0
0x6758699  call 0x6755B50
0x67586ca  call 0x6755B50
0x675871a  call qword ptr [0xF99FFA0]
0x6758733  call qword ptr [0xF99FFA0]
0x6758760  call 0x6758860
0x675878c  call 0x6755B50
0x67587cb  call 0x6755B50
0x6758819  call 0x6755B50
0x6758855  call 0xE951550
#endif

namespace { native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550"); }

using Eea6040Fn = void(*)(void*);

uintptr_t sub_6758660(int index, void* ctx, void* r8in) {
    std::uint8_t stackBuf[0x48]{};
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(stackBuf);
    std::uint64_t global = native::gameData<std::uint64_t>(0x1230A0C0);
    *reinterpret_cast<std::uint64_t*>(stackBuf + 0x38) = global ^ rsp;

    void* rsi = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r8 = r8in;
    void** rdx = reinterpret_cast<void**>(ctx);

    switch (index) {
    case 0: goto L_0x6758686;
    case 4: goto L_0x67586a7;
    case 2: goto L_0x67586df;
    case 3: goto L_0x6758750;
    case 1: goto L_0x675876a;
    case 5: goto L_0x67587a1;
    default: goto L_0x6758831;
    }

L_0x6758686: { // 0x6758686..0x67586a7
    rsi = *rdx;
    auto* s = reinterpret_cast<sub_6758660_rsi*>(rsi);
    std::int64_t rcxv = static_cast<std::int8_t>(s->f40);
    ++rcxv;
    r8 = rsi;
    sub_6755b50(static_cast<std::uintptr_t>(rcxv), stackBuf + 0x37, rsi);
    s->f40 = static_cast<std::int8_t>(0xFF);
    goto L_0x6758831;
}

L_0x67586a7: { // 0x67586a7..0x67586b9
    rsi = *rdx;
    auto* s = reinterpret_cast<sub_6758660_rsi*>(rsi);
    std::int64_t rcxv = static_cast<std::int8_t>(s->f40);
    if (rcxv == 3) goto L_0x6758831;
    goto L_0x67586b9;
}

L_0x67586b9: { // 0x67586b9..0x67586df
    rdi = ctx;
    std::int64_t rcxv = static_cast<std::int8_t>(reinterpret_cast<sub_6758660_rsi*>(rsi)->f40);
    ++rcxv;
    r8 = rsi;
    sub_6755b50(static_cast<std::uintptr_t>(rcxv), stackBuf + 0x37, rsi);
    reinterpret_cast<sub_6758660_rsi*>(rsi)->f40 = static_cast<std::int8_t>(0xFF);
    void* rax = *reinterpret_cast<void**>(rdi);
    reinterpret_cast<sub_6758660_rax*>(rax)->f40 = 3;
    goto L_0x6758831;
}

L_0x67586df: { // 0x67586df..0x67586f1
    rsi = *rdx;
    auto* s = reinterpret_cast<sub_6758660_rsi*>(rsi);
    std::int64_t rcxv = static_cast<std::int8_t>(s->f40);
    if (rcxv != 1) goto L_0x67587b7;
    goto L_0x67586f1;
}

L_0x67586f1: { // 0x67586f1..0x6758708
    std::uint64_t* r8p = reinterpret_cast<std::uint64_t*>(r8);
    std::uint64_t xmm0_0 = r8p[0];
    std::uint64_t xmm0_1 = r8p[1];
    r8p[0] = 0;
    r8p[1] = 0;
    rdi = reinterpret_cast<sub_6758660_rsi*>(rsi)->f10;
    reinterpret_cast<std::uint64_t*>(rsi)[0] = xmm0_0;
    reinterpret_cast<std::uint64_t*>(rsi)[1] = xmm0_1;
    if (rdi == nullptr) goto L_0x675873c;
    goto L_0x6758708;
}

L_0x6758708: { // 0x6758708..0x675870e
    auto* rd = reinterpret_cast<sub_6758660_rdx*>(rdi);
    if (--rd->f8 != 0) goto L_0x675873c;
    goto L_0x675870e;
}

L_0x675870e: { // 0x675870e..0x6758729
    void* rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    rbx = r8;
    reinterpret_cast<void(*)(void*)>(rax)(rdi);
    r8 = rbx;
    auto* rd = reinterpret_cast<sub_6758660_rdx*>(rdi);
    if (--rd->fc != 0) goto L_0x675873c;
    goto L_0x6758729;
}

L_0x6758729: { // 0x6758729..0x675873c
    void* rax = *reinterpret_cast<void**>(rdi);
    rax = reinterpret_cast<void**>(rax)[1];
    reinterpret_cast<void(*)(void*)>(rax)(rdi);
    r8 = rbx;
    goto L_0x675873c;
}

L_0x675873c: { // 0x675873c..0x6758750
    auto* r8s = reinterpret_cast<sub_6758660_rsi*>(r8);
    auto* ss = reinterpret_cast<sub_6758660_rsi*>(rsi);
    ss->f18 = static_cast<std::uint32_t>(r8s->f18);
    ss->f10 = r8s->f10;
    goto L_0x6758831;
}

L_0x6758750: { // 0x6758750..0x675876a
    *reinterpret_cast<void**>(stackBuf + 0x28) = r8;
    sub_6758860(reinterpret_cast<FrameBuilder*>(ctx), reinterpret_cast<Container*>(stackBuf + 0x28));
    goto L_0x6758831;
}

L_0x675876a: { // 0x675876a..0x675877b
    rsi = *rdx;
    auto* s = reinterpret_cast<sub_6758660_rsi*>(rsi);
    std::int64_t rcxv = static_cast<std::int8_t>(s->f40);
    if (rcxv == 0) goto L_0x6758831;
    goto L_0x675877b;
}

L_0x675877b: { // 0x675877b..0x67587a1
    rdi = ctx;
    std::int64_t rcxv = static_cast<std::int8_t>(reinterpret_cast<sub_6758660_rsi*>(rsi)->f40);
    ++rcxv;
    r8 = rsi;
    sub_6755b50(static_cast<std::uintptr_t>(rcxv), stackBuf + 0x37, rsi);
    reinterpret_cast<sub_6758660_rsi*>(rsi)->f40 = static_cast<std::int8_t>(0xFF);
    void* rax = *reinterpret_cast<void**>(rdi);
    reinterpret_cast<sub_6758660_rax*>(rax)->f40 = 0;
    goto L_0x6758831;
}

L_0x67587a1: { // 0x67587a1..0x67587af
    rsi = *rdx;
    auto* s = reinterpret_cast<sub_6758660_rsi*>(rsi);
    std::int64_t rcxv = static_cast<std::int8_t>(s->f40);
    if (rcxv != 4) goto L_0x6758805;
    goto L_0x67587af;
}

L_0x67587af: { // 0x67587af..0x67587b7
    unsigned char* r8b = reinterpret_cast<unsigned char*>(r8);
    reinterpret_cast<unsigned char*>(rsi)[0] = *r8b;
    goto L_0x6758831;
}

L_0x67587b7: { // 0x67587b7..0x6758805
    rdi = ctx;
    rbx = r8;
    std::int64_t rcxv = static_cast<std::int8_t>(reinterpret_cast<sub_6758660_rsi*>(rsi)->f40);
    ++rcxv;
    r8 = rsi;
    sub_6755b50(static_cast<std::uintptr_t>(rcxv), stackBuf + 0x37, rsi);
    reinterpret_cast<sub_6758660_rsi*>(rsi)->f40 = static_cast<std::int8_t>(0xFF);
    void* rax = *reinterpret_cast<void**>(rdi);
    auto* ra = reinterpret_cast<sub_6758660_rax*>(rax);
    std::uint64_t zero0 = 0;
    std::uint64_t zero1 = 0;
    reinterpret_cast<std::uint64_t*>(rax)[0] = zero0;
    reinterpret_cast<std::uint64_t*>(rax)[1] = zero1;
    auto* rb = reinterpret_cast<sub_6758660_rsi*>(rbx);
    ra->f0[0] = reinterpret_cast<void*>(rb->f0[0]);
    reinterpret_cast<std::uint64_t*>(rax)[1] = rb->f0[1];
    reinterpret_cast<std::uint64_t*>(rbx)[0] = zero0;
    reinterpret_cast<std::uint64_t*>(rbx)[1] = zero1;
    ra->f18 = static_cast<std::uint8_t>(rb->f18);
    ra->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rb->f10));
    rb->f10 = nullptr;
    rax = *reinterpret_cast<void**>(rdi);
    reinterpret_cast<sub_6758660_rax*>(rax)->f40 = 1;
    goto L_0x6758831;
}

L_0x6758805: { // 0x6758805..0x6758831
    rdi = ctx;
    rbx = r8;
    std::int64_t rcxv = static_cast<std::int8_t>(reinterpret_cast<sub_6758660_rsi*>(rsi)->f40);
    ++rcxv;
    r8 = rsi;
    sub_6755b50(static_cast<std::uintptr_t>(rcxv), stackBuf + 0x37, rsi);
    reinterpret_cast<sub_6758660_rsi*>(rsi)->f40 = static_cast<std::int8_t>(0xFF);
    void* rax = *reinterpret_cast<void**>(rdi);
    unsigned char cl = *reinterpret_cast<unsigned char*>(rbx);
    reinterpret_cast<unsigned char*>(rax)[0] = cl;
    rax = *reinterpret_cast<void**>(rdi);
    reinterpret_cast<sub_6758660_rax*>(rax)->f40 = 4;
    goto L_0x6758831;
}

L_0x6758831: { // epilogue
    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(stackBuf + 0x38) ^ rsp;
    if (native::gameData<std::uint64_t>(0x1230A0C0) != rax) {
        sub_e951550(rax);
        return rax;
    }
    return rax;
}

}

} // namespace native::helpers

// LIFT 0xc260a60 size 0x4f5 1.26.62.01 sub_c260a60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c260a60.h"


extern "C" void* sub_9bc830(std::uint64_t size);

namespace native::helpers {

static_assert(offsetof(sub_c260a60_rcx, f0) == 0, "layout");
static_assert(offsetof(sub_c260a60_rcx, f38) == 0x38, "layout");
static_assert(offsetof(sub_c260a60_rcx, f48) == 0x48, "layout");
static_assert(offsetof(sub_c260a60_rcx, f60) == 0x60, "layout");

LIFT_FN(sub_c260a60, "sub_c260a60", 0xc260a60, sub_c260a60, nullptr);

#if 0
0xc260d87  call qword ptr [0xF99FFA0]
0xc260f48  call 0x9BC830
#endif

void* sub_c260a60(void* self, std::size_t count) {
    auto* a0 = static_cast<sub_c260a60_rcx*>(self);
    const std::uintptr_t selfAddress = reinterpret_cast<std::uintptr_t>(a0);

    // 0xc260a60..0xc260d54
    a0->f0 = 0;
    a0->f8 = 0;
    a0->f10 = 0;
    a0->f60 = 0;
    a0->f70 = 0;
    a0->f80 = 0;
    a0->f90 = 0;
    a0->fa0 = 0;
    a0->fb0 = 0;
    a0->fc0 = 0;
    a0->fd0 = 0;
    a0->fe0 = 0;
    a0->ff0 = 0;
    a0->f100 = 0;
    a0->f110 = 0;
    a0->f120 = 0;
    a0->f130 = 0;
    a0->f140 = 0;
    a0->f150 = 0;
    a0->f160 = 0;
    a0->f170 = 0;
    a0->f180 = 0;
    a0->f190 = 0;
    a0->f1a0 = 0;
    a0->f1b0 = 0;
    a0->f1c0 = 0;
    a0->f1d0 = 0;
    a0->f1e0 = 0;
    a0->f1f0 = 0;
    a0->f200 = 0;
    a0->f210 = 0;
    a0->f220 = 0;
    a0->f230 = 0;
    a0->f240 = 0;
    a0->f28 = 0;
    a0->f250[0] = 0;
    a0->f250[1] = 0;
    a0->f260 = 0;
    a0->f38 = 0;
    a0->f40 = 0x20;
    a0->f48 = selfAddress + 0x58;
    a0->f58 = 0;
    a0->f68 = 0;
    a0->f78 = 0;
    a0->f88 = 0;
    a0->f98 = 0;
    a0->fa8 = 0;
    a0->fb8 = 0;
    a0->fc8 = 0;
    a0->fd8 = 0;
    a0->fe8 = 0;
    a0->ff8 = 0;
    a0->f108 = 0;
    a0->f118 = 0;
    a0->f128 = 0;
    a0->f138 = 0;
    a0->f148 = 0;
    a0->f158 = 0;
    a0->f168 = 0;
    a0->f178 = 0;
    a0->f188 = 0;
    a0->f198 = 0;
    a0->f1a8 = 0;
    a0->f1b8 = 0;
    a0->f1c8 = 0;
    a0->f1d8 = 0;
    a0->f1e8 = 0;
    a0->f1f8 = 0;
    a0->f208 = 0;
    a0->f218 = 0;
    a0->f228 = 0;
    a0->f238 = 0;
    a0->f248 = 0;
    a0->f50 = 0;
    a0->f30 = selfAddress + 0x40;

    // 0xc260d54..0xc260d6d
    const std::uint64_t rbx = (count >> 5) + ((count & 0x1f) != 0 ? 1 : 0);
    a0->f20 = rbx;

    if (count == 0) {
        // 0xc260dad..0xc260db5
        a0->f18 = 0;
        return self;
    }

    // 0xc260d6f..0xc260d95
    const std::uint64_t byteCount = rbx * 0x248;
    void* const allocator = native::gameData<void*>(0x1233E1A8);
    void** const vtable = *reinterpret_cast<void***>(allocator);
    auto allocFn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vtable[1]);
    void* mem = allocFn(allocator, byteCount);

    if (byteCount != 0 && mem == nullptr) {
        // 0xc260f42..0xc260f50
        sub_9bc830(byteCount);
        mem = nullptr;
    }

    // 0xc260d9b..0xc260da4
    const std::uint32_t remainder = static_cast<std::uint32_t>(rbx) & 3u;
    std::uint64_t processed = 0;

    if (rbx >= 4) {
        // 0xc260dba..0xc260ea9
        const std::uint64_t bulk = rbx & ~3ULL;
        auto* r8 = static_cast<std::byte*>(mem) + 0x918;
        __m128i xmm0 = _mm_setzero_si128();
        while (processed != bulk) {
            *reinterpret_cast<std::uint64_t*>(r8 - 0x6e0) = 0;
            *reinterpret_cast<__m128i*>(r8 - 0x718) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x708) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x6f8) = xmm0;
            *reinterpret_cast<std::uint32_t*>(r8 - 0x6e8) = 0;
            *(r8 - 0x6d8) = static_cast<std::byte>(1);
            *reinterpret_cast<std::uint64_t*>(r8 - 0x498) = 0;
            *reinterpret_cast<__m128i*>(r8 - 0x4d0) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x4c0) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x4b0) = xmm0;
            *reinterpret_cast<std::uint32_t*>(r8 - 0x4a0) = 0;
            *(r8 - 0x490) = static_cast<std::byte>(1);
            *reinterpret_cast<std::uint64_t*>(r8 - 0x250) = 0;
            *reinterpret_cast<__m128i*>(r8 - 0x288) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x278) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x268) = xmm0;
            *reinterpret_cast<std::uint32_t*>(r8 - 0x258) = 0;
            *(r8 - 0x248) = static_cast<std::byte>(1);
            *reinterpret_cast<std::uint64_t*>(r8 - 0x8) = 0;
            *reinterpret_cast<__m128i*>(r8 - 0x20) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x30) = xmm0;
            *reinterpret_cast<__m128i*>(r8 - 0x40) = xmm0;
            *reinterpret_cast<std::uint32_t*>(r8 - 0x10) = 0;
            *r8 = static_cast<std::byte>(1);
            processed += 4;
            r8 += 0x920;
        }
        if (remainder == 0) {
            goto L_f05;
        }
    }

    // 0xc260eae..0xc260f03
    {
        auto* rdxp = static_cast<std::byte*>(mem) + processed * 0x248 + 0x240;
        const std::uint64_t tailBytes = static_cast<std::uint64_t>(remainder) * 0x248;
        std::uint64_t r8i = 0;
        __m128i xmm0 = _mm_setzero_si128();
        while (r8i != tailBytes) {
            *reinterpret_cast<std::uint64_t*>(rdxp + r8i - 8) = 0;
            *reinterpret_cast<__m128i*>(rdxp + r8i - 0x40) = xmm0;
            *reinterpret_cast<__m128i*>(rdxp + r8i - 0x30) = xmm0;
            *reinterpret_cast<__m128i*>(rdxp + r8i - 0x20) = xmm0;
            *reinterpret_cast<std::uint32_t*>(rdxp + r8i - 0x10) = 0;
            *(rdxp + r8i) = static_cast<std::byte>(1);
            r8i += 0x248;
        }
    }

L_f05:
    // 0xc260f05..0xc260f35
    a0->f18 = reinterpret_cast<std::uint64_t>(mem);
    if (a0->f20 != 0) {
        std::uint64_t offset = 0x240;
        std::uint64_t index = 0;
        while (index < a0->f20) {
            auto* base = reinterpret_cast<std::byte*>(a0->f18);
            base[offset] = static_cast<std::byte>(0);
            ++index;
            offset += 0x248;
        }
    }

    // 0xc260f37..0xc260f41
    return self;
}

} // namespace native::helpers

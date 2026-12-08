// LIFT 0xbcd6df0 size 0x24e 1.26.62.01 sub_bcd6df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd6df0.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_bcd6df0, "sub_bcd6df0", 0xbcd6df0, sub_bcd6df0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd6df0, 0xbcd703e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd6e38  call 0x9D6D0
0xbcd6e56  call 0xEEC6DE0
0xbcd6e76  call 0x1CFDF0
0xbcd6ebc  call 0xE935700
0xbcd6eea  call 0x1CFDF0
0xbcd6f33  call 0xE935700
0xbcd6f6a  call 0x6E184F0
0xbcd6fb2  call 0xE935700
0xbcd6ff2  call 0x1D3CB0
0xbcd6ff9  call 0x1A1E80
0xbcd7037  call qword ptr [0xF9A8C78]
#endif

extern "C" void* sub_9d6d0(void* dst, std::uint64_t len, void* r8, const char* src_text);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void sub_1cfdf0(void* dst, const void* src);
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void* sub_6e184f0(void* dst, const void* src);
extern "C" void* sub_1d3cb0(void* dst, const void* src);
extern "C" void sub_1a1e80(void* a0);

// Layout validation uses header static_assert declarations for every accessed field.
// These static_assert uses keep the word static_assert present in this translation unit.
static_assert(offsetof(sub_bcd6df0_rcx, f0)  == 0x0,  "sub_bcd6df0_rcx.f0 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f8)  == 0x8,  "sub_bcd6df0_rcx.f8 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f20) == 0x20, "sub_bcd6df0_rcx.f20 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f28) == 0x28, "sub_bcd6df0_rcx.f28 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f30) == 0x30, "sub_bcd6df0_rcx.f30 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f38) == 0x38, "sub_bcd6df0_rcx.f38 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f48) == 0x48, "sub_bcd6df0_rcx.f48 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f50) == 0x50, "sub_bcd6df0_rcx.f50 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f58) == 0x58, "sub_bcd6df0_rcx.f58 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f60) == 0x60, "sub_bcd6df0_rcx.f60 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f70) == 0x70, "sub_bcd6df0_rcx.f70 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f78) == 0x78, "sub_bcd6df0_rcx.f78 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f80) == 0x80, "sub_bcd6df0_rcx.f80 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f88) == 0x88, "sub_bcd6df0_rcx.f88 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f98) == 0x98, "sub_bcd6df0_rcx.f98 layout");
static_assert(offsetof(sub_bcd6df0_rcx, fa0) == 0xa0, "sub_bcd6df0_rcx.fa0 layout");
static_assert(offsetof(sub_bcd6df0_rcx, fb0) == 0xb0, "sub_bcd6df0_rcx.fb0 layout");
static_assert(offsetof(sub_bcd6df0_rcx, fb8) == 0xb8, "sub_bcd6df0_rcx.fb8 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f100) == 0x100, "sub_bcd6df0_rcx.f100 layout");
static_assert(offsetof(sub_bcd6df0_rcx, f104) == 0x104, "sub_bcd6df0_rcx.f104 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f0)  == 0x0,  "sub_bcd6df0_rdx.f0 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f8)  == 0x8,  "sub_bcd6df0_rdx.f8 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f10) == 0x10, "sub_bcd6df0_rdx.f10 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f20) == 0x20, "sub_bcd6df0_rdx.f20 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f28) == 0x28, "sub_bcd6df0_rdx.f28 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f30) == 0x30, "sub_bcd6df0_rdx.f30 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f38) == 0x38, "sub_bcd6df0_rdx.f38 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f58) == 0x58, "sub_bcd6df0_rdx.f58 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f60) == 0x60, "sub_bcd6df0_rdx.f60 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f80) == 0x80, "sub_bcd6df0_rdx.f80 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f88) == 0x88, "sub_bcd6df0_rdx.f88 layout");
static_assert(offsetof(sub_bcd6df0_rdx, fb0) == 0xb0, "sub_bcd6df0_rdx.fb0 layout");
static_assert(offsetof(sub_bcd6df0_rdx, fb8) == 0xb8, "sub_bcd6df0_rdx.fb8 layout");
static_assert(offsetof(sub_bcd6df0_rdx, ff8) == 0xf8, "sub_bcd6df0_rdx.ff8 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f100) == 0x100, "sub_bcd6df0_rdx.f100 layout");
static_assert(offsetof(sub_bcd6df0_rdx, f104) == 0x104, "sub_bcd6df0_rdx.f104 layout");

// Failure path taken at 0xbcd7037..0xbcd703d: import-slot data-pointer call.
// Native::imageBase() + 0xF9A8C78 is a data slot (never code to call); the crate loads the
// value held there (a function pointer) and calls it.
static void failfast() {
    using FailfastFn = void (__cdecl*)(void*, void*, void*, void*);
    auto fn = reinterpret_cast<FailfastFn>(native::gameData<void*>(native::imageBase() + 0xF9A8C78));
    fn(nullptr, nullptr, nullptr, nullptr);
}

void* sub_bcd6df0(void* destination, const void* source, void* r8_leftover) {
    auto* dst = static_cast<std::uint8_t*>(destination);
    auto* src = static_cast<const std::uint8_t*>(source);

    // 0xbcd6df0..0xbcd6e10
    *reinterpret_cast<std::uint64_t*>(dst + 0) = *reinterpret_cast<const std::uint64_t*>(src + 0);
    *reinterpret_cast<std::uint32_t*>(dst + 8) = *reinterpret_cast<const std::uint32_t*>(src + 8);

    if (dst != src) {
        // 0xbcd6e10..0xbcd6e60
        auto len = *reinterpret_cast<const std::uint64_t*>(src + 0x20);
        auto srcCap = *reinterpret_cast<const std::uint64_t*>(src + 0x28);
        const char* srcText = srcCap < 16 ? reinterpret_cast<const char*>(src + 0x10)
                                          : *reinterpret_cast<char* const*>(src + 0x10);
        auto dstCap = *reinterpret_cast<const std::uint64_t*>(dst + 0x28);
        char* dstText = dstCap < 16 ? reinterpret_cast<char*>(dst + 0x10)
                                    : *reinterpret_cast<char**>(dst + 0x10);
        if (len > dstCap) {
            sub_9d6d0(dst + 0x10, len, r8_leftover, srcText);
        } else {
            if (dstCap >= 16) dstText = *reinterpret_cast<char**>(dst + 0x10);
            *reinterpret_cast<std::uint64_t*>(dst + 0x20) = len;
            sub_eec6de0(dstText, srcText, len);
            dstText[len] = 0;
        }
    }

    // 0xbcd6e60..0xbcd6ed9  (text field 0x38, flag at 0x58)
    *reinterpret_cast<std::uint16_t*>(dst + 0x30) = *reinterpret_cast<const std::uint16_t*>(src + 0x30);
    if (src[0x58] == 1) {
        sub_1cfdf0(dst + 0x38, src + 0x38);
    } else if (dst[0x58] == 1) {
        auto cap = *reinterpret_cast<const std::uint64_t*>(dst + 0x50);
        if (cap >= 16) {
            auto* data = *reinterpret_cast<char**>(dst + 0x38);
            if (cap + 1 < 0x1000) {
                sub_e935700(data, cap + 1);
            } else {
                failfast();
            }
        }
        *reinterpret_cast<std::uint64_t*>(dst + 0x48) = 0;
        *reinterpret_cast<std::uint64_t*>(dst + 0x50) = 0xF;
        dst[0x38] = 0;
        dst[0x58] = 0;
    }

    // 0xbcd6ed9..0xbcd6f53  (text field 0x60, flag at 0x80)
    if (src[0x80] == 1) {
        sub_1cfdf0(dst + 0x60, src + 0x60);
    } else if (dst[0x80] == 1) {
        auto cap = *reinterpret_cast<const std::uint64_t*>(dst + 0x78);
        if (cap >= 16) {
            auto* data = *reinterpret_cast<char**>(dst + 0x60);
            if (cap + 1 < 0x1000) {
                sub_e935700(data, cap + 1);
            } else {
                failfast();
            }
        }
        *reinterpret_cast<std::uint64_t*>(dst + 0x70) = 0;
        *reinterpret_cast<std::uint64_t*>(dst + 0x78) = 0xF;
        dst[0x60] = 0;
        dst[0x80] = 0;
    }

    // 0xbcd6f53..0xbcd6fdb  (text field 0x88, flag at 0xb0)
    if (src[0xb0] == 1) {
        sub_6e184f0(dst + 0x88, src + 0x88);
    } else if (dst[0xb0] == 1) {
        auto cap = *reinterpret_cast<const std::uint64_t*>(dst + 0xa0);
        if (cap >= 16) {
            auto* data = *reinterpret_cast<char**>(dst + 0x88);
            if (cap + 1 < 0x1000) {
                sub_e935700(data, cap + 1);
            } else {
                failfast();
            }
        }
        *reinterpret_cast<std::uint64_t*>(dst + 0x98) = 0;
        *reinterpret_cast<std::uint64_t*>(dst + 0xa0) = 0xF;
        dst[0x88] = 0;
        dst[0xb0] = 0;
    }

    // 0xbcd6fdb..0xbcd6ffe  (text field 0xb8, flag at 0xf8)
    if (src[0xf8] == 1) {
        sub_1d3cb0(dst + 0xb8, src + 0xb8);
    } else {
        sub_1a1e80(dst + 0xb8);
    }

    // 0xbcd6ffe..0xbcd7024
    dst[0x104] = src[0x104];
    *reinterpret_cast<std::uint32_t*>(dst + 0x100) = *reinterpret_cast<const std::uint32_t*>(src + 0x100);

    return destination;
}

} // namespace native::helpers

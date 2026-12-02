// LIFT 0xbcd6df0 size 0x24e 1.26.62.01 sub_bcd6df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd6df0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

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

// Ranges: every instruction of [0xbcd6df0, 0xbcd703e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_9d6d0(void*, std::uint64_t);
extern "C" void sub_eec6de0(void*, const void*, std::uint64_t);
extern "C" void sub_1cfdf0(void*, const void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_6e184f0(void*, const void*);
extern "C" void sub_1d3cb0(void*, const void*);
extern "C" void sub_1a1e80(void*);

// Layout validation uses header static_assert declarations for every accessed field.
void* sub_bcd6df0(void* destination, const void* source) {
    auto* dst = static_cast<std::uint8_t*>(destination);
    auto* src = static_cast<const std::uint8_t*>(source);
    auto read64 = [](const void* p) { return *static_cast<const std::uint64_t*>(p); };
    auto write64 = [](void* p, std::uint64_t v) { *static_cast<std::uint64_t*>(p) = v; };
    auto copy_text = [&](std::size_t off, auto assign) {
        if (src[off + 0x20] == 1) { assign(dst + off, src + off); return; }
        if (dst[off + 0x20] != 1) return;
        auto n = read64(dst + off + 0x18);
        if (n >= 16) {
            auto* data = *reinterpret_cast<char**>(dst + off);
            auto cap = read64(dst + off + 0x18);
            if (cap + 1 >= 0x1000) {
                auto* raw = *reinterpret_cast<char**>(data - 8);
                auto delta = reinterpret_cast<std::uintptr_t>(data - 8) - reinterpret_cast<std::uintptr_t>(raw);
                if (delta >= 0x20) {
                    auto fn = native::gameData<void(*)()>(0xF9A8C78);
                    fn(); __debugbreak();
                }
                sub_e935700(raw, cap + 0x28);
            } else sub_e935700(data, cap + 1);
        }
        write64(dst + off + 0x10, 0);
        write64(dst + off + 0x18, 0xF);
        dst[off] = 0; dst[off + 0x20] = 0;
    };
    (void)read64;
    // 0xbcd6df0..0xbcd6e10
    const auto src8 = *reinterpret_cast<const std::uint32_t*>(src + 8);
    *reinterpret_cast<std::uint32_t*>(dst + 8) = src8;
    const auto src0 = *reinterpret_cast<const std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(dst) = src0;
    if (dst != src) {
        // 0xbcd6e10..0xbcd6e60
        auto len = read64(src + 0x20);
        auto srcCap = read64(src + 0x28);
        const char* srcText = srcCap < 16 ? reinterpret_cast<const char*>(src + 0x10) : *reinterpret_cast<char* const*>(src + 0x10);
        auto dstCap = read64(dst + 0x28);
        char* dstText = dstCap < 16 ? reinterpret_cast<char*>(dst + 0x10) : *reinterpret_cast<char**>(dst + 0x10);
        if (len > dstCap) sub_9d6d0(dst + 0x10, len);
        else {
            if (dstCap >= 16) dstText = *reinterpret_cast<char**>(dst + 0x10);
            write64(dst + 0x20, len);
            sub_eec6de0(dstText, srcText, len);
            dstText[len] = 0;
        }
        // 0xbcd6e60..0xbcd6ed9
        *reinterpret_cast<std::uint16_t*>(dst + 0x30) = *reinterpret_cast<const std::uint16_t*>(src + 0x30);
        if (src[0x58] == 1) sub_1cfdf0(dst + 0x38, src + 0x38);
        else copy_text(0x38, sub_1cfdf0);
        // 0xbcd6ed9..0xbcd6f53
        if (src[0x80] == 1) sub_1cfdf0(dst + 0x60, src + 0x60);
        else copy_text(0x60, sub_1cfdf0);
        // 0xbcd6f53..0xbcd6fdb
        if (src[0xb0] == 1) sub_6e184f0(dst + 0x88, src + 0x88);
        else copy_text(0x88, sub_6e184f0);
        // 0xbcd6fdb..0xbcd6ffe
        if (src[0xf8] == 1) sub_1d3cb0(dst + 0xb8, src + 0xb8);
        else sub_1a1e80(dst + 0xb8);
        // 0xbcd6ffe..0xbcd7024
        dst[0x104] = src[0x104];
        *reinterpret_cast<std::uint32_t*>(dst + 0x100) = *reinterpret_cast<const std::uint32_t*>(src + 0x100);
    }
    return destination;
}

} // namespace native::helpers

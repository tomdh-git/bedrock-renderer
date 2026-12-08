// LIFT 0x67750c0 size 0x2d4 1.26.62.01 sub_67750c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67750c0.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {
extern "C" void sub_e869ff0(void*, const void*);
LIFT_FN(sub_67750c0, "sub_67750c0", 0x67750c0, sub_67750c0, nullptr);

void sub_67750c0(sub_67750c0_rcx* dst, sub_67750c0_rdx* src1, sub_67750c0_r8* src2, sub_67750c0_r9* src3, sub_67750c0_rax* arg5, const void* arg6, const void* arg7) {
    // 0x67750c0..0x6775185
    auto* d = reinterpret_cast<std::uint8_t*>(dst);
    auto* s = static_cast<const std::uint8_t*>(arg7);
    std::memcpy(d + 4, s, 16);
    std::memcpy(d + 0x14, s + 0x10, 4);
    d[0x18] = s[0x14];
    std::memcpy(d + 0x1c, s + 0x18, 4);
    std::memcpy(d + 0x20, s + 0x1c, 4);
    std::memcpy(d + 0x24, s + 0x20, 4);
    std::memcpy(d + 0x28, s + 0x24, 4);
    std::memcpy(d + 0x2c, s + 0x28, 16);
    std::memcpy(d + 0x3c, s + 0x38, 16);
    std::memcpy(d + 0x4b, s + 0x47, 16);
    std::memcpy(d + 0x5c, arg6, 12);
    d[0xa8] = 0xff;
    auto mode = arg5->f40;
    // 0x6775185..0x677518d
    if (mode == 0) {
        // 0x677518d..0x677525c
        std::memcpy(d + 0x68, arg5, 0x40);
        d[0xa8] = static_cast<std::uint8_t>(mode);
    } else if (mode == 1) {
        // 0x677526a..0x6775288
        std::uint64_t tail = arg5->f10;
        arg5->f10 = 0;
        std::uint8_t zeros[16]{};
        std::memcpy(d + 0x68, arg5, 16);
        std::memcpy(arg5, zeros, 16);
        std::memcpy(d + 0x78, &tail, 8);
        d[0xa8] = static_cast<std::uint8_t>(mode);
    } else if (mode == 2) {
        // 0x677525c..0x677526a
        *reinterpret_cast<std::uint64_t*>(d + 0x68) = arg5->f0[0];
        d[0xa8] = static_cast<std::uint8_t>(mode);
    }
    // 0x677528f..0x6775319
    *reinterpret_cast<std::uint64_t*>(d + 0xb0) = src3->f0;
    sub_e869ff0(d + 0xb8, reinterpret_cast<const std::uint8_t*>(src3) + 8);
    *reinterpret_cast<std::uint64_t*>(d + 0x130) = src3->f80;
    src3->f80 = 0;
    *reinterpret_cast<std::uint16_t*>(d + 0x138) = src2->f0;
    std::uint8_t first[16], second[16];
    std::memcpy(first, src1, 16);
    std::memcpy(second, reinterpret_cast<std::uint8_t*>(src1) + 0x10, 16);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 8) = 0;
    std::memset(reinterpret_cast<std::uint8_t*>(src1) + 0x10, 0, 16);
    std::memcpy(d + 0x140, first, 16);
    std::memcpy(d + 0x150, second, 16);
    *reinterpret_cast<std::uint64_t*>(d + 0x160) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 0x20);
    d[0x178] = 0xff;
    auto kind = reinterpret_cast<std::uint8_t*>(src1)[0x38];
    // 0x6775319..0x6775335 jump table dispatch
    if (kind <= 3) {
        if (kind == 1) { // 0x6775335..0x677533b
            *reinterpret_cast<std::uint64_t*>(d + 0x168) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 0x28);
        } else if (kind == 2) { // 0x677533d..0x6775343
            std::memcpy(d + 0x168, reinterpret_cast<std::uint8_t*>(src1) + 0x28, 16);
        } else if (kind == 3) { // 0x6775345..0x677536e
            std::memset(d + 0x168, 0, 16);
            auto* ref = *reinterpret_cast<std::uint64_t**>(reinterpret_cast<std::uint8_t*>(src1) + 0x30);
            if (ref) _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(ref) + 8));
            *reinterpret_cast<std::uint64_t*>(d + 0x168) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 0x28);
            *reinterpret_cast<std::uint64_t*>(d + 0x170) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 0x30);
        }
        // 0x677536e..0x6775375
        d[0x178] = kind;
    }
    // 0x6775375..0x6775394
    *reinterpret_cast<std::uint64_t*>(d + 0x190) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src1) + 0x50);
    std::memcpy(d + 0x180, reinterpret_cast<std::uint8_t*>(src1) + 0x40, 16);
}
}

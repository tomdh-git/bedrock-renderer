// LIFT 0xe905ef0 size 0x177 1.26.62.01 sub_e905ef0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e905ef0.h"


static_assert(sizeof(native::helpers::sub_e905ef0_rdx) >= 0x66, "layout");

namespace native::helpers {

LIFT_FN(sub_e905ef0, "sub_e905ef0", 0xe905ef0, sub_e905ef0, nullptr);

std::uint64_t sub_e905ef0(void*, const std::uint8_t* data) {
    // 0xe905ef0..0xe905f20: basic block 0
    std::uint64_t r9 = 0xCBF29CE484222325ULL;
    std::uint64_t rax = 0x100000001B3ULL;
    std::uint32_t r10 = 5;
    std::uint32_t r8 = 0x9E3779B9u;
    std::uint64_t rcx = 0;

    // 0xe905f20..0xe905fcc: basic block 1 (loop)
    while (true) {
        std::uint64_t r11 = rcx;
        std::uint64_t rsi = data[r10 - 5];
        std::uint64_t rdi = data[r10 - 4];
        rsi ^= r9; rsi *= rax; rsi ^= rdi; rsi *= rax; rsi += r8;
        rdi = data[r10 - 1];
        std::uint64_t rbx = data[r10];
        rdi ^= r9; rdi *= rax; rdi ^= rbx; rdi *= rax; rdi += r8;
        rbx = rsi; rbx <<= 6; rbx += rdi;
        rdi = rsi; rdi >>= 2; rdi += rbx; rdi ^= rsi;
        rsi = data[r10 - 3];
        rbx = data[r10 - 2];
        rsi ^= r9; rsi *= rax; rsi ^= rbx; rsi *= rax; rsi += r8;
        rbx = rdi; rbx <<= 6; rbx += rsi;
        rsi = rdi; rsi >>= 2; rsi += rbx; rsi ^= rdi;
        rcx <<= 6;
        rbx = r11; rbx >>= 2;
        rcx += r8; rcx += rbx; rcx += rsi; rcx ^= r11;
        r10 += 6;
        if (r10 == 0x65) break;
    }

    // 0xe905fcc..0xe906067: basic block 2
    std::uint64_t t10 = data[0x60];
    std::uint64_t t11 = data[0x61];
    t10 ^= r9; t10 *= rax; t10 ^= t11; t10 *= rax; t10 += r8;
    t11 = data[0x64];
    std::uint64_t tsi = data[0x65];
    t11 ^= r9; t11 *= rax; t11 ^= tsi; t11 *= rax; t11 += r8;
    tsi = t10; tsi <<= 6; tsi += t11;
    t11 = t10; t11 >>= 2; t11 += tsi; t11 ^= t10;
    t10 = data[0x62];
    std::uint64_t tdx = data[0x63];
    t10 ^= r9; t10 *= rax; t10 ^= tdx; t10 *= rax; t10 += r8;
    rax = t11; rax <<= 6; rax += t10;
    tdx = t11; tdx >>= 2; tdx += rax; tdx ^= t11;
    rax = rcx; rax <<= 6;
    r9 = rcx; r9 >>= 2;
    r9 += tdx;
    rax += r8;
    rax += r9;
    rax ^= rcx;
    return rax;
}

} // namespace native::helpers

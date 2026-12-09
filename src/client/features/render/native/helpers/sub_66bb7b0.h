#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_66bb7b0_state {
    std::uint64_t f_00[2];                 // rbp+0x00
    std::uint64_t f_10[2];                 // rbp+0x10
    std::uint64_t f_20[2];                 // rbp+0x20
    std::uint64_t f_30[2];                 // rbp+0x30
    std::uint64_t f_40[2];                 // rbp+0x40
    std::uint64_t f_50[2];                 // rbp+0x50
    std::uint64_t f_60[2];                 // rbp+0x60
    void* f_70;                          // rbp+0x70
    std::uint64_t f_78;                          // rbp+0x78
    std::byte pad_80[32];  // 0x80..0x9F
    std::uint64_t f_A0[2];                 // rbp+0xA0
    std::uint64_t f_B0[2];                 // rbp+0xB0
    std::byte pad_c0[8];  // 0xC0..0xC7
    std::int16_t f_C8;                          // rbp+0xC8
    std::int16_t f_CA;                          // rbp+0xCA
    std::int16_t f_CC;                          // rbp+0xCC
    std::byte pad_ce[14];  // 0xCE..0xDB
    std::int16_t f_DC;                          // rbp+0xDC
    std::byte pad_de[2];  // 0xDE..0xDF
    std::int16_t f_E0;                          // rbp+0xE0
    std::byte pad_e2[22];  // 0xE2..0xF7
    std::uint64_t f_F8[2];                 // rbp+0xF8
    std::int32_t f_108;                          // rbp+0x108
    std::uint8_t f_10C;                          // rbp+0x10C
    std::byte pad_10d[3];  // 0x10D..0x10F
    std::uint64_t f_110[2];                // rbp+0x110
    std::uint64_t f_120[2];                // rbp+0x120
    std::uint64_t f_130[2];                // rbp+0x130
    std::byte pad_140[16];  // 0x140..0x14F
    std::uint64_t f_150;                          // rbp+0x150
    std::uint64_t f_158[2];                // rbp+0x158
    std::uint64_t f_168[2];                // rbp+0x168
    std::uint64_t f_178[2];                // rbp+0x178
    std::byte pad_188[0x48];  // 0x188..0x1CF
    std::uint64_t f_1D0;                          // rbp+0x1D0
    std::uint64_t f_1D8[2];                // rbp+0x1D8
    std::uint64_t f_1E8[2];                // rbp+0x1E8
    std::uint64_t f_1F8[2];                // rbp+0x1F8
    std::uint64_t f_208[2];                // rbp+0x208
    std::uint8_t f_218;                          // rbp+0x218
    std::byte pad_219[7];  // 0x219..0x21F
    std::uint64_t f_220[2];                // rbp+0x220
    std::uint64_t f_230[2];                // rbp+0x230
    std::uint64_t f_240;                          // rbp+0x240
    void* f_248;                          // rbp+0x248
    std::uint64_t f_250;                          // rbp+0x250
    std::byte pad_258[32];  // 0x258..0x277
    std::uint64_t f_278;                          // rbp+0x278
    std::uint64_t f_280;                          // rbp+0x280
    std::uint64_t f_288[2];                // rbp+0x288
    std::byte pad_298[16];  // 0x298..0x2A7
    std::uint64_t f_2A8[2];                // rbp+0x2A8 (0x2B0 = f_2A8[1])
    std::uint64_t f_2B8;                          // rbp+0x2B8
    std::uint64_t f_2C0;                          // rbp+0x2C0
    std::byte pad_2c8[7];  // 0x2C8..0x2CE
    std::uint8_t f_2CF;                          // rbp+0x2CF
    std::uint64_t f_2D0;                          // rbp+0x2D0
};
#pragma pack(pop)
static_assert(offsetof(sub_66bb7b0_state, f_00)  == 0x00, "o00");
static_assert(offsetof(sub_66bb7b0_state, f_10)  == 0x10, "o10");
static_assert(offsetof(sub_66bb7b0_state, f_20)  == 0x20, "o20");
static_assert(offsetof(sub_66bb7b0_state, f_30)  == 0x30, "o30");
static_assert(offsetof(sub_66bb7b0_state, f_40)  == 0x40, "o40");
static_assert(offsetof(sub_66bb7b0_state, f_50)  == 0x50, "o50");
static_assert(offsetof(sub_66bb7b0_state, f_60)  == 0x60, "o60");
static_assert(offsetof(sub_66bb7b0_state, f_70)  == 0x70, "o70");
static_assert(offsetof(sub_66bb7b0_state, f_78)  == 0x78, "o78");
static_assert(offsetof(sub_66bb7b0_state, f_A0)  == 0xA0, "oA0");
static_assert(offsetof(sub_66bb7b0_state, f_B0)  == 0xB0, "oB0");
static_assert(offsetof(sub_66bb7b0_state, f_C8)  == 0xC8, "oC8");
static_assert(offsetof(sub_66bb7b0_state, f_CA)  == 0xCA, "oCA");
static_assert(offsetof(sub_66bb7b0_state, f_CC)  == 0xCC, "oCC");
static_assert(offsetof(sub_66bb7b0_state, f_DC)  == 0xDC, "oDC");
static_assert(offsetof(sub_66bb7b0_state, f_E0)  == 0xE0, "oE0");
static_assert(offsetof(sub_66bb7b0_state, f_F8)  == 0xF8, "oF8");
static_assert(offsetof(sub_66bb7b0_state, f_108) == 0x108, "o108");
static_assert(offsetof(sub_66bb7b0_state, f_10C) == 0x10C, "o10C");
static_assert(offsetof(sub_66bb7b0_state, f_110) == 0x110, "o110");
static_assert(offsetof(sub_66bb7b0_state, f_120) == 0x120, "o120");
static_assert(offsetof(sub_66bb7b0_state, f_130) == 0x130, "o130");
static_assert(offsetof(sub_66bb7b0_state, f_150) == 0x150, "o150");
static_assert(offsetof(sub_66bb7b0_state, f_158) == 0x158, "o158");
static_assert(offsetof(sub_66bb7b0_state, f_168) == 0x168, "o168");
static_assert(offsetof(sub_66bb7b0_state, f_178) == 0x178, "o178");
static_assert(offsetof(sub_66bb7b0_state, f_1D0) == 0x1D0, "o1D0");
static_assert(offsetof(sub_66bb7b0_state, f_1D8) == 0x1D8, "o1D8");
static_assert(offsetof(sub_66bb7b0_state, f_1E8) == 0x1E8, "o1E8");
static_assert(offsetof(sub_66bb7b0_state, f_1F8) == 0x1F8, "o1F8");
static_assert(offsetof(sub_66bb7b0_state, f_208) == 0x208, "o208");
static_assert(offsetof(sub_66bb7b0_state, f_218) == 0x218, "o218");
static_assert(offsetof(sub_66bb7b0_state, f_220) == 0x220, "o220");
static_assert(offsetof(sub_66bb7b0_state, f_230) == 0x230, "o230");
static_assert(offsetof(sub_66bb7b0_state, f_240) == 0x240, "o240");
static_assert(offsetof(sub_66bb7b0_state, f_248) == 0x248, "o248");
static_assert(offsetof(sub_66bb7b0_state, f_250) == 0x250, "o250");
static_assert(offsetof(sub_66bb7b0_state, f_278) == 0x278, "o278");
static_assert(offsetof(sub_66bb7b0_state, f_280) == 0x280, "o280");
static_assert(offsetof(sub_66bb7b0_state, f_288) == 0x288, "o288");
static_assert(offsetof(sub_66bb7b0_state, f_2A8) == 0x2A8, "o2A8");
static_assert(offsetof(sub_66bb7b0_state, f_2B8) == 0x2B8, "o2B8");
static_assert(offsetof(sub_66bb7b0_state, f_2C0) == 0x2C0, "o2C0");
static_assert(offsetof(sub_66bb7b0_state, f_2CF) == 0x2CF, "o2CF");
static_assert(offsetof(sub_66bb7b0_state, f_2D0) == 0x2D0, "o2D0");

void sub_66bb7b0(void* self, void* a1, void* a2);

} // namespace native::helpers

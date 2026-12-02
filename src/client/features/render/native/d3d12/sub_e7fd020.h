#pragma once
#include <cstddef>
#include <cstdint>

namespace native { void sub_ebce390(void* dst, void* src, std::uint32_t count); }
namespace native::d3d12 {
inline constexpr std::size_t kOff_C0D0=0xC0D0, kOff_D0D4=0xD0D4, kOff_D0D8=0xD0D8, kOff_8000=0x8000;
inline constexpr std::size_t kSrcFirst=0x320, kSrcStep=0x140, kSrcSecond=0x420;
inline constexpr std::size_t kMeta=0xC0D4, kOutputSecond=0x4000;
inline constexpr std::ptrdiff_t kInput0=-0x80, kInput1=-0x70, kInput2=-0x60, kInput3=-0x50;
inline constexpr std::ptrdiff_t kMatrix0=-0x40, kMatrix1=-0x30, kMatrix2=-0x20, kMatrix3=-0x10;
inline constexpr std::ptrdiff_t kBasisInput0=-0xC0, kBasisInput1=-0xB0, kBasisInput2=-0xA0, kBasisInput3=-0x90;
inline constexpr std::size_t kRow0=0x80D0, kRow1=0x80E0, kRow2=0x80F0, kRow3=0x8100;
inline constexpr std::size_t kBasis0=0xC0, kBasis1=0xB0, kBasis2=0xA0, kBasis3=0x90;
static_assert(kOff_C0D0==0xC0D0 && kOff_D0D4==0xD0D4 && kOff_D0D8==0xD0D8 && kOff_8000==0x8000);
static_assert(kSrcFirst==0x320 && kSrcStep==0x140 && kSrcSecond==0x420);
static_assert(kMeta==0xC0D4 && kOutputSecond==0x4000 && kRow3==0x8100);
static_assert(kInput0==-0x80 && kInput1==-0x70 && kInput2==-0x60 && kInput3==-0x50);
static_assert(kMatrix0==-0x40 && kMatrix1==-0x30 && kMatrix2==-0x20 && kMatrix3==-0x10);
static_assert(kBasisInput0==-0xC0 && kBasisInput1==-0xB0 && kBasisInput2==-0xA0 && kBasisInput3==-0x90);
static_assert(kRow0==0x80D0 && kRow1==0x80E0 && kRow2==0x80F0 && kRow3==0x8100);
static_assert(kBasis0==0xC0 && kBasis1==0xB0 && kBasis2==0xA0 && kBasis3==0x90);
void sub_e7fd020(void* a0, void* a1);
}




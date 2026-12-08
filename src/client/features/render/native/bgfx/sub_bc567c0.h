#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/bgfx/sub_bc56190.h"

namespace native { namespace bgfx {

// Layout of the out record written by 0xbc567c0 before it calls sub_bc56190.
// Every offset below is written by that function [V] (disassembly
// range [0xbc567c0, 0xbc56953)); field roles describe the access pattern
// observed in the disassembly, they are not proven type information.
// The record is written byte by byte at the stated offsets, in instruction
// order, so the struct is packed with alignas(1): do not reorder members.
// Writes cover [0x00, 0xE4) completely; nothing else of the record is touched.
#pragma pack(push, 1)
struct BgfxFrameBuilderSlot53Out {
    std::uint64_t f00;          // +0x00  qword -1
    std::uint64_t f08;          // +0x08  16-byte zero store covers +0x08..0x17
    std::uint8_t  pad10[8];     // +0x10 .. 0x17 (written as part of the +0x08 store)
    float         f18;          // +0x18  1.0f
    std::uint32_t f1c;          // +0x1C  0 (16-byte zero store covers +0x1C..0x2B)
    std::uint8_t  pad20[12];    // +0x20 .. 0x2B
    float         f2c;          // +0x2C  1.0f
    std::uint64_t f30;          // +0x30  0 (16-byte zero store covers +0x30..0x3F)
    std::uint64_t f38;          // +0x38  0
    float         f40;          // +0x40  1.0f
    std::uint32_t f44;          // +0x44  0 (16-byte zero store covers +0x44..0x53)
    std::uint8_t  pad48[12];    // +0x48 .. 0x53
    double        f54;          // +0x54  double read from game data 0xEFD3400
    std::uint64_t f5c;          // +0x5C  0 (16-byte zero store covers +0x5C..0x6B)
    std::uint64_t f60;          // +0x60  0
    float         f6c;          // +0x6C  1.0f
    std::uint64_t f70;          // +0x70  0 (16-byte zero store covers +0x70..0x7F)
    std::uint64_t f78;          // +0x78  0
    float         f80;          // +0x80  1.0f
    std::uint32_t f84;          // +0x84  0 (16-byte zero store covers +0x84..0x93)
    std::uint8_t  pad88[12];    // +0x88 .. 0x93
    float         f94;          // +0x94  1.0f
    std::uint64_t f98;          // +0x98  0 (16-byte zero store covers +0x98..0xA7)
    std::uint64_t fA0;          // +0xA0  0
    std::uint32_t fA8;          // +0xA8  0
    double        fAC;          // +0xAC  double read from game data 0xEFD32D0
    std::uint64_t fB4;          // +0xB4  0 (high qword of the 16-byte store at +0xAC)
    double        fBC;          // +0xBC  double read from game data 0xEFD32F0
    std::uint64_t fC4;          // +0xC4  0 (high qword of the 16-byte store at +0xBC)
    double        fCC;          // +0xCC  double read from game data 0xF0EC830
    float         fD4;          // +0xD4  1.0f
    std::uint16_t fD8;          // +0xD8  7
    std::uint8_t  padDA[2];     // +0xDA .. 0xDB
    std::uint32_t fDC;          // +0xDC  low dword of the qword store at +0xDC
    float         fE0;          // +0xE0  high dword of the qword store at +0xDC
    std::uint8_t  padE4[0x34];  // +0xE4 .. 0x117  (movdqu zero stores at +0xD8/+0xE8/+0xF8/+0x108)
}; // sizeof == 0x118
#pragma pack(pop)

static constexpr std::size_t kOutSize = 0x118;

static constexpr std::size_t kOutF00Offset = 0x00;
static constexpr std::size_t kOutF08Offset = 0x08;
static constexpr std::size_t kOutF18Offset = 0x18;
static constexpr std::size_t kOutF1cOffset = 0x1C;
static constexpr std::size_t kOutF2cOffset = 0x2C;
static constexpr std::size_t kOutF30Offset = 0x30;
static constexpr std::size_t kOutF40Offset = 0x40;
static constexpr std::size_t kOutF44Offset = 0x44;
static constexpr std::size_t kOutF54Offset = 0x54;
static constexpr std::size_t kOutF5cOffset = 0x5C;
static constexpr std::size_t kOutF6cOffset = 0x6C;
static constexpr std::size_t kOutF70Offset = 0x70;
static constexpr std::size_t kOutF80Offset = 0x80;
static constexpr std::size_t kOutF84Offset = 0x84;
static constexpr std::size_t kOutF94Offset = 0x94;
static constexpr std::size_t kOutF98Offset = 0x98;
static constexpr std::size_t kOutFA8Offset = 0xA8;
static constexpr std::size_t kOutFACOffset = 0xAC;
static constexpr std::size_t kOutFB4Offset = 0xB4;
static constexpr std::size_t kOutFBCOffset = 0xBC;
static constexpr std::size_t kOutFC4Offset = 0xC4;
static constexpr std::size_t kOutFCCOffset = 0xCC;
static constexpr std::size_t kOutFD4Offset = 0xD4;
static constexpr std::size_t kOutFD8Offset = 0xD8;
static constexpr std::size_t kOutFDCOffset = 0xDC;

static_assert(offsetof(BgfxFrameBuilderSlot53Out, f00) == kOutF00Offset, "f00 must be at +0x00");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f08) == kOutF08Offset, "f08 must be at +0x08");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f18) == kOutF18Offset, "f18 must be at +0x18");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f1c) == kOutF1cOffset, "f1c must be at +0x1C");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f2c) == kOutF2cOffset, "f2c must be at +0x2C");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f30) == kOutF30Offset, "f30 must be at +0x30");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f40) == kOutF40Offset, "f40 must be at +0x40");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f44) == kOutF44Offset, "f44 must be at +0x44");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f54) == kOutF54Offset, "f54 must be at +0x54");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f5c) == kOutF5cOffset, "f5c must be at +0x5C");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f6c) == kOutF6cOffset, "f6c must be at +0x6C");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f70) == kOutF70Offset, "f70 must be at +0x70");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f80) == kOutF80Offset, "f80 must be at +0x80");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f84) == kOutF84Offset, "f84 must be at +0x84");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f94) == kOutF94Offset, "f94 must be at +0x94");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, f98) == kOutF98Offset, "f98 must be at +0x98");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fA8) == kOutFA8Offset, "fA8 must be at +0xA8");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fAC) == kOutFACOffset, "fAC must be at +0xAC");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fB4) == kOutFB4Offset, "fB4 must be at +0xB4");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fBC) == kOutFBCOffset, "fBC must be at +0xBC");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fC4) == kOutFC4Offset, "fC4 must be at +0xC4");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fCC) == kOutFCCOffset, "fCC must be at +0xCC");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fD4) == kOutFD4Offset, "fD4 must be at +0xD4");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fD8) == kOutFD8Offset, "fD8 must be at +0xD8");
static_assert(offsetof(BgfxFrameBuilderSlot53Out, fDC) == kOutFDCOffset, "fDC must be at +0xDC");
static_assert(sizeof(BgfxFrameBuilderSlot53Out) == kOutSize, "record must be 0xE4 bytes");

static constexpr std::uint64_t kMinusOne = 0xFFFFFFFFFFFFFFFFu;
static constexpr std::uint64_t kZero = 0u;
static constexpr std::uint64_t kZeroPair[2] = {0u, 0u};
static constexpr float kOneF = 1.0f;
static constexpr std::uint32_t kOneBits = 0x3F800000u;
static constexpr std::uint32_t kZeroD = 0u;
static constexpr std::uint16_t kSeven = 7u;
static constexpr std::uint64_t kDCE = 0x3F800000FFFFFFFFu;

// Read-only game data addresses read by the function (absolute RVAs in the 1.26.62.01 image [V]):
static constexpr std::uint32_t kDataRvaEFD3400 = 0xEFD3400;  // double stored at out+0x54
static constexpr std::uint32_t kDataRvaEFD32D0 = 0xEFD32D0;  // double stored at out+0xAC
static constexpr std::uint32_t kDataRvaEFD32F0 = 0xEFD32F0;  // double stored at out+0xBC
static constexpr std::uint32_t kDataRvaF0EC830 = 0xF0EC830;  // double stored at out+0xCC

// x64 Microsoft ABI: rcx = out, rdx = qptr1, r8 = qptr2, r9 = a3; stack arguments
// (in order): b, a, f50, f58, f60, m16, flag, flagptr, q9. Returns out in rax.
extern "C" BgfxFrameBuilderSlot53Out* sub_bc567c0(
    BgfxFrameBuilderSlot53Out* out, const void* qptr1, const void* qptr2,
    const float* a3, const float* b, const float* a,
    float f50, float f58, float f60,
    const float* m16, std::uint8_t flag, const void* flagptr, const Q9* q9);

} } // namespace native::bgfx

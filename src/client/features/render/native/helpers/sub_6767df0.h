#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Array range descriptor: begin/end pointers (offsets 0x0, 0x8)
#pragma pack(push, 1)
struct ArrayRange {
    void* begin;   // +0x00
    void* end;     // +0x08
};
#pragma pack(pop)

// Item descriptor (32 bytes per element, accessed at offsets 0x10, 0x18, 0x1c)
#pragma pack(push, 1)
struct ItemKey {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f
    std::uint64_t f10;            // +0x10: primary key (R)
    std::uint32_t f18;            // +0x18: secondary key (R)
    std::uint32_t f1c;            // +0x1c: tertiary key (R)
};
#pragma pack(pop)

// Stack frame layout (offsets match the original sub_6767df0 stack slots).
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint8_t f20;             // +0x20: W
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27
    std::uint8_t f28;             // +0x28: W
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f
    std::uint8_t f30;             // +0x30: R/W
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37
    std::uint8_t f38;             // +0x38: R/W
    std::uint8_t pad0x39[0xf];    // +0x39..+0x47
    std::uint64_t f48;            // +0x48: R/W
    std::uint8_t f50;             // +0x50: R/W
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57
    std::uint8_t f58;             // +0x58: R/W
    std::uint8_t pad0x59[0x7];    // +0x59..+0x5f
    std::uint8_t f60;             // +0x60: R/W
    std::uint8_t pad0x61[0x7];    // +0x61..+0x67
    std::uint8_t f68;             // +0x68: R/W
    std::uint8_t pad0x69[0x7];    // +0x69..+0x6f
    std::uint8_t f70;             // +0x70: R/W
    std::uint8_t pad0x71[0x7];    // +0x71..+0x77
    std::uint8_t f78;             // +0x78: R/W
    std::uint8_t pad0x79[0x7];    // +0x79..+0x7f
    std::uint8_t f80;             // +0x80: R/W
    std::uint8_t pad0x81[0x7];    // +0x81..+0x87
    std::uint8_t f88;             // +0x88: R/W
    std::uint8_t pad0x89[0x7];    // +0x89..+0x8f
    std::uint8_t f90;             // +0x90: R/W (xmm slot 0 low byte)
    std::uint8_t pad0x91[0xf];    // +0x91..+0x9f padding (xmm slot 0 rest)
    std::uint8_t fa0;             // +0xa0: R/W (xmm slot 1 low byte)
    std::uint8_t pad0xa1[0xf];    // +0xa1..+0xaf padding (xmm slot 1 rest)
    std::uint8_t fb0;             // +0xb0: R/W (xmm slot 2 low byte)
    std::uint8_t pad0xb1[0xf];    // +0xb1..+0xbf padding (xmm slot 2 rest)
    std::uint8_t fc0;             // +0xc0: R/W (xmm slot 3 low byte)
    std::uint8_t pad0xc1[0xf];    // +0xc1..+0xcf padding (xmm slot 3 rest)
    std::uint64_t fd0;            // +0xd0: R/W
    std::uint64_t fd8[2];         // +0xd8: R/W
    std::uint64_t fe8[2];         // +0xe8: R/W
    std::uint8_t pad0xf8[0x68];   // +0xf8..+0x15f padding
    void* f160;                   // +0x160: R
    std::uint64_t f168;           // +0x168: R
    std::uint64_t f170;           // +0x170: R
};
#pragma pack(pop)

// 16-byte SIMD context slot (overlay on StackFrame)
#pragma pack(push, 1)
struct XmmSlot {
    __m128i data;  // +0x00: 16 bytes
};
#pragma pack(pop)

static_assert(sizeof(ArrayRange) == 0x10, "ArrayRange size");
static_assert(offsetof(ArrayRange, begin) == 0x0, "ArrayRange.begin");
static_assert(offsetof(ArrayRange, end) == 0x8, "ArrayRange.end");

static_assert(sizeof(ItemKey) == 0x20, "ItemKey size");
static_assert(offsetof(ItemKey, f10) == 0x10, "ItemKey.f10");
static_assert(offsetof(ItemKey, f18) == 0x18, "ItemKey.f18");
static_assert(offsetof(ItemKey, f1c) == 0x1c, "ItemKey.f1c");

static_assert(sizeof(XmmSlot) == 0x10, "XmmSlot size");
static_assert(offsetof(XmmSlot, data) == 0x0, "XmmSlot.data");

static_assert(offsetof(StackFrame, f20) == 0x20, "StackFrame.f20");
static_assert(offsetof(StackFrame, f28) == 0x28, "StackFrame.f28");
static_assert(offsetof(StackFrame, f30) == 0x30, "StackFrame.f30");
static_assert(offsetof(StackFrame, f38) == 0x38, "StackFrame.f38");
static_assert(offsetof(StackFrame, f48) == 0x48, "StackFrame.f48");
static_assert(offsetof(StackFrame, f50) == 0x50, "StackFrame.f50");
static_assert(offsetof(StackFrame, f58) == 0x58, "StackFrame.f58");
static_assert(offsetof(StackFrame, f60) == 0x60, "StackFrame.f60");
static_assert(offsetof(StackFrame, f68) == 0x68, "StackFrame.f68");
static_assert(offsetof(StackFrame, f70) == 0x70, "StackFrame.f70");
static_assert(offsetof(StackFrame, f78) == 0x78, "StackFrame.f78");
static_assert(offsetof(StackFrame, f80) == 0x80, "StackFrame.f80");
static_assert(offsetof(StackFrame, f88) == 0x88, "StackFrame.f88");
static_assert(offsetof(StackFrame, f90) == 0x90, "StackFrame.f90");
static_assert(offsetof(StackFrame, fa0) == 0xa0, "StackFrame.fa0");
static_assert(offsetof(StackFrame, fb0) == 0xb0, "StackFrame.fb0");
static_assert(offsetof(StackFrame, fc0) == 0xc0, "StackFrame.fc0");
static_assert(offsetof(StackFrame, fd0) == 0xd0, "StackFrame.fd0");
static_assert(offsetof(StackFrame, fd8) == 0xd8, "StackFrame.fd8");
static_assert(offsetof(StackFrame, fe8) == 0xe8, "StackFrame.fe8");
static_assert(offsetof(StackFrame, f160) == 0x160, "StackFrame.f160");
static_assert(offsetof(StackFrame, f168) == 0x168, "StackFrame.f168");
static_assert(offsetof(StackFrame, f170) == 0x170, "StackFrame.f170");
static_assert(sizeof(StackFrame) >= 0x178, "StackFrame sizeof lower bound");

// External callees (already lifted), C++ linkage matching sub_67681d0.h / sub_6768720.h:
// sub_67681d0(self/out, a1, a2, a3, a4, a5, a6, a7) -> void* (returns self)
void* sub_67681d0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5,
                  void* a6, void* a7);

// sub_6768720 reads 8 arguments (4 regs + 4 stack): a0, a1, a2, a3, a4, a5, a6, a7
uintptr_t sub_6768720(void** a0, void* a1, void** a2, std::uintptr_t a3,
                      std::uintptr_t a4, std::uintptr_t a5, std::uintptr_t a6, std::uintptr_t a7);

// Signature: rcx=a0_range, rdx=a1_range, r8=a2_range, r9=a3_count,
// [rsp+0x160]=a4_count, [rsp+0x168]=a5_ptr, [rsp+0x170]=a6_ptr
// Returns uintptr_t (rax)
uintptr_t sub_6767df0(const ArrayRange* a0, const ArrayRange* a1, const ArrayRange* a2,
                      std::uint64_t a3, std::uint64_t a4, void* a5, std::uint64_t a6);

} // namespace native::helpers
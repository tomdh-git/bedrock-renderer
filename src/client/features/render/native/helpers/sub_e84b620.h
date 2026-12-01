#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e84b620, reverse-engineered from the disassembly
// of [0xe84b620, 0xe84b971), Minecraft Windows 1.26.62.01.
// Offsets and widths are [proven] straight from the instruction operands.
// Field names and meanings are best-effort; offsets must not move.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset; sizeof is a lower bound, not an exact size.

// Main struct for base register rcx (this / self, dereferenced via rsi).
// Matches the original two-large-padding layout exactly.
#pragma pack(push, 1)
struct sub_e84b620_rcx {
    std::uint8_t pad0x00[0x238];      // +0x000000..+0x000237 padding
    void* unk238;                     // +0x000238: void*   R  (0xe84b66c, 0xe84b713, 0xe84b7c1, 0xe84b86b)
    std::uint8_t pad0x240[0x4165C80]; // +0x000240..+0x04165EBF padding
    std::uint16_t entryCount;         // +0x04165EC0: uint16 R/W  (0xe84b6e2R/0xe84b6f6W, 0xe84b78cR/0xe84b7a0W,
                                      //                  0xe84b83aR/0xe84b84eW, 0xe84b8e5R/0xe84b8f6W)
    std::uint8_t pad_middle[0x208F36]; // +0x04165EC2..+0x0436EDF7 original padding (contains intermediate fields)
    void* vectorEnd;                  // +0x0436EDF8: void*  R/W  (0xe84b910R, 0xe84b923RW) vector write cursor
    void* vectorCapacity;             // +0x0436EE00: void*  R    (0xe84b917R) vector capacity end pointer
};
#pragma pack(pop)

// Intermediate fields embedded in pad_middle at specific offsets.
// Verified to exactly fill the 0x208F36-byte padding region.
#pragma pack(push, 1)
struct sub_e84b620_rcx_intermediate {
    std::uint8_t gap1[6];                 // +0x000000 (rcx+0x4165EC2..+0x4165EC7)
    std::uint64_t bitmaskArray;           // +0x000006 (rcx+0x4165EC8): uint64 R/W  (base of qword bitmask array, indexed [bitIdx>>6])
    std::uint8_t gap2[0x800];             // +0x00000E (rcx+0x4165ED0..+0x041666CF)  -- corrected: 0x41666D0-0x4165ED0=0x800
    std::uint32_t valueArrayD0;           // +0x00080E (rcx+0x41666D0): uint32 R/W  (base of dword array, indexed [ecx])
    std::uint32_t valueArrayD4;           // +0x000812 (rcx+0x41666D4): uint32 R/W  (base of dword array, indexed [ecx])
    std::uint8_t gap3[0x20068];           // +0x000816 (rcx+0x41666D8..+0x0418673F)
    std::uint16_t indexArray;             // +0x02087E (rcx+0x4186740): uint16 R/W  (base of word array, indexed [entryCount])
    std::uint8_t gap4[0x1E86B6];          // +0x020880 (rcx+0x4186742..+0x0436EDF7)
};
#pragma pack(pop)

static_assert(sizeof(sub_e84b620_rcx_intermediate) == 0x208F36, "intermediate struct size matches padding");
static_assert(offsetof(sub_e84b620_rcx_intermediate, bitmaskArray) == 6, "intermediate bitmaskArray offset");
static_assert(offsetof(sub_e84b620_rcx_intermediate, valueArrayD0) == 6 + 8 + 0x800, "intermediate valueArrayD0 offset");
static_assert(offsetof(sub_e84b620_rcx_intermediate, valueArrayD4) == 6 + 8 + 0x800 + 4, "intermediate valueArrayD4 offset");
static_assert(offsetof(sub_e84b620_rcx_intermediate, indexArray) == 6 + 8 + 0x800 + 4 + 4 + 0x20068, "intermediate indexArray offset");

// Struct for base register rsp (stack frame area [rsp+0x20..0x58))
#pragma pack(push, 1)
struct sub_e84b620_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;            // +0x20: uint64  W  (0xe84b693, 0xe84b73a, 0xe84b7e8, 0xe84b892)
    std::uint16_t f28;            // +0x28: uint16  W  (0xe84b68c, 0xe84b733, 0xe84b7e1, 0xe84b88b)
    std::uint8_t pad0x2A[0x6];    // +0x2a..+0x2f padding
    std::uint32_t f30;            // +0x30: uint32  W  (0xe84b684, 0xe84b72b, 0xe84b7d9, 0xe84b883)
    std::uint8_t pad0x34[0x4];    // +0x34..+0x37 padding
    std::uint32_t f38;            // +0x38: uint32  W  (0xe84b67c, 0xe84b723, 0xe84b7d1, 0xe84b87b)
    std::uint8_t pad0x3C[0x4];    // +0x3c..+0x3f padding
    std::uint64_t f40;            // +0x40: uint64  W  (0xe84b673, 0xe84b71a, 0xe84b7c8, 0xe84b872)
    std::uint8_t pad0x48[0x4];    // +0x48..+0x4b padding
    std::uint8_t f4c;             // +0x4c: uint8   R/W  (0xe84b90bW, 0xe84b934R)
    std::uint8_t pad0x4D[0x3];    // +0x4d..+0x4f padding
    std::uint64_t f50;            // +0x50: uint64  R/W  (0xe84b63fW, 0xe84b941R, 0xe84b963R)
};
#pragma pack(pop)

// Struct for base register r14 (derived base: self + idx*0x78 + const)
#pragma pack(push, 1)
struct sub_e84b620_r14 {
    std::uint8_t pad0x00[0x784B0];   // +0x000000..+0x000784AF padding
    std::uint8_t f784b0;   // +0x000784B0: uint8  R  (0xe84b7b6:R)
    std::uint8_t pad0x784B1[0xEFFFF];   // +0x000784B1..+0x001684AF padding
    std::uint8_t f1684b0;   // +0x001684B0: uint8  R  (0xe84b70c:R)
};
#pragma pack(pop)

// Struct for base register rdi (a1, indexed by small offsets)
#pragma pack(push, 1)
struct sub_e84b620_rdi {
    std::uint8_t pad0x00[0xA];   // +0x00..+0x09 padding
    std::uint8_t f0a;   // +0x000A: uint8  R  (0xe84b6ab:R)
    std::uint8_t pad0x0B[0xFFF];   // +0x000B..+0x01009 padding
    std::uint8_t f100a;   // +0x00100A: uint8  R  (0xe84b800:R)
    std::uint8_t pad0x100B[0x1FFF];   // +0x00100B..+0x003009 padding
    std::uint8_t f300a;   // +0x00300A: uint8  R  (0xe84b752:R)
};
#pragma pack(pop)

// Struct for base register rdx (written at block 17)
#pragma pack(push, 1)
struct sub_e84b620_rdx {
    std::uint8_t f0;   // +0x00: uint8  W  (0xe84b920:W - actually stores dword via [rdx])
};
#pragma pack(pop)

// offsetof static_asserts for rcx (main struct)
static_assert(offsetof(sub_e84b620_rcx, unk238) == 0x238, "sub_0xe84b620 rcx+0x238 field");
static_assert(offsetof(sub_e84b620_rcx, entryCount) == 0x4165EC0, "sub_0xe84b620 rcx+0x4165EC0 field");
static_assert(offsetof(sub_e84b620_rcx, vectorEnd) == 0x436EDF8, "sub_0xe84b620 rcx+0x436EDF8 field");
static_assert(offsetof(sub_e84b620_rcx, vectorCapacity) == 0x436EE00, "sub_0xe84b620 rcx+0x436EE00 field");
static_assert(sizeof(sub_e84b620_rcx) >= 0x436EE08, "sub_0xe84b620 rcx sizeof lower bound");

// offsetof static_asserts for rsp
static_assert(offsetof(sub_e84b620_rsp, f20) == 0x20, "sub_0xe84b620 rsp+0x20 field");
static_assert(offsetof(sub_e84b620_rsp, f28) == 0x28, "sub_0xe84b620 rsp+0x28 field");
static_assert(offsetof(sub_e84b620_rsp, f30) == 0x30, "sub_0xe84b620 rsp+0x30 field");
static_assert(offsetof(sub_e84b620_rsp, f38) == 0x38, "sub_0xe84b620 rsp+0x38 field");
static_assert(offsetof(sub_e84b620_rsp, f40) == 0x40, "sub_0xe84b620 rsp+0x40 field");
static_assert(offsetof(sub_e84b620_rsp, f4c) == 0x4c, "sub_0xe84b620 rsp+0x4c field");
static_assert(offsetof(sub_e84b620_rsp, f50) == 0x50, "sub_0xe84b620 rsp+0x50 field");
static_assert(sizeof(sub_e84b620_rsp) >= 0x58, "sub_0xe84b620 rsp sizeof lower bound");

// offsetof static_asserts for r14
static_assert(offsetof(sub_e84b620_r14, f784b0) == 0x784b0, "sub_0xe84b620 r14+0x784b0 field");
static_assert(offsetof(sub_e84b620_r14, f1684b0) == 0x1684b0, "sub_0xe84b620 r14+0x1684b0 field");
static_assert(sizeof(sub_e84b620_r14) >= 0x1684b1, "sub_0xe84b620 r14 sizeof lower bound");

// offsetof static_asserts for rdi
static_assert(offsetof(sub_e84b620_rdi, f0a) == 0xa, "sub_0xe84b620 rdi+0xa field");
static_assert(offsetof(sub_e84b620_rdi, f100a) == 0x100a, "sub_0xe84b620 rdi+0x100a field");
static_assert(offsetof(sub_e84b620_rdi, f300a) == 0x300a, "sub_0xe84b620 rdi+0x300a field");
static_assert(sizeof(sub_e84b620_rdi) >= 0x300b, "sub_0xe84b620 rdi sizeof lower bound");

// offsetof static_asserts for rdx
static_assert(offsetof(sub_e84b620_rdx, f0) == 0x0, "sub_0xe84b620 rdx+0x0 field");
static_assert(sizeof(sub_e84b620_rdx) >= 0x1, "sub_0xe84b620 rdx sizeof lower bound");

// Forward declarations for callees (signatures from their lifted headers)
uintptr_t sub_e812740(void* self, void* a2, void* a3, void* a4,
                      void* s78, void* s80, void* sF0, std::uint16_t sF8,
                      std::uint32_t s100, std::uint32_t s108, void* s110);
std::uint32_t* sub_12b5f0(void* self, void* position, const std::uint32_t* value);

// Signature (x64 Microsoft ABI).
// rcx = self (a0), edx = index (a2), r8 = count (a3).
// Returns the security cookie value on success (noreturn on cookie failure via sub_e951550).
uintptr_t sub_e84b620(void* self, std::uint32_t index, std::uint32_t count);

} // namespace native::helpers
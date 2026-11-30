#pragma once

namespace native::helpers {

// Typed state layouts for sub_5699980 (rva 0x5699980, size 0x1e2),
// Minecraft Windows 1.26.62.01. Offsets and widths are [proven] from the
// instruction operands; field names are the observed hex offset.
// One packed struct per dereferenced object base register (rcx=a0/self,
// rdx=a1, r8=a2, r9=a3). rax/rsp are scratch/stack and have no state struct.

// a0 / self (base rcx, also held in r14)
#pragma pack(push, 1)
struct sub_5699980_rcx {
    void* f0;                    // +0x00 W vtable (0x56999ca)
    std::uint64_t f8[2];         // +0x08 W zeroed (0x56999af)
    std::uint64_t f18[2];        // +0x18 W zeroed (0x56999ab)
    std::uint64_t f28;           // +0x28 W = 0xF (0x56999b3)
    std::uint64_t f30;           // +0x30 W = 0 (0x56999bb)
    void* f38;                   // +0x38 address taken (0x56999cd)
    std::uint8_t pad0x40[0x30];  // +0x40..+0x6f padding
    void* f70;                   // +0x70 W (0x56999d1,0x56999ea,0x5699a00)
    void* f78;                   // +0x78 W = a3->f0 (0x5699a37)
    std::uint16_t f80;           // +0x80 W = a3->f8 (0x5699a2c)
    std::uint8_t pad0x82[0x6];   // +0x82..+0x87 padding
    std::uint64_t f88[2];        // +0x88 W zeroed; f88[0]=buffer/SSO (0x5699a3b,0x5699ae1)
    std::uint64_t f98;           // +0x98 W = size (0x5699aeb)
    std::uint64_t fA0;           // +0xa0 W = capacity (0x5699af2)
    std::uint64_t fA8[2];        // +0xa8 W zeroed (0x5699b0e)
    std::uint64_t fB8;           // +0xb8 W = 0 (0x5699b16)
};
#pragma pack(pop)

// a1 (base rdx)
#pragma pack(push, 1)
struct sub_5699980_rdx {
    std::uint8_t pad0x00[0x38];  // +0x00..+0x37 padding
    void* f38;                   // +0x38 R/W next pointer (0x56999d9,0x5699a04,0x5699a20)
};
#pragma pack(pop)

// a2 (base r8)
#pragma pack(push, 1)
struct sub_5699980_r8 {
    void* f0;                    // +0x00 R source pointer (0x5699a5f)
    std::int64_t f8;             // +0x08 R signed size (0x5699a4b)
};
#pragma pack(pop)

// a3 (base r9)
#pragma pack(push, 1)
struct sub_5699980_r9 {
    void* f0;                    // +0x00 R (0x5699a34)
    std::uint16_t f8;            // +0x08 R word (0x5699a28)
};
#pragma pack(pop)

static_assert(offsetof(sub_5699980_rcx, f0) == 0x0, "sub_0x5699980 rcx+0x0 field");
static_assert(offsetof(sub_5699980_rcx, f8) == 0x8, "sub_0x5699980 rcx+0x8 field");
static_assert(offsetof(sub_5699980_rcx, f18) == 0x18, "sub_0x5699980 rcx+0x18 field");
static_assert(offsetof(sub_5699980_rcx, f28) == 0x28, "sub_0x5699980 rcx+0x28 field");
static_assert(offsetof(sub_5699980_rcx, f30) == 0x30, "sub_0x5699980 rcx+0x30 field");
static_assert(offsetof(sub_5699980_rcx, f38) == 0x38, "sub_0x5699980 rcx+0x38 field");
static_assert(offsetof(sub_5699980_rcx, f70) == 0x70, "sub_0x5699980 rcx+0x70 field");
static_assert(offsetof(sub_5699980_rcx, f78) == 0x78, "sub_0x5699980 rcx+0x78 field");
static_assert(offsetof(sub_5699980_rcx, f80) == 0x80, "sub_0x5699980 rcx+0x80 field");
static_assert(offsetof(sub_5699980_rcx, f88) == 0x88, "sub_0x5699980 rcx+0x88 field");
static_assert(offsetof(sub_5699980_rcx, f98) == 0x98, "sub_0x5699980 rcx+0x98 field");
static_assert(offsetof(sub_5699980_rcx, fA0) == 0xa0, "sub_0x5699980 rcx+0xa0 field");
static_assert(offsetof(sub_5699980_rcx, fA8) == 0xa8, "sub_0x5699980 rcx+0xa8 field");
static_assert(offsetof(sub_5699980_rcx, fB8) == 0xb8, "sub_0x5699980 rcx+0xb8 field");
static_assert(sizeof(sub_5699980_rcx) >= 0xc0, "sub_0x5699980 rcx sizeof lower bound");

static_assert(offsetof(sub_5699980_rdx, f38) == 0x38, "sub_0x5699980 rdx+0x38 field");
static_assert(sizeof(sub_5699980_rdx) >= 0x40, "sub_0x5699980 rdx sizeof lower bound");

static_assert(offsetof(sub_5699980_r8, f0) == 0x0, "sub_0x5699980 r8+0x0 field");
static_assert(offsetof(sub_5699980_r8, f8) == 0x8, "sub_0x5699980 r8+0x8 field");
static_assert(sizeof(sub_5699980_r8) >= 0x10, "sub_0x5699980 r8 sizeof lower bound");

static_assert(offsetof(sub_5699980_r9, f0) == 0x0, "sub_0x5699980 r9+0x0 field");
static_assert(offsetof(sub_5699980_r9, f8) == 0x8, "sub_0x5699980 r9+0x8 field");
static_assert(sizeof(sub_5699980_r9) >= 0xa, "sub_0x5699980 r9 sizeof lower bound");

// x64 Microsoft ABI: (rcx=self, rdx=a1, r8=a2, r9=a3) -> rax = self.
void* sub_5699980(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
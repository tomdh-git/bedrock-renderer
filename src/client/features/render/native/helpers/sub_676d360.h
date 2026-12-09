#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_676d360, reverse-engineered from the disassembly
// of [0x676d360, 0x676d9c7), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands of that listing.
// The frame-data block is returned by sub_5aba5c0 (native::ThreadLocalObject_get).
// Field names describe the access pattern; every offset below is cited in the
// comments and asserted with offsetof.

// Thread-local frame-data block (rsi after 0x676d38b). Holds DrawItem pools and
// three-pointer buffer descriptors {begin, cur, end}.
#pragma pack(push, 1)
struct FrameData676d360 {
    std::uint8_t pad0x000[0x008];    // +0x000..0x007
    void* buf008_begin;              // +0x008 R 0x676d96a
    void* buf008_end;                // +0x010 R 0x676d96e
    std::uint8_t pad0x018[0x1E0];    // +0x018..0x1F7

    void* buf1F8_begin;              // +0x1F8 R 0x676d72e, 0x676d763
    void* buf1F8_cur;                // +0x200 R/W 0x676d712, 0x676d722, 0x676d725
    void* buf1F8_end;                // +0x208 R 0x676d719
    std::uint8_t pad0x210[0xF0];     // +0x210..0x2FF

    void* buf300_begin;              // +0x300 R 0x676d820, 0x676d854
    void* buf300_cur;                // +0x308 R/W 0x676d804, 0x676d814, 0x676d817
    void* buf300_end;                // +0x310 R 0x676d80b
    std::uint8_t pad0x318[0xD8];     // +0x318..0x3EF

    void* buf3F0_begin;              // +0x3F0 R 0x676d89b, 0x676d8d3
    void* buf3F0_cur;                // +0x3F8 R/W 0x676d8cf, 0x676d8fc, 0x676d8ff
    void* buf3F0_end;                // +0x400 R 0x676d898
    std::uint8_t pad0x408[0x240];    // +0x408..0x647

    void* pool648;                   // +0x648 R 0x676d3eb, 0x676d3f2
    std::uint32_t pool648_count;     // +0x650 R 0x676d437
    std::uint8_t pad0x654[0x0C];     // +0x654..0x65F

    void* pool660;                   // +0x660 R 0x676d452, 0x676d459
    std::uint32_t pool660_count;     // +0x668 R 0x676d469
    std::uint8_t pad0x66C[0x24];     // +0x66C..0x68F

    void* buf690_begin;              // +0x690 R 0x676d7d7, 0x676d804
    void* buf690_cur;                // +0x698 R/W 0x676d78e, 0x676d79e, 0x676d7a4
    void* buf690_end;                // +0x6A0 R 0x676d795
    std::uint8_t pad0x6A8[0x30];     // +0x6A8..0x6D7

    void* buf6D8_begin;              // +0x6D8 R 0x676d6c6, 0x676d6f9
    void* buf6D8_cur;                // +0x6E0 R/W 0x676d69d, 0x676d6ad, 0x676d6b0
    void* buf6D8_end;                // +0x6E8 R 0x676d6a4
    std::uint8_t pad0x6F0[0x60];     // +0x6F0..0x74F

    void* buf750_begin;              // +0x750 R 0x676d5cb, 0x676d5ec
    void* buf750_cur;                // +0x758 R/W 0x676d54e, 0x676d5b1
    void* buf750_end;                // +0x760 R 0x676d555 (ends at 0x767)

    void* buf768_begin;              // +0x768 R 0x676d4fa, 0x676d513
    void* buf768_cur;                // +0x770 R/W 0x676d430, 0x676d4ad, 0x676d4da
    void* buf768_end;                // +0x778 R 0x676d4a4

    void* pool780;                   // +0x780 R 0x676d3c1, 0x676d3d0
    std::uint32_t pool780_count;     // +0x788 R 0x676d3d0
    std::uint8_t pad0x78C[0xFC];     // +0x78C..0x887

    void* buf888_begin;              // +0x888 R 0x676d8a8, 0x676d8c1
    void* buf888_cur;                // +0x890 R/W 0x676d87f, 0x676d88f, 0x676d892
    void* buf888_end;                // +0x898 R 0x676d886

    void* buf8A0_begin;              // +0x8A0 R 0x676d657, 0x676d680
    void* buf8A0_cur;                // +0x8A8 R/W 0x676d627, 0x676d637, 0x676d63d
    void* buf8A0_end;                // +0x8B0 R 0x676d62e
};
#pragma pack(pop)

// Object reached through the game global at 0x1233E1B0. Its first field is a
// pointer to its method table; the called slot is table entry 2 at +0x10
// (0x676d3f2 mov rax,[rcx]; 0x676d3fc mov rax,[rax+0x10]). The object pointer
// itself is the first argument (rcx) of every such call.
#pragma pack(push, 1)
struct VTableObject676d360 {
    void** table;                    // +0x00 R 0x676d3f2, 0x676d417, 0x676d484
};
#pragma pack(pop)

// 0x88-byte DrawItem element copied into [rsi+0x770] at 0x676d4ad..0x676d4da.
// The qword at +0x00 is copied verbatim, the 0x78 bytes at +0x08 are moved by
// sub_e869ff0, and the qword at +0x80 is moved then cleared in the source.
#pragma pack(push, 1)
struct Element88_676d360 {
    std::uint64_t head;              // +0x00 R/W 0x676d4ad, 0x676d4b0
    std::uint8_t body[0x78];         // +0x08..0x7F moved by sub_e869ff0 (0x676d4bb)
    void* tail;                      // +0x80 R/W 0x676d4c1, 0x676d4c8, 0x676d4cf
};
#pragma pack(pop)

// 0x58-byte record copied into [rsi+0x758] at 0x676d55e..0x676d5b1.
// The listing reads 16 bytes at +0x00, a dword at +0x10, a byte at +0x14,
// four floats at +0x18/+0x1C/+0x20/+0x24, 16 bytes at +0x28 and +0x38, and an
// overlapping 16-byte block at +0x47; the record ends at +0x58.
#pragma pack(push, 1)
struct Record58_676d360 {
    std::uint64_t f00[2];            // +0x00 R 0x676d564
    std::uint32_t f10;               // +0x10 R 0x676d55e
    std::uint8_t f14;                // +0x14 R 0x676d56a
    std::uint8_t pad0x15[0x03];      // +0x15..0x17
    float f18;                       // +0x18 R 0x676d571
    float f1c;                       // +0x1C R 0x676d57b
    float f20;                       // +0x20 R 0x676d585
    float f24;                       // +0x24 R 0x676d58f
    std::uint64_t f28[2];            // +0x28 R 0x676d599
    std::uint64_t f38[2];            // +0x38..0x47 R 0x676d59d
    std::uint8_t pad0x48[0x10];      // +0x48..0x57 (the +0x47 block overlaps f38)
};
#pragma pack(pop)

// Frame scratch anchored at rbp; only the positive offsets that are actually
// used as named slots are listed. The 0xC8-byte record built at rbp-0x58 is
// assembled from the individual negative-offset locals in the body.
#pragma pack(push, 1)
struct sub_676d360_rbp {
    std::uint64_t f00[2];            // +0x00 W 0x676d391
    std::uint64_t f10[2];            // +0x10 W 0x676d395
    std::uint64_t f20[2];            // +0x20 W 0x676d399
    std::uint64_t f30[2];            // +0x30 W 0x676d39d, 0x676d862
    std::uint64_t f40[2];            // +0x40 W 0x676d3a1
    std::uint64_t f50[2];            // +0x50 W 0x676d3a5
    std::uint64_t f60[2];            // +0x60 W 0x676d3a9
    std::uint8_t pad0x70[0x07];      // +0x70..0x76
    std::uint8_t f77;                // +0x77 R/W 0x676d408, 0x676d42f
    std::uint64_t f78;               // +0x78 W 0x676d375 (cookie -2)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_676d360_rsp {
    std::uint8_t pad0x00[0x80];      // +0x00..0x7F
    std::uint8_t f80;                // +0x80 R 0x676d380 (a3 copied into rdi)
};
#pragma pack(pop)

static_assert(offsetof(FrameData676d360, buf008_begin) == 0x008, "FrameData676d360 buf008_begin at +0x008");
static_assert(offsetof(FrameData676d360, buf008_end) == 0x010, "FrameData676d360 buf008_end at +0x010");
static_assert(offsetof(FrameData676d360, buf1F8_begin) == 0x1F8, "FrameData676d360 buf1F8_begin at +0x1F8");
static_assert(offsetof(FrameData676d360, buf1F8_cur) == 0x200, "FrameData676d360 buf1F8_cur at +0x200");
static_assert(offsetof(FrameData676d360, buf1F8_end) == 0x208, "FrameData676d360 buf1F8_end at +0x208");
static_assert(offsetof(FrameData676d360, buf300_begin) == 0x300, "FrameData676d360 buf300_begin at +0x300");
static_assert(offsetof(FrameData676d360, buf300_cur) == 0x308, "FrameData676d360 buf300_cur at +0x308");
static_assert(offsetof(FrameData676d360, buf300_end) == 0x310, "FrameData676d360 buf300_end at +0x310");
static_assert(offsetof(FrameData676d360, buf3F0_begin) == 0x3F0, "FrameData676d360 buf3F0_begin at +0x3F0");
static_assert(offsetof(FrameData676d360, buf3F0_cur) == 0x3F8, "FrameData676d360 buf3F0_cur at +0x3F8");
static_assert(offsetof(FrameData676d360, buf3F0_end) == 0x400, "FrameData676d360 buf3F0_end at +0x400");
static_assert(offsetof(FrameData676d360, pool648) == 0x648, "FrameData676d360 pool648 at +0x648");
static_assert(offsetof(FrameData676d360, pool648_count) == 0x650, "FrameData676d360 pool648_count at +0x650");
static_assert(offsetof(FrameData676d360, pool660) == 0x660, "FrameData676d360 pool660 at +0x660");
static_assert(offsetof(FrameData676d360, pool660_count) == 0x668, "FrameData676d360 pool660_count at +0x668");
static_assert(offsetof(FrameData676d360, buf690_begin) == 0x690, "FrameData676d360 buf690_begin at +0x690");
static_assert(offsetof(FrameData676d360, buf690_cur) == 0x698, "FrameData676d360 buf690_cur at +0x698");
static_assert(offsetof(FrameData676d360, buf690_end) == 0x6A0, "FrameData676d360 buf690_end at +0x6A0");
static_assert(offsetof(FrameData676d360, buf6D8_begin) == 0x6D8, "FrameData676d360 buf6D8_begin at +0x6D8");
static_assert(offsetof(FrameData676d360, buf6D8_cur) == 0x6E0, "FrameData676d360 buf6D8_cur at +0x6E0");
static_assert(offsetof(FrameData676d360, buf6D8_end) == 0x6E8, "FrameData676d360 buf6D8_end at +0x6E8");
static_assert(offsetof(FrameData676d360, buf750_begin) == 0x750, "FrameData676d360 buf750_begin at +0x750");
static_assert(offsetof(FrameData676d360, buf750_cur) == 0x758, "FrameData676d360 buf750_cur at +0x758");
static_assert(offsetof(FrameData676d360, buf750_end) == 0x760, "FrameData676d360 buf750_end at +0x760");
static_assert(offsetof(FrameData676d360, buf768_begin) == 0x768, "FrameData676d360 buf768_begin at +0x768");
static_assert(offsetof(FrameData676d360, buf768_cur) == 0x770, "FrameData676d360 buf768_cur at +0x770");
static_assert(offsetof(FrameData676d360, buf768_end) == 0x778, "FrameData676d360 buf768_end at +0x778");
static_assert(offsetof(FrameData676d360, pool780) == 0x780, "FrameData676d360 pool780 at +0x780");
static_assert(offsetof(FrameData676d360, pool780_count) == 0x788, "FrameData676d360 pool780_count at +0x788");
static_assert(offsetof(FrameData676d360, buf888_begin) == 0x888, "FrameData676d360 buf888_begin at +0x888");
static_assert(offsetof(FrameData676d360, buf888_cur) == 0x890, "FrameData676d360 buf888_cur at +0x890");
static_assert(offsetof(FrameData676d360, buf888_end) == 0x898, "FrameData676d360 buf888_end at +0x898");
static_assert(offsetof(FrameData676d360, buf8A0_begin) == 0x8A0, "FrameData676d360 buf8A0_begin at +0x8A0");
static_assert(offsetof(FrameData676d360, buf8A0_cur) == 0x8A8, "FrameData676d360 buf8A0_cur at +0x8A8");
static_assert(offsetof(FrameData676d360, buf8A0_end) == 0x8B0, "FrameData676d360 buf8A0_end at +0x8B0");
static_assert(sizeof(FrameData676d360) >= 0x8B1, "FrameData676d360 size lower bound");

static_assert(offsetof(VTableObject676d360, table) == 0x00, "VTableObject676d360 table at +0x00");
static_assert(sizeof(VTableObject676d360) >= 0x08, "VTableObject676d360 size lower bound");

static_assert(offsetof(Element88_676d360, head) == 0x00, "Element88_676d360 head at +0x00");
static_assert(offsetof(Element88_676d360, body) == 0x08, "Element88_676d360 body at +0x08");
static_assert(offsetof(Element88_676d360, tail) == 0x80, "Element88_676d360 tail at +0x80");
static_assert(sizeof(Element88_676d360) >= 0x88, "Element88_676d360 size lower bound");

static_assert(offsetof(Record58_676d360, f00) == 0x00, "Record58_676d360 f00 at +0x00");
static_assert(offsetof(Record58_676d360, f10) == 0x10, "Record58_676d360 f10 at +0x10");
static_assert(offsetof(Record58_676d360, f14) == 0x14, "Record58_676d360 f14 at +0x14");
static_assert(offsetof(Record58_676d360, f18) == 0x18, "Record58_676d360 f18 at +0x18");
static_assert(offsetof(Record58_676d360, f1c) == 0x1C, "Record58_676d360 f1c at +0x1C");
static_assert(offsetof(Record58_676d360, f20) == 0x20, "Record58_676d360 f20 at +0x20");
static_assert(offsetof(Record58_676d360, f24) == 0x24, "Record58_676d360 f24 at +0x24");
static_assert(offsetof(Record58_676d360, f28) == 0x28, "Record58_676d360 f28 at +0x28");
static_assert(offsetof(Record58_676d360, f38) == 0x38, "Record58_676d360 f38 at +0x38");
static_assert(sizeof(Record58_676d360) >= 0x58, "Record58_676d360 size lower bound");

static_assert(offsetof(sub_676d360_rbp, f00) == 0x00, "sub_676d360_rbp f00 at +0x00");
static_assert(offsetof(sub_676d360_rbp, f10) == 0x10, "sub_676d360_rbp f10 at +0x10");
static_assert(offsetof(sub_676d360_rbp, f20) == 0x20, "sub_676d360_rbp f20 at +0x20");
static_assert(offsetof(sub_676d360_rbp, f30) == 0x30, "sub_676d360_rbp f30 at +0x30");
static_assert(offsetof(sub_676d360_rbp, f40) == 0x40, "sub_676d360_rbp f40 at +0x40");
static_assert(offsetof(sub_676d360_rbp, f50) == 0x50, "sub_676d360_rbp f50 at +0x50");
static_assert(offsetof(sub_676d360_rbp, f60) == 0x60, "sub_676d360_rbp f60 at +0x60");
static_assert(offsetof(sub_676d360_rbp, f77) == 0x77, "sub_676d360_rbp f77 at +0x77");
static_assert(offsetof(sub_676d360_rbp, f78) == 0x78, "sub_676d360_rbp f78 at +0x78");
static_assert(sizeof(sub_676d360_rbp) >= 0x80, "sub_676d360_rbp size lower bound");

static_assert(offsetof(sub_676d360_rsp, f80) == 0x80, "sub_676d360_rsp f80 at +0x80");
static_assert(sizeof(sub_676d360_rsp) >= 0x81, "sub_676d360_rsp size lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a2, r8=a3, r9=a4, and the four
// stack arguments at [rbp+0xD0], [rbp+0xD8], [rbp+0xE0], [rbp+0xE8] (a5..a8).
// Return value is RAX (the final memcpy result or the sub_5aba6d0 result).
void* sub_676d360(void* self, void* a2, void* a3, void* a4,
                  void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers

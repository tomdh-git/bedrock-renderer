#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6691110, reverse-engineered from the disassembly
// of [0x6691110, 0x66912dd), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are best-effort.
// One struct per base register that is dereferenced. Each struct is packed so
// every declared field sits exactly at its observed offset and offsetof()
// matches it. sizeof is a lower bound (the real object may have more padding).

#pragma pack(push, 1)
// Base register rcx (the `self` argument).
struct sub_6691110_rcx {
    std::uint8_t f0;              // +0x00 u8   R  (0x6691117 cmp byte [rcx],1)
    std::uint8_t pad0x01[0x1b7];  // +0x01..+0x1b7
    void* f1b8;                   // +0x1b8 ptr R  (0x6691120, 0x66911eb)
    std::uint8_t pad0x1c0[0x1c];  // +0x1c0..+0x1db
    std::uint16_t f1dc;           // +0x1dc u16 R  (0x669121a movzx eax,word)
    std::uint8_t pad0x1de[0x2a];  // +0x1de..+0x207
    std::uint8_t f208;            // +0x208 u8   R  (0x6691164 cmp byte,0)
    std::uint8_t pad0x209[0x87];  // +0x209..+0x28f
    std::uint8_t f290;            // +0x290 u8   R  (0x66911f9 movzx eax,byte)
    std::uint8_t f291;            // +0x291 u8   R  (0x6691200 movzx r9d,byte)
    std::uint8_t pad0x292[0x6];   // +0x292..+0x297
    void* f298;                   // +0x298 ptr R  (0x669116d, 0x66911eb)
    void* f2a0;                   // +0x2a0 ptr R  (0x66911b3, 0x66911c3)
    std::int32_t f2a8;            // +0x2a8 i32 R  (0x6691228 cvtsi2ss, signed)
    std::int32_t f2ac;            // +0x2ac i32 R  (0x6691230 cvtsi2ss, signed)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rdx (the `out` argument).
// f14 (u64 @0x14) and f18 (float @0x18) overlap on bytes 0x18..0x1b; both are
// written, f14 as a dword (low half) and f18 as a float (high half).
struct sub_6691110_rdx {
    std::uint64_t f0[2];    // +0x00 u64[2] W  (0x66911b0, 0x66911d7, 0x66911f2)
    std::uint8_t f10;       // +0x10 u8   W  (0x66911da, 0x6691216)
    std::uint8_t pad0x11[0x3];  // +0x11..+0x13
    std::uint64_t f14;      // +0x14 u64 W  (0x66911cc qword, 0x6691221 dword low;
                           //  bytes 0x18..0x1b overlap the float written at 0x669123c,
                           //  accessed via reinterpret_cast<float*>(&f14 + 1))
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register r8 (loaded from gs:[0x58] slot data; dereferenced at +4).
struct sub_6691110_r8 {
    std::uint8_t pad0x00[0x4];  // +0x00..+0x03
    std::uint32_t f4;           // +0x04 u32 R  (0x669114a, 0x6691193 cmp eax,dword)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rax (= rcx->f2a0 pointer target, dereferenced at +8).
struct sub_6691110_rax {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07
    std::uint32_t f8;           // +0x08 u32 RW (0x66911bf lock inc dword)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rsi (= rcx->f1b8 or rcx->f298 pointer target).
struct sub_6691110_rsi {
    std::uint8_t pad0x00[0x10];  // +0x00..+0x0f
    std::uint16_t f10;           // +0x10 u16 RW (0x6691157, 0x66911a0 lock inc word)
    std::uint8_t f12;            // +0x12 u8   R  (0x669115c, 0x66911a5 movzx byte)
};
#pragma pack(pop)

static_assert(offsetof(sub_6691110_rcx, f0) == 0x0, "rcx+0x0 field");
static_assert(offsetof(sub_6691110_rcx, f1b8) == 0x1b8, "rcx+0x1b8 field");
static_assert(offsetof(sub_6691110_rcx, f1dc) == 0x1dc, "rcx+0x1dc field");
static_assert(offsetof(sub_6691110_rcx, f208) == 0x208, "rcx+0x208 field");
static_assert(offsetof(sub_6691110_rcx, f290) == 0x290, "rcx+0x290 field");
static_assert(offsetof(sub_6691110_rcx, f291) == 0x291, "rcx+0x291 field");
static_assert(offsetof(sub_6691110_rcx, f298) == 0x298, "rcx+0x298 field");
static_assert(offsetof(sub_6691110_rcx, f2a0) == 0x2a0, "rcx+0x2a0 field");
static_assert(offsetof(sub_6691110_rcx, f2a8) == 0x2a8, "rcx+0x2a8 field");
static_assert(offsetof(sub_6691110_rcx, f2ac) == 0x2ac, "rcx+0x2ac field");
static_assert(sizeof(sub_6691110_rcx) >= 0x2b0, "rcx sizeof lower bound");

static_assert(offsetof(sub_6691110_rdx, f0) == 0x0, "rdx+0x0 field");
static_assert(offsetof(sub_6691110_rdx, f10) == 0x10, "rdx+0x10 field");
static_assert(offsetof(sub_6691110_rdx, f14) == 0x14, "rdx+0x14 field");
static_assert(sizeof(sub_6691110_rdx) >= 0x1c, "rdx sizeof lower bound");

static_assert(offsetof(sub_6691110_r8, f4) == 0x4, "r8+0x4 field");
static_assert(sizeof(sub_6691110_r8) >= 0x8, "r8 sizeof lower bound");

static_assert(offsetof(sub_6691110_rax, f8) == 0x8, "rax+0x8 field");
static_assert(sizeof(sub_6691110_rax) >= 0xc, "rax sizeof lower bound");

static_assert(offsetof(sub_6691110_rsi, f10) == 0x10, "rsi+0x10 field");
static_assert(offsetof(sub_6691110_rsi, f12) == 0x12, "rsi+0x12 field");
static_assert(sizeof(sub_6691110_rsi) >= 0x13, "rsi sizeof lower bound");

// Signature (x64 Microsoft ABI): self in RCX, out in RDX, returns the out
// pointer in RAX. Proven by the prologue (push rsi/rdi/rbx, sub rsp,0x20) and
// by every exit path returning RAX = RDX (= out).
uintptr_t sub_6691110(void* self, void* out);

} // namespace native::helpers

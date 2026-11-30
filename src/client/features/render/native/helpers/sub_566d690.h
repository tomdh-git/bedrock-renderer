#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_566d690, reverse-engineered from the disassembly
// of [0x566d690, 0x566d7b0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// String-like structure (32 bytes): ptr, size, capacity, small_buffer[16]
// Observed pattern: writes of ptr=0, capacity=0xF, first_byte=0 at offsets 0, 0x10, 0x18
#pragma pack(push, 1)
struct StringView32 {
    std::uint64_t f0;      // +0x00: pointer / data
    std::uint64_t f8;      // +0x08: size
    std::uint64_t f10;     // +0x10: capacity
    std::uint64_t f18;     // +0x18: small buffer (first 8 bytes)
    std::uint64_t f20;     // +0x20: small buffer (next 8 bytes)
};
#pragma pack(pop)

// Struct for base register rdx (3rd argument, a1) [proven base]
#pragma pack(push, 1)
struct sub_566d690_rdx {
    StringView32 str;   // +0x00..+0x2f: R/W  (R: 0x566d6f6, 0x566d6f9; W: 0x566d705, 0x566d70d, 0x566d715)
};
#pragma pack(pop)

// Struct for base register r8 (4th argument, a2) [proven base]
#pragma pack(push, 1)
struct sub_566d690_r8 {
    StringView32 str;   // +0x00..+0x2f: R/W  (R: 0x566d6d1, 0x566d6d5; W: 0x566d6e2, 0x566d6ea, 0x566d6f2)
};
#pragma pack(pop)

// Struct for base register r9 (5th argument, a3) [proven base]
#pragma pack(push, 1)
struct sub_566d690_r9 {
    StringView32 str;   // +0x00..+0x2f: R/W  (R: 0x566d6ac, 0x566d6b0; W: 0x566d6bd, 0x566d6c5, 0x566d6cd)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
// rbp is at offset 0x60 in this struct. Negative rbp offsets map to lower struct offsets.
// Layout covers [rbp-0x60, rbp+0x60] = 0xc0 bytes, with rbp at +0x60.
#pragma pack(push, 1)
struct sub_566d690_rbp {
    // Negative offsets from rbp (below rbp on stack)
    // rbp-0x60 .. rbp-0x51 (16 bytes) - buf_m60: receives xmm1 from saved_a3
    std::uint64_t buf_m60_0;    // struct+0x00 (rbp-0x60): W 0x566d728
    std::uint64_t buf_m60_8;    // struct+0x08 (rbp-0x58)

    // rbp-0x50 .. rbp-0x41 (16 bytes) - buf_m50: receives xmm0 from saved_a3
    std::uint64_t buf_m50_0;    // struct+0x10 (rbp-0x50): W 0x566d72c
    std::uint64_t buf_m50_8;    // struct+0x18 (rbp-0x48)

    // rbp-0x40 .. rbp-0x31 (16 bytes) - buf_m40: receives xmm2 from saved_a2
    std::uint64_t buf_m40_0;    // struct+0x20 (rbp-0x40): W 0x566d744
    std::uint64_t buf_m40_8;    // struct+0x28 (rbp-0x38)

    // rbp-0x30 .. rbp-0x21 (16 bytes) - buf_m30: receives xmm3 from saved_a2
    std::uint64_t buf_m30_0;    // struct+0x30 (rbp-0x30): W 0x566d748
    std::uint64_t buf_m30_8;    // struct+0x38 (rbp-0x28)

    // rbp-0x20 .. rbp-0x11 (16 bytes) - buf_m20: receives xmm0 from saved_a1 (low)
    std::uint64_t buf_m20_0;    // struct+0x40 (rbp-0x20): W 0x566d764
    std::uint64_t buf_m20_8;    // struct+0x48 (rbp-0x18)

    // rbp-0x10 .. rbp-0x01 (16 bytes) - buf_m10: receives xmm0 from saved_a1 (high)
    std::uint64_t buf_m10_0;    // struct+0x50 (rbp-0x10): W 0x566d76c
    std::uint64_t buf_m10_8;    // struct+0x58 (rbp-0x08)

    // rbp+0x00 (struct+0x60): saved_a3 (32 bytes)
    StringView32 saved_a3;      // struct+0x60..0x7f: R/W (W: 0x566d6b9, 0x566d6b5, 0x566d730, 0x566d738, 0x566d740; R: 0x566d718, 0x566d71c)

    // rbp+0x20 (struct+0x80): saved_a2 (32 bytes)
    StringView32 saved_a2;      // struct+0x80..0x9f: R/W (W: 0x566d6de, 0x566d6da, 0x566d74c, 0x566d754, 0x566d75c; R: 0x566d720, 0x566d724)

    // rbp+0x40 (struct+0xa0): saved_a1 (32 bytes)
    StringView32 saved_a1;      // struct+0xa0..0xbf: R/W (W: 0x566d701, 0x566d6fd, 0x566d770, 0x566d778, 0x566d780; R: 0x566d760, 0x566d768)

    // rbp+0x60 (struct+0xc0): unwind cookie
    std::uint64_t unwind_cookie; // struct+0xc0 (rbp+0x60): W 0x566d6a1
};
#pragma pack(pop)

// Static assertions for offset correctness
static_assert(sizeof(StringView32) == 0x28, "StringView32 size 0x28"); // 5*8=40 bytes? Wait, accessed up to 0x20+8=0x28
// Actually accessed offsets: 0x0, 0x8, 0x10, 0x18, 0x20 (from movups 16 bytes at 0x0 and 0x10, plus byte at 0x0, qword at 0x10, 0x18)
// movups at [reg] reads 16 bytes (0x0-0xf), movups at [reg+0x10] reads 16 bytes (0x10-0x1f)
// writes at [reg+0x10] (8 bytes), [reg+0x18] (8 bytes), [reg] (1 byte)
// So the structure is at least 0x20 bytes. But movups writes 16 bytes.
// Let's check: the struct has f0,f8,f10,f18,f20 = 5*8=40 bytes (0x28).
// But the assembly only accesses up to offset 0x18+8=0x20 for writes, and 0x10+16=0x20 for reads.
// So 0x20 bytes (32 bytes) is sufficient. But StringView32 has 5 uint64_t = 40 bytes.
// The extra f20 at 0x20 is not accessed. Let me make it exactly 32 bytes (4 uint64_t).

// Actually, looking again: movups xmm0,[r9] reads 16 bytes at offset 0.
// movups xmm1,[r9+0x10] reads 16 bytes at offset 0x10.
// That's 32 bytes total (0x0-0x1f).
// Writes: [r9+0x10] (8 bytes), [r9+0x18] (8 bytes), [r9] (1 byte).
// So the object is 32 bytes (0x20).
// StringView32 should be 4 uint64_t = 32 bytes.

#pragma pack(push, 1)
struct StringView32_Fixed {
    std::uint64_t f0;      // +0x00
    std::uint64_t f8;      // +0x08
    std::uint64_t f10;     // +0x10
    std::uint64_t f18;     // +0x18
};
#pragma pack(pop)

static_assert(sizeof(StringView32_Fixed) == 0x20, "StringView32 size 0x20");
static_assert(offsetof(StringView32_Fixed, f0) == 0x0, "f0 at 0x0");
static_assert(offsetof(StringView32_Fixed, f8) == 0x8, "f8 at 0x8");
static_assert(offsetof(StringView32_Fixed, f10) == 0x10, "f10 at 0x10");
static_assert(offsetof(StringView32_Fixed, f18) == 0x18, "f18 at 0x18");

// Use the fixed version in the actual structs
#pragma pack(push, 1)
struct sub_566d690_rdx_fixed {
    StringView32_Fixed str;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_566d690_r8_fixed {
    StringView32_Fixed str;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_566d690_r9_fixed {
    StringView32_Fixed str;
};
#pragma pack(pop)

// RBP frame with StringView32_Fixed (32 bytes each)
#pragma pack(push, 1)
struct sub_566d690_rbp_fixed {
    std::uint64_t buf_m60_0;
    std::uint64_t buf_m60_8;
    std::uint64_t buf_m50_0;
    std::uint64_t buf_m50_8;
    std::uint64_t buf_m40_0;
    std::uint64_t buf_m40_8;
    std::uint64_t buf_m30_0;
    std::uint64_t buf_m30_8;
    std::uint64_t buf_m20_0;
    std::uint64_t buf_m20_8;
    std::uint64_t buf_m10_0;
    std::uint64_t buf_m10_8;
    StringView32_Fixed saved_a3;
    StringView32_Fixed saved_a2;
    StringView32_Fixed saved_a1;
    std::uint64_t unwind_cookie;
};
#pragma pack(pop)

static_assert(offsetof(sub_566d690_rbp_fixed, buf_m60_0) == 0x00, "buf_m60 at 0x00");
static_assert(offsetof(sub_566d690_rbp_fixed, buf_m50_0) == 0x10, "buf_m50 at 0x10");
static_assert(offsetof(sub_566d690_rbp_fixed, buf_m40_0) == 0x20, "buf_m40 at 0x20");
static_assert(offsetof(sub_566d690_rbp_fixed, buf_m30_0) == 0x30, "buf_m30 at 0x30");
static_assert(offsetof(sub_566d690_rbp_fixed, buf_m20_0) == 0x40, "buf_m20 at 0x40");
static_assert(offsetof(sub_566d690_rbp_fixed, buf_m10_0) == 0x50, "buf_m10 at 0x50");
static_assert(offsetof(sub_566d690_rbp_fixed, saved_a3) == 0x60, "saved_a3 at 0x60");
static_assert(offsetof(sub_566d690_rbp_fixed, saved_a2) == 0x80, "saved_a2 at 0x80");
static_assert(offsetof(sub_566d690_rbp_fixed, saved_a1) == 0xa0, "saved_a1 at 0xa0");
static_assert(offsetof(sub_566d690_rbp_fixed, unwind_cookie) == 0xc0, "unwind_cookie at 0xc0");
static_assert(sizeof(sub_566d690_rbp_fixed) == 0xc8, "rbp frame size 0xc8");

// Argument structs (rdx, r8, r9)
static_assert(offsetof(sub_566d690_rdx_fixed, str) == 0x0, "rdx str at 0x0");
static_assert(sizeof(sub_566d690_rdx_fixed) == 0x20, "rdx size 0x20");
static_assert(offsetof(sub_566d690_r8_fixed, str) == 0x0, "r8 str at 0x0");
static_assert(sizeof(sub_566d690_r8_fixed) == 0x20, "r8 size 0x20");
static_assert(offsetof(sub_566d690_r9_fixed, str) == 0x0, "r9 str at 0x0");
static_assert(sizeof(sub_566d690_r9_fixed) == 0x20, "r9 size 0x20");

// Type aliases for use in function signature
using StringView32_t = StringView32_Fixed;
using sub_566d690_rdx_t = sub_566d690_rdx_fixed;
using sub_566d690_r8_t = sub_566d690_r8_fixed;
using sub_566d690_r9_t = sub_566d690_r9_fixed;
using sub_566d690_rbp_t = sub_566d690_rbp_fixed;

// Function signature: rcx=self, rdx=a1, r8=a2, r9=a3
// Returns self (rcx) in rax
void* sub_566d690(void* self, StringView32_t* a1, StringView32_t* a2, StringView32_t* a3);

} // namespace native::helpers
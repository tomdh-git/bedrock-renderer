#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2c7f0, reverse-engineered from the disassembly
// of [0x6c2c7f0, 0x6c2ce51), Minecraft Windows 1.26.62.01.
// Fields named f<hex> were renamed to meaningful names where the access pattern
// proves the meaning; offsets were never moved. Offsets/widths are [proven] from
// the instruction operands; names/meanings are a documented decision.
// Every field that is read or written has an offsetof static_assert below.

#pragma pack(push, 1)
struct sub_6c2c7f0_rcx {
    std::uint8_t pad0x00[0xac8];   // +0x00..+0xac7 padding
    std::uint64_t bucket_count;    // +0xac8: read at 0x6c2c9b7 (bucket table entry count)
    std::uint8_t pad0xad0[0x8];    // +0xad0..+0xad7 padding
    std::uint64_t bucket_table;    // +0xad8: read at 0x6c2c9be (bucket table base pointer)
    std::uint8_t pad0xae0[0x10];   // +0xae0..+0xaef padding
    std::uint64_t hash_mask;       // +0xaf0: read at 0x6c2c9a8 (bucket index mask)
    std::uint8_t pad0xaf8[0x208];  // +0xaf8..+0xcff padding
    std::uint64_t str_base;        // +0xd00: read at 0x6c2c813 (counted string base pointer)
    std::uint8_t pad0xd08[0x8];    // +0xd08..+0xd0f padding
    std::uint64_t str_len;         // +0xd10: read at 0x6c2c826 (counted string length, bytes)
    std::uint64_t key_len;         // +0xd18: read at 0x6c2c804 (key length, bytes)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2c7f0_r8 {
    std::uint64_t val_base;        // +0x00: read at 0x6c2c823 (value buffer base pointer)
    void* val_count;               // +0x08: read at 0x6c2c800 (value buffer count)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2c7f0_r13 {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding
    std::uint64_t next;            // +0x08: read at 0x6c2ca75 (next bucket-entry pointer)
    std::uint64_t buf1;            // +0x10: read at 0x6c2c9f7, 0x6c2ca10 (small-string buffer pointer)
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding
    std::uint8_t cnt1;             // +0x20: read at 0x6c2c9fb, 0x6c2ca14 (small-string count)
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27 padding
    std::uint64_t size1;           // +0x28: read at 0x6c2c9f0 (small-string size)
    std::uint8_t in_use;           // +0x30: read at 0x6c2c9e4, 0x6c2ca79 (entry in-use flag)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37 padding
    std::uint64_t buf2;            // +0x38: read at 0x6c2ca35, 0x6c2ca41 (large-string buffer pointer)
    std::uint8_t pad0x40[0x8];     // +0x40..+0x47 padding
    std::uint8_t cnt2;             // +0x48: read at 0x6c2ca39, 0x6c2ca45 (large-string count)
    std::uint8_t pad0x49[0x7];     // +0x49..+0x4f padding
    std::uint64_t size2;           // +0x50: read at 0x6c2ca2e (large-string size)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2c7f0_rax {
    std::uint8_t out_byte;         // +0x00: read/write at 0x6c2c879, written at 0x6c2ce2f (output byte)
    std::uint8_t pad0x01[0x7];     // +0x01..+0x07 padding
    std::uint8_t out_flag;         // +0x08: written at 0x6c2ce3d (output flag byte)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2c7f0_rsi {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding
    void* next;                    // +0x08: read at 0x6c2cbc9, 0x6c2ce15 (next bucket-entry pointer)
    std::uint64_t buf1;            // +0x10: read at 0x6c2cda7, 0x6c2cdc0 (small-string buffer pointer)
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding
    std::uint8_t cnt1;             // +0x20: read at 0x6c2cdab, 0x6c2cdc4 (small-string count)
    std::uint8_t pad0x21[0x7];     // +0x21..+0x27 padding
    std::uint64_t size1;           // +0x28: read at 0x6c2cda0 (small-string size)
    std::uint8_t in_use;           // +0x30: read at 0x6c2cb61, 0x6c2cbcd, 0x6c2cd92, 0x6c2ce19 (entry in-use flag)
    std::uint8_t pad0x31[0x7];     // +0x31..+0x37 padding
    std::uint64_t buf2;            // +0x38: read at 0x6c2cb77, 0x6c2cb90, 0x6c2cde5, 0x6c2cdf1 (large-string buffer pointer)
    std::uint8_t pad0x40[0x8];     // +0x40..+0x47 padding
    std::uint8_t cnt2;             // +0x48: read at 0x6c2cb7b, 0x6c2cb94, 0x6c2cde9, 0x6c2cdf5 (large-string count)
    std::uint8_t pad0x49[0x7];     // +0x49..+0x4f padding
    std::uint64_t size2;           // +0x50: read at 0x6c2cb70, 0x6c2cdde (large-string size)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6c2c7f0_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding
    void* out_ptr;                 // +0x20: written at 0x6c2c80c, read at 0x6c2ce2a, 0x6c2ce38 (output pointer)
    void* bucket_base;             // +0x28: written at 0x6c2c9af, read at 0x6c2caab, 0x6c2cabc, 0x6c2cad9, 0x6c2cbea, 0x6c2cc22, 0x6c2cc3c (bucket table base)
    std::uint64_t bucket_slot;     // +0x30: written at 0x6c2c9d1, read at 0x6c2ca89, 0x6c2cbdf, 0x6c2cbfa (bucket slot / count)
};
#pragma pack(pop)

static_assert(offsetof(sub_6c2c7f0_rcx, bucket_count) == 0xac8, "sub_0x6c2c7f0 rcx+0xac8 field");
static_assert(offsetof(sub_6c2c7f0_rcx, bucket_table) == 0xad8, "sub_0x6c2c7f0 rcx+0xad8 field");
static_assert(offsetof(sub_6c2c7f0_rcx, hash_mask) == 0xaf0, "sub_0x6c2c7f0 rcx+0xaf0 field");
static_assert(offsetof(sub_6c2c7f0_rcx, str_base) == 0xd00, "sub_0x6c2c7f0 rcx+0xd00 field");
static_assert(offsetof(sub_6c2c7f0_rcx, str_len) == 0xd10, "sub_0x6c2c7f0 rcx+0xd10 field");
static_assert(offsetof(sub_6c2c7f0_rcx, key_len) == 0xd18, "sub_0x6c2c7f0 rcx+0xd18 field");
static_assert(sizeof(sub_6c2c7f0_rcx) >= 0xd20, "sub_0x6c2c7f0 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2c7f0_r8, val_base) == 0x0, "sub_0x6c2c7f0 r8+0x0 field");
static_assert(offsetof(sub_6c2c7f0_r8, val_count) == 0x8, "sub_0x6c2c7f0 r8+0x8 field");
static_assert(sizeof(sub_6c2c7f0_r8) >= 0x10, "sub_0x6c2c7f0 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2c7f0_r13, next) == 0x8, "sub_0x6c2c7f0 r13+0x8 field");
static_assert(offsetof(sub_6c2c7f0_r13, buf1) == 0x10, "sub_0x6c2c7f0 r13+0x10 field");
static_assert(offsetof(sub_6c2c7f0_r13, cnt1) == 0x20, "sub_0x6c2c7f0 r13+0x20 field");
static_assert(offsetof(sub_6c2c7f0_r13, size1) == 0x28, "sub_0x6c2c7f0 r13+0x28 field");
static_assert(offsetof(sub_6c2c7f0_r13, in_use) == 0x30, "sub_0x6c2c7f0 r13+0x30 field");
static_assert(offsetof(sub_6c2c7f0_r13, buf2) == 0x38, "sub_0x6c2c7f0 r13+0x38 field");
static_assert(offsetof(sub_6c2c7f0_r13, cnt2) == 0x48, "sub_0x6c2c7f0 r13+0x48 field");
static_assert(offsetof(sub_6c2c7f0_r13, size2) == 0x50, "sub_0x6c2c7f0 r13+0x50 field");
static_assert(sizeof(sub_6c2c7f0_r13) >= 0x58, "sub_0x6c2c7f0 r13 sizeof lower bound");

static_assert(offsetof(sub_6c2c7f0_rax, out_byte) == 0x0, "sub_0x6c2c7f0 rax+0x0 field");
static_assert(offsetof(sub_6c2c7f0_rax, out_flag) == 0x8, "sub_0x6c2c7f0 rax+0x8 field");
static_assert(sizeof(sub_6c2c7f0_rax) >= 0x9, "sub_0x6c2c7f0 rax sizeof lower bound");

static_assert(offsetof(sub_6c2c7f0_rsi, next) == 0x8, "sub_0x6c2c7f0 rsi+0x8 field");
static_assert(offsetof(sub_6c2c7f0_rsi, buf1) == 0x10, "sub_0x6c2c7f0 rsi+0x10 field");
static_assert(offsetof(sub_6c2c7f0_rsi, cnt1) == 0x20, "sub_0x6c2c7f0 rsi+0x20 field");
static_assert(offsetof(sub_6c2c7f0_rsi, size1) == 0x28, "sub_0x6c2c7f0 rsi+0x28 field");
static_assert(offsetof(sub_6c2c7f0_rsi, in_use) == 0x30, "sub_0x6c2c7f0 rsi+0x30 field");
static_assert(offsetof(sub_6c2c7f0_rsi, buf2) == 0x38, "sub_0x6c2c7f0 rsi+0x38 field");
static_assert(offsetof(sub_6c2c7f0_rsi, cnt2) == 0x48, "sub_0x6c2c7f0 rsi+0x48 field");
static_assert(offsetof(sub_6c2c7f0_rsi, size2) == 0x50, "sub_0x6c2c7f0 rsi+0x50 field");
static_assert(sizeof(sub_6c2c7f0_rsi) >= 0x58, "sub_0x6c2c7f0 rsi sizeof lower bound");

static_assert(offsetof(sub_6c2c7f0_rsp, out_ptr) == 0x20, "sub_0x6c2c7f0 rsp+0x20 field");
static_assert(offsetof(sub_6c2c7f0_rsp, bucket_base) == 0x28, "sub_0x6c2c7f0 rsp+0x28 field");
static_assert(offsetof(sub_6c2c7f0_rsp, bucket_slot) == 0x30, "sub_0x6c2c7f0 rsp+0x30 field");
static_assert(sizeof(sub_6c2c7f0_rsp) >= 0x38, "sub_0x6c2c7f0 rsp sizeof lower bound");

// Decisions (settled by the listing):
// - bucket_count/bucket_table/hash_mask (rcx+0xac8/0xad8/0xaf0) select a bucket slot:
//   slot = (hash & hash_mask) << 4, then table[slot/8 + 1] is the slot count and
//   table[slot/8] is the first entry pointer.
// - str_base/str_len (rcx+0xd00/0xd10) and key_len (rcx+0xd18) are a counted string:
//   base pointer plus length in bytes, compared unsigned.
// - Each bucket entry is 0x58 bytes: next pointer at +0, then two counted strings
//   (buf at +0x10/+0x38, count at +0x20/+0x48, size at +0x28/+0x50) and an in-use
//   byte flag at +0x30. The small string uses the inline buffer when size < 0x10,
//   the heap pointer otherwise (same layout for both strings).
// - The output structure at rsp+0x20 receives: [out_ptr] = matched entry pointer + 0x58,
//   and [out_ptr+8] = 1 on match, 0 on no match.
// - sub_eec6eb0 compares two buffers and returns int in eax (0 == equal). It is an
//   external symbol imported through data slot 0xF9A8A90; declared here, not defined.
extern "C" int sub_eec6eb0(const void* a, const void* b, std::size_t n);

uintptr_t sub_6c2c7f0(sub_6c2c7f0_rcx* self, sub_6c2c7f0_r8* a2, void* out_ptr_arg);

} // namespace native::helpers

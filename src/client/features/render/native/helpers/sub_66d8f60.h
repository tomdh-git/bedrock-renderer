#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66d8f60, reverse-engineered from the disassembly
// of [0x66d8f60, 0x66d92dd), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands. The function computes a
// 64-bit FNV-1a hash of a1's byte range into Out::hash0, then folds a consumed vector
// a2 (entries of two byte ranges each) into Out::hash1 via boost-style hash_combine.
// All structs are packed so every declared field sits at its observed offset.

#pragma pack(push, 1)

// rcx / r14: output structure. hash0 written at 0x66d9047, hash1 at 0x66d929c.
struct Sub66d8f60Out {
    std::uint64_t hash0;   // +0x00 W  (cited: 0x66d9047:W)
    std::uint64_t hash1;   // +0x08 W  (cited: 0x66d929c:W)
};

// rdx (a1): input byte range. data read at 0x66d8f9f, size at 0x66d8f8c.
struct Sub66d8f60Input {
    const std::uint8_t* data; // +0x00 R (cited: 0x66d8f9f:R)
    std::uint64_t size;       // +0x08 R (cited: 0x66d8f8c:R)
};

// r9 element (0x20 bytes): two (pointer,length) byte ranges.
struct Sub66d8f60Entry {
    const std::uint8_t* data;  // +0x00 R (cited: 0x66d911a:R)
    std::uint64_t size;        // +0x08 R (cited: 0x66d9111:R)
    const std::uint8_t* data2; // +0x10 R (cited: 0x66d91c7:R)
    std::uint64_t size2;       // +0x18 R (cited: 0x66d91b7:R)
};

// rsi / r8 (a2): consumed small-vector. begin read at 0x66d906d/0x66d92a0,
// count (low 32 bits) read at 0x66d9077. Inline storage begins at +0x10.
struct Sub66d8f60Vector {
    std::uint8_t* begin;     // +0x00 R (cited: 0x66d906d:R, 0x66d92a0:R)
    std::uint32_t count;     // +0x08 R (cited: 0x66d9077:R)
    std::uint8_t pad0C[4];   // +0x0C..+0x0F padding
    std::uint8_t inlineBuf[16]; // +0x10 inline storage (address taken, not dereferenced)
};

#pragma pack(pop)

static_assert(offsetof(Sub66d8f60Out, hash0) == 0x0, "Out hash0 @0x0");
static_assert(offsetof(Sub66d8f60Out, hash1) == 0x8, "Out hash1 @0x8");
static_assert(sizeof(Sub66d8f60Out) >= 0x10, "Out sizeof lower bound");

static_assert(offsetof(Sub66d8f60Input, data) == 0x0, "Input data @0x0");
static_assert(offsetof(Sub66d8f60Input, size) == 0x8, "Input size @0x8");
static_assert(sizeof(Sub66d8f60Input) >= 0x10, "Input sizeof lower bound");

static_assert(offsetof(Sub66d8f60Entry, data) == 0x0, "Entry data @0x0");
static_assert(offsetof(Sub66d8f60Entry, size) == 0x8, "Entry size @0x8");
static_assert(offsetof(Sub66d8f60Entry, data2) == 0x10, "Entry data2 @0x10");
static_assert(offsetof(Sub66d8f60Entry, size2) == 0x18, "Entry size2 @0x18");
static_assert(sizeof(Sub66d8f60Entry) >= 0x20, "Entry sizeof lower bound");

static_assert(offsetof(Sub66d8f60Vector, begin) == 0x0, "Vector begin @0x0");
static_assert(offsetof(Sub66d8f60Vector, count) == 0x8, "Vector count @0x8");
static_assert(offsetof(Sub66d8f60Vector, inlineBuf) == 0x10, "Vector inlineBuf @0x10");
static_assert(sizeof(Sub66d8f60Vector) >= 0x20, "Vector sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=out (returned in rax), rdx=a1, r8=a2.
// 0x66d8f60  push rbp; 0x66d8f61  push r15; 0x66d8f63  push r14; 0x66d8f65  push r13
void* sub_66d8f60(void* out, Sub66d8f60Input* a1, Sub66d8f60Vector* a2);

} // namespace native::helpers
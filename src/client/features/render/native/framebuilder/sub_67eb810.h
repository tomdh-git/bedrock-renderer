#pragma once

#include <cstddef>
#include <cstdint>

// Layout constants for sub_67eb810 (0x67eb810, size 0x7f1, 1.26.62.01).
// Offsets and widths come from the instruction operands of [0x67eb810, 0x67ec001).
namespace native {

#pragma pack(push, 1)
// MSVC std::string layout used throughout the transaction path: 16-byte inline
// buffer, size at +0x10, capacity at +0x18.
struct sub_67eb810_Str {
    union {
        char  buf[0x10];
        char* ptr;
    };                       // +0x00
    std::uint64_t size;      // +0x10
    std::uint64_t cap;       // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
// 16-byte helper handle at [rbp+0x80] in the non-transaction path.
struct sub_67eb810_Handle {
    void* p0;                // +0x00
    void* p1;                // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
// 0x30-byte reference-counted object allocated at 0x67eb906.
struct sub_67eb810_Ref30 {
    void*         vt;        // +0x00
    std::uint32_t ref8;      // +0x08 (initialized 1)
    std::uint32_t refC;      // +0x0C (initialized 1)
    std::uint8_t  pad10[0x10];
    std::uint8_t  f20;       // +0x20
    std::uint8_t  pad21[0x07];
    void*         f28;       // +0x28
};
#pragma pack(pop)

#pragma pack(push, 1)
// 0xC-byte object allocated at 0x67eb963 and stored at Ref30+0x28.
struct sub_67eb810_Ref12 {
    std::uint64_t f0;        // +0x00 = 0xFFFF
    std::uint32_t f8;        // +0x08 = 0
};
#pragma pack(pop)

#pragma pack(push, 1)
// 0xB0-byte object allocated at 0x67eb9ee.
struct sub_67eb810_ObjB0 {
    void*         f0;        // +0x00
    void*         f8;        // +0x08
    void*         f10;       // +0x10
    void*         f18;       // +0x18
    std::uint8_t  pad20[0x38];
    std::uint8_t  pad58[0x10];
    std::uint32_t f68;       // +0x68
    std::uint8_t  pad6C[0x04];
    std::uint8_t  pad70[0x30];
    std::uint64_t fA0;       // +0xA0
    void*         fA8;       // +0xA8
};
#pragma pack(pop)

#pragma pack(push, 1)
// 0x50-byte move-source object copied at 0x67eba39.
struct sub_67eb810_In50 {
    void*         f0;        // +0x00
    void*         f8;        // +0x08
    void*         f10;       // +0x10
    void*         f18;       // +0x18
    void*         f20;       // +0x20
    std::uint32_t f28;       // +0x28
    std::uint8_t  pad2C[0x04];
    sub_67eb810_Str f30;     // +0x30
};
#pragma pack(pop)

#pragma pack(push, 1)
// Frame-builder object: only +0x228 (address) and +0x240 (flag) are touched.
struct sub_67eb810_Self {
    std::uint8_t  pad0[0x228];
    std::uint64_t f228;      // +0x228 (address passed in r15)
    std::uint8_t  pad230[0x10];
    std::uint8_t  f240;      // +0x240
};
#pragma pack(pop)

#pragma pack(push, 1)
// 16-byte result written through the hidden return pointer (rsi = rdx).
struct sub_67eb810_Out {
    void* p0;                // +0x00
    void* p1;                // +0x08
};
#pragma pack(pop)

static_assert(sizeof(sub_67eb810_Str) == 0x20, "sub_67eb810 Str size");
static_assert(offsetof(sub_67eb810_Str, size) == 0x10, "sub_67eb810 Str size offset");
static_assert(offsetof(sub_67eb810_Str, cap) == 0x18, "sub_67eb810 Str cap offset");
static_assert(sizeof(sub_67eb810_Handle) == 0x10, "sub_67eb810 Handle size");
static_assert(sizeof(sub_67eb810_Ref30) == 0x30, "sub_67eb810 Ref30 size");
static_assert(offsetof(sub_67eb810_Ref30, ref8) == 0x08, "sub_67eb810 Ref30 ref8 offset");
static_assert(offsetof(sub_67eb810_Ref30, refC) == 0x0C, "sub_67eb810 Ref30 refC offset");
static_assert(offsetof(sub_67eb810_Ref30, f28) == 0x28, "sub_67eb810 Ref30 f28 offset");
static_assert(sizeof(sub_67eb810_Ref12) == 0x0C, "sub_67eb810 Ref12 size");
static_assert(sizeof(sub_67eb810_ObjB0) == 0xB0, "sub_67eb810 ObjB0 size");
static_assert(offsetof(sub_67eb810_ObjB0, f68) == 0x68, "sub_67eb810 ObjB0 f68 offset");
static_assert(offsetof(sub_67eb810_ObjB0, fA0) == 0xA0, "sub_67eb810 ObjB0 fA0 offset");
static_assert(offsetof(sub_67eb810_ObjB0, fA8) == 0xA8, "sub_67eb810 ObjB0 fA8 offset");
static_assert(sizeof(sub_67eb810_In50) == 0x50, "sub_67eb810 In50 size");
static_assert(offsetof(sub_67eb810_In50, f30) == 0x30, "sub_67eb810 In50 f30 offset");
static_assert(offsetof(sub_67eb810_Self, f228) == 0x228, "sub_67eb810 Self f228 offset");
static_assert(offsetof(sub_67eb810_Self, f240) == 0x240, "sub_67eb810 Self f240 offset");
static_assert(sizeof(sub_67eb810_Out) == 0x10, "sub_67eb810 Out size");

// Exact x64 Microsoft ABI: rcx = self, rdx = hidden return pointer (16-byte
// result), r8 = input object; returns the hidden return pointer in rax.
void* sub_67eb810(void* self, void* out, void* arg);

} // namespace native

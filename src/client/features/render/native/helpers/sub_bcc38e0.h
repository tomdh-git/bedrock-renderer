#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for submitGeometry (variant: none / 64-byte items / mesh), reverse-engineered from the disassembly
// of [0xbcc38e0, 0xbcc39ae), Minecraft Windows 1.26.62.01.
// Fields are named by observed meaning (proven by the instruction operands) and typed by access width.
// One struct per base register that is dereferenced (r9, r10). rsp slot storage uses native locals.
// Field f<hex> is at offset 0x<hex>; offsetof static_asserts pin the layout below.

// Struct for base register r9 (dereferenced in this function).
// r9 points at a buffer descriptor: [r9+0x0] is the buffer start pointer, [r9+0x8] is the buffer end pointer,
// [r9+0x40] is a mode byte.
#pragma pack(push, 1)
struct sub_bcc38e0_r9 {
    void* buffer_start;   // +0x00: void* R  (R/W cited: 0xbcc3924:R, 0xbcc394e:R)
    void* buffer_end;   // +0x08: void* R  (R/W cited: 0xbcc3951:R)
    std::uint8_t pad0x10[0x30];   // +0x10..+0x3f padding (no observed access)
    std::uint8_t mode;   // +0x40: std::uint8_t R  (R/W cited: 0xbcc38f5:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function).
// r10 points at a geometry record: [r10+0xe8] holds two 16 bytes of vertex/transform data, [r10+0xf8] is a flag byte.
#pragma pack(push, 1)
struct sub_bcc38e0_r10 {
    std::uint8_t pad0x00[0xe8];   // +0x00..+0xe7 padding (no observed access)
    std::uint64_t data_e8[2];   // +0xe8: std::uint64_t[2] R  (R/W cited: 0xbcc3927:R)
    std::uint8_t f0f8;   // +0xf8: std::uint8_t R  (R/W cited: 0xbcc391a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcc38e0_r9, buffer_start) == 0x0, "sub_0xbcc38e0 r9+0x0 field");
static_assert(offsetof(sub_bcc38e0_r9, buffer_end) == 0x8, "sub_0xbcc38e0 r9+0x8 field");
static_assert(offsetof(sub_bcc38e0_r9, mode) == 0x40, "sub_0xbcc38e0 r9+0x40 field");
static_assert(sizeof(sub_bcc38e0_r9) >= 0x41, "sub_0xbcc38e0 r9 sizeof lower bound");

static_assert(offsetof(sub_bcc38e0_r10, data_e8) == 0xe8, "sub_0xbcc38e0 r10+0xe8 field");
static_assert(offsetof(sub_bcc38e0_r10, f0f8) == 0xf8, "sub_0xbcc38e0 r10+0xf8 field");
static_assert(sizeof(sub_bcc38e0_r10) >= 0xf9, "sub_0xbcc38e0 r10 sizeof lower bound");

// Signature (x64 Microsoft ABI): first arg rcx (self/this pointer), second rdx, third r8, fourth r9.
// sub_bcc3fa0(rcx, &local[0x30], [rsp+0x28], [rsp+0x20]); sub_bcc4150(&local[0x30], [rsp+0x28], [rsp+0x20]).
// return type uintptr_t; return value set only on failure paths (sub_78ed0 / sub_b432e0 results), success path returns via ret with eax already 0.
extern "C" uintptr_t sub_bcc3fa0(void*, void*, void*, void*);
extern "C" uintptr_t sub_bcc4150(void*, void*, void*);
extern "C" uintptr_t sub_78ed0(void);
extern "C" uintptr_t sub_b432e0(void);

uintptr_t sub_bcc38e0(void* self, void* rdx, void* r8, void* r9);

} // namespace native::helpers

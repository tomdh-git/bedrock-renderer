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

// Signature (x64 Microsoft ABI): rcx=self, rdx=flag (full 64-bit), r8=viewId (full 64-bit),
// r9=t(TransformVariant*), stack[5]=pass(MaterialPass*), stack[6]=depth(u32).
// flag and viewId must stay full-width because they are passed through to callees where
// edx/r8d are read as 32-bit (not zero-extended from u8/u16).
extern "C" uintptr_t sub_bcc3b90(void* self, std::uintptr_t flag, std::uintptr_t viewId, const void* t, void* pass, std::uint32_t depth);

// sub_bcc3fa0 lives in namespace native::bgfx (lifted, 0xbcc3fa0).
// Signature from sub_bcc3fa0.cpp: void sub_bcc3fa0(void* rcx, uint32_t edx, uint32_t r8d_in, uint64_t r9, void* stack_arg5, uint32_t stack_arg6)
namespace native::bgfx {
extern "C" void sub_bcc3fa0(void* rcx, uint32_t edx, uint32_t r8d_in, uint64_t r9, void* stack_arg5, uint32_t stack_arg6);
}

// sub_bcc4150 (lifted, 0xbcc4150). 6-arg setup at the call site: rcx=self, rdx=flag (full 64-bit), r8=viewId(u16),
// r9=&local30, stack+0x20=pass, stack+0x28=depth. sub_bcc4150 reads dl (8-bit) from rdx, so full width is fine.
extern "C" uintptr_t sub_bcc4150(void* self, std::uintptr_t flag, std::uintptr_t viewId, void* a3, void* pass, std::uint32_t depth);

extern "C" uintptr_t sub_78ed0(void);
extern "C" uintptr_t sub_b432e0(void);

uintptr_t sub_bcc38e0(void* self, std::uintptr_t flag, std::uintptr_t viewId, const void* t, void* pass, std::uint32_t depth);

} // namespace native::helpers

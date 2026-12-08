#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace d3d12 {

// Layout of the object (the rcx/`this` argument) as touched by
// [0xe80b240, 0xe80b305) in Minecraft.Windows 1.26.62.01. Offsets are taken
// straight from the instruction operands of that range.
struct E80b240Ctx {
    void*         p0;     // +0x0  buffer pointer (a0+0x0, read/written)
    std::uint32_t count;  // +0x8  element count (a0+0x8)
    std::uint16_t a;      // +0xC  width  (a0+0xC)
    std::uint16_t b;      // +0xE  height (a0+0xE)
    std::uint8_t  flag;   // +0x10 validity/flag byte (a0+0x10)
};

static_assert(offsetof(E80b240Ctx, p0) == 0x0, "sub_e80b240: p0 @ +0x0");
static_assert(offsetof(E80b240Ctx, count) == 0x8, "sub_e80b240: count @ +0x8");
static_assert(offsetof(E80b240Ctx, a) == 0xC, "sub_e80b240: a @ +0xC");
static_assert(offsetof(E80b240Ctx, b) == 0xE, "sub_e80b240: b @ +0xE");
static_assert(offsetof(E80b240Ctx, flag) == 0x10, "sub_e80b240: flag @ +0x10");
static_assert(sizeof(E80b240Ctx) == 0x18, "sub_e80b240: context size");

// sub_e80b240(rcx=this, edx=widthParam, r8d=heightParam) returns the buffer
// pointer in rax (width in the no-change fast path, the allocation result or
// the memset destination otherwise).
extern "C" void* sub_e80b240(E80b240Ctx* a0, std::uint32_t edx, std::uint32_t r8d);

// memset forwarder at 0xEBCE430 (`movzx edx,dl; jmp 0xEEC6ED0`), a crt memset.
// Declared here (not in another unit's header) so this lift is self-contained.
extern "C" void* sub_ebce430(void* dst, std::uint32_t value, std::uint32_t count);

}} // namespace native::d3d12

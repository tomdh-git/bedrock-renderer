#pragma once

namespace native::helpers {

// sub_67cf1d0 (0x67cf1d0, size 0x1ab, 1.26.62.01): copy-constructs the object at
// dst (RCX) from src (RDX) and returns dst (RAX). The object layout, proven from
// the instruction operands, is:
//   +0x00  refcounted pointer  (control block at +0x08, refcount at its +0x08)
//   +0x10  refcounted pointer  (control block at +0x18, refcount at its +0x08)
//   +0x20  std::uint32_t
//   +0x24  0x204-byte sub-object, copy-constructed by sub_675cad0
//   +0x228 MSVC std::string: buffer/pointer (16B) at +0x228, size at +0x238,
//          capacity at +0x240
// The struct is packed so every declared field sits at its observed offset.
#pragma pack(push, 1)
struct sub_67cf1d0_obj {
    void*         f0;          // +0x00 refcounted pointer
    void*         f8;          // +0x08 control block (refcount at +0x08)
    void*         f10;         // +0x10 refcounted pointer
    void*         f18;         // +0x18 control block (refcount at +0x08)
    std::uint32_t f20;         // +0x20
    std::uint8_t  f24[0x204];  // +0x24 sub-object copied by sub_675cad0
    std::uint8_t  f228[0x10];  // +0x228 std::string buffer / heap pointer
    std::uint64_t f238;        // +0x238 std::string size
    std::uint64_t f240;        // +0x240 std::string capacity
};
#pragma pack(pop)

static_assert(offsetof(sub_67cf1d0_obj, f0) == 0x0, "sub_0x67cf1d0 f0 @0x0");
static_assert(offsetof(sub_67cf1d0_obj, f8) == 0x8, "sub_0x67cf1d0 f8 @0x8");
static_assert(offsetof(sub_67cf1d0_obj, f10) == 0x10, "sub_0x67cf1d0 f10 @0x10");
static_assert(offsetof(sub_67cf1d0_obj, f18) == 0x18, "sub_0x67cf1d0 f18 @0x18");
static_assert(offsetof(sub_67cf1d0_obj, f20) == 0x20, "sub_0x67cf1d0 f20 @0x20");
static_assert(offsetof(sub_67cf1d0_obj, f24) == 0x24, "sub_0x67cf1d0 f24 @0x24");
static_assert(offsetof(sub_67cf1d0_obj, f228) == 0x228, "sub_0x67cf1d0 f228 @0x228");
static_assert(offsetof(sub_67cf1d0_obj, f238) == 0x238, "sub_0x67cf1d0 f238 @0x238");
static_assert(offsetof(sub_67cf1d0_obj, f240) == 0x240, "sub_0x67cf1d0 f240 @0x240");
static_assert(sizeof(sub_67cf1d0_obj) >= 0x248, "sub_0x67cf1d0 sizeof lower bound");

// x64 Microsoft ABI: RCX = dst, RDX = src, returns dst in RAX.
void* sub_67cf1d0(void* dst, const void* src);

} // namespace native::helpers
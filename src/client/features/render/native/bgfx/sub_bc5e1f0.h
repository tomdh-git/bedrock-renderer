#pragma once


#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"

namespace native::bgfx {

// Layout constants for sub_bc5e1f0 (0xbc5e1f0, size 0x130, 1.26.62.01, "merge/copy vector elements with tag matching").
//
// Container at a0/a1 (vector-like): offsets 0x8=begin, 0x10=end, 0x18=capacity.
static constexpr std::size_t kContainerVecOff = 0x8; // container+0x8 = vector base pointer
static constexpr std::size_t kVecBeginOff     = 0x8; // vec+0x8 = begin pointer
static constexpr std::size_t kVecEndOff       = 0x10; // vec+0x10 = end pointer
static constexpr std::size_t kVecCapOff       = 0x18; // vec+0x18 = capacity pointer

// Element size and field offsets (element stride = 0x48).
static constexpr std::size_t kElementStride   = 0x48;
static constexpr std::size_t kElemFieldPtr    = 0x00; // void*
static constexpr std::size_t kElemFieldTag    = 0x08; // uint8_t
static constexpr std::size_t kElemFieldIndex  = 0x30; // int8_t (sign-extended)
static constexpr std::size_t kElemFieldPtr2   = 0x38; // void*
static constexpr std::size_t kElemFieldByte40 = 0x40; // uint8_t

static_assert(sizeof(void*) == 8, "sub_bc5e1f0: x64 pointers are 8 bytes");
static_assert(kElementStride == 0x48, "sub_bc5e1f0: element stride 0x48");

// Container layout (vector-like at a0/a1): +0x8=begin, +0x10=end, +0x18=capacity.
struct SubBc5e1f0Container {
    uint8_t pad0x00[0x8];
    uint8_t* begin;   // +0x8
    uint8_t* end;     // +0x10
    uint8_t* cap;     // +0x18
};

// Element layout (stride 0x48): +0x00=ptr, +0x08=tag, +0x30=index, +0x38=ptr2, +0x40=byte40.
struct SubBc5e1f0Element {
    void* ptr;        // +0x00
    uint8_t tag;      // +0x08
    uint8_t pad0x09[0x27];
    int8_t index;     // +0x30
    uint8_t pad0x31[0x6];
    void* ptr2;       // +0x38
    uint8_t byte40;   // +0x40
};
static_assert(offsetof(SubBc5e1f0Container, begin) == 0x8, "sub_bc5e1f0: container begin +0x8");
static_assert(offsetof(SubBc5e1f0Container, end) == 0x10, "sub_bc5e1f0: container end +0x10");
static_assert(offsetof(SubBc5e1f0Container, cap) == 0x18, "sub_bc5e1f0: container cap +0x18");
static_assert(offsetof(SubBc5e1f0Element, ptr) == 0x0, "sub_bc5e1f0: element ptr +0x0");
static_assert(offsetof(SubBc5e1f0Element, tag) == 0x8, "sub_bc5e1f0: element tag +0x8");
static_assert(offsetof(SubBc5e1f0Element, index) == 0x30, "sub_bc5e1f0: element index +0x30");
static_assert(offsetof(SubBc5e1f0Element, ptr2) == 0x38, "sub_bc5e1f0: element ptr2 +0x38");
static_assert(offsetof(SubBc5e1f0Element, byte40) == 0x40, "sub_bc5e1f0: element byte40 +0x40");
static_assert(sizeof(SubBc5e1f0Element) == 0x48, "sub_bc5e1f0: element sizeof 0x48");

// Callee declarations (lift-set callees are called through their native symbol).
// sub_bc5dfe0: lifted header src/client/features/render/native/bgfx/sub_bc5dfe0.h
void sub_bc5dfe0(void* a0);

// sub_bc5e700: lifted header src/client/features/render/native/bgfx/sub_bc5e700.h
void* sub_bc5e700(void* a0, void* a1, void* a2);

// sub_bc5e9f0: lifted header src/client/features/render/native/helpers/sub_bc5e9f0.h
// The caller does `movsx rcx, byte ptr` (8->64 sign-extend) then `inc rcx`, so the
// first argument is a full 64-bit sign-extended value in RCX: declare it std::int64_t
// here so the caller writes all of RCX.
std::uint8_t sub_bc5e9f0(std::int64_t index, void* a1, void* a2);

// sub_bc5e1f0 (0xbc5e1f0, size 0x130).
// x64 Microsoft ABI: RCX = a0 (dst container), RDX = a1 (src container). Returns void.
void sub_bc5e1f0(void* a0, void* a1);

} // namespace native::bgfx
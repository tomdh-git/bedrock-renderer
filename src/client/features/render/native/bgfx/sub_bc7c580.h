#pragma once
#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// Layout used by 0xbc7c580 (size 0x121e). Every offset is read or written by the
// original; the names describe the role proven by the access.
struct FrameGraphContext {
    std::uint8_t pad00[0x10];
    void* begin;                 // +0x10  vector begin (16-byte elements)
    void* end;                   // +0x18  vector end
    std::uint8_t pad20[0x38];
    void* current;               // +0x58  current node pointer
    std::uint8_t inserted;       // +0x60  set to 1 after the node is appended
};

struct FrameGraphParams {
    std::uint8_t pad00[0x2C];
    std::uint32_t f2C;           // +0x2C
    std::uint32_t f30;           // +0x30
    std::uint32_t f34;           // +0x34
    std::uint64_t f38;           // +0x38
    std::uint32_t f40;           // +0x40
};

static constexpr std::size_t kContextBegin = 0x10;
static constexpr std::size_t kContextEnd = 0x18;
static constexpr std::size_t kContextCurrent = 0x58;
static constexpr std::size_t kContextInserted = 0x60;
static constexpr std::size_t kParams2C = 0x2C;
static constexpr std::size_t kParams30 = 0x30;
static constexpr std::size_t kParams34 = 0x34;
static constexpr std::size_t kParams38 = 0x38;
static constexpr std::size_t kParams40 = 0x40;

static_assert(offsetof(FrameGraphContext, begin) == kContextBegin, "context vector begin at +0x10");
static_assert(offsetof(FrameGraphContext, end) == kContextEnd, "context vector end at +0x18");
static_assert(offsetof(FrameGraphContext, current) == kContextCurrent, "context current at +0x58");
static_assert(offsetof(FrameGraphContext, inserted) == kContextInserted, "context inserted at +0x60");
static_assert(offsetof(FrameGraphParams, f2C) == kParams2C, "params +0x2C");
static_assert(offsetof(FrameGraphParams, f30) == kParams30, "params +0x30");
static_assert(offsetof(FrameGraphParams, f34) == kParams34, "params +0x34");
static_assert(offsetof(FrameGraphParams, f38) == kParams38, "params +0x38");
static_assert(offsetof(FrameGraphParams, f40) == kParams40, "params +0x40");

// 0xbc7c580, size 0x121e, Microsoft x64 ABI. Six arguments: rcx, rdx, r8, r9,
// then [entry rsp+0x28] (a4) and [entry rsp+0x30] (a5).
extern "C" void sub_bc7c580(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5);

} // namespace native::bgfx

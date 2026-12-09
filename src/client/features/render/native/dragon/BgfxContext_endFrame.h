#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

// BgfxContext layout (field offsets [V] from disassembly of 0xc270460).
// Only fields accessed by endFrame are declared; padding is filler for unknown bytes.
#pragma pack(push, 1)
struct BgfxContext {
    std::uint8_t pad0x00[0x18];   // +0x00..0x17
    void* f18;                    // +0x18: R qword (0xc270540)
    void* f20;                    // +0x20: R qword (0xc270530)
    std::uint8_t pad0x28[0x0D];   // +0x28..0x34
    std::uint8_t f35;             // +0x35: R byte (0xc270483)
    std::uint8_t pad0x36[0x02];   // +0x36..0x37
    void* f38;                    // +0x38: R qword (0xc2704f0)
    std::uint64_t f40[2];         // +0x40: R 16 bytes xmm (0xc2704fc)
    void* f50;                    // +0x50: R qword (0xc2704f4)
    void* f58;                    // +0x58: R qword list head (0xc270538)
};
#pragma pack(pop)

static_assert(offsetof(BgfxContext, f18) == 0x18, "BgfxContext+0x18");
static_assert(offsetof(BgfxContext, f20) == 0x20, "BgfxContext+0x20");
static_assert(offsetof(BgfxContext, f35) == 0x35, "BgfxContext+0x35");
static_assert(offsetof(BgfxContext, f38) == 0x38, "BgfxContext+0x38");
static_assert(offsetof(BgfxContext, f40) == 0x40, "BgfxContext+0x40");
static_assert(offsetof(BgfxContext, f50) == 0x50, "BgfxContext+0x50");
static_assert(offsetof(BgfxContext, f58) == 0x58, "BgfxContext+0x58");
static_assert(sizeof(BgfxContext) >= 0x60, "BgfxContext sizeof lower bound");

// Forward declarations for callees (lift set, called through native symbols).
// Definitions are in their respective headers included by the .cpp.

// Function signature (x64 Microsoft ABI):
// rcx = this (BgfxContext*), rdx = DragonFrameResources&, r8 = Declarator&,
// r9 = IntraFrameAllocator&, stack[8] = vector<HashedString>&& (5th arg).
void endFrame(void* self, void* frameRes, void* declarator, void* alloc, void* hashedStrings);

} // namespace native::dragon

static_assert(sizeof(void*) == 8, "x64");
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Layout constants used by sub_e81af20 (0xe81af20, size 0x1c8, 1.26.62.01).
// Offsets are taken straight from the instruction operands of the disassembly.
// QueueManager fields (first argument, rcx).
inline constexpr std::size_t kMgrState = 0x2F8B790;      // [mgr+0x2F8B790] state pointer, passed as r8 to sub_e833210
inline constexpr std::size_t kMgrPendingEntries = 0x2F8B7A0;  // void*[] pending command-list array, [mgr+0x2F8B7A0 + idx*8]
inline constexpr std::size_t kMgrPendingCount = 0x2F8C020;  // std::uint64 pending count at [mgr+0x2F8C020]
inline constexpr std::size_t kMgrPool = 0x2F8C8B8;        // void*[] ring pool at [mgr+0x2F8C8B8 + idx*8]
inline constexpr std::size_t kMgrFreeHead = 0x2F8D138;    // std::uint64 free-ring head at [mgr+0x2F8D138]
inline constexpr std::size_t kMgrFreeTail = 0x2F8D140;    // std::uint64 free-ring tail at [mgr+0x2F8D140]
inline constexpr std::size_t kMgrRingSize = 0x110;        // ring modulus (cmp rcx,0x110 / cmovne)

// FrameContext fields (second argument, rdx).
inline constexpr std::size_t kCtxCmdList = 0x30;          // command-list pointer at [ctx+0x30]
inline constexpr std::size_t kCtxBitmap0 = 0x48;          // tracked bitmap at [ctx+0x48]
inline constexpr std::size_t kCtxBitmap1 = 0xA258;        // tracked bitmap at [ctx+0xA258]
inline constexpr std::size_t kCtxCount22488 = 0x22488;    // qword compared with 1 at [ctx+0x22488]
inline constexpr std::size_t kCtxBitmap2 = 0x224A8;       // tracked bitmap at [ctx+0x224A8]
inline constexpr std::size_t kCtxWord2C6B8 = 0x2C6B8;     // qword OR operand at [ctx+0x2C6B8]
inline constexpr std::size_t kCtxWord2C6C0 = 0x2C6C0;     // qword OR operand at [ctx+0x2C6C0]

static_assert(kMgrPendingEntries + kMgrRingSize * 8 == kMgrPendingCount, "pending array spans the ring then the count");
static_assert(kMgrPool + kMgrRingSize * 8 == kMgrFreeHead, "pool array spans the ring then free head");
static_assert(kMgrFreeHead + 8 == kMgrFreeTail, "free head immediately precedes free tail");

extern "C" void sub_e81af20(void* mgr, void* ctx);

} // namespace native

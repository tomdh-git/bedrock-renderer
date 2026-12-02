#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Queue manager (the rcx argument) fields used by 0xe81ac80.
inline constexpr std::size_t kQueueRetireFence = 0x2F8B798;
inline constexpr std::size_t kQueueInflightEntries = 0x2F8C028;
inline constexpr std::size_t kQueueInflightHead = 0x2F8C8A8;
inline constexpr std::size_t kQueueInflightCount = 0x2F8C8B0;
inline constexpr std::size_t kQueueFreeEntries = 0x2F8C8B8;
inline constexpr std::size_t kQueueFreeHead = 0x2F8D138;
inline constexpr std::size_t kQueueFreeTail = 0x2F8D140;
inline constexpr std::uint64_t kQueueRingSize = 0x110;
inline constexpr std::uint32_t kQueueRetireTimeout = 0xFFFFFFFFu;

// Frame context (the returned pointer) fields cleared/reset by 0xe81ac80.
inline constexpr std::size_t kFrameZeroLo = 0x00;
inline constexpr std::size_t kFrameZeroHi = 0x10;
inline constexpr std::size_t kFrameWord20 = 0x20;
inline constexpr std::size_t kFrameWord24 = 0x24;
inline constexpr std::size_t kFrameByte2C = 0x2C;
inline constexpr std::size_t kFrameCmdList = 0x30;
inline constexpr std::size_t kFrameCount0 = 0x40;
inline constexpr std::size_t kFrameBitmap0 = 0x48;
inline constexpr std::size_t kFrameCount1 = 0xA250;
inline constexpr std::size_t kFrameBitmap1 = 0xA258;
inline constexpr std::size_t kFrameCursor0 = 0x20468;
inline constexpr std::size_t kFrameCursor1 = 0x22488;
inline constexpr std::size_t kFrameCount2 = 0x224A0;
inline constexpr std::size_t kFrameBitmap2 = 0x224A8;
inline constexpr std::size_t kFrameWord2C6B0 = 0x2C6B0;
inline constexpr std::size_t kFrameXmm2C6B8 = 0x2C6B8;
inline constexpr std::size_t kFrameAllocator = 0x2CBC8;
inline constexpr std::size_t kCtxFenceValue = 0x2CBD0;
inline constexpr std::size_t kCtxInFlight = 0x2CBD8;
inline constexpr std::size_t kFrameBitmapBytes = 0x200;

static_assert(kQueueInflightEntries + kQueueRingSize * 8 == kQueueInflightHead);
static_assert(kQueueInflightHead + 8 == kQueueInflightCount);
static_assert(kQueueFreeEntries + kQueueRingSize * 8 == kQueueFreeHead);
static_assert(kQueueFreeHead + 8 == kQueueFreeTail);
static_assert(kFrameZeroLo + 0x10 == kFrameZeroHi);
static_assert(kFrameWord20 + 2 <= kFrameWord24);
static_assert(kFrameCount0 + 2 <= kFrameBitmap0);
static_assert(kFrameCount1 + 2 <= kFrameBitmap1);
static_assert(kFrameCursor0 + 8 <= kFrameCursor1);
static_assert(kFrameCursor1 + 8 <= kFrameCount2);
static_assert(kFrameCount2 + 2 <= kFrameBitmap2);
static_assert(kFrameWord2C6B0 + 2 <= kFrameXmm2C6B8);
static_assert(kFrameAllocator + 8 == kCtxFenceValue);
static_assert(kCtxFenceValue + 8 == kCtxInFlight);

extern "C" std::uint8_t* sub_e81ac80(void* manager);

} // namespace native

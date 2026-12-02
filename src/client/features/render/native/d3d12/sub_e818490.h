#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

inline constexpr std::size_t kRetireCache = 0x2F8B798;
inline constexpr std::size_t kRetireInflightEntries = 0x2F8C028;
inline constexpr std::size_t kRetireInflightHead = 0x2F8C8A8;
inline constexpr std::size_t kRetireInflightCount = 0x2F8C8B0;
inline constexpr std::size_t kRetireFreeEntries = 0x2F8C8B8;
inline constexpr std::size_t kRetireFreeHead = 0x2F8D138;
inline constexpr std::size_t kRetireFreeTail = 0x2F8D140;
inline constexpr std::size_t kRetireFence = 0x2F8D148;
inline constexpr std::size_t kFrameFenceValue = 0x2CBD0;
inline constexpr std::size_t kFrameInFlight = 0x2CBD8;
inline constexpr std::size_t kFrameReleaseBegin = 0x2CBE0;
inline constexpr std::size_t kFrameReleaseEnd = 0x2CBE8;
inline constexpr std::size_t kFrameReleaseCapacity = 0x2CBF0;
static_assert(kRetireInflightHead + 8 == kRetireInflightCount);
static_assert(kRetireFreeHead + 8 == kRetireFreeTail);
static_assert(kFrameFenceValue + 8 == kFrameInFlight);
static_assert(kFrameReleaseBegin + 8 == kFrameReleaseEnd);
static_assert(kFrameReleaseEnd + 8 == kFrameReleaseCapacity);

extern "C" bool sub_e818490(void* manager, std::uint64_t targetFence, std::uint32_t timeoutMs);

} // namespace native

// LIFT 0xe81ac80 size 0x18c 1.26.62.01 sub_e81ac80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"
#include "client/features/render/native/d3d12/sub_e818490.h"

#include <cstdint>
#include <emmintrin.h>

namespace native {
namespace {
using AllocatorResetFn = long(__fastcall*)(void*);
using CommandListResetFn = long(__fastcall*)(void*, void*, void*);

static Boundary<void, void*, std::uint64_t, std::uint64_t> gMemset("sub_eec6ed0");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter("sub_1a2800");

inline std::uint64_t& load64(std::uint8_t* p, std::size_t o) {
    return *reinterpret_cast<std::uint64_t*>(p + o);
}
} // namespace

// Acquire and reset the next frame context from the 0x110-slot free pool.
// 0xe81ac80..0xe81ac9c
extern "C" std::uint8_t* sub_e81ac80(void* manager) {
    auto* base = static_cast<std::uint8_t*>(manager);
    std::uint64_t tail = load64(base, kQueueFreeTail);
    if (tail == kQueueRingSize) {
        // 0xe81ac9e..0xe81acb5
        std::uint64_t fence = 0;
        if (load64(base, kQueueInflightCount) == kQueueRingSize) {
            fence = load64(base, kQueueRetireFence) + 1;
        } else {
            // 0xe81acb7..0xe81acd3
            auto* oldest = *reinterpret_cast<std::uint8_t**>(
                base + kQueueInflightEntries + load64(base, kQueueInflightHead) * 8);
            // 0xe81ae06..0xe81ae0b
            if (*reinterpret_cast<std::uint8_t*>(oldest + kCtxInFlight) == 0) {
                gInvalidParameter(0x110, 0, nullptr, nullptr);
                __assume(0);
            }
            fence = load64(oldest, kCtxFenceValue);
        }
        // 0xe81acda..0xe81ace8
        sub_e818490(base, fence, kQueueRetireTimeout);
        tail = load64(base, kQueueFreeTail);
    }

    // 0xe81acef..0xe81ad24
    const std::uint64_t head = load64(base, kQueueFreeHead);
    auto* ctx = *reinterpret_cast<std::uint8_t**>(base + kQueueFreeEntries + head * 8);
    std::uint64_t next;
    if (head == tail) {
        load64(base, kQueueFreeTail) = kQueueRingSize;
        next = kQueueRingSize;
    } else {
        const std::uint64_t advanced = head + 1;
        next = advanced == kQueueRingSize ? 0 : advanced;
    }
    load64(base, kQueueFreeHead) = next;

    // 0xe81ad2b..0xe81ad40
    *reinterpret_cast<std::uint8_t*>(ctx + kCtxInFlight) = 0;
    auto* allocator = *reinterpret_cast<std::uint8_t**>(ctx + kFrameAllocator);
    auto** allocatorVt = *reinterpret_cast<void***>(allocator);
    reinterpret_cast<AllocatorResetFn>(allocatorVt[8])(allocator);

    // 0xe81ad46..0xe81ad57
    allocator = *reinterpret_cast<std::uint8_t**>(ctx + kFrameAllocator);
    const __m128i zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ctx + kFrameZeroLo), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ctx + kFrameZeroHi), zero);
    *reinterpret_cast<std::uint16_t*>(ctx + kFrameWord20) = 0xFFFF;

    // 0xe81ad5d..0xe81ad6e
    gMemset(ctx + kFrameBitmap0, 0, kFrameBitmapBytes);
    *reinterpret_cast<std::uint16_t*>(ctx + kFrameCount0) = 0;

    // 0xe81ad74..0xe81ad88
    gMemset(ctx + kFrameBitmap1, 0, kFrameBitmapBytes);
    *reinterpret_cast<std::uint16_t*>(ctx + kFrameCount1) = 0;

    // 0xe81ad91..0xe81adbb
    *reinterpret_cast<std::uint64_t*>(ctx + kFrameCursor0) = 0;
    *reinterpret_cast<std::uint64_t*>(ctx + kFrameCursor1) = 0;
    gMemset(ctx + kFrameBitmap2, 0, kFrameBitmapBytes);
    *reinterpret_cast<std::uint16_t*>(ctx + kFrameCount2) = 0;

    // 0xe81adc4..0xe81addc
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ctx + kFrameXmm2C6B8), zero);
    *reinterpret_cast<std::uint16_t*>(ctx + kFrameWord2C6B0) = 0;
    *reinterpret_cast<std::uint64_t*>(ctx + kFrameWord24) = 0;
    *reinterpret_cast<std::uint8_t*>(ctx + kFrameByte2C) = 0;

    // 0xe81ade0..0xe81adf1
    auto* cmdList = *reinterpret_cast<std::uint8_t**>(ctx + kFrameCmdList);
    auto** cmdListVt = *reinterpret_cast<void***>(cmdList);
    reinterpret_cast<CommandListResetFn>(cmdListVt[10])(cmdList, allocator, nullptr);

    // 0xe81adf7..0xe81ae05
    return ctx;
}

static_assert(sizeof(void*) == 8, "x64 ABI");
LIFT_FN(sub_e81ac80, "sub_e81ac80", 0xe81ac80, sub_e81ac80, nullptr);

} // namespace native

#if 0
0xe81ace3  call 0xE818490                                ; -> sub_e818490
0xe81ad40  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe81ad69  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe81ad83  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe81adb6  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe81adf1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe81ae06  call 0x1A2800                                 ; -> sub_1a2800
#endif

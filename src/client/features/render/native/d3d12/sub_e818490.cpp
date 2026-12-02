// LIFT 0xe818490 size 0x4e6 1.26.62.01 sub_e818490
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e818490.h"
#include "client/features/render/native/d3d12/sub_e81b3b0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>

namespace native {
namespace {
using AllocFn = void* (__fastcall*)(void*, std::uint64_t);
using FenceSetEventFn = long (__fastcall*)(void*, std::uint64_t, void*);
using WaitFn = std::uint32_t (__fastcall*)(void*, std::uint32_t, std::uint32_t);
using ReleaseFn = std::uint32_t (__fastcall*)(void*);
static Boundary<void*, std::uint64_t> gAllocFallback("sub_9bc830");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter2("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter3("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter4("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter5("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter6("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter7("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter8("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter9("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter10("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter11("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter12("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter13("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter14("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter15("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter16("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter17("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter18("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter19("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter20("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter21("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter22("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter23("sub_1a2800");
static Boundary<void, std::uint64_t, std::uint64_t, void*, void*> gInvalidParameter24("sub_1a2800");
}

// 0xe818490..0xe818976
extern "C" bool sub_e818490(void* manager, std::uint64_t target, std::uint32_t timeout) {
    auto* m = static_cast<std::uint8_t*>(manager);
    auto load64 = [](void* p, std::size_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(p) + o); };
    auto& cache = load64(manager, kRetireCache);
    if (cache >= target) return true;
    auto* fence = reinterpret_cast<std::uint8_t*>(load64(manager, kRetireFence));
    if (sub_e81b3b0(fence)) {
        if (load64(fence, 0x30) < target) {
            auto* object = reinterpret_cast<std::uint8_t*>(load64(fence, 0x18));
            auto** vt = *reinterpret_cast<void***>(object);
            reinterpret_cast<FenceSetEventFn>(vt[9])(object, target, reinterpret_cast<void*>(load64(fence, 0x20)));
            auto* event = reinterpret_cast<void*>(load64(fence, 0x20));
            auto** mgrvt = *reinterpret_cast<void***>(event);
            (void)mgrvt;
            auto wait = reinterpret_cast<WaitFn>(native::gameData<void*>(0xF9A7B68));
            if (wait(event, timeout, 0) != 0 && !sub_e81b3b0(fence)) {
                if (load64(fence, 0x30) == UINT64_MAX) gInvalidParameter(0, 0, nullptr, nullptr);
                return false;
            }
        }
    } else if (load64(fence, 0x30) != UINT64_MAX) {
        return false;
    }

    // 0xe818543..0xe818595
    void** pendingBegin = nullptr;
    void** pendingEnd = nullptr;
    void** pendingCapacity = nullptr;
    std::uint64_t count = 0;
    std::uint64_t pendingSize = 0;
    auto& head = load64(manager, kRetireInflightHead);
    auto& inflightCount = load64(manager, kRetireInflightCount);
    auto* frameRing = reinterpret_cast<std::uint8_t*>(manager) + kRetireInflightEntries;
    // 0xe818595..0xe818632
    while (inflightCount != 0x110) {
        auto* frame = *reinterpret_cast<std::uint8_t**>(frameRing + head * 8);
        if (!*reinterpret_cast<std::uint8_t*>(frame + kFrameInFlight)) break;
        if (*reinterpret_cast<std::uint64_t*>(frame + kFrameFenceValue) > target) break;
        if (pendingSize == count) {
            const auto next = count + 1;
            const auto cap = count + (count >> 1);
            const auto newCount = (cap < next) ? next : cap;
            auto* newBuffer = static_cast<void**>(gAllocFallback(newCount * 8));
            if (pendingBegin && pendingEnd != pendingBegin)
                sub_eec6de0(newBuffer, pendingBegin, pendingSize * 8);
            if (pendingBegin) sub_e935700(pendingBegin);
            pendingBegin = newBuffer;
            pendingEnd = pendingBegin + pendingSize;
            pendingCapacity = pendingBegin + newCount;
            count = newCount;
        }
        auto* begin = *reinterpret_cast<void***>(frame + kFrameReleaseBegin);
        auto* end = *reinterpret_cast<void***>(frame + kFrameReleaseEnd);
        for (; begin != end; ++begin) {
            if (pendingEnd == pendingCapacity) {
                const auto used = static_cast<std::uint64_t>(pendingEnd - pendingBegin);
                const auto cap = used + (used >> 1);
                const auto newCount = cap < used + 1 ? used + 1 : cap;
                auto* fresh = static_cast<void**>(gAllocFallback(newCount * 8));
                if (pendingBegin) sub_eec6de0(fresh, pendingBegin, used * 8);
                if (pendingBegin) sub_e935700(pendingBegin);
                pendingBegin = fresh; pendingEnd = fresh + used; pendingCapacity = fresh + newCount;
            }
            *pendingEnd++ = *begin;
        }
        pendingSize = static_cast<std::uint64_t>(pendingEnd - pendingBegin);
        *reinterpret_cast<void***>(frame + kFrameReleaseBegin) = end;
        *reinterpret_cast<void***>(frame + kFrameReleaseEnd) = end;
        *reinterpret_cast<void***>(frame + kFrameReleaseCapacity) = end;
        *reinterpret_cast<std::uint8_t*>(frame + kFrameInFlight) = 0;
        head = head == 0x110 ? 0 : head + 1;
        --inflightCount;
    }

    // 0xe818632..0xe818841
    if (pendingBegin) {
        for (auto** p = pendingBegin; p != pendingEnd; ++p) {
            if (*p) {
                auto** vt = *reinterpret_cast<void***>(*p);
                reinterpret_cast<ReleaseFn>(vt[2])(*p);
            }
        }
    }
    // 0xe818841..0xe818935
    cache = target;
    const bool result = load64(fence, 0x30) != UINT64_MAX;
    if (pendingBegin) sub_e935700(pendingBegin);
    return result;
}

static_assert(sizeof(void*) == 8, "x64 ABI");
LIFT_FN(sub_e818490, "sub_e818490", 0xe818490, sub_e818490, nullptr);

} // namespace native

#if 0
0xe8184dc  call 0xE81B3B0                                ; -> sub_e81b3b0
0xe818508  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe818518  call qword ptr [0xF9A7B68]                    ; [data_f9a7b68]
0xe818525  call 0xE81B3B0                                ; -> sub_e81b3b0
0xe818719  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe81874e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe818760  call 0x9BC830                                 ; -> sub_9bc830
0xe818776  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe8187ab  call 0xE935700                                ; -> sub_e935700
0xe8187f7  call 0x9BC830                                 ; -> sub_9bc830
0xe818838  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe81892e  call 0xE935700                                ; -> sub_e935700
0xe818949  call 0x75740                                  ; -> sub_75740
0xe818962  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xe818969  call 0x75740                                  ; -> sub_75740
0xe81896f  call 0x1A2800                                 ; -> sub_1a2800
#endif

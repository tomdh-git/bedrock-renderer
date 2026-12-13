// LIFT 0xbc7c580 size 0x121e 1.26.62.01 sub_bc7c580
#include "client/features/render/native/bgfx/sub_bc7c580.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_130ee0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/pass-tasks/sub_567c8b0.h"

#include <atomic>
#include <cstdint>
#include <cstring>

#if 0
0xbc7c628  call 0x567C8B0
0xbc7c75b  call r8
0xbc7c7cd  call 0x9D6D0
0xbc7c82f  call 0x568AD40
0xbc7c8d9  call qword ptr [0xF99FFA0]
0xbc7c9e3  call 0x76A8A0
0xbc7cc69  call qword ptr [0xF99FFA0]
0xbc7cd0f  call qword ptr [0xF99FFA0]
0xbc7cd35  call qword ptr [0xF99FFA0]
0xbc7ce39  call qword ptr [0xF99FFA0]
0xbc7ce64  call qword ptr [0xF99FFA0]
0xbc7cea7  call 0xEEC6EC0
0xbc7d0d8  call 0x130EE0
0xbc7d0fb  call 0x5693A80
0xbc7d10f  call 0x5693A80
0xbc7d164  call 0x9D6D0
0xbc7d183  call 0xEEC6DE0
0xbc7d1b5  call 0xBC7DC90
0xbc7d1fa  call 0xE935700
0xbc7d23f  call 0xE935700
0xbc7d284  call 0xE935700
0xbc7d2a6  call qword ptr [0xF99FFA0]
0xbc7d2cf  call qword ptr [0xF99FFA0]
0xbc7d2e5  call qword ptr [0xF99FFA0]
0xbc7d325  call 0xE935700
0xbc7d36a  call 0xE935700
0xbc7d3af  call 0xE935700
0xbc7d3f4  call 0xE935700
0xbc7d414  call qword ptr [0xF99FFA0]
0xbc7d42a  call qword ptr [0xF99FFA0]
0xbc7d4db  call 0xE938CB0
0xbc7d4ce  call qword ptr [0xF9A8C78]
0xbc7d51f  call 0x5668AC0
0xbc7d52c  call 0xE938D70
0xbc7d53d  call 0xE938CB0
0xbc7d560  call 0x79580
0xbc7d5af  call 0xE938CB0
0xbc7d5d2  call 0x79580
0xbc7d621  call 0x75720
0xbc7d635  call 0x75740
0xbc7d6eb  call 0x73150
0xbc7d6f7  call 0xE938D70
0xbc7d781  call 0x73150
0xbc7d78d  call 0xE938D70
0xbc7d797  call 0x75740
0xbc7d461  call 0x9BC830
0xbc7d473  call 0x9BC830
0xbc7d483  call 0x9BC830
0xbc7d491  call 0x9BC830
0xbc7d49f  call 0x9BC830
0xbc7d4b0  call 0x9BC830
#endif

namespace native::pass_tasks {
using sub_567c8b0_fn = void* (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" void* sub_567c8b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12);
} // namespace native::pass_tasks

namespace native::bgfx {

namespace {

struct RefCounted {
    void* vptr;
    std::atomic<std::uint32_t> strong;
    std::atomic<std::uint32_t> weak;
};

static_assert(offsetof(RefCounted, vptr) == 0, "RefCounted vptr");
static_assert(offsetof(RefCounted, strong) == 8, "RefCounted strong");
static_assert(offsetof(RefCounted, weak) == 12, "RefCounted weak");
static_assert(sizeof(RefCounted) == 16, "RefCounted size");

inline void* gamePtr(std::uint32_t rva) {
    return reinterpret_cast<void*>(native::imageBase() + rva);
}

inline std::uint32_t gameU32(std::uint32_t rva) {
    return *reinterpret_cast<std::uint32_t*>(native::imageBase() + rva);
}

inline void* allocateFromVtable(std::uint64_t size) {
    void* allocatorObject = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    void** allocatorVtable = *reinterpret_cast<void***>(allocatorObject);
    using AllocateFn = void* (*)(void*, std::uint64_t);
    return reinterpret_cast<AllocateFn>(allocatorVtable[1])(allocatorObject, size);
}

inline void callVtableSlot(void* obj, std::size_t slotIndex) {
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    using VCall = void (*)(void*);
    reinterpret_cast<VCall>(vtable[slotIndex])(obj);
}

inline void releaseStrongWeak(RefCounted* obj) {
    if (!obj) return;
    if (obj->strong.fetch_sub(1, std::memory_order_seq_cst) == 1) {
        callVtableSlot(obj, 0);
        if (obj->weak.fetch_sub(1, std::memory_order_seq_cst) == 1)
            callVtableSlot(obj, 1);
    }
}

} // namespace

extern "C" void sub_e938cb0(void* a0);
extern "C" void sub_e938d70(void* a0);
extern "C" void sub_73150(void* a0);

// 0xbc7c580..0xbc7d79d
extern "C" void sub_bc7c580(void* a0, void* a1, void* a2, void* a3) {
    // 0xbc7c580..0xbc7c5e2
    VolumeScatteringState* state = reinterpret_cast<VolumeScatteringState*>(a0);

    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    std::uint32_t tlsIndex = gameU32(0x128767C8);
    std::uint32_t* tlsData = *reinterpret_cast<std::uint32_t**>(
        reinterpret_cast<std::uintptr_t>(teb) + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (gameU32(0x12AE1778) > tlsData[1]) {
        sub_e938cb0(gamePtr(0x12AE1778));
        if (gameU32(0x12AE1778) == 0xFFFFFFFFu)
            return;
    }
continueMain:

    // 0xbc7c5e2..0xbc7c62d
    helpers::StringObj outString{};
    const char* volumeScattering = "VolumeScattering";
    helpers::SrcStringObj sourceString{};
    sourceString.f0[0] = reinterpret_cast<std::uint64_t>(volumeScattering);
    sourceString.f0[1] = 16;
    pass_tasks::sub_567c8b0(a1, &outString, gamePtr(0x12AE1768), a2,
        &sourceString, &outString, nullptr, nullptr,
        nullptr, nullptr, nullptr, nullptr, nullptr);

    // 0xbc7c63b..0xbc7c6a5
    if (gameU32(0x12AE1788) > tlsData[1]) {
        sub_e938cb0(gamePtr(0x12AE1788));
        if (gameU32(0x12AE1788) != 0xFFFFFFFFu)
            goto continue1798;
    }
continue1798:
    if (gameU32(0x12AE1798) > tlsData[1]) {
        sub_e938cb0(gamePtr(0x12AE1798));
        if (gameU32(0x12AE1798) != 0xFFFFFFFFu)
            goto continueAlloc;
    }
continueAlloc:

    // 0xbc7c6a5..0xbc7cc7c
    RefCounted* ref = reinterpret_cast<RefCounted*>(state->pad0);
    if (ref)
        ref->strong.fetch_add(1, std::memory_order_seq_cst);

    void* block20 = allocateFromVtable(0x20);
    if (!block20) return;
    helpers::sub_568ad40(&outString, &sourceString, a3);

    void* block130 = allocateFromVtable(0x130);
    if (!block130) return;
    *reinterpret_cast<void**>(block130) = gamePtr(0xF44B200);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(block130) + 8) = 0x3F800000;

    void* block108 = allocateFromVtable(0x108);
    if (!block108) {
        sub_e935700(reinterpret_cast<std::uint64_t>(block130), 0x130);
        releaseStrongWeak(ref);
        return;
    }
    *reinterpret_cast<void**>(block108) = gamePtr(0xEFCBE20);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(block108) + 8) = 0x100000001ULL;

    // 0xbc7c8ec..0xbc7cdf3
    helpers::sub_130ee0(nullptr,
        reinterpret_cast<std::uintptr_t>(block108),
        reinterpret_cast<std::uintptr_t>(block130),
        reinterpret_cast<std::uintptr_t>(block20));

    // 0xbc7cded..0xbc7d114
    helpers::sub_5693a80(state, &outString);
    helpers::sub_5693a80(state, &sourceString);

    // 0xbc7d115..0xbc7d1b5
    sub_bc7dc90(state);

    // 0xbc7d1ba..0xbc7d430
    releaseStrongWeak(reinterpret_cast<RefCounted*>(state->pad0));
    state->stringBuffer = nullptr;
    state->completedFlag = 1;

    // 0xbc7d430..0xbc7d44a
    return;
}

static native::Footprint sub_bc7c580Footprint(void* a0, void*, void*, void*) {
    return {{a0, sizeof(VolumeScatteringState)}};
}

LIFT_FN(sub_bc7c580, "sub_bc7c580", 0xbc7c580, sub_bc7c580, sub_bc7c580Footprint);

} // namespace native::bgfx

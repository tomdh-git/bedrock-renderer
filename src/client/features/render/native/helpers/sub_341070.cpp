// LIFT 0x341070 size 0x12d 1.26.62.01 sub_341070
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_341070.h"


namespace native::helpers {

LIFT_FN(sub_341070, "sub_341070", 0x341070, sub_341070, nullptr);

#if 0
0x3410a9  call qword ptr [0xF9A70E8]
0x3410d5  call qword ptr [0xF9A70B8]
0x34116a  call qword ptr [0xF9A7440]
#endif

static constexpr std::uintptr_t kData_EFFC3C0 = 0xEFFC3C0ULL;
static constexpr std::uintptr_t kData_EFCA660 = 0xEFCA660ULL;
static constexpr std::uintptr_t kData_EFFC3D0 = 0xEFFC3D0ULL;
static constexpr std::uintptr_t kData_EFFC448 = 0xEFFC448ULL;
static constexpr std::uintptr_t kData_EFCA670 = 0xEFCA670ULL;

static constexpr std::uintptr_t kSlot_0xF9A70E8 = 0xF9A70E8ULL;
static constexpr std::uintptr_t kSlot_0xF9A70B8 = 0xF9A70B8ULL;
static constexpr std::uintptr_t kSlot_0xF9A7440 = 0xF9A7440ULL;

static std::intptr_t off_of(const std::uint8_t* s) {
    void* f78 = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(s) + 0x78);
    return static_cast<std::intptr_t>(
        *reinterpret_cast<const std::int32_t*>(
            reinterpret_cast<const std::uint8_t*>(f78) + 4));
}

static void* indexed_addr(std::uint8_t* s, std::intptr_t off) {
    return reinterpret_cast<void*>(s + static_cast<std::size_t>(off) + 0x78);
}

static_assert(offsetof(sub_341070_rdx, f78) == 0x78, "sub_341070 layout: rdx f78 at +0x78");
static_assert(offsetof(sub_341070_rdx, f80) == 0x80, "sub_341070 layout: rdx f80 at +0x80");

uintptr_t sub_341070(void* self, void* a2, void* a3, std::uint32_t a4) {
    std::uint8_t* const s = reinterpret_cast<std::uint8_t*>(self);

    if (a4 != 0) {
        *reinterpret_cast<void**>(s + 0x78) = reinterpret_cast<void*>(native::imageBase() + kData_EFFC3C0);
        {
            using fn_t = void (*)(void*, void*, void*, std::uint32_t);
            auto fn = reinterpret_cast<fn_t>(native::gameData<void*>(kSlot_0xF9A70E8));
            fn(reinterpret_cast<void*>(s + 0x90), a2, a3, a4);
        }
        *reinterpret_cast<void**>(s + 0x90) = reinterpret_cast<void*>(native::imageBase() + kData_EFCA660);
        *reinterpret_cast<std::uint64_t*>(s + 0xD8) = 0;
        *reinterpret_cast<std::uint64_t*>(s + 0xE0) = 0;
        s[0xE8] = 0;
    }

    {
        using fn_t = void (*)(void*, void*, void*, std::uint32_t);
        auto fn = reinterpret_cast<fn_t>(native::gameData<void*>(kSlot_0xF9A70B8));
        fn(self, a2, a3, a4);
    }
    *reinterpret_cast<void**>(s + 0x68) = a2;
    *reinterpret_cast<void**>(s + 0x70) = a3;
    *reinterpret_cast<void**>(*reinterpret_cast<void**>(s + 0x18)) = a2;
    *reinterpret_cast<void**>(*reinterpret_cast<void**>(s + 0x38)) = a2;
    *reinterpret_cast<std::uint32_t*>(*reinterpret_cast<void**>(s + 0x50)) =
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a3));
    *reinterpret_cast<void**>(s + 0x00) = reinterpret_cast<void*>(native::imageBase() + kData_EFFC3D0);

    const std::intptr_t off = off_of(s);
    *reinterpret_cast<void**>(indexed_addr(s, off)) = reinterpret_cast<void*>(native::imageBase() + kData_EFFC448);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(indexed_addr(s, off)) - 4) =
        static_cast<std::uint32_t>(static_cast<std::int32_t>(off - 0x18));
    *reinterpret_cast<void**>(indexed_addr(s, off)) = reinterpret_cast<void*>(native::imageBase() + kData_EFCA670);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(indexed_addr(s, off)) - 4) =
        static_cast<std::uint32_t>(static_cast<std::int32_t>(off - 0x18));
    *reinterpret_cast<std::uint64_t*>(s + 0x80) = 0;
    {
        using fn_t = void (*)(void*, void*, std::uintptr_t, std::uint32_t);
        auto fn = reinterpret_cast<fn_t>(native::gameData<void*>(kSlot_0xF9A7440));
        fn(indexed_addr(s, off), self, 0, a4);
    }
    *reinterpret_cast<void**>(s + 0x00) = reinterpret_cast<void*>(native::imageBase() + kData_EFFC3D0);
    *reinterpret_cast<void**>(indexed_addr(s, off)) = reinterpret_cast<void*>(native::imageBase() + kData_EFFC448);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(indexed_addr(s, off)) - 4) =
        static_cast<std::uint32_t>(static_cast<std::int32_t>(off - 0x18));

    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers

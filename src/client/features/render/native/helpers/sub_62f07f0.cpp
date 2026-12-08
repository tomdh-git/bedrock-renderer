// LIFT 0x62f07f0 size 0x10b 1.26.62.01 sub_62f07f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_62f07f0.h"

#include <cstddef>
#include <cstdint>

namespace native::helpers {

LIFT_FN(sub_62f07f0, "sub_62f07f0", 0x62f07f0, sub_62f07f0, nullptr);

#if 0
0x62f0832  call 0xE935700
0x62f087a  call 0xE935700
0x62f08c2  call 0xE935700
0x62f08f4  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_62f07f0_rcx, f50) == 0x50, "sub_62f07f0 rcx+0x50 field");
static_assert(offsetof(sub_62f07f0_rcx, f60) == 0x60, "sub_62f07f0 rcx+0x60 field");
static_assert(offsetof(sub_62f07f0_rcx, f38) == 0x38, "sub_62f07f0 rcx+0x38 field");
static_assert(offsetof(sub_62f07f0_rcx, f48) == 0x48, "sub_62f07f0 rcx+0x48 field");
static_assert(offsetof(sub_62f07f0_rcx, f18) == 0x18, "sub_62f07f0 rcx+0x18 field");
static_assert(offsetof(sub_62f07f0_rcx, f10) == 0x10, "sub_62f07f0 rcx+0x10 field");
static_assert(offsetof(sub_62f07f0_rcx, f0) == 0x0, "sub_62f07f0 rcx+0x0 field");
static_assert(offsetof(sub_62f07f0_rdi, f0) == 0x0, "sub_62f07f0 rdi+0x0 field");
static_assert(offsetof(sub_62f07f0_rdi, f10) == 0x10, "sub_62f07f0 rdi+0x10 field");
static_assert(offsetof(sub_62f07f0_rsp, f20) == 0x20, "sub_62f07f0 rsp+0x20 field");

std::uintptr_t sub_62f07f0(void* self) {
    std::uint64_t ret = 0;
    auto* a0 = reinterpret_cast<sub_62f07f0_rcx*>(self);

    // 0x62f07f0..0x62f0802
    if (a0->f50 == nullptr) goto L_0x62f0845;

    // 0x62f0802..0x62f0812
    {
        std::uint64_t rdx = a0->f60 - reinterpret_cast<std::uintptr_t>(a0->f50);
        if (rdx < 0x1000ULL) {
            // 0x62f082e..0x62f0845
            sub_62f07f0_rdi* rdi_obj = reinterpret_cast<sub_62f07f0_rdi*>(reinterpret_cast<std::uint8_t*>(self) + 0x50);
            sub_e935700(rdi_obj, rdx, 0, 0);
            rdi_obj->f0[0] = 0;
            rdi_obj->f0[1] = 0;
            rdi_obj->f10 = 0;
            goto L_0x62f0845;
        }
    }

    // 0x62f0812..0x62f0827
    {
        void* ptr = a0->f50;
        std::uintptr_t rcx_minus_8 = reinterpret_cast<std::uintptr_t>(ptr) - 8;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx_minus_8);
        std::uint64_t rcx = rcx_minus_8 - rax;
        if (rcx >= 0x20ULL) goto L_0x62f08e1;
        std::uint64_t rdx = (a0->f60 - reinterpret_cast<std::uintptr_t>(ptr)) + 0x27;
        // 0x62f082e..0x62f0845
        sub_62f07f0_rdi* rdi_obj = reinterpret_cast<sub_62f07f0_rdi*>(reinterpret_cast<std::uint8_t*>(self) + 0x50);
        sub_e935700(reinterpret_cast<void*>(rax), rdx, 0, 0);
        rdi_obj->f0[0] = 0;
        rdi_obj->f0[1] = 0;
        rdi_obj->f10 = 0;
        goto L_0x62f0845;
    }

L_0x62f0845:
    // 0x62f0845..0x62f084e
    if (a0->f38 == nullptr) goto L_0x62f088d;

    // 0x62f084e..0x62f085e
    {
        std::uint64_t rdx = a0->f48 - reinterpret_cast<std::uintptr_t>(a0->f38);
        if (rdx < 0x1000ULL) {
            // 0x62f0876..0x62f088d
            sub_62f07f0_rdi* rdi_obj = reinterpret_cast<sub_62f07f0_rdi*>(reinterpret_cast<std::uint8_t*>(self) + 0x38);
            sub_e935700(rdi_obj, rdx, 0, 0);
            rdi_obj->f0[0] = 0;
            rdi_obj->f0[1] = 0;
            rdi_obj->f10 = 0;
            goto L_0x62f088d;
        }
    }

    // 0x62f085e..0x62f086f
    {
        void* ptr = a0->f38;
        std::uintptr_t rcx_minus_8 = reinterpret_cast<std::uintptr_t>(ptr) - 8;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx_minus_8);
        std::uint64_t rcx = rcx_minus_8 - rax;
        if (rcx >= 0x20ULL) goto L_0x62f08e1;
        std::uint64_t rdx = (a0->f48 - reinterpret_cast<std::uintptr_t>(ptr)) + 0x27;
        // 0x62f0876..0x62f088d
        sub_62f07f0_rdi* rdi_obj = reinterpret_cast<sub_62f07f0_rdi*>(reinterpret_cast<std::uint8_t*>(self) + 0x38);
        sub_e935700(reinterpret_cast<void*>(rax), rdx, 0, 0);
        rdi_obj->f0[0] = 0;
        rdi_obj->f0[1] = 0;
        rdi_obj->f10 = 0;
        goto L_0x62f088d;
    }

L_0x62f088d:
    // 0x62f088d..0x62f0897
    if (a0->f18 < 0x10ULL) goto L_0x62f08c7;

    // 0x62f0897..0x62f08a7
    {
        void* data = a0->f0;
        std::uint64_t rdx = a0->f18 + 1;
        if (rdx < 0x1000ULL) {
            // 0x62f08c2..0x62f08c7
            sub_e935700(data, rdx, 0, 0);
            goto L_0x62f08c7;
        }
    }

    // 0x62f08a7..0x62f08b8
    {
        void* data = a0->f0;
        std::uintptr_t rcx_minus_8 = reinterpret_cast<std::uintptr_t>(data) - 8;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx_minus_8);
        std::uint64_t rcx = rcx_minus_8 - rax;
        if (rcx >= 0x20ULL) goto L_0x62f08e1;
        std::uint64_t rdx = a0->f18 + 0x28;
        // 0x62f08b8..0x62f08c2
        sub_e935700(reinterpret_cast<void*>(rax), rdx, 0, 0);
    }

L_0x62f08c7:
    // 0x62f08c7..0x62f08e1
    ret = a0->f18;
    a0->f10 = 0;
    a0->f18 = 0xF;
    *reinterpret_cast<std::uint8_t*>(self) = 0;
    return ret;

L_0x62f08e1:
    // 0x62f08e1..0x62f08fb
    {
        sub_62f07f0_rsp rsp_slot_local{};
        sub_62f07f0_rsp* rsp_slot = &rsp_slot_local;
        rsp_slot->f20 = 0;
        using indirect_fn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        indirect_fn fn = native::gameData<indirect_fn>(0xF9A8C78);
        fn(0, 0, 0, 0);
    }
    __debugbreak();
    return 0;
}

} // namespace native::helpers
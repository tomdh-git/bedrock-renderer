// LIFT 0xbcd3ea0 size 0xac 1.26.62.01 sub_bcd3ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd3ea0.h"
#include "client/features/render/native/helpers/sub_bcd3f50.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_bcd3ea0, "sub_bcd3ea0", 0xbcd3ea0, sub_bcd3ea0, nullptr);

#if 0
0xbcd3ec0  call 0xE935700
0xbcd3ee1  call 0xE935700
0xbcd3ef5  call 0xBCD3F50
0xbcd3f45  call qword ptr [0xF9A8C78]
#endif

void sub_bcd3ea0(void* a0, sub_bcd3ea0_rdx* a1) {
    // 0xbcd3ea0..0xbcd3eb9
    auto rax = a1->f8;
    *reinterpret_cast<std::uint64_t*>(rax) = 0;
    auto rsi = reinterpret_cast<sub_bcd3ea0_rsi*>(a1->f0);
    while (rsi != nullptr) {
        // 0xbcd3eee..0xbcd3f04
        auto rdi = reinterpret_cast<sub_bcd3ea0_rdi*>(rsi->f0);
        sub_bcd3f50(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x30));
        auto rax2 = rsi->f28;
        if (rax2 >= 0x10) {
            // 0xbcd3f04..0xbcd3f15
            auto rcx = rsi->f10;
            auto rdxv = rax2 + 1;
            if (rdxv >= 0x1000) {
                // 0xbcd3f15..0xbcd3f26
                auto r8 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uintptr_t>(rcx) - 8);
                rcx = rcx - 8;
                if ((std::uintptr_t)(rcx - r8) >= 0x20) {
                    // 0xbcd3f32..0xbcd3f4c
                    using Fn = void(*)(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint64_t);
                    native::gameData<Fn>(0xF9A8C78)(0,0,0,0,0);
                    __debugbreak();
                }
                // 0xbcd3f26..0xbcd3f32
                rdxv = rax2 + 0x28;
                rcx = r8;
            }
            // 0xbcd3ec0..0xbcd3ec5
            sub_e935700(reinterpret_cast<void*>(rcx));
        }
        // 0xbcd3ec5..0xbcd3eee
        rsi->f20 = 0;
        rsi->f28 = 0xF;
        rsi->f10 = 0;
        sub_e935700(rsi);
        rsi = reinterpret_cast<sub_bcd3ea0_rsi*>(rdi);
    }
    // 0xbcd3eb9..0xbcd3ec0
    return;
}

} // namespace native::helpers
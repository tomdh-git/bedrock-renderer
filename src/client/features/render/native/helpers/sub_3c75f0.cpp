// LIFT 0x3c75f0 size 0xb2 1.26.62.01 sub_3c75f0
#include "sub_3c75f0.h"

extern "C" void* __fastcall sub_9bc830(void*);
extern "C" void* __fastcall sub_eec6ed0(void*, std::uintptr_t, void*);

namespace native {

sub_3c75f0Out* sub_3c75f0(sub_3c75f0Out* out, void* param) {
    // 0x3c760b..0x3c7621
    auto* objectA = native::gameData<void*>(0x1233E1B0);
    auto* vtableA = *reinterpret_cast<void***>(objectA);
    auto callA = reinterpret_cast<sub_3c75f0Callback>(vtableA[2]);
    const auto rdx1 = (reinterpret_cast<std::uintptr_t>(param) & ~std::uintptr_t{0xff}) | 7;
    const auto flag = static_cast<std::uint8_t>(callA(objectA, rdx1));

    // 0x3c7624..0x3c763c
    auto* objectB = native::gameData<void*>(0x1233E1A8);
    auto* vtableB = *reinterpret_cast<void***>(objectB);
    auto callB = reinterpret_cast<sub_3c75f0Callback>(vtableB[1]);
    auto* resource = reinterpret_cast<void*>(callB(objectB, reinterpret_cast<std::uintptr_t>(param)));

    // 0x3c763f..0x3c7647 -> 0x3c7649 or 0x3c7697
    // 0x3c7649..0x3c7651 -> 0x3c7660
    if (param && resource) {
        // 0x3c7653..0x3c765b
        sub_eec6ed0(resource, 0, param);
    } else if (param && !resource) {
        // 0x3c7697..0x3c76a0 -> 0x3c7660
        sub_9bc830(param);
    }

    // 0x3c7660..0x3c7678
    objectA = native::gameData<void*>(0x1233E1B0);
    vtableA = *reinterpret_cast<void***>(objectA);
    callA = reinterpret_cast<sub_3c75f0Callback>(vtableA[2]);
    callA(objectA, flag);

    // 0x3c7679..0x3c7687
    out->destroy = reinterpret_cast<void*>(native::imageBase() + 0x3C7B10);
    out->resource = resource;
    out->source = param;

    // 0x3c768b..0x3c7696
    return out;
}

#if 0
0x3c761b  call qword ptr [0xF99FFA0]
0x3c7635  call qword ptr [0xF99FFA0]
0x3c765b  call 0xEEC6ED0
0x3c7672  call qword ptr [0xF99FFA0]
0x3c769a  call 0x9BC830
#endif

LIFT_FN(sub_3c75f0, "sub_3c75f0", 0x3c75f0, sub_3c75f0, nullptr);

} // namespace native


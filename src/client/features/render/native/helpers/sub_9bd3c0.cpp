// LIFT 0x9bd3c0 size 0x82 1.26.62.01 sub_9bd3c0
#include "sub_9bd3c0.h"
#include <intrin.h>
static_assert(sizeof(void*) == 8, "x64 ABI");
struct Sub9bd3c0Arg { std::uint32_t value; };
static_assert(offsetof(Sub9bd3c0Arg, value) == 0, "argument field layout");
namespace native {
std::uintptr_t sub_9bd3c0(void* a0) {
    auto state = native::gameData<std::uint32_t>(0x128D8040);
    auto tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
    auto tls = __readgsqword(0x58);
    auto tlsSlot = *reinterpret_cast<std::uintptr_t*>(tls + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (state > *reinterpret_cast<std::uint32_t*>(tlsSlot + 4)) {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x128D8040));
        if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x128D8040)) == -1) {
            sub_9bde00();
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x9BDF00));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x128D8040));
        }
    }
    return sub_9bd230(reinterpret_cast<void*>(native::imageBase() + 0x128D7FC0), static_cast<Sub9bd3c0Arg*>(a0)->value);
}
LIFT_FN(sub_9bd3c0, "sub_9bd3c0", 0x9BD3C0, sub_9bd3c0, nullptr);
}

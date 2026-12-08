// LIFT 0x9bd3c0 size 0x82 1.26.62.01 sub_9bd3c0
#include "sub_9bd3c0.h"
#include <intrin.h>
static_assert(sizeof(void*) == 8, "x64 ABI");
struct Sub9bd3c0Arg { std::uint32_t value; };
static_assert(offsetof(Sub9bd3c0Arg, value) == 0, "argument field layout");
namespace native {
std::uintptr_t sub_9bd3c0(void* a0) {
    // 0x9bd3c0..0x9bd3f5 prologue + guard check
    std::uint32_t g_128d8040 = native::gameData<std::uint32_t>(0x128D8040);
    std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
    void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
    std::uintptr_t tlsSlot = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(tls) + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (static_cast<std::int32_t>(g_128d8040) > static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(tlsSlot + 4))) {
        // 0x9bd40d..0x9bd440 error path
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x128D8040));
        if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x128D8040)) != -1) {
            goto normal_path;
        }
        sub_9bde00();
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x9BDF00));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x128D8040));
    normal_path:
        // 0x9bd3f7..0x9bd40c normal path
        return sub_9bd230(reinterpret_cast<void*>(native::imageBase() + 0x128D7FC0), static_cast<Sub9bd3c0Arg*>(a0)->value);
    }
    // 0x9bd3f7..0x9bd40c normal path
    return sub_9bd230(reinterpret_cast<void*>(native::imageBase() + 0x128D7FC0), static_cast<Sub9bd3c0Arg*>(a0)->value);
}
LIFT_FN(sub_9bd3c0, "sub_9bd3c0", 0x9BD3C0, sub_9bd3c0, nullptr);
static_assert(offsetof(Sub9bd3c0Arg, value) == 0, "argument field layout");
}

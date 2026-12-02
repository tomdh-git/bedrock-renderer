// LIFT 0xc28f220 size 0xc2 1.26.62.01 sub_c28f220
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f220.h"
#include "client/features/render/native/helpers/sub_4e052d0.h"
#include "client/features/render/native/helpers/sub_5a4c4f0.h"
#include "client/features/render/native/helpers/sub_bc40b80.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native::helpers {
uintptr_t sub_4e05450(void*, void*, void*);
struct ResultState { std::uint64_t output, context, flags; };
static_assert(offsetof(ResultState, output) == 0);
static_assert(offsetof(ResultState, context) == 8);
static_assert(offsetof(ResultState, flags) == 16);
uintptr_t sub_c28f220(void* a1, void* a2, void* a3) {
    ResultState result{};
    native::Boundary<void, ResultState*, void*>("sub_5a4c340")(&result, a3);
    std::uint64_t rcx = result.context;
    if (result.flags != 0) {
        if (result.flags == UINT64_MAX || rcx == 0) {
            native::Boundary<void>("sub_78ed0")();
            __assume(false);
        }
    } else {
        rcx = 0;
    }
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(native::imageBase() + 0xf479b58), result.flags);
    alignas(16) std::uint8_t slot_storage[0x60]{};
    alignas(16) std::uint8_t transaction_storage[0xb8]{};
    sub_5a4c4f0(reinterpret_cast<Slot*>(slot_storage), reinterpret_cast<Slot*>(&result.output));
    sub_bc40b80(transaction_storage, a3, slot_storage);
    sub_4e05450(a2, a1, transaction_storage);
    sub_4e052d0(transaction_storage);
    if (result.context != 0) {
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(result.output)(reinterpret_cast<void*>(result.context));
    }
    return reinterpret_cast<std::uintptr_t>(a1);
}
LIFT_FN(sub_c28f220, "sub_c28f220", 0xc28f220, sub_c28f220, nullptr);
}


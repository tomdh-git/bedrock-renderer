// LIFT 0x15a6880 size 0x139 1.26.62.01 insert<ChunkGeometry> thin clone (Item tag 3), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_15a6880.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_15a6880, "sub_15a6880", 0x15a6880, sub_15a6880, nullptr);

#if 0
0x15a68e8  call 0x39A7D40
0x15a6909  call qword ptr [0xF99FFA0]
0x15a6928  call 0x77A2500
0x15a6941  call 0xE938CB0
0x15a6996  call 0x2FE330
0x15a69a3  call 0xE935740
0x15a69af  call 0xE938D70
#endif

uintptr_t sub_15a6880(void* self, void* arg2) {
    FrameBuilderState state{};
    std::uint8_t* stateBase = reinterpret_cast<std::uint8_t*>(&state);
    StackFrame& stack = *reinterpret_cast<StackFrame*>(stateBase - 0x80);

    // 0x15a6880..0x15a68c2
    state.guardValue = -1;
    void* rdi = arg2;
    void* rsi = self;

    std::uint32_t data_128ebb68 = native::gameData<std::uint32_t>(0x128EBB68);
    std::uint32_t data_128767c8 = native::gameData<std::uint32_t>(0x128767C8);

    void* tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tlsSlot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tlsBase) + data_128767c8 * 8);
    std::uint32_t tlsValue = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsSlot) + 4);

    if (static_cast<std::int32_t>(data_128ebb68) > static_cast<std::int32_t>(tlsValue)) {
        goto L_0x15a693a;
    }

    // 0x15a68c2..0x15a6916
L_0x15a68c2:;
    {
        state.data_128eba30 = reinterpret_cast<void*>(native::imageBase() + 0x128EBA30);
        state.flag = 0;
        state.zero38 = 0;
        stateBase[-0x18] = 0;

        void* r8_arg = stateBase - 0x50;
        void* rdx_arg = stateBase + 0x30;
        void* rcx_arg = reinterpret_cast<void*>(native::imageBase() + 0x128EBA30);
        state.flag = sub_39a7d40(rcx_arg, rdx_arg, r8_arg);

        state.callbackResult = reinterpret_cast<std::uintptr_t>(rdi);
        stateBase[0x18] = 3;

        ChunkGeometryContext* ctx = reinterpret_cast<ChunkGeometryContext*>(rsi);
        ChunkGeometryVTable* vtable = reinterpret_cast<ChunkGeometryVTable*>(ctx->vtable);
        void* insertMethod = reinterpret_cast<void*>(vtable->insertMethod);

        using InsertFn = void(*)(void* rcx, void* rdx);
        reinterpret_cast<InsertFn>(insertMethod)(rsi, stateBase + 0x10);
    }

    if (state.flag != 1) {
        goto L_0x15a692e;
    }

    // 0x15a6916..0x15a692e
L_0x15a6916:;
    {
        void* r8_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(state.data_128eba30) + 0x60);
        void* rcx_val = reinterpret_cast<void*>(native::imageBase() + 0x1244FD00);
        void* rdx_val = stateBase + 0x30;
        sub_77a2500(rcx_val, rdx_val, r8_val);
    }

    // 0x15a692e..0x15a693a
L_0x15a692e:;
    return 0;

    // 0x15a693a..0x15a6953
L_0x15a693a:;
    {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x128EBB68));
        if (native::gameData<std::uint32_t>(0x128EBB68) != 0xFFFFFFFF) {
            goto L_0x15a68c2;
        }
    }

    // 0x15a6953..0x15a69b9
L_0x15a6953:;
    {
        state.debugLabel = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);
        state.debugLabelLen = 0x15;

        __m128i xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF0BCBF8);
        *reinterpret_cast<__m128i*>(stateBase - 0x10) = xmm0;

        stack.vtableSlotLow = static_cast<std::uint8_t>(native::imageBase() + 0xF0EC598);
        stack.zero20 = 0;

        std::uintptr_t stack_rsp28_val = native::imageBase() + 0xF0EC598;
        sub_2fe330(
            reinterpret_cast<void*>(native::imageBase() + 0x128EBA30),
            stateBase - 0x10,
            1,
            &state,
            0,
            stack_rsp28_val
        );

        void* sub_15a6be0_addr = reinterpret_cast<void*>(native::imageBase() + 0x15A6BE0);
        sub_e935740(sub_15a6be0_addr);
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x128EBB68));
    }

    goto L_0x15a68c2;
}

} // namespace native::helpers
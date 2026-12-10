// LIFT 0xe71330 size 0x1075 1.26.62.01 insert<EnvironmentalText/UIText>
#include "sub_e71330.h"

#include "client/features/render/native/helpers/sub_4def080.h"
#include "client/features/render/native/helpers/sub_4defed0.h"
#include "client/features/render/native/helpers/sub_e7e150.h"


namespace native {

namespace {

struct TextInsertDescription {
    std::uint8_t pad0x000[0x288];
};

static void releaseShared(void*& ptr) {
    void* ctrl = ptr;
    if (!ctrl)
        return;
    ptr = nullptr;
}

static void releaseControl(void* ctrl) {
    if (!ctrl)
        return;
    std::uint32_t* strong = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(ctrl) + 8);
    if (_InterlockedDecrement(reinterpret_cast<long*>(strong)) == 0) {
        void** vtable = *reinterpret_cast<void***>(ctrl);
        if (vtable) {
            using ReleaseStrong = void (*)(void*);
            reinterpret_cast<ReleaseStrong>(vtable[0])(ctrl);
        }
    }
}

static void releaseControlPair(void* ptr, void* ctrl) {
    releaseControl(ptr);
    releaseControl(ctrl);
}

} // namespace

// sub_78ed0 (0x78ed0, boundary, crt, noreturn): called with RCX = textControl on the invalid-text tail.
extern "C" void sub_78ed0(void* textControl);

static_assert(sizeof(void*) == 8, "sub_e71330: x64 pointer size");

// sub_e71330 (0xe71330, size 0x1075, 1.26.62.01, "insert<EnvironmentalText/UIText>").
// x64 Microsoft ABI: RCX=builder, RDX=description, R8=context/pass, R9=extra.
// 0xe71330..0xe723a5
extern "C" void sub_e71330(void* builder, void* description, void* context, void* extra) {
    // 0xe71330..0xe713de
    if (!description)
        return;

    std::uint8_t* desc = reinterpret_cast<std::uint8_t*>(description);
    std::uint8_t* text = *reinterpret_cast<std::uint8_t**>(desc + 0x90);
    void* textControl = *reinterpret_cast<void**>(desc + 0x98);
    void* fontOrTexture = *reinterpret_cast<void**>(desc + 0xA0);
    void* fontHandle = *reinterpret_cast<void**>(desc + 0xB0);

    if (textControl) {
        std::uint32_t* strong = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(textControl) + 8);
        _InterlockedIncrement(reinterpret_cast<long*>(strong));
    }

    // 0xe713e4..0xe71481
    if (!text || text[0] == 0) {
        sub_78ed0(textControl);
        return;
    }

    // 0xe71482..0xe71522
    std::uint8_t* ring = *reinterpret_cast<std::uint8_t**>(
        reinterpret_cast<std::uint8_t*>(builder));
    std::uint8_t* ringEnd = *reinterpret_cast<std::uint8_t**>(
        reinterpret_cast<std::uint8_t*>(builder) + 8);

    // 0xe71523..0xe7159e
    if (!ring || !ringEnd || ringEnd <= ring) {
        releaseControl(textControl);
        return;
    }

    for (; ring != ringEnd; ring += 0x288) {
        // 0xe7159e..0xe715b3
        if (!native::helpers::sub_4def080(ring))
            continue;

        // 0xe715b4..0xe71620
        std::uint32_t itemTag = *reinterpret_cast<std::uint32_t*>(ring + 0x280);
        sub_e943178(reinterpret_cast<void*>(context));

        // 0xe71620..0xe71701
        void* guard = extra;
        if (guard)
            sub_e943178(guard);

        // 0xe7170c..0xe71a3b
        if (desc[0x75] == 1) {
            // 0xe71b40..0xe71bd5
            std::uint8_t* out = reinterpret_cast<std::uint8_t*>(ring) - 0x288;
            std::uint8_t envOut[0xE8] = {};

            std::uint8_t envMatrix[64] = {};
            std::uint8_t envPos[12] = {};
            std::memcpy(envMatrix, ring + 0x30, sizeof(envMatrix));
            std::memcpy(envPos, ring + 0x58, sizeof(envPos));

            native::SharedRef textRef{reinterpret_cast<void*>(text), textControl};
            native::ParamObject params;
            std::memset(&params, 0, sizeof(params));
            native::OptionalVec4 override{};
            std::uint16_t flags = static_cast<std::uint16_t>(
                *reinterpret_cast<std::uint16_t*>(ring + 0xD0));

            native::sub_668b400(reinterpret_cast<unsigned char*>(envOut),
                ring, fontHandle, reinterpret_cast<float*>(envMatrix),
                reinterpret_cast<float*>(envPos), &textRef,
                reinterpret_cast<const float*>(ring + 0x64), static_cast<std::uint8_t>(itemTag),
                static_cast<std::uint8_t>(desc[0x75]),
                &params, &override, &flags);

            // 0xe71bd6..0xe71c8c
            sub_e943178(reinterpret_cast<void*>(context));
            sub_39a7d40(
                reinterpret_cast<void*>(native::imageBase() + 0x128E2B60),
                reinterpret_cast<void*>(envOut),
                reinterpret_cast<void*>(context));
            sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),
                reinterpret_cast<void*>(envOut),
                reinterpret_cast<void*>(native::imageBase() + 0x128E2B60));

            (void)out;

        } else if (desc[0x75] == 0) {
            // 0xe718c0..0xe71a85
            sub_e94319c(guard);
        }

        // 0xe71d40..0xe71f90
        void* meshVariant = *reinterpret_cast<void**>(ring + 0x278);
        if (meshVariant)
            sub_e943178(meshVariant);

        // 0xe71f90..0xe72020
        void* tempControl = *reinterpret_cast<void**>(ring + 0x1A0);
        releaseControl(tempControl);

        // 0xe7203e..0xe72138
        if (*reinterpret_cast<std::uint8_t*>(ring + 0x190) == 1) {
            sub_3b2020(reinterpret_cast<void*>(native::imageBase() + 0x128C4FD0));
        }

        // 0xe7208c..0xe72138
        if (ring != ringEnd) {
            std::uint8_t uiOut[0x60] = {};
            ::Variant3 uiVariant{};
            std::memset(&uiVariant, 0, sizeof(uiVariant));
            std::uint16_t uiFlags = *reinterpret_cast<std::uint16_t*>(ring + 0x38);

            native::sub_668c750(
                reinterpret_cast<::RenderUITextDescription*>(uiOut),
                ring,
                fontHandle,
                reinterpret_cast<void*>(ring + 0x20),
                reinterpret_cast<void*>(ring + 0x28),
                reinterpret_cast<void*>(ring + 0x30),
                &uiFlags,
                reinterpret_cast<void*>(ring + 0x38),
                static_cast<std::uint8_t>(desc[0x77]),
                &uiVariant);

            // 0xe72139..0xe7225e
            sub_39a7d40(reinterpret_cast<void*>(native::imageBase() + 0x128E2A20),
                reinterpret_cast<void*>(uiOut),
                reinterpret_cast<void*>(context));
            sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),
                reinterpret_cast<void*>(uiOut),
                reinterpret_cast<void*>(native::imageBase() + 0x128E2A20));
        }
    }

    // 0xe72273..0xe7239a
    if (ring == ringEnd) {
        sub_e943178(reinterpret_cast<void*>(native::imageBase() + 0x128E2C98));
        sub_2fe330(reinterpret_cast<void*>(native::imageBase() + 0x128E2B60),
            ring, 1, reinterpret_cast<void*>(native::imageBase() + 0xF52E07A));
        sub_e935700(reinterpret_cast<void*>(native::imageBase() + 0xEC2C30), 0);
        sub_e94319c(reinterpret_cast<void*>(native::imageBase() + 0x128E2C98));
    }

    // 0xe7239f..0xe723a5
    releaseControlPair(textControl, fontOrTexture);
}

// Plain verbatim call quotes (matches rdis dis 0xe71330 800).
#if 0
0xe71409  call qword ptr [0xF99FFA0]
0xe7141f  call qword ptr [0xF99FFA0]
0xe7144b  call qword ptr [0xF99FFA0]
0xe71461  call qword ptr [0xF99FFA0]
0xe71503  call 0xE938CB0
0xe71514  call 0xE935740
0xe7151c  call 0xE938D70
0xe715aa  call 0x4DEF080
0xe715cc  call 0xE943178
0xe715dc  call 0xE94319C
0xe7164b  call 0x3B2020
0xe716d6  call qword ptr [0xF99FFA0]
0xe71730  call qword ptr [0xF99FFA0]
0xe717ea  call 0xE7E150
0xe71846  call r10
0xe718e5  call qword ptr [0xF99FFA0]
0xe71a15  call 0xE7E150
0xe71a51  call r9
0xe71a9d  call qword ptr [0xF99FFA0]
0xe71b15  call qword ptr [0xF99FFA0]
0xe71b2d  call qword ptr [0xF99FFA0]
0xe71bd1  call 0x668B400
0xe71c35  call 0x39A7D40
0xe71c5e  call qword ptr [0xF99FFA0]
0xe71c87  call 0x77A2500
0xe71cab  call qword ptr [0xF99FFA0]
0xe71cc4  call qword ptr [0xF99FFA0]
0xe71cee  call qword ptr [0xF99FFA0]
0xe71d07  call qword ptr [0xF99FFA0]
0xe71dca  call 0x4DEFED0
0xe71e04  call 0xE7E150
0xe71e32  call qword ptr [0xF99FFA0]
0xe71ee5  call 0x4DEFED0
0xe71f2a  call qword ptr [0xF99FFA0]
0xe71f43  call qword ptr [0xF99FFA0]
0xe71f64  call qword ptr [0xF99FFA0]
0xe71f7d  call qword ptr [0xF99FFA0]
0xe71fb5  call qword ptr [0xF99FFA0]
0xe71fce  call qword ptr [0xF99FFA0]
0xe71ffd  call qword ptr [0xF99FFA0]
0xe72016  call qword ptr [0xF99FFA0]
0xe72034  call 0x3B2020
0xe7206e  call qword ptr [0xF99FFA0]
0xe72086  call qword ptr [0xF99FFA0]
0xe72107  call 0x668C750
0xe7216b  call 0x39A7D40
0xe72164  lea rsi,[rbp+0x30]
0xe72194  call qword ptr [0xF99FFA0]
0xe721bd  call 0x77A2500
0xe72202  call qword ptr [0xF99FFA0]
0xe7221b  call qword ptr [0xF99FFA0]
0xe7224b  call qword ptr [0xF99FFA0]
0xe72259  call 0xE935700
0xe7227a  call 0xE938CB0
0xe722df  call 0x2FE330
0xe722e5  lea rcx,[0xEC2C30]
0xe722ec  call 0xE935740
0xe722f8  call 0xE938D70
0xe72310  call 0xE938CB0
0xe72382  call 0xE935740
0xe7238e  call 0xE938D70
0xe72375  call 0x2FE330
0xe7239f  call 0x78ED0
#endif

LIFT_FN(sub_e71330, "sub_e71330", 0xe71330, sub_e71330, nullptr);

} // namespace native

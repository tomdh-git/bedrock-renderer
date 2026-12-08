// LIFT 0x6685920 size 0x518 1.26.62.01 sub_6685920
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6685920.h"
#include "client/features/render/native/bgfx/sub_bc56190.h"
#include <cstring>
#include <cstdlib>


namespace native::helpers {

LIFT_FN(sub_6685920, "sub_6685920", 0x6685920, sub_6685920, nullptr);

// Verbatim call instructions from the disassembly of [0x6685920, 0x6685e38) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6685a39  call 0xBC56610
0x6685d77  call 0x675AEC0
0x6685dc4  call 0xE935700
0x6685e0e  call 0xE935700
0x6685e31  call qword ptr [0xF9A8C78]
#endif

// Calls to the neighbouring game functions use the register/stack layout of the
// disassembly; the testing DLL forwards each C symbol to the game function.
extern "C" void sub_bc56610(native::FrameOutput* out, const void* a1, const void* a1p8,
    const void* a1p10, const void* a1p1c, const void* a1p28, const void* a1p34,
    float f44, float f48, const void* m16, std::uint8_t flag, const void* flagPtr,
    const void* q9);
extern "C" void sub_675aec0(void* vec, void* pos, const void* value);

void sub_6685920(sub_6685920_rcx* self, sub_6685920_rdx* output, const sub_6685920_r8* params) {
    // Stack frame layout matching rbp-relative offsets
#pragma pack(push, 1)
    struct Frame {
        std::uint8_t pad0x00[0xc];
        std::uint8_t cmpResult;      // +0x0c
        std::uint8_t pad0x0d[0x7];
        std::uint8_t flag14;         // +0x14
        std::uint8_t pad0x15[0x3];
        std::uint64_t ptr18;         // +0x18
        std::uint8_t pad0x20[0x8];
        std::uint64_t ptr28;         // +0x28
        std::uint8_t flag30;         // +0x30
        std::uint8_t pad0x31[0x7];
        std::uint64_t outData[2];    // +0x38 - matches FrameOutput start
        std::uint64_t ptr48;         // +0x48
        float f50;                   // +0x50
        float f54;                   // +0x54
        float f58;                   // +0x58
        float f5c;                   // +0x5c
        float f60;                   // +0x60
        float f64;                   // +0x64
        float f68;                   // +0x68
        float f6c;                   // +0x6c
        float f70;                   // +0x70
        float f74;                   // +0x74
        float f78;                   // +0x78
        float f7c;                   // +0x7c
        float f80;                   // +0x80
        float f84;                   // +0x84
        float f88;                   // +0x88
        float f8c;                   // +0x8c
        float f90;                   // +0x90
        float f94;                   // +0x94
        float f98;                   // +0x98
        float f9c;                   // +0x9c
        float fa0;                   // +0xa0
        float fa4;                   // +0xa4
        float fa8;                   // +0xa8
        float fac;                   // +0xac
        float fb0;                   // +0xb0
        float fb4;                   // +0xb4
        float fb8;                   // +0xb8
        float fbc;                   // +0xbc
        float fc0;                   // +0xc0
        float fc4;                   // +0xc4
        float fc8;                   // +0xc8
        float fcc;                   // +0xcc
        float fd0;                   // +0xd0
        float fd4;                   // +0xd4
        float fd8;                   // +0xd8
        float fdc;                   // +0xdc
        float fe0;                   // +0xe0
        float fe4;                   // +0xe4
        float fe8;                   // +0xe8
        float fec;                   // +0xec
        float ff0;                   // +0xf0
        float ff4;                   // +0xf4
        float ff8;                   // +0xf8
        float ffc;                   // +0xfc
        float f100;                  // +0x100
        float f104;                  // +0x104
        float f108;                  // +0x108
        std::uint64_t f10c[2];       // +0x10c
        std::uint32_t f11c;          // +0x11c
        void* cleanupPtrs[2];        // +0x120
        std::uint64_t cleanupSize;   // +0x130
        std::uint8_t cleanupFlag;    // +0x138
        std::uint8_t pad0x139[0x7];
        std::uint64_t ptr140;        // +0x140
        std::uint32_t val148;        // +0x148
        std::uint8_t pad0x14c[0x4];
        std::uint16_t storedIndex;   // +0x150
        std::uint8_t pad0x152[0x2];
        std::uint32_t packedColor;   // +0x154
        float storedScaleW;          // +0x158
        std::uint8_t storedFlags;    // +0x15c
        std::uint8_t pad0x15d[0x3];
        std::uint64_t initVal160;    // +0x160
    } frame = {};
#pragma pack(pop)

    // 0x6685920..0x6685a53: basic block 0
    frame.initVal160 = 0xFFFFFFFFFFFFFFFE;
    frame.flag14 = 0;
    frame.flag30 = 0;

    std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF818);
    const std::uint32_t adjusted = eax - 9u;
    const std::uint8_t flag = (adjusted < 0xFFFFFFFEu) ? 1 : 0;
    frame.storedIndex = params->index;
    frame.storedScaleW = params->scaleW;
    frame.storedFlags = params->flags;

    const float scaleFactor = native::gameData<float>(0xEF40D58);

    const std::int32_t r = static_cast<std::int32_t>(params->scaleX * scaleFactor);
    const std::int32_t g = static_cast<std::int32_t>(params->scaleY * scaleFactor);
    const std::int32_t b = static_cast<std::int32_t>(params->scaleZ * scaleFactor);
    const std::int32_t a = static_cast<std::int32_t>(params->componentW * scaleFactor);

    frame.packedColor = (static_cast<std::uint32_t>(r) << 24) |
                        (static_cast<std::uint32_t>(g) << 16) |
                        (static_cast<std::uint32_t>(b) << 8) |
                        static_cast<std::uint32_t>(a);

    float tmp_xmm2[2] = { output->f34[0], output->f34[1] };  // 16 bytes from a1+0x34
    const auto a1 = reinterpret_cast<const char*>(output);

    sub_bc56610(
        reinterpret_cast<native::FrameOutput*>(&frame.outData),
        a1,                                  // rdx = a1
        a1 + 0x08,                           // r8
        a1 + 0x10,                           // r9
        a1 + 0x1C,                           // stack 0x20
        a1 + 0x28,                           // stack 0x28
        tmp_xmm2,                            // stack 0x30
        output->f44,                         // stack 0x38
        output->f48,                         // stack 0x40
        &frame.storedIndex,                  // stack 0x48
        flag,                                // stack 0x50
        &frame.ptr18,                        // stack 0x58
        &frame.cmpResult);                   // stack 0x60

    const std::uint64_t writePtr = self->writePtr;
    const std::uint64_t capPtr = self->endPtr;

    if (writePtr == capPtr) {
        // 0x6685d69..0x6685d7d: basic block 4 - vector insert at self+0x8a0
        void* vector = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x8A0);
        sub_675aec0(vector, reinterpret_cast<void*>(writePtr), &frame.outData);
    } else {
        // 0x6685a53..0x6685d42: basic blocks 1 and 2 - construct in place
        auto* dst = reinterpret_cast<sub_6685920_rdx*>(writePtr);

        dst->f10 = frame.ptr48;
        std::memcpy(reinterpret_cast<char*>(dst), &frame.outData[0], 0x10);
        std::memcpy(reinterpret_cast<char*>(dst) + 0x18,
                    reinterpret_cast<const char*>(&frame) + 0x50, 47 * sizeof(float));
        dst->fd4[0] = frame.f10c[0];
        dst->fd4[1] = frame.f10c[1];
        dst->fe4 = frame.f11c;
        dst->f100 = 0;

        if (frame.cleanupFlag == 1) {
            const std::uint64_t tailSize = frame.cleanupSize;
            frame.cleanupSize = 0;
            const std::uint64_t p0 = reinterpret_cast<std::uint64_t>(frame.cleanupPtrs[0]);
            const std::uint64_t p1 = reinterpret_cast<std::uint64_t>(frame.cleanupPtrs[1]);
            frame.cleanupPtrs[0] = nullptr;
            frame.cleanupPtrs[1] = nullptr;
            dst->fe8[0] = p0;
            dst->fe8[1] = p1;
            dst->ff8 = tailSize;
            dst->f100 = 1;
        }

        // 0x6685d42..0x6685d69: basic block 3
        dst->f110 = frame.val148;
        dst->f108 = frame.ptr140;
        self->writePtr += 0x118;
    }

    // 0x6685d7d..0x6685dd7: basic blocks 5..10 - destroy the temporary output tail
    if (frame.cleanupFlag == 1 && frame.cleanupPtrs[0] != nullptr) {
        const std::uintptr_t ptr = reinterpret_cast<std::uintptr_t>(frame.cleanupPtrs[0]);
        std::uint64_t size = frame.cleanupSize - ptr;
        std::uintptr_t block = ptr;
        if (size >= 0x1000) {
            // 0x6685da5..0x6685dbd: basic blocks 8 and 9
            const std::uint64_t header = *reinterpret_cast<const std::uint64_t*>(ptr - 8);
            if ((ptr - 8) - header >= 0x20) {
                goto L_0x6685e1e;
            }
            size += 0x27;
            block = static_cast<std::uintptr_t>(header);
        }
        // 0x6685dbd..0x6685dd7: basic block 10
        sub_e935700(block, size);
        frame.cleanupPtrs[0] = nullptr;
        frame.cleanupPtrs[1] = nullptr;
        frame.cleanupSize = 0;
    }

    // 0x6685dd7..0x6685e1e: basic blocks 11..16 - destroy the second temporary
    if (frame.flag30 == 1 && frame.ptr18 != 0) {
        const std::uintptr_t ptr = static_cast<std::uintptr_t>(frame.ptr18);
        std::uint64_t size = frame.ptr28 - ptr;
        std::uintptr_t block = ptr;
        if (size >= 0x1000) {
            // 0x6685df6..0x6685e0e: basic blocks 14 and 15
            const std::uint64_t header = *reinterpret_cast<const std::uint64_t*>(ptr - 8);
            if ((ptr - 8) - header >= 0x20) {
                goto L_0x6685e1e;
            }
            size += 0x27;
            block = static_cast<std::uintptr_t>(header);
        }
        // 0x6685e0e..0x6685e14: basic block 16
        sub_e935700(block, size);
    }

    // 0x6685e14..0x6685e1e: basic block 17 (return)
    return;

    // 0x6685e1e..0x6685e38: basic block 18 - invalid block; the game terminates
    L_0x6685e1e:
    {
        using ErrorFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                 std::uint64_t, std::uint64_t);
        const auto fn = native::gameData<ErrorFn>(0xF9A8C78);
        fn(0, 0, 0, 0, 0);
        std::abort();
    }
}

} // namespace native::helpers
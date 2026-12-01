// LIFT 0x6685920 size 0x518 1.26.62.01 sub_6685920
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6685920.h"
#include "client/features/render/native/bgfx/sub_bc56190.h"
#include "client/features/render/native/helpers/sub_675aec0.h"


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

// Forward declarations for external functions not in the lift set, matching call-site ABI
extern "C" void sub_bc56610(native::FrameOutput* out, float* b, float* a, const float* m16,
    float val1, float val2, const void* qptr1, std::uint8_t flag, const void* qptr2,
    const native::Q9* q9);

extern "C" void sub_675aec0(void* self, void* outData);  // rcx, r8 per call site

extern "C" void sub_e935700(void* ptr, std::uint64_t size);  // rcx, rdx per call site

extern "C" void sub_5667f60(void* ctx);                       // Error handler 1
extern "C" void sub_da8370(void* ctx);                        // Error handler 2

void sub_6685920(sub_6685920_rcx* self, sub_6685920_rdx* output, const sub_6685920_r8* params) {
    // Stack frame layout matching rbp-relative offsets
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

    // 0x6685920..0x6685a53: basic block 0
    frame.initVal160 = 0xFFFFFFFFFFFFFFFE;
    frame.flag14 = 0;
    frame.flag30 = 0;

    std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF818);
    std::uint16_t index = params->index;
    frame.storedIndex = index;
    frame.storedScaleW = params->scaleW;
    frame.storedFlags = params->flags;

    float scaleFactor = native::gameData<float>(0xEF40D58);

    // Pack color/components from params
    std::int32_t r = static_cast<std::int32_t>(params->scaleX * scaleFactor);
    std::int32_t g = static_cast<std::int32_t>(params->scaleY * scaleFactor);
    std::int32_t b = static_cast<std::int32_t>(params->scaleZ * scaleFactor);
    std::int32_t a = static_cast<std::int32_t>(params->componentW * scaleFactor);

    std::uint32_t packed = 0;
    packed |= (static_cast<std::uint32_t>(r) & 0xFF) << 24;
    packed |= (static_cast<std::uint32_t>(g) & 0xFF) << 16;
    packed |= (static_cast<std::uint32_t>(b) & 0xFF) << 8;
    packed |= (static_cast<std::uint32_t>(a) & 0xFF);
    frame.packedColor = packed;

    // Read from output (rdx) for sub_bc56610 arguments
    float xmm0_val = output->f48;  // [rdx+0x48]
    float xmm1_val = output->f44;  // [rdx+0x44]
    float tmp_xmm2[2] = { output->f34[0], output->f34[1] };  // [rdx+0x34]

    frame.ptr48 = output->f10;  // [rdx+0x10]

    std::uint8_t cmpResult = (eax < 0xFFFFFFFE) ? 1 : 0;
    frame.cmpResult = cmpResult;

    // Call sub_bc56610 with arguments per call site
    // rcx = &frame.outData (cast to FrameOutput*)
    // rdx = output (float* b)
    // r8 = &output->f8 (float* a) - but output struct has no f8, use &output->f10?
    // r9 = &output->f10 (const float* m16)
    // Stack: &output->f1c, &output->f28, &tmp_xmm2, output->f44, output->f48, &frame.storedIndex, cmpResult, &frame.ptr18, &frame.cmpResult
    // Header signature: FrameOutput*, float* b, float* a, const float* m16, float val1, float val2, const void* qptr1, uint8_t flag, const void* qptr2, const Q9* q9
    sub_bc56610(
        reinterpret_cast<native::FrameOutput*>(&frame.outData),
        reinterpret_cast<float*>(output),           // b
        reinterpret_cast<float*>(&output->f10),     // a (output->f10 is uint64_t, but treated as float*)
        reinterpret_cast<const float*>(&output->f10), // m16
        output->f1c,                                // val1
        output->f28,                                // val2
        tmp_xmm2,                                   // qptr1
        static_cast<std::uint8_t>(output->f44),     // flag
        reinterpret_cast<const void*>(&output->f48), // qptr2
        reinterpret_cast<const native::Q9*>(&frame.storedIndex) // q9
    );

    std::uint64_t writePtr = self->writePtr;
    std::uint8_t endPtr = self->endPtr;

    if (writePtr == static_cast<std::uint64_t>(endPtr)) {
        goto L_0x6685d69;
    }

    // 0x6685a53..0x6685d0a: basic block 1
    output->f10 = frame.ptr48;

    // Copy 16 bytes from frame.outData to output->f0 (16 bytes = 2 uint64)
    *reinterpret_cast<std::uint64_t*>(&output->f0[0]) = frame.outData[0];
    *reinterpret_cast<std::uint64_t*>(&output->f0[1]) = frame.outData[1];

    // Copy 47 floats from frame.f50 to frame.f108 to output->f18 through output->fd0
    output->f18 = frame.f50;
    output->f1c = frame.f54;
    output->f20 = frame.f58;
    output->f24 = frame.f5c;
    output->f28 = frame.f60;
    output->f2c = frame.f64;
    output->f30 = frame.f68;
    output->f34[0] = frame.f6c;
    output->f34[1] = frame.f70;
    output->f3c = frame.f74;
    output->f40 = frame.f78;
    output->f44 = frame.f7c;
    output->f48 = frame.f80;
    output->f4c = frame.f84;
    output->f50 = frame.f88;
    output->f54 = frame.f8c;
    output->f58 = frame.f90;
    output->f5c = frame.f94;
    output->f60 = frame.f98;
    output->f64 = frame.f9c;
    output->f68 = frame.fa0;
    output->f6c = frame.fa4;
    output->f70 = frame.fa8;
    output->f74 = frame.fac;
    output->f78 = frame.fb0;
    output->f7c = frame.fb4;
    output->f80 = frame.fb8;
    output->f84 = frame.fbc;
    output->f88 = frame.fc0;
    output->f8c = frame.fc4;
    output->f90 = frame.fc8;
    output->f94 = frame.fcc;
    output->f98 = frame.fd0;
    output->f9c = frame.fd4;
    output->fa0 = frame.fd8;
    output->fa4 = frame.fdc;
    output->fa8 = frame.fe0;
    output->fac = frame.fe4;
    output->fb0 = frame.fe8;
    output->fb4 = frame.fec;
    output->fb8 = frame.ff0;
    output->fbc = frame.ff4;
    output->fc0 = frame.ff8;
    output->fc4 = frame.ffc;
    output->fc8 = frame.f100;
    output->fcc = frame.f104;
    output->fd0 = frame.f108;

    // Copy 16 bytes from frame.f10c to output->fd4
    *reinterpret_cast<std::uint64_t*>(&output->fd4[0]) = frame.f10c[0];
    *reinterpret_cast<std::uint64_t*>(&output->fd4[1]) = frame.f10c[1];

    output->fe4 = frame.f11c;
    output->f100 = 0;

    if (frame.cleanupFlag != 1) {
        goto L_0x6685d42;
    }

    // 0x6685d0a..0x6685d42: basic block 2
    {
        std::uint64_t cleanupSize = frame.cleanupSize;
        frame.cleanupSize = 0;
        void* cleanupPtr0 = frame.cleanupPtrs[0];
        void* cleanupPtr1 = frame.cleanupPtrs[1];
        frame.cleanupPtrs[0] = nullptr;
        frame.cleanupPtrs[1] = nullptr;

        // movups [rdx+0xE8], xmm0 (16 bytes from frame.cleanupPtrs)
        *reinterpret_cast<std::uint64_t*>(&output->fe8[0]) = reinterpret_cast<std::uintptr_t>(cleanupPtr0);
        *reinterpret_cast<std::uint64_t*>(&output->fe8[1]) = reinterpret_cast<std::uintptr_t>(cleanupPtr1);

        output->ff8 = cleanupSize;
        output->f100 = 1;
    }

    // 0x6685d42..0x6685d69: basic block 3
    L_0x6685d42:
    output->f110 = frame.val148;
    output->f108 = frame.ptr140;
    self->writePtr += 0x118;
    goto L_0x6685d7d;

    // 0x6685d69..0x6685d7d: basic block 4
    L_0x6685d69:
    {
        // rsi + 0x8A0 = self + 0x8A0
        sub_6685920_rcx* selfOffset = reinterpret_cast<sub_6685920_rcx*>(reinterpret_cast<std::uintptr_t>(self) + 0x8A0);
        sub_675aec0(selfOffset, &frame.outData);
    }

    // 0x6685d7d..0x6685d86: basic block 5
    L_0x6685d7d:
    if (frame.cleanupFlag != 1) {
        goto L_0x6685dd7;
    }

    // 0x6685d86..0x6685d92: basic block 6
    if (frame.cleanupPtrs[0] == nullptr) {
        goto L_0x6685dd7;
    }

    // 0x6685d92..0x6685da5: basic block 7
    {
        std::uint64_t cleanupSize = frame.cleanupSize;
        std::uintptr_t cleanupPtr = reinterpret_cast<std::uintptr_t>(frame.cleanupPtrs[0]);
        std::uint64_t diff = cleanupSize - cleanupPtr;

        if (diff < 0x1000) {
            goto L_0x6685dbd;
        }

        // 0x6685da5..0x6685db6: basic block 8
        {
            std::uint64_t header = *reinterpret_cast<std::uint64_t*>(cleanupPtr - 8);
            std::uintptr_t adjustedPtr = cleanupPtr - 8;
            std::uint64_t blockSize = adjustedPtr - header;

            if (blockSize >= 0x20) {
                goto L_0x6685e1e;
            }

            diff += 0x27;
            cleanupSize = header;
        }

        // 0x6685db6..0x6685dbd: basic block 9
        // fallthrough to L_0x6685dbd

        // 0x6685dbd..0x6685dd7: basic block 10
        L_0x6685dbd:
        sub_e935700(frame.cleanupPtrs[0], diff);
        frame.cleanupPtrs[0] = nullptr;
        frame.cleanupPtrs[1] = nullptr;
        frame.cleanupSize = 0;
    }

    // 0x6685dd7..0x6685ddd: basic block 11
    L_0x6685dd7:
    if (frame.flag30 != 1) {
        goto L_0x6685e14;
    }

    // 0x6685ddd..0x6685de6: basic block 12
    if (frame.ptr18 == 0) {
        goto L_0x6685e14;
    }

    // 0x6685de6..0x6685df6: basic block 13
    {
        std::uint64_t ptr28 = frame.ptr28;
        std::uintptr_t ptr18 = frame.ptr18;
        std::uint64_t diff2 = ptr28 - ptr18;

        if (diff2 < 0x1000) {
            goto L_0x6685e0e;
        }

        // 0x6685df6..0x6685e07: basic block 14
        {
            std::uint64_t header = *reinterpret_cast<std::uint64_t*>(ptr18 - 8);
            std::uintptr_t adjustedPtr = ptr18 - 8;
            std::uint64_t blockSize = adjustedPtr - header;

            if (blockSize >= 0x20) {
                goto L_0x6685e1e;
            }

            diff2 += 0x27;
            ptr28 = header;
        }

        // 0x6685e07..0x6685e0e: basic block 15
        // fallthrough to L_0x6685e0e

        // 0x6685e0e..0x6685e14: basic block 16
        L_0x6685e0e:
        sub_e935700(reinterpret_cast<void*>(ptr18), diff2);
    }

    // 0x6685e14..0x6685e1e: basic block 17 (return)
    L_0x6685e14:
    return;

    // 0x6685e1e..0x6685e38: basic block 18 (error path)
    L_0x6685e1e:
    {
        using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn = native::gameData<ErrorFn>(0xF9A8C78);
        fn(0, 0, 0, 0);
        __debugbreak();  // int3
    }
}

} // namespace native::helpers
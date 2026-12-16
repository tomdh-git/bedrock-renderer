// LIFT 0xbcdba70 size 0x1229 1.26.62.01 sub_bcdba70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcdba70.h"

#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_56a8550.h"
#include "client/features/render/native/helpers/sub_56d5810.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_bcaba00.h"
#include "client/features/render/native/helpers/sub_bcdd3c0.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/passes/sub_567c8b0.h"
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"

#include <atomic>
#include <cstring>
#include <intrin.h>

// Forward declarations for header-less lift callees live in sub_bcdba70.h
// (namespace native), per docs/OPENCODE_BRIEF_NEXT.md.

namespace {

template <typename T>
__forceinline T rd(const void* p) {
    T v;
    std::memcpy(&v, p, sizeof(T));
    return v;
}

template <typename T>
__forceinline void wr(void* p, T v) {
    std::memcpy(p, &v, sizeof(T));
}

__forceinline void wr_zero16(void* p) {
    wr<std::uint64_t>(p, 0);
    wr<std::uint64_t>(static_cast<std::uint8_t*>(p) + 8, 0);
}

__forceinline std::int32_t read_tls_epoch() {
    const std::uint32_t tlsIdx = native::gameData<std::uint32_t>(native::helpers::kRvaTlsIndex);
    const std::uintptr_t tlsTable = static_cast<std::uintptr_t>(__readgsqword(0x58));
    const std::uint8_t* slot = *reinterpret_cast<const std::uint8_t* const*>(
        tlsTable + static_cast<std::size_t>(tlsIdx) * 8);
    return *reinterpret_cast<const std::int32_t*>(slot + 4);
}

__forceinline void release_shared_ctrl(void* ctrl) {
    if (!ctrl) {
        return;
    }
    auto* strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(ctrl) + 8);
    if (strong->fetch_sub(1, std::memory_order_acq_rel) - 1 == 0) {
        using CtrlFn = void (*)(void*);
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<CtrlFn>(vtbl[0])(ctrl);
        auto* weak = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<std::uint8_t*>(ctrl) + 0x0C);
        if (weak->fetch_sub(1, std::memory_order_acq_rel) - 1 == 0) {
            vtbl = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<CtrlFn>(vtbl[1])(ctrl);
        }
    }
}

__forceinline std::uint64_t fnv1a_bytes(const std::uint8_t* data, std::uint64_t len) {
    std::uint64_t hash = 0xCBF29CE484222325ULL;
    for (std::uint64_t idx = 0; idx < len; ++idx) {
        hash = (hash ^ data[idx]) * 0x100000001B3ULL;
    }
    return hash;
}

__forceinline std::uint64_t fnv1_bytes(const std::uint8_t* data, std::uint64_t len) {
    std::uint64_t hash = 0xCBF29CE484222325ULL;
    for (std::uint64_t idx = 0; idx < len; ++idx) {
        hash = (hash * 0x100000001B3ULL) ^ data[idx];
    }
    return hash;
}

__forceinline void init_hash_guard(std::uint8_t* rbp, std::uint32_t guardRva,
                                   std::uint32_t hashRva, std::uint32_t strRva, bool useFnv1) {
    const std::int32_t epoch = read_tls_epoch();
    if (native::gameData<std::int32_t>(guardRva) <= epoch) {
        return;
    }
    void* const guardPtr = reinterpret_cast<void*>(native::imageBase() + guardRva);
    native::sub_e938cb0(guardPtr);
    if (native::gameData<std::int32_t>(guardRva) == -1) {
        native::sub_79580(rbp + 0x120, reinterpret_cast<const void*>(native::imageBase() + strRva));
        const std::uint64_t len = rd<std::uint64_t>(rbp + 0x130);
        const std::uint64_t cap = rd<std::uint64_t>(rbp + 0x138);
        const std::uint8_t* text = (cap >= 0x10)
            ? rd<const std::uint8_t*>(rbp + 0x120)
            : (rbp + 0x120);
        const std::uint64_t hash = useFnv1 ? fnv1_bytes(text, len) : fnv1a_bytes(text, len);
        native::gameData<std::uint64_t>(hashRva) = hash;
        native::sub_73150(rbp + 0x120);
        native::sub_e938d70(guardPtr);
    }
}

__forceinline void invoke_invalid_param() {
    using InvalidParamFn = void (*)(void*, void*, void*, void*, void*);
    native::gameData<InvalidParamFn>(native::helpers::kRvaInvalidParam)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
}

__forceinline bool free_msvc_buffer(void* ptr, std::uint64_t size, bool or27OnLarge) {
    if (size >= 0x1000) {
        const std::uintptr_t pAddr = reinterpret_cast<std::uintptr_t>(ptr);
        const std::uint64_t h = rd<std::uint64_t>(reinterpret_cast<const void*>(pAddr - 8));
        if ((pAddr - 8) - h >= 0x20) {
            invoke_invalid_param();
            return false;
        }
        const std::uint64_t adjSize = or27OnLarge ? (size | 0x27) : (size + 0x27);
        native::sub_e935700(h, adjSize);
        return true;
    }
    native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(ptr)), size);
    return true;
}

} // namespace

namespace native::helpers {

LIFT_FN(sub_bcdba70, "sub_bcdba70", 0xbcdba70, sub_bcdba70, nullptr);

// Verbatim call instructions from [0xbcdba70, 0xbcdcc99) (rdis `fn` output).
#if 0
0xbcdbb39  call 0x567C8B0
0xbcdbbb2  call 0xEEC5870
0xbcdbbbe  call 0x9BD2E0
0xbcdbd80  call 0xE935700
0xbcdbdd4  call qword ptr [0xF99FFA0]
0xbcdbdea  call qword ptr [0xF99FFA0]
0xbcdbe36  call 0xE86B370
0xbcdbe5f  call qword ptr [0xF99FFA0]
0xbcdbe75  call qword ptr [0xF99FFA0]
0xbcdbf2d  call 0xBCABA00
0xbcdbfcc  call 0x5679DB0
0xbcdc07c  call 0x5679DB0
0xbcdc128  call 0x5679DB0
0xbcdc1a2  call qword ptr [0xF99FFA0]
0xbcdc1fa  call 0x56A8550
0xbcdc240  call 0xE935700
0xbcdc441  call 0xBCDD3C0
0xbcdc4a1  call 0x9BC830
0xbcdc4f0  call 0xE935700
0xbcdc4f9  call 0x56D5810
0xbcdc506  call 0x9BD3C0
0xbcdc57b  call qword ptr [0xF99FFA0]
0xbcdc59c  call qword ptr [0xF99FFA0]
0xbcdc5b2  call qword ptr [0xF99FFA0]
0xbcdc5d7  call qword ptr [0xF99FFA0]
0xbcdc5ed  call qword ptr [0xF99FFA0]
0xbcdc648  call qword ptr [0xF9A8C78]
0xbcdc658  call 0xE938CB0
0xbcdc69f  call 0x5668AC0
0xbcdc6ac  call 0xE938D70
0xbcdc6c0  call 0xE938CB0
0xbcdc6e3  call 0x79580
0xbcdc732  call 0xE938CB0
0xbcdc755  call 0x79580
0xbcdc7a4  call 0xE938CB0
0xbcdc7c7  call 0x79580
0xbcdc816  call 0xE938CB0
0xbcdc839  call 0x79580
0xbcdc888  call 0xE938CB0
0xbcdc8ab  call 0x79580
0xbcdc9d4  call 0x73150
0xbcdc9e0  call 0xE938D70
0xbcdca7c  call 0x73150
0xbcdca88  call 0xE938D70
0xbcdcb24  call 0x73150
0xbcdcb30  call 0xE938D70
0xbcdcbcc  call 0x73150
0xbcdcbd8  call 0xE938D70
0xbcdcc83  call 0x73150
0xbcdcc8f  call 0xE938D70
#endif

void sub_bcdba70(
    void* a0,
    void* a1,
    void* a2,
    void* a3,
    void* p5,
    void* p6,
    void* p7,
    std::uint8_t p8,
    std::uint32_t p9,
    std::uint32_t p10,
    std::uint16_t p11,
    std::uint16_t p12,
    std::uint32_t p13)
{
    // 0xbcdba70..0xbcdbaf0: prologue and magic-static guard 0 (SpecularConvolution resource key)
    alignas(16) std::uint8_t frame[kBcdba70FrameSize];
    std::uint8_t* const rbp = frame + kBcdba70RbpBias;
    wr<std::uint64_t>(rbp + 0x358, 0xFFFFFFFFFFFFFFFEULL);
    wr<void*>(rbp + 0x330, a0);

    // 0xbcdbad1..0xbcdbaf0, 0xbcdc64e..0xbcdc6b4
    if (native::gameData<std::int32_t>(kRvaGuardSpecConv) > read_tls_epoch()) {
        void* const guard0 = reinterpret_cast<void*>(native::imageBase() + kRvaGuardSpecConv);
        native::sub_e938cb0(guard0);
        if (native::gameData<std::int32_t>(kRvaGuardSpecConv) == -1) {
            wr_zero16(rbp + 0x50);
            wr<std::uintptr_t>(rbp + 0x110, native::imageBase() + kRvaStrSpecularConvolution);
            wr<std::uint64_t>(rbp + 0x118, 0x13);
            sub_5668ac0(
                reinterpret_cast<void*>(native::imageBase() + kRvaResourceKey),
                rbp + 0x110,
                rbp + 0x50);
            native::sub_e938d70(guard0);
        }
    }

    // 0xbcdbaf6..0xbcdbb3e: ResourceCache::get("SpecularConvolution")
    wr_zero16(rbp + 0x120);
    wr<std::uintptr_t>(rbp + 0x60, native::imageBase() + kRvaStrSpecularConvolution);
    wr<std::uint64_t>(rbp + 0x68, 0x13);
    native::passes::sub_567c8b0(
        a2,
        rbp + 0x2D0,
        reinterpret_cast<void*>(native::imageBase() + kRvaResourceKey),
        a3,
        rbp + 0x60,
        rbp + 0x120,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr);

    // 0xbcdbb3f..0xbcdbbc2: scoped object setup + sub_eec5870 + sub_9bd2e0
    wr<void*>(rbp + 0x60, a1);
    wr<std::uintptr_t>(rbp + 0x68, native::imageBase() + kRvaScopedObjectVtbl);
    wr<void*>(rbp + 0x70, *reinterpret_cast<void**>(a1));
    wr<void*>(rbp + 0xA0, rbp + 0x68);
    wr<void*>(rbp + 0xA8, rbp + 0xA8);
    wr<void*>(rbp + 0xB0, rbp + 0xA8);
    wr<std::uint32_t>(rbp + 0xB8, 0);
    wr_zero16(rbp + 0xC0);
    wr_zero16(rbp + 0xD0);
    wr_zero16(rbp + 0xE0);
    wr_zero16(rbp + 0xF0);
    wr<std::uint64_t>(rbp + 0x100, 0);
    native::sub_eec5870(rbp + 0xB8, 2);
    native::sub_9bd2e0(rbp + 0x108);

    // 0xbcdbbc3..0xbcdbc7b, 0xbcdc6b9..0xbcdcc98: magic-static FNV hashes
    // 0xbcdbbc3..0xbcdbbe2, 0xbcdc6b9..0xbcdc726, 0xbcdc8f7..0xbcdc9e5: "CubeMap"
    init_hash_guard(rbp, kRvaGuardCubeMap, kRvaHashCubeMap, kRvaStrCubeMap, false);
    // 0xbcdbbe8..0xbcdbc07, 0xbcdc72b..0xbcdc798, 0xbcdc906..0xbcdca8d: "ConvolutionType"
    init_hash_guard(rbp, kRvaGuardConvolutionType, kRvaHashConvolutionType, kRvaStrConvolutionType, false);
    // 0xbcdbc0d..0xbcdbc2c, 0xbcdc79d..0xbcdc80a, 0xbcdc915..0xbcdcb35: "ConvolutionParameters"
    init_hash_guard(rbp, kRvaGuardConvolutionParams, kRvaHashConvolutionParams, kRvaStrConvolutionParameters, false);
    // 0xbcdbc32..0xbcdbc51, 0xbcdc80f..0xbcdc87c, 0xbcdc924..0xbcdcbdd: "CurrentFace"
    init_hash_guard(rbp, kRvaGuardCurrentFace, kRvaHashCurrentFace, kRvaStrCurrentFace, false);
    // 0xbcdbc57..0xbcdbc76, 0xbcdc881..0xbcdc8f2, 0xbcdc933..0xbcdcc94: "Color0" (FNV-1)
    init_hash_guard(rbp, kRvaGuardColor0, kRvaHashColor0, kRvaStrColor0, true);

    // 0xbcdbc7c..0xbcdbd7c: pre-loop parameter conversions and "Convolve" pass name setup
    const std::uint16_t val_p12 = p12;
    const std::uint32_t val_p10 = p10;
    const std::uint32_t val_p13 = p13;
    const std::uint32_t val_p9  = p9;
    const std::uint8_t  val_p8  = p8;
    const std::uint16_t val_p11 = p11;

    wr<std::uint64_t>(rbp + 0x2B0, 0);
    wr<std::uint64_t>(rbp + 0x2C0, 0xF);
    wr<std::uint64_t>(rbp + 0x2C8, 0);
    wr<std::uint64_t>(rbp + 0x2B8, 8);
    wr<std::uint64_t>(rbp + 0x2A8, 0x65766C6F766E6F43ULL); // "Convolve"

    const std::uint32_t r15_shifted = static_cast<std::uint32_t>(static_cast<std::uint16_t>(val_p10)) >> (val_p12 & 0x1Fu);
    const std::uint64_t r15_val = static_cast<std::uint64_t>(r15_shifted) * 0x1000100000000ULL;
    wr<std::uint64_t>(rbp + 0x2A0, 0x512B734838D005B9ULL);

    const float convTypeVal = (val_p9 == 0) ? 0.0f : native::gameData<float>(kRvaFloatConvType);
    const float xmm7_f = static_cast<float>(static_cast<std::int64_t>(val_p13));
    const float xmm8_0 = static_cast<float>(static_cast<std::int32_t>(val_p12));
    const float xmm8_1 = static_cast<float>(
        static_cast<std::int32_t>(static_cast<std::uint32_t>(val_p10 & 0xFFFFu) << 16));
    const float xmm9_f = static_cast<float>(static_cast<std::int32_t>(val_p11));

    const std::uint64_t slot2E0 = static_cast<std::uint64_t>(static_cast<std::uint32_t>(val_p8) * 6u);
    wr<std::uint64_t>(rbp + 0x2E0, slot2E0);
    wr<std::uint32_t>(rbp + 0x354, static_cast<std::uint32_t>(static_cast<std::uint8_t>(val_p12)));

    const double xmm11_d = native::gameData<double>(kRvaDoubleConst);

    // 0xbcdbd88..0xbcdc4a7: 6-face convolution loop
    for (std::uint32_t r14d = 0; static_cast<std::uint16_t>(r14d) < 6; ++r14d) {
        // 0xbcdbd93..0xbcdbe15: copy shared_ptr from [rbp+0x2D0] to [rbp+0x120]
        const std::uint8_t* const srcPair = rd<const std::uint8_t*>(rbp + 0x2D0);
        wr_zero16(rbp + 0x120);
        void* const srcCtrl = rd<void*>(srcPair + 8);
        if (srcCtrl) {
            auto* srcStrong = reinterpret_cast<std::atomic<std::int32_t>*>(
                static_cast<std::uint8_t*>(srcCtrl) + 8);
            srcStrong->fetch_add(1, std::memory_order_acq_rel);
            void* const oldCtrl = rd<void*>(rbp + 0x128);
            const std::uint64_t srcLo = rd<std::uint64_t>(srcPair);
            const std::uint64_t srcHi = rd<std::uint64_t>(srcPair + 8);
            wr<std::uint64_t>(rbp + 0x120, srcLo);
            wr<std::uint64_t>(rbp + 0x128, srcHi);
            release_shared_ctrl(oldCtrl);
        } else {
            wr<void*>(rbp + 0x120, rd<void*>(srcPair));
            wr<std::uint64_t>(rbp + 0x128, 0);
        }

        // 0xbcdbe15..0xbcdbe40: resolve shader layout and call sub_e86b370
        const std::uint8_t* const holder = rd<const std::uint8_t*>(rbp + 0x120);
        const std::uint8_t* const inner = rd<const std::uint8_t*>(holder + 0x18);
        std::uint8_t* const stage = rd<std::uint8_t*>(inner);
        wr<void*>(rbp - 0x38, stage);
        void* const layout = rd<void*>(stage + 0x170);
        sub_e86b370(
            reinterpret_cast<sub_e86b370_rcx*>(rbp - 0x30),
            reinterpret_cast<sub_e86b370_rdx*>(layout),
            reinterpret_cast<sub_e86b370_r8*>(rd<void*>(rbp + 0x60)));
        wr<void*>(rbp + 0x48, rbp + 0x60);

        // 0xbcdbe44..0xbcdbe7b: release temporary shared_ptr at [rbp+0x120]
        release_shared_ctrl(rd<void*>(rbp + 0x128));

        // 0xbcdbe80..0xbcdbf32: bind "CubeMap" sampler via sub_bcaba00
        const std::uint16_t samplerTag = native::gameData<std::uint16_t>(kRvaSamplerTagWord);
        const std::uint8_t* const samplerPtr = rd<const std::uint8_t*>(rbp + 0x10);
        const std::uint16_t samplerCount = rd<std::uint16_t>(rbp + 0x1A);
        if (samplerCount != 0) {
            const std::uint64_t cubeMapHash = native::gameData<std::uint64_t>(kRvaHashCubeMap);
            std::uint16_t foundIdx = samplerCount;
            for (std::uint16_t i = 0; i < samplerCount; ++i) {
                const std::uint8_t* const entry = rd<const std::uint8_t*>(samplerPtr + static_cast<std::size_t>(i) * 0x30);
                if (rd<std::uint64_t>(entry + 0x28) == cubeMapHash) {
                    foundIdx = i;
                    break;
                }
            }
            if (foundIdx < samplerCount) {
                wr<std::uint16_t>(rbp + 0x2E8, foundIdx);
                wr<std::uint8_t>(rbp + 0x2EA, 1);
                wr<std::uint16_t>(rbp + 0x120, samplerTag);
                wr<std::uint32_t>(rbp + 0x124, 0);
                wr<std::uint8_t>(rbp + 0x128, 0);
                wr<std::uint8_t>(rbp + 0x12C, 1);
                sub_bcaba00(
                    rbp - 0x38,
                    reinterpret_cast<ItemIndex*>(rbp + 0x2E8),
                    p6,
                    rbp + 0x120);
            }
        }

        // 0xbcdbf33..0xbcdbfdf: set "ConvolutionType" uniform
        for (int k = 0; k < 4; ++k) {
            wr<float>(rbp + 0x120 + k * 4, convTypeVal);
        }
        wr<std::uint64_t>(rbp + 0x2E8, 1);
        wr<void*>(rbp + 0x2F0, rbp + 0x120);
        const std::uint8_t* uniformPtr = rd<const std::uint8_t*>(rbp);
        std::uint16_t uniformCount = rd<std::uint16_t>(rbp + 0x0A);
        if (uniformCount != 0) {
            const std::uint64_t h1 = native::gameData<std::uint64_t>(kRvaHashConvolutionType);
            std::uint16_t foundIdx = uniformCount;
            for (std::uint16_t i = 0; i < uniformCount; ++i) {
                const std::uint8_t* const entry = rd<const std::uint8_t*>(uniformPtr + static_cast<std::size_t>(i) * 0x10);
                if (rd<std::uint64_t>(entry + 0x28) == h1) {
                    foundIdx = i;
                    break;
                }
            }
            if (foundIdx < uniformCount) {
                wr<std::uint16_t>(rbp + 0x338, foundIdx);
                wr<std::uint8_t>(rbp + 0x33A, 1);
                native::passes::sub_5679db0(
                    reinterpret_cast<UniformBlockHeader*>(rbp - 0x30),
                    reinterpret_cast<const std::uint16_t*>(rbp + 0x338),
                    reinterpret_cast<const Vec4Span*>(rbp + 0x2E8));
                uniformPtr = rd<const std::uint8_t*>(rbp);
                uniformCount = rd<std::uint16_t>(rbp + 0x0A);
            }
        }

        // 0xbcdbfdf..0xbcdc08f: set "ConvolutionParameters" uniform
        wr<float>(rbp + 0x120, xmm7_f);
        wr<float>(rbp + 0x124, xmm8_0);
        wr<float>(rbp + 0x128, xmm8_1);
        wr<float>(rbp + 0x12C, xmm9_f);
        wr<std::uint64_t>(rbp + 0x2E8, 1);
        wr<void*>(rbp + 0x2F0, rbp + 0x120);
        if (uniformCount != 0) {
            const std::uint64_t h2 = native::gameData<std::uint64_t>(kRvaHashConvolutionParams);
            std::uint16_t foundIdx = uniformCount;
            for (std::uint16_t i = 0; i < uniformCount; ++i) {
                const std::uint8_t* const entry = rd<const std::uint8_t*>(uniformPtr + static_cast<std::size_t>(i) * 0x10);
                if (rd<std::uint64_t>(entry + 0x28) == h2) {
                    foundIdx = i;
                    break;
                }
            }
            if (foundIdx < uniformCount) {
                wr<std::uint16_t>(rbp + 0x338, foundIdx);
                wr<std::uint8_t>(rbp + 0x33A, 1);
                native::passes::sub_5679db0(
                    reinterpret_cast<UniformBlockHeader*>(rbp - 0x30),
                    reinterpret_cast<const std::uint16_t*>(rbp + 0x338),
                    reinterpret_cast<const Vec4Span*>(rbp + 0x2E8));
                uniformPtr = rd<const std::uint8_t*>(rbp);
                uniformCount = rd<std::uint16_t>(rbp + 0x0A);
            }
        }

        // 0xbcdc08f..0xbcdc12e: set "CurrentFace" uniform
        const float face_f = static_cast<float>(static_cast<std::int16_t>(r14d));
        for (int k = 0; k < 4; ++k) {
            wr<float>(rbp + 0x120 + k * 4, face_f);
        }
        wr<std::uint64_t>(rbp + 0x2E8, 1);
        wr<void*>(rbp + 0x2F0, rbp + 0x120);
        if (uniformCount != 0) {
            const std::uint64_t h3 = native::gameData<std::uint64_t>(kRvaHashCurrentFace);
            std::uint16_t foundIdx = uniformCount;
            for (std::uint16_t i = 0; i < uniformCount; ++i) {
                const std::uint8_t* const entry = rd<const std::uint8_t*>(uniformPtr + static_cast<std::size_t>(i) * 0x10);
                if (rd<std::uint64_t>(entry + 0x28) == h3) {
                    foundIdx = i;
                    break;
                }
            }
            if (foundIdx < uniformCount) {
                wr<std::uint16_t>(rbp + 0x338, foundIdx);
                wr<std::uint8_t>(rbp + 0x33A, 1);
                native::passes::sub_5679db0(
                    reinterpret_cast<UniformBlockHeader*>(rbp - 0x30),
                    reinterpret_cast<const std::uint16_t*>(rbp + 0x338),
                    reinterpret_cast<const Vec4Span*>(rbp + 0x2E8));
            }
        }

        // 0xbcdc12e..0xbcdc245, 0xbcdc49c..0xbcdc4a7: "Clear Specular IBL" via sub_56a8550
        std::uint32_t rtIdx = (rd<std::uint32_t>(rbp + 0x2E0) + r14d) & 0xFFu;
        rtIdx = (rtIdx << 8) + rd<std::uint32_t>(rbp + 0x354);
        wr<std::uint64_t>(rbp + 0x338, native::gameData<std::uint64_t>(kRvaHashColor0));
        wr<void*>(rbp + 0x340, p7);
        wr<std::uint16_t>(rbp + 0x348, static_cast<std::uint16_t>(rtIdx));
        wr<std::uint8_t>(rbp + 0x34A, 1);
        wr<void*>(rbp + 0x2E8, rbp + 0x338);
        wr<std::uint32_t>(rbp + 0x2F0, 0xFF);
        wr_zero16(rbp + 0x130);
        wr_zero16(rbp + 0x120);

        void* const allocObj = native::gameData<void*>(kRvaAllocator);
        using AllocFn = void* (*)(void*, std::uint32_t);
        void* const strBuf = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocObj))[1])(allocObj, 0x20);
        if (!strBuf) {
            native::sub_9bc830(0x20);
        }
        wr<void*>(rbp + 0x120, strBuf);
        wr<std::uint64_t>(rbp + 0x130, 0x12);
        wr<std::uint64_t>(rbp + 0x138, 0x1F);
        const std::uint8_t* const clearStr = reinterpret_cast<const std::uint8_t*>(
            native::imageBase() + kRvaStrClearSpecularIbl);
        wr<std::uint64_t>(strBuf, rd<std::uint64_t>(clearStr));
        wr<std::uint64_t>(static_cast<std::uint8_t*>(strBuf) + 8, rd<std::uint64_t>(clearStr + 8));
        wr<std::uint16_t>(static_cast<std::uint8_t*>(strBuf) + 0x10, 0x4C42);
        wr<std::uint8_t>(static_cast<std::uint8_t*>(strBuf) + 0x12, 0);

        sub_56a8550(a0, rbp + 0x120, reinterpret_cast<void*>(r15_val), rbp + 0x2E8);

        const std::uint64_t strCap = rd<std::uint64_t>(rbp + 0x138);
        if (strCap >= 0x10) {
            if (!free_msvc_buffer(rd<void*>(rbp + 0x120), strCap + 1, false)) {
                return;
            }
        }

        // 0xbcdc245..0xbcdc446: render state / pass descriptor initialization and sub_bcdd3c0
        wr<std::uint32_t>(rbp + 0x120, 0x3F800000);
        wr_zero16(rbp + 0x124);
        wr<std::uint32_t>(rbp + 0x134, 0x3F800000);
        wr_zero16(rbp + 0x138);
        wr<std::uint32_t>(rbp + 0x148, 0x3F800000);
        wr_zero16(rbp + 0x14C);
        wr<double>(rbp + 0x15C, xmm11_d);
        wr_zero16(rbp + 0x164);
        wr<std::uint32_t>(rbp + 0x174, 0x3F800000);
        wr_zero16(rbp + 0x178);
        wr<std::uint32_t>(rbp + 0x188, 0x3F800000);
        wr_zero16(rbp + 0x18C);
        wr<std::uint32_t>(rbp + 0x19C, 0x3F800000);
        wr<std::uint64_t>(rbp + 0x1B0, 0x3F80000000000001ULL);
        wr_zero16(rbp + 0x1B8);
        wr<std::uint32_t>(rbp + 0x1C8, 0x3F800000);
        wr_zero16(rbp + 0x1CC);
        wr<std::uint32_t>(rbp + 0x1DC, 0x3F800000);
        wr_zero16(rbp + 0x1E0);
        wr<double>(rbp + 0x1F0, xmm11_d);
        wr_zero16(rbp + 0x1F8);
        wr<std::uint32_t>(rbp + 0x208, 0x3F800000);
        wr_zero16(rbp + 0x20C);
        wr<std::uint32_t>(rbp + 0x21C, 0x3F800000);
        wr_zero16(rbp + 0x220);
        wr<std::uint32_t>(rbp + 0x230, 0x3F800000);
        wr_zero16(rbp + 0x234);
        wr<std::uint8_t>(rbp + 0x252, 2);
        wr<std::uint32_t>(rbp + 0x254, 0);
        wr<std::uint8_t>(rbp + 0x258, 0);
        wr_zero16(rbp + 0x268);
        wr_zero16(rbp + 0x25C);
        wr<std::uint8_t>(rbp + 0x278, 8);
        wr<std::uint64_t>(rbp + 0x27C, 0);
        wr<std::uint32_t>(rbp + 0x284, 0);
        wr<std::uint8_t>(rbp + 0x288, 8);
        wr<std::uint64_t>(rbp + 0x292, 0);
        wr<std::uint64_t>(rbp + 0x28C, 0);
        wr<std::uint8_t>(rbp + 0x29A, 0xFF);
        wr<std::uint8_t>(rbp + 0x248, 0x0F);
        wr<std::uint16_t>(rbp + 0x250, 0);
        wr<std::uint32_t>(rbp + 0x24C, 0);
        wr<std::uint64_t>(rbp + 0x1A0, r15_val);
        wr<std::uint64_t>(rbp + 0x1A8, r15_val);
        wr<std::uint32_t>(rbp + 0x244, 1);

        wr<std::uint32_t>(rbp + 0x2E8, 0x3F800000);
        wr_zero16(rbp + 0x2EC);
        wr<std::uint32_t>(rbp + 0x2FC, 0x3F800000);
        wr_zero16(rbp + 0x300);
        wr<std::uint32_t>(rbp + 0x310, 0x3F800000);
        wr_zero16(rbp + 0x314);
        wr<std::uint32_t>(rbp + 0x324, 0x3F800000);
        wr<std::uint8_t>(rbp + 0x328, 0);

        sub_bcdd3c0(
            a0,
            rbp + 0x120,
            rbp + 0x2E8,
            p5,
            rbp - 0x38,
            rbp + 0x2A0,
            rbp + 0x2A8,
            rbp + 0x338);

        // 0xbcdc447..0xbcdc497, 0xbcdbd80..0xbcdbd85: free vector if allocated
        if (rd<std::uint8_t>(rbp + 0x328) == 1) {
            void* const vecPtr = rd<void*>(rbp + 0x2E8);
            if (vecPtr) {
                const std::uint64_t vecBytes =
                    reinterpret_cast<std::uintptr_t>(rd<void*>(rbp + 0x2F8)) -
                    reinterpret_cast<std::uintptr_t>(vecPtr);
                if (!free_msvc_buffer(vecPtr, vecBytes, true)) {
                    return;
                }
            }
        }
    }

    // 0xbcdc4ac..0xbcdc4f5: free "Convolve" string buffer if heap-allocated
    const std::uint64_t convolveCap = rd<std::uint64_t>(rbp + 0x2C0);
    if (convolveCap >= 0x10) {
        if (!free_msvc_buffer(rd<void*>(rbp + 0x2A8), convolveCap + 1, false)) {
            return;
        }
    }

    // 0xbcdc4f6..0xbcdc506: clean up scoped objects
    sub_56d5810(rbp + 0x68);
    native::sub_9bd3c0(rbp + 0x108);

    // 0xbcdc50b..0xbcdc562: unlink doubly-linked list at [rbp+0xA8]
    // (fixup block 0xbcdc541..0xbcdc55b is unreachable: rax==r8==head on both exits)
    auto* const listHead = reinterpret_cast<SubBcdba70ListNode*>(rbp + 0xA8);
    SubBcdba70ListNode* node = listHead->next;
    while (node != listHead) {
        SubBcdba70ListNode* const nextNode = node->next;
        SubBcdba70ListNode* const prevNode = node->prev;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
        node->next = node;
        node->prev = node;
        node = listHead->next;
    }

    // 0xbcdc562..0xbcdc581: virtual destructor on [rbp+0xA0]
    void* const scopedObj = rd<void*>(rbp + 0xA0);
    if (scopedObj) {
        using DtorFn = void (*)(void*, std::uint8_t);
        void** const vtbl = *reinterpret_cast<void***>(scopedObj);
        reinterpret_cast<DtorFn>(vtbl[4])(
            scopedObj,
            static_cast<std::uint8_t>(scopedObj != (rbp + 0x68)));
    }

    // 0xbcdc581..0xbcdc5b8: release shared_ptr at [rbp+0x2D0]
    release_shared_ctrl(rd<void*>(rbp + 0x2D8));

    // 0xbcdc5b8..0xbcdc5f3: release shared_ptr at p6
    release_shared_ctrl(rd<void*>(static_cast<const std::uint8_t*>(p6) + 8));

    // 0xbcdc5f3..0xbcdc634: epilogue
    // 0xbcdc635..0xbcdc64d: invalid_parameter cold path (invoked via invoke_invalid_param)
}

} // namespace native::helpers

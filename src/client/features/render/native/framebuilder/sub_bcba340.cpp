// LIFT 0xbcba340 size 0x8d5 1.26.62.01 sub_bcba340
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_bcba340.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_bcbade0.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::bgfx {

namespace {

static constexpr std::uint32_t kRvaTlsIndex          = 0x128767C8u;
static constexpr std::uint32_t kRvaResourceKey       = 0x12AE26B0u;
static constexpr std::uint32_t kRvaPostFxFlag        = 0x12AE26C0u;
static constexpr std::uint32_t kRvaDebugModeHash     = 0x12AE26C8u;
static constexpr std::uint32_t kRvaDebugModeFlag     = 0x12AE26D0u;
static constexpr std::uint32_t kRvaClipPlanesHash    = 0x12AE26D8u;
static constexpr std::uint32_t kRvaClipPlanesFlag    = 0x12AE26E0u;
static constexpr std::uint32_t kRvaMipLevelHash      = 0x12AE26E8u;
static constexpr std::uint32_t kRvaMipLevelFlag      = 0x12AE26F0u;

static constexpr std::uint32_t kRvaStrPostFx         = 0x0F7CDF7Bu; // "PostFX.Debug.Texture2D"
static constexpr std::uint32_t kRvaStrDebugMode      = 0x0F5E4CB1u; // "DebugMode"
static constexpr std::uint32_t kRvaStrClipPlanes     = 0x0F557E80u; // "ClipPlanes"
static constexpr std::uint32_t kRvaStrMipLevel       = 0x0F5A3336u; // "MipLevel"

static constexpr std::uint32_t kRvaInvalidParamSlot  = 0x0F9A8C78u;

static constexpr std::uint64_t kFnvOffsetBasis       = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t kFnvPrime             = 0x100000001B3ULL;

using InvalidParamFn = void (*)(std::uintptr_t, std::uintptr_t, void*, void*, std::uintptr_t);

inline bool tls_needs_init(std::uint32_t flag_rva) {
    const std::uint32_t tls_idx = native::gameData<std::uint32_t>(kRvaTlsIndex);
    auto* const* tls_array = reinterpret_cast<std::uint8_t* const*>(__readgsqword(0x58));
    const std::uint8_t* tls_entry = tls_array[tls_idx];
    return native::gameData<std::int32_t>(flag_rva) >
           *reinterpret_cast<const std::int32_t*>(tls_entry + 4);
}

inline void release_shared_ptr(void* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 8)) == 0) {
        void** vtbl1 = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(vtbl1[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 0xC)) == 0) {
            void** vtbl2 = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void (*)(void*)>(vtbl2[1])(ctrl);
        }
    }
}

inline std::uint64_t fnv1a_64(const std::uint8_t* data, std::uint64_t len) {
    std::uint64_t hash = kFnvOffsetBasis;
    for (std::uint64_t idx = 0; idx < len; ++idx) {
        hash = (hash ^ static_cast<std::uint64_t>(data[idx])) * kFnvPrime;
    }
    return hash;
}

inline void init_hashed_name(std::uint8_t* rbp, std::uint32_t flag_rva,
                             std::uint32_t str_rva, std::uint32_t hash_rva) {
    native::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + flag_rva));
    if (native::gameData<std::int32_t>(flag_rva) == -1) {
        native::sub_79580(rbp + 0x90, reinterpret_cast<const char*>(native::imageBase() + str_rva));
        const std::uint64_t len = *reinterpret_cast<const std::uint64_t*>(rbp + 0xA0);
        const std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(rbp + 0xA8);
        const std::uint8_t* ptr = (cap < 0x10)
            ? (rbp + 0x90)
            : *reinterpret_cast<const std::uint8_t* const*>(rbp + 0x90);
        native::gameData<std::uint64_t>(hash_rva) = fnv1a_64(ptr, len);
        native::sub_73150(rbp + 0x90);
        native::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + flag_rva));
    }
}

inline void find_and_set_uniform(std::uint8_t* rbp, std::uint32_t hash_rva) {
    std::uint8_t* slots = *reinterpret_cast<std::uint8_t**>(rbp - 8);
    const std::uint16_t count = *reinterpret_cast<const std::uint16_t*>(rbp + 2);
    const std::uint32_t byte_len = static_cast<std::uint32_t>(count) << 4;
    std::uint8_t* cur = slots;
    if (count != 0) {
        const std::uint64_t target_hash = native::gameData<std::uint64_t>(hash_rva);
        std::uint64_t rem = byte_len;
        do {
            const std::uint8_t* node = *reinterpret_cast<const std::uint8_t* const*>(cur);
            if (*reinterpret_cast<const std::uint64_t*>(node + 0x28) == target_hash) {
                break;
            }
            cur += 0x10;
            rem -= 0x10;
        } while (rem != 0);
        if (rem == 0) {
            return;
        }
    }
    std::uint8_t* end = slots + byte_len;
    if (cur >= end) {
        return;
    }
    const std::uint32_t diff = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(cur) - reinterpret_cast<std::uintptr_t>(slots));
    *reinterpret_cast<std::uint16_t*>(rbp + 0xC4) = static_cast<std::uint16_t>(diff >> 4);
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC6) = 1;
    native::sub_5679db0(rbp - 0x38,
                        reinterpret_cast<const std::uint16_t*>(rbp + 0xC4),
                        rbp + 0x80);
}

} // namespace

void sub_bcba340(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::int32_t a6, void* a7, void* a8, void* a9, void* a10,
                 double* a11, std::uint8_t a12) {
    // 0xbcba340..0xbcba396: prologue, frame setup, TLS init-once check for PostFX.Debug.Texture2D
    alignas(16) std::uint8_t frame[0x160] = {};
    std::uint8_t* const rbp = frame + 0x80;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC8) = 0xFFFFFFFFFFFFFFFEULL;

    if (tls_needs_init(kRvaPostFxFlag)) {
        // 0xbcba831..0xbcba885
        native::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kRvaPostFxFlag));
        if (native::gameData<std::int32_t>(kRvaPostFxFlag) == -1) {
            std::memset(rbp + 0x50, 0, 16);
            *reinterpret_cast<const void**>(rbp + 0x60) =
                reinterpret_cast<const void*>(native::imageBase() + kRvaStrPostFx);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x68) = 0x16;
            native::helpers::sub_5668ac0(
                reinterpret_cast<void*>(native::imageBase() + kRvaResourceKey),
                rbp + 0x60,
                rbp + 0x50);
            native::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kRvaPostFxFlag));
        }
    }

    // 0xbcba39c..0xbcba3eb: load "PostFX.Debug.Texture2D" resource via ResourceCache::get twin
    std::memset(rbp - 0x40, 0, 16);
    *reinterpret_cast<const void**>(rbp + 0x90) =
        reinterpret_cast<const void*>(native::imageBase() + kRvaStrPostFx);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0x16;
    native::passes::sub_567c8b0(
        a4,
        rbp + 0x70,
        reinterpret_cast<void*>(native::imageBase() + kRvaResourceKey),
        a5,
        rbp + 0x90,
        rbp - 0x40,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

    // 0xbcba3eb..0xbcba45b: copy shared_ptr from [rbp+0x70] into [rbp+0x90]
    {
        void* res = *reinterpret_cast<void**>(rbp + 0x70);
        std::memset(rbp + 0x90, 0, 16);
        void* ctrl = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(res) + 8);
        if (ctrl != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 8));
            void* old_ctrl = *reinterpret_cast<void**>(rbp + 0x98);
            std::memcpy(rbp + 0x90, res, 16);
            release_shared_ptr(old_ctrl);
        } else {
            *reinterpret_cast<void**>(rbp + 0x90) = *reinterpret_cast<void**>(res);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0;
        }
    }

    // 0xbcba45b..0xbcba4c1: init UniformBlock at [rbp-0x38] via sub_e86b370, then release [rbp+0x98]
    {
        void* rax = *reinterpret_cast<void**>(rbp + 0x90);
        rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x18);
        rax = *reinterpret_cast<void**>(rax);
        *reinterpret_cast<void**>(rbp - 0x40) = rax;
        void* const r8_val = *reinterpret_cast<void**>(a2);
        void* const rdx_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x170);
        native::helpers::sub_e86b370(
            reinterpret_cast<native::helpers::sub_e86b370_rcx*>(rbp - 0x38),
            static_cast<native::helpers::sub_e86b370_rdx*>(rdx_val),
            static_cast<native::helpers::sub_e86b370_r8*>(r8_val));
        *reinterpret_cast<void**>(rbp + 0x40) = a2;
        release_shared_ptr(*reinterpret_cast<void**>(rbp + 0x98));
    }

    // 0xbcba4c1..0xbcba4e6 & 0xbcba88a..0xbcba8fc & 0xbcbaa00..0xbcbaad6: init hash for "DebugMode"
    if (tls_needs_init(kRvaDebugModeFlag)) {
        init_hashed_name(rbp, kRvaDebugModeFlag, kRvaStrDebugMode, kRvaDebugModeHash);
    }

    // 0xbcba4e6..0xbcba587: set uniform "DebugMode" = vec4(float(a6))
    {
        const float val = static_cast<float>(a6);
        float* const vec = reinterpret_cast<float*>(rbp + 0x90);
        vec[0] = val;
        vec[1] = val;
        vec[2] = val;
        vec[3] = val;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 1;
        *reinterpret_cast<void**>(rbp + 0x88) = rbp + 0x90;
        find_and_set_uniform(rbp, kRvaDebugModeHash);
    }

    // 0xbcba587..0xbcba5ac & 0xbcba8fc..0xbcba96e & 0xbcbaad6..0xbcbab7f: init hash for "ClipPlanes"
    if (tls_needs_init(kRvaClipPlanesFlag)) {
        init_hashed_name(rbp, kRvaClipPlanesFlag, kRvaStrClipPlanes, kRvaClipPlanesHash);
    }

    // 0xbcba5ac..0xbcba647: set uniform "ClipPlanes" = vec4(*a11, 0, 0) (movsd + movups)
    {
        const std::uint64_t raw_double = *reinterpret_cast<const std::uint64_t*>(a11);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = raw_double;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 1;
        *reinterpret_cast<void**>(rbp + 0x88) = rbp + 0x90;
        find_and_set_uniform(rbp, kRvaClipPlanesHash);
    }

    // 0xbcba647..0xbcba66c & 0xbcba96e..0xbcba9e7 & 0xbcbab7f..0xbcbac15: init hash for "MipLevel"
    if (tls_needs_init(kRvaMipLevelFlag)) {
        init_hashed_name(rbp, kRvaMipLevelFlag, kRvaStrMipLevel, kRvaMipLevelHash);
    }

    // 0xbcba66c..0xbcba707: set uniform "MipLevel" = vec4(float(a12))
    {
        const float val = static_cast<float>(static_cast<std::int32_t>(a12));
        float* const vec = reinterpret_cast<float*>(rbp + 0x90);
        vec[0] = val;
        vec[1] = val;
        vec[2] = val;
        vec[3] = val;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 1;
        *reinterpret_cast<void**>(rbp + 0x88) = rbp + 0x90;
        find_and_set_uniform(rbp, kRvaMipLevelHash);
    }

    // 0xbcba707..0xbcba79e: build HashedString("DebugBlit") at [rbp+0x90] and call sub_bcbade0
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB0) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 9;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0x696C426775626544ULL;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xA0) = 0x74;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = 0xA82B002CF6873267ULL;

    native::helpers::sub_bcbade0(
        a1,
        a3,
        a7,
        rbp + 0x90,
        a8,
        rbp - 0x40,
        a9,
        a10);

    // 0xbcba79f..0xbcba7e4 & 0xbcba9e7..0xbcba9fa: free string buffer if heap-allocated
    {
        const std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(rbp + 0xB0);
        if (cap >= 0x10) {
            void* ptr = *reinterpret_cast<void**>(rbp + 0x98);
            const std::uint64_t alloc_size = cap + 1;
            if (alloc_size < 0x1000) {
                native::sub_e935700(reinterpret_cast<std::uintptr_t>(ptr), alloc_size);
            } else {
                const std::uintptr_t hdr =
                    *reinterpret_cast<const std::uintptr_t*>(static_cast<std::uint8_t*>(ptr) - 8);
                const std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr) - 8 - hdr;
                if (diff >= 0x20) {
                    native::gameData<InvalidParamFn>(kRvaInvalidParamSlot)(0, 0, nullptr, nullptr, 0);
                    return;
                }
                native::sub_e935700(hdr, cap + 0x28);
            }
        }
    }

    // 0xbcba7e4..0xbcba830: release [rbp+0x78] shared_ptr and return
    release_shared_ptr(*reinterpret_cast<void**>(rbp + 0x78));
}

// Layout assertions
static_assert(offsetof(native::Bcba340Frame, at_m40) == 0x00, "sub_bcba340 frame [rbp-0x40] @ +0x00");
static_assert(offsetof(native::Bcba340Frame, block) == 0x08, "sub_bcba340 frame [rbp-0x38] @ +0x08");
static_assert(offsetof(native::Bcba340Frame, at_40) == 0x80, "sub_bcba340 frame [rbp+0x40] @ +0x80");
static_assert(offsetof(native::Bcba340Frame, at_50) == 0x90, "sub_bcba340 frame [rbp+0x50] @ +0x90");
static_assert(offsetof(native::Bcba340Frame, at_60) == 0xA0, "sub_bcba340 frame [rbp+0x60] @ +0xA0");
static_assert(offsetof(native::Bcba340Frame, at_68) == 0xA8, "sub_bcba340 frame [rbp+0x68] @ +0xA8");
static_assert(offsetof(native::Bcba340Frame, at_70) == 0xB0, "sub_bcba340 frame [rbp+0x70] @ +0xB0");
static_assert(offsetof(native::Bcba340Frame, at_78) == 0xB8, "sub_bcba340 frame [rbp+0x78] @ +0xB8");
static_assert(offsetof(native::Bcba340Frame, at_80) == 0xC0, "sub_bcba340 frame [rbp+0x80] @ +0xC0");
static_assert(offsetof(native::Bcba340Frame, at_88) == 0xC8, "sub_bcba340 frame [rbp+0x88] @ +0xC8");
static_assert(offsetof(native::Bcba340Frame, s90) == 0xD0, "sub_bcba340 frame [rbp+0x90] @ +0xD0");
static_assert(offsetof(native::Bcba340Frame, s98) == 0xD8, "sub_bcba340 frame [rbp+0x98] @ +0xD8");
static_assert(offsetof(native::Bcba340Frame, sA0) == 0xE0, "sub_bcba340 frame [rbp+0xA0] @ +0xE0");
static_assert(offsetof(native::Bcba340Frame, sA8) == 0xE8, "sub_bcba340 frame [rbp+0xA8] @ +0xE8");
static_assert(offsetof(native::Bcba340Frame, sB0) == 0xF0, "sub_bcba340 frame [rbp+0xB0] @ +0xF0");
static_assert(offsetof(native::Bcba340Frame, sB8) == 0xF8, "sub_bcba340 frame [rbp+0xB8] @ +0xF8");
static_assert(offsetof(native::Bcba340Frame, sC0) == 0x100, "sub_bcba340 frame [rbp+0xC0] @ +0x100");
static_assert(offsetof(native::Bcba340Frame, cookie) == 0x108, "sub_bcba340 frame [rbp+0xC8] @ +0x108");
static_assert(offsetof(native::Bcba340Frame, saved_xmm) == 0x110, "sub_bcba340 frame [rbp+0xD0] @ +0x110");
static_assert(sizeof(native::Bcba340Frame) == 0x120, "sub_bcba340 frame sizeof 0x120");

// Verbatim log of every instruction range and call in [0xbcba340, 0xbcbac15):
// 0xbcba340..0xbcba830
// 0xbcba831..0xbcbac15
#if 0
0xbcba3e6  call 0x567C8B0
0xbcba428  call qword ptr [0xF99FFA0]
0xbcba43e  call qword ptr [0xF99FFA0]
0xbcba47e  call 0xE86B370
0xbcba4a4  call qword ptr [0xF99FFA0]
0xbcba4bb  call qword ptr [0xF99FFA0]
0xbcba581  call 0x5679DB0
0xbcba641  call 0x5679DB0
0xbcba701  call 0x5679DB0
0xbcba799  call 0xBCBADE0
0xbcba7df  call 0xE935700
0xbcba7fc  call qword ptr [0xF99FFA0]
0xbcba812  call qword ptr [0xF99FFA0]
0xbcba838  call 0xE938CB0
0xbcba873  call 0x5668AC0
0xbcba880  call 0xE938D70
0xbcba891  call 0xE938CB0
0xbcba8b4  call 0x79580
0xbcba903  call 0xE938CB0
0xbcba926  call 0x79580
0xbcba975  call 0xE938CB0
0xbcba998  call 0x79580
0xbcba9fa  call qword ptr [0xF9A8C78]
0xbcbaac0  call 0x73150
0xbcbaacc  call 0xE938D70
0xbcbab69  call 0x73150
0xbcbab75  call 0xE938D70
0xbcbabff  call 0x73150
0xbcbac0b  call 0xE938D70
#endif

LIFT_FN(sub_bcba340, "sub_bcba340", 0xbcba340, sub_bcba340, nullptr);

} // namespace native::bgfx

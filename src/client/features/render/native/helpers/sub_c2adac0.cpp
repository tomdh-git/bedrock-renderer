// LIFT 0xc2adac0 size 0x109 1.26.62.01 sub_c2adac0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2adac0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include "client/features/render/native/helpers/sub_675d320.h"
#include "client/features/render/native/helpers/sub_675d430.h"
void sub_c2adbd0(void*, void*, std::uint64_t, std::uint32_t*);
void sub_e951550(std::uint64_t);
void sub_1166e0();
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2adac0, "sub_c2adac0", 0xc2adac0, sub_c2adac0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2adac0, 0xc2adbc9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2adb21  call 0xC2ADBD0
0xc2adb82  call 0x675D320
0xc2adb96  call 0x675D430
0xc2adbbe  call 0xE951550
0xc2adbc3  call 0x1166E0
#endif

// Ranges: every instruction of [0xc2adac0, 0xc2adbc9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c2adac0(void* self, const void* value, std::uint32_t tag, std::uint64_t extra) {
    // 0xc2adac0..0xc2adaea
    auto* owner = static_cast<std::uint8_t*>(self);
    auto* src = static_cast<const std::uint8_t*>(value);
    auto* end = *reinterpret_cast<std::uint8_t**>(owner + 0x10);
    std::uint32_t stackTag = tag;
    const auto cookie = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&stackTag);
    std::uint64_t storedCookie = cookie;
    std::uint8_t* dst = nullptr;
    std::uint8_t* ref = nullptr;
    std::uint8_t* object = nullptr;
    std::uint8_t* result = nullptr;
    std::uint8_t kind = 0;
    std::uint8_t* base = nullptr;
    L_0xc2adac0:
    if (*reinterpret_cast<std::uint8_t**>(owner + 8) == end) goto L_0xc2adb0c;
    goto L_0xc2adaea;
    // block L_0xc2adaea:
    L_0xc2adaea:
    if (end == *reinterpret_cast<std::uint8_t**>(owner + 0x18)) goto L_0xc2adb16;
    // block L_0xc2adaf0:
    L_0xc2adaf0:
    dst = end;
    dst[0x18] = 0xff;
    kind = src[0x18];
    if (kind > 1) goto L_0xc2adb28;
    if (kind != 0) goto L_0xc2adb55;
    *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<const std::uint64_t*>(src);
    goto L_0xc2adb63;
    // block L_0xc2adb0c:
    L_0xc2adb0c:
    *reinterpret_cast<std::uint64_t*>(owner + 0x20) = extra;
    if (end != *reinterpret_cast<std::uint8_t**>(owner + 0x18)) goto L_0xc2adaf0;
    // block L_0xc2adb16:
    L_0xc2adb16:
    sub_c2adbd0(self, const_cast<void*>(value), 0, &stackTag);
    goto L_0xc2adb6f;
    // block L_0xc2adb28:
    L_0xc2adb28:
    if (kind != 2) goto L_0xc2adb66;
    __stosb(dst, 0, 16);
    ref = *reinterpret_cast<std::uint8_t* const*>(src + 8);
    if (ref) { _InterlockedIncrement(reinterpret_cast<volatile long*>(ref + 8)); stackTag = tag; }
    *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<const std::uint64_t*>(src);
    *reinterpret_cast<std::uint64_t*>(dst + 8) = *reinterpret_cast<const std::uint64_t*>(src + 8);
    goto L_0xc2adb63;
    // block L_0xc2adb55:
    L_0xc2adb55:
    *reinterpret_cast<std::uint64_t*>(dst + 0x10) = *reinterpret_cast<const std::uint64_t*>(src + 0x10);
    __movsb(dst, src, 16);
    // block L_0xc2adb63:
    L_0xc2adb63:
    dst[0x18] = kind;
    // block L_0xc2adb66:
    L_0xc2adb66:
    *reinterpret_cast<std::uint32_t*>(dst + 0x20) = stackTag;
    *reinterpret_cast<std::uint64_t*>(owner + 0x10) += 0x28;
    // block L_0xc2adb6f:
    L_0xc2adb6f:
    kind = src[0x18];
    if (kind < 2) goto L_0xc2adb9b;
    if (kind != 2) goto L_0xc2adbc3;
    object = *reinterpret_cast<std::uint8_t**>(owner + 0x50);
    result = static_cast<std::uint8_t*>(sub_675d320(object + 8));
    sub_675d430(result + 0xa0, &storedCookie, const_cast<void*>(value));
    L_0xc2adb9b:
    if (native::gameData<std::uint64_t>(0x1230A0C0) != storedCookie) goto L_0xc2adbb6;
    return;
    L_0xc2adbb6:
    sub_e951550(cookie);
    // block L_0xc2adbc3:
    L_0xc2adbc3:
    sub_1166e0();
    __debugbreak();
}
} // namespace native::helpers



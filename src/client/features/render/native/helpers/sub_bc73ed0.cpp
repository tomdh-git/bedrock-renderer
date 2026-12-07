// LIFT 0xbc73ed0 size 0x24d 1.26.62.01 sub_bc73ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc73ed0.h"
#include "client/features/render/native/bgfx/sub_bc735b0.h"
#include "client/features/render/native/helpers/sub_bc73770.h"
#include "client/features/render/native/helpers/sub_ebce390.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// 0xebcd6f0 is the CRT float helper the original calls with a float in xmm0.
extern "C" float sub_ebcd6f0(float value);

namespace native::helpers {

namespace {

using U8  = std::uint8_t;
using U16 = std::uint16_t;
using U32 = std::uint32_t;
using U64 = std::uint64_t;

inline std::uintptr_t to_uptr(std::uintptr_t v) { return v; }
inline std::uintptr_t to_uptr(void* v) { return reinterpret_cast<std::uintptr_t>(v); }
inline std::uintptr_t to_uptr(const void* v) { return reinterpret_cast<std::uintptr_t>(v); }
inline std::uintptr_t base_addr() { return to_uptr(native::imageBase()); }

template <typename To, typename From>
inline To fn_cast(From from) {
    static_assert(sizeof(To) == sizeof(From), "function pointer size");
    To to;
    std::memcpy(&to, &from, sizeof(to));
    return to;
}

} // namespace

LIFT_FN(sub_bc73ed0, "sub_bc73ed0", 0xbc73ed0, sub_bc73ed0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc73ed0, 0xbc7411d).
#if 0
0xbc73f3f  call 0xBC735B0
0xbc73f63  call 0xEBCD6F0
0xbc73faf  call qword ptr [0xF99FFA0]
0xbc7403f  call 0xEBCE390
0xbc740d2  call qword ptr [0xF99FFA0]
0xbc740ff  call 0xBC73770
#endif

std::uint16_t sub_bc73ed0(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
                          std::uint32_t a4, std::uint32_t a5, std::uint32_t a6,
                          void* a7) {
    const std::uintptr_t base = base_addr();
    alignas(16) U8 f[0x158];

    // 0xbc73ed0..0xbc73f4a
    // prologue/argument capture; build 24-byte descriptor {imageBase+0xF847A07,0,0}
    // and submit the first command through sub_bc735b0.
    *reinterpret_cast<void**>(f + 0xA8) = reinterpret_cast<void*>(base + 0xF847A07);
    *reinterpret_cast<U32*>(f + 0xB0) = 0;
    *reinterpret_cast<U32*>(f + 0xB8) = 0;

    using Fn735b0 = void (*)(U32, U32, U32, U32, U32, void*);
    const Fn735b0 call735b0 = fn_cast<Fn735b0>(&native::bgfx::sub_bc735b0);
    call735b0(a3, 0, (a3 & 0xFFFF0000u) | 1u, a5, a6,
              reinterpret_cast<void*>(f + 0xA8));

    U8 sil = 1;
    if ((a4 & 0xFFu) != 0) {
        // 0xbc73f4c..0xbc73f75
        // length = trunc(sqrtish(max16(a1,a2,a3)) * [0xEF3EF9C]) + 1
        U32 eax = (static_cast<U16>(a1) > static_cast<U16>(a2)) ? a1 : a2;
        if (static_cast<U16>(eax) <= static_cast<U16>(a3)) eax = a3;
        eax &= 0xFFFFu;
        float x = static_cast<float>(static_cast<std::int32_t>(eax));
        x = sub_ebcd6f0(x);
        x *= native::gameData<float>(0xEF3EF9C);
        sil = static_cast<U8>(static_cast<std::int64_t>(x)) + 1;
    }

    // 0xbc73f78..0xbc73f8a
    // r13 = 7th argument; query the singleton at [0x12ADF800].
    void* r13 = a7;
    void* obj = native::gameData<void*>(0x12ADF800);

    void* r15 = nullptr;
    if (obj != nullptr) {
        // 0xbc73f8c..0xbc73fb8
        // call singleton vtable slot 1 with (obj,0,0x2C,0,0,0); result is a buffer.
        void** vt = *reinterpret_cast<void***>(obj);
        using FnAlloc = void* (*)(void*, U64, U64, U64, U64, U64);
        const FnAlloc allocfn = fn_cast<FnAlloc>(vt[1]);
        r15 = allocfn(obj, 0, 0x2C, 0, 0, 0);
    }
    // 0xbc73fba..0xbc73fba (null branch keeps r15 == nullptr)

    // 0xbc73fbd..0xbc7411d
    // initialise the allocated buffer, serialise "TEX\0", fill the 24-byte command
    // block and the 24-byte descriptor, dispatch through the static slot, then emit
    // the final record through sub_bc73770.
    U8* r15b = static_cast<U8*>(r15);
    *reinterpret_cast<U32*>(r15b + 8) = 0x1C;
    void* const textp = static_cast<void*>(r15b + 0x10);
    *reinterpret_cast<void**>(r15b) = textp;

    *reinterpret_cast<void**>(f + 0x68) = reinterpret_cast<void*>(f + 0x90);
    *reinterpret_cast<U64*>(f + 0x78) = 0;
    *reinterpret_cast<U64*>(f + 0x80) = 0;
    *reinterpret_cast<void**>(f + 0x58) = reinterpret_cast<void*>(base + 0xF441980);
    *reinterpret_cast<void**>(f + 0x60) = reinterpret_cast<void*>(base + 0xF441990);
    *reinterpret_cast<void**>(f + 0x90) = reinterpret_cast<void*>(base + 0xF4419A0);
    *reinterpret_cast<void**>(f + 0x98) = textp;
    *reinterpret_cast<U32*>(f + 0xA0) = 0x1C;
    *reinterpret_cast<U32*>(f + 0x3C) = 0x584554; // "TEX\0"
    *reinterpret_cast<void**>(f + 0x70) = textp;
    *reinterpret_cast<U64*>(f + 0x88) = 0x1C;

    using Fn390 = void (*)(void*, const void*, U64);
    const Fn390 call390 = fn_cast<Fn390>(&native::sub_ebce390);
    call390(textp, reinterpret_cast<const void*>(f + 0x3C), 4);

    U64 cursor = *reinterpret_cast<U64*>(f + 0x78);
    cursor += 4;
    *reinterpret_cast<U64*>(f + 0x78) = cursor;
    const U64 high = *reinterpret_cast<U64*>(f + 0x80);
    if (static_cast<std::int64_t>(high) > static_cast<std::int64_t>(cursor)) {
        cursor = high;
    }
    *reinterpret_cast<U64*>(f + 0x80) = cursor;

    using Fn2 = void (*)(void*, void*, U64, void*);
    const Fn2 fn2 = fn_cast<Fn2>(native::gameData<void*>(0xF441988));

    *reinterpret_cast<U16*>(f + 0x44) = static_cast<U16>(a1);
    *reinterpret_cast<U16*>(f + 0x46) = static_cast<U16>(a2);
    *reinterpret_cast<U16*>(f + 0x48) = static_cast<U16>(a3);
    *reinterpret_cast<U16*>(f + 0x4A) = 1;
    *reinterpret_cast<U8*>(f + 0x4C) = sil;
    *reinterpret_cast<U32*>(f + 0x40) = a5;
    *reinterpret_cast<U8*>(f + 0x4D) = 0;
    *reinterpret_cast<void**>(f + 0x50) = a7;

    *reinterpret_cast<void**>(f + 0xC0) = reinterpret_cast<void*>(base + 0xF847A07);
    *reinterpret_cast<U32*>(f + 0xC8) = 0;
    *reinterpret_cast<U32*>(f + 0xD0) = 0;

    fn2(reinterpret_cast<void*>(f + 0x58), reinterpret_cast<void*>(f + 0x40), 0x18,
        reinterpret_cast<void*>(f + 0xC0));

    void* const global2 = native::gameData<void*>(0x12AE1748);
    U16* const outp = reinterpret_cast<U16*>(f + 0x3A);
    const U8 flag = (r13 != nullptr) ? 1u : 0u;

    using Fn73770 = void (*)(void*, U16*, void*, U32, U32, U8);
    const Fn73770 call73770 = fn_cast<Fn73770>(&sub_bc73770);
    call73770(global2, outp, r15, a6, 6, flag);

    return *outp;
}

} // namespace native::helpers

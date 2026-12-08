// LIFT 0xbbbcb20 size 0x711 1.26.62.01 VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbcb20.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bbbcb20, "sub_bbbcb20", 0xbbbcb20, sub_bbbcb20, nullptr);

// Verbatim call instructions from the disassembly of [0xbbbcb20, 0xbbbd231) (rdis `fn` output).
#if 0
0xbbbcc62  call 0x5679DB0
0xbbbccd4  call qword ptr [0xF99FFA0]
0xbbbcd53  call 0x9D6D0
0xbbbcf10  call 0xBBBD3D0
0xbbbcf56  call 0xE935700
0xbbbcf9b  call 0xE935700
0xbbbcfc3  call 0x9BC830
0xbbbcfd7  call 0xE938CB0
0xbbbcffa  call 0x79580
0xbbbd049  call 0xE938CB0
0xbbbd06c  call 0x79580
0xbbbd0ce  call qword ptr [0xF9A8C78]
0xbbbd185  call 0x73150
0xbbbd191  call 0xE938D70
0xbbbd21b  call 0x73150
0xbbbd227  call 0xE938D70
#endif

// Block ranges in this lift (every byte of [0xbbbcb20,0xbbbd231) is inside one of these):
// 0xbbbcb20..0xbbbcb7e, 0xbbbcb7e..0xbbbcba3, 0xbbbcba3..0xbbbcc13,
// 0xbbbcc13..0xbbbcc35, 0xbbbcc35..0xbbbcc3d, 0xbbbcc3d..0xbbbcc67,
// 0xbbbcc67..0xbbbcce3, 0xbbbcce3..0xbbbcf16, 0xbbbcf16..0xbbbcfa0,
// 0xbbbcfbb..0xbbbcfd0, 0xbbbcfd0..0xbbbcfe9, 0xbbbcfe9..0xbbbd018,
// 0xbbbd018..0xbbbd042, 0xbbbd042..0xbbbd05b, 0xbbbd05b..0xbbbd08a,
// 0xbbbd08a..0xbbbd0bb, 0xbbbd0bb..0xbbbd0d4, 0xbbbd0d4..0xbbbd177,
// 0xbbbd177..0xbbbd19b, 0xbbbd19b..0xbbbd1e8, 0xbbbd1e8..0xbbbd20d,
// 0xbbbd20d..0xbbbd22c.
// Layout assertions (offsetof static_assert) for the state structs are in sub_bbbcb20.h.

extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);
extern "C" void sub_9d6d0(void* rcx, std::uint32_t edx, void* r8, void* r9);
extern "C" void sub_bbbd3d0(void* rcx, void* rdx, void* r8, void* r9,
                            void* a5, void* a6, void* a7, void* a8, void* a9);
extern "C" void sub_e935700(void* rcx, std::size_t rdx);
extern "C" void sub_9bc830(std::uint32_t ecx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_79580(void* rcx, void* rdx);
extern "C" void sub_73150(void* rcx);
extern "C" void sub_e938d70(void* rcx);

using alloc_fn_t = void* (*)(void*, std::uint32_t, void*, void*);
using fail_fn_t = void (*)(void*, void*, void*, void*, void*);

#pragma pack(push, 1)
struct sub_bbbcb20_frame {
    std::uint8_t neg[0x34];   // rbp-0x34 .. rbp-0x01 (view setup descriptor prefix)
    sub_bbbcb20_rbp rbp;      // rbp+0x00 .. rbp+0x290
};
#pragma pack(pop)

static_assert(offsetof(sub_bbbcb20_frame, rbp) == 0x34, "frame rbp offset");
static_assert(offsetof(sub_bbbcb20_rbp, f1b0) == 0x1b0, "state string/vec offset");
static_assert(offsetof(sub_bbbcb20_rbp, f190) == 0x190, "state name string offset");

void sub_bbbcb20(void* self, void* a1, void* a2, void* a3,
                 void* p5, void* p6, void* p7, void* p8,
                 void* p9, void* p10, void* p11, void* p12) {
    (void)p5; (void)p9; (void)p10; (void)p11; (void)p12;
    alignas(16) sub_bbbcb20_frame frame{};
    sub_bbbcb20_rbp& s = frame.rbp;
    std::uint8_t* base = frame.neg;   // rbp - 0x34

    auto tls_at4 = [](std::uint32_t idx) -> std::int32_t {
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(tls) + static_cast<std::size_t>(idx) * 8u);
        return *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(p) + 4);
    };

    s.f1e8 = 0xFFFFFFFFFFFFFFFEULL;

    // 0xbbbcb20..0xbbbcb7e  guarded init check for 0x12ADF1C0 (ColorTexture)
    if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x12ADF1C0)) >
        tls_at4(native::gameData<std::uint32_t>(0x128767C8))) {
        // 0xbbbcfd0..0xbbbcfe9
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1C0));
        if (native::gameData<std::uint32_t>(0x12ADF1C0) == 0xFFFFFFFFu) {
            // 0xbbbcfe9..0xbbbd177  ColorTexture -> FNV-1a 64
            sub_79580(reinterpret_cast<void*>(&s.f1b0[0]),
                      reinterpret_cast<void*>(native::imageBase() + 0xF5C6CEB));
            const std::uint8_t* str = (s.f1c8 >= 0x10)
                ? *reinterpret_cast<std::uint8_t**>(&s.f1b0[0])
                : reinterpret_cast<std::uint8_t*>(&s.f1b0[0]);
            std::uint64_t h = 0xCBF29CE484222325ULL;
            for (std::uint64_t i = 0; i < s.f1c0; ++i) { h ^= *(str + i); h *= 0x100000001B3ULL; }
            native::gameData<std::uint64_t>(0x12ADF1B8) = h;
            sub_73150(reinterpret_cast<void*>(&s.f1b0[0]));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1C0));
        }
    }

    // 0xbbbcb7e..0xbbbcba3  guarded init check for 0x12ADF1D0 (ColorGrading_Misc)
    if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x12ADF1D0)) >
        tls_at4(native::gameData<std::uint32_t>(0x128767C8))) {
        // 0xbbbd042..0xbbbd05b
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1D0));
        if (native::gameData<std::uint32_t>(0x12ADF1D0) == 0xFFFFFFFFu) {
            // 0xbbbd05b..0xbbbd20d  ColorGrading_Misc -> FNV-1a 64
            sub_79580(reinterpret_cast<void*>(&s.f1b0[0]),
                      reinterpret_cast<void*>(native::imageBase() + 0xF605A7B));
            const std::uint8_t* str = (s.f1c8 >= 0x10)
                ? *reinterpret_cast<std::uint8_t**>(&s.f1b0[0])
                : reinterpret_cast<std::uint8_t*>(&s.f1b0[0]);
            std::uint64_t h = 0xCBF29CE484222325ULL;
            for (std::uint64_t i = 0; i < s.f1c0; ++i) { h ^= *(str + i); h *= 0x100000001B3ULL; }
            native::gameData<std::uint64_t>(0x12ADF1C8) = h;
            sub_73150(reinterpret_cast<void*>(&s.f1b0[0]));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1D0));
        }
    }

    // 0xbbbcba3..0xbbbcc13  uniform value pair + uniform table lookup
    std::uint64_t r13 = *reinterpret_cast<std::uint64_t*>(a2);
    std::uint64_t r12 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(p7) + 8);
    float f0 = *reinterpret_cast<float*>(reinterpret_cast<char*>(p6) + 0xEC);
    float f1 = static_cast<float>(*reinterpret_cast<std::int8_t*>(reinterpret_cast<char*>(p6) + 0xF9));
    s.f1b0[0] = f0;
    s.f1b0[1] = f1;
    s.f1b8 = 0;
    s.f160 = 1;
    void* r15 = reinterpret_cast<void*>(&s.f1b0[0]);
    s.f168 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r15));

    std::uint8_t* tab = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<char*>(a3) + 0x38);
    std::uint16_t count = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(a3) + 0x42);
    std::uint8_t* cur = tab;
    std::uint8_t* end = tab + (static_cast<std::size_t>(count) << 4);
    if (count != 0) {
        std::uint64_t key = native::gameData<std::uint64_t>(0x12ADF1C8);
        std::size_t rem = static_cast<std::size_t>(count) << 4;
        for (;;) {
            void* e = *reinterpret_cast<void**>(cur);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(e) + 0x28) == key) break;
            cur += 0x10;
            rem -= 0x10;
            if (rem == 0) break;
        }
    }
    // 0xbbbcc35..0xbbbcc67  setUniform on a matching table entry
    if (cur < end) {
        unsigned idx = static_cast<unsigned>(cur - tab) >> 4;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&s) + 0x190) = static_cast<std::uint16_t>(idx);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(&s) + 0x192) = 1;
        sub_5679db0(reinterpret_cast<void*>(reinterpret_cast<char*>(a3) + 8),
                    reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x190),
                    reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x160));
    }

    // 0xbbbcc67..0xbbbcce3  uniform block + heap name string "GammaColorPostProcessPhase"
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x158) = 0;
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x152) = 0;
    s.f160 = native::gameData<std::uint64_t>(0x12ADF1B8);
    *(std::uint16_t*)(reinterpret_cast<char*>(&s) + 0x168) = 0;
    *(std::uint32_t*)(reinterpret_cast<char*>(&s) + 0x16C) = 0;
    *(reinterpret_cast<char*>(&s) + 0x170) = 0;
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x178) = r12;
    *(reinterpret_cast<char*>(&s) + 0x182) = 0;
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x198) = 0;

    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vtbl = *reinterpret_cast<void***>(obj);
    alloc_fn_t alloc = reinterpret_cast<alloc_fn_t>(vtbl[1]);
    void* result = alloc(obj, 0x20u, nullptr, nullptr);
    if (result == nullptr) {
        // 0xbbbcfbb..0xbbbcfd0
        sub_9bc830(0x20u);
    }

    // 0xbbbcce3..0xbbbcf16
    s.f190 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(result));
    s.f1a0 = 0x1A;
    s.f1a8 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x1F));
    std::memcpy(reinterpret_cast<char*>(result) + 0x0A,
                reinterpret_cast<const void*>(native::imageBase() + 0xF5C5E6C), 16);
    std::memcpy(result, reinterpret_cast<const void*>(native::imageBase() + 0xF5C5E62), 16);
    *(reinterpret_cast<std::uint8_t*>(result) + 0x1A) = 0;

    std::memset(reinterpret_cast<char*>(&s) + 0x1B0, 0, 0x20);
    s.f1d0 = 0xF;
    s.f1d8 = 0;
    sub_9d6d0(reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x1B8), 0x10u, nullptr,
              reinterpret_cast<void*>(native::imageBase() + 0xF547EEF));

    // 0xbbbcd58..0xbbbcce3  view setup / render pass descriptor
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x188) = *reinterpret_cast<std::uint64_t*>(a2);
    *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x1B0) = 0x16D95E79CDB26A8FULL;
    double d0 = native::gameData<double>(0xEFD3400);
    *(float*)(base + 0x00) = 1.0f;
    *(float*)(base + 0x14) = 1.0f;
    *(float*)(base + 0x28) = 1.0f;
    *(double*)(base + 0x3C) = d0;
    *(float*)(base + 0x54) = 1.0f;
    *(float*)(base + 0x68) = 1.0f;
    *(float*)(base + 0x7C) = 1.0f;
    *(std::uint64_t*)(base + 0x80) = r13;
    *(std::uint64_t*)(base + 0x88) = r13;
    *(std::uint64_t*)(base + 0x90) = 0x3F80000000000001ULL;
    *(float*)(base + 0xA8) = 1.0f;
    *(float*)(base + 0xBC) = 1.0f;
    *(double*)(base + 0xD0) = d0;
    *(float*)(base + 0xE8) = 1.0f;
    *(float*)(base + 0xFC) = 1.0f;
    *(float*)(base + 0x110) = 1.0f;
    *(std::uint32_t*)(base + 0x124) = 0;
    *(std::uint8_t*)(base + 0x128) = 7;
    *(std::uint32_t*)(base + 0x12C) = 0;
    *(std::uint16_t*)(base + 0x130) = 0;
    *(std::uint8_t*)(base + 0x132) = 2;
    *(std::uint32_t*)(base + 0x134) = 0;
    *(std::uint8_t*)(base + 0x138) = 0;
    *(std::uint8_t*)(base + 0x158) = 8;
    *(std::uint64_t*)(base + 0x15C) = 0;
    *(std::uint32_t*)(base + 0x164) = 0;
    *(std::uint8_t*)(base + 0x168) = 8;
    std::memcpy(base + 0x169, base + 0x183, 16);
    *(std::uint8_t*)(base + 0x179) = *(std::uint8_t*)(base + 0x193);
    *(std::uint8_t*)(base + 0x17A) = 0xFF;
    *(std::uint8_t*)(base + 0x17C) = 1;

    // 0xbbbced8..0xbbbcfa0  declareScreenPass(self, view, a1, &a2value, vec, name, a3, extra, uniform)
    sub_bbbd3d0(self, base, a1,
                reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x188),
                r15,
                reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x190),
                a3, p8,
                reinterpret_cast<void*>(reinterpret_cast<char*>(&s) + 0x160));

    // 0xbbbcf16..0xbbbcfa0  destroy both heap-capable strings
    auto free_string = [](std::uint8_t* owner, std::uint64_t cap) {
        if (cap < 0x10) return;
        std::uint8_t* ptr = *reinterpret_cast<std::uint8_t**>(owner);
        std::uint64_t sz = cap + 1;
        if (sz < 0x1000) {
            sub_e935700(ptr, static_cast<std::size_t>(sz));
            return;
        }
        std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(ptr - 8);
        std::uintptr_t chk = reinterpret_cast<std::uintptr_t>(ptr - 8) - hdr;
        if (chk >= 0x20) {
            native::gameData<fail_fn_t>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
            return;
        }
        sub_e935700(reinterpret_cast<void*>(hdr), static_cast<std::size_t>(cap + 0x28));
    };
    free_string(reinterpret_cast<std::uint8_t*>(&s) + 0x1B8,
                *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x1D0));
    free_string(reinterpret_cast<std::uint8_t*>(&s) + 0x190,
                *(std::uint64_t*)(reinterpret_cast<char*>(&s) + 0x1A8));
}

} // namespace native::helpers

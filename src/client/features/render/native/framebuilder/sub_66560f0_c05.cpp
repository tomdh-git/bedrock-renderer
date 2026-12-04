// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665d8b2..0x665e7ae
// Unit U-EX4.66560f0.c05 -- cold lazy-init tails for the sky material string
// hashes plus the 0x5668AC0 span initialiser.  Every absolute address is used
// through imageBase() + RVA; rbp is the rsp+0x80 frame base of 0x66560f0.

#include <cstdint>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c05.h"

namespace native {
namespace framebuilder {

#if 0
// --- first and last instruction of the chunk range -------------------------
0x665d8b3  lea rdx,[0xF5638A8]
0x665e7ad  int3

// --- every call instruction in the range, verbatim -------------------------
// T1 0x665d8b3..0x665d90c
0x665d8c4  call 0x79580
// T2 0x665d90c..0x665d97e
0x665d913  call 0xE938CB0
0x665d936  call 0x79580
// T3 0x665d97e..0x665d9f0
0x665d985  call 0xE938CB0
0x665d9a8  call 0x79580
// T4 0x665d9f0..0x665da62
0x665d9f7  call 0xE938CB0
0x665da1a  call 0x79580
// T5 0x665da62..0x665dad4
0x665da69  call 0xE938CB0
0x665da8c  call 0x79580
// T6 0x665dad4..0x665db15
0x665dafe  call 0x5668AC0
0x665db0b  call 0xE938D70
// T7 0x665db15..0x665db93
0x665db15  call 0x75740
0x665db1b  call 0x75740
0x665db28  call 0xE938CB0
0x665db4b  call 0x79580
// T8 0x665db93..0x665dc05
0x665db9a  call 0xE938CB0
0x665dbbd  call 0x79580
// T9 0x665dc05..0x665dc77
0x665dc0c  call 0xE938CB0
0x665dc2f  call 0x79580
// T10 0x665dc77..0x665dce9
0x665dc7e  call 0xE938CB0
0x665dca1  call 0x79580
// T11 0x665dce9..0x665dd5b
0x665dcf0  call 0xE938CB0
0x665dd13  call 0x79580
// T12 0x665dd5b..0x665ddd8
0x665dd62  call 0xE938CB0
0x665dd85  call 0x79580
// T13 0x665ddd8..0x665de4a
0x665dddf  call 0xE938CB0
0x665de02  call 0x79580
// T14 0x665de4a..0x665de5f
0x665de4a  call 0x1A2800
// T20 0x665deaa..0x665deb6
0x665deaa  call 0x1A2800
0x665deb0  call 0x1A2800
// T21 0x665deb6..0x665df5f
0x665df49  call 0x73150
0x665df55  call 0xE938D70
// T22 0x665df5f..0x665e008
0x665dff2  call 0x73150
0x665dffe  call 0xE938D70
// T24 0x665e08d..0x665e0b1
0x665e09b  call 0x73150
0x665e0a7  call 0xE938D70
// T26 0x665e136..0x665e15a
0x665e144  call 0x73150
0x665e150  call 0xE938D70
// T28 0x665e1df..0x665e203
0x665e1ed  call 0x73150
0x665e1f9  call 0xE938D70
// T30 0x665e288..0x665e2ac
0x665e296  call 0x73150
0x665e2a2  call 0xE938D70
// T34 0x665e34f..0x665e373
0x665e35d  call 0x73150
0x665e369  call 0xE938D70
// T36 0x665e3f8..0x665e41c
0x665e406  call 0x73150
0x665e412  call 0xE938D70
// T37 0x665e41c..0x665e422
0x665e41c  call 0x75B60
// T39 0x665e4b6..0x665e4da
0x665e4c4  call 0x73150
0x665e4d0  call 0xE938D70
// T45 0x665e59b..0x665e5bf
0x665e5a9  call 0x73150
0x665e5b5  call 0xE938D70
// T47 0x665e644..0x665e668
0x665e652  call 0x73150
0x665e65e  call 0xE938D70
// T49 0x665e6da..0x665e6fe
0x665e6e8  call 0x73150
0x665e6f4  call 0xE938D70
// T51 0x665e783..0x665e7a7
0x665e791  call 0x73150
0x665e79d  call 0xE938D70
// T52 0x665e7a7..0x665e7ad
0x665e7a7  call 0x75740
#endif

namespace {

static Boundary<void, void*, const char*> b_79580("sub_79580");
static Boundary<void, void*> b_73150("sub_73150");
static Boundary<void, void*> b_e938cb0("sub_e938cb0");
static Boundary<void, void*> b_e938d70("sub_e938d70");
static Boundary<void, void*, void*> b_75740("sub_75740");
static Boundary<void, void*, void*> b_75b60("sub_75b60");
static Boundary<void, void*> b_1a2800("sub_1a2800");

// 64-bit FNV-1a.  The compiler emits the same unrolled four-byte body plus the
// byte tail that the original has at e.g. 0x665df5f..0x665dfd1.
static inline uint64_t fnv1a_66560f0_c05(const uint8_t* p, uint64_t n) {
    uint64_t h = kFNV_66560f0_offset;
    const uint8_t* q = p;
    for (uint64_t i = 0; i < n; ++i) {
        h ^= *q;
        h *= kFNV_66560f0_prime;
        ++q;
    }
    return h;
}

// 0x79580 constructs the std::string at rbp+0x340 from the literal.
static inline void make_temp_66560f0_c05(uintptr_t rbp, uintptr_t literal_rva) {
    b_79580(reinterpret_cast<void*>(rbp + kStr_66560f0_data),
            reinterpret_cast<const char*>(imageBase() + literal_rva));
}

// Hash the string at rbp+0x340; data is inline when capacity < 0x10.
static inline uint64_t hash_temp_66560f0_c05(uintptr_t rbp) {
    const uint64_t n = *reinterpret_cast<const uint64_t*>(rbp + kStr_66560f0_size);
    const uint8_t* p;
    if (*reinterpret_cast<const uint64_t*>(rbp + kStr_66560f0_cap) < kStr_66560f0_sso_limit)
        p = reinterpret_cast<const uint8_t*>(rbp + kStr_66560f0_data);
    else
        p = *reinterpret_cast<const uint8_t* const*>(rbp + kStr_66560f0_data);
    return fnv1a_66560f0_c05(p, n);
}

// Common store -> string destructor -> guard footer.
static inline uintptr_t finish_66560f0_c05(ChunkState_66560f0_c05& s,
                                           uintptr_t hash_rva, uintptr_t guard_rva,
                                           uint64_t value, uintptr_t cont) {
    const uintptr_t base = imageBase();
    *reinterpret_cast<uint64_t*>(base + hash_rva) = value;
    b_73150(reinterpret_cast<void*>(s.rbp + kStr_66560f0_data));
    b_e938d70(reinterpret_cast<void*>(base + guard_rva));
    return cont;
}

static inline void trap_66560f0_c05() {
#if defined(_MSC_VER)
    __debugbreak();
#else
    __builtin_trap();
#endif
}

} // namespace

uintptr_t sub_66560f0_chunk_c05(ChunkState_66560f0_c05& s) {
    const uintptr_t base = imageBase();
    const uintptr_t rbp  = s.rbp;
    const uintptr_t rax  = s.rax;
    const uintptr_t rcx  = s.rcx;
    const uintptr_t rdx  = s.rdx;
    const uintptr_t r8   = s.r8;
    const uintptr_t r12  = s.r12;
    const uintptr_t r14  = s.r14;
    const uintptr_t r15  = s.r15;

    switch (s.pc) {

    // 0x665d8b3..0x665d90c -- SkyColor cold body (guard head is in chunk 5)
    case 0x665d8b3:
        make_temp_66560f0_c05(rbp, kLit_66560f0_skycolor);                 // @0x665d8b3
        return finish_66560f0_c05(s, kHash_66560f0_sky1, kGuard_66560f0_sky1,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_sky1);

    // 0x665d90c..0x665d97e -- StarsColor init
    case 0x665d90c:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_stars));   // @0x665d913
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_stars) != kGuard_66560f0_initialised)
            return kCont_66560f0_stars;                                    // @0x665d91f
        make_temp_66560f0_c05(rbp, kLit_66560f0_starscolor);               // @0x665d936
        return finish_66560f0_c05(s, kHash_66560f0_stars, kGuard_66560f0_stars,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_stars);

    // 0x665d97e..0x665d9f0 -- SkyColor second static
    case 0x665d97e:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_sky2));    // @0x665d985
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_sky2) != kGuard_66560f0_initialised)
            return kCont_66560f0_sky2;                                     // @0x665d991
        make_temp_66560f0_c05(rbp, kLit_66560f0_skycolor);                 // @0x665d9a8
        return finish_66560f0_c05(s, kHash_66560f0_sky2, kGuard_66560f0_sky2,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_sky2);

    // 0x665d9f0..0x665da62 -- SkyTexture init
    case 0x665d9f0:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_skytex));  // @0x665d9f7
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_skytex) != kGuard_66560f0_initialised)
            return kCont_66560f0_skytex;                                   // @0x665da03
        make_temp_66560f0_c05(rbp, kLit_66560f0_skytexture);               // @0x665da1a
        return finish_66560f0_c05(s, kHash_66560f0_skytex, kGuard_66560f0_skytex,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_skytex);

    // 0x665da62..0x665dad4 -- UV0Transform init
    case 0x665da62:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_uv0));     // @0x665da69
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_uv0) != kGuard_66560f0_initialised)
            return kCont_66560f0_uv0;                                      // @0x665da75
        make_temp_66560f0_c05(rbp, kLit_66560f0_uv0transform);             // @0x665da8c
        return finish_66560f0_c05(s, kHash_66560f0_uv0, kGuard_66560f0_uv0,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_uv0);

    // 0x665dad4..0x665db15 -- span {rbp+0x120, rax} -> sub_5668AC0
    case 0x665dad4:
        *reinterpret_cast<uintptr_t*>(rbp + kSpan_66560f0_ptr) = rbp + kSpan_66560f0_storage; // @0x665dad4
        *reinterpret_cast<uintptr_t*>(rbp + kSpan_66560f0_len) = rax;                          // @0x665dae2
        sub_5668ac0(reinterpret_cast<void*>(base + kStatic_66560f0_span),
                    reinterpret_cast<void*>(rbp + kSpan_66560f0_ptr),
                    reinterpret_cast<void*>(rbp + kAux_66560f0_out));                          // @0x665dafe
        b_e938d70(reinterpret_cast<void*>(base + kStatic_66560f0_span_done));                  // @0x665db0b
        return kCont_66560f0_span;                                                             // @0x665db10

    // 0x665db15..0x665db93 -- two 0x75740 calls then CubemapRotation init
    case 0x665db15:
        b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));                   // @0x665db15
        b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));                   // @0x665db1b
        [[fallthrough]];
    case 0x665db21:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_cuberot1));                    // @0x665db28
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_cuberot1) != kGuard_66560f0_initialised)
            return kCont_66560f0_cuberot1;                                                     // @0x665db34
        make_temp_66560f0_c05(rbp, kLit_66560f0_cubemaprot);                                   // @0x665db4b
        return finish_66560f0_c05(s, kHash_66560f0_cuberot1, kGuard_66560f0_cuberot1,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_cuberot1);

    // 0x665db93..0x665dc05 -- MinimumSkyLuminance init
    case 0x665db93:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_minlum));  // @0x665db9a
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_minlum) != kGuard_66560f0_initialised)
            return kCont_66560f0_minlum;                                   // @0x665dba6
        make_temp_66560f0_c05(rbp, kLit_66560f0_minlum);                   // @0x665dbbd
        return finish_66560f0_c05(s, kHash_66560f0_minlum, kGuard_66560f0_minlum,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_minlum);

    // 0x665dc05..0x665dc77 -- CubemapRotation second static
    case 0x665dc05:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_cuberot2)); // @0x665dc0c
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_cuberot2) != kGuard_66560f0_initialised)
            return kCont_66560f0_cuberot2;                                  // @0x665dc18
        make_temp_66560f0_c05(rbp, kLit_66560f0_cubemaprot);                // @0x665dc2f
        return finish_66560f0_c05(s, kHash_66560f0_cuberot2, kGuard_66560f0_cuberot2,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_cuberot2);

    // 0x665dc77..0x665dce9 -- SunMoonColor init
    case 0x665dc77:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_sunmooncol)); // @0x665dc7e
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_sunmooncol) != kGuard_66560f0_initialised)
            return kCont_66560f0_sunmooncol;                                  // @0x665dc8a
        make_temp_66560f0_c05(rbp, kLit_66560f0_sunmooncol);                  // @0x665dca1
        return finish_66560f0_c05(s, kHash_66560f0_sunmooncol, kGuard_66560f0_sunmooncol,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_sunmooncol);

    // 0x665dce9..0x665dd5b -- SunMoonTexture init
    case 0x665dce9:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_sunmoontex)); // @0x665dcf0
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_sunmoontex) != kGuard_66560f0_initialised)
            return kCont_66560f0_sunmoontex;                                  // @0x665dcfc
        make_temp_66560f0_c05(rbp, kLit_66560f0_sunmoontex);                  // @0x665dd13
        return finish_66560f0_c05(s, kHash_66560f0_sunmoontex, kGuard_66560f0_sunmoontex,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_sunmoontex);

    // 0x665dd5b..0x665ddd8 -- SunMoonEmissiveMultiplier init
    case 0x665dd5b:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_sunmoonemis)); // @0x665dd62
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_sunmoonemis) != kGuard_66560f0_initialised)
            return kCont_66560f0_sunmoonemis;                                  // @0x665dd6e
        make_temp_66560f0_c05(rbp, kLit_66560f0_sunmoonemis);                  // @0x665dd85
        return finish_66560f0_c05(s, kHash_66560f0_sunmoonemis, kGuard_66560f0_sunmoonemis,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_sunmoonemis);

    // 0x665ddd8..0x665de4a -- CloudRenderDistanceAndCloudHeight init
    case 0x665ddd8:
        b_e938cb0(reinterpret_cast<void*>(base + kGuard_66560f0_cloud));   // @0x665dddf
        if (*reinterpret_cast<const uint32_t*>(base + kGuard_66560f0_cloud) != kGuard_66560f0_initialised)
            return kCont_66560f0_cloud;                                    // @0x665ddeb
        make_temp_66560f0_c05(rbp, kLit_66560f0_cloud);                    // @0x665de02
        return finish_66560f0_c05(s, kHash_66560f0_cloud, kGuard_66560f0_cloud,
                                  hash_temp_66560f0_c05(rbp), kCont_66560f0_cloud);

    // 0x665de4a..0x665de5f -- FogColor empty-string tail (head is in chunk 5)
    case 0x665de4a:
        b_1a2800(reinterpret_cast<void*>(rcx));                            // @0x665de4a
        return finish_66560f0_c05(s, kHash_66560f0_fog, kGuard_66560f0_fog,
                                  kFNV_66560f0_offset, kCont_66560f0_fog);

    // 0x665de5f..0x665de6e -- SkyColor empty-string tail
    case 0x665de5f:
        return finish_66560f0_c05(s, kHash_66560f0_sky1, kGuard_66560f0_sky1,
                                  kFNV_66560f0_offset, kCont_66560f0_sky1);

    // 0x665de6e..0x665de7d -- StarsColor empty-string tail
    case 0x665de6e:
        return finish_66560f0_c05(s, kHash_66560f0_stars, kGuard_66560f0_stars,
                                  kFNV_66560f0_offset, kCont_66560f0_stars);

    // 0x665de7d..0x665de8c -- SkyColor second static empty-string tail
    case 0x665de7d:
        return finish_66560f0_c05(s, kHash_66560f0_sky2, kGuard_66560f0_sky2,
                                  kFNV_66560f0_offset, kCont_66560f0_sky2);

    // 0x665de8c..0x665de9b -- SkyTexture empty-string tail
    case 0x665de8c:
        return finish_66560f0_c05(s, kHash_66560f0_skytex, kGuard_66560f0_skytex,
                                  kFNV_66560f0_offset, kCont_66560f0_skytex);

    // 0x665de9b..0x665deaa -- UV0Transform empty-string tail
    case 0x665de9b:
        return finish_66560f0_c05(s, kHash_66560f0_uv0, kGuard_66560f0_uv0,
                                  kFNV_66560f0_offset, kCont_66560f0_uv0);

    // 0x665deaa..0x665deb6 -- FogColor long-string tail with two 0x1A2800 calls
    case 0x665deaa:
        b_1a2800(reinterpret_cast<void*>(rcx));                            // @0x665deaa
        b_1a2800(reinterpret_cast<void*>(rcx));                            // @0x665deb0
        [[fallthrough]];
    // 0x665deb6..0x665df5f -- FogColor long-string hash + store tail
    case 0x665deb6:
        return finish_66560f0_c05(s, kHash_66560f0_fog, kGuard_66560f0_fog,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r14), rdx),
                                  kCont_66560f0_fog);

    // 0x665df5f..0x665e008 -- SkyColor long-string hash + store tail
    case 0x665df5f:
        return finish_66560f0_c05(s, kHash_66560f0_sky1, kGuard_66560f0_sky1,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r14), rdx),
                                  kCont_66560f0_sky1);

    // 0x665e008..0x665e08d -- StarsColor long-string hash loop
    case 0x665e008:
        return finish_66560f0_c05(s, kHash_66560f0_stars, kGuard_66560f0_stars,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_stars);

    // 0x665e08d..0x665e0b1 -- StarsColor store tail
    case 0x665e08d:
        return finish_66560f0_c05(s, kHash_66560f0_stars, kGuard_66560f0_stars,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_stars);

    // 0x665e0b1..0x665e136 -- SkyColor second static long-string hash loop
    case 0x665e0b1:
        return finish_66560f0_c05(s, kHash_66560f0_sky2, kGuard_66560f0_sky2,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_sky2);

    // 0x665e136..0x665e15a -- SkyColor second static store tail
    case 0x665e136:
        return finish_66560f0_c05(s, kHash_66560f0_sky2, kGuard_66560f0_sky2,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_sky2);

    // 0x665e15a..0x665e1df -- SkyTexture long-string hash loop
    case 0x665e15a:
        return finish_66560f0_c05(s, kHash_66560f0_skytex, kGuard_66560f0_skytex,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_skytex);

    // 0x665e1df..0x665e203 -- SkyTexture store tail
    case 0x665e1df:
        return finish_66560f0_c05(s, kHash_66560f0_skytex, kGuard_66560f0_skytex,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_skytex);

    // 0x665e203..0x665e288 -- UV0Transform long-string hash loop
    case 0x665e203:
        return finish_66560f0_c05(s, kHash_66560f0_uv0, kGuard_66560f0_uv0,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_uv0);

    // 0x665e288..0x665e2ac -- UV0Transform store tail
    case 0x665e288:
        return finish_66560f0_c05(s, kHash_66560f0_uv0, kGuard_66560f0_uv0,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_uv0);

    // 0x665e2ac..0x665e2bb -- CubemapRotation empty-string tail
    case 0x665e2ac:
        return finish_66560f0_c05(s, kHash_66560f0_cuberot1, kGuard_66560f0_cuberot1,
                                  kFNV_66560f0_offset, kCont_66560f0_cuberot1);

    // 0x665e2bb..0x665e2ca -- MinimumSkyLuminance empty-string tail
    case 0x665e2bb:
        return finish_66560f0_c05(s, kHash_66560f0_minlum, kGuard_66560f0_minlum,
                                  kFNV_66560f0_offset, kCont_66560f0_minlum);

    // 0x665e2ca..0x665e34f -- CubemapRotation long-string hash loop
    case 0x665e2ca:
        return finish_66560f0_c05(s, kHash_66560f0_cuberot1, kGuard_66560f0_cuberot1,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r14), rdx),
                                  kCont_66560f0_cuberot1);

    // 0x665e34f..0x665e373 -- CubemapRotation store tail
    case 0x665e34f:
        return finish_66560f0_c05(s, kHash_66560f0_cuberot1, kGuard_66560f0_cuberot1,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_cuberot1);

    // 0x665e373..0x665e3f8 -- MinimumSkyLuminance long-string hash loop
    case 0x665e373:
        return finish_66560f0_c05(s, kHash_66560f0_minlum, kGuard_66560f0_minlum,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r12), rdx),
                                  kCont_66560f0_minlum);

    // 0x665e3f8..0x665e41c -- MinimumSkyLuminance store tail
    case 0x665e3f8:
        return finish_66560f0_c05(s, kHash_66560f0_minlum, kGuard_66560f0_minlum,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_minlum);

    // 0x665e41c..0x665e422 -- CubemapRotation second static empty tail
    case 0x665e41c:
        b_75b60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // @0x665e41c
        return finish_66560f0_c05(s, kHash_66560f0_cuberot2, kGuard_66560f0_cuberot2,
                                  kFNV_66560f0_offset, kCont_66560f0_cuberot2);

    // 0x665e422..0x665e4b6 -- CubemapRotation second static long-string loop
    case 0x665e422:
        return finish_66560f0_c05(s, kHash_66560f0_cuberot2, kGuard_66560f0_cuberot2,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_cuberot2);

    // 0x665e4b6..0x665e4da -- CubemapRotation second static store tail
    case 0x665e4b6:
        return finish_66560f0_c05(s, kHash_66560f0_cuberot2, kGuard_66560f0_cuberot2,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_cuberot2);

    // 0x665e4da..0x665e4e9 -- SunMoonColor empty-string tail
    case 0x665e4da:
        return finish_66560f0_c05(s, kHash_66560f0_sunmooncol, kGuard_66560f0_sunmooncol,
                                  kFNV_66560f0_offset, kCont_66560f0_sunmooncol);

    // 0x665e4e9..0x665e4f8 -- SunMoonTexture empty-string tail
    case 0x665e4e9:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoontex, kGuard_66560f0_sunmoontex,
                                  kFNV_66560f0_offset, kCont_66560f0_sunmoontex);

    // 0x665e4f8..0x665e507 -- SunMoonEmissiveMultiplier empty-string tail
    case 0x665e4f8:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoonemis, kGuard_66560f0_sunmoonemis,
                                  kFNV_66560f0_offset, kCont_66560f0_sunmoonemis);

    // 0x665e507..0x665e516 -- CloudRenderDistanceAndCloudHeight empty tail
    case 0x665e507:
        return finish_66560f0_c05(s, kHash_66560f0_cloud, kGuard_66560f0_cloud,
                                  kFNV_66560f0_offset, kCont_66560f0_cloud);

    // 0x665e516..0x665e59b -- SunMoonColor long-string hash loop
    case 0x665e516:
        return finish_66560f0_c05(s, kHash_66560f0_sunmooncol, kGuard_66560f0_sunmooncol,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_sunmooncol);

    // 0x665e59b..0x665e5bf -- SunMoonColor store tail
    case 0x665e59b:
        return finish_66560f0_c05(s, kHash_66560f0_sunmooncol, kGuard_66560f0_sunmooncol,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_sunmooncol);

    // 0x665e5bf..0x665e644 -- SunMoonTexture long-string hash loop
    case 0x665e5bf:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoontex, kGuard_66560f0_sunmoontex,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_sunmoontex);

    // 0x665e644..0x665e668 -- SunMoonTexture store tail
    case 0x665e644:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoontex, kGuard_66560f0_sunmoontex,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_sunmoontex);

    // 0x665e668..0x665e6da -- SunMoonEmissiveMultiplier long-string hash loop
    // (this block keeps the length in r8 and the FNV chain in rdx)
    case 0x665e668:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoonemis, kGuard_66560f0_sunmoonemis,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), r8),
                                  kCont_66560f0_sunmoonemis);

    // 0x665e6da..0x665e6fe -- SunMoonEmissiveMultiplier store tail (chain in rdx)
    case 0x665e6da:
        return finish_66560f0_c05(s, kHash_66560f0_sunmoonemis, kGuard_66560f0_sunmoonemis,
                                  static_cast<uint64_t>(rdx), kCont_66560f0_sunmoonemis);

    // 0x665e6fe..0x665e783 -- CloudRenderDistanceAndCloudHeight long-string loop
    case 0x665e6fe:
        return finish_66560f0_c05(s, kHash_66560f0_cloud, kGuard_66560f0_cloud,
                                  fnv1a_66560f0_c05(reinterpret_cast<const uint8_t*>(r15), rdx),
                                  kCont_66560f0_cloud);

    // 0x665e783..0x665e7a7 -- CloudRenderDistanceAndCloudHeight store tail
    case 0x665e783:
        return finish_66560f0_c05(s, kHash_66560f0_cloud, kGuard_66560f0_cloud,
                                  static_cast<uint64_t>(rcx), kCont_66560f0_cloud);

    // 0x665e7a7..0x665e7ad -- 0x75740 call, nop, int3 pad
    case 0x665e7a7:
        b_75740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // @0x665e7a7
        trap_66560f0_c05();                                                  // @0x665e7ad
        return 0;

    default:
        // An entry address outside this chunk is a caller bug in the assembled
        // function; fail fast instead of continuing with unknown state.
        trap_66560f0_c05();
        return 0;
    }
}

LIFT_FN(sub_66560f0_c05, "Sky group visitor chunk c05", 0x66560f0,
        sub_66560f0_chunk_c05, nullptr);

} // namespace framebuilder
} // namespace native

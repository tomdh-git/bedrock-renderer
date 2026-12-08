// LIFT 0x668a140 size 0x3f6 1.26.62.01 sub_668a140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668a140.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Game functions outside this lift unit (linked by symbol name).
extern "C" void sub_b1b70(void* rcx, void* rdx, std::uint32_t r8d, std::uint8_t r9b);
extern "C" void* sub_eec6ec0(void* dest, const void* src, std::size_t count);
extern "C" void sub_1994f90(void* rcx, void* rdx, std::uint32_t r8d, void* r9,
                            std::uint64_t stack5, std::uint8_t stack6);
extern "C" void sub_5a4c7c0(void* rcx, void* rdx);
extern "C" void sub_bc40b80(void* rcx, void* rdx, void* r8);
extern "C" void sub_4e05450(void* rcx, void* rdx, void* r8);
extern "C" void sub_4e052d0(void* rcx);
extern "C" void sub_9bc830(std::uint64_t rcx);
extern "C" void sub_75720();
extern "C" void sub_eec59e0();
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);

using AbortFn = void (*)(void*, void*, void*, void*, std::uint64_t);

LIFT_FN(sub_668a140, "sub_668a140", 0x668a140, sub_668a140, nullptr);

// Verbatim call instructions from the disassembly of [0x668a140, 0x668a536) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668a1c4  call 0xB1B70
0x668a234  call qword ptr [0xF99FFA0]
0x668a260  call qword ptr [0xF99FFA0]
0x668a292  call 0xEEC6EC0
0x668a2cf  call qword ptr [0xF99FFA0]
0x668a33e  call 0x1994F90
0x668a392  call 0x5A4C7C0
0x668a3aa  call 0xBC40B80
0x668a3c5  call 0x4E05450
0x668a3e7  call 0x4E052D0
0x668a3ff  call qword ptr [0xF99FFA0]
0x668a433  call qword ptr [0xF99FFA0]
0x668a47a  call 0xE935700
0x668a4bb  call 0xE935700
0x668a4d6  call qword ptr [0xF99FFA0]
0x668a4f4  call 0x9BC830
0x668a502  call 0x9BC830
0x668a510  call 0x75720
0x668a516  call 0xEEC59E0
0x668a52f  call qword ptr [0xF9A8C78]
#endif

// static_assert layout checks for the frame/register layouts declared in the header.
static_assert(sizeof(sub_668a140_rcx) >= 0x40, "sub_0x668a140 rcx sizeof lower bound");
static_assert(sizeof(sub_668a140_rdx) >= 0x11, "sub_0x668a140 rdx sizeof lower bound");
static_assert(sizeof(sub_668a140_r8) >= 0x20, "sub_0x668a140 r8 sizeof lower bound");
static_assert(sizeof(sub_668a140_r12) >= 0x29, "sub_0x668a140 r12 sizeof lower bound");
static_assert(sizeof(sub_668a140_rax) >= 0x40, "sub_0x668a140 rax sizeof lower bound");
static_assert(sizeof(sub_668a140_rbp) >= 0x52c, "sub_0x668a140 rbp sizeof lower bound");
static_assert(sizeof(sub_668a140_rbx) >= 0x8, "sub_0x668a140 rbx sizeof lower bound");
static_assert(sizeof(sub_668a140_rsp) >= 0x81, "sub_0x668a140 rsp sizeof lower bound");

uintptr_t sub_668a140(void* a1, void* a2, void* a3, void* a4,
                      void* a5, void* a6, void* a7, std::uint32_t a8) {
    // Reproduces the original stack frame: rbp = rsp + 0x80 and 0x530 reserved bytes.
    alignas(16) std::uint8_t frame[0x530];
    std::uint8_t* const rbp = frame + 0x80;

    // 0x668a140..0x668a1c9  prologue, two string_views and join call
    *reinterpret_cast<std::uint64_t*>(rbp + 0x4A8) = 0xFFFFFFFFFFFFFFFEULL;
    *reinterpret_cast<void**>(rbp + 0x4A0) = a4;

    std::uint8_t* s1 = static_cast<std::uint8_t*>(a3);
    std::uint64_t s1len = *reinterpret_cast<std::uint64_t*>(s1 + 0x10);
    std::uint8_t* s1ptr = (*reinterpret_cast<std::uint64_t*>(s1 + 0x18) >= 0x10)
        ? *reinterpret_cast<std::uint8_t**>(s1) : s1;
    *reinterpret_cast<std::uint8_t**>(rbp + 0x470) = s1ptr;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x478) = s1len;

    std::uint8_t* s2 = static_cast<std::uint8_t*>(a6);
    std::uint64_t s2len = *reinterpret_cast<std::uint64_t*>(s2 + 0x10);
    std::uint8_t* s2ptr = (*reinterpret_cast<std::uint64_t*>(s2 + 0x18) >= 0x10)
        ? *reinterpret_cast<std::uint8_t**>(s2) : s2;
    *reinterpret_cast<std::uint8_t**>(rbp + 0x480) = s2ptr;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x488) = s2len;

    sub_b1b70(rbp - 0x48, rbp + 0x470, 2, 0x2F);

    // 0x668a1ca..0x668a27a  joined length, std::string storage selection
    *reinterpret_cast<std::uint64_t*>(rbp + 0x450) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x460) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x468) = 0;

    std::int64_t signed_len = *reinterpret_cast<std::int64_t*>(rbp + 0x3B8);
    std::uint8_t* r14;
    std::uint64_t r12;

    if (signed_len < 0) {
        // 0x668a510..0x668a535
        sub_75720();
        sub_eec59e0();
        native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
        __ud2();
    }

    std::uint64_t len = static_cast<std::uint64_t>(signed_len);
    if (len >= 0x10) {
        // 0x668a200..0x668a256
        std::uint64_t rounded = len | 0xF;
        r12 = 0x16;
        if (rounded >= 0x17) r12 = rounded;

        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        using AllocFn = void* (*)(void*, std::size_t);
        AllocFn alloc = reinterpret_cast<AllocFn>(vtbl[1]);

        if (rounded < 0xFFF) {
            // 0x668a258..0x668a273
            std::uint64_t n = r12 + 1;
            void* p = alloc(allocator, static_cast<std::size_t>(n));
            if (p == nullptr) sub_9bc830(n);
            r14 = static_cast<std::uint8_t*>(p);
        } else {
            // 0x668a22c..0x668a256
            std::uint64_t n = r12 + 0x28;
            void* p = alloc(allocator, static_cast<std::size_t>(n));
            if (p == nullptr) sub_9bc830(n);
            r14 = static_cast<std::uint8_t*>(p);
            std::uint8_t* raw = r14;
            r14 = reinterpret_cast<std::uint8_t*>(
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
            *reinterpret_cast<std::uint8_t**>(r14 - 8) = raw;
        }
    } else {
        // 0x668a1f1..0x668a1fe
        r14 = rbp + 0x450;
        r12 = 0xF;
    }

    // 0x668a27a..0x668a29c
    *reinterpret_cast<std::uint8_t**>(rbp + 0x450) = r14;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x460) = len;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x468) = r12;
    sub_eec6ec0(r14, rbp - 0x48, static_cast<std::size_t>(len));
    *(r14 + len) = 0;

    // 0x668a29c..0x668a2e0  target lookup and first virtual call
    std::uint8_t* owner = static_cast<std::uint8_t*>(a4);
    std::uint8_t* target = *reinterpret_cast<std::uint8_t**>(owner + 0x38);
    if (target == nullptr) {
        // 0x668a516..0x668a535
        sub_eec59e0();
        native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
        __ud2();
    }

    using VCallFn = void* (*)(void*, void*, void*, void*);
    void* vfn = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(target)) + 0x10);
    reinterpret_cast<VCallFn>(vfn)(target, rbp + 0x430, a5, rbp + 0x450);

    std::uint64_t produced = *reinterpret_cast<std::uint64_t*>(rbp + 0x440);
    bool free_obj470 = false;

    if (produced == 0) {
        // 0x668a408..0x668a413
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2) + 0x10) = 0;
    } else {
        // 0x668a2e6..0x668a348
        *reinterpret_cast<std::uint64_t*>(rbp + 0x470) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x478) = 0;
        *reinterpret_cast<std::uint16_t*>(rbp + 0x480) = 0;
        *reinterpret_cast<std::uint8_t**>(rbp + 0x488) =
            reinterpret_cast<std::uint8_t*>(native::imageBase() + 0x3C7B10);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x490) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x498) = 0;

        std::uint8_t* r9arg = rbp + 0x430;
        if (*reinterpret_cast<std::uint64_t*>(rbp + 0x448) >= 0x10)
            r9arg = *reinterpret_cast<std::uint8_t**>(rbp + 0x430);

        sub_1994f90(rbp - 0x48, rbp + 0x470, a8, r9arg, produced, 0);

        if (*reinterpret_cast<std::uint8_t*>(rbp - 0x38) == 0) {
            // 0x668a415..0x668a419
            *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2) + 0x10) = 0;
            free_obj470 = true;
        } else {
            // 0x668a34e..0x668a406
            *reinterpret_cast<std::uint64_t*>(rbp + 0x400) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x408) = 0;
            *reinterpret_cast<std::uint16_t*>(rbp + 0x410) = 0;

            std::uint64_t t0 = *reinterpret_cast<std::uint64_t*>(rbp + 0x488);
            std::uint64_t t1 = *reinterpret_cast<std::uint64_t*>(rbp + 0x490);
            std::uint64_t t2 = *reinterpret_cast<std::uint64_t*>(rbp + 0x498);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x490) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x498) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x418) = t0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x420) = t1;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x428) = t2;

            sub_5a4c7c0(rbp + 0x3C0, rbp + 0x400);
            sub_bc40b80(rbp - 0x48, a7, rbp + 0x3C0);
            sub_4e05450(static_cast<std::uint8_t*>(a1) + 0x3F0, rbp + 0x3F0, rbp - 0x48);

            std::uint64_t r0 = *reinterpret_cast<std::uint64_t*>(rbp + 0x3F0);
            std::uint64_t r1 = *reinterpret_cast<std::uint64_t*>(rbp + 0x3F8);
            *reinterpret_cast<std::uint64_t*>(a2) = r0;
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a2) + 8) = r1;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x3F0) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x3F8) = 0;
            *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2) + 0x10) = 1;

            sub_4e052d0(rbp - 0x48);

            if (*reinterpret_cast<void**>(rbp + 0x420) != nullptr) {
                using FreeFn = void (*)(void*);
                FreeFn f = reinterpret_cast<FreeFn>(*reinterpret_cast<void**>(rbp + 0x418));
                f(*reinterpret_cast<void**>(rbp + 0x420));
            }
            free_obj470 = true;
        }
    }

    if (free_obj470) {
        // 0x668a419..0x668a439
        if (*reinterpret_cast<void**>(rbp + 0x490) != nullptr) {
            using FreeFn = void (*)(void*);
            FreeFn f = reinterpret_cast<FreeFn>(*reinterpret_cast<void**>(rbp + 0x488));
            f(*reinterpret_cast<void**>(rbp + 0x490));
        }
    }

    // 0x668a43a..0x668a47f  release the output string at rbp+0x430
    {
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(rbp + 0x448);
        if (cap >= 0x10) {
            std::uint8_t* p = *reinterpret_cast<std::uint8_t**>(rbp + 0x430);
            std::uint64_t n = cap + 1;
            if (n < 0x1000) {
                sub_e935700(p, n);
            } else {
                std::uint8_t* raw = *reinterpret_cast<std::uint8_t**>(p - 8);
                std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(p - 8) -
                                      reinterpret_cast<std::uintptr_t>(raw);
                if (diff >= 0x20) {
                    native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
                    __ud2();
                }
                sub_e935700(raw, cap + 0x28);
            }
        }
    }

    // 0x668a47f..0x668a4c0  release the joined string at rbp+0x450
    {
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(rbp + 0x468);
        if (cap >= 0x10) {
            std::uint8_t* p = *reinterpret_cast<std::uint8_t**>(rbp + 0x450);
            std::uint64_t n = cap + 1;
            if (n < 0x1000) {
                sub_e935700(p, n);
            } else {
                std::uint8_t* raw = *reinterpret_cast<std::uint8_t**>(p - 8);
                std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(p - 8) -
                                      reinterpret_cast<std::uintptr_t>(raw);
                if (diff >= 0x20) {
                    native::gameData<AbortFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
                    __ud2();
                }
                sub_e935700(raw, cap + 0x28);
            }
        }
    }

    // 0x668a4c0..0x668a4f0  reset the owner member and return a2
    std::uint8_t* last = *reinterpret_cast<std::uint8_t**>(owner + 0x38);
    if (last != nullptr) {
        using DelFn = void (*)(void*, std::uint32_t);
        void* v = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(last)) + 0x20);
        reinterpret_cast<DelFn>(v)(last, last != owner ? 1u : 0u);
    }

    return reinterpret_cast<uintptr_t>(a2);
}

} // namespace native::helpers

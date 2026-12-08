// LIFT 0xe80b310 size 0x464 1.26.62.01 RendererContextD3D12 base slot 58
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80b310.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"

#if 0
0xe80b3ec  call 0xEBD1560
0xe80b424  call qword ptr [0xF99FFA0]
0xe80b4bd  call qword ptr [0xF99FFA0]
0xe80b51b  call qword ptr [0xF99FFA0]
0xe80b715  call 0xEBCE5E0
0xe80b73e  call 0xEBCE650
0xe80b76e  call 0xE951550
#endif

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");
static_assert(offsetof(sub_e80b310_entry, f8) == 0x8, "entry layout");

namespace {
using DispatchFn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
}

uintptr_t sub_e80b310(void* self) {
    // 0xe80b310..0xe80b3ce: prologue, stack cookie and global configuration.
    auto* a0 = reinterpret_cast<sub_e80b310_rcx*>(self);

    alignas(16) std::uint8_t stack[0x40];
    const std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0); // 0xe80b321
    const std::uint64_t savedCookie = cookie ^ reinterpret_cast<std::uint64_t>(stack); // 0xe80b328
    *reinterpret_cast<std::uint64_t*>(stack + 0x38) = savedCookie;            // 0xe80b32b

    std::uint32_t eax = (a0->f2b0 != 0) ? 1u : 0u;   // 0xe80b332/0xe80b339
    eax <<= 6;                                        // 0xe80b33c
    std::uint32_t ecx = a0->fc9c6d4;                  // 0xe80b33f
    ecx <<= 21;                                       // 0xe80b346
    ecx |= eax;                                       // 0xe80b349
    std::uint64_t cfg = static_cast<std::uint64_t>(ecx) |
                        native::gameData<std::uint64_t>(0x12ADFA50); // 0xe80b34b
    cfg |= 0x7E3BDFD837ULL;                           // 0xe80b352/0xe80b35c
    native::gameData<std::uint64_t>(0x12ADFA50) = cfg; // 0xe80b35f

    native::gameData<std::uint64_t>(0x12AE0D60) = 0x80000004000ULL; // 0xe80b370
    native::gameData<std::uint32_t>(0x12AE0D70) = 8u;               // 0xe80b377
    native::gameData<std::uint32_t>(0x12AE0D8C) = 4u;               // 0xe80b381

    std::uint32_t f2a4 = a0->f2a4;                    // 0xe80b38b
    std::uint32_t ecx2 = (f2a4 == 2) ? 1u : 0u;       // 0xe80b396
    ecx2 ^= 0x41u;                                    // 0xe80b399
    std::uint32_t d80 = (f2a4 == 1) ? 0x10u : ecx2;   // 0xe80b39c..0xe80b3a4
    native::gameData<std::uint32_t>(0x12AE0D80) = d80; // 0xe80b3a7
    native::gameData<std::uint32_t>(0x12AE0DC0) = 0x400u; // 0xe80b3ad

    auto* table = reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF4ED700); // 0xe80b3b7
    auto* outTable = reinterpret_cast<std::uint8_t*>(native::imageBase() + 0x12ADF818); // 0xe80b3c0

    // Reads the dispatch slot (RCX = device object, vtable[13]) and invokes it
    // with EDX=3, R8=stack+0x28, R9D=0xC. 0xe80b408..0xe80b424 etc.
    auto dispatch = [&](void* arg) -> std::int32_t {
        auto* obj = reinterpret_cast<sub_e80b310_obj*>(a0->f400);
        auto* vtbl = reinterpret_cast<sub_e80b310_rax*>(obj->f0);
        auto fn = reinterpret_cast<DispatchFn>(vtbl->f68);
        return fn(obj, 3u, arg, 0xCu);
    };

    // 0xe80b3ea..0xe80b55a: iterate the 0x5D format descriptors.
    for (std::uint32_t rdi = 0;;) {
        std::uint32_t idx = reinterpret_cast<std::uint8_t (*)(std::uint32_t)>(
            native::imageBase() + 0xEBD1560)(rdi);                // 0xe80b3ec
        std::uint32_t code = *reinterpret_cast<std::uint32_t*>(table + idx * 8); // 0xe80b3f4
        std::uint32_t ebp = *reinterpret_cast<std::uint32_t*>(table + 0xC);      // 0xe80b3f8

        std::uint32_t r12 = 0;
        bool storePath = false;

        if (code == 0) {                                  // 0xe80b3fc
            if (ebp != 0) storePath = true;               // 0xe80b4f0/0xe80b4f3
        } else {
            *reinterpret_cast<std::uint32_t*>(stack + 0x28) = code; // 0xe80b404
            std::int32_t rc = dispatch(stack + 0x28);     // 0xe80b424
            if (rc < 0) {                                 // 0xe80b42a
                r12 = 0;                                  // 0xe80b550
                if (ebp != 0) storePath = true;           // 0xe80b553
            } else {
                std::uint32_t v = *reinterpret_cast<std::uint32_t*>(stack + 0x2C); // 0xe80b432
                std::uint32_t c = (v >> 5) & 1u;          // 0xe80b438
                std::uint32_t d = (v >> 3) & 8u;          // 0xe80b440
                d |= c;                                   // 0xe80b446
                c = (v >> 1) & 0x40u;                     // 0xe80b44a
                c |= d;                                   // 0xe80b44f
                std::uint32_t low = (v & 7u) ? 1u : 0u;   // 0xe80b453
                low <<= 9;                                // 0xe80b458
                std::uint32_t r8d = v & 0x100u;           // 0xe80b45e
                std::uint32_t r9d = (v & 0x14000u) ? 1u : 0u; // 0xe80b468
                r9d <<= 11;                               // 0xe80b471
                std::uint32_t hi = (v >> 9) & 0x3000u;    // 0xe80b475
                r12 = c + r8d * 4u;                       // 0xe80b47d
                r12 |= hi;                                // 0xe80b481
                r12 |= low;                               // 0xe80b484
                r12 |= r9d;                               // 0xe80b487
                if (r12 & 0x400u) {                       // 0xe80b48a
                    r12 &= 0x7BFFu;                       // 0xe80b493
                    *reinterpret_cast<std::uint32_t*>(stack + 0x28) =
                        *reinterpret_cast<std::uint32_t*>(table); // 0xe80b49a
                    std::int32_t rc2 = dispatch(stack + 0x28); // 0xe80b4bd
                    if (rc2 >= 0) {                       // 0xe80b4c5
                        std::uint32_t bit =
                            (*reinterpret_cast<std::uint8_t*>(stack + 0x30) & 0xC0u) ? (1u << 10) : 0u; // 0xe80b4c9
                        r12 = (r12 & 0xFFFFu) | bit;      // 0xe80b4d4/0xe80b4d8
                    }
                }
                if (ebp != 0) storePath = true;           // 0xe80b4db
            }
        }

        if (storePath) {                                  // 0xe80b4fb
            *reinterpret_cast<std::uint32_t*>(stack + 0x28) = ebp; // 0xe80b4fb
            std::int32_t rc3 = dispatch(stack + 0x28);    // 0xe80b51b
            if (rc3 >= 0) {                               // 0xe80b523
                std::uint16_t w = *reinterpret_cast<std::uint16_t*>(stack + 0x2C); // 0xe80b529
                std::uint32_t bits = ((w >> 4) & 2u) | ((w >> 2) & 0x10u) | (w & 0x80u); // 0xe80b52e
                r12 |= bits;                              // 0xe80b547
            }
        }

        *reinterpret_cast<std::uint16_t*>(outTable + 0x15AC + rdi * 2) =
            static_cast<std::uint16_t>(r12);              // 0xe80b3d0
        ++rdi;                                            // 0xe80b3d9
        table += 0x10;                                    // 0xe80b3dc
        if (rdi == 0x5D) break;                           // 0xe80b3e0
    }

    // 0xe80b55c..0xe80b70d: map the feature-level selector to a name.
    std::uint32_t sw = a0->f278;                          // 0xe80b55c
    void* descPtr = reinterpret_cast<void*>(native::imageBase() + 0xF847A07); // 0xe80b595 etc.
    std::uint32_t descLen = 0;
    const char* str = nullptr;
    if (sw <= 0xA0FFu) {
        if (sw > 0x92FFu) {
            if (sw == 0x9300u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7D952A);
            else if (sw == 0xA000u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E5CDE);
            else str = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
        } else {
            if (sw == 0x9100u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F3D);
            else if (sw == 0x9200u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7DDABA);
            else str = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
        }
    } else {
        if (sw <= 0xB0FFu) {
            if (sw == 0xA100u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F8B);
            else if (sw == 0xB000u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3983);
            else str = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
        } else {
            if (sw == 0xB100u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F7E);
            else if (sw == 0xC000u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7DD5EF);
            else if (sw == 0xC100u) str = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F4F);
            else str = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
        }
    }

    // 0xe80b70d..0xe80b73e
    std::int32_t len = native::sub_ebce5e0(str, 0x7FFFFFFF); // 0xe80b715
    if (len != 0) {                                        // 0xe80b71a
        descLen = static_cast<std::uint32_t>(len);         // 0xe80b71e
        descPtr = const_cast<char*>(str);                  // 0xe80b722
    }
    native::SrcDesc sd;
    sd.ptr = reinterpret_cast<char*>(descPtr);
    sd.maxlen = static_cast<std::int32_t>(descLen);
    native::sub_ebce650(reinterpret_cast<char*>(native::imageBase() + 0x12ADF81C),
                        0x20u, &sd, 0x7FFFFFFF);           // 0xe80b73e

    // 0xe80b743..0xe80b765: stack-cookie verification and return.
    std::uint64_t finalCookie =
        *reinterpret_cast<std::uint64_t*>(stack + 0x38) ^ reinterpret_cast<std::uint64_t>(stack); // 0xe80b743
    if (native::gameData<std::uint64_t>(0x1230A0C0) != finalCookie) { // 0xe80b74b
        reinterpret_cast<void (*)(std::uint64_t)>(native::imageBase() + 0xE951550)(finalCookie); // 0xe80b76e
    }
    return static_cast<uintptr_t>(finalCookie);
}

LIFT_FN(sub_e80b310, "sub_e80b310", 0xe80b310, sub_e80b310, nullptr);

} // namespace native::helpers

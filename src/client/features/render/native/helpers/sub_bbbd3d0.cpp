// LIFT 0xbbbd3d0 size 0x3e6 1.26.62.01 declareScreenPass (optional ViewSetup -> buildScreenPass), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbd3d0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {
// Lifted callee sub_e935700 is declared by its own header as a one-argument tail jump.
void* sub_e935700(void* a0);
}

namespace native::helpers {

// Lifted callee declared by client/features/render/native/helpers/sub_bc37320.h.
std::uintptr_t sub_bc37320(void* a1, void* a2, void* a3, void* a4);

LIFT_FN(sub_bbbd3d0, "sub_bbbd3d0", 0xbbbd3d0, sub_bbbd3d0, nullptr);

// Verbatim call instructions from the disassembly of [0xbbbd3d0, 0xbbbd7b6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbbbd74b  call 0xBC37320
0xbbbd788  call 0xE935700
0xbbbd7af  call qword ptr [0xF9A8C78]
#endif

namespace {

#pragma pack(push, 1)
// Second local passed to buildScreenPass at rbp-0x38. 0x00/0x10 are read back as
// allocation bookkeeping; 0x28/0x3c are the identity diagonals written before the call.
struct build_args {
    std::uint64_t u00;          // +0x00  (float 1.0f written into the low dword)
    std::uint8_t  pad04[0x08];  // +0x08..+0x0f zeroed
    std::uint64_t u10;          // +0x10  (float 1.0f written into the high dword)
    std::uint8_t  pad18[0x10];  // +0x18..+0x27 zeroed
    float         f28;          // +0x28
    std::uint8_t  pad2c[0x10];  // +0x2c..+0x3b zeroed
    float         f3c;          // +0x3c
    std::uint8_t  f40;          // +0x40  ownership flag checked after the call
};
#pragma pack(pop)

static_assert(offsetof(build_args, u00) == 0x00, "sub_0xbbbd3d0 build_args+0x00");
static_assert(offsetof(build_args, pad04) == 0x08, "sub_0xbbbd3d0 build_args+0x08");
static_assert(offsetof(build_args, u10) == 0x10, "sub_0xbbbd3d0 build_args+0x10");
static_assert(offsetof(build_args, pad18) == 0x18, "sub_0xbbbd3d0 build_args+0x18");
static_assert(offsetof(build_args, f28) == 0x28, "sub_0xbbbd3d0 build_args+0x28");
static_assert(offsetof(build_args, pad2c) == 0x2c, "sub_0xbbbd3d0 build_args+0x2c");
static_assert(offsetof(build_args, f3c) == 0x3c, "sub_0xbbbd3d0 build_args+0x3c");
static_assert(offsetof(build_args, f40) == 0x40, "sub_0xbbbd3d0 build_args+0x40");
static_assert(sizeof(build_args) == 0x41, "sub_0xbbbd3d0 build_args size");

inline void wr8(void* base, std::size_t off, std::uint8_t v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, 1);
}
inline void wr16(void* base, std::size_t off, std::uint16_t v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, 2);
}
inline void wr32(void* base, std::size_t off, std::uint32_t v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, 4);
}
inline void wr64(void* base, std::size_t off, std::uint64_t v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, 8);
}
inline std::uint8_t rd8(const void* base, std::size_t off) {
    std::uint8_t v;
    std::memcpy(&v, static_cast<const std::uint8_t*>(base) + off, 1);
    return v;
}
inline std::uint32_t rd32(const void* base, std::size_t off) {
    std::uint32_t v;
    std::memcpy(&v, static_cast<const std::uint8_t*>(base) + off, 4);
    return v;
}
inline std::uint64_t rd64(const void* base, std::size_t off) {
    std::uint64_t v;
    std::memcpy(&v, static_cast<const std::uint8_t*>(base) + off, 8);
    return v;
}

} // namespace

void sub_bbbd3d0(void* context, sub_bbbd3d0_rdx* setup, void* arg3, const std::uint64_t* arg4,
                 void* arg5, void* arg6, void* arg7, void* arg8, void* arg9) {
    alignas(16) std::uint8_t packet[0x180];
    build_args args;
    const void* const src = setup;

    // 0xbbbd3d0..0xbbbd56b: basic block 0
    // Default packet state (identity diagonals, zeroed gaps and fixed tag bytes).
    std::memset(packet, 0, sizeof(packet));
    wr32(packet, 0x00, 0x3F800000u);
    wr32(packet, 0x14, 0x3F800000u);
    wr32(packet, 0x28, 0x3F800000u);
    const std::uint64_t identity = native::gameData<std::uint64_t>(0xEFD3400);
    wr64(packet, 0x3C, identity);
    wr32(packet, 0x54, 0x3F800000u);
    wr32(packet, 0x68, 0x3F800000u);
    wr32(packet, 0x7C, 0x3F800000u);
    wr32(packet, 0x90, 1u);
    wr32(packet, 0x94, 0x3F800000u);
    wr32(packet, 0xA8, 0x3F800000u);
    wr32(packet, 0xBC, 0x3F800000u);
    wr64(packet, 0xD0, identity);
    wr32(packet, 0xE8, 0x3F800000u);
    wr32(packet, 0xFC, 0x3F800000u);
    wr32(packet, 0x110, 0x3F800000u);
    wr32(packet, 0x124, 0u);
    wr8(packet, 0x132, 2u);
    wr32(packet, 0x134, 0u);
    wr8(packet, 0x138, 0u);
    wr8(packet, 0x158, 8u);
    wr64(packet, 0x15C, 0u);
    wr32(packet, 0x164, 0u);
    wr8(packet, 0x168, 8u);
    wr64(packet, 0x16C, 0u);
    wr64(packet, 0x172, 0u);
    wr8(packet, 0x17A, 0xFFu);

    std::uint32_t ebx;
    if (setup->f17c == 1) {
        // 0xbbbd56b..0xbbbd6c2: basic block 1
        ebx = rd32(src, 0x124);
        std::memcpy(packet + 0x00, static_cast<const std::uint8_t*>(src) + 0x00, 16);
        std::memcpy(packet + 0x10, static_cast<const std::uint8_t*>(src) + 0x10, 16);
        std::memcpy(packet + 0x20, static_cast<const std::uint8_t*>(src) + 0x20, 16);
        std::memcpy(packet + 0x30, static_cast<const std::uint8_t*>(src) + 0x30, 16);
        std::memcpy(packet + 0x40, static_cast<const std::uint8_t*>(src) + 0x40, 16);
        std::memcpy(packet + 0x50, static_cast<const std::uint8_t*>(src) + 0x50, 16);
        std::memcpy(packet + 0x60, static_cast<const std::uint8_t*>(src) + 0x60, 16);
        std::memcpy(packet + 0x70, static_cast<const std::uint8_t*>(src) + 0x70, 16);
        wr32(packet, 0x90, rd32(src, 0x90));
        std::memcpy(packet + 0x80, static_cast<const std::uint8_t*>(src) + 0x80, 16);
        std::memcpy(packet + 0x94, static_cast<const std::uint8_t*>(src) + 0x94, 16);
        std::memcpy(packet + 0xA4, static_cast<const std::uint8_t*>(src) + 0xA4, 16);
        std::memcpy(packet + 0xB4, static_cast<const std::uint8_t*>(src) + 0xB4, 16);
        std::memcpy(packet + 0xC4, static_cast<const std::uint8_t*>(src) + 0xC4, 16);
        std::memcpy(packet + 0xD4, static_cast<const std::uint8_t*>(src) + 0xD4, 16);
        std::memcpy(packet + 0xE4, static_cast<const std::uint8_t*>(src) + 0xE4, 16);
        std::memcpy(packet + 0xF4, static_cast<const std::uint8_t*>(src) + 0xF4, 16);
        std::memcpy(packet + 0x104, static_cast<const std::uint8_t*>(src) + 0x104, 16);
        std::memcpy(packet + 0x114, static_cast<const std::uint8_t*>(src) + 0x114, 16);
        wr8(packet, 0x128, rd8(src, 0x128));
        wr32(packet, 0x134, rd32(src, 0x134));
        wr64(packet, 0x12C, rd64(src, 0x12C));
        wr8(packet, 0x138, rd8(src, 0x138));
        std::memcpy(packet + 0x13C, static_cast<const std::uint8_t*>(src) + 0x13C, 16);
        std::memcpy(packet + 0x14C, static_cast<const std::uint8_t*>(src) + 0x14C, 16);
        std::memcpy(packet + 0x15C, static_cast<const std::uint8_t*>(src) + 0x15C, 16);
        std::memcpy(packet + 0x16B, static_cast<const std::uint8_t*>(src) + 0x16B, 16);
    } else {
        // 0xbbbd6c2..0xbbbd6f2: basic block 2
        wr8(packet, 0x128, 0x0Fu);
        wr16(packet, 0x130, 0u);
        wr32(packet, 0x12C, 0u);
        const std::uint64_t duplicated = *arg4;
        wr64(packet, 0x80, duplicated);
        wr64(packet, 0x88, duplicated);
        ebx = 1;
    }

    // 0xbbbd6f2..0xbbbd757: basic block 3
    wr32(packet, 0x124, ebx);
    std::memset(&args, 0, sizeof(args));
    wr32(&args, 0x00, 0x3F800000u);
    wr32(&args, 0x14, 0x3F800000u);
    wr32(&args, 0x28, 0x3F800000u);
    wr32(&args, 0x3C, 0x3F800000u);
    args.f40 = 0;
    using BuildPassFn = std::uintptr_t (*)(void*, void*, void*, void*,
                                           void*, void*, void*, void*, void*);
    // Argument order matches the listing: rcx, rdx, r8, r9 then stack slots
    // [rsp+0x20]=arg7, [rsp+0x28]=arg5, [rsp+0x30]=arg6, [rsp+0x38]=arg8, [rsp+0x40]=arg9.
    reinterpret_cast<BuildPassFn>(&sub_bc37320)(
        context, packet, &args, arg3, arg7, arg5, arg6, arg8, arg9);

    if (args.f40 == 1) {
        std::uint64_t begin = args.u00;
        // 0xbbbd757..0xbbbd760: basic block 4
        if (begin != 0) {
            // 0xbbbd760..0xbbbd770: basic block 5
            std::uint64_t bytes = args.u10 - begin;
            if (bytes >= 0x1000) {
                // 0xbbbd770..0xbbbd781: basic block 6
                const std::uint64_t header = rd64(reinterpret_cast<const void*>(begin - 8), 0);
                const std::uint64_t adjusted = (begin - 8) - header;
                if (adjusted >= 0x20) {
                    // 0xbbbd79c..0xbbbd7b6: basic block 10
                    using InvalidParameterFn = void (*)(std::uintptr_t, std::uintptr_t,
                                                        std::uintptr_t, std::uintptr_t,
                                                        std::uintptr_t);
                    native::gameData<InvalidParameterFn>(0xF9A8C78)(0, 0, 0, 0, 0);
                } else {
                    // 0xbbbd781..0xbbbd788: basic block 7
                    bytes |= 0x27;
                    begin = header;
                    // 0xbbbd788..0xbbbd78e: basic block 8
                    using FreeFn = void (*)(void*, std::uint64_t);
                    reinterpret_cast<FreeFn>(&native::sub_e935700)(
                        reinterpret_cast<void*>(begin), bytes);
                }
            } else {
                // 0xbbbd788..0xbbbd78e: basic block 8 (short size path)
                using FreeFn = void (*)(void*, std::uint64_t);
                reinterpret_cast<FreeFn>(&native::sub_e935700)(
                    reinterpret_cast<void*>(begin), bytes);
            }
        }
    }
    // 0xbbbd78e..0xbbbd79c: basic block 9 (epilogue)
}

} // namespace native::helpers

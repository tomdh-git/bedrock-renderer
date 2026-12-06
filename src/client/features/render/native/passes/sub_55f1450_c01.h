#pragma once

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f2be2..0x55f4389

#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

struct ChunkState_55f1450_c01 {
    uintptr_t rbx;  // +0x00
    uintptr_t rbp;  // +0x08  frame base (rsp = rbp - 0x80)
    uintptr_t rdi;  // +0x10
    uintptr_t rsi;  // +0x18
    uintptr_t r12;  // +0x20
    uintptr_t r13;  // +0x28
    uintptr_t r14;  // +0x30
    uintptr_t r15;  // +0x38
    uintptr_t rax;  // +0x40
    uintptr_t rcx;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    uintptr_t r10;  // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c01) == 0x70);
static_assert(offsetof(ChunkState_55f1450_c01, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c01, rbp) == 0x08);
static_assert(offsetof(ChunkState_55f1450_c01, rdi) == 0x10);
static_assert(offsetof(ChunkState_55f1450_c01, rsi) == 0x18);
static_assert(offsetof(ChunkState_55f1450_c01, r12) == 0x20);
static_assert(offsetof(ChunkState_55f1450_c01, r13) == 0x28);
static_assert(offsetof(ChunkState_55f1450_c01, r14) == 0x30);
static_assert(offsetof(ChunkState_55f1450_c01, r15) == 0x38);
static_assert(offsetof(ChunkState_55f1450_c01, rax) == 0x40);
static_assert(offsetof(ChunkState_55f1450_c01, rcx) == 0x48);
static_assert(offsetof(ChunkState_55f1450_c01, rdx) == 0x50);
static_assert(offsetof(ChunkState_55f1450_c01, r8) == 0x58);
static_assert(offsetof(ChunkState_55f1450_c01, r9) == 0x60);
static_assert(offsetof(ChunkState_55f1450_c01, r10) == 0x68);

// Frame offsets (rbp-relative, frame base at rbp = rsp + 0x80, dynamic frame 0x3398 bytes)
constexpr std::ptrdiff_t kFrameBaseOffset = 0x80;
constexpr std::ptrdiff_t kFrameSize = 0x3398;

// Key stack slots used in this chunk [rbp+offset]
constexpr std::ptrdiff_t kSlot_1AF0 = 0x1AF0;
constexpr std::ptrdiff_t kSlot_1AF8 = 0x1AF8;
constexpr std::ptrdiff_t kSlot_278F = 0x278F;
constexpr std::ptrdiff_t kSlot_2767 = 0x2767;
constexpr std::ptrdiff_t kSlot_1DD4 = 0x1DD4;
constexpr std::ptrdiff_t kSlot_1DD8 = 0x1DD8;
constexpr std::ptrdiff_t kSlot_1DE0 = 0x1DE0;
constexpr std::ptrdiff_t kSlot_1DE8 = 0x1DE8;
constexpr std::ptrdiff_t kSlot_1DF0 = 0x1DF0;
constexpr std::ptrdiff_t kSlot_1D50 = 0x1D50;
constexpr std::ptrdiff_t kSlot_1D60 = 0x1D60;
constexpr std::ptrdiff_t kSlot_1D70 = 0x1D70;
constexpr std::ptrdiff_t kSlot_1D7A = 0x1D7A;
constexpr std::ptrdiff_t kSlot_1D8C = 0x1D8C;
constexpr std::ptrdiff_t kSlot_1D90 = 0x1D90;
constexpr std::ptrdiff_t kSlot_1D94 = 0x1D94;
constexpr std::ptrdiff_t kSlot_1D98 = 0x1D98;
constexpr std::ptrdiff_t kSlot_1D9C = 0x1D9C;
constexpr std::ptrdiff_t kSlot_1DA0 = 0x1DA0;
constexpr std::ptrdiff_t kSlot_1DA4 = 0x1DA4;
constexpr std::ptrdiff_t kSlot_1DA8 = 0x1DA8;
constexpr std::ptrdiff_t kSlot_1DAC = 0x1DAC;
constexpr std::ptrdiff_t kSlot_1DB0 = 0x1DB0;
constexpr std::ptrdiff_t kSlot_1DB4 = 0x1DB4;
constexpr std::ptrdiff_t kSlot_1DB8 = 0x1DB8;
constexpr std::ptrdiff_t kSlot_1DBC = 0x1DBC;
constexpr std::ptrdiff_t kSlot_1DC0 = 0x1DC0;
constexpr std::ptrdiff_t kSlot_1DC4 = 0x1DC4;
constexpr std::ptrdiff_t kSlot_1DC8 = 0x1DC8;
constexpr std::ptrdiff_t kSlot_1DCC = 0x1DCC;
constexpr std::ptrdiff_t kSlot_1DD0 = 0x1DD0;
constexpr std::ptrdiff_t kSlot_20B4 = 0x20B4;
constexpr std::ptrdiff_t kSlot_20B8 = 0x20B8;
constexpr std::ptrdiff_t kSlot_20C0 = 0x20C0;
constexpr std::ptrdiff_t kSlot_20D0 = 0x20D0;
constexpr std::ptrdiff_t kSlot_20E0 = 0x20E0;
constexpr std::ptrdiff_t kSlot_20F0 = 0x20F0;
constexpr std::ptrdiff_t kSlot_20F8 = 0x20F8;
constexpr std::ptrdiff_t kSlot_210 = 0x210;
constexpr std::ptrdiff_t kSlot_CE8 = 0xCE8;
constexpr std::ptrdiff_t kSlot_198 = 0x198;
constexpr std::ptrdiff_t kSlot_1320 = 0x1320;
constexpr std::ptrdiff_t kSlot_1330 = 0x1330;
constexpr std::ptrdiff_t kSlot_1340 = 0x1340;
constexpr std::ptrdiff_t kSlot_1890 = 0x1890;
constexpr std::ptrdiff_t kSlot_18A0 = 0x18A0;
constexpr std::ptrdiff_t kSlot_1950 = 0x1950;
constexpr std::ptrdiff_t kSlot_1960 = 0x1960;
constexpr std::ptrdiff_t kSlot_1970 = 0x1970;
constexpr std::ptrdiff_t kSlot_1978 = 0x1978;
constexpr std::ptrdiff_t kSlot_197C = 0x197C;
constexpr std::ptrdiff_t kSlot_1984 = 0x1984;
constexpr std::ptrdiff_t kSlot_1988 = 0x1988;
constexpr std::ptrdiff_t kSlot_198C = 0x198C;
constexpr std::ptrdiff_t kSlot_1990 = 0x1990;
constexpr std::ptrdiff_t kSlot_1998 = 0x1998;
constexpr std::ptrdiff_t kSlot_19A0 = 0x19A0;
constexpr std::ptrdiff_t kSlot_19C0 = 0x19C0;
constexpr std::ptrdiff_t kSlot_1E88 = 0x1E88;
constexpr std::ptrdiff_t kSlot_1E8C = 0x1E8C;
constexpr std::ptrdiff_t kSlot_1E90 = 0x1E90;
constexpr std::ptrdiff_t kSlot_1F70 = 0x1F70;
constexpr std::ptrdiff_t kSlot_1F78 = 0x1F78;
constexpr std::ptrdiff_t kSlot_1F80 = 0x1F80;
constexpr std::ptrdiff_t kSlot_1CE0 = 0x1CE0;
constexpr std::ptrdiff_t kSlot_1CF0 = 0x1CF0;
constexpr std::ptrdiff_t kSlot_1CF8 = 0x1CF8;
constexpr std::ptrdiff_t kSlot_1D00 = 0x1D00;
constexpr std::ptrdiff_t kSlot_2248 = 0x2248;
constexpr std::ptrdiff_t kSlot_22C4 = 0x22C4;
constexpr std::ptrdiff_t kSlot_2258 = 0x2258;
constexpr std::ptrdiff_t kSlot_27A0 = 0x27A0;
constexpr std::ptrdiff_t kSlot_27A4 = 0x27A4;
constexpr std::ptrdiff_t kSlot_27A7 = 0x27A7;
constexpr std::ptrdiff_t kSlot_27A8 = 0x27A8;
constexpr std::ptrdiff_t kSlot_27B0 = 0x27B0;
constexpr std::ptrdiff_t kSlot_27B8 = 0x27B8;
constexpr std::ptrdiff_t kSlot_27C0 = 0x27C0;
constexpr std::ptrdiff_t kSlot_27C7 = 0x27C7;
constexpr std::ptrdiff_t kSlot_27C8 = 0x27C8;
constexpr std::ptrdiff_t kSlot_27D0 = 0x27D0;
constexpr std::ptrdiff_t kSlot_27D8 = 0x27D8;
constexpr std::ptrdiff_t kSlot_27DD = 0x27DD;
constexpr std::ptrdiff_t kSlot_2C00 = 0x2C00;
constexpr std::ptrdiff_t kSlot_2C08 = 0x2C08;
constexpr std::ptrdiff_t kSlot_2C10 = 0x2C10;
constexpr std::ptrdiff_t kSlot_2C18 = 0x2C18;
constexpr std::ptrdiff_t kSlot_2C20 = 0x2C20;
constexpr std::ptrdiff_t kSlot_2C30 = 0x2C30;
constexpr std::ptrdiff_t kSlot_2EF0 = 0x2EF0;
constexpr std::ptrdiff_t kSlot_2EF8 = 0x2EF8;
constexpr std::ptrdiff_t kSlot_2F00 = 0x2F00;
constexpr std::ptrdiff_t kSlot_3140 = 0x3140;
constexpr std::ptrdiff_t kSlot_31F0 = 0x31F0;
constexpr std::ptrdiff_t kSlot_3200 = 0x3200;
constexpr std::ptrdiff_t kSlot_3210 = 0x3210;
constexpr std::ptrdiff_t kSlot_3220 = 0x3220;
constexpr std::ptrdiff_t kSlot_3238 = 0x3238;
constexpr std::ptrdiff_t kSlot_3240 = 0x3240;
constexpr std::ptrdiff_t kSlot_3250 = 0x3250;
constexpr std::ptrdiff_t kSlot_3258 = 0x3258;
constexpr std::ptrdiff_t kSlot_3260 = 0x3260;
constexpr std::ptrdiff_t kSlot_2EB0 = 0x2EB0;

// Global data addresses
constexpr uintptr_t kData_1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kData_128767C8 = 0x128767C8;
constexpr uintptr_t kData_129C13C0 = 0x129C13C0;
constexpr uintptr_t kData_129C95C0 = 0x129C95C0;
constexpr uintptr_t kData_129C95D8 = 0x129C95D8;
constexpr uintptr_t kData_129C95DC = 0x129C95DC;
constexpr uintptr_t kData_129C9658 = 0x129C9658;
constexpr uintptr_t kData_129C9660 = 0x129C9660;
constexpr uintptr_t kData_129C9668 = 0x129C9668;
constexpr uintptr_t kData_129C9670 = 0x129C9670;
constexpr uintptr_t kData_129C9678 = 0x129C9678;
constexpr uintptr_t kData_129C9680 = 0x129C9680;
constexpr uintptr_t kData_129C9688 = 0x129C9688;
constexpr uintptr_t kData_129C9690 = 0x129C9690;
constexpr uintptr_t kData_129CA318 = 0x129CA318;
constexpr uintptr_t kData_129CA328 = 0x129CA328;
constexpr uintptr_t kData_129CA338 = 0x129CA338;
constexpr uintptr_t kData_129CA342 = 0x129CA342;
constexpr uintptr_t kData_129CA354 = 0x129CA354;
constexpr uintptr_t kData_129CA364 = 0x129CA364;
constexpr uintptr_t kData_129CA374 = 0x129CA374;
constexpr uintptr_t kData_129CA384 = 0x129CA384;
constexpr uintptr_t kData_129CA39C = 0x129CA39C;
constexpr uintptr_t kData_129CA394 = 0x129CA394;
constexpr uintptr_t kData_F25CB70 = 0xF25CB70;
constexpr uintptr_t kData_F55A70A = 0xF55A70A;  // "Shadow Cascades"
constexpr uintptr_t kData_EEC8060 = 0xEEC8060;
constexpr uintptr_t kData_F99FFA0 = 0xF99FFA0;  // compiler guard slot -> sub_eea6040

// Callee forward declarations (lift-set functions)
namespace native {
    // Frame-graph / render passes
    uintptr_t sub_56bd2a0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    uintptr_t sub_6753b50(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_bc431b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_56bd700(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_567b570(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_a78940(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    uintptr_t sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_5689800(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_e935700(uintptr_t rcx, uintptr_t rdx);
    uintptr_t sub_e93a0d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
    uintptr_t sub_e93b480(uintptr_t rcx, uintptr_t rdx);
    uintptr_t sub_bb682b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    uintptr_t sub_bce07c0(uintptr_t rcx, uintptr_t r9);
    uintptr_t sub_56be390(uintptr_t);  // function pointer stored at 0x56BE390

    // Boundary functions (STL/alloc/OS)
    uintptr_t sub_9d6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);  // stl string assign
    uintptr_t sub_9bc830(uintptr_t rcx);  // alloc
    uintptr_t sub_429250(uintptr_t rcx);  // boundary
    uintptr_t sub_563e938(uintptr_t rcx, uintptr_t rdx);  // boundary (overflow handler)
    uintptr_t sub_563e9ea(uintptr_t);  // boundary
    uintptr_t sub_563ea22(uintptr_t);  // boundary
    uintptr_t sub_563edc1(uintptr_t);  // boundary
    uintptr_t sub_563edd3(uintptr_t);  // boundary
    uintptr_t sub_563edcd(uintptr_t);  // boundary
    uintptr_t sub_563ecf7(uintptr_t);  // boundary
    uintptr_t sub_563ea78(uintptr_t);  // boundary
    uintptr_t sub_5633699(uintptr_t);  // boundary
    uintptr_t sub_56336a7(uintptr_t);  // boundary
    uintptr_t sub_5635143(uintptr_t);  // boundary
    uintptr_t sub_56351ba(uintptr_t);  // boundary
    uintptr_t sub_5635231(uintptr_t);  // boundary
    uintptr_t sub_56352a8(uintptr_t);  // boundary
    uintptr_t sub_562d729(uintptr_t);  // boundary

    // Compiler guard indirect call: the value in RAX at the call site is the real target
    // (never call sub_eea6040 or read from 0xF99FFA0 directly)
    using GuardCallFn = void(*)(uintptr_t rcx, uintptr_t rdx);
}  // namespace native

// Chunk entry point
static inline void sub_55f1450_chunk_c01(ChunkState_55f1450_c01& s);

}  // namespace passes
}  // namespace native
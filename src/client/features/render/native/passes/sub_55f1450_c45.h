// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant) - chunk 46/54
#pragma once

#include <cstdint>
#include <cstddef>

namespace native::passes {

using GuardCallFn = void (*)(uintptr_t rcx, uintptr_t rdx);

// Frame layout constants for sub_55f1450 (from prologue 0x55f1450..0x55f14cd)
constexpr std::size_t kFrameSize = 0x3398;
constexpr std::ptrdiff_t kRbpOffset = 0x80;  // rbp = rsp + 0x80

// Stack slot offsets relative to rbp [V]
constexpr std::ptrdiff_t kSlot_arg0_this = 0x3140;      // [rbp+0x3140] = rcx (arg0)
constexpr std::ptrdiff_t kSlot_arg1 = 0x3260;           // [rbp+0x3260] = rdx (arg1)
constexpr std::ptrdiff_t kSlot_arg2_obj = 0x3238;       // [rbp+0x3238] = r8 (object pointer)
constexpr std::ptrdiff_t kSlot_arg3 = 0x22F0;           // [rbp+0x22F0] = r9 (arg3)
constexpr std::ptrdiff_t kSlot_iterCounter = 0x3268;    // [rbp+0x3268] = -2
constexpr std::ptrdiff_t kSlot_vtablePtr = 0x3210;      // [rbp+0x3210] = vtable-loaded pointer
constexpr std::ptrdiff_t kSlot_endPtr = 0x3240;         // [rbp+0x3240] = end pointer
constexpr std::ptrdiff_t kSlot_iteratorBase = 0x3258;   // [rbp+0x3258] = rsi (iterator base)
constexpr std::ptrdiff_t kSlot_currentNode = 0x31F0;    // [rbp+0x31F0] = current node pointer
constexpr std::ptrdiff_t kSlot_listHead = 0x2EB0;       // [rbp+0x2EB0] = list head / end sentinel
constexpr std::ptrdiff_t kSlot_derivedPtr = 0x1F78;     // [rbp+0x1F78] = rcx+0x9D0
constexpr std::ptrdiff_t kSlot_stringBuf = 0x27A0;      // [rbp+0x27A0..0x27D8] string build area
constexpr std::ptrdiff_t kSlot_scratch1 = 0x2C00;       // [rbp+0x2C00..0x2C18] scratch struct
constexpr std::ptrdiff_t kSlot_scratch2 = 0x11A8;       // [rbp+0x11A8..0x11C0] struct for sub_bb418d0
constexpr std::ptrdiff_t kSlot_xmmCopy = 0x16C0;        // [rbp+0x16C0..0x16D0] XMM copy block
constexpr std::ptrdiff_t kSlot_addrTable = 0x17C0;      // [rbp+0x17C0..0x1840] address table
constexpr std::ptrdiff_t kSlot_matrixData = 0x1850;     // [rbp+0x1850..0x19C0] matrix/transform
constexpr std::ptrdiff_t kSlot_ptrFlag = 0x1990;        // [rbp+0x1990..0x19A0] pointer + flag
constexpr std::ptrdiff_t kSlot_chainPtr = 0x1DD8;       // [rbp+0x1DD8] pointer from [rax+0x518]
constexpr std::ptrdiff_t kSlot_initBlock = 0x1DE0;      // [rbp+0x1DE0..0x1DF0] struct init
constexpr std::ptrdiff_t kSlot_flagsPtrs = 0x20B8;      // [rbp+0x20B8..0x20F8] flags and pointers
constexpr std::ptrdiff_t kSlot_zeroArray = 0x2EF0;      // [rbp+0x2EF0..0x2F00] zero-initialized array

// Global data addresses [V]
constexpr uintptr_t kData_129c95b0 = 0x129C95B0;
constexpr uintptr_t kData_129c95d8 = 0x129C95D8;
constexpr uintptr_t kData_12adf818 = 0x12ADF818;
constexpr uintptr_t kData_ef1d470 = 0xEF1D470;
constexpr uintptr_t kData_ab49c0 = 0xAB49C0;
constexpr uintptr_t kData_bcbb090 = 0xBCBB090;
constexpr uintptr_t kData_bcbb900 = 0xBCBB900;
constexpr uintptr_t kData_bcba340 = 0xBCBA340;
constexpr uintptr_t kData_bcbc3a0 = 0xBCBC3A0;
constexpr uintptr_t kData_129c9e60 = 0x129C9E60;
constexpr uintptr_t kData_128767c8 = 0x128767C8;
constexpr uintptr_t kData_f539a84 = 0xF539A84;
constexpr uintptr_t kData_129c9e50 = 0x129C9E50;
constexpr uintptr_t kData_567c8b0 = 0x567C8B0;
constexpr uintptr_t kData_129c9e70 = 0x129C9E70;
constexpr uintptr_t kData_129c9e68 = 0x129C9E68;
constexpr uintptr_t kData_1233e1a8 = 0x1233E1A8;
constexpr uintptr_t kData_f99ffa0 = 0xF99FFA0;
constexpr uintptr_t kData_563821f = 0x563821F;
constexpr uintptr_t kData_f597602 = 0xF597602;
constexpr uintptr_t kData_f5975f6 = 0xF5975F6;
constexpr uintptr_t kData_655cea0 = 0x655CEA0;
constexpr uintptr_t kData_eec6de0 = 0xEEC6DE0;
constexpr uintptr_t kData_5668d90 = 0x5668D90;
constexpr uintptr_t kData_9bc830 = 0x9BC830;
constexpr uintptr_t kData_e935700 = 0xE935700;
constexpr uintptr_t kData_563e938 = 0x563E938;
constexpr uintptr_t kData_566a450 = 0x566A450;
constexpr uintptr_t kData_bb93c60 = 0xBB93C60;
constexpr uintptr_t kData_bb47e50 = 0xBB47E50;
constexpr uintptr_t kData_bb66e20 = 0xBB66E20;
constexpr uintptr_t kData_5667860 = 0x5667860;
constexpr uintptr_t kData_bb96320 = 0xBB96320;
constexpr uintptr_t kData_56b66f0 = 0x56B66F0;
constexpr uintptr_t kData_566a620 = 0x566A620;
constexpr uintptr_t kData_5669ae0 = 0x5669AE0;
constexpr uintptr_t kData_5667e70 = 0x5667E70;
constexpr uintptr_t kData_129ca318 = 0x129CA318;
constexpr uintptr_t kData_129ca328 = 0x129CA328;
constexpr uintptr_t kData_129ca338 = 0x129CA338;
constexpr uintptr_t kData_129ca342 = 0x129CA342;
constexpr uintptr_t kData_129ca354 = 0x129CA354;
constexpr uintptr_t kData_129ca364 = 0x129CA364;
constexpr uintptr_t kData_129ca374 = 0x129CA374;
constexpr uintptr_t kData_129ca37c = 0x129CA37C;
constexpr uintptr_t kData_129ca38c = 0x129CA38C;
constexpr uintptr_t kData_129ca39c = 0x129CA39C;
constexpr uintptr_t kData_ef3f01c = 0xEF3F01C;
constexpr uintptr_t kData_f25b260 = 0xF25B260;

// Forward declarations for callee functions in lift set
extern "C" void sub_ab49c0(uintptr_t, uintptr_t);
extern "C" void sub_56ba620(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bcbb090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bcbb900(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bcba340(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bcbc3a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_567c8b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_eec6de0(uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_5668d90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_9bc830(uintptr_t);
extern "C" void sub_e935700(uintptr_t, uintptr_t);
extern "C" void sub_563e938(uintptr_t, uintptr_t);
extern "C" void sub_566a450(uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bb93c60(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bb47e50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_bb66e20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_5667860(uintptr_t, uintptr_t);
extern "C" void sub_bb96320(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void sub_56b66f0(uintptr_t);
extern "C" void sub_566a620(uintptr_t);
extern "C" void sub_5669ae0(uintptr_t);
extern "C" void sub_5667e70(uintptr_t);

// Chunk state for range 0x56336e2..0x5634edd (chunk 46/54)
struct ChunkState_55f1450_c45 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
    // r11 is a local in this chunk (loaded once from [rbp+0x1AB8])
    
    // XMM registers that are live across this chunk (xmm6, xmm7, xmm15)
    // Stored as raw 128-bit values
    uint64_t xmm6_lo, xmm6_hi;
    uint64_t xmm7_lo, xmm7_hi;
    uint64_t xmm15_lo, xmm15_hi;
};

static_assert(sizeof(ChunkState_55f1450_c45) == 0xA0, "ChunkState_55f1450_c45 layout mismatch");
static_assert(offsetof(ChunkState_55f1450_c45, rbx) == 0x00);
static_assert(offsetof(ChunkState_55f1450_c45, rbp) == 0x08);
static_assert(offsetof(ChunkState_55f1450_c45, rdi) == 0x10);
static_assert(offsetof(ChunkState_55f1450_c45, rsi) == 0x18);
static_assert(offsetof(ChunkState_55f1450_c45, r12) == 0x20);
static_assert(offsetof(ChunkState_55f1450_c45, r13) == 0x28);
static_assert(offsetof(ChunkState_55f1450_c45, r14) == 0x30);
static_assert(offsetof(ChunkState_55f1450_c45, r15) == 0x38);
static_assert(offsetof(ChunkState_55f1450_c45, rax) == 0x40);
static_assert(offsetof(ChunkState_55f1450_c45, rcx) == 0x48);
static_assert(offsetof(ChunkState_55f1450_c45, rdx) == 0x50);
static_assert(offsetof(ChunkState_55f1450_c45, r8) == 0x58);
static_assert(offsetof(ChunkState_55f1450_c45, r9) == 0x60);
static_assert(offsetof(ChunkState_55f1450_c45, r10) == 0x68);
static_assert(offsetof(ChunkState_55f1450_c45, xmm6_lo) == 0x70);
static_assert(offsetof(ChunkState_55f1450_c45, xmm6_hi) == 0x78);
static_assert(offsetof(ChunkState_55f1450_c45, xmm7_lo) == 0x80);
static_assert(offsetof(ChunkState_55f1450_c45, xmm7_hi) == 0x88);
static_assert(offsetof(ChunkState_55f1450_c45, xmm15_lo) == 0x90);
static_assert(offsetof(ChunkState_55f1450_c45, xmm15_hi) == 0x98);

} // namespace native::passes

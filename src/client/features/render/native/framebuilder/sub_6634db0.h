// LIFT 0x6634db0 size 0x1f63 1.26.62.01 sub_6634db0
#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Frame layout constants for sub_6634db0 (BgfxFrameBuilder::endFrame)
// Offsets are relative to RBP after: push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx; sub rsp,0x768; lea rbp,[rsp+0x80]
// Stack frame size: 0x768 bytes, RBP = RSP + 0x80 after prologue

// Saved registers (at positive RBP offsets)
static constexpr std::ptrdiff_t kSavedXmm9   = 0x6D0;
static constexpr std::ptrdiff_t kSavedXmm8   = 0x6C0;
static constexpr std::ptrdiff_t kSavedXmm7   = 0x6B0;
static constexpr std::ptrdiff_t kSavedXmm6   = 0x6A0;
static constexpr std::ptrdiff_t kMarkerFE    = 0x698;  // 0xFFFFFFFFFFFFFFFE marker
static constexpr std::ptrdiff_t kSavedRbx    = 0x6E8;
static constexpr std::ptrdiff_t kSavedRdi    = 0x6F0;
static constexpr std::ptrdiff_t kSavedRsi    = 0x6F8;
static constexpr std::ptrdiff_t kSavedR12    = 0x700;
static constexpr std::ptrdiff_t kSavedR13    = 0x708;
static constexpr std::ptrdiff_t kSavedR14    = 0x710;
static constexpr std::ptrdiff_t kSavedR15    = 0x718;
static constexpr std::ptrdiff_t kSavedRbp    = 0x720;
static constexpr std::ptrdiff_t kRetAddr     = 0x728;
static constexpr std::ptrdiff_t kStackArgs   = 0x750;  // a5 at +0x750, a6 at +0x758, etc.

// Argument save slots (Chunk 1 state)
static constexpr std::ptrdiff_t kArgA1       = 0x4B8;  // a1 (rcx) - output BgfxFrameBuilder*
static constexpr std::ptrdiff_t kArgA2       = 0x4E0;  // a2 (dl)  - byte
static constexpr std::ptrdiff_t kArgA13      = 0x790;  // a13 (stack) - const float* (4 floats)
static constexpr std::ptrdiff_t kArgA14      = 0x798;  // a14 (stack) - const void*
static constexpr std::ptrdiff_t kArgA15      = 0x7A0;  // a15 (stack) - uint8_t
static constexpr std::ptrdiff_t kArgA16      = 0x7A8;  // a16 (stack) - float
static constexpr std::ptrdiff_t kArgA18      = 0x7B8;  // a18 (stack) - const void* (vector {begin,end})
static constexpr std::ptrdiff_t kArgA9       = 0x770;  // a9 (stack) - float
static constexpr std::ptrdiff_t kArgA10      = 0x778;  // a10 (stack) - bool
static constexpr std::ptrdiff_t kArgA5       = 0x750;  // a5 (stack) - 0x40 bytes
static constexpr std::ptrdiff_t kArgA6       = 0x758;  // a6 (stack) - 0x40 bytes
static constexpr std::ptrdiff_t kArgA7       = 0x760;  // a7 (stack) - 0x40 bytes
static constexpr std::ptrdiff_t kArgA8       = 0x768;  // a8 (stack) - 0x40 bytes

// Local slots (rbp-relative)
static constexpr std::ptrdiff_t kLocalOut1       = -0x10;   // 0x18 bytes - first BC56990 output
static constexpr std::ptrdiff_t kLocalFlag110    = 0x110;   // byte flag
static constexpr std::ptrdiff_t kLocalFlag360    = 0x360;   // byte flag (vector owner)
static constexpr std::ptrdiff_t kLocalItem2      = 0x220;   // 0xF8 bytes - item #2 container
static constexpr std::ptrdiff_t kLocalVec308     = 0x308;   // 0x18 bytes - vector from BC55FB0
static constexpr std::ptrdiff_t kLocalFlag320    = 0x320;   // byte flag for vec308
static constexpr std::ptrdiff_t kLocalTail328    = 0x328;   // 8 bytes - tail from BC55FB0
static constexpr std::ptrdiff_t kLocalTail330    = 0x330;   // 4 bytes - tail from BC55FB0
static constexpr std::ptrdiff_t kLocalFlag338    = 0x338;   // byte - "item #2 present"
static constexpr std::ptrdiff_t kLocalTempVec    = 0x348;   // 0x18 bytes - temp vector (also used as throw stage 1)
static constexpr std::ptrdiff_t kLocalThrowStg1  = 0x348;   // alias for throw object stage 1
static constexpr std::ptrdiff_t kLocalTempVecOwn = 0x360;   // byte - temp vector owner flag (alias kLocalFlag360)
static constexpr std::ptrdiff_t kLocalTemplate   = 0x4E8;   // 0xE4 bytes - item template
static constexpr std::ptrdiff_t kLocalTempVec2   = 0x5D0;   // 0x18 bytes - nested vector in template
static constexpr std::ptrdiff_t kLocalTempVec2Own= 0x5E8;   // byte - nested vector owner flag
static constexpr std::ptrdiff_t kLocalTail5F0    = 0x5F0;   // 8 bytes - template tail
static constexpr std::ptrdiff_t kLocalTail5F8    = 0x5F8;   // 4 bytes - template tail
static constexpr std::ptrdiff_t kLocalStaging    = 0x600;   // 0x38 bytes - staging item
static constexpr std::ptrdiff_t kLocalVec638     = 0x638;   // 0x18 bytes - per-element temp vector
static constexpr std::ptrdiff_t kLocalVec650     = 0x650;   // byte - per-element vector owner flag
static constexpr std::ptrdiff_t kLocalOutVec     = 0x680;   // 0x18 bytes - output item vector (begin/curr/end)
static constexpr std::ptrdiff_t kLocalOutVecCap  = 0x690;   // 8 bytes - output vector capacity end

// Data references (RIP-relative addresses from the exe)
static constexpr std::uintptr_t kDataEf40d58   = 0xEF40D58;
static constexpr std::uintptr_t kDataEf3f050   = 0xEF3F050;
static constexpr std::uintptr_t kDataF0c8c90   = 0xF0C8C90;
static constexpr std::uintptr_t kDataF2bdd70   = 0xF2BDD70;
static constexpr std::uintptr_t kDataF24a610   = 0xF24A610;
static constexpr std::uintptr_t kDataF24a620   = 0xF24A620;
static constexpr std::uintptr_t kDataEfd33b4   = 0xEFD33B4;
static constexpr std::uintptr_t kData12adf818  = 0x12ADF818;
static constexpr std::uintptr_t kData1233e1a8  = 0x1233E1A8;
static constexpr std::uintptr_t kDataF99ffa0   = 0xF99FFA0;
static constexpr std::uintptr_t kDataF9a8c78   = 0xF9A8C78;
static constexpr std::uintptr_t kDataF08e738   = 0xF08E738;
static constexpr std::uintptr_t kDataFb3b080   = 0xFB3B080;

// Callee RVAs
static constexpr std::uintptr_t kCalleeBc56990 = 0xBC56990;
static constexpr std::uintptr_t kCalleeBc55fb0 = 0xBC55FB0;
static constexpr std::uintptr_t kCalleeBc56610 = 0xBC56610;
static constexpr std::uintptr_t kCalleeE935700 = 0xE935700;
static constexpr std::uintptr_t kCallee9bc830  = 0x9BC830;
static constexpr std::uintptr_t kCallee1a2800  = 0x1A2800;
static constexpr std::uintptr_t kCallee75740   = 0x75740;
static constexpr std::uintptr_t kCalleeEec6d80 = 0xEEC6D80;
static constexpr std::uintptr_t kCallee6758cd0 = 0x6758CD0;
static constexpr std::uintptr_t kCallee6758fc0 = 0x6758FC0;
static constexpr std::uintptr_t kCallee5667860 = 0x5667860;
static constexpr std::uintptr_t kCallee56b7980 = 0x56B7980;

// Layout assertions on frame offsets (not on ChunkStateC00 which has alignment padding)
static_assert(kSavedXmm9 == 0x6D0);
static_assert(kSavedXmm8 == 0x6C0);
static_assert(kSavedXmm7 == 0x6B0);
static_assert(kSavedXmm6 == 0x6A0);
static_assert(kMarkerFE == 0x698);
static_assert(kArgA1 == 0x4B8);
static_assert(kArgA2 == 0x4E0);
static_assert(kLocalOut1 == -0x10);
static_assert(kLocalFlag110 == 0x110);
static_assert(kLocalFlag360 == 0x360);
static_assert(kLocalItem2 == 0x220);
static_assert(kLocalVec308 == 0x308);
static_assert(kLocalFlag320 == 0x320);
static_assert(kLocalTail328 == 0x328);
static_assert(kLocalTail330 == 0x330);
static_assert(kLocalFlag338 == 0x338);
static_assert(kLocalTempVec == 0x348);
static_assert(kLocalTemplate == 0x4E8);
static_assert(kLocalStaging == 0x600);
static_assert(kLocalVec638 == 0x638);
static_assert(kLocalVec650 == 0x650);
static_assert(kLocalOutVec == 0x680);
static_assert(kLocalOutVecCap == 0x690);

// Chunk 1 state structure (live values at 0x6635385 merge point)
// Uses uint64_t for XMM registers to avoid alignment issues in struct
struct ChunkStateC00 {
    std::uintptr_t rbp;        // +0x00 frame base
    std::uintptr_t rsp;        // +0x08 stack pointer
    std::uintptr_t rdi;        // +0x10 saved a3 (arg3)
    std::uintptr_t rbx;        // +0x18 a14 (arg14)
    std::uintptr_t r15;        // +0x20 &staging (rbp+0x600)
    std::uint64_t xmm6_lo;     // +0x28 a16 (float, in xmm6 low dword) - low 64 bits
    std::uint64_t xmm6_hi;     // +0x30 high 64 bits
    std::uint64_t xmm7_lo;     // +0x38 zero (pxor) - low 64 bits
    std::uint64_t xmm7_hi;     // +0x40 high 64 bits
    std::uint64_t xmm8_lo;     // +0x48 [0xEF3F050] constant - low 64 bits
    std::uint64_t xmm8_hi;     // +0x50 high 64 bits
    std::uint64_t xmm9_lo;     // +0x58 [0xF0C8C90] constant - low 64 bits
    std::uint64_t xmm9_hi;     // +0x60 high 64 bits
    std::uintptr_t rsi;        // +0x68 loop index
    std::uintptr_t r12;        // +0x70 loop limit (element count)
    std::uintptr_t r13;        // +0x78 capacity related
    std::uintptr_t r14;        // +0x80 loop cursor
};
static_assert(sizeof(ChunkStateC00) == 0x88, "ChunkStateC00 layout");
static_assert(offsetof(ChunkStateC00, rbp) == 0x00);
static_assert(offsetof(ChunkStateC00, rsp) == 0x08);
static_assert(offsetof(ChunkStateC00, rdi) == 0x10);
static_assert(offsetof(ChunkStateC00, rbx) == 0x18);
static_assert(offsetof(ChunkStateC00, r15) == 0x20);
static_assert(offsetof(ChunkStateC00, xmm6_lo) == 0x28);
static_assert(offsetof(ChunkStateC00, xmm6_hi) == 0x30);
static_assert(offsetof(ChunkStateC00, xmm7_lo) == 0x38);
static_assert(offsetof(ChunkStateC00, xmm7_hi) == 0x40);
static_assert(offsetof(ChunkStateC00, xmm8_lo) == 0x48);
static_assert(offsetof(ChunkStateC00, xmm8_hi) == 0x50);
static_assert(offsetof(ChunkStateC00, xmm9_lo) == 0x58);
static_assert(offsetof(ChunkStateC00, xmm9_hi) == 0x60);
static_assert(offsetof(ChunkStateC00, rsi) == 0x68);
static_assert(offsetof(ChunkStateC00, r12) == 0x70);
static_assert(offsetof(ChunkStateC00, r13) == 0x78);
static_assert(offsetof(ChunkStateC00, r14) == 0x80);

// Forward declarations for callees (lift set)
void sub_bc56990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, uint8_t rsp40);
void sub_bc55fb0(void* rcx, void* rdx, void* r8, void* r9, uint32_t rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
void sub_bc56610(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48, void* rsp50, void* rsp58, void* rsp60);
void sub_e935700();
void sub_9bc830(int ecx);
void sub_1a2800();
void sub_75740();
void sub_eec6d80(void* rcx, void* rdx, void* r8);
void sub_6758cd0(void* rcx, void* rdx);  // UNRESOLVED CALL
void sub_6758fc0(void* rcx);
void sub_5667860(void* rcx, void* rdx);
void sub_56b7980(void* rcx);

// Chunk 1 entry point
void step_c00_entry(ChunkStateC00& state,
                    void* a1, uint8_t a2, const void* a3, const double* a4,
                    const void* a5, const void* a6, const void* a7, const void* a8,
                    float a9, bool a10, bool a11, int a12, const float* a13,
                    const void* a14, uint8_t a15, float a16, const int* a17,
                    const void* a18, const void* a19, const void* a20);

} // namespace native
#pragma once

// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670b6e0..0x670c75a

#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for sub_670b6e0 (RenderChunkFogAlpha draw-builder)
struct FrameLayout_670b6e0 {
    // Stack frame base: rbp = rsp + 0x80 after sub rsp, 0x988
    static constexpr std::ptrdiff_t kFrameSize = 0x988;        // sub rsp, 0x988
    static constexpr std::ptrdiff_t kRbpOffset = 0x80;         // rbp = rsp + 0x80
    static constexpr std::ptrdiff_t kTotalStackGrowth = 0x9C8; // 0x40 (8 pushes) + 0x988

    // Saved callee-saved registers (at positive rbp offsets)
    static constexpr std::ptrdiff_t kSaveRb = 0x908;  // rbx
    static constexpr std::ptrdiff_t kSaveRbp = 0x940; // rbp (caller)
    static constexpr std::ptrdiff_t kSaveRsi = 0x918; // rsi
    static constexpr std::ptrdiff_t kSaveRdi = 0x910; // rdi
    static constexpr std::ptrdiff_t kSaveR12 = 0x920;
    static constexpr std::ptrdiff_t kSaveR13 = 0x928;
    static constexpr std::ptrdiff_t kSaveR14 = 0x930;
    static constexpr std::ptrdiff_t kSaveR15 = 0x938;

    // XMM save area (xmm6..xmm15)
    static constexpr std::ptrdiff_t kXmmSaveBase = 0x860; // xmm6 at +0x860, xmm15 at +0x8F0
    static constexpr std::ptrdiff_t kXmmSaveSize = 0xA0;  // 10 registers * 16 bytes

    // Stack canary
    static constexpr std::ptrdiff_t kCanaryOffset = 0x858;
    static constexpr uint64_t kCanaryValue = 0xFFFFFFFFFFFFFFFEULL;

    // Argument spill slots
    static constexpr std::ptrdiff_t kArg1This = 0x778;  // rcx (builder)
    static constexpr std::ptrdiff_t kArg2FrameCtx = 0x838; // rdx
    static constexpr std::ptrdiff_t kArg4Unk = 0x108;   // r9
    // arg3 (r8) kept in rdi register

    // Key local variable slots (observed in chunk 1)
    static constexpr std::ptrdiff_t kLocal_VectorBase = 0x580;   // r13 points here, 0x10 bytes?
    static constexpr std::ptrdiff_t kLocal_WordOutput = 0x720;   // 2-byte word written to output
    static constexpr std::ptrdiff_t kLocal_FogModeFlag = 0x784;  // 4-byte fog mode/state
    static constexpr std::ptrdiff_t kLocal_ChunkListHead = 0x788; // 8-byte pointer to chunk list
    static constexpr std::ptrdiff_t kLocal_LoopBase = 0x810;     // 8-byte loop base pointer
    static constexpr std::ptrdiff_t kLocal_LoopLimit = 0x818;    // 8-byte loop limit pointer
    static constexpr std::ptrdiff_t kLocal_ComputedCount = 0x828; // 2-byte count (cx)
    static constexpr std::ptrdiff_t kLocal_BoolFlag = 0x82A;      // 1-byte boolean (0/1)
    static constexpr std::ptrdiff_t kLocal_IntFromC4 = 0x82C;     // 4-byte from [rdi+0xC4]
    static constexpr std::ptrdiff_t kLocal_IntFromC0 = 0x830;     // 4-byte from [rdi+0xC0]
    static constexpr std::ptrdiff_t kLocal_ByteFlag980_978 = 0x837; // 1-byte from [rbp+0x980] & [rbp+0x978]
    static constexpr std::ptrdiff_t kLocal_FogModeByte = 0x846;   // 1-byte from [rdi+0xD8]
    static constexpr std::ptrdiff_t kLocal_Eea6040Result1 = 0x847; // 1-byte from sub_eea6040 (0x3E)
    static constexpr std::ptrdiff_t kLocal_Eea6040Result2 = 0x848; // 1-byte from sub_eea6040 (0x3E/0x4A)

    // Additional locals referenced in chunk 1
    static constexpr std::ptrdiff_t kLocal_2C8 = 0x2C8;
    static constexpr std::ptrdiff_t kLocal_120 = 0x120;  // 16-byte (xmm)
    static constexpr std::ptrdiff_t kLocal_128 = 0x128;
    static constexpr std::ptrdiff_t kLocal_300 = 0x300;  // 16-byte (xmm)
    static constexpr std::ptrdiff_t kLocal_40 = 0x40;
    static constexpr std::ptrdiff_t kLocal_970 = 0x970;
    static constexpr std::ptrdiff_t kLocal_978 = 0x978;
    static constexpr std::ptrdiff_t kLocal_980 = 0x980;
    static constexpr std::ptrdiff_t kLocal_988 = 0x988;
    static constexpr std::ptrdiff_t kLocal_990 = 0x990;
    static constexpr std::ptrdiff_t kLocal_998 = 0x998;
    static constexpr std::ptrdiff_t kLocal_A0 = 0xA0;    // 64-byte (4 xmm)
    static constexpr std::ptrdiff_t kLocal_110 = 0x110;
    static constexpr std::ptrdiff_t kLocal_118 = 0x118;
    static constexpr std::ptrdiff_t kLocal_1A8 = 0x1A8;
    static constexpr std::ptrdiff_t kLocal_1B8 = 0x1B8;
    static constexpr std::ptrdiff_t kLocal_200 = 0x200;
    static constexpr std::ptrdiff_t kLocal_210 = 0x210;
    static constexpr std::ptrdiff_t kLocal_27C = 0x27C;
    static constexpr std::ptrdiff_t kLocal_280 = 0x280;  // 16-byte (xmm)
    static constexpr std::ptrdiff_t kLocal_2B0 = 0x2B0;
    static constexpr std::ptrdiff_t kLocal_2C0 = 0x2C0;
    static constexpr std::ptrdiff_t kLocal_2D0 = 0x2D0;
    static constexpr std::ptrdiff_t kLocal_2E0 = 0x2E0;
    static constexpr std::ptrdiff_t kLocal_2E8 = 0x2E8;
    static constexpr std::ptrdiff_t kLocal_2F0 = 0x2F0;  // 8-byte (sd)
    static constexpr std::ptrdiff_t kLocal_2F8 = 0x2F8;
    static constexpr std::ptrdiff_t kLocal_310 = 0x310;
    static constexpr std::ptrdiff_t kLocal_314 = 0x314;
    static constexpr std::ptrdiff_t kLocal_318 = 0x318;
    static constexpr std::ptrdiff_t kLocal_3E0 = 0x3E0;
    static constexpr std::ptrdiff_t kLocal_3F0 = 0x3F0;
    static constexpr std::ptrdiff_t kLocal_400 = 0x400;
    static constexpr std::ptrdiff_t kLocal_410 = 0x410;
    static constexpr std::ptrdiff_t kLocal_420 = 0x420;
    static constexpr std::ptrdiff_t kLocal_430 = 0x430;
    static constexpr std::ptrdiff_t kLocal_440 = 0x440;
    static constexpr std::ptrdiff_t kLocal_450 = 0x450;
    static constexpr std::ptrdiff_t kLocal_460 = 0x460;
    static constexpr std::ptrdiff_t kLocal_468 = 0x468;
    static constexpr std::ptrdiff_t kLocal_470 = 0x470;
    static constexpr std::ptrdiff_t kLocal_480 = 0x480;
    static constexpr std::ptrdiff_t kLocal_490 = 0x490;
    static constexpr std::ptrdiff_t kLocal_4A0 = 0x4A0;
    static constexpr std::ptrdiff_t kLocal_4C0 = 0x4C0;
    static constexpr std::ptrdiff_t kLocal_52C = 0x52C;
    static constexpr std::ptrdiff_t kLocal_530 = 0x530;
    static constexpr std::ptrdiff_t kLocal_570 = 0x570;
    static constexpr std::ptrdiff_t kLocal_578 = 0x578;
    static constexpr std::ptrdiff_t kLocal_584 = 0x584;
    static constexpr std::ptrdiff_t kLocal_588 = 0x588;
    static constexpr std::ptrdiff_t kLocal_594 = 0x594;
    static constexpr std::ptrdiff_t kLocal_598 = 0x598;
    static constexpr std::ptrdiff_t kLocal_5A0 = 0x5A0;
    static constexpr std::ptrdiff_t kLocal_5A8 = 0x5A8;
    static constexpr std::ptrdiff_t kLocal_5B0 = 0x5B0;
    static constexpr std::ptrdiff_t kLocal_5B8 = 0x5B8;
    static constexpr std::ptrdiff_t kLocal_6C0 = 0x6C0;
    static constexpr std::ptrdiff_t kLocal_6C8 = 0x6C8;
    static constexpr std::ptrdiff_t kLocal_6D4 = 0x6D4;
    static constexpr std::ptrdiff_t kLocal_6DC = 0x6DC;
    static constexpr std::ptrdiff_t kLocal_6D8 = 0x6D8;
    static constexpr std::ptrdiff_t kLocal_6E0 = 0x6E0;
    static constexpr std::ptrdiff_t kLocal_6F0 = 0x6F0;
    static constexpr std::ptrdiff_t kLocal_700 = 0x700;
    static constexpr std::ptrdiff_t kLocal_718 = 0x718;
    static constexpr std::ptrdiff_t kLocal_720 = 0x720;
    static constexpr std::ptrdiff_t kLocal_730 = 0x730;
    static constexpr std::ptrdiff_t kLocal_770 = 0x770;
    static constexpr std::ptrdiff_t kLocal_768 = 0x768;
    static constexpr std::ptrdiff_t kLocal_780 = 0x780;
    static constexpr std::ptrdiff_t kLocal_790 = 0x790;
    static constexpr std::ptrdiff_t kLocal_7CC = 0x7CC;
    static constexpr std::ptrdiff_t kLocal_7D0 = 0x7D0;
    static constexpr std::ptrdiff_t kLocal_7D8 = 0x7D8;
    static constexpr std::ptrdiff_t kLocal_7E0 = 0x7E0;
    static constexpr std::ptrdiff_t kLocal_810 = 0x810;
    static constexpr std::ptrdiff_t kLocal_818 = 0x818;
    static constexpr std::ptrdiff_t kLocal_820 = 0x820;
    static constexpr std::ptrdiff_t kLocal_830 = 0x830;
    static constexpr std::ptrdiff_t kLocal_840 = 0x840;
    static constexpr std::ptrdiff_t kLocal_E0 = 0xE0;
    static constexpr std::ptrdiff_t kLocal_E8 = 0xE8;
};

// Chunk state passed between chunk functions (live across chunk boundaries)
struct ChunkState_670b6e0_c00 {
    // Frame base
    char* rbp;  // frame pointer

    // Callee-saved registers (preserved across chunk calls)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;  // also holds arg3 (variant)
    uint64_t r12;
    uint64_t r13;  // points to [rbp+0x580] vector base
    uint64_t r14;  // allocator result
    uint64_t r15;  // counter / object pointer

    // XMM6-XMM15 saved in frame at [rbp+0x860..0x8F0]
    // Access via rbp + FrameLayout_670b6e0::kXmmSaveBase

    // Arguments (also spilled in frame)
    void* arg1_this;     // rcx -> builder, also at [rbp+0x778]
    void* arg2_frameCtx; // rdx -> frame context, also at [rbp+0x838]
    void* arg4_unk;      // r9 -> [rbp+0x108]

    // Stack canary at [rbp+0x858]

    // Key locals that are live across the chunk boundary (per TSV live-out)
    // These are accessed via rbp + offset
    // [rbp+0x720] - word output (2 bytes)
    // [rbp+0x8A8] - loop counter related
    // [rbp+0x784] - fog mode flag (4 bytes)
    // [rbp+0x82C] - int from [rdi+0xC4] (4 bytes)
    // [rbp+0x830] - int from [rdi+0xC0] (4 bytes)
    // [rbp+0x82A] - bool flag (1 byte)
};

// Forward declarations for callees in lift set (native symbols)
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);
extern "C" void sub_5ab9970(void* rcx, void* rdx, void* r8);
extern "C" void* sub_e935700(void* rcx, void* rdx, void* r8); // realloc
extern "C" void sub_aa6580(void* rcx, void* rdx, void* r8);
extern "C" void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
extern "C" void sub_67e2190(void* rcx, void* rdx);
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_6791880(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg1, void* stack_arg2);
extern "C" void sub_6791f20(void* rcx, void* rdx, void* r8, void* r9);

// Boundary calls (through native::boundary:: wrappers)
// sub_eea6040 via [0xF99FFA0] - allocator
// sub_73150 - other-subsystem
// sub_e938d70 - magic-static guard

// Chunk 0 entry function (prologue + fog mode check + main loop setup)
// CHUNK 0x670b6e0..0x670c75a
void chunk_670b6e0_c00(ChunkState_670b6e0_c00& state);

} // namespace native

// Layout static asserts
static_assert(sizeof(native::FrameLayout_670b6e0) == 1, "FrameLayout is a constant namespace");
static_assert(native::FrameLayout_670b6e0::kFrameSize == 0x988);
static_assert(native::FrameLayout_670b6e0::kTotalStackGrowth == 0x9C8);
static_assert(native::FrameLayout_670b6e0::kCanaryValue == 0xFFFFFFFFFFFFFFFEULL);

// LIFT 0x66117f0 size 0x3fc0 1.26.62.01 sub_66117f0 chunk 3/3
// Chunk range: 0x6614791..0x66157b0
// Live state: rbp rsi rdi rbx r12 r13 r14 r15 xmm6-15 [rbp+0x800..0x9A0] args@[rbp+0x860,0x898] frame=0xA78

#pragma once

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

// Forward declarations for lifted callees (lift set)
namespace native {
    void sub_58f1b0(void* rcx, void* rdx);
    void sub_6611410(void* rcx, void* rdx, void* r8);
    void sub_67549a0(void* rcx, void* rdx);
    void sub_6754c70(void* rcx);
    void sub_6754f80(void* rcx, void* rdx);
    void sub_6755280(void* rcx, void* rdx);
    void sub_6755820(void* rcx);
    void sub_67559d0(void* rcx);
    void sub_6755c40(void* rcx);
    void sub_6755db0(void* rcx, void* rdx);
    void sub_6757d70(void* rcx);
    void sub_67580d0(void* rcx, void* rdx, void* r8);
    void sub_c26caa0(void* rcx, void* rdx, void* r8);
    void sub_9bc830(uint32_t ecx);
    void sub_2220f70(void* rcx, void* rdx);
    void sub_b432e0(void);
    void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    void sub_eec6d80(void* rcx, void* rdx);
    void sub_eea6040_indirect(void* rcx, void* rdx); // via [0xF99FFA0]
    void sub_1166e0(void);
    void sub_377c60(void* rcx);
    void sub_6755ed0(void* rcx);
}

// Data references (RIP-relative) - global constants
constexpr uintptr_t kDataF2BF270 = 0xF2BF270; // jump table (4 entries)
constexpr uintptr_t kDataF2BF240 = 0xF2BF240; // jump table (4 entries)
constexpr uintptr_t kDataF2BF250 = 0xF2BF250; // jump table (4 entries)
constexpr uintptr_t kDataF2BF280 = 0xF2BF280; // jump table (4 entries)
constexpr uintptr_t kDataF2BF290 = 0xF2BF290; // jump table (4+ entries)
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0; // sub_eea6040 (indirect call slot)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78; // indirect call slot
constexpr uintptr_t kDataF08E738 = 0xF08E738; // data
constexpr uintptr_t kDataFB3B080 = 0xFB3B080; // data

// Frame pointer offsets (rbp-relative)
constexpr std::ptrdiff_t kFrameSize = 0xA78;
constexpr std::ptrdiff_t kRbpOffset = 0x80; // rbp = rsp + 0x80 after prologue

// Saved register offsets (rbp-relative, negative = below rbp)
constexpr std::ptrdiff_t kSavedRbx = -0x48;
constexpr std::ptrdiff_t kSavedRdi = -0x40;
constexpr std::ptrdiff_t kSavedRsi = -0x38;
constexpr std::ptrdiff_t kSavedR12 = -0x30;
constexpr std::ptrdiff_t kSavedR13 = -0x28;
constexpr std::ptrdiff_t kSavedR14 = -0x20;
constexpr std::ptrdiff_t kSavedR15 = -0x18;
constexpr std::ptrdiff_t kSavedRbp = -0x10;

// XMM save area (rbp+0x800..0x9A0)
constexpr std::ptrdiff_t kXmmSaveBase = 0x800;
constexpr std::ptrdiff_t kXmm6Offset = 0x910;
constexpr std::ptrdiff_t kXmm7Offset = 0x920;
constexpr std::ptrdiff_t kXmm8Offset = 0x930;
constexpr std::ptrdiff_t kXmm9Offset = 0x940;
constexpr std::ptrdiff_t kXmm10Offset = 0x950;
constexpr std::ptrdiff_t kXmm11Offset = 0x960;
constexpr std::ptrdiff_t kXmm12Offset = 0x970;
constexpr std::ptrdiff_t kXmm13Offset = 0x980;
constexpr std::ptrdiff_t kXmm14Offset = 0x990;
constexpr std::ptrdiff_t kXmm15Offset = 0x9A0;

// Saved arguments / key pointers (rbp-relative)
constexpr std::ptrdiff_t kArg1Base = 0x860;
constexpr std::ptrdiff_t kArg2Base = 0x898;
constexpr std::ptrdiff_t kThisCopy = 0x8F8;
constexpr std::ptrdiff_t kArg1Copy = 0x8E0;
constexpr std::ptrdiff_t kArg1Plus8 = 0x8F0;

// Local stack slots (rbp-relative, from dossier)
constexpr std::ptrdiff_t kSlot_10 = 0x10;
constexpr std::ptrdiff_t kSlot_20 = 0x20;
constexpr std::ptrdiff_t kSlot_28 = 0x28;
constexpr std::ptrdiff_t kSlot_30 = 0x30;
constexpr std::ptrdiff_t kSlot_38 = 0x38;
constexpr std::ptrdiff_t kSlot_40 = 0x40;
constexpr std::ptrdiff_t kSlot_48 = 0x48;
constexpr std::ptrdiff_t kSlot_78 = 0x78;
constexpr std::ptrdiff_t kSlot_88 = 0x88;
constexpr std::ptrdiff_t kSlot_90 = 0x90;
constexpr std::ptrdiff_t kSlot_D0 = 0xD0;
constexpr std::ptrdiff_t kSlot_108 = 0x108;
constexpr std::ptrdiff_t kSlot_110 = 0x110;
constexpr std::ptrdiff_t kSlot_148 = 0x148;
constexpr std::ptrdiff_t kSlot_150 = 0x150;
constexpr std::ptrdiff_t kSlot_188 = 0x188;
constexpr std::ptrdiff_t kSlot_190 = 0x190;
constexpr std::ptrdiff_t kSlot_198 = 0x198;
constexpr std::ptrdiff_t kSlot_208 = 0x208;
constexpr std::ptrdiff_t kSlot_210 = 0x210;
constexpr std::ptrdiff_t kSlot_220 = 0x220;
constexpr std::ptrdiff_t kSlot_228 = 0x228;
constexpr std::ptrdiff_t kSlot_260 = 0x260;
constexpr std::ptrdiff_t kSlot_268 = 0x268;
constexpr std::ptrdiff_t kSlot_278 = 0x278;
constexpr std::ptrdiff_t kSlot_288 = 0x288;
constexpr std::ptrdiff_t kSlot_290 = 0x290;
constexpr std::ptrdiff_t kSlot_298 = 0x298;
constexpr std::ptrdiff_t kSlot_2D0 = 0x2D0;
constexpr std::ptrdiff_t kSlot_2D8 = 0x2D8;
constexpr std::ptrdiff_t kSlot_310 = 0x310;
constexpr std::ptrdiff_t kSlot_330 = 0x330;
constexpr std::ptrdiff_t kSlot_340 = 0x340;
constexpr std::ptrdiff_t kSlot_348 = 0x348;
constexpr std::ptrdiff_t kSlot_380 = 0x380;
constexpr std::ptrdiff_t kSlot_388 = 0x388;
constexpr std::ptrdiff_t kSlot_3C0 = 0x3C0;
constexpr std::ptrdiff_t kSlot_430 = 0x430;
constexpr std::ptrdiff_t kSlot_438 = 0x438;
constexpr std::ptrdiff_t kSlot_440 = 0x440;
constexpr std::ptrdiff_t kSlot_448 = 0x448;
constexpr std::ptrdiff_t kSlot_460 = 0x460;
constexpr std::ptrdiff_t kSlot_468 = 0x468;
constexpr std::ptrdiff_t kSlot_470 = 0x470;
constexpr std::ptrdiff_t kSlot_490 = 0x490;
constexpr std::ptrdiff_t kSlot_498 = 0x498;
constexpr std::ptrdiff_t kSlot_4A0 = 0x4A0;
constexpr std::ptrdiff_t kSlot_4D8 = 0x4D8;
constexpr std::ptrdiff_t kSlot_4E0 = 0x4E0;
constexpr std::ptrdiff_t kSlot_518 = 0x518;
constexpr std::ptrdiff_t kSlot_590 = 0x590;
constexpr std::ptrdiff_t kSlot_5C8 = 0x5C8;
constexpr std::ptrdiff_t kSlot_638 = 0x638;
constexpr std::ptrdiff_t kSlot_640 = 0x640;
constexpr std::ptrdiff_t kSlot_648 = 0x648;
constexpr std::ptrdiff_t kSlot_650 = 0x650;
constexpr std::ptrdiff_t kSlot_660 = 0x660;
constexpr std::ptrdiff_t kSlot_664 = 0x664;
constexpr std::ptrdiff_t kSlot_66C = 0x66C;
constexpr std::ptrdiff_t kSlot_670 = 0x670;
constexpr std::ptrdiff_t kSlot_680 = 0x680;
constexpr std::ptrdiff_t kSlot_688 = 0x688;
constexpr std::ptrdiff_t kSlot_7B0 = 0x7B0;
constexpr std::ptrdiff_t kSlot_7B8 = 0x7B8;
constexpr std::ptrdiff_t kSlot_7D0 = 0x7D0;
constexpr std::ptrdiff_t kSlot_7D8 = 0x7D8;
constexpr std::ptrdiff_t kSlot_7E0 = 0x7E0;
constexpr std::ptrdiff_t kSlot_7E8 = 0x7E8;
constexpr std::ptrdiff_t kSlot_7F0 = 0x7F0;
constexpr std::ptrdiff_t kSlot_818 = 0x818;
constexpr std::ptrdiff_t kSlot_840 = 0x840;
constexpr std::ptrdiff_t kSlot_848 = 0x848;
constexpr std::ptrdiff_t kSlot_858 = 0x858;
constexpr std::ptrdiff_t kSlot_860 = 0x860;
constexpr std::ptrdiff_t kSlot_868 = 0x868;
constexpr std::ptrdiff_t kSlot_870 = 0x870;
constexpr std::ptrdiff_t kSlot_890 = 0x890;
constexpr std::ptrdiff_t kSlot_898 = 0x898;
constexpr std::ptrdiff_t kSlot_8A0 = 0x8A0;
constexpr std::ptrdiff_t kSlot_8A8 = 0x8A8;
constexpr std::ptrdiff_t kSlot_8B0 = 0x8B0;
constexpr std::ptrdiff_t kSlot_8B8 = 0x8B8;
constexpr std::ptrdiff_t kSlot_8C8 = 0x8C8;
constexpr std::ptrdiff_t kSlot_8E0 = 0x8E0;
constexpr std::ptrdiff_t kSlot_8F0 = 0x8F0;
constexpr std::ptrdiff_t kSlot_8F8 = 0x8F8;

// Chunk state struct - holds all live values across chunk boundaries
struct Chunk3State {
    // Callee-saved general purpose registers
    uint64_t rbp = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    
    // XMM registers 6-15 (saved as 16-byte aligned)
    alignas(16) uint8_t xmm6[16] = {};
    alignas(16) uint8_t xmm7[16] = {};
    alignas(16) uint8_t xmm8[16] = {};
    alignas(16) uint8_t xmm9[16] = {};
    alignas(16) uint8_t xmm10[16] = {};
    alignas(16) uint8_t xmm11[16] = {};
    alignas(16) uint8_t xmm12[16] = {};
    alignas(16) uint8_t xmm13[16] = {};
    alignas(16) uint8_t xmm14[16] = {};
    alignas(16) uint8_t xmm15[16] = {};
    
    // Pointer to the real stack frame (rbp value)
    uint8_t* frame_base = nullptr;
    
    // Helper to get rbp-relative address
    uint8_t* at(std::ptrdiff_t offset) const { return frame_base + offset; }
    
    // Helper to read/write typed values at rbp-relative offsets
    template<typename T>
    T& ref(std::ptrdiff_t offset) { return *reinterpret_cast<T*>(at(offset)); }
    
    template<typename T>
    const T& ref(std::ptrdiff_t offset) const { return *reinterpret_cast<const T*>(at(offset)); }
};

// Layout assertions
static_assert(sizeof(Chunk3State) >= 15*8 + 10*16, "Chunk3State must hold all callee-saved regs and XMM6-15");
static_assert(sizeof(Chunk3State) >= 280, "Chunk3State minimum size");

// Chunk entry point
extern "C" void sub_66117f0_chunk3(Chunk3State& state);

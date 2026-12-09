#pragma once
#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// Chunk 0x66e1117..0x66e26a7 of 0x66d9af0 (batch-actor extractor), part 6/6.
// Layout constants, chunk state and callee declarations for the step function.
// See docs/functions/66d9af0.md section 'Chunk state (unit c05)'.

// 16-byte XMM register slot (movups/movaps/movsd/movss).
struct Xmm66d9af0 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC05Offsets {
    // rbp frame size (prologue sub rsp,0x908; rbp = rsp+0x80)
    static constexpr uint32_t FRAME_SIZE = 0x908;

    // rbp-relative frame slots touched by this chunk [V from disassembly]
    static constexpr uint32_t F_0110 = 0x110;
    static constexpr uint32_t F_0120 = 0x120;
    static constexpr uint32_t F_0130 = 0x130;
    static constexpr uint32_t F_0140 = 0x140;
    static constexpr uint32_t F_0148 = 0x148;
    static constexpr uint32_t F_014C = 0x14C;
    static constexpr uint32_t F_0150 = 0x150;
    static constexpr uint32_t F_0170 = 0x170;
    static constexpr uint32_t F_0178 = 0x178;
    static constexpr uint32_t F_0188 = 0x188;
    static constexpr uint32_t F_0360 = 0x360;
    static constexpr uint32_t F_0368 = 0x368;
    static constexpr uint32_t F_0370 = 0x370;
    static constexpr uint32_t F_0380 = 0x380;
    static constexpr uint32_t F_0388 = 0x388;
    static constexpr uint32_t F_0390 = 0x390;
    static constexpr uint32_t F_0398 = 0x398;
    static constexpr uint32_t F_03C8 = 0x3C8;
    static constexpr uint32_t F_03D0 = 0x3D0;
    static constexpr uint32_t F_03D8 = 0x3D8;
    static constexpr uint32_t F_03E0 = 0x3E0;
    static constexpr uint32_t F_03E8 = 0x3E8;
    static constexpr uint32_t F_03F0 = 0x3F0;
    static constexpr uint32_t F_03F8 = 0x3F8;
    static constexpr uint32_t F_0400 = 0x400;
    static constexpr uint32_t F_0410 = 0x410;
    static constexpr uint32_t F_0414 = 0x414;
    static constexpr uint32_t F_0418 = 0x418;
    static constexpr uint32_t F_0428 = 0x428;
    static constexpr uint32_t F_04A2 = 0x4A2;
    static constexpr uint32_t F_04A6 = 0x4A6;
    static constexpr uint32_t F_04A8 = 0x4A8;
    static constexpr uint32_t F_04BC = 0x4BC;
    static constexpr uint32_t F_04C0 = 0x4C0;
    static constexpr uint32_t F_04D0 = 0x4D0;
    static constexpr uint32_t F_0500 = 0x500;
    static constexpr uint32_t F_0508 = 0x508;
    static constexpr uint32_t F_0580 = 0x580;
    static constexpr uint32_t F_0588 = 0x588;
    static constexpr uint32_t F_0598 = 0x598;
    static constexpr uint32_t F_05A8 = 0x5A8;
    static constexpr uint32_t F_05B8 = 0x5B8;
    static constexpr uint32_t F_05C0 = 0x5C0;
    static constexpr uint32_t F_05C4 = 0x5C4;
    static constexpr uint32_t F_05C8 = 0x5C8;
    static constexpr uint32_t F_05D8 = 0x5D8;
    static constexpr uint32_t F_05E8 = 0x5E8;
    static constexpr uint32_t F_05F0 = 0x5F0;
    static constexpr uint32_t F_05F8 = 0x5F8;
    static constexpr uint32_t F_0600 = 0x600;
    static constexpr uint32_t F_0608 = 0x608;
    static constexpr uint32_t F_0610 = 0x610;
    static constexpr uint32_t F_0620 = 0x620;
    static constexpr uint32_t F_0628 = 0x628;
    static constexpr uint32_t F_0630 = 0x630;
    static constexpr uint32_t F_0638 = 0x638;
    static constexpr uint32_t F_0640 = 0x640;
    static constexpr uint32_t F_06C0 = 0x6C0;
    static constexpr uint32_t F_06D0 = 0x6D0;
    static constexpr uint32_t F_06E0 = 0x6E0;
    static constexpr uint32_t F_06E8 = 0x6E8;
    static constexpr uint32_t F_06F0 = 0x6F0;
    static constexpr uint32_t F_06F8 = 0x6F8;
    static constexpr uint32_t F_0708 = 0x708;
    static constexpr uint32_t F_0710 = 0x710;
    static constexpr uint32_t F_0718 = 0x718;
    static constexpr uint32_t F_0750 = 0x750;
    static constexpr uint32_t F_0760 = 0x760;
    static constexpr uint32_t F_0768 = 0x768;
    static constexpr uint32_t F_0770 = 0x770;
    static constexpr uint32_t F_0778 = 0x778;
    static constexpr uint32_t F_07A0 = 0x7A0;
    static constexpr uint32_t F_07A8 = 0x7A8;
    static constexpr uint32_t F_07B0 = 0x7B0;
    static constexpr uint32_t F_07B8 = 0x7B8;
    static constexpr uint32_t F_07C0 = 0x7C0;
    static constexpr uint32_t F_07C8 = 0x7C8;
    static constexpr uint32_t F_07D0 = 0x7D0;
    static constexpr uint32_t F_07D8 = 0x7D8;
    static constexpr uint32_t F_07E0 = 0x7E0;
    static constexpr uint32_t F_07F0 = 0x7F0;
    static constexpr uint32_t F_0800 = 0x800;
    static constexpr uint32_t F_0810 = 0x810;
    static constexpr uint32_t F_0820 = 0x820;
    static constexpr uint32_t F_0830 = 0x830;
    static constexpr uint32_t F_0840 = 0x840;
    static constexpr uint32_t F_0850 = 0x850;
    static constexpr uint32_t F_0860 = 0x860;
    static constexpr uint32_t F_0870 = 0x870;
    static constexpr uint32_t F_0112 = 0x112;
    static constexpr uint32_t F_0116 = 0x116;
    static constexpr uint32_t F_0118 = 0x118;
    static constexpr uint32_t F_01F8 = 0x1F8;
    static constexpr uint32_t F_0228 = 0x228;
    static constexpr uint32_t F_0270 = 0x270;
    static constexpr uint32_t F_0278 = 0x278;
    static constexpr uint32_t F_0280 = 0x280;
    static constexpr uint32_t F_0290 = 0x290;
    static constexpr uint32_t F_0298 = 0x298;
    static constexpr uint32_t F_02A0 = 0x2A0;
    static constexpr uint32_t F_02A8 = 0x2A8;
    static constexpr uint32_t F_0460 = 0x460;
    static constexpr uint32_t F_0470 = 0x470;
    static constexpr uint32_t F_0480 = 0x480;
    static constexpr uint32_t F_0488 = 0x488;
    static constexpr uint32_t F_0490 = 0x490;
    static constexpr uint32_t F_04A0 = 0x4A0;
    static constexpr uint32_t F_04A4 = 0x4A4;
    static constexpr uint32_t F_05A0 = 0x5A0;
    static constexpr uint32_t F_05A4 = 0x5A4;
    static constexpr uint32_t F_05D0 = 0x5D0;
    static constexpr uint32_t F_05E0 = 0x5E0;
    static constexpr uint32_t F_05F4 = 0x5F4;
    static constexpr uint32_t F_0618 = 0x618;
    static constexpr uint32_t F_06C8 = 0x6C8;
    static constexpr uint32_t F_0738 = 0x738;
    static constexpr uint32_t F_076C = 0x76C;
    static constexpr uint32_t F_0774 = 0x774;

    // Data slots
    static constexpr uintptr_t D_F99FFA0 = 0xF99FFA0; // indirect-call guard slot
    static constexpr uintptr_t D_F9A8C78 = 0xF9A8C78; // indirect-call guard slot

    // Exits taken by this chunk (jumps out of range / end of function)
    static constexpr uint32_t EXIT_66E0DE0 = 0x66E0DE0; // jump out to earlier chunk code
    static constexpr uint32_t EXIT_RET      = 0;         // function ret

    // Entry points from preceding chunk
    static constexpr uint32_t ENTRY_66E1117 = 0x66E1117;
    static constexpr uint32_t ENTRY_66E12C3 = 0x66E12C3;
    static constexpr uint32_t ENTRY_66E1419 = 0x66E1419;
    static constexpr uint32_t ENTRY_66E1783 = 0x66E1783;
    static constexpr uint32_t ENTRY_66E1F58 = 0x66E1F58;
    static constexpr uint32_t ENTRY_66E2217 = 0x66E2217;
};

static_assert(ChunkC05Offsets::FRAME_SIZE == 0x908, "frame size");
static_assert(ChunkC05Offsets::F_07D0 + 8 <= ChunkC05Offsets::FRAME_SIZE,
              "group record slot stays inside the frame");

// Callee-saved registers plus the volatile entry registers and the raw rbp
// frame bytes. frame[off] is exactly [rbp+off].
struct ChunkState_66d9af0_c05 {
    uint64_t rax;   // +0x00
    uint64_t rbx;   // +0x08
    uint64_t rcx;   // +0x10
    uint64_t rdx;   // +0x18
    uint64_t rsi;   // +0x20
    uint64_t rdi;   // +0x28
    uint64_t rbp;   // +0x30
    uint64_t rsp;   // +0x38
    uint64_t r8;    // +0x40
    uint64_t r9;    // +0x48
    uint64_t r10;   // +0x50
    uint64_t r11;   // +0x58
    uint64_t r12;   // +0x60
    uint64_t r13;   // +0x68
    uint64_t r14;   // +0x70
    uint64_t r15;   // +0x78
    Xmm66d9af0 xmm6;  // +0x80
    Xmm66d9af0 xmm7;  // +0x90
    Xmm66d9af0 xmm8;  // +0xA0
    Xmm66d9af0 xmm9;  // +0xB0
    Xmm66d9af0 xmm10; // +0xC0
    Xmm66d9af0 xmm11; // +0xD0
    Xmm66d9af0 xmm12; // +0xE0
    Xmm66d9af0 xmm13; // +0xF0
    Xmm66d9af0 xmm14; // +0x100
    Xmm66d9af0 xmm15; // +0x110
    alignas(16) uint8_t frame[ChunkC05Offsets::FRAME_SIZE]; // +0x120

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
    uint8_t* addr(uint32_t off) { return frame + off; }
};
static_assert(offsetof(ChunkState_66d9af0_c05, frame) == 0x120, "frame starts after the register block");
static_assert(sizeof(ChunkState_66d9af0_c05::frame) == 0x908, "frame byte count equals the prologue frame size");

// ---- lift callees (already in the lift set) ----
void sub_e869ff0(void* dst, const void* src);
void sub_66d9710(void* a1, const void* a2);
void sub_66c11b0(void* a1, const void* a2);
void sub_66bf290(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66c17e0(void* a1);
void sub_67743c0(void* a1, void* a2, void* a3, void* a4, void* a5);
void sub_66cc400(void* a1, const void* a2, void* a3);
void sub_66cba10(void* a1, void* a2);
void sub_66cc660(void* a1);
void sub_66cc7a0(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66c3840(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66c1920(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66ce8d0(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66c5760(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66bf150(void* a1);
void sub_66c7680(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66c98e0(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66bb7b0(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);
void sub_66a65b0(void* a1);
void sub_66bd430(void* a1, const void* a2, void* a3, void* a4, void* a5, __m128 a6);

// ---- callees outside the lift set (forward-declared; listed as UNRESOLVED in the unit result) ----
extern "C" void sub_78ed0();
extern "C" void sub_e935700(void* ptr, size_t size);
extern "C" void sub_9bc830(uint64_t size);
extern "C" void sub_b432e0();
extern "C" void sub_75740();
extern "C" void sub_75b60();

// ---- indirect-call guard slots (hard rule: call the pointer in RAX, not the guard) ----
inline void* guard_ptr(uintptr_t slot_rva) {
    return reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(GetModuleHandle(nullptr)) + slot_rva));
}

// Step function: executes instructions 0x66e1117..0x66e26a7.
// Returns the exit RVA (0x66E0DE0 for jump out of chunk, 0 for ret).
uint64_t sub_66d9af0_c05_step(ChunkState_66d9af0_c05& s, uint64_t entry_rva);

} // namespace native::framebuilder

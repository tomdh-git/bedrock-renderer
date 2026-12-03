// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 4/4 (epilogue)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set
void sub_3b2020(void* rcx);
void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9);

// Boundary forward declarations (resolved via Sigs.json at runtime)
// sub_eea6040 removed: compiler indirect-call guard, never called directly
namespace boundary {
    void* sub_9bc830(void* rcx);           // 0x9BC830 - alloc
    void sub_78ed0();                      // 0x78ED0 - crt
    void sub_75b60();                      // 0x75B60 - stl
    void sub_1166e0();                     // 0x1166E0 - crt
    void sub_e938cb0(void* rcx);           // 0xE938CB0 - os
    void sub_e935740(void* rcx);           // 0xE935740 - os
    void sub_e938d70(void* rcx);           // 0xE938D70 - os
    void sub_1d03d0();                     // 0x1D03D0 - stl
    void (*sub_f9a8c78)();                 // 0xF9A8C78 - data slot (function pointer)
}

// Stack frame layout constants for sub_5369b30 (0x5369b30) - offsets from rbp
// Frame size 0x418, rbp = rsp + 0x5F at entry, then sub rsp, 0x418
// Saved XMM registers at rbp+0x2F0..rbp+0x380 (xmm6-xmm15)
// Home space at rbp+0x20..rbp+0x38
// All offsets are relative to rbp
struct Sub5369b30FrameOffsets {
    // Home space (shadow space for calls)
    static constexpr size_t HOME_RCX = 0x20;
    static constexpr size_t HOME_RDX = 0x28;
    static constexpr size_t HOME_R8  = 0x30;
    static constexpr size_t HOME_R9  = 0x38;

    // Referenced slots in chunk 4 (rbp-relative)
    static constexpr size_t SLOT_60_XMM = 0x60;  // 16-byte xmm store
    static constexpr size_t SLOT_68     = 0x68;  // byte flag
    static constexpr size_t SLOT_78     = 0x78;  // qword
    static constexpr size_t SLOT_80     = 0x80;  // qword
    static constexpr size_t SLOT_88     = 0x88;  // qword
    static constexpr size_t SLOT_90     = 0x90;  // byte flag
    static constexpr size_t SLOT_98_XMM = 0x98;  // 16-byte xmm store (overlaps SLOT_A0)
    static constexpr size_t SLOT_A0     = 0xA0;  // qword (overlaps SLOT_98_XMM high 8 bytes)
    static constexpr size_t SLOT_A8     = 0xA8;  // qword
    static constexpr size_t SLOT_B0     = 0xB0;  // qword
    static constexpr size_t SLOT_B8     = 0xB8;  // qword
    static constexpr size_t SLOT_2D8    = 0x2D8; // qword

    // Saved XMM registers (16-byte each, 16-byte aligned)
    static constexpr size_t SAVED_XMM6  = 0x2F0;
    static constexpr size_t SAVED_XMM7  = 0x300;
    static constexpr size_t SAVED_XMM8  = 0x310;
    static constexpr size_t SAVED_XMM9  = 0x320;
    static constexpr size_t SAVED_XMM10 = 0x330;
    static constexpr size_t SAVED_XMM11 = 0x340;
    static constexpr size_t SAVED_XMM12 = 0x350;
    static constexpr size_t SAVED_XMM13 = 0x360;
    static constexpr size_t SAVED_XMM14 = 0x370;
    static constexpr size_t SAVED_XMM15 = 0x380;

    // Frame size
    static constexpr size_t FRAME_SIZE = 0x418;
};

// Layout assertions - verify offsets are as expected
static_assert(Sub5369b30FrameOffsets::HOME_RCX == 0x20);
static_assert(Sub5369b30FrameOffsets::HOME_RDX == 0x28);
static_assert(Sub5369b30FrameOffsets::HOME_R8 == 0x30);
static_assert(Sub5369b30FrameOffsets::HOME_R9 == 0x38);
static_assert(Sub5369b30FrameOffsets::SLOT_60_XMM == 0x60);
static_assert(Sub5369b30FrameOffsets::SLOT_68 == 0x68);
static_assert(Sub5369b30FrameOffsets::SLOT_78 == 0x78);
static_assert(Sub5369b30FrameOffsets::SLOT_80 == 0x80);
static_assert(Sub5369b30FrameOffsets::SLOT_88 == 0x88);
static_assert(Sub5369b30FrameOffsets::SLOT_90 == 0x90);
static_assert(Sub5369b30FrameOffsets::SLOT_98_XMM == 0x98);
static_assert(Sub5369b30FrameOffsets::SLOT_A0 == 0xA0);
static_assert(Sub5369b30FrameOffsets::SLOT_A8 == 0xA8);
static_assert(Sub5369b30FrameOffsets::SLOT_B0 == 0xB0);
static_assert(Sub5369b30FrameOffsets::SLOT_B8 == 0xB8);
static_assert(Sub5369b30FrameOffsets::SLOT_2D8 == 0x2D8);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM6 == 0x2F0);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM7 == 0x300);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM8 == 0x310);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM9 == 0x320);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM10 == 0x330);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM11 == 0x340);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM12 == 0x350);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM13 == 0x360);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM14 == 0x370);
static_assert(Sub5369b30FrameOffsets::SAVED_XMM15 == 0x380);
static_assert(Sub5369b30FrameOffsets::FRAME_SIZE == 0x418);

// Frame accessor - provides typed access to frame slots at rbp-relative offsets
struct Sub5369b30Frame {
    uint8_t* base; // points to rbp

    Sub5369b30Frame(uint8_t* rbp) : base(rbp) {}

    // Home space
    uint64_t& home_rcx() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_RCX); }
    uint64_t& home_rdx() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_RDX); }
    uint64_t& home_r8()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_R8); }
    uint64_t& home_r9()  { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::HOME_R9); }

    // Slot accessors
    __m128& slot_60_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_60_XMM); }
    uint8_t& slot_68() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_68); }
    uint64_t& slot_78() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_78); }
    uint64_t& slot_80() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_80); }
    uint64_t& slot_88() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_88); }
    uint8_t& slot_90() { return *reinterpret_cast<uint8_t*>(base + Sub5369b30FrameOffsets::SLOT_90); }
    __m128& slot_98_xmm() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SLOT_98_XMM); }
    uint64_t& slot_A0() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A0); }
    uint64_t& slot_A8() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_A8); }
    uint64_t& slot_B0() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_B0); }
    uint64_t& slot_B8() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_B8); }
    uint64_t& slot_2D8() { return *reinterpret_cast<uint64_t*>(base + Sub5369b30FrameOffsets::SLOT_2D8); }

    // Saved XMM registers
    __m128& saved_xmm6()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM6); }
    __m128& saved_xmm7()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM7); }
    __m128& saved_xmm8()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM8); }
    __m128& saved_xmm9()  { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM9); }
    __m128& saved_xmm10() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM10); }
    __m128& saved_xmm11() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM11); }
    __m128& saved_xmm12() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM12); }
    __m128& saved_xmm13() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM13); }
    __m128& saved_xmm14() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM14); }
    __m128& saved_xmm15() { return *reinterpret_cast<__m128*>(base + Sub5369b30FrameOffsets::SAVED_XMM15); }

    // Generic pointer access for overlapping slots
    void* at(size_t offset) { return base + offset; }
    const void* at(size_t offset) const { return base + offset; }
};

// Chunk 4 live state - captures all registers and stack slots live across the chunk boundary
struct Chunk4State {
    // Function arguments (x64 ABI)
    void* rcx;  // FrameBuilder* this
    void* rdx;  // RenderContext* or similar
    void* r8;   // Additional context
    void* r9;   // Used at +0x0 offset

    // Non-volatile integer registers (callee-saved)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Non-volatile XMM registers (callee-saved)
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base pointer (rbp)
    uint8_t* rbp_ptr;

    // Control flow: which cold path entry point (0 = main epilogue, 1+ = cold paths)
    int cold_path_entry;

    // Frame accessor
    Sub5369b30Frame frame() { return Sub5369b30Frame(rbp_ptr); }
    const Sub5369b30Frame frame() const { return Sub5369b30Frame(rbp_ptr); }
};

// Chunk 4 step function declaration
void step_sub_5369b30_chunk4(Chunk4State& state);

} // namespace native

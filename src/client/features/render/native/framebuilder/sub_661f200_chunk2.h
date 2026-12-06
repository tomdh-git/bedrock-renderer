#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <type_traits>
#include <immintrin.h>
#include <intrin.h>

namespace native::framebuilder {

// One 16-byte XMM value (movups / movaps / movlps pairs).
struct Xmm16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm16) == 16, "Xmm16 must be 16 bytes");

// Frame layout for chunk 0x6620630..0x6621c01 of 0x661f200.
// The rbp frame covers [rbp-0x60 .. rbp+0x2BF] (0x320 bytes).
// Frame index = rbp_offset + 0x60.
static constexpr uint32_t FRAME_NEG = 0x60;
static constexpr uint32_t FRAME_SIZE = 0x320;
static_assert(FRAME_SIZE == 0x320, "frame must cover rbp-0x60..rbp+0x2BF");

// Frame slot offsets are rbp-relative as seen in the disassembly.
// Access: frame[off + FRAME_NEG]  (e.g. [rbp+0x170] -> frame[0x170 + 0x60])
struct Chunk661f200c01Offsets {
    // Negative frame offsets
    static constexpr uint32_t N60 = 0x00;   // [rbp-0x60]  rsp+0x20 spill
    static constexpr uint32_t N58 = 0x08;   // [rbp-0x58]  rsp+0x28 spill
    static constexpr uint32_t N40 = 0x20;   // [rbp-0x40]  xmm6 zero slot
    static constexpr uint32_t N38 = 0x28;   // [rbp-0x38]
    static constexpr uint32_t N28 = 0x38;   // [rbp-0x28]
    static constexpr uint32_t N20 = 0x40;   // [rbp-0x20]
    static constexpr uint32_t N18 = 0x48;   // [rbp-0x18]
    static constexpr uint32_t N10 = 0x50;   // [rbp-0x10]
    static constexpr uint32_t N08 = 0x58;   // [rbp-0x08]

    // Zero / positive frame offsets
    static constexpr uint32_t O00 = 0x60;   // [rbp+0x00]
    static constexpr uint32_t O30 = 0x90;   // [rbp+0x30]
    static constexpr uint32_t O38 = 0x98;   // [rbp+0x38]
    static constexpr uint32_t O70 = 0xD0;   // [rbp+0x70]
    static constexpr uint32_t O78 = 0xD8;   // [rbp+0x78]
    static constexpr uint32_t O80 = 0xE0;   // [rbp+0x80]
    static constexpr uint32_t O88 = 0xE8;   // [rbp+0x88]
    static constexpr uint32_t O90 = 0xF0;   // [rbp+0x90]
    static constexpr uint32_t OA0 = 0x100;  // [rbp+0xA0]
    static constexpr uint32_t OA8 = 0x108;  // [rbp+0xA8]
    static constexpr uint32_t OB0 = 0x110;  // [rbp+0xB0]
    static constexpr uint32_t OC0 = 0x120;  // [rbp+0xC0]
    static constexpr uint32_t OC8 = 0x128;  // [rbp+0xC8]
    static constexpr uint32_t OD0 = 0x130;  // [rbp+0xD0]
    static constexpr uint32_t OD8 = 0x138;  // [rbp+0xD8]
    static constexpr uint32_t OE4 = 0x144;  // [rbp+0xE4]  loop count (u32)
    static constexpr uint32_t O68 = 0xC8;   // [rbp+0x68]
    static constexpr uint32_t O1F8 = 0x258; // [rbp+0x1F8] saved this pointer
    static constexpr uint32_t OE8 = 0x148;  // [rbp+0xE8]  saved r14
    static constexpr uint32_t O100 = 0x160; // [rbp+0x100]
    static constexpr uint32_t O108 = 0x168; // [rbp+0x108]
    static constexpr uint32_t O110 = 0x170; // [rbp+0x110]
    static constexpr uint32_t O118 = 0x178; // [rbp+0x118]
    static constexpr uint32_t O150 = 0x1B0; // [rbp+0x150]
    static constexpr uint32_t O160 = 0x1C0; // [rbp+0x160]  xmm6 slot
    static constexpr uint32_t O168 = 0x1C8; // [rbp+0x168]
    static constexpr uint32_t O170 = 0x1D0; // [rbp+0x170]  loop end pointer
    static constexpr uint32_t O178 = 0x1D8; // [rbp+0x178]  element index
    static constexpr uint32_t O180 = 0x1E0; // [rbp+0x180]  xmm6 slot / pair
    static constexpr uint32_t O188 = 0x1E8; // [rbp+0x188]
    static constexpr uint32_t O190 = 0x1F0; // [rbp+0x190]
    static constexpr uint32_t O198 = 0x1F8; // [rbp+0x198]
    static constexpr uint32_t O1A0 = 0x200; // [rbp+0x1A0]
    static constexpr uint32_t O1E8 = 0x248; // [rbp+0x1E8]  saved rbx
    static constexpr uint32_t O200 = 0x260; // [rbp+0x200]  element temp qword 0
    static constexpr uint32_t O208 = 0x268; // [rbp+0x208]  element temp qword 1
    static constexpr uint32_t O210 = 0x270; // [rbp+0x210]  element temp qword 2
    static constexpr uint32_t O218 = 0x278; // [rbp+0x218]  element temp qword 3
    static constexpr uint32_t O220 = 0x280; // [rbp+0x220]  byte store target
    static constexpr uint32_t O250 = 0x2B0; // [rbp+0x250]
    static constexpr uint32_t O258 = 0x2B8; // [rbp+0x258]
    static constexpr uint32_t O268 = 0x2C8; // [rbp+0x268]
    static constexpr uint32_t O270 = 0x2D0; // [rbp+0x270]  xmm/ptr
    static constexpr uint32_t O278 = 0x2D8; // [rbp+0x278]
    static constexpr uint32_t O288 = 0x2E8; // [rbp+0x288]  0x278 object pointer
    static constexpr uint32_t O290 = 0x2F0; // [rbp+0x290]  qword mask
    static constexpr uint32_t O297 = 0x2F7; // [rbp+0x297]  guard byte
    static constexpr uint32_t O2A0 = 0x300; // [rbp+0x2A0]  xmm6 save
    static constexpr uint32_t O2B0 = 0x310; // [rbp+0x2B0]  xmm7 save
};

// Live state handed between the chunks of 0x661f200.
// The frame array is the complete rbp-relative image, so overlapping views
// (byte/word/dword/qword/xmm at the same address) are exact.
struct LiveState661f200c01 {
    alignas(16) uint8_t frame[FRAME_SIZE];  // [rbp-0x60 .. rbp+0x2BF]
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;   // this (BgfxFrameBuilder*)
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    Xmm16 xmm6;
    Xmm16 xmm7;
    uint64_t rbp;   // frame base
};

// Layout static assertions
static_assert(offsetof(LiveState661f200c01, frame) == 0, "frame must be first");
static_assert(alignof(LiveState661f200c01) >= 16, "frame must be 16-byte aligned for movaps");
static_assert(Chunk661f200c01Offsets::O160 % 16 == 0, "xmm6 slot must be 16-byte aligned");
static_assert(Chunk661f200c01Offsets::O180 % 16 == 0, "xmm slot must be 16-byte aligned");
static_assert(Chunk661f200c01Offsets::O2A0 % 16 == 0, "xmm6 save slot must be 16-byte aligned");
static_assert(Chunk661f200c01Offsets::O2B0 % 16 == 0, "xmm7 save slot must be 16-byte aligned");

// Lift-set callees used by this chunk (exact x64 ABI at each call site).
uintptr_t sub_eec59f0(uintptr_t rcx);
void      sub_eec5a10(uint64_t* ptr);
void      sub_67c4470(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
void      sub_67c4650(uintptr_t rcx);
void      sub_14a0c0(uint64_t* a1, uint64_t* a2, uint64_t* a3, uint64_t* a4);
void      sub_773320(uint64_t rcx, uint64_t* rdx);
void*     sub_9bc830(uint64_t size);

// Step function for 0x6620630..0x6621c01.
// Returns the RVA at which the assembled function continues (0x6621c00 = ret,
// or a chunk-3 target for out-of-chunk branches).
uint64_t step_661f200_c01(LiveState661f200c01& s);

} // namespace native::framebuilder

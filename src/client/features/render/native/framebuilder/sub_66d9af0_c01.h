#pragma once
#include <cstddef>
#include <cstdint>

// Chunk 0x66db2e1..0x66dcae0 of 0x66d9af0 (batch-actor extractor), part 2/6.
// Layout constants, chunk state and callee declarations for the step function.
// See docs/functions/66d9af0.md section 'Chunk state'.

namespace native::framebuilder {

// 16-byte XMM register slot (movups/movaps/movsd/movss).
struct Xmm66d9af0 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm66d9af0) == 0x10, "one xmm register is 16 bytes");

struct ChunkC01Offsets {
    // ---- rbp frame size (prologue sub rsp,0x908; rbp = rsp+0x80) ----
    static constexpr uint32_t FRAME_SIZE = 0x908;

    // ---- frame slots touched by this chunk ----
    static constexpr uint32_t F_E0        = 0xE0;  // actor description for this instance
    static constexpr uint32_t F_F8        = 0xF8;  // per-frame record array
    static constexpr uint32_t F_100       = 0x100; // per-instance vector data
    static constexpr uint32_t F_320       = 0x320;
    static constexpr uint32_t F_328       = 0x328;
    static constexpr uint32_t F_330       = 0x330;
    static constexpr uint32_t F_338       = 0x338;
    static constexpr uint32_t F_358       = 0x358; // cursor into the per-instance block
    static constexpr uint32_t F_3C0       = 0x3C0; // saved instance index
    static constexpr uint32_t F_480       = 0x480; // slot index vector begin
    static constexpr uint32_t F_488       = 0x488;
    static constexpr uint32_t F_490       = 0x490;
    static constexpr uint32_t F_4A0       = 0x4A0; // 16-byte uniform key
    static constexpr uint32_t F_4A4       = 0x4A4;
    static constexpr uint32_t F_4A8       = 0x4A8;
    static constexpr uint32_t F_4AC       = 0x4AC;
    static constexpr uint32_t F_6A8       = 0x6A8;
    static constexpr uint32_t F_6B0       = 0x6B0;
    static constexpr uint32_t F_6C0       = 0x6C0; // saved actor index
    static constexpr uint32_t F_6D0       = 0x6D0; // slot index vector alias
    static constexpr uint32_t F_6D8       = 0x6D8;
    static constexpr uint32_t F_6E0       = 0x6E0;
    static constexpr uint32_t F_6F0       = 0x6F0; // xmm0 spill
    static constexpr uint32_t F_718       = 0x718; // per-instance count
    static constexpr uint32_t F_728       = 0x728; // saved actor object
    static constexpr uint32_t F_730       = 0x730; // duplicate of Variant+0x70 (u32)
    static constexpr uint32_t F_738       = 0x738; // groupHandle u32[]
    static constexpr uint32_t F_740       = 0x740; // uniform key source object
    static constexpr uint32_t F_748       = 0x748; // saved instance record
    static constexpr uint32_t F_750       = 0x750; // per-actor object array base
    static constexpr uint32_t F_778       = 0x778;
    static constexpr uint32_t F_7A0       = 0x7A0; // builder state
    static constexpr uint32_t F_7A8       = 0x7A8; // RenderBatchActorDescription*
    static constexpr uint32_t F_7B0       = 0x7B0; // Variant*
    static constexpr uint32_t F_7C0       = 0x7C0; // current actor object pointer
    static constexpr uint32_t F_7C8       = 0x7C8; // per-instance vector cursor
    static constexpr uint32_t F_7D0       = 0x7D0; // current group handle (u32)

    // ---- per-actor object (rbx) layout ----
    static constexpr uint32_t A_STRIDE    = 0x90; // actor object stride
    static constexpr uint32_t A_FLAGS     = 0x88; // nonzero: emit this actor
    static constexpr uint32_t M_BEGIN     = 0x38; // slot map entry array
    static constexpr uint32_t M_LIMIT     = 0x28; // slot value capacity
    static constexpr uint32_t M_VALUES    = 0x30; // 16-byte value array
    static constexpr uint32_t M_COUNT     = 0x42; // slot map entry count (u16)
    static constexpr uint32_t M_HASH      = 0x78; // rolling map hash
    static constexpr uint32_t M_KEY_HASH  = 0x28; // key object's slot hash

    // ---- uniform key source object ([rbp+0x740]) ----
    static constexpr uint32_t K_04        = 0x04; // 4 floats
    static constexpr uint32_t K_14        = 0x14; // 8 bytes
    static constexpr uint32_t K_1C        = 0x1C; // 4 floats
    static constexpr uint32_t K_30        = 0x30; // selector byte checked by the caller

    // ---- static hash slots written by the uniform bindings ----
    static constexpr uint32_t D_128767C8  = 0x128767C8; // TLS index
    static constexpr uint32_t D_129F8320  = 0x129F8320;
    static constexpr uint32_t D_129F8328  = 0x129F8328;
    static constexpr uint32_t D_129F8330  = 0x129F8330;
    static constexpr uint32_t D_129F8338  = 0x129F8338;
    static constexpr uint32_t D_129F8340  = 0x129F8340;
    static constexpr uint32_t D_129F8348  = 0x129F8348;
    static constexpr uint32_t D_129F8360  = 0x129F8360;
    static constexpr uint32_t D_129F8368  = 0x129F8368;
    static constexpr uint32_t D_129F90F8  = 0x129F90F8;
    static constexpr uint32_t D_129F9100  = 0x129F9100;
    static constexpr uint32_t D_129F9108  = 0x129F9108;
    static constexpr uint32_t D_129F9110  = 0x129F9110;
    static constexpr uint32_t D_129F9118  = 0x129F9118;
    static constexpr uint32_t D_129F9120  = 0x129F9120;
    static constexpr uint32_t D_129F9128  = 0x129F9128;
    static constexpr uint32_t D_129F9130  = 0x129F9130;
    static constexpr uint32_t D_129F9138  = 0x129F9138;
    static constexpr uint32_t D_129F9140  = 0x129F9140;

    // ---- exits taken by this chunk ----
    static constexpr uint32_t EXIT_66DB1D0 = 0x66DB1D0; // instance loop done (chunk 1)
    static constexpr uint32_t EXIT_66E2217 = 0x66E2217; // slot-map bounds failure
    static constexpr uint32_t EXIT_66DFB48 = 0x66DFB48; // scope guard body (chunk 5)
    static constexpr uint32_t EXIT_66DFBC9 = 0x66DFBC9; // scope guard body (chunk 5)
    static constexpr uint32_t EXIT_66DFA25 = 0x66DFA25; // scope guard body (chunk 4)
    static constexpr uint32_t EXIT_66DFC4A = 0x66DFC4A; // scope guard body (chunk 5)
    static constexpr uint32_t EXIT_66DF614 = 0x66DF614; // scope guard body (chunk 4)
    static constexpr uint32_t EXIT_66DCAE0 = 0x66DCAE0; // final bind continues in chunk 3
    static constexpr uint32_t EXIT_66DCB00 = 0x66DCB00; // final bind skipped, chunk 3
    static constexpr uint32_t EXIT_66DCB4C = 0x66DCB4C; // empty slot map, chunk 3
};

static_assert(ChunkC01Offsets::FRAME_SIZE == 0x908, "frame size");
static_assert(ChunkC01Offsets::F_4A0 + 0x10 <= ChunkC01Offsets::FRAME_SIZE,
              "16-byte uniform key stays inside the frame");
static_assert(ChunkC01Offsets::F_7D0 + 4 <= ChunkC01Offsets::FRAME_SIZE,
              "group handle stays inside the frame");
static_assert(ChunkC01Offsets::A_STRIDE == 0x90, "per-actor object stride");

// Callee-saved registers plus the volatile entry registers and the raw rbp
// frame bytes. frame[off] is exactly [rbp+off].
struct ChunkState_66d9af0_c01 {
    uint64_t rax;  // +0x00
    uint64_t rbx;  // +0x08
    uint64_t rcx;  // +0x10
    uint64_t rdx;  // +0x18
    uint64_t rsi;  // +0x20
    uint64_t rdi;  // +0x28
    uint64_t rbp;  // +0x30
    uint64_t rsp;  // +0x38
    uint64_t r8;   // +0x40
    uint64_t r9;   // +0x48
    uint64_t r10;  // +0x50
    uint64_t r11;  // +0x58
    uint64_t r12;  // +0x60
    uint64_t r13;  // +0x68
    uint64_t r14;  // +0x70
    uint64_t r15;  // +0x78
    Xmm66d9af0 xmm6;   // +0x80
    Xmm66d9af0 xmm7;   // +0x90
    Xmm66d9af0 xmm8;   // +0xA0
    Xmm66d9af0 xmm9;   // +0xB0
    Xmm66d9af0 xmm10;  // +0xC0
    Xmm66d9af0 xmm11;  // +0xD0
    Xmm66d9af0 xmm12;  // +0xE0
    Xmm66d9af0 xmm13;  // +0xF0
    Xmm66d9af0 xmm14;  // +0x100
    Xmm66d9af0 xmm15;  // +0x110
    alignas(16) uint8_t frame[ChunkC01Offsets::FRAME_SIZE]; // +0x120

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
    uint8_t* addr(uint32_t off) { return frame + off; }
};
static_assert(offsetof(ChunkState_66d9af0_c01, frame) == 0x120, "frame starts after the register block");
static_assert(sizeof(ChunkState_66d9af0_c01::frame) == 0x908, "frame byte count equals the prologue frame size");

// ---- lift callee: XXH64(data, len, seed) ----
uint64_t sub_19932c0(const void* data, uint64_t len, uint64_t seed);

static inline uint64_t sub_66d9af0_c01_step(ChunkState_66d9af0_c01& s, uint64_t entry_rva);

} // namespace native::framebuilder

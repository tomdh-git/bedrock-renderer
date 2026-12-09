// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
#pragma once

#include <cstdint>
#include <cstddef>

namespace native::passes::sky_probe_deferred_shading {

// Minimal chunk state - exact 0x28 bytes per static_assert
// Full frame state lives on stack at RBP offsets; this struct only holds
// the register-saved arguments and frame base for cross-function passing.
struct ChunkState_c00 {
    void* ctx;              // r12 = [RBP+0x11B0]
    void* viewParams;       // r13 = [RBP+0x12E0]
    void* frameData;        // r14 = [RBP+0x12F0]
    uint16_t faceIndex;     // r15 = [RBP+0x12D0]
    uint8_t* rbp;           // RBP frame base
};

static_assert(sizeof(ChunkState_c00) == 0x28, "sky_probe_deferred_shading_c00: chunk state size");

// Forward declarations for callees in lift set (called via native symbol)
extern "C" void sub_ab49c0(void* rcx, void* rdx);
extern "C" void sub_bc56990(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_566a450(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5667fe0(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);
extern "C" void sub_5698290(void* rcx, void* rdx);
extern "C" void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56a8bb0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56add30(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_568ad40(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56adbb0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_c4bba0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5667e70(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5693a80(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56a9b00(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56ab340(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees via native::boundary:: wrappers
namespace boundary {
    extern "C" void sub_e9e7970(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_655cea0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_56a280f(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_56a4b91(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_56a47b0(void* rcx, void* rdx, void* r8, void* r9);
    // Slot 0xF99FFA0 -> sub_eea6040 (vendor boundary)
    using sub_eea6040_t = void(*)(void*, void*, void*, void*);
}

// RVA-suffixed names matching disassembly for call-site clarity
using sub_56a06a0_t = void(*)(void*, void*, void*, uint16_t);

// Main entry - matches exact x64 ABI signature
extern "C" void sub_56a06a0(void* ctx, void* viewParams, void* frameData, uint16_t faceIndex);

// Internal helper functions for each disassembly block
void Block_VectorMathSetup(ChunkState_c00* s);           // 0x56a0781..0x56a0c1c
void Block_Loop1(ChunkState_c00* s);                     // 0x56a0c1c..0x56a0e30
void Block_Loop2(ChunkState_c00* s);                     // 0x56a0e30..0x56a1198
void Block_Loop3(ChunkState_c00* s);                     // 0x56a1198..0x56a14fc
void Block_Loop4(ChunkState_c00* s);                     // 0x56a14fc..0x56a1860
void Block_Loop5(ChunkState_c00* s);                     // 0x56a1860..0x56a1bc4
void Block_Loop6(ChunkState_c00* s);                     // 0x56a1bc4..0x56a1e20
void Block_Epilogue(ChunkState_c00* s);                  // 0x56a1e20..0x56a1e99

} // namespace native::passes::sky_probe_deferred_shading
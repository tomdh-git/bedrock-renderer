#pragma once
// Layout constants for chunk 0xe8403d0..0xe841bb9 of 0xe8403d0 (RTX SuperSampling evaluate, part 1/8).
// Chunk role: prologue_init.  Function ABI: rcx=this(RendererContextD3D12*), rdx=arg1, r8=arg2, r9=arg3.
// Frame: 8 pushes (rbp,r15,r14,r13,r12,rsi,rdi,rbx), sub rsp,0xB28, lea rbp,[rsp+0x80].
// Live-in registers: rcx=this, rdx=arg1, r8=arg2, r9=arg3.
// Live state across the chunk boundary: callee-saved GPRs preserved, args stored at stack slots,
// XMMs saved (xmm6-15 at [rbp+0xA00..0xA90]), canary [rbp+0x9F8]=-2.

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
// Fields mirror the rbp-based stack frame and register values used by chunk 0.
struct ChunkState_e8403d0_c00 {
    // ---- ABI arguments (live-in at 0xe8403d0) ----
    void*  rdi_this = nullptr;     // RCX = this (RendererContextD3D12*)
    void*  r13_arg1 = nullptr;     // RDX = arg1 (saved to r13 at prologue)
    void*  r15_arg2 = nullptr;     // R8  = arg2 (saved to r15 at prologue)
    void*  r9_arg3  = nullptr;     // R9  = arg3 (saved to [rbp+0x9C8])

    // ---- rbp stack slots [rbp+0x...] ----
    // +0x9C8: arg3
    // +0x9D0: arg1
    // +0x9D8: arg2
    // +0x9E0: output from sub_eec5920
    // +0x9F0: this (RCX)
    // +0x9F8: stack canary (-2)
    // +0x850: query output buffer (needsUpdatedDriver etc.)
    // +0x8D0: MinDriverVersionMajor output
    // +0x8B8: some output value
    // +0x920: NeedsUpdatedDriver/Available output
    // +0x50..+0x7C: general scratch
    std::uintptr_t slot_0x9C8 = 0;   // [rbp+0x9C8] arg3
    std::uintptr_t slot_0x9D0 = 0;   // [rbp+0x9D0] arg1
    std::uintptr_t slot_0x9D8 = 0;   // [rbp+0x9D8] arg2
    std::uintptr_t slot_0x9E0 = 0;   // [rbp+0x9E0] sub_eec5920 output
    std::uintptr_t slot_0x9F0 = 0;   // [rbp+0x9F0] this
    std::uintptr_t slot_0x9F8 = 0;   // [rbp+0x9F8] canary (-2)
    std::uintptr_t slot_0x850 = 0;   // [rbp+0x850] query output
    std::uintptr_t slot_0x8D0 = 0;   // [rbp+0x8D0] MinDriverVersionMajor
    std::uintptr_t slot_0x8B8 = 0;   // [rbp+0x8B8] output value
    std::uintptr_t slot_0x920 = 0;   // [rbp+0x920] NeedsUpdatedDriver/Available
    std::uintptr_t slot_0x50  = 0;   // [rbp+0x50] scratch
    std::uintptr_t slot_0x54  = 0;   // [rbp+0x54] scratch
    std::uintptr_t slot_0x58  = 0;   // [rbp+0x58] scratch
    std::uintptr_t slot_0x5C  = 0;   // [rbp+0x5C] scratch
    std::uintptr_t slot_0x60  = 0;   // [rbp+0x60] scratch
    std::uintptr_t slot_0x64  = 0;   // [rbp+0x64] scratch
    std::uintptr_t slot_0x68  = 0;   // [rbp+0x68] scratch
    std::uintptr_t slot_0x6C  = 0;   // [rbp+0x6C] scratch
    std::uintptr_t slot_0x70  = 0;   // [rbp+0x70] scratch
    std::uintptr_t slot_0x74  = 0;   // [rbp+0x74] scratch
    std::uintptr_t slot_0x78  = 0;   // [rbp+0x78] scratch
    std::uintptr_t slot_0x7C  = 0;   // [rbp+0x7C] scratch
    std::uint8_t  slot_0x7E  = 0;    // [rbp+0x7E] scratch byte
    std::uintptr_t slot_0x80  = 0;   // [rbp+0x80] scratch
    std::uintptr_t slot_0x88  = 0;   // [rbp+0x88] scratch
    std::uintptr_t slot_0x8D8 = 0;   // [rbp+0x8D8] sub_e81bf30 output
    std::uintptr_t slot_0x928 = 0;   // [rbp+0x928] scratch
    std::uintptr_t slot_0x9B0 = 0;   // [rbp+0x9B0] counter/flag

    // ---- XMM save area [rbp+0xA00..0xA90] ----
    // xmm6@0xA00, xmm7@0xA10, xmm8@0xA20, xmm9@0xA30, xmm10@0xA40,
    // xmm11@0xA50, xmm12@0xA60, xmm13@0xA70, xmm14@0xA80, xmm15@0xA90
    std::uint64_t xmm_save[10] = {0};

    // ---- this-relative offsets [rdi+0x...] where rdi=this ----
    // +0x3C5646C: init flag byte
    // +0x3C56418: byte flag
    // +0x3C5641C: dword (=2)
    // +0x3C56410: some pointer
    // +0x400: some pointer
    // +0x418EA30: texture data base
    // +0x4165EC8: flags
    // +0x4165EC0: counter
    // +0x4186740: array of words
    // +0x4166700, +0x4166704: results
    // +0x4166708, +0x416670C: results
    // +0x41666D0, +0x41666D4: results
    // +0x41666D8, +0x41666DC: results
    // +0x41666E0, +0x41666E4: results
    // +0x41666E8, +0x41666EC: results
    // +0x41666F0, +0x41666F4: results
    // +0x4165E80: base pointer
    // +0x4165E88: end pointer
    // +0x4165E90: limit pointer
    // +0x4165E98: base pointer 2
    // +0x4165EA0: end pointer 2
    // +0x4165EA8: limit pointer 2
    // +0x4165E70: counter
    // +0x41638C8: atomic counter
    // +0x41638CC: array of words
    // +0x50: some dword
    void*  this_off_0x400 = nullptr;     // [this+0x400]
    void*  this_off_0x418EA30 = nullptr; // [this+0x418EA30] texture data base
    std::uint64_t this_off_0x4165EC8 = 0; // [this+0x4165EC8] flags
    std::uint16_t this_off_0x4165EC0 = 0; // [this+0x4165EC0] counter
    std::uintptr_t this_off_0x4165E80 = 0; // [this+0x4165E80] base
    std::uintptr_t this_off_0x4165E88 = 0; // [this+0x4165E88] end
    std::uintptr_t this_off_0x4165E90 = 0; // [this+0x4165E90] limit
    std::uintptr_t this_off_0x4165E98 = 0; // [this+0x4165E98] base2
    std::uintptr_t this_off_0x4165EA0 = 0; // [this+0x4165EA0] end2
    std::uintptr_t this_off_0x4165EA8 = 0; // [this+0x4165EA8] limit2
    std::uintptr_t this_off_0x4165E70 = 0; // [this+0x4165E70] counter
    std::uintptr_t this_off_0x41638C8 = 0; // [this+0x41638C8] atomic
    std::uintptr_t this_off_0x41638CC = 0; // [this+0x41638CC] array base
    std::uint32_t this_off_0x50 = 0;     // [this+0x50] dword

    // ---- arg1-relative offsets [r13+0x...] where r13=arg1 ----
    // +0x30: some object pointer
    // +0x38: size info
    // +0x20480: set at chunk end: r15 = arg1+0x20480
    // +0x22488: read at chunk end: rsi = *(arg1+0x22488)
    void*  arg1_off_0x30 = nullptr;  // [arg1+0x30]
    std::uintptr_t arg1_off_0x22488 = 0; // [arg1+0x22488]

    // ---- arg3-relative offsets [rbx+0x...] where rbx=arg3 ----
    // +0x38: size info
    void*  arg3_off_0x38 = nullptr;  // [arg3+0x38]

    // ---- Live registers across chunk ----
    std::uintptr_t rdi = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;

    // ---- Computed values for chunk 1 handoff ----
    // At 0xe841bb9: r15 = arg1 + 0x20480, rsi = (*(arg1+0x22488)) >> 1, r12 = rsi + 1
    std::uintptr_t chunk1_r15 = 0;     // r15 at chunk exit
    std::uintptr_t chunk1_rsi = 0;     // rsi at chunk exit
    std::uintptr_t chunk1_r12 = 0;     // r12 at chunk exit
};

// Step function for chunk c00 (0xe8403d0..0xe841bb9).
// Implements prologue + init: frame setup, arg save, driver version query,
// texture buffer creation, various init calls. Returns void; chunk 1 is
// entered at 0xe841bb9 by the caller.
// Reads/writes: all state fields above.
void chunk_e8403d0_c00(ChunkState_e8403d0_c00* state);

static_assert(offsetof(ChunkState_e8403d0_c00, rdi_this) == 0x00, "ChunkState_e8403d0_c00::rdi_this at +0x00");
static_assert(offsetof(ChunkState_e8403d0_c00, r13_arg1) == 0x08, "ChunkState_e8403d0_c00::r13_arg1 at +0x08");
static_assert(offsetof(ChunkState_e8403d0_c00, r15_arg2) == 0x10, "ChunkState_e8403d0_c00::r15_arg2 at +0x10");
static_assert(offsetof(ChunkState_e8403d0_c00, r9_arg3) == 0x18, "ChunkState_e8403d0_c00::r9_arg3 at +0x18");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9C8) == 0x20, "ChunkState_e8403d0_c00::slot_0x9C8 at +0x20");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9D0) == 0x28, "ChunkState_e8403d0_c00::slot_0x9D0 at +0x28");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9D8) == 0x30, "ChunkState_e8403d0_c00::slot_0x9D8 at +0x30");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9E0) == 0x38, "ChunkState_e8403d0_c00::slot_0x9E0 at +0x38");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9F0) == 0x40, "ChunkState_e8403d0_c00::slot_0x9F0 at +0x40");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9F8) == 0x48, "ChunkState_e8403d0_c00::slot_0x9F8 at +0x48");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x850) == 0x50, "ChunkState_e8403d0_c00::slot_0x850 at +0x50");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x8D0) == 0x58, "ChunkState_e8403d0_c00::slot_0x8D0 at +0x58");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x8B8) == 0x60, "ChunkState_e8403d0_c00::slot_0x8B8 at +0x60");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x920) == 0x68, "ChunkState_e8403d0_c00::slot_0x920 at +0x68");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x50) == 0x70, "ChunkState_e8403d0_c00::slot_0x50 at +0x70");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x54) == 0x78, "ChunkState_e8403d0_c00::slot_0x54 at +0x78");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x58) == 0x80, "ChunkState_e8403d0_c00::slot_0x58 at +0x80");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x5C) == 0x88, "ChunkState_e8403d0_c00::slot_0x5C at +0x88");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x60) == 0x90, "ChunkState_e8403d0_c00::slot_0x60 at +0x90");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x64) == 0x98, "ChunkState_e8403d0_c00::slot_0x64 at +0x98");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x68) == 0xA0, "ChunkState_e8403d0_c00::slot_0x68 at +0xA0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x6C) == 0xA8, "ChunkState_e8403d0_c00::slot_0x6C at +0xA8");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x70) == 0xB0, "ChunkState_e8403d0_c00::slot_0x70 at +0xB0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x74) == 0xB8, "ChunkState_e8403d0_c00::slot_0x74 at +0xB8");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x78) == 0xC0, "ChunkState_e8403d0_c00::slot_0x78 at +0xC0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x7C) == 0xC8, "ChunkState_e8403d0_c00::slot_0x7C at +0xC8");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x7E) == 0xD0, "ChunkState_e8403d0_c00::slot_0x7E at +0xD0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x80) == 0xD8, "ChunkState_e8403d0_c00::slot_0x80 at +0xD8");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x88) == 0xE0, "ChunkState_e8403d0_c00::slot_0x88 at +0xE0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x8D8) == 0xE8, "ChunkState_e8403d0_c00::slot_0x8D8 at +0xE8");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x928) == 0xF0, "ChunkState_e8403d0_c00::slot_0x928 at +0xF0");
static_assert(offsetof(ChunkState_e8403d0_c00, slot_0x9B0) == 0xF8, "ChunkState_e8403d0_c00::slot_0x9B0 at +0xF8");
static_assert(offsetof(ChunkState_e8403d0_c00, xmm_save) == 0x100, "ChunkState_e8403d0_c00::xmm_save at +0x100");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x400) == 0x150, "ChunkState_e8403d0_c00::this_off_0x400 at +0x150");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x418EA30) == 0x158, "ChunkState_e8403d0_c00::this_off_0x418EA30 at +0x158");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165EC8) == 0x160, "ChunkState_e8403d0_c00::this_off_0x4165EC8 at +0x160");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165EC0) == 0x168, "ChunkState_e8403d0_c00::this_off_0x4165EC0 at +0x168");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165E80) == 0x170, "ChunkState_e8403d0_c00::this_off_0x4165E80 at +0x170");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165E88) == 0x178, "ChunkState_e8403d0_c00::this_off_0x4165E88 at +0x178");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165E90) == 0x180, "ChunkState_e8403d0_c00::this_off_0x4165E90 at +0x180");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165E98) == 0x188, "ChunkState_e8403d0_c00::this_off_0x4165E98 at +0x188");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165EA0) == 0x190, "ChunkState_e8403d0_c00::this_off_0x4165EA0 at +0x190");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165EA8) == 0x198, "ChunkState_e8403d0_c00::this_off_0x4165EA8 at +0x198");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x4165E70) == 0x1A0, "ChunkState_e8403d0_c00::this_off_0x4165E70 at +0x1A0");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x41638C8) == 0x1A8, "ChunkState_e8403d0_c00::this_off_0x41638C8 at +0x1A8");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x41638CC) == 0x1B0, "ChunkState_e8403d0_c00::this_off_0x41638CC at +0x1B0");
static_assert(offsetof(ChunkState_e8403d0_c00, this_off_0x50) == 0x1B8, "ChunkState_e8403d0_c00::this_off_0x50 at +0x1B8");
static_assert(offsetof(ChunkState_e8403d0_c00, arg1_off_0x30) == 0x1C0, "ChunkState_e8403d0_c00::arg1_off_0x30 at +0x1C0");
static_assert(offsetof(ChunkState_e8403d0_c00, arg1_off_0x22488) == 0x1C8, "ChunkState_e8403d0_c00::arg1_off_0x22488 at +0x1C8");
static_assert(offsetof(ChunkState_e8403d0_c00, arg3_off_0x38) == 0x1D0, "ChunkState_e8403d0_c00::arg3_off_0x38 at +0x1D0");
static_assert(offsetof(ChunkState_e8403d0_c00, rdi) == 0x1D8, "ChunkState_e8403d0_c00::rdi at +0x1D8");
static_assert(offsetof(ChunkState_e8403d0_c00, rsi) == 0x1E0, "ChunkState_e8403d0_c00::rsi at +0x1E0");
static_assert(offsetof(ChunkState_e8403d0_c00, rdx) == 0x1E8, "ChunkState_e8403d0_c00::rdx at +0x1E8");
static_assert(offsetof(ChunkState_e8403d0_c00, rcx) == 0x1F0, "ChunkState_e8403d0_c00::rcx at +0x1F0");
static_assert(offsetof(ChunkState_e8403d0_c00, r8) == 0x1F8, "ChunkState_e8403d0_c00::r8 at +0x1F8");
static_assert(offsetof(ChunkState_e8403d0_c00, r9) == 0x200, "ChunkState_e8403d0_c00::r9 at +0x200");
static_assert(offsetof(ChunkState_e8403d0_c00, r10) == 0x208, "ChunkState_e8403d0_c00::r10 at +0x208");
static_assert(offsetof(ChunkState_e8403d0_c00, r11) == 0x210, "ChunkState_e8403d0_c00::r11 at +0x210");
static_assert(offsetof(ChunkState_e8403d0_c00, r12) == 0x218, "ChunkState_e8403d0_c00::r12 at +0x218");
static_assert(offsetof(ChunkState_e8403d0_c00, r13) == 0x220, "ChunkState_e8403d0_c00::r13 at +0x220");
static_assert(offsetof(ChunkState_e8403d0_c00, r14) == 0x228, "ChunkState_e8403d0_c00::r14 at +0x228");
static_assert(offsetof(ChunkState_e8403d0_c00, r15) == 0x230, "ChunkState_e8403d0_c00::r15 at +0x230");
static_assert(offsetof(ChunkState_e8403d0_c00, rax) == 0x238, "ChunkState_e8403d0_c00::rax at +0x238");
static_assert(offsetof(ChunkState_e8403d0_c00, rbx) == 0x240, "ChunkState_e8403d0_c00::rbx at +0x240");
static_assert(offsetof(ChunkState_e8403d0_c00, chunk1_r15) == 0x248, "ChunkState_e8403d0_c00::chunk1_r15 at +0x248");
static_assert(offsetof(ChunkState_e8403d0_c00, chunk1_rsi) == 0x250, "ChunkState_e8403d0_c00::chunk1_rsi at +0x250");
static_assert(offsetof(ChunkState_e8403d0_c00, chunk1_r12) == 0x258, "ChunkState_e8403d0_c00::chunk1_r12 at +0x258");
static_assert(sizeof(ChunkState_e8403d0_c00) == 0x260, "ChunkState_e8403d0_c00 size");

} // namespace d3d12
} // namespace native

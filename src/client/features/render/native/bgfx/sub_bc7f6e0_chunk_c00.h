// LIFT 0xbc7f6e0 size 0x1a82 1.26.62.01 VV frame-graph builder chunk 0
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::bgfx {

// Forward declarations for callees in the lift set
void sub_9b020(void* rcx, void* rdx, void* r8);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_bc81930(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40);
void sub_e86b370(void* rcx, void* rdx, void* r8);

// Boundary functions (from native_boundary.tsv)
void sub_73150(void* rcx);
void sub_79580(void* rcx, void* rdx);
void sub_9b250(void* rcx);
void sub_76ad00(void* rcx, void* rdx, void* r8, uint64_t r9);
void sub_9bc830(uint32_t ecx);
void sub_e935700(void* rcx);
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
void sub_eec6d80(void* rcx, void* rdx);
// (indirect-call guard [0xF99FFA0] and slot [0xF9A8C78] are invoked via vtable/function pointers, not named callees)

// Global data references (image-base relative)
extern uint32_t data_12ae17f0;
extern uint32_t data_128767c8;
extern uint32_t data_12ae1828;
extern uint32_t data_12ae1840;
extern uint32_t data_12ae1850;
extern uint32_t data_12ae1860;
extern uint32_t data_12ae1870;
extern uint32_t data_12ae1880;
extern uint32_t data_12ae1890;
extern uint32_t data_12ae18a0;
extern uint32_t data_12ae1830;
extern uint32_t data_12ae1848;
extern uint32_t data_12ae1858;
extern uint32_t data_12ae1868;
extern uint32_t data_12ae1878;
extern uint32_t data_12ae1888;
extern uint32_t data_12ae1898;
extern uint32_t data_12ae17c0;
extern uint32_t data_12ae17f8;
extern uint16_t data_128c1a58;
extern uint64_t data_f5d972d;  // "HiZDownSample"
extern uint64_t data_f5bbd9b;  // "MinMax Hi-Z Initialize"
extern uint64_t data_f5d95fe;  // "MinMax Hi-Z Downsample"
extern uint64_t data_f5bbd5f;  // "MinMaxInitialize"
extern uint64_t data_f5d9706;  // "MinMaxDownSample"
extern uint64_t data_f7e41ca;  // "Color0"
extern uint64_t data_f585130;  // "MipResolutionAndRecipResolution"
extern uint64_t data_f585128;  // "PreviousMipResolutionAndRecipResolution"
extern uint64_t data_f57d696;  // "PreviousMip"
extern uint64_t data_f5a3336;  // "MipLevel"
extern uint64_t data_f547c34;  // "Thickness"
extern uint64_t data_f08e738;
extern uint64_t data_fb3b080;
extern void* data_f99ffa0;     // = sub_eea6040
extern void* data_f9a8c78;
extern void* data_1233e1a8;
extern void* data_efd3400;

uintptr_t imageBase();

// Chunk state passed to sub_bc7f6e0_chunk_c00_step
// Layout matches the assembly's register save area and stack frame
struct SubBc7f6e0ChunkC00State {
    // General purpose registers (14 * 8 = 112 bytes = 0x70)
    uint64_t rax, rcx, rdx, rbx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15;
    // rbp at offset 0x70
    uint64_t rbp;
    // Padding to align xmm registers to 16 bytes (xmm6 at 0x80)
    uint64_t _pad_after_rbp;
    // XMM registers saved across calls (4 * 16 = 64 bytes, at 0x80..0xBF)
    __m128i xmm6, xmm7, xmm8, xmm9;
    // Stack frame (0x1000 bytes, at 0xC0..0x10BF)
    // rbp register value points into frame[0x80] per prologue: lea rbp, [rsp+0x80]
    alignas(16) uint8_t frame[0x1000];
};

static_assert(offsetof(SubBc7f6e0ChunkC00State, rax) == 0x00, "chunk state rax offset");
static_assert(offsetof(SubBc7f6e0ChunkC00State, rbp) == 0x70, "chunk state rbp offset");
static_assert(offsetof(SubBc7f6e0ChunkC00State, xmm6) == 0x80, "chunk state xmm6 offset");
static_assert(offsetof(SubBc7f6e0ChunkC00State, frame) == 0xC0, "chunk state frame offset");
static_assert(sizeof(SubBc7f6e0ChunkC00State) == 0x10C0, "chunk state size");

void sub_bc7f6e0_chunk_c00_step(SubBc7f6e0ChunkC00State* s);

} // namespace native::bgfx
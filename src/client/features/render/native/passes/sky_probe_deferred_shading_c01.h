// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
#pragma once
#include <cstdint>
#include <cstddef>

namespace native::passes::sky_probe_deferred_shading {

struct ChunkState_c01 {
    void* ctx;              // r12 live-in (RBP+0x11B0 slot)
    void* viewParams;       // r13 live-in (RBP+0x12E0 slot)
    void* frameData;        // r14 live-in (RBP+0x12F0 slot) - not read in this chunk
    std::uint16_t faceIndex; // r15 live-in (RBP+0x12D0 slot) - not read in this chunk
    std::uint8_t* rbp;      // RBP frame base; [RBP+0x800] holds entry rcx
    void* rbx;              // rbx live-in at 0x56a1e99
    void* rsi;              // rsi live-in at 0x56a1e99
    void* rdi;              // rdi live-in at 0x56a1e99
};

static_assert(sizeof(ChunkState_c01) == 0x40, "sky_probe_deferred_shading_c01: chunk state size");
static_assert(offsetof(ChunkState_c01, ctx) == 0x00, "ctx offset");
static_assert(offsetof(ChunkState_c01, viewParams) == 0x08, "viewParams offset");
static_assert(offsetof(ChunkState_c01, frameData) == 0x10, "frameData offset");
static_assert(offsetof(ChunkState_c01, faceIndex) == 0x18, "faceIndex offset");
static_assert(offsetof(ChunkState_c01, rbp) == 0x20, "rbp offset");
static_assert(offsetof(ChunkState_c01, rbx) == 0x28, "rbx offset");
static_assert(offsetof(ChunkState_c01, rsi) == 0x30, "rsi offset");
static_assert(offsetof(ChunkState_c01, rdi) == 0x38, "rdi offset");

// lift-set callees
extern "C" void sub_56add30(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_568c420(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5693a80(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56adbb0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
extern "C" uintptr_t sub_e93b480(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5667e70(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56ab340(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56a9b00(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_9bc830(void* rcx);

// boundary callees
namespace boundary {
    extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_655cea0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_9bc830(void* rcx);
    extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    extern "C" void sub_56adbb0(void* rcx, void* rdx, void* r8, void* r9);
}

// out-of-chunk branch targets (forward-declared)
extern "C" void sub_56A467E(ChunkState_c01* s);
extern "C" void sub_56A46B2(ChunkState_c01* s);
extern "C" void sub_56A4620(ChunkState_c01* s);
extern "C" void sub_56A46F2(ChunkState_c01* s);
extern "C" void sub_56A4718(ChunkState_c01* s);
extern "C" void sub_56A4728(ChunkState_c01* s);
extern "C" void sub_56A4738(ChunkState_c01* s);
extern "C" void sub_56A4748(ChunkState_c01* s);
extern "C" void sub_56A4777(ChunkState_c01* s);
extern "C" void sub_56A4785(ChunkState_c01* s);
extern "C" void sub_56A4796(ChunkState_c01* s);
extern "C" void sub_56A47A4(ChunkState_c01* s);
extern "C" void sub_56A47AA(ChunkState_c01* s);
extern "C" void sub_56A4C0E(ChunkState_c01* s);
extern "C" void sub_56A4C1B(ChunkState_c01* s);
extern "C" void sub_56A522D(ChunkState_c01* s);

void chunk_c01_render_pass_init(ChunkState_c01* s);

} // namespace native::passes::sky_probe_deferred_shading
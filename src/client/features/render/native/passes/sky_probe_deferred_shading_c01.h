// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// Chunk c01: 0x56a1e99..0x56a3693 (render-pass-init)

#pragma once

#include <cstdint>
#include <cstddef>

namespace native::passes::sky_probe_deferred_shading {

// Chunk state passed between c00, c01, c02, c03
struct ChunkState_c01 {
    void* ctx;              // r12 - render context (frame graph builder)
    void* viewParams;       // r13 - view/projection parameters
    void* frameData;        // r14 - frame data (sky probe inputs)
    uint16_t faceIndex;     // r15 - face index (0-5 for cubemap faces)
    void* rbx;              // rbx - live from c00 (object base pointer)
    void* rsi;              // rsi - live from c00
    void* rdi;              // rdi - live from c00
    uint8_t* rbp;           // rbp frame base
};

// RBP-relative offsets for locals live across this chunk
// Offsets from docs/functions/56a06a0.md "Key Local Slots"
namespace LocalOffset {
    constexpr ptrdiff_t TempVec4_1        = 0x138;  // 16 bytes
    constexpr ptrdiff_t RenderTargetDesc  = 0x250;  // 24 bytes
    constexpr ptrdiff_t MatrixTransform   = 0x330;  // 32 bytes
    constexpr ptrdiff_t ShaderConstants   = 0x350;  // 64 bytes (4x vec4)
    constexpr ptrdiff_t PipelineState     = 0x390;  // 32 bytes
    constexpr ptrdiff_t ResourceBinding   = 0x460;  // 32 bytes
    constexpr ptrdiff_t DrawArgs          = 0x4F0;  // 32 bytes
    constexpr ptrdiff_t StringVecBuf1     = 0x510;  // 48 bytes
    constexpr ptrdiff_t CleanupState      = 0x748;  // 40 bytes
    constexpr ptrdiff_t FormatDesc        = 0x778;  // 56 bytes
    constexpr ptrdiff_t ResourceHandle    = 0x800;  // 32 bytes
    constexpr ptrdiff_t SkyProbeResult    = 0x850;  // 32 bytes
    constexpr ptrdiff_t VectorData        = 0x880;  // 48 bytes
    constexpr ptrdiff_t SSOStringBuf1     = 0x910;  // 48 bytes
    constexpr ptrdiff_t RenderPassConfig  = 0xCFC;  // 160 bytes
    constexpr ptrdiff_t RefcountHandle    = 0xD50;  // 64 bytes
    constexpr ptrdiff_t StringVecBuf2     = 0x10A0; // 64 bytes
    constexpr ptrdiff_t StringVecBuf3     = 0x10E0; // 48 bytes
    constexpr ptrdiff_t StringVecBuf4     = 0x1110; // 48 bytes
    constexpr ptrdiff_t StringVecBuf5     = 0x1140; // 48 bytes
    constexpr ptrdiff_t LoopBoundsAlloc   = 0x1170; // 64 bytes
    constexpr ptrdiff_t SavedXMM6_15      = 0x11C0; // 160 bytes (10 xmm regs)
    constexpr ptrdiff_t FaceIndexSaved    = 0x12D0; // 2 bytes (uint16)
    constexpr ptrdiff_t ViewParamsSaved   = 0x12E0; // 8 bytes
    constexpr ptrdiff_t FrameDataSaved    = 0x12F0; // 8 bytes
    constexpr ptrdiff_t Arg5_StackSlot    = 0x12F8; // 8 bytes (5th arg on stack)
}

// Data symbols (RIP-relative addresses from disassembly)
namespace DataSymbol {
    constexpr uintptr_t AllocatorVtable      = 0x1233E1A8; // [data_1233e1a8]
    constexpr uintptr_t VendorFreeThunk      = 0xF99FFA0;   // [data_f99ffa0] -> sub_eea6040
    constexpr uintptr_t Vtable_F09A740       = 0xF09A740;   // [data_f09a740]
    constexpr uintptr_t Vtable_F25BF10       = 0xF25BF10;   // [data_f25bf10]
    constexpr uintptr_t Vtable_F25C020       = 0xF25C020;   // [data_f25c020]
    constexpr uintptr_t Str_ForwardPBRSkyProbe       = 0xF5EA9FE; // "ForwardPBRSkyProbe"
    constexpr uintptr_t Str_ForwardPBRTransparentSkyProbe = 0xF5EA9E0; // "ForwardPBRTransparentSkyProbe"
    constexpr uintptr_t Double_F25B278       = 0xF25B278;   // [data_f25b278] (double constant)
}

// Callee symbols (from lift set)
extern "C" void sub_130ee0(void*, void*, void*, void*, void*);      // 0x130ee0
extern "C" void sub_a78940(void*, void*, void*, void*, void*);      // 0xa78940
extern "C" void sub_5667e70(void*);                                  // 0x5667e70
extern "C" void sub_5669ae0(void*);                                  // 0x5669ae0
extern "C" void sub_5689800(void*, void*, void*, void*);            // 0x5689800
extern "C" void sub_568c420(void*, void*);                           // 0x568c420
extern "C" void sub_5693a80(void*, void*);                           // 0x5693a80
extern "C" void sub_56a9b00(void*, void*, void*, uint32_t, ...);    // 0x56a9b00
extern "C" void sub_56ab340(void*, void*, void*, uint32_t, ...);    // 0x56ab340
extern "C" void sub_56adbb0(void*);                                  // 0x56adbb0
extern "C" void sub_56add30(void*, void*);                           // 0x56add30
extern "C" void sub_655cea0(void*);                                  // 0x655cea0
extern "C" void sub_76a8a0(void*, void*);                            // 0x76a8a0
extern "C" void sub_9d6d0(void*, const void*, uint32_t);            // 0x9d6d0
extern "C" void sub_bb66e20(void*, void*, void*, void*, void*);     // 0xbb66e20
extern "C" void sub_e935700(void*, void*);                           // 0xe935700
extern "C" void sub_e93b480(uint16_t);                               // 0xe93b480
extern "C" void sub_eec6de0(void*, void*, void*);                   // 0xeec6de0
extern "C" void sub_eec6ec0(void*, void*, void*);                   // 0xeec6ec0

// Boundary callees (via native::boundary)
namespace boundary {
    extern "C" void* sub_9bc830(size_t);                             // 0x9bc830 game allocator
    extern "C" void sub_e935700_free_large(void*, void*);            // 0xe935700 large block free
    extern "C" void sub_eea6040(void*, void*);                       // 0xeea6040 vendor free (via thunk)
    extern "C" void sub_56a46b2();                                   // 0x56a46b2 (invalid free guard)
    extern "C" void sub_56a4718();                                   // 0x56a4718 (alloc fail)
    extern "C" void sub_56a4728();                                   // 0x56a4728 (alloc fail)
    extern "C" void sub_56a4738();                                   // 0x56a4738 (alloc fail)
    extern "C" void sub_56a4748();                                   // 0x56a4748 (alloc fail)
    extern "C" void sub_56a4777();                                   // 0x56a4777 (alloc fail)
    extern "C" void sub_56a4785();                                   // 0x56a4785 (alloc fail)
    extern "C" void sub_56a4796();                                   // 0x56a4796 (alloc fail)
    extern "C" void sub_56a47a4();                                   // 0x56a47a4 (size overflow)
    extern "C" void sub_56a47aa();                                   // 0x56a47aa (size overflow)
    extern "C" void sub_56a4620();                                   // 0x56a4620
    extern "C" void sub_56a467e();                                   // 0x56a467e
    extern "C" void sub_56a46f2();                                   // 0x56a46f2
    extern "C" void sub_56a4c0e();                                   // 0x56a4c0e
    extern "C" void sub_56a4c1b();                                   // 0x56a4c1b
    extern "C" void sub_56a522d();                                   // 0x56a522d
}

// Boundary vendor via data slot [0xF99FFA0] -> sub_eea6040
// Some call sites are allocations (return pointer), some are frees (return void)
extern "C" void* sub_eea6040(void* a1, void* a2);   // 0xeea6040 via data slot [0xF99FFA0]

} // namespace native::passes::sky_probe_deferred_shading
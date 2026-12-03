#pragma once

// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed
// CHUNK 0x666c846..0x666ce59 (chunk 4/9: shared-tail-material)

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// Frame layout constants (from prologue at 0x666aca0..0x666acd1)
constexpr std::uintptr_t kFrameSize = 0x738;
constexpr std::uintptr_t kFrameBaseOffset = 0x80;  // rbp = rsp + 0x80
constexpr std::uintptr_t kSavedRegsOffset = 0x0;   // push order: rbp,r15,r14,r13,r12,rsi,rdi,rbx at [rsp..rsp+0x38]
constexpr std::uintptr_t kXmm6SaveOffset = 0x680;  // [rbp+0x680] = xmm6
constexpr std::uintptr_t kXmm7SaveOffset = 0x690;  // [rbp+0x690] = xmm7
constexpr std::uintptr_t kXmm8SaveOffset = 0x6A0;  // [rbp+0x6A0] = xmm8
constexpr std::uintptr_t kStackCookieOffset = 0x678; // [rbp+0x678] = cookie
constexpr std::uintptr_t kHomeSpaceOffset = 0x40;  // shadow space at [rsp+0x40..0x5F] post-sub

// Local slots observed in this chunk (relative to rbp)
constexpr std::uintptr_t kLocal_SharedPtr = 0x3E8;      // [rbp+0x3E8] shared_ptr*
constexpr std::uintptr_t kLocal_MaterialOut = 0x3F0;    // [rbp+0x3F0] material out (16 bytes)
constexpr std::uintptr_t kLocal_PrevSharedPtr = 0x3F8;  // [rbp+0x3F8] previous shared_ptr
constexpr std::uintptr_t kLocal_TempStruct = 0x1D0;     // [rbp+0x1D0] temp struct (32 bytes)
constexpr std::uintptr_t kLocal_RenderState = 0x2A0;    // [rbp+0x2A0] render-state record (64 bytes)
constexpr std::uintptr_t kLocal_MaterialKey = 0x3D0;    // [rbp+0x3D0] material key/out (32 bytes)
constexpr std::uintptr_t kLocal_StringBuf = 0x3F0;      // [rbp+0x3F0..0x43F] shared_ptr/string buffer (80 bytes)
constexpr std::uintptr_t kLocal_RenderStateExt = 0x440; // [rbp+0x440..0x4FF] render-state extended (192 bytes)
constexpr std::uintptr_t kLocal_MaterialLocals = 0x5C0; // [rbp+0x5C0..0x67F] material/resolution locals (192 bytes)
constexpr std::uintptr_t kLocal_GuardState = 0x630;     // [rbp+0x630..0x67F] material out/guard state (80 bytes)
constexpr std::uintptr_t kLocal_Flag670 = 0x670;        // [rbp+0x670] byte flag
constexpr std::uintptr_t kLocal_Flag5F0 = 0x5F0;        // [rbp+0x5F0] byte
constexpr std::uintptr_t kLocal_Count648 = 0x648;       // [rbp+0x648] qword (builder context)
constexpr std::uintptr_t kLocal_Count668 = 0x668;       // [rbp+0x668] qword (description)

// Data slots (RIP-relative addresses)
constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;  // global object
constexpr std::uintptr_t kData_1233E1B0 = 0x1233E1B0;  // global object (vtable calls)
constexpr std::uintptr_t kData_129FA150 = 0x129FA150;  // profiler thresholds
constexpr std::uintptr_t kData_129FA160 = 0x129FA160;
constexpr std::uintptr_t kData_129FA170 = 0x129FA170;
constexpr std::uintptr_t kData_128767C8 = 0x128767C8;  // thread-local index
constexpr std::uintptr_t kData_129FA128 = 0x129FA128;
constexpr std::uintptr_t kData_129FA120 = 0x129FA120;
constexpr std::uintptr_t kData_129FA148 = 0x129FA148;
constexpr std::uintptr_t kData_129FA158 = 0x129FA158;
constexpr std::uintptr_t kData_129FA168 = 0x129FA168;
constexpr std::uintptr_t kData_EF40DC0 = 0xEF40DC0;    // constant xmm value
constexpr std::uintptr_t kData_F2BF4F0 = 0xF2BF4F0;    // jump table for tag dispatch

// Chunk state passed between chunks (matches ChunkState_666aca0_c00 layout)
struct ChunkState_666aca0_c03 {
    void* builder;           // +0x00  (rbx)
    void* frame_ctx;         // +0x08  (r12)
    void* variant;           // +0x10  (r8 at entry)
    void* rbx;               // +0x18  (builder context)
    void* r12;               // +0x20  (frame context)
    void* r15;               // +0x28  (description)
    std::uint8_t tag;        // +0x30  (tag from variant+8)
    char _pad31[7];
    char xmm6_save[16];      // +0x38  (mirror of [rbp+0x680])
    char xmm7_save[16];      // +0x48  (mirror of [rbp+0x690])
    char xmm8_save[16];      // +0x58  (mirror of [rbp+0x6A0])
    std::uint8_t r13b;       // +0x68  (description byte 0)
    char _pad69[7];
    char xmm6_slot[16];      // +0x70  (save slot for [rbp+0x680])
    char xmm7_slot[16];      // +0x80  (save slot for [rbp+0x690])
    char xmm8_slot[16];      // +0x90  (save slot for [rbp+0x6A0])
    std::uint64_t cookie678; // +0xA0  (mirror of [rbp+0x678])
    std::uint64_t frame_window[24]; // +0xA8  ([rbp+0x3F8..0x4B8] 24 qwords)
    void* nextRva;           // +0x168 (transfer target RVA)
    bool transfer;           // +0x170 (true if transferring out)
    char _pad171[7];
    // sizeof = 0x178
};

static_assert(sizeof(ChunkState_666aca0_c03) == 0x178, "ChunkState_666aca0_c03 layout mismatch");
static_assert(offsetof(ChunkState_666aca0_c03, builder) == 0x00);
static_assert(offsetof(ChunkState_666aca0_c03, frame_ctx) == 0x08);
static_assert(offsetof(ChunkState_666aca0_c03, variant) == 0x10);
static_assert(offsetof(ChunkState_666aca0_c03, rbx) == 0x18);
static_assert(offsetof(ChunkState_666aca0_c03, r12) == 0x20);
static_assert(offsetof(ChunkState_666aca0_c03, r15) == 0x28);
static_assert(offsetof(ChunkState_666aca0_c03, tag) == 0x30);
static_assert(offsetof(ChunkState_666aca0_c03, xmm6_save) == 0x38);
static_assert(offsetof(ChunkState_666aca0_c03, xmm7_save) == 0x48);
static_assert(offsetof(ChunkState_666aca0_c03, xmm8_save) == 0x58);
static_assert(offsetof(ChunkState_666aca0_c03, r13b) == 0x68);
static_assert(offsetof(ChunkState_666aca0_c03, xmm6_slot) == 0x70);
static_assert(offsetof(ChunkState_666aca0_c03, xmm7_slot) == 0x80);
static_assert(offsetof(ChunkState_666aca0_c03, xmm8_slot) == 0x90);
static_assert(offsetof(ChunkState_666aca0_c03, cookie678) == 0xA0);
static_assert(offsetof(ChunkState_666aca0_c03, frame_window) == 0xA8);
static_assert(offsetof(ChunkState_666aca0_c03, nextRva) == 0x168);
static_assert(offsetof(ChunkState_666aca0_c03, transfer) == 0x170);

// Forward declarations for callees in the lift set
extern "C" void* sub_5aba5c0(void* rcx);                    // ThreadLocalObject_get
extern "C" void sub_66a9d50(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
extern "C" void* sub_9bc830(void* rcx);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e935700(void* rcx, void* rdx);
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);
extern "C" void sub_bbd7f70(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);
extern "C" void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
extern "C" void sub_bbd7c70(void* rcx, void* rdx, void* r8);
extern "C" void sub_4dedd00(void* rcx, void* rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9, void* stack1, void* stack2, void* stack3);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);



// Chunk entry point (static inline step function)
void step_666aca0_c03(ChunkState_666aca0_c03* state, void* rbp_base);

} // namespace native
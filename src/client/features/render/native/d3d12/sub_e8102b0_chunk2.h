#pragma once
// LIFT 0xe8102b0 size 0x1924 1.26.62.01 device-lost / TDR handler (slot 7)
// CHUNK 0xe811a1e..0xe811bd4

#include <cstdint>
#include <emmintrin.h>

namespace native {
namespace d3d12 {

// Forward declarations for callees in the lift set (called directly by symbol)
void sub_eec59e0(void* rcx);                              // 0xeec59e0
void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9, void* stack5); // 0xbc5f110
void sub_e935700(void* rcx);                              // 0xe935700

// Layout constants for RendererContextD3D12 (offsets from rbx = this)
static constexpr std::ptrdiff_t kOffset_DevicePtr = 0x400;        // ID3D12Device* at +0x400
static constexpr std::ptrdiff_t kOffset_DeviceRemovedReason = 0x19F8C; // DWORD at +0x19F8C
static constexpr std::ptrdiff_t kOffset_Flag_19F85 = 0x19F85;     // BYTE at +0x19F85

// Frame layout constants (from prologue at 0xe8102b0)
static constexpr std::size_t kFrameSize = 0x198;                  // sub rsp, 0x198 after 8 pushes
static constexpr std::ptrdiff_t kRbpOffset = 0x80;                // rbp = rsp + 0x80
static constexpr std::ptrdiff_t kSavedXmm6Offset = 0x100;         // [rbp+0x100] = saved xmm6
static constexpr std::ptrdiff_t kEhStateOffset = 0xF8;            // [rbp+0xF8] = EH state (-2)

// Outgoing stack argument slots (relative to rsp at function entry)
static constexpr std::ptrdiff_t kStackArg5Offset = 0x20;          // 5th stack arg at [rsp+0x20]
static constexpr std::ptrdiff_t kStackArg6Offset = 0x28;          // 6th stack arg at [rsp+0x28]

// Jump table addresses (relative offsets, 30 entries each)
static constexpr uintptr_t kJumpTable_DeviceRemovedReason = 0xF4EE61C; // 30 entries
static constexpr uintptr_t kJumpTable_HResultToName2 = 0xF4EE694;      // 30 entries

// CFG guard dispatch slot
static constexpr uintptr_t kCfgGuardSlot = 0xF99FFA0;

// String literal addresses
static constexpr uintptr_t kStr_DXGI_ERROR_DEVICE_REMOVED = 0xF7CDA28;
static constexpr uintptr_t kStr_no_info = 0xF57EF49;
static constexpr uintptr_t kStr_S_OK = 0xF7CB1BC;
static constexpr uintptr_t kStr_Unknown_HRESULT = 0xF7CF670;
static constexpr uintptr_t kStr_DXGI_ERROR_NOT_CURRENTLY_AVAILABLE = 0xF7CC819;
static constexpr uintptr_t kStr_DXGI_ERROR_DEVICE_RESET = 0xF7C8B0B;
static constexpr uintptr_t kStr_DXGI_ERROR_DEVICE_HUNG = 0xF7CBACD;
static constexpr uintptr_t kStr_DXGI_ERROR_DRIVER_INTERNAL_ERROR = 0xF7C9C32;
static constexpr uintptr_t kStr_Device_Lost_FAILED = 0xF82130D;

// Magic constant
static constexpr uint32_t kDXGI_ERROR_DEVICE_REMOVED = 0x887A0005;

// Chunk state passed to the step function (live regs at 0xe811a1e)
struct ChunkState_e8102b0_c01 {
    // Live general-purpose registers at chunk entry
    uint64_t rbx;   // a0 = RendererContextD3D12*
    uint64_t rbp;   // frame base = rsp + 0x80
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rsi;
    uint64_t rdi;

    // Live XMM registers (only xmm6 is live across the boundary)
    __m128i xmm6;

    // Stack frame pointer (rsp at function entry, provides access to [rsp+offset])
    // Note: rsp at chunk entry = original_rsp + 0x1D8 (8 pushes + sub rsp,0x198)
    uint8_t* stack_frame;  // == original rsp, frame size kFrameSize
    uint8_t _pad[8];
};

// Static assertions for struct layout
static_assert(sizeof(ChunkState_e8102b0_c01) == 8*8 + 16 + 16, "ChunkState_e8102b0_c01 size mismatch");
static_assert(offsetof(ChunkState_e8102b0_c01, rbx) == 0);
static_assert(offsetof(ChunkState_e8102b0_c01, rbp) == 8);
static_assert(offsetof(ChunkState_e8102b0_c01, r12) == 16);
static_assert(offsetof(ChunkState_e8102b0_c01, r13) == 24);
static_assert(offsetof(ChunkState_e8102b0_c01, r14) == 32);
static_assert(offsetof(ChunkState_e8102b0_c01, r15) == 40);
static_assert(offsetof(ChunkState_e8102b0_c01, rsi) == 48);
static_assert(offsetof(ChunkState_e8102b0_c01, rdi) == 56);
static_assert(offsetof(ChunkState_e8102b0_c01, xmm6) == 64);
static_assert(offsetof(ChunkState_e8102b0_c01, stack_frame) == 80);

// Chunk entry function (static inline step)
void sub_e8102b0_chunk_c01(ChunkState_e8102b0_c01& state);

} // namespace d3d12
} // namespace native
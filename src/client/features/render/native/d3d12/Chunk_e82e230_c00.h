// Layout for chunk 0xe82e230..0xe82fa30 of RendererContextD3D12::submit (slot 50), part 1/4.
// The lifted body is an assembler-owned frame: `state.stack` stands in for the 0x1778-byte
// stack allocation and `rbp` is the address the original establishes at stack+0x80.
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Frame size of the enclosing function (0xe82e230..0xe832fa8).
inline constexpr std::size_t kE82e230FrameSize = 0x1778;
// The original sets rbp = rsp + 0x80 after subtracting the frame.
inline constexpr std::size_t kE82e230FrameBase = 0x80;

// RendererContextD3D12 field offsets used by this chunk.
inline constexpr std::size_t kCtxVtbl             = 0x0;
inline constexpr std::size_t kCtxFrameIndexBase   = 0x18;   // qword[this + 0x18 + idx*8]
inline constexpr std::size_t kCtxBackbufferCount  = 0x50;   // dword
inline constexpr std::size_t kCtxRing             = 0x238;  // upload ring allocator owner (+8 is the allocator)
inline constexpr std::size_t kCtxSwapChain        = 0x2D8;  // IDXGISwapChain-like, nullable
inline constexpr std::size_t kCtxFrameLatency     = 0x2E0;  // frame-latency object, nullable
inline constexpr std::size_t kCtxFrameCb          = 0x408;  // per-frame context used for the TLAS query
inline constexpr std::size_t kCtxSubmitSink       = 0x410;  // this + 0x410 passed to sub_e81d660
inline constexpr std::size_t kCtxResourceTable    = 0x19F58;
inline constexpr std::size_t kCtxViewListBegin    = 0x19F60;
inline constexpr std::size_t kCtxViewListEnd      = 0x19F68;
inline constexpr std::size_t kCtxFlags19F80       = 0x19F80;
inline constexpr std::size_t kCtxState19F88       = 0x19F88;
inline constexpr std::size_t kCtxFlag19FDD        = 0x19FDD;
inline constexpr std::size_t kCtxPendingBegin     = 0x19FE0;
inline constexpr std::size_t kCtxPendingEnd       = 0x19FE8;
inline constexpr std::size_t kCtxFlag19FF8        = 0x19FF8;
inline constexpr std::size_t kCtxFrameListBegin   = 0x1A000;
inline constexpr std::size_t kCtxFrameListEnd     = 0x1A008;
inline constexpr std::size_t kCtxPending2Begin    = 0x1A018;
inline constexpr std::size_t kCtxPending2End      = 0x1A020;
inline constexpr std::size_t kCtxRecordScratch    = 0x1A030;
inline constexpr std::size_t kCtxPresentCount     = 0xC9C6D0;
inline constexpr std::size_t kCtxTimeMap           = 0xC9C6A0;
inline constexpr std::size_t kCtxTimeMapSize       = 0xC9C6A8;
inline constexpr std::size_t kCtxTimeMapLast       = 0xC9C6B0;
inline constexpr std::size_t kCtxCmdListCc         = 0xCC9268;
inline constexpr std::size_t kCtxReleaseFence      = 0x3C563B0;
inline constexpr std::size_t kCtxPerFrameBegin     = 0x3DA0A8;
inline constexpr std::size_t kCtxPerFrameEnd       = 0x3DA0B0;
inline constexpr std::size_t kCtxPerFrameCounts    = 0x3DA0C0;
inline constexpr std::size_t kCtxPerFrameFlag      = 0x3DA0D8;
inline constexpr std::size_t kCtxRingQueue         = 0x3DA0F8;
inline constexpr std::size_t kCtxQueue             = 0x3DA100;
inline constexpr std::size_t kCtxRingCtx           = 0x3DA030;
inline constexpr std::size_t kCtxResState          = 0x57A178; // 0x78-byte records, first table
inline constexpr std::size_t kCtxResStateAlt       = 0x57A1D0; // 0x78-byte records, second table
inline constexpr std::size_t kCtxFrameRecordA      = 0x93A178; // surface-1 record table
inline constexpr std::size_t kCtxFrameRecordB      = 0x9B2178; // surface-2 record table

// Frame offsets (relative to the Frame object passed in rdx).
inline constexpr std::size_t kFrameSurface1Fence   = 0xDC57F0;
inline constexpr std::size_t kFrameSurface2Fence   = 0xDC57F4;
inline constexpr std::size_t kFrameSurface1Rec     = 0xDC57F8;
inline constexpr std::size_t kFrameSurface2Rec     = 0xDC5800;
inline constexpr std::size_t kFrameSwapChainSource = 0xDC5808;
inline constexpr std::size_t kFrameFlags           = 0xDC5814;
inline constexpr std::size_t kFrameTimer           = 0xE746D8;

// Scratch frame slots (relative to rbp).
inline constexpr std::ptrdiff_t kSlotDesc        = 0x7E0;  // 0x28-byte descriptor block
inline constexpr std::ptrdiff_t kSlotSavedFrame  = 0x16A8;
inline constexpr std::ptrdiff_t kSlotTempRes     = 0x16B0;
inline constexpr std::ptrdiff_t kSlotResTable    = 0x16B8;
inline constexpr std::ptrdiff_t kSlotSelf        = 0x16C0;
inline constexpr std::ptrdiff_t kSlotCookie      = 0x16C8;
inline constexpr std::ptrdiff_t kSlotXmm6        = 0x16D0;
inline constexpr std::ptrdiff_t kSlotXmm7        = 0x16E0;
inline constexpr std::ptrdiff_t kSlotQpc         = 0x15D8;
inline constexpr std::ptrdiff_t kSlotRemainder   = 0x1698;

// Total stack span actually addressed: rbp + 0x16E0 + 16 bytes of saved xmm7.
inline constexpr std::size_t kE82e230StackReach = kE82e230FrameBase + 0x16F0;
static_assert(kE82e230StackReach <= kE82e230FrameSize,
              "chunk frame must cover every addressed stack slot");
static_assert(kCtxSwapChain == 0x2D8, "swap-chain handle offset is ABI");
static_assert(kCtxPerFrameEnd - kCtxPerFrameBegin == 8, "per-frame array stride is 8");

// Live state carried between chunk steps by the dispatcher.
struct ChunkState_e82e230_c00 {
    void*     self;    // rcx at entry: RendererContextD3D12*
    void*     frame;   // rdx at entry: Frame*
    void*     rbp;     // frame base, points at stack + kE82e230FrameBase
    uint64_t  arg_r8;  // r8 at entry, forwarded to the swap-chain pre-flight vcall
    uint64_t  arg_r9;  // r9 at entry, forwarded to the swap-chain pre-flight vcall
    // Backing storage for the original 0x1778-byte stack allocation. Kept 16-byte aligned so
    // the movapd spills of xmm6/xmm7 at rbp+0x16D0 / rbp+0x16E0 stay legal.
    alignas(16) uint8_t stack[kE82e230FrameSize];
    // Register mirrors, preserved across the step so the caller can inspect or resume.
    uint64_t rax, rbx, rcx, rdx, rsi, rdi;
    uint64_t r8, r9, r10, r11, r12, r13, r14, r15;
    // Resume address for branches that leave this chunk (0 means fall through into c01).
    uint32_t next;
};

static_assert(offsetof(ChunkState_e82e230_c00, self) == 0x00, "self mirror offset");
static_assert(offsetof(ChunkState_e82e230_c00, frame) == 0x08, "frame mirror offset");
static_assert(offsetof(ChunkState_e82e230_c00, rbp) == 0x10, "rbp mirror offset");
static_assert(offsetof(ChunkState_e82e230_c00, stack) == 0x30, "stack must stay 16-byte aligned");
static_assert(sizeof(ChunkState_e82e230_c00) >= kE82e230FrameSize, "state holds the whole frame");

// Entry point used by the Lift function table.
void chunk_e82e230_c00_step(ChunkState_e82e230_c00* state);

// Signature of the enclosing function, for the LIFT_FN registration.
void sub_e82e230(void* self, void* frame, uint64_t r8, uint64_t r9);

} // namespace native

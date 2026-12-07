// Layout and state for chunk 0xe831230..0xe832a30 of RendererContextD3D12::submit
// (slot 50, base), part 3/4.
//
// The enclosing function allocates a 0x1778-byte frame and sets rbp = rsp + 0x80.
// This chunk runs with rcx = this, rdx = frame, rbx/rsi/rdi/r12-r15 live, rbp live
// and xmm6/xmm7 preserved by the caller.  `stack` points at the frame base; every
// RBP-relative slot below is reached as rbp + offset with rbp = stack + 0x80.
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

inline constexpr std::size_t kC02FrameSize   = 0x1778;
inline constexpr std::size_t kC02FrameBase   = 0x80;
inline constexpr std::size_t kC02StackReach  = kC02FrameBase + 0x16F0;

// RendererContextD3D12 fields touched by this chunk [V].
inline constexpr std::size_t kC02CtxViewRectLimitX = 0x9C;
inline constexpr std::size_t kC02CtxViewRectLimitY = 0xA0;
inline constexpr std::size_t kC02CtxViewRectLimitZ = 0xA4;
inline constexpr std::size_t kC02CtxFrameFlags      = 0xAE;
inline constexpr std::size_t kC02CtxFrameMode       = 0xB0;
inline constexpr std::size_t kC02CtxFrameScale      = 0xB1;
inline constexpr std::size_t kC02CtxLatencyCounter  = 0x2F0;
inline constexpr std::size_t kC02CtxViewCount       = 0x2F8;
inline constexpr std::size_t kC02CtxViewIndex       = 0x2FA;
inline constexpr std::size_t kC02CtxResourceTable   = 0x19F58;
inline constexpr std::size_t kC02CtxResetFlags      = 0x19F80;
inline constexpr std::size_t kC02CtxFrameLatencyVal = 0x19F98;
inline constexpr std::size_t kC02CtxSwapChain       = 0x2D8;
inline constexpr std::size_t kC02CtxFrameLatency    = 0x2E0;
inline constexpr std::size_t kC02CtxPresentCount    = 0xC9C6D0;
inline constexpr std::size_t kC02CtxPresentRing     = 0x18;      // qword array indexed by PresentCount
inline constexpr std::size_t kC02CtxTimeQuery       = 0x208;
inline constexpr std::size_t kC02CtxCaptureObj      = 0x228;
inline constexpr std::size_t kC02CtxTimeMapLast     = 0xC9C6B0;
inline constexpr std::size_t kC02CtxStatCtx         = 0xC9C6B8;
inline constexpr std::size_t kC02CtxStatWidth       = 0xC9C6C0;
inline constexpr std::size_t kC02CtxStatScale       = 0xC9C6C4;
inline constexpr std::size_t kC02CtxResetState      = 0x278;
inline constexpr std::size_t kC02CtxSubmitArray     = 0x3C54A08; // qword array
inline constexpr std::size_t kC02CtxSubmitCount     = 0x3C55288;
inline constexpr std::size_t kC02CtxSubmitRing      = 0x3C55B20; // qword array, 0x110 entries
inline constexpr std::size_t kC02CtxSubmitRingHead  = 0x3C563A0;
inline constexpr std::size_t kC02CtxSubmitRingTail  = 0x3C563A8;
inline constexpr std::size_t kC02CtxRingLimit       = 0x3C5640C;
inline constexpr std::size_t kC02CtxGuardArray      = 0x14458;
inline constexpr std::size_t kC02CtxGuardArrayBase  = 0x14460;
inline constexpr std::size_t kC02CtxViewQueue       = 0x2C6A8;
inline constexpr std::size_t kC02CtxPendingBegin    = 0x19FE0;
inline constexpr std::size_t kC02CtxPendingEnd      = 0x19FE8;
inline constexpr std::size_t kC02CtxCmdList         = 0xCC9268;
inline constexpr std::size_t kC02CtxReleaseFence    = 0x3C563B0;
inline constexpr std::size_t kC02CtxSubmitList      = 0x3C55B10;
inline constexpr std::size_t kC02CtxSubmitListCount = 0x3C55B18;
inline constexpr std::size_t kC02CtxViewRecord      = 0xC976B0;  // 0x68-byte records
inline constexpr std::size_t kC02CtxQueue           = 0x30;

// Frame fields [V].
inline constexpr std::size_t kC02FrameStats        = 0xE60DF0;
inline constexpr std::size_t kC02FrameStatsTail    = 0xE60E90;
inline constexpr std::size_t kC02FrameStatsScratch = 0xE60EA8;
inline constexpr std::size_t kC02FrameStatsExtra   = 0xE60DE0;
inline constexpr std::size_t kC02FrameSubmitted    = 0xDC57E8;
inline constexpr std::size_t kC02FrameDibSize      = 0xDC57F0;
inline constexpr std::size_t kC02FrameDvbSize      = 0xDC57F4;
inline constexpr std::size_t kC02FrameFlagDC5814   = 0xDC5814;
inline constexpr std::size_t kC02FrameWaitA        = 0xE746C8;
inline constexpr std::size_t kC02FrameWaitB        = 0xE746D0;
inline constexpr std::size_t kC02FrameLatencyCount = 0xE60EC0;
inline constexpr std::size_t kC02FrameLatencyRecs  = 0xE60EC8;

// RBP-relative slots used by this chunk [V].
inline constexpr std::ptrdiff_t kC02SlotScratchA   = -0x30;
inline constexpr std::ptrdiff_t kC02SlotScratchB   = -0x20;
inline constexpr std::ptrdiff_t kC02SlotScratchC   = -0x10;
inline constexpr std::ptrdiff_t kC02SlotDesc       = 0x7E0;
inline constexpr std::ptrdiff_t kC02SlotListCount  = 0xFE8;
inline constexpr std::ptrdiff_t kC02SlotRingScratch= 0x1410;
inline constexpr std::ptrdiff_t kC02SlotStatA      = 0x13F0;
inline constexpr std::ptrdiff_t kC02SlotStatB      = 0x1400;
inline constexpr std::ptrdiff_t kC02SlotArgBlock   = 0x15E0;
inline constexpr std::ptrdiff_t kC02SlotArgA       = 0x1590;
inline constexpr std::ptrdiff_t kC02SlotArgB       = 0x15A0;
inline constexpr std::ptrdiff_t kC02SlotQpc        = 0x15D8;
inline constexpr std::ptrdiff_t kC02SlotRect       = 0x1640;
inline constexpr std::ptrdiff_t kC02SlotRectZ      = 0x165C;
inline constexpr std::ptrdiff_t kC02SlotTempPtr    = 0x1670;
inline constexpr std::ptrdiff_t kC02SlotTempEnd    = 0x1680;
inline constexpr std::ptrdiff_t kC02SlotLock       = 0x1690;
inline constexpr std::ptrdiff_t kC02SlotScratchPtr = 0x16A0;
inline constexpr std::ptrdiff_t kC02SlotFrame      = 0x16A8;
inline constexpr std::ptrdiff_t kC02SlotIndex      = 0x16B0;
inline constexpr std::ptrdiff_t kC02SlotSelf       = 0x16C0;
inline constexpr std::ptrdiff_t kC02SlotSavedXmm6  = 0x16D0;
inline constexpr std::ptrdiff_t kC02SlotSavedXmm7  = 0x16E0;
inline constexpr std::ptrdiff_t kC02SlotInnerFlag  = 0x161C;
inline constexpr std::ptrdiff_t kC02SlotViewObj    = 0x1668;
inline constexpr std::ptrdiff_t kC02SlotFrameArg   = 0x1668;
inline constexpr std::ptrdiff_t kC02SlotListBase   = 0x1520;
inline constexpr std::ptrdiff_t kC02SlotListA      = 0x1528;
inline constexpr std::ptrdiff_t kC02SlotCounts     = 0x1530;
inline constexpr std::ptrdiff_t kC02SlotCountsB    = 0x1548;
inline constexpr std::ptrdiff_t kC02SlotCountsC    = 0x1560;
inline constexpr std::ptrdiff_t kC02SlotIndices    = 0x1578;
inline constexpr std::ptrdiff_t kC02SlotDrawCount  = 0x157C;
inline constexpr std::ptrdiff_t kC02SlotSubmitCnt  = 0x1580;
inline constexpr std::ptrdiff_t kC02SlotComputeCnt = 0x1584;

// Absolute data RVAs (resolved through native::imageBase()).
inline constexpr std::uint32_t kC02DataTlsIndex    = 0x128767C8;
inline constexpr std::uint32_t kC02DataLockObj     = 0x12ADF808;
inline constexpr std::uint32_t kC02DataStatMin     = 0x12BB4970;
inline constexpr std::uint32_t kC02DataStatGate0   = 0x12BB4978;
inline constexpr std::uint32_t kC02DataStatMax     = 0x12BB4980;
inline constexpr std::uint32_t kC02DataStatGate1   = 0x12BB4988;
inline constexpr std::uint32_t kC02DataStatLevel   = 0x12BB498C;
inline constexpr std::uint32_t kC02DataStatPeak    = 0x12BB4990;
inline constexpr std::uint32_t kC02DataLatMin      = 0x12BB4998;
inline constexpr std::uint32_t kC02DataStatGate2   = 0x12BB49A0;
inline constexpr std::uint32_t kC02DataLatMax      = 0x12BB49A8;
inline constexpr std::uint32_t kC02DataStatGate3   = 0x12BB49B0;
inline constexpr std::uint32_t kC02DataStatAccum   = 0x12BB49B8;
inline constexpr std::uint32_t kC02DataStatGate4   = 0x12BB49C0;
inline constexpr std::uint32_t kC02DataFreq       = 0x12BB4940;
inline constexpr std::uint32_t kC02DataQpcFreq    = 0xEF06FA0;
inline constexpr std::uint32_t kC02DataMemcpyPtr  = 0xF9A9110;
inline constexpr std::uint32_t kC02DataD3dName    = 0xED35E10;
inline constexpr std::uint32_t kC02DataWaitChars  = 0xF4EC920;
inline constexpr std::uint32_t kC02DataGuardMsg   = 0xF7F68E3;
inline constexpr std::uint32_t kC02DataFmtVer     = 0xF83FA6F;
inline constexpr std::uint32_t kC02DataFmtDevice  = 0xF55EB2D;
inline constexpr std::uint32_t kC02DataFmtMemory  = 0xF842A6C;
inline constexpr std::uint32_t kC02DataLocal      = 0xF842BCE;
inline constexpr std::uint32_t kC02DataMemLine    = 0xF83FB55;
inline constexpr std::uint32_t kC02DataNonLocal   = 0xF5A6AFA;
inline constexpr std::uint32_t kC02DataFmtFrame   = 0xF840721;
inline constexpr std::uint32_t kC02DataFmtPresent = 0xF84067B;
inline constexpr std::uint32_t kC02DataFmtReset   = 0xF83F720;
inline constexpr std::uint32_t kC02DataFmtSubmit  = 0xF8405F1;
inline constexpr std::uint32_t kC02DataTriangles  = 0xF558AB3;
inline constexpr std::uint32_t kC02DataFmtPrim    = 0xF840516;
inline constexpr std::uint32_t kC02DataTriStrip   = 0xF57D59C;
inline constexpr std::uint32_t kC02DataLines      = 0xF557E5D;
inline constexpr std::uint32_t kC02DataLineStrip  = 0xF57D5A5;
inline constexpr std::uint32_t kC02DataPoints     = 0xF5448AE;
inline constexpr std::uint32_t kC02DataFmtF11     = 0xF8406AA;
inline constexpr std::uint32_t kC02DataFmtIndices = 0xF8404DA;
inline constexpr std::uint32_t kC02DataFmtDvb     = 0xF8404EE;
inline constexpr std::uint32_t kC02DataFmtDib     = 0xF840502;
inline constexpr std::uint32_t kC02DataFmtCapture = 0xF840661;
inline constexpr std::uint32_t kC02DataFmtWaitSub = 0xF84062D;
inline constexpr std::uint32_t kC02DataFmtWaitRen = 0xF840647;
inline constexpr std::uint32_t kC02DataDepthTag   = 0xF847A07;

// Vtable byte offsets used here [V].
inline constexpr std::uint32_t kC02Vt80  = 0x80;
inline constexpr std::uint32_t kC02VtB0  = 0xB0;
inline constexpr std::uint32_t kC02Vt48  = 0x48;
inline constexpr std::uint32_t kC02Vt70  = 0x70;
inline constexpr std::uint32_t kC02Vt20  = 0x20;
inline constexpr std::uint32_t kC02Vt170 = 0x170;
inline constexpr std::uint32_t kC02VtD0  = 0xD0;
inline constexpr std::uint32_t kC02Vt98  = 0x98;

// Live state at entry to the chunk.  `next_rva` is the assembler continuation:
// out-of-chunk branches store the target RVA here and return (0 = fall through
// to the next chunk at 0xe832a30).
struct ChunkState_e82e230_c02 {
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;   // this
    std::uint64_t rdx = 0;   // frame
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbp = 0;   // frame pointer = stack + 0x80
    std::uint64_t rsp = 0;
    std::uint64_t r8  = 0;
    std::uint64_t r9  = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t xmm6_low  = 0;
    std::uint64_t xmm6_high = 0;
    std::uint64_t xmm7_low  = 0;
    std::uint64_t xmm7_high = 0;
    std::uint8_t* stack = nullptr;
    std::uint64_t next_rva = 0;
};

static_assert(offsetof(ChunkState_e82e230_c02, rax) == 0x00, "rax at 0x00");
static_assert(offsetof(ChunkState_e82e230_c02, rbx) == 0x08, "rbx at 0x08");
static_assert(offsetof(ChunkState_e82e230_c02, rcx) == 0x10, "rcx at 0x10");
static_assert(offsetof(ChunkState_e82e230_c02, rdx) == 0x18, "rdx at 0x18");
static_assert(offsetof(ChunkState_e82e230_c02, rsi) == 0x20, "rsi at 0x20");
static_assert(offsetof(ChunkState_e82e230_c02, rdi) == 0x28, "rdi at 0x28");
static_assert(offsetof(ChunkState_e82e230_c02, rbp) == 0x30, "rbp at 0x30");
static_assert(offsetof(ChunkState_e82e230_c02, rsp) == 0x38, "rsp at 0x38");
static_assert(offsetof(ChunkState_e82e230_c02, r8)  == 0x40, "r8 at 0x40");
static_assert(offsetof(ChunkState_e82e230_c02, r9)  == 0x48, "r9 at 0x48");
static_assert(offsetof(ChunkState_e82e230_c02, r10) == 0x50, "r10 at 0x50");
static_assert(offsetof(ChunkState_e82e230_c02, r11) == 0x58, "r11 at 0x58");
static_assert(offsetof(ChunkState_e82e230_c02, r12) == 0x60, "r12 at 0x60");
static_assert(offsetof(ChunkState_e82e230_c02, r13) == 0x68, "r13 at 0x68");
static_assert(offsetof(ChunkState_e82e230_c02, r14) == 0x70, "r14 at 0x70");
static_assert(offsetof(ChunkState_e82e230_c02, r15) == 0x78, "r15 at 0x78");
static_assert(offsetof(ChunkState_e82e230_c02, xmm6_low)  == 0x80, "xmm6_low at 0x80");
static_assert(offsetof(ChunkState_e82e230_c02, xmm6_high) == 0x88, "xmm6_high at 0x88");
static_assert(offsetof(ChunkState_e82e230_c02, xmm7_low)  == 0x90, "xmm7_low at 0x90");
static_assert(offsetof(ChunkState_e82e230_c02, xmm7_high) == 0x98, "xmm7_high at 0x98");
static_assert(offsetof(ChunkState_e82e230_c02, stack) == 0xA0, "stack at 0xA0");
static_assert(offsetof(ChunkState_e82e230_c02, next_rva) == 0xA8, "next_rva at 0xA8");
static_assert(sizeof(ChunkState_e82e230_c02) == 0xB0, "state size 0xB0");
static_assert(kC02StackReach <= kC02FrameSize, "RBP reach fits the 0x1778 frame");

void chunk_e82e230_c02_step(ChunkState_e82e230_c02* state);

} // namespace native

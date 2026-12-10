// LIFT 0xbc65800 size 0x37d 1.26.62.01 bgfx::Context::handoff
#pragma once


namespace native::bgfx {

// Context offsets used by handoff (0xbc65800)
constexpr std::uintptr_t kCtxSemFrameReady       = 0x80;       // semaphore: frame ready for render thread
constexpr std::uintptr_t kCtxSemFrameConsumed    = 0x100;      // semaphore: frame consumed by render thread (count = surfaces)
constexpr std::uintptr_t kCtxSemFrameConsumed2   = 0x180;      // semaphore: second frame consumed
constexpr std::uintptr_t kCtxLock                = 0x1c0;      // lock (event)
constexpr std::uintptr_t kCtxActiveSurfaceList   = 0x13d00;    // u16 count, u16 bitmap, u16 ids[...]
constexpr std::uintptr_t kCtxActiveSurfaceTiming = 0x13d08;    // timing pairs (u64[2] per surface)
constexpr std::uintptr_t kCtxSurfacesArray       = 0x13d18;    // Surface*[] (stride 0x700)
constexpr std::uintptr_t kCtxActiveSurfaceIds    = 0x13d20;    // u16 count, u16 ids[...]
constexpr std::uintptr_t kCtxFramePtr            = 0x1cfd0c8;  // Frame*
constexpr std::uintptr_t kCtxShutdownByte        = 0x1ebf2f1;  // shutdown flag

// Per-surface object stride and offsets
constexpr std::uintptr_t kSurfaceStride          = 0x700;
constexpr std::uintptr_t kSurfaceSlot            = 0x6ac;      // u8 current slot
constexpr std::uintptr_t kSurfaceTiming1         = 0x6f0;      // u64 QPC at frame start
constexpr std::uintptr_t kSurfaceTiming2         = 0x6f8;      // u64 QPC at handoff
constexpr std::uintptr_t kSurfaceFramePtr        = 0x0;        // Frame* (at +0 of surface object)
constexpr std::uintptr_t kSurfaceFrameTailArray  = 0xdc57e0;   // FrameTail*[] (from Frame)

// Frame tail block layout
constexpr std::uintptr_t kFrameTailSize          = 0x0;        // u32 capacity
constexpr std::uintptr_t kFrameTailUsed          = 0x4;        // u32 used bytes
constexpr std::uintptr_t kFrameTailData          = 0x8;        // data starts here

// Frame offsets (from Frame*)
constexpr std::uintptr_t kFrameNumber            = 0xe746d8;   // u32 frame number
constexpr std::uintptr_t kFrameCaptureFlag1      = 0xe74988;   // u8 capture flag bit 0
constexpr std::uintptr_t kFrameCaptureFlag2      = 0xe74989;   // u8 capture flag bit 1
constexpr std::uintptr_t kFrameTiming            = 0xe746d0;   // u64 frame timing
constexpr std::uintptr_t kFrameTimingCached      = 0xe60e38;   // u64 cached timing

// Lock/event/semaphore boundary functions
void boundary_sem_wait(void* sem, std::int32_t timeoutMs);
void boundary_sem_post(void* sem);
void boundary_event_wait(void* event);
void boundary_event_signal(void* event, std::int32_t count);
std::uint64_t boundary_qpc();

// Forward declarations for lifted callees
void Context_frame_swap_handoff_prep(void* ctx);  // 0xbc66de0
void sub_ebce390(void* dst, const void* src, std::uint32_t size);  // 0xebce390 - memcpy-like
void sub_ebdbf10(void* event);  // 0xebdbf10 - event wait
void sub_ebdbf20(void* event);  // 0xebdbf20 - event signal
void sub_ebdbc50(void* sem, std::int32_t count);    // 0xebdbc50 - semaphore post

// Layout assertions (verified against SDK headers)
static_assert(kCtxSemFrameReady == 0x80);
static_assert(kCtxSemFrameConsumed == 0x100);
static_assert(kCtxSemFrameConsumed2 == 0x180);
static_assert(kCtxLock == 0x1c0);
static_assert(kCtxActiveSurfaceList == 0x13d00);
static_assert(kCtxActiveSurfaceTiming == 0x13d08);
static_assert(kCtxSurfacesArray == 0x13d18);
static_assert(kCtxActiveSurfaceIds == 0x13d20);
static_assert(kCtxFramePtr == 0x1cfd0c8);
static_assert(kCtxShutdownByte == 0x1ebf2f1);
static_assert(kSurfaceStride == 0x700);
static_assert(kSurfaceSlot == 0x6ac);
static_assert(kSurfaceTiming1 == 0x6f0);
static_assert(kSurfaceTiming2 == 0x6f8);
static_assert(kSurfaceFramePtr == 0x0);
static_assert(kSurfaceFrameTailArray == 0xdc57e0);
static_assert(kFrameTailSize == 0x0);
static_assert(kFrameTailUsed == 0x4);
static_assert(kFrameTailData == 0x8);
static_assert(kFrameNumber == 0xe746d8);
static_assert(kFrameCaptureFlag1 == 0xe74988);
static_assert(kFrameCaptureFlag2 == 0xe74989);
static_assert(kFrameTiming == 0xe746d0);
static_assert(kFrameTimingCached == 0xe60e38);

} // namespace native::bgfx
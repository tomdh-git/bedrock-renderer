#pragma once

// LIFT 0xe82e230 size 0x4d91 1.26.62.01 RendererContextD3D12::submit
// Layout constants and forward declarations for RendererContextD3D12::submit (vtable slot 50)


namespace native {

// Frame size and frame pointer
inline constexpr std::size_t kE82e230FrameSize = 0x1778;
inline constexpr std::size_t kE82e230FrameBase = 0x80;  // rbp = rsp + 0x80 after sub rsp, rax

// RendererContextD3D12 field offsets [V from disassembly]
inline constexpr std::size_t kCtxVtbl             = 0x0;
inline constexpr std::size_t kCtxFrameIndexBase   = 0x18;
inline constexpr std::size_t kCtxBackbufferCount  = 0x50;
inline constexpr std::size_t kCtxRing             = 0x238;
inline constexpr std::size_t kCtxSwapChain        = 0x2D8;
inline constexpr std::size_t kCtxFrameLatency     = 0x2E0;
inline constexpr std::size_t kCtxFrameCb          = 0x408;
inline constexpr std::size_t kCtxSubmitSink       = 0x410;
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
inline constexpr std::size_t kCtxResState          = 0x57A178;
inline constexpr std::size_t kCtxResStateAlt       = 0x57A1D0;
inline constexpr std::size_t kCtxFrameRecordA      = 0x93A178;
inline constexpr std::size_t kCtxFrameRecordB      = 0x9B2178;
inline constexpr std::size_t kCtxViewRectLimitX    = 0x9C;
inline constexpr std::size_t kCtxViewRectLimitY    = 0xA0;
inline constexpr std::size_t kCtxViewRectLimitZ    = 0xA4;
inline constexpr std::size_t kCtxFrameFlags        = 0xAE;
inline constexpr std::size_t kCtxFrameMode         = 0xB0;
inline constexpr std::size_t kCtxFrameScale        = 0xB1;
inline constexpr std::size_t kCtxLatencyCounter    = 0x2F0;
inline constexpr std::size_t kCtxViewCount         = 0x2F8;
inline constexpr std::size_t kCtxViewIndex         = 0x2FA;
inline constexpr std::size_t kCtxResetFlags        = 0x19F80;
inline constexpr std::size_t kCtxFrameLatencyVal   = 0x19F98;
inline constexpr std::size_t kCtxPresentRing       = 0x18;
inline constexpr std::size_t kCtxTimeQuery         = 0x208;
inline constexpr std::size_t kCtxCaptureObj        = 0x228;
inline constexpr std::size_t kCtxStatCtx           = 0xC9C6B8;
inline constexpr std::size_t kCtxStatWidth         = 0xC9C6C0;
inline constexpr std::size_t kCtxStatScale         = 0xC9C6C4;
inline constexpr std::size_t kCtxResetState        = 0x278;
inline constexpr std::size_t kCtxSubmitArray       = 0x3C54A08;
inline constexpr std::size_t kCtxSubmitCount       = 0x3C55288;
inline constexpr std::size_t kCtxSubmitRing        = 0x3C55B20;
inline constexpr std::size_t kCtxSubmitRingHead    = 0x3C563A0;
inline constexpr std::size_t kCtxSubmitRingTail    = 0x3C563A8;
inline constexpr std::size_t kCtxRingLimit         = 0x3C5640C;
inline constexpr std::size_t kCtxGuardArray        = 0x14458;
inline constexpr std::size_t kCtxGuardArrayBase    = 0x14460;
inline constexpr std::size_t kCtxViewQueue         = 0x2C6A8;
inline constexpr std::size_t kCtxCmdList           = 0xCC9268;
inline constexpr std::size_t kCtxSubmitList        = 0x3C55B10;
inline constexpr std::size_t kCtxSubmitListCount   = 0x3C55B18;
inline constexpr std::size_t kCtxViewRecord        = 0xC976B0;
inline constexpr std::size_t kCtxPendingBegin2     = 0x19FE0;
inline constexpr std::size_t kCtxPendingEnd2       = 0x19FE8;

// Frame field offsets [V]
inline constexpr std::size_t kFrameSurface1Fence   = 0xDC57F0;
inline constexpr std::size_t kFrameSurface2Fence   = 0xDC57F4;
inline constexpr std::size_t kFrameSurface1Rec     = 0xDC57F8;
inline constexpr std::size_t kFrameSurface2Rec     = 0xDC5800;
inline constexpr std::size_t kFrameSwapChainSource = 0xDC5808;
inline constexpr std::size_t kFrameFlags           = 0xDC5814;
inline constexpr std::size_t kFrameTimer           = 0xE746D8;
inline constexpr std::size_t kFrameStats           = 0xE60DF0;
inline constexpr std::size_t kFrameStatsTail       = 0xE60E90;
inline constexpr std::size_t kFrameStatsScratch    = 0xE60EA8;
inline constexpr std::size_t kFrameStatsExtra      = 0xE60DE0;
inline constexpr std::size_t kFrameSubmitted       = 0xDC57E8;
inline constexpr std::size_t kFrameDibSize         = 0xDC57F0;
inline constexpr std::size_t kFrameDvbSize         = 0xDC57F4;
inline constexpr std::size_t kFrameFlagDC5814      = 0xDC5814;
inline constexpr std::size_t kFrameWaitA           = 0xE746C8;
inline constexpr std::size_t kFrameWaitB           = 0xE746D0;
inline constexpr std::size_t kFrameLatencyCount    = 0xE60EC0;
inline constexpr std::size_t kFrameLatencyRecs     = 0xE60EC8;

// RBP-relative stack slots [V]
inline constexpr std::ptrdiff_t kSlotDesc          = 0x7E0;
inline constexpr std::ptrdiff_t kSlotSavedFrame    = 0x16A8;
inline constexpr std::ptrdiff_t kSlotTempRes       = 0x16B0;
inline constexpr std::ptrdiff_t kSlotResTable      = 0x16B8;
inline constexpr std::ptrdiff_t kSlotSelf          = 0x16C0;
inline constexpr std::ptrdiff_t kSlotCookie        = 0x16C8;
inline constexpr std::ptrdiff_t kSlotXmm6          = 0x16D0;
inline constexpr std::ptrdiff_t kSlotXmm7          = 0x16E0;
inline constexpr std::ptrdiff_t kSlotQpc           = 0x15D8;
inline constexpr std::ptrdiff_t kSlotRemainder     = 0x1698;
inline constexpr std::ptrdiff_t kSlotListCount     = 0xFE8;
inline constexpr std::ptrdiff_t kSlotRingScratch   = 0x1410;
inline constexpr std::ptrdiff_t kSlotStatA         = 0x13F0;
inline constexpr std::ptrdiff_t kSlotStatB         = 0x1400;
inline constexpr std::ptrdiff_t kSlotArgBlock      = 0x15E0;
inline constexpr std::ptrdiff_t kSlotArgA          = 0x1590;
inline constexpr std::ptrdiff_t kSlotArgB          = 0x15A0;
inline constexpr std::ptrdiff_t kSlotRect          = 0x1640;
inline constexpr std::ptrdiff_t kSlotRectZ         = 0x165C;
inline constexpr std::ptrdiff_t kSlotTempPtr       = 0x1670;
inline constexpr std::ptrdiff_t kSlotTempEnd       = 0x1680;
inline constexpr std::ptrdiff_t kSlotLock          = 0x1690;
inline constexpr std::ptrdiff_t kSlotScratchPtr    = 0x16A0;
inline constexpr std::ptrdiff_t kSlotFrame         = 0x16A8;
inline constexpr std::ptrdiff_t kSlotIndex         = 0x16B0;
inline constexpr std::ptrdiff_t kSlotInnerFlag     = 0x161C;
inline constexpr std::ptrdiff_t kSlotViewObj       = 0x1668;
inline constexpr std::ptrdiff_t kSlotListBase      = 0x1520;
inline constexpr std::ptrdiff_t kSlotListA         = 0x1528;
inline constexpr std::ptrdiff_t kSlotCounts        = 0x1530;
inline constexpr std::ptrdiff_t kSlotCountsB       = 0x1548;
inline constexpr std::ptrdiff_t kSlotCountsC       = 0x1560;
inline constexpr std::ptrdiff_t kSlotIndices       = 0x1578;
inline constexpr std::ptrdiff_t kSlotDrawCount     = 0x157C;
inline constexpr std::ptrdiff_t kSlotSubmitCnt     = 0x1580;
inline constexpr std::ptrdiff_t kSlotComputeCnt    = 0x1584;
inline constexpr std::ptrdiff_t kSlotScratchA      = -0x30;
inline constexpr std::ptrdiff_t kSlotScratchB      = -0x20;
inline constexpr std::ptrdiff_t kSlotScratchC      = -0x10;

// Absolute data RVAs (resolved through native::imageBase()) [V]
inline constexpr std::uint32_t kDataTlsIndex      = 0x128767C8;
inline constexpr std::uint32_t kDataLockObj       = 0x12ADF808;
inline constexpr std::uint32_t kDataStatMin       = 0x12BB4970;
inline constexpr std::uint32_t kDataStatGate0     = 0x12BB4978;
inline constexpr std::uint32_t kDataStatMax       = 0x12BB4980;
inline constexpr std::uint32_t kDataStatGate1     = 0x12BB4988;
inline constexpr std::uint32_t kDataStatLevel     = 0x12BB498C;
inline constexpr std::uint32_t kDataStatPeak      = 0x12BB4990;
inline constexpr std::uint32_t kDataLatMin        = 0x12BB4998;
inline constexpr std::uint32_t kDataStatGate2     = 0x12BB49A0;
inline constexpr std::uint32_t kDataLatMax        = 0x12BB49A8;
inline constexpr std::uint32_t kDataStatGate3     = 0x12BB49B0;
inline constexpr std::uint32_t kDataStatAccum     = 0x12BB49B8;
inline constexpr std::uint32_t kDataStatGate4     = 0x12BB49C0;
inline constexpr std::uint32_t kDataFreq          = 0x12BB4940;
inline constexpr std::uint32_t kDataQpcFreq       = 0xEF06FA0;
inline constexpr std::uint32_t kDataMemcpyPtr     = 0xF9A9110;
inline constexpr std::uint32_t kDataD3dName       = 0xED35E10;
inline constexpr std::uint32_t kDataWaitChars     = 0xF4EC920;
inline constexpr std::uint32_t kDataGuardMsg      = 0xF7F68E3;
inline constexpr std::uint32_t kDataFmtVer        = 0xF83FA6F;
inline constexpr std::uint32_t kDataFmtDevice     = 0xF55EB2D;
inline constexpr std::uint32_t kDataFmtMemory     = 0xF842A6C;
inline constexpr std::uint32_t kDataLocal         = 0xF842BCE;
inline constexpr std::uint32_t kDataMemLine       = 0xF83FB55;
inline constexpr std::uint32_t kDataNonLocal      = 0xF5A6AFA;
inline constexpr std::uint32_t kDataFmtFrame      = 0xF840721;
inline constexpr std::uint32_t kDataFmtPresent    = 0xF84067B;
inline constexpr std::uint32_t kDataFmtReset      = 0xF83F720;
inline constexpr std::uint32_t kDataFmtSubmit     = 0xF8405F1;
inline constexpr std::uint32_t kDataTriangles     = 0xF558AB3;
inline constexpr std::uint32_t kDataFmtPrim       = 0xF840516;
inline constexpr std::uint32_t kDataTriStrip      = 0xF57D59C;
inline constexpr std::uint32_t kDataLines         = 0xF557E5D;
inline constexpr std::uint32_t kDataLineStrip     = 0xF57D5A5;
inline constexpr std::uint32_t kDataPoints        = 0xF5448AE;
inline constexpr std::uint32_t kDataFmtF11        = 0xF8406AA;
inline constexpr std::uint32_t kDataFmtIndices    = 0xF8404DA;
inline constexpr std::uint32_t kDataFmtDvb        = 0xF8404EE;
inline constexpr std::uint32_t kDataFmtDib        = 0xF840502;
inline constexpr std::uint32_t kDataFmtCapture    = 0xF840661;
inline constexpr std::uint32_t kDataFmtWaitSub    = 0xF84062D;
inline constexpr std::uint32_t kDataFmtWaitRen    = 0xF840647;
inline constexpr std::uint32_t kDataDepthTag      = 0xF847A07;
inline constexpr std::uint32_t kDataHeapPtr       = 0x1233E1A8;

// Vtable slot byte offsets [V]
inline constexpr std::uint32_t kVtD0   = 0xD0;   // slot 26
inline constexpr std::uint32_t kVt80   = 0x80;   // slot 16
inline constexpr std::uint32_t kVtB0   = 0xB0;   // slot 22
inline constexpr std::uint32_t kVt48   = 0x48;   // slot 9
inline constexpr std::uint32_t kVt70   = 0x70;   // slot 14
inline constexpr std::uint32_t kVt20   = 0x20;   // slot 4
inline constexpr std::uint32_t kVt170  = 0x170;  // slot 46
inline constexpr std::uint32_t kVt98   = 0x98;   // slot 19
inline constexpr std::uint32_t kVt10   = 0x50;   // slot 10
inline constexpr std::uint32_t kVt14   = 0x70;   // slot 14 (same as kVt70)
inline constexpr std::uint32_t kVt2    = 0x10;   // slot 2
inline constexpr std::uint32_t kVt88   = 0x88;   // slot 17
inline constexpr std::uint32_t kVt1E8  = 0x1E8;  // slot 61
inline constexpr std::uint32_t kVt120  = 0x120;  // slot 36
inline constexpr std::uint32_t kVt1F8  = 0x1F8;  // slot 63
inline constexpr std::uint32_t kVt240  = 0x240;  // slot 72
inline constexpr std::uint32_t kVt250  = 0x250;  // slot 74
inline constexpr std::uint32_t kVt248  = 0x248;  // slot 73
inline constexpr std::uint32_t kVt0    = 0x0;    // slot 0
inline constexpr std::uint32_t kVt40   = 0x40;   // slot 8
inline constexpr std::uint32_t kVt50   = 0x50;   // slot 10
inline constexpr std::uint32_t kVt58   = 0x58;   // slot 11
inline constexpr std::uint32_t kVt78   = 0x78;   // slot 15
inline constexpr std::uint32_t kVtB8   = 0xB8;   // slot 23
inline constexpr std::uint32_t kVt30   = 0x30;   // slot 6

// Forward declarations for lifted callees (from dossier CALLEES list)
void sub_e81d660(void* sink, void* resourceTable, uint32_t mode, uint32_t timer);
void sub_e8360f0(void* ring, void* outDesc, uint64_t bytes, uint32_t align);
void sub_e820910(void* resourceTable, void* self, uint16_t id, uint8_t flag);
void sub_e83b3d0(void* ring, void* desc, uint32_t bytes);
bool sub_e818490(void* cmdList, void* frameSlot, uint32_t maxIndex);
void sub_e815590(void* device, void* out, const char* tag, uint32_t tagLen,
                 uint64_t handle, uint32_t mode, uint32_t extra);
void sub_bc61e20(void* frame);
void sub_bc5f110(uint64_t code, const char* text);
void sub_35e44a0();
void sub_eec6ec0(void* gpuVa, void* object, uint64_t fence);
void sub_eec6de0(void* dst, const void* src, void* len);
void sub_45eb70(void* src, void* out);
void sub_45eb90(void* src, void* out);
void sub_a4ec0(void* vector, uint64_t position, const void* element);
void* sub_1195a0(void* vector, uint64_t position, void* element);
void sub_e935700(void* allocation, uint64_t bytes);
void sub_e935700(void* rcx, uint64_t rdx);  // two-arg version
void sub_e935700(void* rcx);  // single-arg version
[[noreturn]] void sub_9bc830(void* rcx, void* rdx);
void sub_120e00(void* rcx, void* rdx, void* r8);
void sub_eec59f0(void* rcx);
void sub_eec5a10(void* rcx);
void sub_e81af20(void* rcx, void* rdx);
bool sub_38a1520(void* rcx);
void* sub_e81ac80(void* rcx);
void* sub_e833210(void* rcx, void* rdx, void* r8);
uint64_t sub_ebdb740();
void sub_e81d850(void* rcx, void* rdx);
uint64_t sub_ebdb760();
void sub_ebce390(void* rcx, void* rdx, int r8d);
void sub_ebce430(void* rcx, int edx, int r8d);
void sub_ebcf580(void* rcx, int edx, void* r8, int r9d);
uint64_t sub_ed35e10();
void sub_bc5fce0(void* rcx, void* rdx, void* r8);
void sub_e834040(void* rcx, void* rdx, int r9d);
void sub_e83b0e0(void* rcx, int edx, int r8d);
void* sub_e83aed0(void* rcx, int edx);
void sub_e83abb0(void* rcx, int edx);
void sub_e800c10(void* rcx, int edx, int r8d, int r9d, const char* fmt, ...);
void sub_e81b3b0(void* rcx);
void sub_eec59e0(void* rcx);
void sub_eec5a00(int ecx);
void sub_e82d960(void* rcx, void* rdx, void* r8, uint16_t r9w, uint32_t stackArg);
bool sub_ebd1560(uint64_t rcx);
void sub_eec6ed0(void* rcx, uint64_t rdx, int r8d);
void sub_ebce5e0(void* rcx, int edx);
void sub_ebce650(void* rcx, int edx, void* r8, int r9d);

// Boundary callees (via native_boundary.tsv)
namespace boundary {
    void sub_e9e7970(uint64_t bytes);    // crt: stack probe
    uint64_t sub_ebdb740();              // os: QPC
    void sub_e938cb0(void* rcx);         // os: ETW
    void sub_e938d70(void* rcx);         // os: ETW
    void sub_e938d30(void* rcx);         // os: ETW
    void sub_75740(void* rcx);           // stl
    void sub_75b60(void* rcx);           // stl
    void sub_a4ec0(void* vector, uint64_t position, const void* element); // stl
    void* sub_1195a0(void* vector, uint64_t position, void* element); // stl
    void sub_1a2800(void* rcx);          // crt
    void sub_9bc830(uint64_t bytes);     // alloc
    void sub_eec6ed0(void* rcx, uint64_t rdx, int r8d); // crt: memset
}

// Helpers
static inline uint64_t dbits(double v) { uint64_t u; std::memcpy(&u, &v, 8); return u; }
static inline double bdouble(uint64_t u) { double v; std::memcpy(&v, &u, 8); return v; }
static inline const char* cstr(uint32_t rva) { return reinterpret_cast<const char*>(imageBase() + rva); }
static inline double& gdbl(uint32_t rva) { return *reinterpret_cast<double*>(imageBase() + rva); }
static inline void store16(void* dst, uint64_t lo, uint64_t hi) {
    uint64_t* p = static_cast<uint64_t*>(dst); p[0] = lo; p[1] = hi; }
static inline void copy48(void* dst, const void* src) { std::memcpy(dst, src, 0x30); }
static inline void copy78(void* dst, const void* src) { std::memcpy(dst, src, 0x78); }

// TLS gate helper
static inline bool tls_gate(uint32_t rva) {
    uint32_t counter = gameData<uint32_t>(rva);
    uint32_t index = gameData<uint32_t>(kDataTlsIndex);
    uint8_t** tls = reinterpret_cast<uint8_t**>(__readgsqword(0x58));
    uint32_t* slot = reinterpret_cast<uint32_t*>(tls[index] + 4);
    return static_cast<int32_t>(counter) > static_cast<int32_t>(*slot);
}

// Vtable dispatch: obj->vptr[byteOffset](obj, ...)
template <typename R, typename... A>
static inline R vcall(void* obj, uint32_t byteOffset, A... args) {
    using Fn = R (*)(void*, A...);
    uint8_t* vptr = *reinterpret_cast<uint8_t**>(obj);
    Fn fn = *reinterpret_cast<Fn*>(vptr + byteOffset);
    return fn(obj, args...);
}

// Reference-counted object release (shared_ptr-like pattern)
static inline void release_pair(void* p) {
    if (!p) return;
    uint8_t* r = static_cast<uint8_t*>(p);
    auto* c8 = reinterpret_cast<std::atomic<uint32_t>*>(r + 8);
    if (c8->fetch_sub(1) == 1) {
        vcall<uint64_t>(r, 0);
        auto* cC = reinterpret_cast<std::atomic<uint32_t>*>(r + 0xC);
        if (cC->fetch_sub(1) == 1) vcall<uint64_t>(r, 8);
    }
}

// Publish resource state helper
static inline void publish_state(uint8_t* table, uint16_t id, uint32_t target,
                                 uint32_t bitsBase, uint32_t stateBase, uint32_t arrayBase,
                                 uint32_t arrayStride, uint32_t listBase, uint32_t counterBase,
                                 uint32_t storeBase, std::ptrdiff_t descOff, uint8_t* queue,
                                 uint8_t* rbp, uint8_t* self) {
    if (id > 0xFFF) return;
    uint64_t bit = 1ull << id;
    uint64_t& bits = *reinterpret_cast<uint64_t*>(table + (id >> 6) * 8 + bitsBase);
    if ((bits & bit) != 0) {
        uint32_t& state = *reinterpret_cast<uint32_t*>(table + static_cast<uint64_t>(id) * 8 + stateBase);
        if (state == target) return;
        uint32_t old = state;
        state = target;
        uint8_t* array = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(table + arrayBase));
        uint64_t res = *reinterpret_cast<uint64_t*>(array + (uint64_t)id * arrayStride);
        *reinterpret_cast<uint64_t*>(rbp + descOff + 0x00) = 0;
        *reinterpret_cast<uint64_t*>(rbp + descOff + 0x08) = res;
        *reinterpret_cast<uint32_t*>(rbp + descOff + 0x10) = 0xFFFFFFFF;
        *reinterpret_cast<uint32_t*>(rbp + descOff + 0x14) = old;
        *reinterpret_cast<uint32_t*>(rbp + descOff + 0x18) = target;
        vcall<void>(queue, kVtD0, 1, rbp + descOff);
    } else {
        bits |= bit;
        uint16_t& n = *reinterpret_cast<uint16_t*>(table + counterBase);
        *reinterpret_cast<uint16_t*>(table + (uint64_t)n * 2 + listBase) = id;
        n = static_cast<uint16_t>(n + 1);
        *reinterpret_cast<uint64_t*>(table + (uint64_t)id * 8 + storeBase) =
            (static_cast<uint64_t>(target) << 32) | target;
    }
}

// The main lifted function signature
void sub_e82e230(void* self, void* frame, uint64_t r8, uint64_t r9);

// Registry entry uses native::LIFT_FN from Lift.h

} // namespace native

// Layout assertions
static_assert(native::kE82e230FrameSize == 0x1778, "Frame size mismatch");
static_assert(native::kE82e230FrameBase == 0x80, "Frame base offset mismatch");
static_assert(native::kCtxSwapChain == 0x2D8, "Swap chain offset is ABI");
static_assert(native::kCtxPerFrameEnd - native::kCtxPerFrameBegin == 8, "Per-frame array stride is 8");
static_assert(native::kE82e230FrameBase + 0x16F0 <= native::kE82e230FrameSize, "Stack reach fits frame");
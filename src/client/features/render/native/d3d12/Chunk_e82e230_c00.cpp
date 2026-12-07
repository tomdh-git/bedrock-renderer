// LIFT 0xe82e230 size 0x4d91 1.26.62.01 Chunk_e82e230_c00
// CHUNK 0xe82e230..0xe82fa30
// Unit U-EX2.e82e230.c00: RendererContextD3D12::submit (slot 50) part 1 of 4.
// Prologue, submit early-outs, swap-chain surface retirement (x2), per-view QPC capture,
// frame time map refresh, TLAS build dispatch and the per-frame barrier scheduling that
// feeds chunk c01. Boundary and lifted callees are reached through their native symbols.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e82e230_c00.h"

#include <atomic>
#include <cstdint>
#include <cstring>

// Verbatim quotes from the chunk range 0xe82e230..0xe82fa30 (first, every call, last).
// Checked by tools/sigs/verify_oc.py and tools/sigs/liftcheck.py --range.
#if 0
0xE82E230  push rbp
0xE82E241  call 0xE9E7970
0xE82E2A4  call qword ptr [0xF99FFA0]
0xE82E332  call 0xEBDB740
0xE82E367  call 0xE81D660
0xE82E434  call qword ptr [0xF99FFA0]
0xE82E4B0  call 0xE8360F0
0xE82E4F6  call qword ptr [0xF99FFA0]
0xE82E50F  call qword ptr [0xF99FFA0]
0xE82E534  call 0xEEC6EC0
0xE82E563  call qword ptr [0xF99FFA0]
0xE82E63B  call qword ptr [0xF99FFA0]
0xE82E6C1  call 0xE8360F0
0xE82E707  call qword ptr [0xF99FFA0]
0xE82E720  call qword ptr [0xF99FFA0]
0xE82E745  call 0xEEC6EC0
0xE82E774  call qword ptr [0xF99FFA0]
0xE82E781  call 0xBC61E20
0xE82E7FB  call qword ptr [0xF9A7B68]
0xE82E817  call qword ptr [0xF99FFA0]
0xE82E84D  call 0xE818490
0xE82E8D4  call qword ptr [0xF99FFA0]
0xE82E96A  call qword ptr [0xF99FFA0]
0xE82E99C  call qword ptr [0xF99FFA0]
0xE82EA43  call 0xE820910
0xE82EA62  call 0x45EB70
0xE82EA81  call 0x45EB90
0xE82EAC9  call qword ptr [0xF99FFA0]
0xE82EB13  call qword ptr [0xF99FFA0]
0xE82EBBA  call qword ptr [0xF99FFA0]
0xE82EC19  call 0xE83B3D0
0xE82EC4C  call qword ptr [0xF99FFA0]
0xE82EC63  call qword ptr [0xF99FFA0]
0xE82ED8D  call qword ptr [0xF99FFA0]
0xE82EE79  call qword ptr [0xF99FFA0]
0xE82EF16  call 0x35E44A0
0xE82EF97  call qword ptr [0xF99FFA0]
0xE82F06C  call 0xE8360F0
0xE82F0B4  call qword ptr [0xF99FFA0]
0xE82F0CC  call qword ptr [0xF99FFA0]
0xE82F25B  call qword ptr [0xF99FFA0]
0xE82F285  call 0xBC5F110
0xE82F2BA  call 0xE83B3D0
0xE82F2EE  call qword ptr [0xF99FFA0]
0xE82F306  call qword ptr [0xF99FFA0]
0xE82F33A  call qword ptr [0xF99FFA0]
0xE82F379  call qword ptr [0xF99FFA0]
0xE82F46C  call qword ptr [0xF99FFA0]
0xE82F4B2  call qword ptr [0xF99FFA0]
0xE82F645  call 0xE815590
0xE82F6E8  call qword ptr [0xF99FFA0]
0xE82F714  call qword ptr [0xF99FFA0]
0xE82F88D  call 0xA4EC0
0xE82F8D8  call qword ptr [0xF99FFA0]
0xE82F941  call qword ptr [0xF99FFA0]
0xE82F9B8  call qword ptr [0xF99FFA0]
0xE82F9DD  call qword ptr [0xF99FFA0]
0xE82FA12  call qword ptr [0xF99FFA0]
0xE82FA27  mov qword ptr [rbp+0x7E0],2
#endif

namespace native {

// ---- Callees inside the function's call set (dossier CALLEES). ----------------------------
uint32_t sub_e81d660(void* sink, void* resourceTable, uint32_t mode, uint32_t timer);
void     sub_e8360f0(void* ring, void* outDesc, uint64_t bytes, uint32_t align);
void     sub_e820910(void* resourceTable, void* self, uint16_t id, uint8_t flag);
void     sub_e83b3d0(void* ring, void* desc, uint32_t bytes);
bool     sub_e818490(void* cmdList, void* frameSlot, uint32_t maxIndex);
void     sub_e815590(void* device, void* out, const char* tag, uint32_t tagLen,
                     uint64_t handle, uint32_t mode, uint32_t extra);
void     sub_bc61e20(void* frame);
void     sub_bc5f110(uint64_t code, const char* text);
void     sub_35e44a0();

// ---- Boundary callees (native_boundary.tsv classes). --------------------------------------
void     sub_e9e7970(uint64_t bytes);   // crt: stack probe / frame reservation
uint64_t sub_ebdb740();                 // os: performance counter
void     sub_eec6ec0(void* gpuVa, void* object, uint64_t fence); // lift: reference release
void     sub_eec6de0(void* dst, const void* src, uint64_t bytes); // lift: block copy
void     sub_45eb70(void* src, void* out);  // lift: counter pair read
void     sub_45eb90(void* src, void* out);  // lift: counter pair read (second)
void     sub_a4ec0(void* vector, uint64_t position, const void* element); // stl: vector insert
void     sub_1195a0(void* vector, uint64_t position, const void* element); // stl: vector insert
void     sub_e935700(void* allocation, uint64_t bytes);              // lift: sized free
[[noreturn]] void sub_9bc830(uint64_t bytes);                        // alloc: throw/thunk

// ---- Local helpers mirroring the original instruction shapes. ------------------------------

// One vtable dispatch: obj->vptr[byteOffset](obj, ...). The original always loads the slot
// through a CFG guard, so the call is modelled as a plain indirect call on the slot value.
template <typename R, typename... A>
static inline R vcall(void* obj, uint32_t byteOffset, A... args) {
    using Fn = R (*)(void*, A...);
    uint8_t* vptr = *reinterpret_cast<uint8_t**>(obj);
    Fn fn = *reinterpret_cast<Fn*>(vptr + byteOffset);
    return fn(obj, args...);
}

// 8/16-byte block copies used for the movapd spills and descriptor records.
struct V16 { uint64_t lo, hi; };
static inline void store16(void* dst, uint64_t lo, uint64_t hi) {
    *reinterpret_cast<V16*>(dst) = V16{lo, hi};
}
static inline void copy16(void* dst, const void* src) {
    uint64_t lo, hi;
    std::memcpy(&lo, src, 8);
    std::memcpy(&hi, static_cast<const uint8_t*>(src) + 8, 8);
    store16(dst, lo, hi);
}
static inline void copy48(void* dst, const void* src) {
    std::memcpy(dst, src, 0x30);
}
static inline void copy78(void* dst, const void* src) {
    std::memcpy(dst, src, 0x78);
}

// The three early gates compare a global counter with the per-thread slot at TEB+0x58.
static inline uint32_t* tls_slot_plus4(uint32_t index) {
    uint8_t** tlsArray = reinterpret_cast<uint8_t**>(__readgsqword(0x58));
    return reinterpret_cast<uint32_t*>(tlsArray[index] + 4);
}

static inline void* at(void* base, std::size_t off) {
    return *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + off);
}

void chunk_e82e230_c00_step(ChunkState_e82e230_c00* state) {
    ChunkState_e82e230_c00& s = *state;
    uint8_t* const self  = static_cast<uint8_t*>(s.self);
    uint8_t* const frame = static_cast<uint8_t*>(s.frame);
    uint8_t* const rbp   = s.stack + kE82e230FrameBase;
    s.rbp = rbp;

    // rbp-relative accessors; every scratch slot in this chunk is qword/dword wide.
    auto q  = [&](std::ptrdiff_t off) -> uint64_t&  { return *reinterpret_cast<uint64_t*>(rbp + off); };
    auto d  = [&](std::ptrdiff_t off) -> uint32_t&  { return *reinterpret_cast<uint32_t*>(rbp + off); };
    auto w  = [&](std::ptrdiff_t off) -> uint16_t&  { return *reinterpret_cast<uint16_t*>(rbp + off); };
    auto b  = [&](std::ptrdiff_t off) -> uint8_t&   { return *reinterpret_cast<uint8_t*>(rbp + off); };
    auto fq = [&](std::size_t off) -> uint64_t&     { return *reinterpret_cast<uint64_t*>(frame + off); };
    auto fd = [&](std::size_t off) -> uint32_t&     { return *reinterpret_cast<uint32_t*>(frame + off); };
    auto sq = [&](std::size_t off) -> uint64_t&     { return *reinterpret_cast<uint64_t*>(self + off); };
    auto sd = [&](std::size_t off) -> uint32_t&     { return *reinterpret_cast<uint32_t*>(self + off); };
    auto sb = [&](std::size_t off) -> uint8_t&      { return *reinterpret_cast<uint8_t*>(self + off); };

    // -------------------------------------------------------------------------------------
    // 0xe82e230..0xe82e273 Prologue: reserve the 0x1778-byte frame, spill the two xmm
    // registers the body reuses, and stash the frame pointer + stack cookie sentinel.
    // -------------------------------------------------------------------------------------
    s.rax = kE82e230FrameSize;
    sub_e9e7970(kE82e230FrameSize);                 // call 0xE9E7970
    q(kSlotCookie) = 0xFFFFFFFFFFFFFFFEull;
    q(kSlotSavedFrame) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(frame));
    store16(rbp + kSlotXmm6, 0, 0);                 // movapd [rbp+0x16D0],xmm6 (mirror)
    store16(rbp + kSlotXmm7, 0, 0);                 // movapd [rbp+0x16E0],xmm7 (mirror)
    q(kSlotSelf) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(self));

    // -------------------------------------------------------------------------------------
    // 0xe82e273..0xe82e2b5 Submit-state early out and swap-chain pre-flight.
    // -------------------------------------------------------------------------------------
    if (static_cast<int32_t>(sd(kCtxState19F88)) < 5) {
        s.next = 0xE832CEE;                         // jl 0xE832CEE
        return;
    }
    if (sq(kCtxSwapChain) != 0) {
        uint8_t* arg2 = frame + kFrameSwapChainSource;
        s.r9 = s.arg_r9;
        bool ok = vcall<uint8_t>(self, 0x1E0, arg2, s.arg_r8, s.arg_r9) != 0;
        s.r9 = s.arg_r9;
        if (ok) {
            s.next = 0xE832CEE;                     // je/jne pair folds to early out
            return;
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e2b5..0xe82e332 Three ETW/TLS gates. A global counter greater than the thread
    // slot at [[gs:0x58]+index*8]+4 diverts to the slow path.
    // -------------------------------------------------------------------------------------
    if (gameData<uint32_t>(0x12BB4948) > *tls_slot_plus4(gameData<uint32_t>(0x128767C8))) {
        s.next = 0xE832D54;                         // jg 0xE832D54
        return;
    }
    if (gameData<uint32_t>(0x12BB4958) > *tls_slot_plus4(gameData<uint32_t>(0x128767C8))) {
        s.next = 0xE832DA4;                         // jg 0xE832DA4
        return;
    }
    if (gameData<uint32_t>(0x12BB4968) > *tls_slot_plus4(gameData<uint32_t>(0x128767C8))) {
        s.next = 0xE832DEF;                         // jg 0xE832DEF
        return;
    }
    q(0x1518) = s.arg_r9;

    // -------------------------------------------------------------------------------------
    // 0xe82e332..0xe82e372 Timestamp, submit sink init, and the frame timer fetch.
    // -------------------------------------------------------------------------------------
    q(kSlotQpc) = sub_ebdb740();                    // call 0xEBDB740
    q(0x1520) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(self + kCtxSubmitSink));
    {
        uint32_t timer = fd(kFrameTimer);
        uint64_t table = sq(kCtxResourceTable);
        uint32_t rc = sub_e81d660(self + kCtxSubmitSink,
                                  reinterpret_cast<void*>(table), 0x100, timer);
        d(0x161C) = rc;
    }
    // -------------------------------------------------------------------------------------
    // 0xe82e372..0xe82e569 Surface 1 retirement: flip the resource state to PRESENT(0x400),
    // queue a barrier, then hand the frame record to the swap-chain present path.
    // -------------------------------------------------------------------------------------
    auto release_pair = [&](void* p) {
        if (!p) return;
        uint8_t* r = static_cast<uint8_t*>(p);
        auto* c8 = reinterpret_cast<std::atomic<uint32_t>*>(r + 8);
        if (c8->fetch_sub(1) == 1) {
            vcall<uint64_t>(r, 0);
            auto* cC = reinterpret_cast<std::atomic<uint32_t>*>(r + 0xC);
            if (cC->fetch_sub(1) == 1) vcall<uint64_t>(r, 8);
        }
    };

    if (fd(kFrameSurface1Fence) != 0) {
        uint8_t* rec = reinterpret_cast<uint8_t*>(fq(kFrameSurface1Rec));
        uint16_t id = *reinterpret_cast<uint16_t*>(rec + 0x10);
        if (id <= 0xFFF) {
            uint8_t* table = reinterpret_cast<uint8_t*>(sq(kCtxResourceTable));
            uint64_t bit = 1ull << id;
            uint64_t& bits = *reinterpret_cast<uint64_t*>(table + (id >> 6) * 8 + 0x48);
            if ((bits & bit) != 0) {
                uint32_t& state = *reinterpret_cast<uint32_t*>(table + (uint64_t)id * 8 + 0x24C);
                if (state != 0x400) {
                    uint32_t old = state;
                    state = 0x400;
                    uint8_t* list = reinterpret_cast<uint8_t*>(at(table, 0x30));
                    uint8_t* array = reinterpret_cast<uint8_t*>(at(table, 0x38));
                    uint64_t res = *reinterpret_cast<uint64_t*>(array + (uint64_t)id * 0x78);
                    q(kSlotDesc + 0x00) = 0;
                    q(kSlotDesc + 0x08) = res;
                    d(kSlotDesc + 0x10) = 0xFFFFFFFF;
                    d(kSlotDesc + 0x14) = old;
                    d(kSlotDesc + 0x18) = 0x400;
                    vcall<void>(list, 0xD0, 1, rbp + kSlotDesc);
                }
            } else {
                bits |= bit;
                uint16_t& n = *reinterpret_cast<uint16_t*>(table + 0x40);
                *reinterpret_cast<uint16_t*>(table + (uint64_t)n * 2 + 0x8248) = id;
                n = static_cast<uint16_t>(n + 1);
                *reinterpret_cast<uint64_t*>(table + (uint64_t)id * 8 + 0x248) = 0x40000000400ull;
            }
        }
        uint8_t* table = reinterpret_cast<uint8_t*>(sq(kCtxResourceTable));
        uint8_t* record = self + kCtxFrameRecordA + (uint64_t)id * 0x78;
        uint64_t object = fq(kFrameSurface1Rec);
        uint32_t fence = fd(kFrameSurface1Fence);
        q(kSlotResTable) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(table));
        sub_e8360f0(self + kCtxRing + 8, rbp + kSlotDesc, fence, 0x10);
        uint32_t base = d(kSlotDesc + 0x10);
        uint8_t* hdr = reinterpret_cast<uint8_t*>(q(kSlotDesc + 0x00));
        uint64_t ref = q(kSlotDesc + 0x08);
        uint64_t gpu = 0;
        uint64_t va = *reinterpret_cast<uint64_t*>(hdr + 0x10) + base;
        if (*reinterpret_cast<uint32_t*>(hdr + 0x1C) == 2) gpu = va;
        void* inner = at(hdr, 0);
        release_pair(reinterpret_cast<void*>(ref));
        if (object != 0) sub_eec6ec0(reinterpret_cast<void*>(gpu),
                                     reinterpret_cast<void*>(object), fence);
        if (*reinterpret_cast<uint64_t*>(record) != 0) {
            uint8_t* list = reinterpret_cast<uint8_t*>(at(table, 0x30));
            vcall<void>(list, 0x78, *reinterpret_cast<uint64_t*>(record), 0,
                        inner, (uint64_t)base, (uint64_t)fence);
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e569..0xe82e77a Surface 2 retirement: same shape, different tag offsets and a
    // 0x80-byte record stride.
    // -------------------------------------------------------------------------------------
    if (fd(kFrameSurface2Fence) != 0) {
        uint8_t* rec = reinterpret_cast<uint8_t*>(fq(kFrameSurface2Rec));
        uint16_t id = *reinterpret_cast<uint16_t*>(rec + 0x12);
        if (id <= 0xFFF) {
            uint8_t* table = reinterpret_cast<uint8_t*>(sq(kCtxResourceTable));
            uint64_t bit = 1ull << id;
            uint64_t& bits = *reinterpret_cast<uint64_t*>(table + (id >> 6) * 8 + 0xA258);
            if ((bits & bit) != 0) {
                uint32_t& state = *reinterpret_cast<uint32_t*>(table + (uint64_t)id * 8 + 0xA45C);
                if (state != 0x400) {
                    uint32_t old = state;
                    state = 0x400;
                    uint8_t* list = reinterpret_cast<uint8_t*>(at(table, 0x30));
                    uint8_t* array = reinterpret_cast<uint8_t*>(at(table, 0x38));
                    uint64_t res = *reinterpret_cast<uint64_t*>(array + ((uint64_t)id << 7));
                    q(kSlotDesc + 0x00) = 0;
                    q(kSlotDesc + 0x08) = res;
                    d(kSlotDesc + 0x10) = 0xFFFFFFFF;
                    d(kSlotDesc + 0x14) = old;
                    d(kSlotDesc + 0x18) = 0x400;
                    vcall<void>(list, 0xD0, 1, rbp + kSlotDesc);
                }
            } else {
                bits |= bit;
                uint16_t& n = *reinterpret_cast<uint16_t*>(table + 0xA250);
                *reinterpret_cast<uint16_t*>(table + (uint64_t)n * 2 + 0x12458) = id;
                n = static_cast<uint16_t>(n + 1);
                *reinterpret_cast<uint64_t*>(table + (uint64_t)id * 8 + 0xA248) = 0x40000000400ull;
            }
        }
        uint8_t* table = reinterpret_cast<uint8_t*>(sq(kCtxResourceTable));
        uint8_t* record = self + kCtxFrameRecordB + ((uint64_t)id << 7);
        uint64_t object = fq(kFrameSurface2Rec);
        uint32_t fence = fd(kFrameSurface2Fence);
        q(kSlotResTable) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(table));
        sub_e8360f0(self + kCtxRing + 8, rbp + kSlotDesc, fence, 0x10);
        uint32_t base = d(kSlotDesc + 0x10);
        uint8_t* hdr = reinterpret_cast<uint8_t*>(q(kSlotDesc + 0x00));
        uint64_t ref = q(kSlotDesc + 0x08);
        uint64_t gpu = 0;
        uint64_t va = *reinterpret_cast<uint64_t*>(hdr + 0x10) + base;
        if (*reinterpret_cast<uint32_t*>(hdr + 0x1C) == 2) gpu = va;
        void* inner = at(hdr, 0);
        release_pair(reinterpret_cast<void*>(ref));
        if (object != 0) sub_eec6ec0(reinterpret_cast<void*>(gpu),
                                     reinterpret_cast<void*>(object), fence);
        if (*reinterpret_cast<uint64_t*>(record) != 0) {
            uint8_t* list = reinterpret_cast<uint8_t*>(at(table, 0x30));
            vcall<void>(list, 0x78, *reinterpret_cast<uint64_t*>(record), 0,
                        inner, (uint64_t)base, (uint64_t)fence);
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e77a..0xe82e7bd Reset the per-submit scratch region handed to the next stage.
    // -------------------------------------------------------------------------------------
    sub_bc61e20(frame);
    store16(rbp + 0x1530, 0, 0);
    store16(rbp + 0x1540, 0, 0);
    store16(rbp + 0x1550, 0, 0);
    store16(rbp + 0x1560, 0, 0);
    store16(rbp + 0x1570, 0, 0);
    q(0x1580) = 0;
    // -------------------------------------------------------------------------------------
    // 0xe82e7bd..0xe82e801 Debug-layer present hook for the reserved submit values 1 and 2.
    // -------------------------------------------------------------------------------------
    if ((sb(kCtxFlags19F80) & 0x80) != 0 && sb(kCtxFlag19FDD) != 0) {
        uint64_t v = sq(0x2D0);
        if ((uint64_t)(v - 1) <= 0xFFFFFFFFFFFFFFFDull) {
            if ((gameData<uint8_t>(0x12AE16E8) & 2) != 0) {
                using Hook = void (*)(uint64_t, uint32_t, uint32_t);
                Hook hook = *reinterpret_cast<Hook*>(
                    reinterpret_cast<uint8_t*>(imageBase()) + 0xF9A7B68);
                hook(v, 0xFFFFFFFFu, 1u);
            }
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e801..0xe82e868 Advance the present index and validate the back-buffer table.
    // -------------------------------------------------------------------------------------
    if (sq(kCtxSwapChain) != 0) {
        uint32_t idx = static_cast<uint32_t>(vcall<uint64_t>(at(self, kCtxSwapChain), 0x120));
        sd(kCtxPresentCount) = idx;
    }
    sb(kCtxFlag19FDD) = 0;
    {
        uint32_t idx = sd(kCtxPresentCount);
        void* entry = at(self, 0x30 + (uint64_t)idx * 8);
        bool ok = sub_e818490(self + kCtxCmdListCc, entry, 0xFFFFFFFFu);
        if (!ok) {
            uint8_t* owner = reinterpret_cast<uint8_t*>(sq(kCtxReleaseFence));
            if (*reinterpret_cast<uint64_t*>(owner + 0x30) == 0xFFFFFFFFFFFFFFFFull) {
                if (static_cast<int32_t>(sd(kCtxState19F88)) < 5) {
                    s.next = 0xE832CEE;
                    return;
                }
                sq(kCtxState19F88) = 0x887A000500000004ull;
                s.next = 0xE832CEE;
                return;
            }
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e868..0xe82e970 Frame-latency waitable transitions before the present.
    // -------------------------------------------------------------------------------------
    if (sq(kCtxSwapChain) != 0) {
        uint64_t waitable = sq(kCtxFrameLatency);
        uint8_t* list = reinterpret_cast<uint8_t*>(
            at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30));
        if (waitable != 0) {
            q(kSlotDesc + 0x00) = 0;
            q(kSlotDesc + 0x08) = waitable;
            q(kSlotDesc + 0x10) = 0x2000FFFFFFFFull;
            d(kSlotDesc + 0x18) = 4;
            vcall<void>(list, 0xD0, 1, rbp + kSlotDesc);
            uint32_t idx = sd(kCtxPresentCount);
            q(kSlotDesc + 0x00) = 0;
            q(kSlotDesc + 0x08) = sq(0x18 + (uint64_t)idx * 8);
            q(kSlotDesc + 0x10) = 0xFFFFFFFFull;
            d(kSlotDesc + 0x18) = 0x1000;
        } else {
            uint32_t idx = sd(kCtxPresentCount);
            q(kSlotDesc + 0x00) = 0;
            q(kSlotDesc + 0x08) = sq(0x18 + (uint64_t)idx * 8);
            q(kSlotDesc + 0x10) = 0xFFFFFFFFull;
            d(kSlotDesc + 0x18) = 4;
        }
        vcall<void>(list, 0xD0, 1, rbp + kSlotDesc);
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e970..0xe82e9f7 Timestamp calibration entry lookup (ordered map keyed by query id).
    // -------------------------------------------------------------------------------------
    store16(rbp + kSlotDesc + 0x00, 0, 0);
    store16(rbp + kSlotDesc + 0x10, 0, 0);
    {
        int32_t hr = static_cast<int32_t>(
            vcall<uint64_t>(at(self, kCtxSwapChain), 0x80, rbp + kSlotDesc));
        if (hr >= 0) {
            uint8_t* map = reinterpret_cast<uint8_t*>(sq(kCtxTimeMap));
            uint8_t* node = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(map + 8));
            uint32_t key = d(kSlotDesc);
            uint8_t* iter = map;
            while (node[0x19] == 0) {
                bool less = *reinterpret_cast<uint32_t*>(node + 0x20) < key;
                if (!less) iter = node;
                node = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(node + (less ? 16 : 0)));
            }
            if (iter != map && key >= *reinterpret_cast<uint32_t*>(iter + 0x20)) {
                double scaled = static_cast<double>(static_cast<int64_t>(q(0x7F0)));
                scaled *= gameData<double>(0x12BB4960);
                *reinterpret_cast<uint64_t*>(iter + 0x28) =
                    static_cast<uint64_t>(static_cast<int64_t>(scaled));
                sq(kCtxTimeMapLast) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(iter + 0x28));
                // 0xe82ebf9..0xe82eecb Frame loop body: fetch each record's descriptor, patch
                // the staged entry and issue the two resource transitions before the barrier.
                // 0xe82eecb..0xe82ef0c The entry is looked up a second time; a live node goes to
                // the out-of-line continuation at 0xe82ffd6, otherwise the map is cleared.
                uint8_t* map2 = reinterpret_cast<uint8_t*>(sq(kCtxTimeMap));
                uint8_t* node2 = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(map2 + 8));
                uint8_t* found = map2;
                while (node2[0x19] == 0) {
                    bool less = *reinterpret_cast<uint32_t*>(node2 + 0x20) < key;
                    if (!less) found = node2;
                    node2 = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(node2 + (less ? 16 : 0)));
                }
                if (found[0x19] == 0) {
                    s.next = 0xE82FFD6;
                    return;
                }
                sub_35e44a0();
                *reinterpret_cast<void**>(map2 + 8) = map2;
                *reinterpret_cast<void**>(map2 + 0) = map2;
                *reinterpret_cast<void**>(map2 + 0x10) = map2;
                sd(kCtxTimeMapSize) = 0;
            }
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82e9f7..0xe82ea9e Per-view QPC capture for every queued view record.
    // -------------------------------------------------------------------------------------
    if ((fd(kFrameFlags) & 2) != 0) {
        s.next = 0xE831BBB;
        return;
    }
    {
        uint64_t cursor = sq(kCtxViewListBegin);
        uint64_t end = sq(kCtxViewListEnd);
        while (cursor != end) {
            sub_e820910(reinterpret_cast<void*>(sq(kCtxResourceTable)), self, 0xFFFF, 1);
            uint8_t* view = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(cursor));
            uint64_t stride = static_cast<uint64_t>(sd(kCtxPresentCount)) << 5;
            sub_45eb70(reinterpret_cast<void*>(
                           *reinterpret_cast<uint64_t*>(view + stride + 0x11E8)),
                       rbp + kSlotDesc);
            *reinterpret_cast<uint64_t*>(view + stride + 0x11F0) = q(kSlotDesc);
            sub_45eb90(reinterpret_cast<void*>(
                           *reinterpret_cast<uint64_t*>(view + stride + 0x11E8)),
                       rbp + kSlotDesc);
            *reinterpret_cast<uint64_t*>(view + stride + 0x11F8) = q(kSlotDesc);
            cursor += 8;
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82ea9e..0xe82eaf0 TLAS probe: query the size and bail out when it is unavailable.
    // -------------------------------------------------------------------------------------
    q(0x1620) = 0;
    {
        uint8_t* list = reinterpret_cast<uint8_t*>(
            at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30));
        int32_t hr = static_cast<int32_t>(vcall<uint64_t>(
            list, 0, reinterpret_cast<void*>(imageBase() + 0xF4ED580), rbp + 0x1620));
        bool success = hr >= 0;
        uint64_t size = q(0x1620);
        q(kSlotTempRes) = size;
        if (!success || size == 0) {
            s.next = 0xE830674;
            return;
        }
    }
    // -------------------------------------------------------------------------------------
    // 0xe82eaf0..0xe82ebf9 TLAS build: one descriptor per frame record, each routed through
    // the per-id resource state machine (two tables: DEPTH/PRESENT families).
    // -------------------------------------------------------------------------------------
    auto publish_state = [&](uint16_t id, uint32_t target,
                             uint32_t bitsBase, uint32_t stateBase, uint32_t arrayBase,
                             uint32_t arrayStride, uint32_t listBase, uint32_t counterBase,
                             uint32_t storeBase, std::ptrdiff_t descOff, uint8_t* queue) {
        if (id > 0xFFF) return;
        uint8_t* table = reinterpret_cast<uint8_t*>(sq(kCtxResourceTable));
        uint64_t bit = 1ull << id;
        uint64_t& bits = *reinterpret_cast<uint64_t*>(
            table + static_cast<uint64_t>(id >> 6) * 8 + bitsBase);
        if ((bits & bit) != 0) {
            uint32_t& state = *reinterpret_cast<uint32_t*>(
                table + static_cast<uint64_t>(id) * 8 + stateBase);
            if (state == target) return;
            uint32_t old = state;
            state = target;
            uint8_t* array = reinterpret_cast<uint8_t*>(at(table, arrayBase));
            uint64_t res = *reinterpret_cast<uint64_t*>(array + (uint64_t)id * arrayStride);
            q(descOff + 0x00) = 0;
            q(descOff + 0x08) = res;
            d(descOff + 0x10) = 0xFFFFFFFF;
            d(descOff + 0x14) = old;
            d(descOff + 0x18) = target;
            vcall<void>(queue, 0xD0, 1, rbp + descOff);
        } else {
            bits |= bit;
            uint16_t& n = *reinterpret_cast<uint16_t*>(table + counterBase);
            *reinterpret_cast<uint16_t*>(table + (uint64_t)n * 2 + listBase) = id;
            n = static_cast<uint16_t>(n + 1);
            *reinterpret_cast<uint64_t*>(table + (uint64_t)id * 8 + storeBase) =
                (static_cast<uint64_t>(target) << 32) | target;
        }
    };

    if ((gameData<uint8_t>(0x12ADFA53) & 0x80) == 0) {
        s.next = 0xE830660;
        return;
    }
    vcall<void>(self, 0x1F8, reinterpret_cast<void*>(sq(kCtxResourceTable)));
    if (sq(kCtxFrameListBegin) != sq(kCtxFrameListEnd)) {
        q(kSlotResTable) = q(0x1620);
        q(kSlotTempRes) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(self + kCtxQueue));
        uint8_t* listObj = reinterpret_cast<uint8_t*>(q(kSlotResTable));
        uint64_t count = (sq(kCtxFrameListEnd) - sq(kCtxFrameListBegin)) / 0x48;
        for (uint64_t i = 0; i < count; ++i) {
            uint8_t* element = self + kCtxFrameListBegin + i * 0x48;
            uint16_t id = *reinterpret_cast<uint16_t*>(element + 0x38);
            uint32_t bytes = *reinterpret_cast<uint32_t*>(element + 0x40);
            sub_e83b3d0(reinterpret_cast<void*>(sq(kCtxRingQueue) + 8),
                        rbp + kSlotDesc, bytes);
            uint32_t off = d(kSlotDesc + 0x10);
            uint8_t* hdr = reinterpret_cast<uint8_t*>(q(kSlotDesc + 0x00));
            uint64_t ref = q(kSlotDesc + 0x08);
            uint64_t gpuLen = *reinterpret_cast<uint64_t*>(hdr + 8) + off;
            release_pair(reinterpret_cast<void*>(ref));
            uint8_t* record = self + kCtxResStateAlt + (uint64_t)id * 0x78;
            uint8_t* queueSlot = reinterpret_cast<uint8_t*>(
                q(kSlotTempRes) + (uint64_t)id * 0x34);
            store16(rbp + kSlotDesc + 0x00, 0, 0);
            store16(rbp + kSlotDesc + 0x10, 0, 0);
            store16(rbp + kSlotDesc + 0x20, 0, 0);
            d(kSlotDesc + 0x08) = 1;
            q(kSlotDesc + 0x18) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(element));
            d(kSlotDesc + 0x10) = 1;
            uint32_t flags = *reinterpret_cast<uint32_t*>(element + 0x3C);
            d(kSlotDesc + 0x0C) = flags;
            q(kSlotDesc + 0x28) = gpuLen;
            uint64_t res = *reinterpret_cast<uint64_t*>(record);
            q(kSlotDesc + 0x00) = res;
            q(kSlotDesc + 0x20) = (flags & 0x20) ? res : 0;
            publish_state(*reinterpret_cast<uint16_t*>(queueSlot), 0x40,
                          0xA258, 0xA45C, 0xA248, 0x80, 0x12458, 0xA250, 0xA458,
                          -0x30, listObj);
            uint16_t second = *reinterpret_cast<uint16_t*>(queueSlot + 6);
            if (second != 0xFFFF && second <= 0xFFF) {
                publish_state(second, 0x40,
                              0x48, 0x24C, 0x38, 0x78, 0x8248, 0x40, 0x248,
                              -0x30, listObj);
            }
            vcall<void>(listObj, 0x240, rbp + kSlotDesc, 0, 0);
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82ef0c..0xe82ef60 Drain the remaining frame records into the staged entry list.
    // -------------------------------------------------------------------------------------
    // 0xe82ef60..0xe82efb8 Flush the record buffer and retire the consumed frame list.
    // -------------------------------------------------------------------------------------
    q(kSlotDesc + 0x00) = 2;
    q(kSlotDesc + 0x08) = 0;
    vcall<void>(reinterpret_cast<uint8_t*>(
                    at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30)),
                0xD0, 1, rbp + kSlotDesc);
    if (sq(kCtxFrameListBegin) != sq(kCtxFrameListEnd)) {
        sq(kCtxFrameListEnd) = sq(kCtxFrameListBegin);
    }

    // -------------------------------------------------------------------------------------
    // 0xe82efb8..0xe82f39a Pending-batch upload: pack 0x60-byte instance records, query the
    // TLAS scratch size, and submit one acceleration-structure build per batch.
    // -------------------------------------------------------------------------------------
    q(kSlotTempRes) = q(0x1620);
    {
        uint64_t cur = sq(kCtxPendingBegin);
        uint64_t endp = sq(kCtxPendingEnd);
        while (cur != endp) {
            uint64_t n = (*reinterpret_cast<uint64_t*>(cur + 0x10) -
                          *reinterpret_cast<uint64_t*>(cur + 8)) >> 5;
            uint64_t sz = n * 0xAAAAAAAAAAAAAAABull;
            if (sz < 1) sz += 1;
            uint32_t bytes = static_cast<uint32_t>(sz) << 6;
            sub_e8360f0(self + kCtxRing + 8, rbp + kSlotDesc, bytes, 0x10);
            uint32_t off = d(kSlotDesc + 0x10);
            uint8_t* hdr = reinterpret_cast<uint8_t*>(q(kSlotDesc + 0x00));
            uint64_t ref = q(kSlotDesc + 0x08);
            uint64_t r15 = *reinterpret_cast<uint64_t*>(hdr + 8) + off;
            uint64_t r14 = *reinterpret_cast<uint64_t*>(hdr + 0x10) + off;
            if (*reinterpret_cast<uint32_t*>(hdr + 0x1C) != 2) r14 = 0;
            release_pair(reinterpret_cast<void*>(ref));
            uint32_t written = 0;
            for (uint8_t* src = reinterpret_cast<uint8_t*>(
                     *reinterpret_cast<void**>(cur + 8));
                 src != *reinterpret_cast<void**>(cur + 0x10); src += 0x60) {
                if (*reinterpret_cast<uint16_t*>(src) == 0xFFFF) continue;
                uint8_t* dst = reinterpret_cast<uint8_t*>(r14) + ((uint64_t)written << 6);
                uint32_t lo = *reinterpret_cast<uint32_t*>(src + 4);
                uint32_t mid = *reinterpret_cast<uint32_t*>(src + 0xC);
                uint32_t hi = *reinterpret_cast<uint32_t*>(src + 0x10);
                *reinterpret_cast<uint64_t*>(dst + 0x38) = *reinterpret_cast<uint64_t*>(
                    self + kCtxResStateAlt +
                    (uint64_t)(*reinterpret_cast<uint16_t*>(src)) * 0x78);
                uint32_t f30 = (static_cast<uint32_t>(dst[0x33]) << 24) | (lo & 0xFFFFFF);
                uint32_t f34 = (static_cast<uint32_t>(dst[0x37]) << 24) | (mid & 0xFFFFFF);
                *reinterpret_cast<uint32_t*>(dst + 0x30) = f30;
                *reinterpret_cast<uint32_t*>(dst + 0x34) = f34;
                f34 = ((lo != 0 ? 1u : 0u) << 26) | (mid & 0xFFFFFF) | 0x4000000u;
                *reinterpret_cast<uint32_t*>(dst + 0x34) = f34;
                f30 = (hi << 24) | (lo & 0xFFFFFF);
                *reinterpret_cast<uint32_t*>(dst + 0x30) = f30;
                if (src[0x26] == 1 && (hi & 1) != 0) {
                    f30 |= 0x4000000u;
                    *reinterpret_cast<uint32_t*>(dst + 0x30) = f30;
                }
                if (*reinterpret_cast<uint32_t*>(src + 8) == 4) {
                    f34 |= 0x1000000u;
                    *reinterpret_cast<uint32_t*>(dst + 0x34) = f34;
                }
                copy48(dst, src + 0x28);
                ++written;
            }
            if (written != 0) {
                d(-0x24) = 0xA;
                d(-0x20) = written;
                store16(rbp + 0x1410, 0, 0);
                q(0x1420) = 0;
                vcall<void>(reinterpret_cast<void*>(sq(kCtxFrameCb)), 0x1F8,
                            rbp - 0x28, rbp + 0x1410);
                uint16_t idx2 = *reinterpret_cast<uint16_t*>(cur);
                uint64_t need = *reinterpret_cast<uint64_t*>(
                    self + kCtxResState + (uint64_t)idx2 * 0x78 + 0x60);
                if (need < d(0x1410)) {
                    sub_bc5f110(0, reinterpret_cast<const char*>(imageBase() + 0xF7CEF83));
                }
                q(-0x18) = r15;
                q(-0x10) = 0;
                uint64_t total = q(0x1418);
                if (total != 0) {
                    sub_e83b3d0(reinterpret_cast<void*>(sq(kCtxRingQueue) + 8),
                                rbp + kSlotDesc, static_cast<uint32_t>(total));
                    uint32_t off2 = d(kSlotDesc + 0x10);
                    uint8_t* hdr2 = reinterpret_cast<uint8_t*>(q(kSlotDesc + 0x00));
                    uint64_t ref2 = q(kSlotDesc + 0x08);
                    uint64_t len2 = *reinterpret_cast<uint64_t*>(hdr2 + 8) + off2;
                    release_pair(reinterpret_cast<void*>(ref2));
                    q(-8) = len2;
                }
                uint8_t* rec2 = self + kCtxResState + (uint64_t)idx2 * 0x78;
                q(-0x30) = *reinterpret_cast<uint64_t*>(rec2 + 0x58);
                vcall<void>(reinterpret_cast<void*>(q(kSlotTempRes)), 0x240,
                            rbp - 0x30, 0, 0);
                q(kSlotDesc + 0x00) = 2;
                q(kSlotDesc + 0x08) = *reinterpret_cast<uint64_t*>(rec2);
                vcall<void>(reinterpret_cast<uint8_t*>(
                                at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30)),
                            0xD0, 1, rbp + kSlotDesc);
                sb(kCtxFlag19FF8) = 1;
            } else {
                sb(kCtxFlag19FF8) = 0;
            }
            q(kSlotTempRes) = q(0x1620);
            cur += 0x20;
        }
    }
    // -------------------------------------------------------------------------------------
    // 0xe82f39a..0xe82f47a Choose the per-frame descriptor slot for this submission. The
    // slot is the back-buffer counter modulo the number of queued ring entries.
    // -------------------------------------------------------------------------------------
    uint64_t ringCount = (sq(kCtxPerFrameEnd) - sq(kCtxPerFrameBegin)) >> 3;
    uint32_t backbufferCount = sd(kCtxBackbufferCount);
    if (static_cast<uint32_t>(ringCount - 1) >= backbufferCount) {
        s.next = 0xE830660;                         // jae 0xE830660
        return;
    }
    store16(rbp + 0x1410, 0, 0);                    // movapd [rbp+0x1410],xmm0
    q(0x1420) = 0;
    store16(rbp + 0x15E0, 0, 0);                    // movapd [rbp+0x15E0],xmm0
    q(0x15F0) = 0;
    uint32_t remainder = backbufferCount % static_cast<uint32_t>(ringCount);
    q(0x1590) = 0;                                  // xor edx,edx ; div r13d
    d(0x16A0) = remainder;
    q(0x1698) = remainder;
    if (sb(kCtxPerFrameFlag) == 1) {
        uint8_t* counts = reinterpret_cast<uint8_t*>(sq(kCtxPerFrameCounts));
        uint32_t handle = *reinterpret_cast<uint32_t*>(
            counts + (uint64_t)remainder * 4);
        if (handle != 0) {
            q(kSlotDesc + 0x00) = 0;
            q(kSlotDesc + 0x08) = static_cast<uint64_t>(handle) << 3;
            void* entry = *reinterpret_cast<void**>(
                sq(kCtxPerFrameBegin) + (uint64_t)remainder * 8);
            vcall<void>(entry, 0x40, 0, rbp + kSlotDesc, rbp + 0x1590);
        }
    }

    // -------------------------------------------------------------------------------------
    // 0xe82f47a..0xe82f508 Waitable barrier, then arm the descriptor loop over the pending
    // table at [self+0x1A018,+0x1A020). Each entry is 0x18 bytes.
    // -------------------------------------------------------------------------------------
    q(kSlotDesc + 0x00) = 2;
    q(kSlotDesc + 0x08) = 0;
    vcall<void>(at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30),
                0xD0, 1, rbp + kSlotDesc);          // call qword ptr [0xF99FFA0]
    uint32_t frameIndex = d(0x16A0);
    q(0x1638) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(
        self + kCtxPending2Begin));
    uint8_t* recordBase = self + kCtxResState;
    q(kSlotResTable) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(
        self + kCtxRecordScratch));
    uint64_t frameCount = (sq(kCtxPerFrameEnd) - sq(kCtxPerFrameBegin)) >> 3;
    uint8_t* cur = reinterpret_cast<uint8_t*>(sq(kCtxPending2Begin));
    uint8_t* end = reinterpret_cast<uint8_t*>(sq(kCtxPending2End));

    // -------------------------------------------------------------------------------------
    // 0xe82f508..0xe82f565 Kind 0: append the record's published handle to the upload list
    // and advance the entry to state 1.
    // -------------------------------------------------------------------------------------
    while (cur != end) {
        uint16_t index = *reinterpret_cast<uint16_t*>(cur + 4);
        uint32_t limit = sd(0x3DA124 + (uint64_t)index * 0x34);
        uint32_t entryFrame = *reinterpret_cast<uint32_t*>(cur + 0x10);
        bool match = entryFrame != 0 &&
                     frameIndex == entryFrame % static_cast<uint32_t>(frameCount);
        uint8_t* record = recordBase + (uint64_t)index * 0x78;
        uint8_t* slot = reinterpret_cast<uint8_t*>(q(kSlotResTable)) +
                        (uint64_t)index * 0x78;
        uint32_t kind = *reinterpret_cast<uint32_t*>(cur);
        uint32_t nextState = kind;

        // ---------------------------------------------------------------------------------
        // 0xe82f565..0xe82f5c4 Shared dispatch prelude: frame check, limit load, table jump.
        // ---------------------------------------------------------------------------------
        switch (kind) {
        case 0: {
            *reinterpret_cast<uint32_t*>(cur + 0x10) = backbufferCount;
            uint64_t queued = (q(0x1418) - q(0x1410)) >> 3;
            *reinterpret_cast<uint32_t*>(cur + 0x14) = static_cast<uint32_t>(queued);
            uint8_t* element = record + 0x58;
            if (q(0x1418) == q(0x1420)) {
                sub_a4ec0(rbp + 0x1410, q(0x1418), element);
            } else {
                *reinterpret_cast<uint64_t*>(q(0x1418)) =
                    *reinterpret_cast<uint64_t*>(element);
                q(0x1418) += 8;
            }
            nextState = 1;
            break;
        }

        // ---------------------------------------------------------------------------------
        // 0xe82f5c4..0xe82f72e Kind 1: create the LBLAS acceleration structure, publish its
        // descriptor and enqueue the upload for the record's buffer handle.
        // ---------------------------------------------------------------------------------
        case 1: {
            nextState = 3;
            if (limit > entryFrame) {
                break;
            }
            if (!match) {
                nextState = kind;
                break;
            }
            if (q(0x1590) == 0) {
                break;
            }
            uint64_t handle = *reinterpret_cast<uint64_t*>(
                q(0x1590) +
                (uint64_t)(int64_t)*reinterpret_cast<int32_t*>(cur + 0x14) * 8);
            uint32_t handle32 = static_cast<uint32_t>(handle);
            *reinterpret_cast<uint32_t*>(cur + 0x0C) = handle32;
            *reinterpret_cast<uint32_t*>(cur + 0x10) = backbufferCount;
            *reinterpret_cast<uint32_t*>(slot + 0x60) = handle32;
            *reinterpret_cast<uint16_t*>(slot + 0x64) = 0x200;
            slot[0x66] = 1;
            *reinterpret_cast<uint32_t*>(slot + 0x70) = 1;
            sub_e815590(reinterpret_cast<void*>(gameData<uint64_t>(0x12BB4910)),
                        rbp - 0x30,
                        reinterpret_cast<const char*>(imageBase() + 0xF848B2A),
                        5, handle, gameData<uint32_t>(0x1285DC6C), 4);
            if (q(-0x30) != 0) {
                uint8_t* resource = reinterpret_cast<uint8_t*>(q(-0x30));
                uint64_t sync = q(-0x20);
                uint32_t stateId = d(-0x28);
                *reinterpret_cast<uint64_t*>(slot + 0x00) =
                    static_cast<uint64_t>(reinterpret_cast<uintptr_t>(resource));
                *reinterpret_cast<uint64_t*>(slot + 0x58) = sync;
                *reinterpret_cast<uint64_t*>(slot + 0x08) = 0xB00000000ull;
                *reinterpret_cast<uint32_t*>(slot + 0x10) = 0x1688;
                *reinterpret_cast<uint64_t*>(slot + 0x18) = sync;
                void* resourceTable = reinterpret_cast<void*>(
                    gameData<uint64_t>(0x12BB4910));
                void* table = *reinterpret_cast<void**>(
                    static_cast<uint8_t*>(resourceTable) + kCtxResourceTable);
                if (table != nullptr && stateId != 0xAC3 && stateId != 0x400000) {
                    q(kSlotDesc + 0x00) = 0;
                    q(kSlotDesc + 0x08) = static_cast<uint64_t>(
                        reinterpret_cast<uintptr_t>(resource));
                    d(kSlotDesc + 0x10) = 0xFFFFFFFF;
                    d(kSlotDesc + 0x14) = stateId;
                    d(kSlotDesc + 0x18) = 0xAC3;
                    vcall<void>(at(table, 0x30), 0xD0, 1, rbp + kSlotDesc);
                }
            }
            vcall<void>(reinterpret_cast<void*>(q(kSlotTempRes)), 0x250,
                        *reinterpret_cast<uint64_t*>(record + 0x58),
                        *reinterpret_cast<uint64_t*>(slot + 0x58), 1);
            nextState = 2;
            break;
        }

        // ---------------------------------------------------------------------------------
        // 0xe82f72e..0xe82f85b Kind 2: swap the 0x78-byte record with the staged copy and
        // advance the entry to state 3.
        // ---------------------------------------------------------------------------------
        case 2: {
            nextState = 3;
            if (limit > entryFrame) {
                break;
            }
            if (!match) {
                nextState = kind;
                break;
            }
            uint8_t swap[0x78];
            copy78(swap, record);
            copy78(record, slot);
            copy78(slot, swap);
            *reinterpret_cast<uint32_t*>(cur + 0x10) = backbufferCount;
            break;
        }

        // ---------------------------------------------------------------------------------
        // 0xe82f85b..0xe82f87d Kind 3: refresh the frame stamp and advance to state 4.
        // ---------------------------------------------------------------------------------
        case 3: {
            if (match) {
                *reinterpret_cast<uint32_t*>(cur + 0x10) = backbufferCount;
                nextState = 4;
            }
            break;
        }

        default:
            break;
        }

        // ---------------------------------------------------------------------------------
        // 0xe82f87d..0xe82f8a5 Shared tail: grow the upload list through sub_a4ec0 when the
        // inline capacity is exhausted, then store the new state and step to the next entry.
        // ---------------------------------------------------------------------------------
        *reinterpret_cast<uint32_t*>(cur) = nextState;
        cur += 0x18;
    }

    // -------------------------------------------------------------------------------------
    // 0xe82f8a5..0xe82fa30 Release the frame counter block, publish the produced count and
    // emit the closing waitable barrier before the next chunk resumes at 0xe82fa32.
    // -------------------------------------------------------------------------------------
    if (q(0x1590) != 0) {
        void* entry = *reinterpret_cast<void**>(
            sq(kCtxPerFrameBegin) + q(0x1698) * 8);
        vcall<void>(entry, 0x48, 0, imageBase() + 0xF4ED590);
    }
    uint64_t produced = (q(0x1418) - q(0x1410)) >> 3;
    *reinterpret_cast<uint32_t*>(sq(kCtxPerFrameCounts) + q(0x1698) * 4) =
        static_cast<uint32_t>(produced);
    q(kSlotDesc + 0x00) = 2;
    q(kSlotDesc + 0x08) = 0;
    vcall<void>(at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30),
                0xD0, 1, rbp + kSlotDesc);          // call qword ptr [0xF99FFA0]
    if (q(0x1410) == q(0x1418)) {
        s.next = 0xE82FB07;                         // je 0xE82FB07
        return;
    }
    uint64_t ringContext = sq(kCtxRingCtx);
    q(kSlotDesc + 0x00) = 0;
    q(kSlotDesc + 0x08) = ringContext;
    q(kSlotDesc + 0x10) = 0x800FFFFFFFFull;
    d(kSlotDesc + 0x18) = 8;
    vcall<void>(at(reinterpret_cast<void*>(sq(kCtxResourceTable)), 0x30),
                0xD0, 1, rbp + kSlotDesc);          // call qword ptr [0xF99FFA0]
    store16(rbp - 0x30, 0, 0);                      // movapd [rbp-0x30],xmm0
    q(-0x30) = vcall<uint64_t>(reinterpret_cast<void*>(ringContext), 0x58);
    vcall<void>(reinterpret_cast<void*>(q(kSlotTempRes)), 0x248,
                rbp - 0x30, static_cast<uint32_t>(produced));
    q(kSlotDesc + 0x00) = 2;                        // mov qword ptr [rbp+0x7E0],2
    s.next = 0xE82FA32;                             // resume: mov [rbp+0x7E8],0
    return;
}

} // namespace native

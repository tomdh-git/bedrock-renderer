// LIFT 0x568cd90 size 0x615 1.26.62.01 sub_568cd90
#include "client/features/render/native/passes/sub_568cd90.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/EncoderImpl_discard.h"
#include "client/features/render/native/bgfx/sub_bcc1a30.h"
#include "client/features/render/native/helpers/sub_568d480.h"
#include "client/features/render/native/helpers/sub_568da90.h"
#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/helpers/sub_e86d7f0.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/passes/sub_568db90.h"

#include <cstring>
#include <intrin.h>

// Callees in the lift set, called with the ABI their own units recovered.
// 0x655cea0 is the shared MSVC allocator-object destroy helper every lifted
// unit calls directly (no unit owns a header for it).
extern "C" void sub_655cea0(void*);

namespace native {

namespace {

using FailFn = void(__cdecl*)(void*, void*, void*, void*, void*);

// s_ctx at 0x12AE1748: a game pointer, re-read at each use as the original does.
inline std::uint8_t* viewContext() {
    return gameData<std::uint8_t*>(0x12AE1748);
}

inline std::uint64_t load64(const void* p) {
    return *reinterpret_cast<const std::uint64_t*>(p);
}

inline void store32(void* p, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(p) = v;
}

inline std::uint8_t* at(std::uint8_t* p, std::size_t off) {
    return p + off;
}

inline std::uint8_t* at(const void* p, std::size_t off) {
    return reinterpret_cast<std::uint8_t*>(const_cast<void*>(p)) + off;
}

} // namespace

static_assert(sizeof(Sub568cd90Block) == 0x38, "568cd90: block is 0x38 bytes");
static_assert(sizeof(Sub568cd90TaskState) == 0x50, "568cd90: task state is 0x50 bytes");

// 0x568cd90, size 0x615: Scene/HUD view-setup pass-task body.
// Reads and writes are issued in the original order; every call goes either to
// a lifted callee above or to the same game/boundary function the exe calls.
void sub_568cd90(Sub568cd90A0* a0, Sub568cd90State* a1) {
    Sub568cd90Container* container;
    std::uint8_t* ctx;
    std::uintptr_t viewOff;
    std::uint64_t clearRaw;
    std::uint32_t clearLo;
    std::uint32_t clearHi;
    std::int16_t c0;
    std::int16_t c1;
    std::uint16_t w;
    std::uint16_t h;
    std::uint8_t* viewBase;
    Sub568cd90Block block;
    std::uint64_t headIdx;
    std::uint64_t endIdx;
    Sub568cd90Bucket* listBase;
    Sub568cd90TaskState taskState;
    std::uintptr_t bucketEnd;
    std::uintptr_t cur;
    std::uintptr_t chainFound;
    std::uintptr_t next;
    std::uintptr_t keyAddr;
    std::uint64_t chainValue;
    void* entryPtr8;
    void* entryPtr10;
    std::uint16_t entryKey;
    std::uint8_t* keyTable;
    void* bin;
    helpers::sub_c4bba0_out out;
    std::uint64_t binIdx;
    std::uint64_t binHash;
    void* found;
    Sub568cd90Self self;
    std::uint8_t* c8;
    std::uint8_t* c10;
    void* elementBase;
    std::uint8_t* keyTablePtr;
    void* cleanupBegin;
    void* cleanupEnd;
    std::uint8_t* cleanupElem;
    Sub568cd90DrawArgs drawArgs;
    std::uint8_t scratch137;
    std::uint64_t ret;
    std::uint64_t advanceCount;
    std::uint64_t delta;
    void* freePtr;
    std::uint64_t freeSize;
    std::uint64_t blockHead;
    std::uintptr_t blockProbe;
    void* elemC8;
    void* elemC10;
    FailFn failFn;

    // 0x568cd90..0x568cdbe: prologue; a1 in rbx, a0 in rdi.
    // 0x568cdc4..0x568cdda: view id and view offset (viewId * 0x140).
    container = a0->container;
    viewOff = static_cast<std::uintptr_t>(container->viewId) * kViewStride;

    // 0x568cdde..0x568ce0c: clear rect. [a1+0xF8] holds two i16 clamped to
    // >=0; [a1+0xFC] holds two u16 where 0 becomes 1.
    ctx = viewContext();
    clearRaw = load64(a1->fF8);
    c0 = static_cast<std::int16_t>(clearRaw & 0xFFFF);
    c1 = static_cast<std::int16_t>((clearRaw >> 16) & 0xFFFF);
    if (c0 < 0) c0 = 0;
    if (c1 < 0) c1 = 0;
    clearLo = static_cast<std::uint32_t>(static_cast<std::uint16_t>(c0)) |
              (static_cast<std::uint32_t>(static_cast<std::uint16_t>(c1)) << 16);
    clearHi = *reinterpret_cast<const std::uint32_t*>(a1->fF8 + 4);
    w = static_cast<std::uint16_t>(clearHi & 0xFFFF);
    h = static_cast<std::uint16_t>(clearHi >> 16);
    if (w == 0) w = 1;
    if (h == 0) h = 1;
    clearHi = static_cast<std::uint32_t>(w) | (static_cast<std::uint32_t>(h) << 16);
    viewBase = ctx + viewOff;
    store32(viewBase + kViewTableBase + kViewClear0, clearLo);
    store32(viewBase + kViewTableBase + kViewClear1, clearHi);

    // 0x568ce16..0x568ce39: five source pointers.
    // 0x568ce40..0x568ceb9: five copies into the per-view record.
    ctx = viewContext();
    viewBase = ctx + viewOff;
    sub_ebce390(viewBase + kViewTableBase + kViewCopy0, a1->f78, 0x40);
    sub_ebce390(viewBase + kViewTableBase + kViewCopy1, a1->fB8, 0x40);
    sub_ebce390(viewBase + kViewTableBase + kViewCopy2, a1->f10C, 0x40);
    sub_ebce390(viewBase + kViewTableBase + kViewCopy3, a1->f14C, 0x40);
    sub_ebce390(viewBase + kViewTableBase + kViewCopy4, a1->f18C, 0x10);

    // 0x568cebe..0x568cecc: flag byte.
    ctx = viewContext();
    at(ctx + viewOff, kViewTableBase + kViewFlag)[0] = a1->f108;

    // 0x568ced4..0x568cf20: block at rbp+0x50 then sub_bcc1a30(a0->container, block).
    // Store order is the listing's: [rbp+0x50] = a1+0x00, movdqu zero of
    // [rbp+0x58..0x67], the conditional lock inc, [rbp+0x58] = a1+0x08,
    // [rbp+0x60] = the incremented pointer, movdqu zero of [rbp+0x68..0x77],
    // qword [rbp+0x78] = 0, byte [rbp+0x80] = 1.
    block.f00 = a1->f00;
    block.f08 = nullptr;
    block.f10 = nullptr;
    if (a1->f10 != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(at(a1->f10, 8)));
        block.f10 = a1->f10;
    }
    block.f08 = a1->f08;
    block.f18 = 0;
    block.f20 = 0;
    block.f28 = 0;
    block.f30 = 1;
    bgfx::sub_bcc1a30(reinterpret_cast<bgfx::Bcc1a30Container*>(container), &block);

    // 0x568cf26..0x568cf7f: list indices, task-state init, encoder reset.
    endIdx = a1->f70;
    listBase = static_cast<Sub568cd90Bucket*>(a1->f48);
    headIdx = a1->f68;
    taskState.f00 = container;
    taskState.leftover = Sub568cd90Vec{};
    taskState.vecB = Sub568cd90Vec{};
    taskState.vec2 = Sub568cd90Vec{};
    EncoderImpl_discard(reinterpret_cast<EncoderImpl*>(container->f10));
    if (endIdx == headIdx) goto L_tail;

    // 0x568cff5..0x568d051: bucket bounds and cached source pointers.
    bucketEnd = reinterpret_cast<std::uintptr_t>(listBase) + endIdx * 0x18;
    cur = reinterpret_cast<std::uintptr_t>(listBase) + headIdx * 0x18;

L_entry:
    // 0x568d073..0x568d0a1: pick the key-table pointer for this entry.
    chainFound = bucketEnd;
    entryPtr8 = *reinterpret_cast<void**>(cur + 0x08);
    entryPtr10 = *reinterpret_cast<void**>(cur + 0x10);
    if (entryPtr8 != nullptr && entryPtr10 != nullptr &&
        (at(entryPtr8, 1)[0] & 0x20) != 0) {
        entryKey = *reinterpret_cast<const std::uint16_t*>(at(entryPtr8, 0x2A));
        keyTable = *reinterpret_cast<std::uint8_t**>(at(entryPtr10, 0x750));
        keyAddr = reinterpret_cast<std::uintptr_t>(keyTable) + static_cast<std::uintptr_t>(entryKey) * 0x88;
    } else {
        keyAddr = 0;
    }

    // 0x568d091..0x568d0e3: walk the chain while the stored pointer matches.
    next = cur + 0x18;
    if (next != bucketEnd) {
        chainValue = load64(reinterpret_cast<void*>(keyAddr + 0x78));
        for (;;) {
            elemC8 = *reinterpret_cast<void**>(next + 0x08);
            elemC10 = *reinterpret_cast<void**>(next + 0x10);
            std::uint16_t chainKey =
                *reinterpret_cast<const std::uint16_t*>(at(elemC8, 0x2A));
            std::uint8_t* chainTable =
                *reinterpret_cast<std::uint8_t**>(at(elemC10, 0x750));
            std::uint64_t chainStored = load64(
                chainTable + static_cast<std::uintptr_t>(chainKey) * 0x88 + 0x78);
            if (chainValue != chainStored) {
                chainFound = next;
                break;
            }
            next += 0x18;
            if (next == bucketEnd) {
                chainFound = bucketEnd;
                break;
            }
        }
    }

    // 0x568d0f3..0x568d141: bin lookup.
    self.f00 = reinterpret_cast<void*>(cur);
    self.f08 = reinterpret_cast<void*>(chainFound);
    self.f10 = reinterpret_cast<void*>(cur);
    c8 = *reinterpret_cast<std::uint8_t**>(cur + 0x08);
    c10 = *reinterpret_cast<std::uint8_t**>(cur + 0x10);
    entryKey = *reinterpret_cast<const std::uint16_t*>(c8 + 0x2A);
    keyTable = *reinterpret_cast<std::uint8_t**>(c10 + 0x750);
    bin = *reinterpret_cast<void**>(keyTable + static_cast<std::uintptr_t>(entryKey) * 0x88);
    helpers::sub_c4bba0(&out,
                         *reinterpret_cast<void**>(at(bin, 0x2F8)),
                         *reinterpret_cast<void**>(at(bin, 0x300)),
                         a1->f218);

    // 0x568d142..0x568d188: result check and found instance.
    if (out.first == out.second) goto L_advance;
    binIdx = static_cast<std::uint64_t>(out.first) -
             load64(at(bin, 0x2F8));
    binHash = binIdx * 0xAAAAAAAAAAAAAAABull;
    binHash += load64(at(bin, 0x310));
    if (static_cast<std::uint64_t>(out.first) == load64(at(bin, 0x300)) &&
        binHash == load64(at(bin, 0x318))) {
        goto L_advance;
    }
    found = *reinterpret_cast<void**>(binHash);
    if (found == nullptr) goto L_advance;

    // 0x568d18e..0x568d23b: clear the leftover vectors and drain vec2 through
    // sub_568db90, then recompute the key-table pointer.
    c8 = *reinterpret_cast<std::uint8_t**>(cur + 0x08);
    c10 = *reinterpret_cast<std::uint8_t**>(cur + 0x10);
    if (taskState.leftover.end != taskState.leftover.begin)
        taskState.leftover.end = taskState.leftover.begin;
    entryKey = *reinterpret_cast<const std::uint16_t*>(c8 + 0x2A);
    elementBase = *reinterpret_cast<void**>(at(taskState.f00, 0x20));
    if (taskState.vecB.end != taskState.vecB.begin)
        taskState.vecB.end = taskState.vecB.begin;
    keyTablePtr = *reinterpret_cast<std::uint8_t**>(c10 + 0x750) +
                  static_cast<std::uintptr_t>(entryKey) * 0x88;
    cleanupBegin = taskState.vec2.begin;
    cleanupEnd = taskState.vec2.end;
    if (cleanupBegin != cleanupEnd) {
        for (cleanupElem = static_cast<std::uint8_t*>(cleanupBegin);
             cleanupElem != cleanupEnd; cleanupElem += 0x20) {
            sub_568db90(static_cast<std::uint8_t>(
                            static_cast<std::int8_t>(cleanupElem[0x18]) + 1),
                        &drawArgs, reinterpret_cast<ViewElem*>(cleanupElem));
        }
        taskState.vec2.end = taskState.vec2.begin;
    }

    // 0x568d242..0x568d269: sub_e86d7f0(arg1 = key table with low byte 1,
    // a1+0x20+0x28, a1+0x20+0x38, &taskState, key table, &block).
    ret = helpers::sub_e86d7f0(
        static_cast<std::uint32_t>(
            (reinterpret_cast<std::uintptr_t>(keyTablePtr) & ~static_cast<std::uintptr_t>(0xFF)) | 1u),
        at(elementBase, 0x28), at(elementBase, 0x38), &taskState, keyTablePtr, &block);
    if (static_cast<std::uint8_t>(ret) == 0) goto L_advance;

    // 0x568d26a..0x568d313: draw-argument block. f00 is the address a1+0x100
    // (the bucket setup kept a lea of it at [rbp+0xB8]).
    drawArgs.f00 = at(a1, 0x100);
    drawArgs.f80 = 0;
    {
        std::uint8_t* st = reinterpret_cast<std::uint8_t*>(a1);
        if (st[0x214] == 1) {
            std::memcpy(drawArgs.f08, st + 0x19C, 0x20);
            drawArgs.f3C = 0;
            if (st[0x1D0] == 1) {
                drawArgs.f28 = st[0x1BC];
                std::memcpy(drawArgs.f2C, st + 0x1C0, 0x10);
                drawArgs.f3C = 1;
            }
            // Store order of 0x568d2e5..0x568d30e: the +0x6E move first, then
            // +0x60, +0x50, +0x40.
            std::memcpy(drawArgs.payload + 0x2E, st + 0x202, 0x10);
            std::memcpy(drawArgs.payload + 0x20, st + 0x1F4, 0x10);
            std::memcpy(drawArgs.payload + 0x10, st + 0x1E4, 0x10);
            std::memcpy(drawArgs.payload, st + 0x1D4, 0x10);
            drawArgs.f80 = 1;
        }
    }

    // 0x568d317..0x568d349: finish the block and call sub_568d480.
    drawArgs.f88 = &taskState;
    drawArgs.f90 = container;
    drawArgs.f98 = &found;
    helpers::sub_568d480(&self, &scratch137, &drawArgs);

L_advance:
    // 0x568d350..0x568d06d: advance to the next bucket entry.
    if (cur == chainFound) {
        advanceCount = 0;
    } else {
        delta = static_cast<std::uint64_t>(chainFound - cur) - 0x18;
        advanceCount = delta / 0x18 + 1;
    }
    cur += advanceCount * 0x18;
    if (cur != bucketEnd) goto L_entry;

L_tail:
    // 0x568cf85..0x568cfda: destroy the two task vectors, free the leftover
    // vector with the MSVC large-block rule, destroy the rbp+0x50 block.
    helpers::sub_568da90(&taskState.vecB);
    freePtr = taskState.leftover.begin;
    if (freePtr != nullptr) {
        freeSize = static_cast<std::uint8_t*>(taskState.leftover.cap) -
                   static_cast<std::uint8_t*>(freePtr);
        if (freeSize >= 0x1000) {
            blockHead = load64(static_cast<std::uint8_t*>(freePtr) - 8);
            blockProbe = reinterpret_cast<std::uintptr_t>(freePtr) - 8 - blockHead;
            if (blockProbe >= 0x20) goto L_fail;
            freePtr = reinterpret_cast<void*>(blockHead);
            freeSize += 0x27;
        }
        sub_e935700(freePtr, freeSize);
    }
    sub_655cea0(&block);
    return;

L_fail:
    // 0x568d38b..0x568d3a5: fail slot [0xF9A8C78]. The listing zeroes the
    // fifth argument slot [rsp+0x20] before the indirect call and passes zero
    // in rcx/rdx/r8/r9; the call never returns and int3 follows.
    failFn = *reinterpret_cast<FailFn*>(imageBase() + 0xF9A8C78);
    failFn(nullptr, nullptr, nullptr, nullptr, nullptr);
    __assume(false);
}

// Verbatim call instructions of [0x568cd90, 0x568d3a5), two spaces after the
// address, exactly as rdis prints them.
#if 0
0x568ce51  call 0xEBCE390
0x568ce6a  call 0xEBCE390
0x568ce83  call 0xEBCE390
0x568ce9c  call 0xEBCE390
0x568ceb9  call 0xEBCE390
0x568cf20  call 0xBCC1A30
0x568cf7a  call 0xBC60D10
0x568cf8c  call 0x568DA90
0x568cfcc  call 0xE935700
0x568cfd5  call 0x655CEA0
0x568d13c  call 0xC4BBA0
0x568d21f  call 0x568DB90
0x568d264  call 0xE86D7F0
0x568d349  call 0x568D480
0x568d39e  call qword ptr [0xF9A8C78]
#endif

} // namespace native

LIFT_FN(sub_568cd90, "sub_568cd90", 0x568CD90, ::native::sub_568cd90, nullptr);

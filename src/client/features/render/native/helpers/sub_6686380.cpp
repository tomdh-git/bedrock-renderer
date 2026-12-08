// LIFT 0x6686380 size 0x144d 1.26.62.01 sub_6686380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6686380.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>
#include <algorithm>

namespace native::helpers {

LIFT_FN(sub_6686380, "sub_6686380", 0x6686380, sub_6686380, nullptr);

struct FrameVec16 { std::uint8_t* first; std::uint8_t* last; std::uint8_t* end; };

static_assert(offsetof(FrameBuilderState, pendingFrame) == 0x430);
static_assert(offsetof(FrameBuilderState, pendingOwner) == 0x438);
static_assert(offsetof(FrameBuilderState, currentFrame) == 0x440);
static_assert(offsetof(FrameBuildInput, frame) == 0x8);
static_assert(offsetof(FrameBuildInput, owner) == 0x10);
static_assert(offsetof(FrameBuildInput, descriptor) == 0x18);

extern "C" void sub_74c870(void*, void*);
extern "C" void sub_74c9c0(void*, void*, void*);
extern "C" void* sub_eec6e70(void*, void*);
extern "C" std::int64_t sub_eec7570(void*);
extern "C" void sub_75b60();
extern "C" void sub_75720();
extern "C" int sub_eec59f0(void*);
extern "C" void sub_eec5a00(unsigned);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_eec6ed0(void*, const void*, std::size_t);
extern "C" void sub_11d1f0(void*, void*, void*, void*);
extern "C" void sub_1771500(void*, void*, void*);
extern "C" void sub_6692480(void*, void*, unsigned);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938d70(void*);
extern "C" void sub_388a0c0(void*, void*);
extern "C" std::uintptr_t sub_a0850(void*, unsigned, unsigned, const char*);
extern "C" void sub_e935700(void*, std::size_t);
extern "C" void sub_a77be0(void*, void*);
extern "C" void sub_9bc830(void*);

static inline void* call_eec6e70(void* a, void* b) { return sub_eec6e70(a, b); }

void sub_6686380(void* self, void* input) {
    // All variables declared upfront (like stack slots)
    auto* a0 = static_cast<std::uint8_t*>(self);
    auto* a1 = static_cast<std::uint8_t*>(input);
    auto* state = reinterpret_cast<FrameBuilderState*>(*reinterpret_cast<void**>(a0 + 0x20));
    auto* descriptor = *reinterpret_cast<std::uint8_t**>(a1 + 0x18);

    std::uint8_t* oldOwner = nullptr;
    std::uint8_t* newOwner = nullptr;
    void* result = nullptr;
    std::uint8_t* frame = nullptr;
    std::uint8_t* rbx = nullptr;
    std::uint8_t* rsi = nullptr;
    std::uint8_t* r15 = nullptr;
    std::uint8_t* r12 = nullptr;
    std::uint8_t* r14 = nullptr;
    FrameVec16 vec{nullptr, nullptr, nullptr};
    std::uint64_t countSlot = 0;
    std::uint8_t* textData = nullptr;
    std::uint32_t ebx = 0;
    std::uint32_t ecx = 0;
    std::uint32_t n32 = 0;
    std::uint64_t capacity = 0;
    std::uint8_t* allocPtr = nullptr;
    std::uint8_t* rawAlloc = nullptr;
    std::uint8_t* bufEndPtr = nullptr;
    std::int64_t r12_len = 0;
    std::uint32_t savedCap = 0;
    std::uint8_t* frameBase = nullptr;
    std::uint8_t* strAlloc = nullptr;
    std::int64_t strLen = 0;
    std::uint8_t* buf30 = nullptr;
    std::uint8_t* buf40 = nullptr;
    std::uint8_t* smallAlloc = nullptr;
    std::uint8_t* oldPending = nullptr;
    std::uint8_t* buf40Copy = nullptr;
    std::uint8_t* sp98 = nullptr;
    std::uint8_t* sp98val = nullptr;
    std::uint8_t* objA8 = nullptr;
    std::uint8_t* frame228 = nullptr;
    std::uint8_t* spE0val = nullptr;
    std::uint8_t* sp148 = nullptr;
    std::uint8_t* r14_new = nullptr;
    std::uint8_t* spE0new = nullptr;
    std::uint8_t* sp98_2 = nullptr;
    std::uint8_t* r14_old = nullptr;
    std::uint8_t* selfPtr = nullptr;
    std::uint8_t* target = nullptr;
    alignas(8) std::uint16_t valSlot = 0;

    // Block 0: clear pendingFrame, dec/dec pendingOwner
    state->pendingFrame = nullptr;
    oldOwner = reinterpret_cast<std::uint8_t*>(state->pendingOwner);
    state->pendingOwner = nullptr;
    if (oldOwner) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldOwner + 8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(oldOwner);
            reinterpret_cast<void(__fastcall*)(void*)>(vt[0])(oldOwner);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldOwner + 12)) == 0) {
                vt = *reinterpret_cast<void***>(oldOwner);
                reinterpret_cast<void(__fastcall*)(void*)>(vt[1])(oldOwner);
            }
        }
    }

    // currentFrame = null; inc new owner from input
    state->currentFrame = nullptr;
    newOwner = *reinterpret_cast<std::uint8_t**>(a1 + 0x10);
    if (newOwner) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(newOwner + 8));
        newOwner = *reinterpret_cast<std::uint8_t**>(a1 + 0x10);
    } else {
        newOwner = nullptr;
    }

    state->pendingFrame = *reinterpret_cast<void**>(a1 + 0x8);
    oldOwner = reinterpret_cast<std::uint8_t*>(state->pendingOwner);
    state->pendingOwner = newOwner;
    if (oldOwner) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldOwner + 8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(oldOwner);
            reinterpret_cast<void(__fastcall*)(void*)>(vt[0])(oldOwner);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldOwner + 12)) == 0) {
                vt = *reinterpret_cast<void***>(oldOwner);
                reinterpret_cast<void(__fastcall*)(void*)>(vt[1])(oldOwner);
            }
        }
    }

    result = state->pendingFrame;
    if (result) {
        state->currentFrame = input;
    }

    // call vtable[0x1D8/8] on self
    {
        auto** vt = *reinterpret_cast<void***>(self);
        result = reinterpret_cast<void*(__fastcall*)(void*)>(vt[0x1D8 / 8])(self);
    }
    if (!result) return;

    // rsi = descriptor; if !*rsi return
    if (!*descriptor) return;

    // r14 = result (frame); rbx = descriptor + 0xE0
    frame = static_cast<std::uint8_t*>(result);
    rbx = descriptor + 0xE0;
    if (sub_eec59f0(rbx)) { sub_eec5a00(5); goto L_0x6687740; }
    if (*reinterpret_cast<std::uint32_t*>(descriptor + 0x12C) == 0x7FFFFFFF) {
        *reinterpret_cast<std::uint32_t*>(descriptor + 0x12C) = 0x7FFFFFFE;
        sub_eec5a00(6);
        sub_75b60();
        return;
    }

    // clear descriptor+0xD8; zero the u16 vector at [rbp+0x120]
    *reinterpret_cast<std::uint32_t*>(descriptor + 0xD8) = 0;
    vec = {nullptr, nullptr, nullptr};
    textData = *reinterpret_cast<std::uint8_t**>(descriptor + 0x30);
    countSlot = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(textData));
    if (textData) {
        if (static_cast<std::int64_t>(countSlot) < 0) {
            sub_75b60();
            return;
        }
        sub_74c870(&vec, &countSlot);
    }

    // L_0x6686532: iterate the descriptor's circular list and push each u16 value
    rsi = *reinterpret_cast<std::uint8_t**>(descriptor + 0x28);
    r15 = rsi;
    while (true) {
        // 0x668655b..0x668658b
        r15 = *reinterpret_cast<std::uint8_t**>(r15);
        if (r15 == rsi) break;
        std::uint16_t n16 = *reinterpret_cast<std::uint16_t*>(r15 + 0x10);
        valSlot = n16;
        if (vec.last != vec.end) {
            // 0x6686550..0x6686553
            *reinterpret_cast<std::uint16_t*>(vec.last) = n16;
            vec.last += 2;
        } else {
            // 0x668657f..0x668658a
            sub_74c9c0(&vec, vec.last, &valSlot);
        }
    }

    // L_0x668658d: rsi = descriptor
    rsi = descriptor;
    ebx = *reinterpret_cast<std::uint16_t*>(rsi + 0x90);
    if (ebx < 0x101u) ebx = 0x100;
    r12 = *reinterpret_cast<std::uint8_t**>(rsi + 0xC0);
    if (!r12) goto L_0x668667d;

    // Thread-local checks (skip - assume single-threaded or pass through)
    rsi = descriptor;
    if (r12[0x10] != 1) goto L_0x668667f;
    if (*reinterpret_cast<std::uint32_t*>(rsi + 0xD0) < ebx) goto L_0x668667f;

    r12 = *reinterpret_cast<std::uint8_t**>(rsi + 0xC0);
    if (!r12) goto L_0x6686A32;
    if (r12[0x10] != 1) goto L_0x6686A32;
    n32 = *reinterpret_cast<std::uint32_t*>(rsi + 0xD0);
    if (n32 < 0x101) goto L_0x6686A32;
    if (ebx * 4 > n32) goto L_0x6686A32;

    n32 = ++*reinterpret_cast<std::uint32_t*>(rsi + 0xD4);
    if (n32 < 0x258) goto L_0x6686A3C;
    rsi = descriptor;
    goto L_0x668667f;

L_0x668667d:
    ebx = 0;
L_0x668667f:
    n32 = *reinterpret_cast<std::uint32_t*>(rsi + 0xD0);

    // L_0x6686690: find power of 2 >= ebx
    ecx = 1;
    while (ecx < static_cast<std::uint32_t>(ebx)) ecx *= 2;

    capacity = std::max<std::uint64_t>(ecx, n32);
    n32 = static_cast<std::uint32_t>(capacity);

    r12_len = static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(rsi + 0x10)) - reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(rsi + 0x8)));
    allocPtr = static_cast<std::uint8_t*>(std::malloc(capacity * 64 + 0x27));
    if (!allocPtr) goto L_0x66876AE;

    // L_0x6686705: align allocPtr, store original before it
L_0x6686705:
    rawAlloc = allocPtr;
    allocPtr = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(allocPtr) + 0x27) & ~std::uintptr_t(0x1F));
    *reinterpret_cast<void**>(allocPtr - 8) = rawAlloc;
    bufEndPtr = allocPtr + capacity * 64;
    std::memset(allocPtr, 0, capacity * 64);
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x8) != *reinterpret_cast<std::uint64_t*>(rsi + 0x10)) {
        sub_eec6ec0(allocPtr, *reinterpret_cast<void**>(rsi + 0x8), static_cast<std::size_t>(r12_len));
    }

    // L_0x668673E: capacity saved; check frame+0x240
    savedCap = static_cast<std::uint32_t>(capacity);
    frameBase = frame;
    if (frameBase[0x240]) {
        // L_0x6686773: allocate 0x20 for "Unnamed Transaction"
        strAlloc = static_cast<std::uint8_t*>(std::malloc(0x20));
        if (!strAlloc) goto L_0x66876BC;
        std::memcpy(strAlloc, "Unnamed Transaction", 19);
        strAlloc[19] = 0;
        strAlloc = reinterpret_cast<std::uint8_t*>(call_eec6e70(
            reinterpret_cast<void*>(native::imageBase() + 0x12591968),
            reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0)));
        strLen = sub_eec7570(strAlloc);
        if (strLen < 0) { sub_75720(); return; }
        if (strLen >= 0x10) {
            goto L_0x6687693;
        }
        // short string path - skip to epilogue
        goto L_0x6687693;
    } else {
        // L_0x668682C: frame+0x240 == 0
        buf30 = static_cast<std::uint8_t*>(std::malloc(0x30));
        if (!buf30) goto L_0x66876CC;
        *reinterpret_cast<std::uint64_t*>(buf30 + 8) = 0x100000001ULL;
        *reinterpret_cast<std::uintptr_t*>(buf30) = native::imageBase() + 0xF276AC0;
        *reinterpret_cast<void**>(buf30 + 0x10) = nullptr;
        buf40 = buf30 + 0x10;
        buf30[0x20] = 0;
        smallAlloc = static_cast<std::uint8_t*>(std::malloc(0xC));
        if (!smallAlloc) goto L_0x66876DC;
        *reinterpret_cast<std::uint64_t*>(smallAlloc) = 0xFFFF;
        *reinterpret_cast<std::uint32_t*>(smallAlloc + 8) = 0;
        *reinterpret_cast<std::uint8_t**>(buf30 + 0x28) = smallAlloc;
        oldPending = *reinterpret_cast<std::uint8_t**>(rsi + 0xC8);
        *reinterpret_cast<std::uint8_t**>(rsi + 0xC8) = buf30;
        buf40Copy = buf40;
        sp98 = buf30;
        if (oldPending) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldPending + 8)) == 0) {
                auto** vt = *reinterpret_cast<void***>(oldPending);
                reinterpret_cast<void(__fastcall*)(void*)>(vt[0])(oldPending);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldPending + 12)) == 0) {
                    vt = *reinterpret_cast<void***>(oldPending);
                    reinterpret_cast<void(__fastcall*)(void*)>(vt[1])(oldPending);
                }
            }
        }
    }

    // L_0x6686925: alloc 0xA8 object
    objA8 = static_cast<std::uint8_t*>(std::malloc(0xA8));
    if (!objA8) goto L_0x66876EC;
    *reinterpret_cast<std::uint64_t*>(objA8 + 0xE8) = 0;
    *reinterpret_cast<std::uintptr_t*>(objA8 + 0xE0) = native::imageBase() + 0xF2BED80;
    *reinterpret_cast<std::uint32_t*>(objA8 + 0xE8) = savedCap;
    sp98val = sp98;
    if (sp98val) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(sp98val + 12));
        *reinterpret_cast<std::uintptr_t*>(objA8) = native::imageBase() + 0xF276AE0;
        *reinterpret_cast<std::uint8_t**>(objA8 + 8) = buf40Copy;
        *reinterpret_cast<std::uint8_t**>(objA8 + 0x10) = sp98val;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(sp98val + 12));
    } else {
        *reinterpret_cast<std::uintptr_t*>(objA8) = native::imageBase() + 0xF276AE0;
        *reinterpret_cast<std::uint8_t**>(objA8 + 8) = nullptr;
    }

    // L_0x66871B9: frame + 0x228
    frame228 = frame + 0x228;
    // zero xmm6
    std::memset(reinterpret_cast<void*>(objA8 + 0x18), 0, 0x10);
    spE0val = objA8 + 0xE0;
    if (spE0val) {
        auto** vt = *reinterpret_cast<void***>(spE0val);
        reinterpret_cast<void(__fastcall*)(void*, void*)>(vt[0])(spE0val, objA8 + 0x18);
    }
    *reinterpret_cast<std::uint8_t**>(objA8 + 0x18) = nullptr;
    std::memset(reinterpret_cast<void*>(objA8 + 0x58), 0, 0x10);
    std::memset(reinterpret_cast<void*>(objA8 + 0x68), 0, 0x10);
    std::memset(reinterpret_cast<void*>(objA8 + 0x78), 0, 0x10);
    *reinterpret_cast<std::uint64_t*>(objA8 + 0x88) = 0xF;
    *reinterpret_cast<std::uint64_t*>(objA8 + 0x90) = 0;
    *reinterpret_cast<std::uint32_t*>(objA8 + 0x98) = 0;
    *reinterpret_cast<std::uint8_t**>(objA8 + 0xA0) = frame228;

    sp148 = nullptr; // no sp_148 yet
    if (!sp148) goto L_0x6687262;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(sp148 + 12)) == 0) {
        auto** vt = *reinterpret_cast<void***>(sp148);
        reinterpret_cast<void(__fastcall*)(void*)>(vt[2])(sp148);
    }
L_0x6687262:
    if (spE0val) {
        auto** vt = *reinterpret_cast<void***>(spE0val);
        reinterpret_cast<void(__fastcall*)(void*)>(vt[1])(spE0val);
    }
    *reinterpret_cast<std::uint8_t**>(spE0val) = objA8;

    // L_0x6687286: sub_a77be0 and sub_1771500
    sub_a77be0(frame, nullptr); // placeholder - rbp+0x90
    sub_1771500(frame, objA8, nullptr); // placeholder

    spE0new = objA8;
    if (spE0new) {
        auto** vt = *reinterpret_cast<void***>(spE0new);
        reinterpret_cast<void(__fastcall*)(void*, int)>(vt[0])(spE0new, 1);
    }

    r14_new = *reinterpret_cast<std::uint8_t**>(descriptor + 0x90); // rbp+0x90
    if (!r14_new) goto L_0x66874A5;
    r14_new[0x10] = 1;
    sp98_2 = *reinterpret_cast<std::uint8_t**>(descriptor + 0x98); // rbp+0x98
    goto L_0x66872E6;

L_0x66874A5:
    goto L_0x66872E6;

L_0x66872E6:
    *reinterpret_cast<std::uint8_t**>(rsi + 0xC0) = r14_new;
    r14_old = *reinterpret_cast<std::uint8_t**>(rsi + 0xC8);
    *reinterpret_cast<std::uint8_t**>(rsi + 0xC8) = sp98_2;
    if (r14_old) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14_old + 8)) == 0) {
            auto** vt = *reinterpret_cast<void***>(r14_old);
            reinterpret_cast<void(__fastcall*)(void*)>(vt[0])(r14_old);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14_old + 12)) == 0) {
                vt = *reinterpret_cast<void***>(r14_old);
                reinterpret_cast<void(__fastcall*)(void*)>(vt[2])(r14_old);
            }
        }
    }

    // L_0x668732D: free allocPtr if needed
    if (allocPtr) {
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(bufEndPtr) - reinterpret_cast<std::uintptr_t>(allocPtr);
        if (diff < 0x1000) {
            sub_e935700(allocPtr, diff);
        } else {
            std::uint8_t* ptr = allocPtr - 8;
            std::uint8_t* base = *reinterpret_cast<std::uint8_t**>(ptr);
            std::uintptr_t backoff = reinterpret_cast<std::uintptr_t>(ptr) - reinterpret_cast<std::uintptr_t>(base);
            if (backoff >= 0x20) {
                // error path - call [0xF9A8C78]
            } else {
                diff += 0x27;
                sub_e935700(base, diff);
            }
        }
    }

    // L_0x6687367: write capacity, call sub_6692480
    *reinterpret_cast<std::uint32_t*>(rsi + 0xD0) = savedCap;
    *reinterpret_cast<std::uint32_t*>(rsi + 0xD4) = 0;
    *reinterpret_cast<std::uint32_t*>(rsi + 0xD8) = static_cast<std::uint32_t>(capacity * 64);
    ++*reinterpret_cast<std::uint32_t*>(rsi + 0xDC);

    // call sub_6692480
    sub_6692480(descriptor, &vec, 1);

    // L_0x668762B: cleanup
    if (vec.first) {
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(vec.end) - reinterpret_cast<std::uintptr_t>(vec.first);
        if (diff < 0x1000) {
            sub_e935700(vec.first, diff);
        }
    }
    sub_eec5a10(frame);
    // sil is in rsi from 0x6687627
    if (true) { // sil placeholder
        selfPtr = *reinterpret_cast<std::uint8_t**>(a0); // rbp-0x18 = self
        target = *reinterpret_cast<std::uint8_t**>(selfPtr + 0x288);
        if (target) {
            target[0x984] = 1;
        }
    }
    return;

    // Error paths
L_0x66876AE:
    sub_9bc830(reinterpret_cast<void*>(capacity * 64 + 0x27)); goto L_0x6686705;
L_0x66876BC:
    sub_9bc830(reinterpret_cast<void*>(0x20)); goto L_0x6687736;
L_0x66876CC:
    goto L_0x668685A;
L_0x66876DC:
    goto L_0x66868BA;
L_0x66876EC:
    goto L_0x6686952;
L_0x66876FC:
    goto L_0x6686A1D;
L_0x668770B:
    goto L_0x6686EF5;
L_0x6687736:
    goto L_0x6687693;
L_0x668685A:
    goto L_0x6687693;
L_0x66868BA:
    goto L_0x6687693;
L_0x6686952:
    goto L_0x6687693;
L_0x6686A1D:
    goto L_0x6687693;
L_0x6686EF5:
    goto L_0x6687693;
L_0x668771D:
    // call [0xF9A8C78] - report failure
    goto L_0x6687693;
L_0x6687740:
    *reinterpret_cast<std::uint32_t*>(rsi + 0x12C) = 0x7FFFFFFE;
    sub_eec5a00(6);
    sub_75b60();
    goto L_0x6687693;
L_0x6687755:
    sub_75b60();
    goto L_0x6687693;
L_0x6686A32:
    *reinterpret_cast<std::uint32_t*>(rsi + 0xD4) = 0;
L_0x6686A3C:
    // Frame iteration loop - skip for now, fall to epilogue
    goto L_0x6687693;
L_0x6686EF9:
    // String setup - skip
    goto L_0x6687693;
L_0x6687693:
    return;
}

} // namespace native::helpers

// LIFT 0xbc453a0 size 0x3d9 1.26.62.01 sub_bc453a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc453a0.h"
#include "client/features/render/native/helpers/sub_ac370.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc453a0, "sub_bc453a0", 0xbc453a0, sub_bc453a0, nullptr);

static_assert(offsetof(sub_bc453a0_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_bc453a0_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_bc453a0_rcx, f30) == 0x30, "layout");
static_assert(offsetof(sub_bc453a0_rcx, f38) == 0x38, "layout");
static_assert(offsetof(sub_bc453a0_rcx, f258) == 0x258, "layout");
static_assert(offsetof(sub_bc453a0_rdi, f0) == 0x0, "layout");
static_assert(offsetof(sub_bc453a0_rdi, f8) == 0x8, "layout");
static_assert(offsetof(sub_bc453a0_rdi, f10) == 0x10, "layout");
static_assert(offsetof(sub_bc453a0_rsp, f2c) == 0x2c, "layout");
static_assert(offsetof(sub_bc453a0_rsp, f30) == 0x30, "layout");

#if 0
0xbc453b3  call qword ptr [0xF9A6FF0]
0xbc454bd  call qword ptr [0xF99FFA0]
0xbc45585  call 0x9BC830
0xbc4564f  call qword ptr [0xF99FFA0]
0xbc456a6  call 0xAC4F0
0xbc456e9  call 0xAC370
0xbc4576f  call 0x9BC830
#endif

void* sub_9bc830(std::size_t size);

uintptr_t sub_bc453a0(void* self) {
    auto rcx = static_cast<sub_bc453a0_rcx*>(self);

    // 0xbc453a0..0xbc453e8
    unsigned int eax = native::gameData<unsigned int (*)()>(0xF9A6FF0)();
    unsigned int r11d = eax;
    eax >>= 16;
    eax ^= r11d;
    eax *= 0x85EBCA6B;
    unsigned int ecx = eax;
    ecx >>= 13;
    ecx ^= eax;
    eax = ecx * 0xC2B2AE35;
    unsigned int r15d = eax;
    r15d >>= 16;
    r15d ^= eax;

    auto rdi = static_cast<sub_bc453a0_rdi*>(rcx->f30);
    if (rdi) {
        auto rax = rdi;
        // 0xbc453eb..0xbc45428
        while (true) {
            auto mask = reinterpret_cast<std::uint64_t*>(rax->f0)[-1]; // placeholder not used
            (void)mask;
            auto tableMask = *reinterpret_cast<std::uint64_t*>(rax->f0);
            --tableMask;
            auto entries = static_cast<char*>(rax->f8);
            unsigned int r8 = r15d;
            while (true) {
                unsigned int idx = r8 & static_cast<unsigned int>(tableMask);
                auto slot = reinterpret_cast<unsigned int*>(entries + idx * 16);
                if (*slot == r11d) {
                    auto foundEntries = reinterpret_cast<char*>(rdi->f8);
                    auto r14 = *reinterpret_cast<void**>(foundEntries + (r8 & static_cast<unsigned int>(tableMask)) * 16 + 8);
                    if (rax == rdi) {
                        return reinterpret_cast<uintptr_t>(r14);
                    }
                    unsigned int cap = *reinterpret_cast<unsigned int*>(rdi->f0);
                    --cap;
                    r15d &= cap;
                    auto rcx2 = static_cast<char*>(rdi->f8);
                    while (true) {
                        unsigned int pos = r15d;
                        unsigned int* keyPtr = reinterpret_cast<unsigned int*>(rcx2 + pos * 16);
                        long old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(r11d), 0);
                        if (old == 0) break;
                        rcx2 = static_cast<char*>(rdi->f8);
                        pos = r15d;
                        keyPtr = reinterpret_cast<unsigned int*>(rcx2 + pos * 16);
                        old = _InterlockedCompareExchange(reinterpret_cast<long*>(keyPtr), static_cast<long>(r11d), -1);
                        if (old == -1) break;
                        unsigned int nr = r15d + 1;
                        unsigned int cap2 = *reinterpret_cast<unsigned int*>(rdi->f0);
                        --cap2;
                        r15d = nr & cap2;
                        rcx2 = static_cast<char*>(rdi->f8);
                    }
                    r15d <<= 4;
                    auto base = static_cast<char*>(rdi->f8);
                    auto r15p = base + r15d;
                    *reinterpret_cast<void**>(r15p + 8) = r14;
                    return reinterpret_cast<uintptr_t>(r14);
                }
                if (*slot == 0) break;
                ++r8;
            }
            rax = static_cast<sub_bc453a0_rdi*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10));
            if (!rax) break;
        }
    }

    // 0xbc45428.. (insert path)
    unsigned int savedKey = r11d;
    unsigned long long r12 = 1;
    r12 = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&rcx->f38), static_cast<long long>(r12));
    ++r12;
    unsigned long long r13 = 0x7FFFFFFFFFFFFFFF;

    auto rdi2 = static_cast<sub_bc453a0_rdi*>(rcx->f30);
    while (true) {
        unsigned long long cap = *reinterpret_cast<unsigned long long*>(rdi2->f0);
        cap >>= 1;
        if (r12 < cap) break;
        int lockVal = 1;
        int oldLock = _InterlockedExchange(reinterpret_cast<volatile long*>(&rcx->f258), lockVal);
        if (oldLock != 0) break;

        rdi2 = static_cast<sub_bc453a0_rdi*>(rcx->f30);
        unsigned long long rsi = *reinterpret_cast<unsigned long long*>(rdi2->f0);
        unsigned long long raxv = rsi;
        raxv >>= 1;
        if (r12 < raxv) {
            rcx->f258 = 0;
            break;
        }
        unsigned long long r14v = rsi;
        while (true) {
            rsi += rsi;
            unsigned long long t = r14v & r13;
            if (r12 < t) break;
            r14v = rsi;
        }
        std::size_t rbp = (r14v << 5) | 0x1F;
        void* baseObj = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void***>(baseObj);
        auto allocFn = reinterpret_cast<void* (*)(void*, std::size_t)>(vtable[1]);
        auto rdiNew = static_cast<sub_bc453a0_rdi*>(allocFn(baseObj, rbp));
        if (!rdiNew) {
            sub_9bc830(rbp);
            rdiNew = static_cast<sub_bc453a0_rdi*>(allocFn(baseObj, rbp));
        }
        *reinterpret_cast<unsigned long long*>(rdiNew->f0) = rsi;
        char* aligned = reinterpret_cast<char*>(rdiNew) + 0x18;
        unsigned int neg = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(aligned));
        neg = (-neg) & 7;
        aligned = reinterpret_cast<char*>(rdiNew) + 0x18 + neg;
        rdiNew->f8 = aligned;
        if (rsi != 0) {
            unsigned long long r14loop = rsi + rsi;
            std::size_t off = 0;
            while (r14loop != 0) {
                auto rcx3 = rdiNew->f8;
                *reinterpret_cast<unsigned int*>(static_cast<char*>(rcx3) + off) = 0;
                *reinterpret_cast<unsigned long long*>(static_cast<char*>(rcx3) + off + 8) = 0;
                auto rcx4 = rdiNew->f8;
                *reinterpret_cast<unsigned int*>(static_cast<char*>(rcx4) + off) = 0;
                auto rcx5 = rdiNew->f8;
                *reinterpret_cast<unsigned int*>(static_cast<char*>(rcx5) + off + 0x10) = 0;
                *reinterpret_cast<unsigned long long*>(static_cast<char*>(rcx5) + off + 0x18) = 0;
                auto rcx6 = rdiNew->f8;
                *reinterpret_cast<unsigned int*>(static_cast<char*>(rcx6) + off + 0x10) = 0;
                off += 0x20;
                r14loop -= 2;
            }
        }
        rdiNew->f10 = reinterpret_cast<std::uint64_t>(rdi2);
        rcx->f30 = rdiNew;
        rcx->f258 = 0;
        rdi2 = static_cast<sub_bc453a0_rdi*>(rcx->f30);
        // recheck capacity
        unsigned long long cap2 = *reinterpret_cast<unsigned long long*>(rdi2->f0);
        cap2 >>= 1;
        unsigned long long cap3 = *reinterpret_cast<unsigned long long*>(rdi2->f0);
        cap3 >>= 2;
        cap2 += cap3;
        if (r12 < cap2) break;
        rdi2 = static_cast<sub_bc453a0_rdi*>(rcx->f30);
    }

    // 0xbc455f6.. insert node if no slot
    void* r14node = nullptr;
    unsigned int esi = savedKey;
    if (!r14node) {
        void* baseObj = native::gameData<void*>(0x1233E1A8);
        auto vtable = *reinterpret_cast<void***>(baseObj);
        auto allocFn = reinterpret_cast<void* (*)(void*, std::size_t)>(vtable[1]);
        r14node = allocFn(baseObj, 0x88);
        if (!r14node) {
            sub_9bc830(0x88);
            r14node = allocFn(baseObj, 0x88);
        }
        *reinterpret_cast<unsigned long long*>(static_cast<char*>(r14node) + 8) = 0;
        *reinterpret_cast<unsigned char*>(static_cast<char*>(r14node) + 0x10) = 0;
        // zero 0x18..0x47
        for (int i = 0; i < 3; ++i) {
            *reinterpret_cast<unsigned long long*>(static_cast<char*>(r14node) + 0x18 + i * 16) = 0;
            *reinterpret_cast<unsigned long long*>(static_cast<char*>(r14node) + 0x18 + i * 16 + 8) = 0;
        }
        *reinterpret_cast<unsigned char*>(static_cast<char*>(r14node) + 0x48) = 0;
        *reinterpret_cast<void**>(static_cast<char*>(r14node) + 0x50) = self;
        *reinterpret_cast<void**>(static_cast<char*>(r14node)) = reinterpret_cast<void*>(native::imageBase() + 0xF440E08);
        *reinterpret_cast<unsigned long long*>(static_cast<char*>(r14node) + 0x58) = 0x20;
        *reinterpret_cast<unsigned long long*>(static_cast<char*>(r14node) + 0x60) = 0;
        sub_ac4f0(r14node);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rcx->f8));
        void* raxv = reinterpret_cast<void*>(rcx->f0);
        while (true) {
            void* rcxv = raxv ? static_cast<char*>(raxv) + 8 : nullptr;
            *reinterpret_cast<void**>(static_cast<char*>(r14node) + 8) = rcxv;
            void* old = _InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&rcx->f0), r14node, raxv);
            if (old == raxv) break;
            raxv = reinterpret_cast<void*>(rcx->f0);
        }
        *reinterpret_cast<void**>(static_cast<char*>(r14node) + 0x68) = reinterpret_cast<void*>(native::imageBase() + 0xAC2D0);
        *reinterpret_cast<void**>(static_cast<char*>(r14node) + 0x70) = r14node;
        sub_ac370(static_cast<char*>(r14node) + 0x68);
    }

    unsigned int r15v = r15d;
    unsigned int cap = *reinterpret_cast<unsigned int*>(rdi2->f0);
    --cap;
    r15v &= cap;
    auto entries = static_cast<char*>(rdi2->f8);
    while (true) {
        unsigned int pos = r15v;
        auto slot = reinterpret_cast<unsigned int*>(entries + pos * 16);
        long old = _InterlockedCompareExchange(reinterpret_cast<long*>(slot), static_cast<long>(esi), -1);
        if (old == -1) {
            _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&rcx->f38));
            break;
        }
        auto entries2 = static_cast<char*>(rdi2->f8);
        pos = r15v;
        auto slot2 = reinterpret_cast<unsigned int*>(entries2 + pos * 16);
        old = _InterlockedCompareExchange(reinterpret_cast<long*>(slot2), static_cast<long>(esi), 0);
        if (old == 0) {
            pos = r15v;
            auto base = static_cast<char*>(rdi2->f8);
            auto r15p = base + pos * 16;
            *reinterpret_cast<void**>(r15p + 8) = r14node;
            return reinterpret_cast<uintptr_t>(r14node);
        }
        unsigned int nr = r15v + 1;
        unsigned int cap2 = *reinterpret_cast<unsigned int*>(rdi2->f0);
        --cap2;
        r15v = nr & cap2;
        entries = static_cast<char*>(rdi2->f8);
    }

    r15v <<= 4;
    auto base = static_cast<char*>(rdi2->f8);
    auto r15p = base + r15v;
    *reinterpret_cast<void**>(r15p + 8) = r14node;
    return reinterpret_cast<uintptr_t>(r14node);
}

} // namespace native::helpers

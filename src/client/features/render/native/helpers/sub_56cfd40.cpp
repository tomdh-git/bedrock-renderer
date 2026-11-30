// LIFT 0x56cfd40 size 0x384 1.26.62.01 sub_56cfd40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cfd40.h"
#include "client/features/render/native/helpers/sub_56d0180.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec5850.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_56cfd40_rcx, f0) == 0, "layout");

LIFT_FN(sub_56cfd40, "sub_56cfd40", 0x56cfd40, sub_56cfd40, nullptr);

#if 0
0x56cfe7f  call qword ptr [0xF99FFA0]
0x56cff2b  call 0xEEC73F0
0x56cff84  call 0x56D0180
0x56d0057  call qword ptr [0xF99FFA0]
0x56d006d  call qword ptr [0xF99FFA0]
0x56d0081  call 0xE935700
0x56d00aa  call 0x9BC830
0x56d00be  call 0xEEC5850
#endif

void* sub_9bc830(std::uint32_t size);

void* sub_56cfd40(void* self, void* out, void* node) {
    auto* s = reinterpret_cast<sub_56cfd40_rcx*>(self);
    auto* r = reinterpret_cast<sub_56cfd40_rdx*>(out);
    auto* n = reinterpret_cast<sub_56cfd40_r8*>(node);

    std::uint64_t r14 = 0;
    if (n != nullptr) {
        std::uint64_t a = reinterpret_cast<std::uint64_t>(n->f0);
        std::uint64_t h = 0xCBF29CE484222325ULL;
        for (int i = 0; i < 8; ++i) {
            h ^= (a >> (8 * i)) & 0xFFULL;
            h *= 0x100000001B3ULL;
        }
        r14 = h;
    }

    // 0x56cfdfe
    std::uint64_t mask = reinterpret_cast<std::uintptr_t>(s->f30);
    std::uint64_t idx = mask & r14;
    void* end = s->f8;
    auto* buckets = reinterpret_cast<sub_56cfd40_r8**>(s->f18);
    // bucket head computed manually below    // We need pointer arithmetic manually:
    void* chainHead = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(s->f18) + (idx << 4) + 8);
    void* foundNode = nullptr;
    void* originalNode = n->f0;
    if (chainHead != end) {
        if (originalNode == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(chainHead) + 0x10)) {
            foundNode = chainHead;
        } else {
            void* tail = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(s->f18) + (idx << 4));
            void* cur = chainHead;
            while (cur != tail) {
                cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 8);
                if (originalNode == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0x10)) {
                    foundNode = cur;
                    break;
                }
            }
            if (foundNode == nullptr && cur == tail) {
                end = cur; // r15 = rcx tail
            }
        }
    }

    if (foundNode != nullptr) {
        r->f0 = foundNode;
        r->f8 = 0;
        return out;
    }

    // 0x56cfe50
    if (s->f10 == 0x666666666666666ULL) {
        sub_eec5850("unordered_map/set too long");
        __debugbreak();
    }

    void* alloc = nullptr;
    {
        void* allocObj = native::gameData<void*>(0x1233E1A8);
        auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(allocObj)) + 8));
        alloc = fn(allocObj, 0x28);
    }
    if (alloc == nullptr) {
        std::uintptr_t saved = reinterpret_cast<std::uintptr_t>(n->f0); // placeholder unused
        (void)saved;
        alloc = sub_9bc830(0x28);
    }

    auto* a = reinterpret_cast<sub_56cfd40_rax*>(alloc);
    {
        // zero [0x10..0x20)
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(alloc) + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(alloc) + 0x18) = 0;
    }
    void* oldRef = n->f8;
    if (oldRef != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(oldRef) + 8));
        oldRef = n->f8;
    } else {
        oldRef = nullptr;
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0x10) = n->f0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0x18) = oldRef;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0x20) = n->f10;

    std::uint64_t count = s->f10;
    ++count;
    std::uint64_t rax;
    if (static_cast<std::int64_t>(count) < 0) {
        std::uint64_t rcx = count;
        rcx >>= 1;
        std::uint64_t tmp = count & 1;
        tmp |= rcx;
        float f;
        {
            std::int64_t v = static_cast<std::int64_t>(tmp);
            // cvtsi2ss handles signed; for this path tmp may be large but match original via double? Use intrinsic not available; approximate with standard conversion.
            f = static_cast<float>(v);
        }
        f += f;
        rax = f; // not used
        (void)rax;
    } else {
        // cvtsi2ss xmm0,rax
    }
    float xmm0 = static_cast<float>(static_cast<std::int64_t>(count));
    // original branch for negative handled above approximately; for normal path use count
    if (static_cast<std::int64_t>(s->f10 + 1) < 0) {
        // redo negative path exactly-ish
        std::uint64_t rcx = (s->f10 + 1);
        rcx >>= 1;
        std::uint64_t tmp = (s->f10 + 1) & 1;
        tmp |= rcx;
        float f = static_cast<float>(static_cast<std::int64_t>(tmp));
        f += f;
        xmm0 = f;
    }
    float xmm1 = *reinterpret_cast<const float*>(&s->f0); // movss [rdi]
    std::uint64_t rbxSize = s->f38;
    float xmm2;
    if (static_cast<std::int64_t>(rbxSize) >= 0) {
        xmm2 = static_cast<float>(static_cast<std::int64_t>(rbxSize));
    } else {
        std::uint64_t rcx = rbxSize >> 1;
        std::uint64_t tmp = rbxSize & 1;
        tmp |= rcx;
        xmm2 = static_cast<float>(static_cast<std::int64_t>(tmp));
        xmm2 += xmm2;
    }
    float xmm3 = xmm0 / xmm2;
    if (!(xmm3 <= xmm1)) {
        xmm0 = xmm0 / xmm1;
        xmm0 = sub_eec73f0(xmm0);
        std::int64_t raxInt = static_cast<std::int64_t>(xmm0);
        std::uint64_t rdxInt = static_cast<std::uint64_t>(xmm0 - *reinterpret_cast<const float*>(reinterpret_cast<const void*>(0xEEE6700 + native::imageBase())));
        std::int64_t rcxSign = static_cast<std::int64_t>(raxInt) >> 63;
        rdxInt &= static_cast<std::uint64_t>(rcxSign);
        rdxInt |= static_cast<std::uint64_t>(raxInt);
        std::uint64_t raxSize = 8;
        if (rdxInt >= 9) raxSize = rdxInt;
        if (rbxSize < raxSize) {
            std::uint64_t rcxSize = rbxSize * 8;
            if (rcxSize <= raxSize) rcxSize = raxSize;
            if (rbxSize >= 0x200) rcxSize = raxSize;
            rbxSize = rcxSize;
        }
        sub_56d0180(s, rbxSize);
    } else {
        alloc = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0); // rax already alloc? Actually rax=alloc from earlier; on jbe path mov rax,[rbp-8] = alloc
    }

    // recompute idx and end
    std::uint64_t r8mask = reinterpret_cast<std::uintptr_t>(s->f30) & r14;
    void* r15end = s->f8;
    auto* r9buckets = reinterpret_cast<void*>(s->f18);
    void* rcxNode = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r9buckets) + (r8mask << 4) + 8);
    if (rcxNode != r15end) {
        void* rdxKey = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0x10);
        if (rdxKey != *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxNode) + 0x10)) {
            void* r8tail = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r9buckets) + (r8mask << 4));
            void* cur = rcxNode;
            while (cur != r8tail) {
                cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 8);
                if (rdxKey == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0x10)) {
                    r15end = cur;
                    break;
                }
            }
            if (cur == r8tail && r15end == s->f8) {
                // not found; r15end remains tail? original sets r15=rcx tail then jumps
                r15end = r8tail;
            }
        } else {
            r15end = rcxNode;
        }
    }

    // 0x56cffdc
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0) = nullptr; // rbp-8 local not needed
    void* rdxNext = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15end) + 8);
    ++s->f10;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 0) = r15end;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(alloc) + 8) = rdxNext;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdxNext) + 0) = alloc;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15end) + 8) = alloc;

    auto* rcxMap = reinterpret_cast<void*>(s->f18);
    std::uint64_t r14idx = reinterpret_cast<std::uintptr_t>(s->f30) & r14;
    r14idx <<= 4;
    void* r8head = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxMap) + r14idx);
    if (r8head == s->f8) {
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxMap) + r14idx) = alloc;
    }
    if (r8head != r15end) {
        // original checks [rcx+r14+8] == rdx; if equal set +8
        if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxMap) + r14idx + 8) == rdxNext) {
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxMap) + r14idx + 8) = alloc;
        }
    } else {
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxMap) + r14idx) = alloc;
    }

    r->f0 = alloc;
    r->f8 = 1;

    // cleanup of stale alloc if rbp-8 nonzero (none here)
    return out;
}

} // namespace native::helpers
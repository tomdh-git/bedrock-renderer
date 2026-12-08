// LIFT 0x678d3f0 size 0x295 1.26.62.01 sub_678d3f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678d3f0.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");
// The header holds the offsetof static_assert layout checks for every field
// accessed below (sub_678d3f0_rcx, sub_678d3f0_elem, sub_678d3f0_vtbl).

LIFT_FN(sub_678d3f0, "sub_678d3f0", 0x678d3f0, sub_678d3f0, nullptr);

#if 0
0x678d4ac  call qword ptr [0xF99FFA0]
0x678d4e6  call qword ptr [0xF99FFA0]
0x678d4fa  call 0x9BC830
0x678d672  call 0x9BC830
0x678d67f  call 0x75740
#endif

using alloc_fn = void* (*)(void* self, std::uint64_t size);

static constexpr std::uint64_t kMagic24 = 0xAAAAAAAAAAAAAAABULL;

static inline alloc_fn load_allocator(void*& self) {
    self = native::gameData<void*>(0x1233E1A8);
    sub_678d3f0_vtbl* vtbl = *reinterpret_cast<sub_678d3f0_vtbl**>(self);
    return reinterpret_cast<alloc_fn>(vtbl->f8);
}

extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t size);

std::uintptr_t sub_678d3f0(void* a0_, void* a1_, void* a2_) {
    sub_678d3f0_rcx* vec = reinterpret_cast<sub_678d3f0_rcx*>(a0_);

    // 0x678d3ff..0x678d454 - grow policy.
    void* r12 = vec->f0;                        // begin
    std::uint64_t rsi = vec->f8;
    rsi = (rsi - reinterpret_cast<std::uint64_t>(r12)) >> 3;
    rsi = rsi * kMagic24;
    rsi = rsi + 1;                              // count + 1

    std::uint64_t r9v = vec->f10;
    r9v = (r9v - reinterpret_cast<std::uint64_t>(r12)) >> 3;
    r9v = r9v * kMagic24;                       // count

    std::uint64_t rdi = r9v;
    rdi = rdi >> 1;
    const std::uint64_t raxMagic = 0xAAAAAAAAAAAAAAAULL;
    std::uint64_t r10 = raxMagic - rdi;
    rdi = rdi + r9v;
    if (rdi <= rsi) rdi = rsi;
    if (r9v > r10) rdi = raxMagic;

    void* rbx = a1_;                            // insertion iterator
    const std::uint64_t rdxLimit = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rdxLimit) {
        // 0x678d67f
        reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
        return 0;
    }

    void* r14 = a2_;                            // element source
    void* rdx = nullptr;                        // new storage
    void* a0 = a0_;

    if (rdi != 0) {
        // 0x678d476..0x678d4f5
        std::uint64_t r15sz = rdi * 24;         // lea [rdi*8]; lea [rdx+rdx*2]
        if (rdi < 0xAB) {
            // 0x678d4cf..0x678d4ff
            void* self = nullptr;
            alloc_fn fn = load_allocator(self);
            rdx = fn(self, r15sz);
            if (rdx == nullptr) {
                // 0x678d4f7
                sub_9bc830(r15sz);
            }
        } else {
            // 0x678d48b..0x678d4ca
            if (rdi == raxMagic) {
                reinterpret_cast<void(*)()>(native::imageBase() + 0x75740)();
                return 0;
            }
            void* r13 = a0_;
            std::uint64_t r15b = r15sz + 0x27;
            void* self = nullptr;
            alloc_fn fn = load_allocator(self);
            void* raw = fn(self, r15b);
            if (raw == nullptr) {
                // 0x678d66c..0x678d67a
                sub_9bc830(r15b);
                raw = nullptr;
            }
            // loc_678d4bb
            rdx = reinterpret_cast<void*>((reinterpret_cast<std::uint64_t>(raw) + 0x27) & ~0x1FULL);
            reinterpret_cast<void**>(rdx)[-1] = raw;
            a0 = r13;
        }
    } else {
        // 0x678d502
        rdx = nullptr;
    }

    // loc_678d504..0x678d53d - place the new element at [a1, begin).
    {
        std::uint64_t r8off = reinterpret_cast<std::uint64_t>(rbx) - reinterpret_cast<std::uint64_t>(r12);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint64_t>(rdx) + r8off + 0x10) = 0;
        sub_678d3f0_elem* src = reinterpret_cast<sub_678d3f0_elem*>(r14);
        if (src->f10 == 1) {
            sub_678d3f0_elem* dst = reinterpret_cast<sub_678d3f0_elem*>(
                reinterpret_cast<std::uint64_t>(rdx) + r8off);
            dst->f0 = nullptr;
            dst->f8 = 0;
            if (src->f8 != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f8 + 8));
            }
            dst->f0 = src->f0;
            dst->f8 = src->f8;
            dst->f10 = 1;
        }
    }

    // loc_678d541..0x678d650 - copy [begin, a1) and [a1, end) around the hole.
    {
        std::uint64_t cur = reinterpret_cast<std::uint64_t>(vec->f0);
        std::uint64_t end = vec->f8;
        if (rbx != reinterpret_cast<void*>(end)) {
            if (cur != reinterpret_cast<std::uint64_t>(rbx)) {
                // loc_678d556 first range
                std::uint64_t dst = reinterpret_cast<std::uint64_t>(rdx) + 0x10;
                do {
                    sub_678d3f0_elem* src = reinterpret_cast<sub_678d3f0_elem*>(cur);
                    *reinterpret_cast<std::uint8_t*>(dst) = 0;
                    if (src->f10 == 1) {
                        sub_678d3f0_elem* out = reinterpret_cast<sub_678d3f0_elem*>(dst - 0x10);
                        out->f0 = nullptr;
                        out->f8 = 0;
                        if (src->f8 != 0) {
                            _InterlockedIncrement(reinterpret_cast<volatile long*>(src->f8 + 8));
                        }
                        out->f0 = src->f0;
                        out->f8 = src->f8;
                        out->f10 = 1;
                    }
                    cur += 0x18;
                    dst += 0x18;
                } while (cur != reinterpret_cast<std::uint64_t>(rbx));
                end = vec->f8;
            }
            if (rbx != reinterpret_cast<void*>(end)) {
                // loc_678d5a6 second range
                std::uint64_t dst = reinterpret_cast<std::uint64_t>(rdx) +
                    (reinterpret_cast<std::uint64_t>(rbx) - reinterpret_cast<std::uint64_t>(r12)) + 0x28;
                std::uint64_t src = reinterpret_cast<std::uint64_t>(rbx);
                do {
                    sub_678d3f0_elem* in = reinterpret_cast<sub_678d3f0_elem*>(src);
                    *reinterpret_cast<std::uint8_t*>(dst) = 0;
                    if (in->f10 == 1) {
                        sub_678d3f0_elem* out = reinterpret_cast<sub_678d3f0_elem*>(dst - 0x10);
                        out->f0 = nullptr;
                        out->f8 = 0;
                        if (in->f8 != 0) {
                            _InterlockedIncrement(reinterpret_cast<volatile long*>(in->f8 + 8));
                        }
                        out->f0 = in->f0;
                        out->f8 = in->f8;
                        out->f10 = 1;
                    }
                    src += 0x18;
                    dst += 0x18;
                } while (src != end);
            }
        } else {
            // loc_678d600 - insertion at end, copy [begin, end).
            if (cur != end) {
                std::uint64_t dst = reinterpret_cast<std::uint64_t>(rdx) + 0x10;
                do {
                    sub_678d3f0_elem* in = reinterpret_cast<sub_678d3f0_elem*>(cur);
                    *reinterpret_cast<std::uint8_t*>(dst) = 0;
                    if (in->f10 == 1) {
                        sub_678d3f0_elem* out = reinterpret_cast<sub_678d3f0_elem*>(dst - 0x10);
                        out->f0 = nullptr;
                        out->f8 = 0;
                        if (in->f8 != 0) {
                            _InterlockedIncrement(reinterpret_cast<volatile long*>(in->f8 + 8));
                        }
                        out->f0 = in->f0;
                        out->f8 = in->f8;
                        out->f10 = 1;
                    }
                    cur += 0x18;
                    dst += 0x18;
                } while (cur != reinterpret_cast<std::uint64_t>(rbx));
            }
        }
    }

    // 0x678d652..0x678d667 - tail call with (vector, new storage, count + 1, capacity).
    return sub_678d2e0(a0, rdx, reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi));
}

} // namespace native::helpers

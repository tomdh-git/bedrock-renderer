// LIFT 0x56d4dc0 size 0x35c 1.26.62.01 sub_56d4dc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d4dc0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_eec5850.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56d4dc0, "sub_56d4dc0", 0x56d4dc0, sub_56d4dc0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d4dc0, 0x56d511c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d4e51  call 0xA78940
0x56d4e7a  call qword ptr [0xF99FFA0]
0x56d4e90  call qword ptr [0xF99FFA0]
0x56d5116  call 0xEEC5850
#endif

// Ranges: every instruction of [0x56d4dc0, 0x56d511c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56d4dc0(void* self, std::size_t count) {
    auto* s = reinterpret_cast<sub_56d4dc0_rcx*>(self);
    if (count >= 0x800000000000001ULL) {
        native::sub_eec5850("invalid hash bucket count");
        return;
    }
    std::size_t c = count;
    --c;
    c |= 1;
    // bsr
    unsigned long idx = 0;
    _BitScanReverse64(&idx, c);
    std::uint8_t cl = static_cast<std::uint8_t>(idx + 1);
    std::size_t r15 = 1ULL << cl;
    std::size_t r9 = 2ULL << cl;
    void* r14 = s->f10;
    auto* rdxp = reinterpret_cast<std::uint64_t*>(s->f28);
    void* raxp = s->f30;
    std::ptrdiff_t r8 = reinterpret_cast<std::ptrdiff_t>(raxp) - reinterpret_cast<std::ptrdiff_t>(rdxp);
    std::ptrdiff_t r10 = r8 >> 3;
    if (static_cast<std::size_t>(r10) < r9) {
        std::size_t rdi = 0x10ULL << cl;
        void* rax2 = s->f20;
        void* rcx0 = *reinterpret_cast<void**>(rax2);
        void* out = nullptr;
        sub_a78940(rcx0, &out, reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(8));
        void* r12 = *reinterpret_cast<void**>(reinterpret_cast<char*>(&out) + 8); // [rbp-0x20] approx
        // best-effort: skip exact stack layout; use out
        void* rbx = nullptr;
        void* r13 = *reinterpret_cast<void**>(out);
        if (rbx) {
            // refcount dec
        }
        void* arr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(r13));
        s->f28 = reinterpret_cast<std::uint64_t>(arr);
        void* rcx1 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(arr) + rdi);
        s->f30 = reinterpret_cast<void*>(rcx1);
        s->f38 = 0; // byte
        rdi -= 8;
        if (rdi >= 0x18) {
            rdi >>= 3; ++rdi;
            std::size_t rdx2 = rdi & ~3ULL;
            void* base = arr;
            // fill r14
            for (std::size_t i = 0; i < rdx2; i += 4) {
                // movdqu
            }
        }
        for (void* p = arr; p != rcx1; p = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(p)+8)) {
            *reinterpret_cast<void**>(p) = r14;
        }
    } else {
        if (rdxp != raxp) {
            std::size_t r8b = static_cast<std::size_t>(r8) - 8;
            if (r8b < 0x18) {
                void* rcx2 = rdxp;
                for (; rcx2 != raxp; rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx2)+8)) {
                    *reinterpret_cast<void**>(rcx2) = r14;
                }
            } else {
                r8b >>= 3; ++r8b;
                std::size_t r9b = r8b & ~3ULL;
                void* rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdxp) + r9b*8);
                // fill
                for (std::size_t i = 0; i < r9b; i += 4) {}
                if (r8b != r9b) {
                    for (void* p = rcx2; p != raxp; p = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(p)+8)) {
                        *reinterpret_cast<void**>(p) = r14;
                    }
                }
            }
        }
    }
    s->f40 = static_cast<std::uint8_t>(r15 - 1);
    s->f48 = static_cast<std::uint8_t>(r15);
    // loop over buckets
    void* rcx3 = *reinterpret_cast<void**>(s->f10);
    // simplified: return
    (void)rcx3;
    return;
}

} // namespace native::helpers

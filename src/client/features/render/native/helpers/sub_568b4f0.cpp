// LIFT 0x568b4f0 size 0x3ed 1.26.62.01 sub_568b4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568b4f0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/passes/sub_5669770.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

static_assert(offsetof(sub_568b4f0_rcx, f2d8) == 0x2d8, "rcx+0x2d8");

// Verbatim call instructions from [0x568b4f0, 0x568b8dd) (rdis `fn` output).
// 0x568b56a  call qword ptr [0xF99FFA0]   -> guarded indirect call, target in RAX
// 0x568b58a  call qword ptr [0xF99FFA0]   -> guarded indirect call, target in RAX
// 0x568b63e  call 0x5669770               -> native::sub_5669770
// 0x568b821  call qword ptr [0xF99FFA0]   -> guarded indirect call, target in RAX
// 0x568b849  call qword ptr [0xF99FFA0]   -> guarded indirect call, target in RAX
// 0x568b879  call 0xEEC6EC0               -> sub_eec6ec0 (memcpy)
// 0x568b8b1  call 0x9BC830               -> boundary sub_9bc830 (alloc)
// 0x568b8bf  call 0x9BC830               -> boundary sub_9bc830 (alloc)
// 0x568b8d6  call 0x75720               -> boundary sub_75720 (noreturn)

namespace {

// Boundary allocator sub_9bc830: takes the size in rcx.
void* boundaryAlloc(std::size_t size) {
    using Fn = void* (*)(std::size_t);
    static Fn fn = reinterpret_cast<Fn>(boundaryAddress("sub_9bc830"));
    return fn(size);
}

// Boundary sub_75720: noreturn (call site is followed by int3).
void boundary75720() {
    using Fn = void (*)();
    static Fn fn = reinterpret_cast<Fn>(boundaryAddress("sub_75720"));
    fn();
}

inline std::uint64_t qword(const void* base, std::size_t off) {
    return *reinterpret_cast<const std::uint64_t*>(
        static_cast<const std::uint8_t*>(base) + off);
}

} // namespace

sub_568b4f0_rcx* sub_568b4f0(sub_568b4f0_rcx* self, sub_568b4f0_rdx* listHead,
                             sub_568b4f0_r8* bufObj, sub_568b4f0_r9* src) {
    // 0x568b4f0..0x568b550 : prologue, initialise output state, list head test
    self->f8[0] = 0;
    self->f8[1] = 0;
    self->f18[0] = 0;
    self->f18[1] = 0;
    self->f28 = 0xF;
    self->f30 = 0;
    self->f0 = imageBase() + 0xF25C790ULL;
    self->f70 = 0;
    std::uint8_t* r15 = reinterpret_cast<std::uint8_t*>(self) + 0x38;

    std::uint64_t next = listHead->f38;
    if (next != 0) {
        // 0x568b552..0x568b560 : next is not the head -> keep it
        if (next != reinterpret_cast<std::uint64_t>(listHead)) {
            self->f70 = next;
            goto L_0x568b590;
        }
        // 0x568b560..0x568b57b : next == head -> virtual transfer
        {
            void** vt = *reinterpret_cast<void***>(next);
            using Fn1 = void* (*)(void*, void*);
            self->f70 = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<Fn1>(vt[1])(reinterpret_cast<void*>(next), r15));
        }
        next = listHead->f38;
        if (next != 0) {
            // 0x568b57d..0x568b590 : virtual release
            void** vt = *reinterpret_cast<void***>(next);
            using Fn4 = void (*)(void*, bool);
            reinterpret_cast<Fn4>(vt[4])(reinterpret_cast<void*>(next),
                                         next != reinterpret_cast<std::uint64_t>(listHead));
        }
    L_0x568b590:
        listHead->f38 = 0;
    }

    // 0x568b598..0x568b5ed : copy simple fields, clear source
    self->f78 = src->f0;
    self->f80[0] = 0;
    self->f80[1] = 0;
    self->f80[0] = src->f8[0];
    self->f80[1] = src->f8[1];
    src->f8[0] = 0;
    src->f8[1] = 0;
    self->f90[0] = 0;
    self->f90[1] = 0;
    self->fa0 = 0;
    self->fa8 = src->f30;
    self->fd8 = 0;

    // 0x568b5e7..0x568b627 : optional extended block
    if (src->f60 == 1) {
        self->fb0 = src->f38;
        self->fb8[0] = src->f40[0];
        self->fb8[1] = src->f40[1];
        self->fc8[0] = src->f50[0];
        self->fc8[1] = src->f50[1];
        src->f40[1] = 0;
        src->f50[0] = 0;
        src->f50[1] = 0;
        self->fd8 = 1;
    }

    // 0x568b627..0x568b658 : copy block + construct embedded object
    self->fe0[0] = src->f68[0];
    self->fe0[1] = src->f68[1];
    native::sub_5669770(reinterpret_cast<std::uint8_t*>(self) + 0xF0,
                        reinterpret_cast<std::uint8_t*>(src) + 0x78);
    self->f28c = 0;

    // 0x568b64b..0x568b725 : optional transform block
    if (src->f214 == 1) {
        self->f224[0] = src->f1ac[0];
        self->f224[1] = src->f1ac[1];
        self->f214[0] = src->f19c[0];
        self->f214[1] = src->f19c[1];
        self->f248 = 0;
        // 0x568b67e..0x568b6e1
        if (src->f1d0 == 1) {
            self->f234 = src->f1bc;
            self->f238 = src->f1c0;
            self->f23c = src->f1c4;
            self->f240 = src->f1c8;
            self->f244 = src->f1cc;
            self->f248 = 1;
        }
        // 0x568b6e1..0x568b725 : copy 0x3e bytes from src+0x1d4
        self->f24c[0] = src->f1d4[0];
        self->f24c[1] = src->f1d4[1];
        self->f25c[0] = src->f1e4[0];
        self->f25c[1] = src->f1e4[1];
        self->f26c[0] = src->f1f4[0];
        self->f26c[1] = src->f1f4[1];
        {
            const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(src);
            self->f27c = qword(src, 0x204);
            self->f284[0] = s[0x20C];
            self->f284[1] = s[0x20D];
            self->f284[2] = s[0x20E];
            self->f284[3] = s[0x20F];
            self->f284[4] = s[0x210];
            self->f284[5] = s[0x211];
        }
        self->f28c = 1;
    }

    // 0x568b725..0x568b79c : move embedded buffer object
    self->f290[0] = 0;
    self->f290[1] = 0;
    self->f2a0[0] = 0;
    self->f2a0[1] = 0;
    self->f2b0 = 0xF;
    self->f2b8 = 0;
    if (reinterpret_cast<std::uint8_t*>(self) + 0x290 !=
        reinterpret_cast<const std::uint8_t*>(src) + 0x218) {
        self->f290[1] = src->f220[0];
        self->f2a0[0] = src->f220[1];
        self->f2a0[1] = src->f230[0];
        self->f2b0 = src->f230[1];
        src->f230[0] = 0;
        src->f230[1] = 0xF;
        reinterpret_cast<std::uint8_t*>(src)[0x220] = 0;
    }

    // 0x568b79c..0x568b7c7 : store head word, clear destination buffer object
    self->f290[0] = src->f218;
    self->f2c0[0] = 0;
    self->f2c0[1] = 0;
    self->f2d0 = 0;
    self->f2d8 = 0;

    std::int64_t size = static_cast<std::int64_t>(bufObj->f8);
    if (size < 0) {
        // 0x568b8ca..0x568b8dd : negative size path
        boundary75720();
    }

    // 0x568b7c7..0x568b7db
    std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(self) + 0x2C0;
    void* srcBuf = reinterpret_cast<void*>(bufObj->f0);
    std::uint64_t cap = 0xF;
    if (static_cast<std::uint64_t>(size) >= 0x10) {
        // 0x568b7e1..0x568b817 : capacity growth + allocator resolve
        std::uint64_t need = static_cast<std::uint64_t>(size) | 0xF;
        cap = (need >= 0x17) ? need : 0x16;
        void* allocatorObj = gameData<void*>(0x1233E1A8);
        void** table = *reinterpret_cast<void***>(allocatorObj);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn allocate = reinterpret_cast<AllocFn>(table[1]);
        if (need >= 0xFFF) {
            // 0x568b819..0x568b841 : over-allocated aligned block
            std::uint64_t req = cap + 0x28;
            void* res = allocate(allocatorObj, req);
            if (res == nullptr) {
                // 0x568b8ae..0x568b8b7
                boundaryAlloc(req);
            }
            // 0x568b830..0x568b841
            std::uint64_t orig = reinterpret_cast<std::uint64_t>(res);
            std::uint64_t aligned = (orig + 0x27) & ~static_cast<std::uint64_t>(0x1F);
            *reinterpret_cast<std::uint64_t*>(aligned - 8) = orig;
            // 0x568b858..0x568b862
            *reinterpret_cast<std::uint64_t*>(dst) = aligned;
            dst = reinterpret_cast<std::uint8_t*>(aligned);
        } else {
            // 0x568b841..0x568b858 : plain block
            std::uint64_t req = cap + 1;
            void* res = allocate(allocatorObj, req);
            if (res == nullptr) {
                // 0x568b8bc..0x568b8c8
                boundaryAlloc(req);
            }
            *reinterpret_cast<std::uint64_t*>(dst) = reinterpret_cast<std::uint64_t>(res);
            dst = reinterpret_cast<std::uint8_t*>(res);
        }
    }

    // 0x568b862..0x568b8ae : store size/capacity, copy buffer, terminator
    self->f2d0 = static_cast<std::uint64_t>(size);
    self->f2d8 = cap;
    sub_eec6ec0(dst, srcBuf, static_cast<std::size_t>(size));
    *reinterpret_cast<std::uint8_t*>(dst + size) = 0;
    self->f2e0[0] = 0;
    self->f2e0[1] = 0;
    self->f2f0 = 0;
    return self;
}

LIFT_FN(sub_568b4f0, "sub_568b4f0", 0x568b4f0, sub_568b4f0, nullptr);

} // namespace native::helpers

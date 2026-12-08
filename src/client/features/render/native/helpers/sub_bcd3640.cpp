// LIFT 0xbcd3640 size 0x6ed 1.26.62.01 sub_bcd3640
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd3640.h"

namespace native::helpers {
static_assert(offsetof(sub_bcd3640_rcx, f0) == 0x0, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f8) == 0x8, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f18) == 0x18, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f28) == 0x28, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f38) == 0x38, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f48) == 0x48, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f58) == 0x58, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f68) == 0x68, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f78) == 0x78, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f88) == 0x88, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f98) == 0x98, "layout");
static_assert(offsetof(sub_bcd3640_rcx, fa8) == 0xa8, "layout");
static_assert(offsetof(sub_bcd3640_rcx, fb8) == 0xb8, "layout");
static_assert(offsetof(sub_bcd3640_rcx, fc8) == 0xc8, "layout");
static_assert(offsetof(sub_bcd3640_rcx, fcc) == 0xcc, "layout");
static_assert(offsetof(sub_bcd3640_rcx, fd0) == 0xd0, "layout");
static_assert(offsetof(sub_bcd3640_rcx, ff0) == 0xf0, "layout");
static_assert(offsetof(sub_bcd3640_rcx, f100) == 0x100, "layout");

static_assert(offsetof(sub_bcd3640_rdx, f0) == 0x0, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f8) == 0x8, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f18) == 0x18, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f20) == 0x20, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f28) == 0x28, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f38) == 0x38, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f40) == 0x40, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f48) == 0x48, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f58) == 0x58, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f60) == 0x60, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f68) == 0x68, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f78) == 0x78, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f80) == 0x80, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f88) == 0x88, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f98) == 0x98, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fa0) == 0xa0, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fa8) == 0xa8, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fb8) == 0xb8, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fc0) == 0xc0, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fc8) == 0xc8, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fcc) == 0xcc, "layout");
static_assert(offsetof(sub_bcd3640_rdx, fd0) == 0xd0, "layout");
static_assert(offsetof(sub_bcd3640_rdx, ff0) == 0xf0, "layout");
static_assert(offsetof(sub_bcd3640_rdx, f100) == 0x100, "layout");

LIFT_FN(sub_bcd3640, "sub_bcd3640", 0xbcd3640, sub_bcd3640, nullptr);

extern "C" void sub_75720();
extern "C" void sub_9bc830(void*);
extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);

sub_bcd3640_rcx* sub_bcd3640(sub_bcd3640_rcx* self, sub_bcd3640_rdx* src) {
    // 0xbcd3640..0xbcd367f
    self->f0 = src->f0;
    self->f8[0] = 0; self->f8[1] = 0; self->f18[0] = 0; self->f18[1] = 0;

    void* allocObj = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(allocObj);
    void* allocFn = vtable[1];

    // helper lambda to copy one string stage
    // Stage 1: src f8/f18/f20 -> self f8[0]/f18[0]/f18[1], zero 0x08..0x28 already
    // stage body for a generic base: len, cap, srcPtr, dstPtrSlot, dstLenSlot, dstCapSlot, zero fields
    // Inline per stage for field-name fidelity.

    // Stage 1
    {
        std::uint64_t len = src->f18;
        std::uint64_t cap = src->f20;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->f8) : (void*)&src->f8;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->f8[0] = aligned;
                self->f18[0] = len;
                self->f18[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->f8[0] = reinterpret_cast<std::uint64_t>(rax);
                self->f18[0] = len;
                self->f18[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->f18[0] = len;
            self->f18[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->f8[0] = sp[0]; self->f8[1] = sp[1];
        }
    }

    // Stage 2: zero 0x28..0x48
    self->f28[0] = 0; self->f28[1] = 0; self->f38[0] = 0; self->f38[1] = 0;
    {
        std::uint64_t len = src->f38;
        std::uint64_t cap = src->f40;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->f28) : (void*)&src->f28;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->f28[0] = aligned;
                self->f38[0] = len;
                self->f38[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->f28[0] = reinterpret_cast<std::uint64_t>(rax);
                self->f38[0] = len;
                self->f38[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->f38[0] = len;
            self->f38[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->f28[0] = sp[0]; self->f28[1] = sp[1];
        }
    }

    // Stage 3: zero 0x48..0x68
    self->f48[0] = 0; self->f48[1] = 0; self->f58[0] = 0; self->f58[1] = 0;
    {
        std::uint64_t len = src->f58;
        std::uint64_t cap = src->f60;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->f48) : (void*)&src->f48;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->f48[0] = aligned;
                self->f58[0] = len;
                self->f58[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->f48[0] = reinterpret_cast<std::uint64_t>(rax);
                self->f58[0] = len;
                self->f58[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->f58[0] = len;
            self->f58[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->f48[0] = sp[0]; self->f48[1] = sp[1];
        }
    }

    // Stage 4: zero 0x68..0x88
    self->f68[0] = 0; self->f68[1] = 0; self->f78[0] = 0; self->f78[1] = 0;
    {
        std::uint64_t len = src->f78;
        std::uint64_t cap = src->f80;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->f68) : (void*)&src->f68;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->f68[0] = aligned;
                self->f78[0] = len;
                self->f78[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->f68[0] = reinterpret_cast<std::uint64_t>(rax);
                self->f78[0] = len;
                self->f78[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->f78[0] = len;
            self->f78[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->f68[0] = sp[0]; self->f68[1] = sp[1];
        }
    }

    // Stage 5: zero 0x88..0xa8
    self->f88[0] = 0; self->f88[1] = 0; self->f98[0] = 0; self->f98[1] = 0;
    {
        std::uint64_t len = src->f98;
        std::uint64_t cap = src->fa0;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->f88) : (void*)&src->f88;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->f88[0] = aligned;
                self->f98[0] = len;
                self->f98[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->f88[0] = reinterpret_cast<std::uint64_t>(rax);
                self->f98[0] = len;
                self->f98[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->f98[0] = len;
            self->f98[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->f88[0] = sp[0]; self->f88[1] = sp[1];
        }
    }

    // Stage 6: zero 0xa8..0xc8
    self->fa8[0] = 0; self->fa8[1] = 0; self->fb8[0] = 0; self->fb8[1] = 0;
    {
        std::uint64_t len = src->fb8;
        std::uint64_t cap = src->fc0;
        void* srcPtr = (cap >= 0x10) ? reinterpret_cast<void*>(src->fa8) : (void*)&src->fa8;
        if ((std::int64_t)len < 0) { sub_75720(); __assume(false); }
        if (len > 0xF) {
            std::uint64_t rdx = len | 0xF;
            std::uint64_t size = (rdx >= 0x17) ? rdx : 0x16;
            if (rdx >= 0xFFF) {
                std::uint64_t allocSize = size + 0x28;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                std::uint64_t aligned = (reinterpret_cast<std::uintptr_t>(rax) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = rax;
                self->fa8[0] = aligned;
                self->fb8[0] = len;
                self->fb8[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(reinterpret_cast<void*>(aligned), srcPtr, cnt);
            } else {
                std::uint64_t allocSize = size + 1;
                void* rax = reinterpret_cast<void*(*)(void*, std::size_t)>(allocFn)(allocObj, allocSize);
                if (!rax) { sub_9bc830((void*)allocSize); __assume(false); }
                self->fa8[0] = reinterpret_cast<std::uint64_t>(rax);
                self->fb8[0] = len;
                self->fb8[1] = size;
                std::uint64_t cnt = len + 1;
                sub_eec6ec0(rax, srcPtr, cnt);
            }
        } else {
            self->fb8[0] = len;
            self->fb8[1] = 0xF;
            const std::uint64_t* sp = reinterpret_cast<const std::uint64_t*>(srcPtr);
            self->fa8[0] = sp[0]; self->fa8[1] = sp[1];
        }
    }

    // 0xbcd3beb.. tail
    self->fc8 = src->fc8;
    self->fcc = src->fcc;
    self->fd0[0] = src->fd0[0];
    self->fd0[1] = src->fd0[1];
    self->fe0[0] = src->fe0[0];
    self->fe0[1] = src->fe0[1];
    self->ff0[0] = src->ff0[0];
    self->ff0[1] = src->ff0[1];
    self->f100 = src->f100;
    return self;
}

} // namespace native::helpers

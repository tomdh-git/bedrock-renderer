// LIFT 0x66e9dc0 size 0x224 1.26.62.01 sub_66e9dc0
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e9dc0.h"

// The single call in the function is `0x66e9e73  call 0xE869FF0` with
// rcx = &dest->f50 and rdx = &r14->f08. sub_e869ff0 is an already-lifted game
// function; call it through its native symbol (the testing DLL sends it to
// the game).
#if 0
0x66e9e73  call 0xE869FF0
#endif

namespace native::helpers {

LIFT_FN(sub_66e9dc0, "sub_66e9dc0", 0x66e9dc0, sub_66e9dc0, nullptr);

namespace {
    inline void addref(void* ptr) {
        if (ptr != nullptr) {
            ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ptr) + 8);
        }
    }

    inline std::uint64_t load_u64(const std::uint8_t* p) {
        std::uint64_t v;
        std::memcpy(&v, p, 8);
        return v;
    }
} // namespace

// Field-copy callee (already lifted): copies 0x78 bytes dst<-src and returns dst.
// Declared here (not via its own header, which redefines LIFT_FN) so the registry
// line below expands with Lift.h's LIFT_FN. extern "C" symbol name is sub_e869ff0.
namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

sub_66e9dc0_r9* sub_66e9dc0(sub_66e9dc0_r9* dest,
                            sub_66e9dc0_rsi* b,
                            sub_66e9dc0_rdi* c,
                            sub_66e9dc0_rbx* d,
                            sub_66e9dc0_rax* a,
                            sub_66e9dc0_dblsrc* ds,
                            sub_66e9dc0_r14* r14) {
    // 0x66e9dc0..0x66e9df6: basic block 0 (prologue, a = [rbp+0x60])
    if (a->f08 != nullptr) {
        addref(a->f08);
    }
    if (a->f18 != nullptr) {
        addref(a->f18);
    }

    // 0x66e9e2e..0x66e9eb8: basic block 6
    dest->f00 = a->f00;
    dest->f08 = a->f08;
    dest->f10 = a->f10;
    dest->f18 = a->f18;
    dest->f20[0] = a->f20[0];
    dest->f20[1] = a->f20[1];
    dest->f30 = a->f30;
    dest->f38 = ds->f00;
    dest->f40 = ds->f08;
    dest->f48 = r14->f00;
    // 0x66e9e73  call 0xE869FF0       -> sub_e869ff0(&dest->f50, &r14->f08)
    // 0x66e9e78  nop
    native::Boundary<native::d3d12::MoveStruct*, native::d3d12::MoveStruct*, const native::d3d12::MoveStruct*>{"sub_e869ff0"}(
        reinterpret_cast<native::d3d12::MoveStruct*>(&dest->f50),
        reinterpret_cast<const native::d3d12::MoveStruct*>(&r14->f08));
    dest->fC8 = r14->f80;
    r14->f80 = nullptr;
    dest->fD0 = d->f00;
    dest->f118 = 0xFF;
    const std::uint8_t dl = c->f40;
    const std::uint32_t ecx = dl;

    if (ecx > 1u) {
        if (ecx == 2u) {
            dest->fD8[0] = load_u64(c->f00);
            dest->f118 = dl;
        }
    } else {
        if (ecx == 0u) {
            std::memcpy(dest->fD8, c->f00, 16);
            std::memcpy(dest->fE8, c->f10, 16);
            std::memcpy(dest->fF8, c->f20, 16);
            std::memcpy(dest->f108, c->f30, 16);
        } else {
            std::uint8_t savedF00[16];
            std::memcpy(savedF00, c->f00, 16);
            const std::uint64_t savedF10 = load_u64(c->f10);
            *reinterpret_cast<std::uint64_t*>(c->f10) = 0;
            std::memset(c->f00, 0, 16);
            std::memcpy(dest->fD8, savedF00, 16);
            dest->fE8[0] = savedF10;
        }
        dest->f118 = dl;
    }

    // 0x66e9f23..0x66e9f64: basic block 13
    std::memcpy(dest->f120, b->f00, 16);
    *reinterpret_cast<std::uint64_t*>(&b->f00[8]) = 0;
    std::memcpy(dest->f130, b->f10, 16);
    std::memset(b->f10, 0, 16);
    dest->f140 = b->f20;
    dest->f158 = 0xFF;
    const std::uint32_t r10 = b->f38;

    if (r10 <= 3u) {
        switch (r10) {
        case 0:
            break;
        case 1:
            dest->f148 = load_u64(b->f28);
            break;
        case 2:
            std::memcpy(&dest->f148, b->f28, 16);
            break;
        case 3:
            addref(b->f30);
            dest->f148 = load_u64(b->f28);
            dest->f150 = b->f30;
            break;
        }
        dest->f158 = static_cast<std::uint8_t>(r10);
    }

    // 0x66e9fc3..0x66e9fe4: basic block 22
    dest->f170 = b->f50;
    dest->f160[0] = load_u64(b->f40);
    dest->f160[1] = load_u64(b->f40 + 8);
    return dest;
}

static_assert(offsetof(sub_66e9dc0_r9, f00) == 0x00, "sub_66e9dc0 r9+0x00");
static_assert(offsetof(sub_66e9dc0_r9, f08) == 0x08, "sub_66e9dc0 r9+0x08");
static_assert(offsetof(sub_66e9dc0_r9, f10) == 0x10, "sub_66e9dc0 r9+0x10");
static_assert(offsetof(sub_66e9dc0_r9, f18) == 0x18, "sub_66e9dc0 r9+0x18");
static_assert(offsetof(sub_66e9dc0_r9, f20) == 0x20, "sub_66e9dc0 r9+0x20");
static_assert(offsetof(sub_66e9dc0_r9, f30) == 0x30, "sub_66e9dc0 r9+0x30");
static_assert(offsetof(sub_66e9dc0_r9, f38) == 0x38, "sub_66e9dc0 r9+0x38");
static_assert(offsetof(sub_66e9dc0_r9, f40) == 0x40, "sub_66e9dc0 r9+0x40");
static_assert(offsetof(sub_66e9dc0_r9, f48) == 0x48, "sub_66e9dc0 r9+0x48");
static_assert(offsetof(sub_66e9dc0_r9, f50) == 0x50, "sub_66e9dc0 r9+0x50");
static_assert(offsetof(sub_66e9dc0_r9, fC8) == 0xc8, "sub_66e9dc0 r9+0xc8");
static_assert(offsetof(sub_66e9dc0_r9, fD0) == 0xd0, "sub_66e9dc0 r9+0xd0");
static_assert(offsetof(sub_66e9dc0_r9, fD8) == 0xd8, "sub_66e9dc0 r9+0xd8");
static_assert(offsetof(sub_66e9dc0_r9, fE8) == 0xe8, "sub_66e9dc0 r9+0xe8");
static_assert(offsetof(sub_66e9dc0_r9, fF8) == 0xf8, "sub_66e9dc0 r9+0xf8");
static_assert(offsetof(sub_66e9dc0_r9, f108) == 0x108, "sub_66e9dc0 r9+0x108");
static_assert(offsetof(sub_66e9dc0_r9, f118) == 0x118, "sub_66e9dc0 r9+0x118");
static_assert(offsetof(sub_66e9dc0_r9, f120) == 0x120, "sub_66e9dc0 r9+0x120");
static_assert(offsetof(sub_66e9dc0_r9, f130) == 0x130, "sub_66e9dc0 r9+0x130");
static_assert(offsetof(sub_66e9dc0_r9, f140) == 0x140, "sub_66e9dc0 r9+0x140");
static_assert(offsetof(sub_66e9dc0_r9, f148) == 0x148, "sub_66e9dc0 r9+0x148");
static_assert(offsetof(sub_66e9dc0_r9, f150) == 0x150, "sub_66e9dc0 r9+0x150");
static_assert(offsetof(sub_66e9dc0_r9, f158) == 0x158, "sub_66e9dc0 r9+0x158");
static_assert(offsetof(sub_66e9dc0_r9, f160) == 0x160, "sub_66e9dc0 r9+0x160");
static_assert(offsetof(sub_66e9dc0_r9, f170) == 0x170, "sub_66e9dc0 r9+0x170");
static_assert(sizeof(sub_66e9dc0_r9) >= 0x178, "sub_66e9dc0 r9 sizeof lower bound");

} // namespace native::helpers

// LIFT 0x6792160 size 0x262 1.26.62.01 sub_6792160
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792160.h"
#include "client/features/render/native/helpers/sub_6764990.h"


namespace native::helpers {

// Layout assertions (offsets proven from the disassembly)
static_assert(offsetof(sub_6792160_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6792160_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6792160_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_6792160_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_6792160_rcx, fc0) == 0xc0, "rcx+0xc0");
static_assert(offsetof(sub_6792160_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_6792160_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_6792160_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_6792160_rcx, ff0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(sub_6792160_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(offsetof(sub_6792160_rcx, f100) == 0x100, "rcx+0x100");
static_assert(offsetof(sub_6792160_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(sub_6792160_rcx, f118) == 0x118, "rcx+0x118");
static_assert(offsetof(sub_6792160_rcx, f120) == 0x120, "rcx+0x120");
static_assert(offsetof(sub_6792160_rcx, f130) == 0x130, "rcx+0x130");
static_assert(offsetof(sub_6792160_rcx, f160) == 0x160, "rcx+0x160");
static_assert(sizeof(sub_6792160_rcx) >= 0x161, "rcx sizeof");

namespace {

// Block 2 / 3 targets of the switch (store def->f28 at self+0xF0).
void bb_store_f28(sub_6792160_rcx* self, sub_6792160_r8* def) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0xF0) = def->f28;
}

// Block 4 target of the switch (store 0 at self+0xF0, refcount def->f30).
void bb_store_zero_inc(sub_6792160_rcx* self, sub_6792160_r8* def) {
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(self) + 0xF0) = 0;
    if (def->f30 != 0) {
        (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(def->f30)) + 8)) += 1;
    }
}

} // namespace

uintptr_t sub_6792160(sub_6792160_rcx* self, sub_6792160_rdx* value, sub_6792160_r8* def, sub_6792160_r9* raw) {
    // 0x6792160..0x679221b: basic block 0
    self->f0[0] = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(self) + 0x10);
    self->f0[1] = 0x100000000ULL;
    sub_6764990(self, nullptr);
    self->f40 = static_cast<std::uint8_t>(raw->f0);
    native::d3d12::MoveStruct tmpDst;
    native::d3d12::MoveStruct tmpSrc;
    native::d3d12::sub_e869ff0(&tmpDst, &tmpSrc);
    self->fc0 = raw->f80;
    raw->f80 = 0;
    self->fc8[0] = def->f0[0];
    self->fc8[1] = def->f0[1];
    self->fd8[0] = def->f10[0];
    self->fd8[1] = def->f10[1];
    self->fe8 = def->f20;
    def->f0[1] = 0;
    self->ff0 = def->f28;
    self->ff8 = def->f30;
    def->f10[0] = 0;
    def->f10[1] = 0;
    self->f100 = 0xFF;

    std::uint8_t idx = def->f38;
    if (idx > 3u) goto L_0x6792277;

    // 0x679221b..0x6792237: basic block 1 (switch/jump table on idx)
    L_0x679221b:;
    switch (idx) {
        case 0: goto L_0x6792270;
        case 1: goto L_0x6792237;
        case 2: goto L_0x679223f;
        case 3: goto L_0x6792247;
        default: goto L_0x6792277;
    }

    // 0x6792237..0x679223f: basic block 2
    L_0x6792237:;
    bb_store_f28(self, def);
    goto L_0x6792270;

    // 0x679223f..0x6792247: basic block 3
    L_0x679223f:;
    bb_store_f28(self, def);
    goto L_0x6792270;

    // 0x6792247..0x6792256: basic block 4
    L_0x6792247:;
    bb_store_zero_inc(self, def);
    goto L_0x679225a;

    // 0x679225a..0x6792270: basic block 6
    L_0x679225a:;
    self->ff0 = def->f28;
    self->ff8 = def->f30;
    goto L_0x6792270;

    // 0x6792270..0x6792277: basic block 7
    L_0x6792270:;
    self->f100 = idx;
    goto L_0x6792277;

    // 0x6792277..0x67922a4: basic block 8
    L_0x6792277:;
    self->f118 = def->f50;
    self->f108[0] = def->f40[0];
    self->f108[1] = def->f40[1];
    self->f160 = 0xFF;
    std::uint8_t tag = value->f40;
    if (tag > 1) goto L_0x679237d;
    if (tag != 0) goto L_0x679238e;
    goto L_0x67922ac;

    // 0x67922ac..0x679237d: basic block 10 (copy 25 floats)
    L_0x67922ac:;
    std::memcpy(&self->f120, &value->f0, 25 * sizeof(float));
    goto L_0x67923b1;

    // 0x679237d..0x6792382: basic block 11
    L_0x679237d:;
    if (tag != 2) goto L_0x67923b7;
    self->f120[0] = value->f0[0];
    goto L_0x67923b1;

    // 0x679238e..0x67923b1: basic block 13
    L_0x679238e:;
    {
        std::uint64_t saved = value->f10;
        value->f10 = 0;
        std::memcpy(&self->f120, &value->f0, 16);
        self->f130 = saved;
    }
    goto L_0x67923b1;

    // 0x67923b1..0x67923b7: basic block 14
    L_0x67923b1:;
    self->f160 = tag;
    goto L_0x67923b7;

    // 0x67923b7..0x67923c2: basic block 15
    L_0x67923b7:;
    return 0;
}

LIFT_FN(sub_6792160, "sub_6792160", 0x6792160, sub_6792160, nullptr);

} // namespace native::helpers

// LIFT 0xbc090b0 size 0x193 1.26.62.01 sub_bc090b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc090b0.h"


namespace native::helpers {

LIFT_FN(sub_bc090b0, "sub_bc090b0", 0xbc090b0, sub_bc090b0, nullptr);

static_assert(offsetof(sub_bc090b0_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_bc090b0_rcx, f8) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_bc090b0_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_bc090b0_rcx, f18) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_bc090b0_rdx, f0) == 0x0, "layout rdx+0x0");
static_assert(offsetof(sub_bc090b0_rdx, f8) == 0x8, "layout rdx+0x8");
static_assert(offsetof(sub_bc090b0_rdx, f18) == 0x18, "layout rdx+0x18");
static_assert(offsetof(sub_bc090b0_r8, f0) == 0x0, "layout r8+0x0");
static_assert(offsetof(sub_bc090b0_r8, f8) == 0x8, "layout r8+0x8");

// Ranges: every instruction of [0xbc090b0, 0xbc09243) is covered by a block range comment.
// Structured state-machine translation of the control-flow graph (no function calls in this
// function). State values mirror the original basic-block entry RVAs.

std::uintptr_t sub_bc090b0(sub_bc090b0_rcx* self, sub_bc090b0_rdx* a1, const sub_bc090b0_r8* a2) {
    std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(self);
    std::uintptr_t rcx = a1->f0;
    std::int64_t r10 = static_cast<std::int64_t>(a1->f8 - a1->f0) >> 4;
    std::uintptr_t r14 = rcx;
    std::uintptr_t rsi = rcx;
    std::uintptr_t r9 = 0;
    std::uint8_t r8b = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rsi2 = 0;
    std::uint8_t bpl = 0;
    std::uint8_t ebp = 0;
    std::uintptr_t r11 = 0;
    int state;

    if (r10 <= 0) goto done;

    r9 = a2->f0;
    r8b = a2->f8;
    rdi = static_cast<std::uint64_t>(r10);
    r14 = rcx;
    r11 = static_cast<std::uintptr_t>(r14);

    state = 0x10c;
    while (true) {
        switch (state) {
        case 0x10c: { // block 5: 0xbc0910c..0xbc09142
            rdi = rdi >> 1;
            rbx = rdi << 4;
            r11 = r14 + rbx;
            rsi2 = *reinterpret_cast<const std::uint64_t*>(r14 + rbx);
            bpl = *reinterpret_cast<const std::uint8_t*>(r14 + rbx + 8);
            {
                std::uint8_t r15b = (bpl < r8b) ? 1 : 0;
                std::uint8_t r12b = (rsi2 < r9) ? 1 : 0;
                if (r12b == r15b) r12b = r15b;
                if (r12b == 1) { state = 0xf0; break; }
            }
            state = 0x142;
            break;
        }
        case 0xf0: { // block 3: 0xbc090f0..0xbc090fd
            r11 += 0x10;
            rdi = ~rdi;
            rdi += static_cast<std::uint64_t>(r10);
            r14 = r11;
            state = 0xfd;
            break;
        }
        case 0xfd: { // block 4: 0xbc090fd..0xbc0910c
            rsi = r14;
            if (static_cast<std::int64_t>(rdi) <= 0) goto done;
            rdi = rdi >> 1;
            rbx = rdi << 4;
            rsi2 = *reinterpret_cast<const std::uint64_t*>(r14 + rbx);
            bpl = *reinterpret_cast<const std::uint8_t*>(r14 + rbx + 8);
            state = 0x10c;
            break;
        }
        case 0x142: { // block 6: 0xbc09142..0xbc09162
            {
                std::uint8_t r15b2 = (r9 < rsi2) ? 1 : 0;
                std::uint8_t r12b2 = (r8b < bpl) ? 1 : 0;
                if (rsi2 < r9) r15b2 = r12b2;
                if (r15b2 != 0) { state = 0xfd; break; }
            }
            state = 0x162;
            break;
        }
        case 0x162: { // block 7: 0xbc09162..0xbc0916a
            rsi = r14;
            if (static_cast<std::int64_t>(rdi) == 0) goto done;
            state = 0x16a;
            break;
        }
        case 0x16a: { // block 8: 0xbc0916a..0xbc0916f
            r14 = rdi;
            state = 0x178;
            break;
        }
        case 0x16f: { // block 9: nop
            state = 0x170;
            break;
        }
        case 0x170: { // block 10: 0xbc09170..0xbc09178
            rdi = r14;
            if (static_cast<std::int64_t>(r14) <= 0) goto done;
            state = 0x178;
            break;
        }
        case 0x178: { // block 11: 0xbc09178..0xbc091a1
            r14 = r14 >> 1;
            {
                std::uint64_t r15 = r14 << 4;
                ebp = 0;
                if (*reinterpret_cast<const std::uint8_t*>(rsi + r15 + 8) < r8b) ebp = 1;
                std::uint8_t r12b3 = 0;
                if (*reinterpret_cast<const std::uint64_t*>(rsi + r15) < r9) r12b3 = 1;
                if (r12b3 == ebp) r12b3 = ebp;
                if (r12b3 == 0) { state = 0x170; break; }
                rsi += r15;
                rsi += 0x10;
                r14 = ~r14;
                r14 += rdi;
                state = 0x170;
                break;
            }
        }
        case 0x1b0: { // block 13/19 merge: 0xbc091b0..0xbc091c8
            r10 = r10 << 4;
            r11 += 0x10;
            r10 = r10 - rbx;
            r10 += 0xFFFFFFFFFFFFFFF0LL;
            r10 = r10 >> 4;
            if (r10 <= 0) { state = 0x210; break; }
            state = 0x1c8;
            break;
        }
        case 0x1c8: { // block 14
            rdi = static_cast<std::uint64_t>(r10);
            state = 0x1d8;
            break;
        }
        case 0x1cd: { // block 15: nop
            state = 0x1d0;
            break;
        }
        case 0x1d0: { // block 16: 0xbc091d0..0xbc091d8
            r10 = static_cast<std::int64_t>(rdi);
            if (r10 <= 0) { state = 0x210; break; }
            state = 0x1d8;
            break;
        }
        case 0x1d8: { // block 17: 0xbc091d8..0xbc09201
            rdi = static_cast<std::uint64_t>(r10) >> 1;
            rbx = rdi << 4;
            ebp = 0;
            if (r8b < *reinterpret_cast<const std::uint8_t*>(r11 + rbx + 8)) ebp = 1;
            {
                std::uint8_t r14d = 0;
                if (r9 < *reinterpret_cast<const std::uint64_t*>(r11 + rbx)) r14d = 1;
                if (r14d == ebp) r14d = ebp;
                if (r14d != 0) { state = 0x1d0; break; }
            }
            state = 0x201;
            break;
        }
        case 0x201: { // block 18: 0xbc09201..0xbc09210
            r11 = (r11 + rbx) + 0x10;
            rdi = ~rdi;
            rdi += static_cast<std::uint64_t>(r10);
            state = 0x1d0;
            break;
        }
        case 0x210: { // block 19
            r14 = r11;
            goto done;
        }
        default:
            goto done;
        }
    }
done:
    {
        std::uint64_t rdx_next = a1->f18;
        std::uint64_t r8_out = static_cast<std::uint64_t>(rsi - rcx) + rdx_next;
        std::uint64_t r9_out = static_cast<std::uint64_t>(r14 - rcx) + rdx_next;
        self->f0 = static_cast<std::uint64_t>(rsi);
        self->f8 = r8_out;
        self->f10 = static_cast<std::uint64_t>(r14);
        self->f18 = r9_out;
    }
    return rax;
}

} // namespace native::helpers

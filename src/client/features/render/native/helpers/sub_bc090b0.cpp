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
// function). State values mirror the original basic-block entry RVAs. Register semantics are
// preserved exactly: r10 is int64 (arithmetic shift / signed test), rdi/rbx/r14/r11/rsi/rax/rcx
// are uint64 pointer/count values, r8b/bpl/ebp/r15b/r12b are 8-bit booleans. cmode (cmove) is
// keyed on the compared values being equal, not on boolean equality.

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
                if (rsi2 == r9) r12b = r15b; // cmove: midKey == targetKey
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
            r10 = static_cast<std::int64_t>(rdi);
            rsi = r14;
            if (static_cast<std::int64_t>(rdi) <= 0) goto done;
            state = 0x10c;
            break;
        }
        case 0x142: { // block 6: 0xbc09142..0xbc09162
            {
                std::uint8_t r15b = (r9 < rsi2) ? 1 : 0;
                std::uint8_t r12b = (r8b < bpl) ? 1 : 0;
                if (rsi2 == r9) r15b = r12b; // cmove: midKey == targetKey
                if (r15b != 0) { state = 0xfd; break; }
            }
            state = 0x162;
            break;
        }
        case 0x162: { // block 7: 0xbc09162..0xbc0916a
            rsi = r14;
            if (rdi == 0) { state = 0x1b0; break; } // je 0xBC091B0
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
            if (static_cast<std::int64_t>(r14) <= 0) { state = 0x1b0; break; } // jle 0xBC091B0
            state = 0x178;
            break;
        }
        case 0x178: { // block 11: 0xbc09178..0xbc091a1
            r14 = r14 >> 1;
            {
                std::uint64_t r15 = r14 << 4;
                ebp = 0;
                bpl = (*reinterpret_cast<const std::uint8_t*>(rsi + r15 + 8) < r8b) ? 1 : 0;
                std::uint64_t elemKey = *reinterpret_cast<const std::uint64_t*>(rsi + r15);
                std::uint8_t r12b = 0;
                if (elemKey < r9) r12b = 1;
                if (elemKey == r9) r12b = ebp; // cmove: elemKey == targetKey (ebp == 0)
                if (r12b == 0) { state = 0x170; break; }
                rsi = rsi + r15 + 0x10;
                r14 = ~r14;
                r14 += rdi;
                state = 0x170;
                break;
            }
        }
        case 0x1b0: { // block 13/19 merge: 0xbc091b0..0xbc091c8
            r11 += 0x10;
            {
                std::uint64_t tmp = (static_cast<std::uint64_t>(r10) << 4) - rbx - 0x10ULL;
                r10 = static_cast<std::int64_t>(tmp) >> 4;
            }
            if (r10 <= 0) { state = 0x210; break; }
            rdi = static_cast<std::uint64_t>(r10);
            state = 0x1d8;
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
            rdi = rdi >> 1;
            rbx = rdi << 4;
            ebp = 0;
            {
                bpl = (r8b < *reinterpret_cast<const std::uint8_t*>(r11 + rbx + 8)) ? 1 : 0;
                std::uint64_t elemKey = *reinterpret_cast<const std::uint64_t*>(r11 + rbx);
                std::uint8_t r14d = 0;
                if (r9 < elemKey) r14d = 1;
                if (elemKey == r9) r14d = ebp; // cmove: elemKey == targetKey (ebp == 0)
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

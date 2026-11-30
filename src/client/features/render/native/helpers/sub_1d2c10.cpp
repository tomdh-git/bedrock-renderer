// LIFT 0x1d2c10 size 0x4f5 1.26.62.01 sub_1d2c10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1d2c10.h"


namespace native::helpers {
static_assert(sizeof(sub_1d2c10_rcx) >= 0x264, "layout");

void sub_9bc830(void*);

LIFT_FN(sub_1d2c10, "sub_1d2c10", 0x1d2c10, sub_1d2c10, nullptr);

#if 0
0x1d2f37  call qword ptr [0xF99FFA0]
0x1d30f8  call 0x9BC830
#endif

uintptr_t sub_1d2c10(void* self, std::uint64_t a1) {
    auto* s = reinterpret_cast<sub_1d2c10_rcx*>(self);
    // 0x1d2c10..0x1d2f1d
    s->f0 = 0; s->f8 = 0; s->f10 = 0;
    auto raxptr = reinterpret_cast<std::uintptr_t>(self) + 0x58;
    s->f60=0;s->f70=0;s->f80=0;s->f90=0;s->fa0=0;s->fb0=0;s->fc0=0;s->fd0=0;s->fe0=0;s->ff0=0;
    s->f100=0;s->f110=0;s->f120=0;s->f130=0;s->f140=0;s->f150=0;s->f160=0;s->f170=0;s->f180=0;
    s->f190=0;s->f1a0=0;s->f1b0=0;s->f1c0=0;s->f1d0=0;s->f1e0=0;s->f1f0=0;s->f200=0;s->f210=0;
    s->f220=0;s->f230=0;s->f240=0;
    s->f28 = 0;
    std::memset(&s->f250, 0, 16);
    s->f260 = 0; s->f38 = 0;
    s->f40 = 0x20; s->f48 = raxptr;
    s->f58=0;s->f68=0;s->f78=0;s->f88=0;s->f98=0;s->fa8=0;s->fb8=0;s->fc8=0;s->fd8=0;s->fe8=0;
    s->ff8=0;s->f108=0;s->f118=0;s->f128=0;s->f138=0;s->f148=0;s->f158=0;s->f168=0;s->f178=0;
    s->f188=0;s->f198=0;s->f1a8=0;s->f1b8=0;s->f1c8=0;s->f1d8=0;s->f1e8=0;s->f1f8=0;s->f208=0;
    s->f218=0;s->f228=0;s->f238=0;s->f248=0;
    s->f50 = 0;
    s->f30 = reinterpret_cast<std::uintptr_t>(self) + 0x40;

    std::uint64_t rbx0 = (a1 >> 5) + ((a1 & 0x1f) ? 1u : 0u);
    s->f20 = rbx0;

    if (a1 == 0) {
        s->f18 = 0;
    } else {
        std::uint64_t rdi = rbx0 * 0x848;
        void** obj = native::gameData<void**>(0x1233e1a8);
        void** vt = reinterpret_cast<void**>(*obj);
        auto alloc = reinterpret_cast<void*(*)(void*, std::uint64_t)>(vt[1]);
        void* mem = alloc(*obj, rdi);
        if (rdi != 0 && mem == nullptr) {
            sub_9bc830(reinterpret_cast<void*>(rdi));
            mem = nullptr;
        }
        std::uint32_t rem = static_cast<std::uint32_t>(rbx0) & 3;
        std::uint64_t masked = rbx0 & ~3ull;
        if (rbx0 >= 4) {
            auto r8 = reinterpret_cast<char*>(mem) + 0x2118;
            std::uint64_t rdx = 0;
            for (; rdx < masked; rdx += 4, r8 += 0x2120) {
                *reinterpret_cast<std::uint64_t*>(r8 - 0x18E0) = 0;
                std::memset(r8 - 0x1918, 0, 16);
                std::memset(r8 - 0x1908, 0, 16);
                std::memset(r8 - 0x18F8, 0, 16);
                *reinterpret_cast<std::uint32_t*>(r8 - 0x18E8) = 0;
                *(r8 - 0x18D8) = 1;
                *reinterpret_cast<std::uint64_t*>(r8 - 0x1098) = 0;
                std::memset(r8 - 0x10D0, 0, 16);
                std::memset(r8 - 0x10C0, 0, 16);
                std::memset(r8 - 0x10B0, 0, 16);
                *reinterpret_cast<std::uint32_t*>(r8 - 0x10A0) = 0;
                *(r8 - 0x1090) = 1;
                *reinterpret_cast<std::uint64_t*>(r8 - 0x850) = 0;
                std::memset(r8 - 0x888, 0, 16);
                std::memset(r8 - 0x878, 0, 16);
                std::memset(r8 - 0x868, 0, 16);
                *reinterpret_cast<std::uint32_t*>(r8 - 0x858) = 0;
                *(r8 - 0x848) = 1;
                *reinterpret_cast<std::uint64_t*>(r8 - 8) = 0;
                std::memset(r8 - 0x20, 0, 16);
                std::memset(r8 - 0x30, 0, 16);
                std::memset(r8 - 0x40, 0, 16);
                *reinterpret_cast<std::uint32_t*>(r8 - 0x10) = 0;
                *r8 = 1;
            }
        }
        if (rem != 0 && mem != nullptr) {
            char* base = reinterpret_cast<char*>(mem) + masked * 0x848 + 0x840;
            std::uint64_t cnt = rem * 0x848;
            char* p = base;
            for (std::uint64_t i = 0; i < cnt; i += 0x848, p += 0x848) {
                *reinterpret_cast<std::uint64_t*>(p - 8) = 0;
                std::memset(p - 0x40, 0, 16);
                std::memset(p - 0x30, 0, 16);
                std::memset(p - 0x20, 0, 16);
                *reinterpret_cast<std::uint32_t*>(p - 0x10) = 0;
                *p = 1;
            }
        }
        s->f18 = reinterpret_cast<std::uint64_t>(mem);
    }

    if (s->f20 != 0) {
        std::uint64_t raxv = 0x840;
        for (std::uint64_t rcxv = 0; rcxv < s->f20; ++rcxv, raxv += 0x848) {
            reinterpret_cast<char*>(s->f18)[raxv] = 0;
        }
    }
    return reinterpret_cast<std::uintptr_t>(s);
}

} // namespace native::helpers

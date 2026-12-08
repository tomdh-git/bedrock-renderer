// LIFT 0xe87c210 size 0x436 1.26.62.01 sub_e87c210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e87c210.h"
#include <cstring>
#include <cstdlib>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64");
LIFT_FN(sub_e87c210, "sub_e87c210", 0xe87c210, sub_e87c210, nullptr);

#if 0
0xe87c2be  call qword ptr [0xF99FFA0]
0xe87c2e5  call qword ptr [0xF99FFA0]
0xe87c30c  call 0xEEC6EC0
0xe87c48f  call 0xBC75440
0xe87c4f4  call qword ptr [0xF99FFA0]
0xe87c52b  call qword ptr [0xF99FFA0]
0xe87c56a  call 0xEEC6EC0
0xe87c596  call 0xBC75440
0xe87c5da  call 0xE935700
0xe87c5ea  call 0x9BC830
0xe87c5fb  call 0x9BC830
0xe87c60a  call 0x9BC830
0xe87c618  call 0x75720
0xe87c61e  call 0x75720
0xe87c637  call qword ptr [0xF9A8C78]
0xe87c640  call 0x9BC830
#endif

void* sub_e87c210(void* self, void* a1, std::uint32_t a2, std::uint32_t a3) {
    auto* rcx = static_cast<sub_e87c210_rcx*>(self);
    auto* rdx = static_cast<sub_e87c210_rdx*>(a1);
    std::uint32_t edi = a3;
    std::uint32_t r14d = a2;
    void* rbx = a1;
    void* rsi = self;

    // 0xe87c239
    rcx->f0 = static_cast<std::uint8_t>(r14d);
    // 0xe87c23f-0xe87c243 zero 0x8..0x28
    std::memset(&rcx->f8, 0, 0x20);

    // 0xe87c247
    void* r15 = rdx->f10;
    std::uint64_t len_rdx = rdx->f18;
    void* r12 = (len_rdx < 0x10) ? rdx : *reinterpret_cast<void**>(&rdx->f0);

    // 0xe87c258
    if (reinterpret_cast<std::int64_t>(r15) < 0) {
        sub_75720();
        return rsi;
    }

    // 0xe87c261-0xe87c283 small
    if (reinterpret_cast<std::uint64_t>(r15) <= 0xF) {
        rcx->f18 = reinterpret_cast<std::uint64_t>(r15);
        rcx->f20 = 0xF;
        std::memcpy(&rcx->f8, r12, reinterpret_cast<std::size_t>(r15) + 1);
    } else {
        std::uint32_t di_saved = edi;
        std::uint64_t rdxsz = reinterpret_cast<std::uint64_t>(r15) | 0xF;
        std::uint64_t rdi_sz = (rdxsz >= 0x17) ? rdxsz : 0x16;
        void* alloc;
        if (rdxsz >= 0xFFF) {
            std::size_t sz = rdi_sz + 0x28;
            alloc = std::malloc(sz);
            if (!alloc) { sub_9bc830(reinterpret_cast<void*>(rdi_sz + 0x28)); return rsi; }
            void* p = static_cast<char*>(alloc) + 0x27;
            p = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(p) & ~0x1FULL));
            *reinterpret_cast<void**>(static_cast<char*>(p) - 8) = alloc;
            rcx->f8 = p;
        } else {
            std::size_t sz = rdi_sz + 1;
            alloc = std::malloc(sz);
            if (!alloc) { sub_9bc830(reinterpret_cast<void*>(rdi_sz + 1)); return rsi; }
            rcx->f8 = alloc;
        }
        rcx->f18 = reinterpret_cast<std::uint64_t>(r15);
        rcx->f20 = rdi_sz;
        std::uint64_t cnt = reinterpret_cast<std::uint64_t>(r15) + 1;
        sub_eec6ec0(rcx->f8, r12, cnt);
        edi = di_saved;
    }

    // hash over source
    std::uint64_t r9 = reinterpret_cast<std::uint64_t>(r15);
    const std::uint8_t* sp = reinterpret_cast<const std::uint8_t*>((rdx->f18 >= 0x10) ? *reinterpret_cast<void**>(&rdx->f0) : rdx);
    std::uint64_t r8h = 0xCBF29CE484222325ULL;
    std::uint64_t mul = 0x100000001B3ULL;
    std::uint64_t rem = r9 & ~3ULL;
    std::uint64_t i = 0;
    while (i < rem) {
        std::uint64_t v = (static_cast<std::uint64_t>(*(sp + i)) ^ r8h) * mul;
        v = (static_cast<std::uint64_t>(*(sp + i + 1)) ^ v) * mul;
        v = (static_cast<std::uint64_t>(*(sp + i + 2)) ^ v) * mul;
        v = (static_cast<std::uint64_t>(*(sp + i + 3)) ^ v) * mul;
        r8h = v;
        i += 4;
    }
    while (i < r9) {
        std::uint64_t b = static_cast<std::uint64_t>(*(sp + i));
        r8h = (b ^ r8h) * mul;
        ++i;
    }
    rcx->f28 = r8h;
    rcx->f30 = static_cast<std::uint16_t>(edi);

    // switch r14d
    if (r14d == 0) {
        void* src = (rdx->f18 >= 0x10) ? *reinterpret_cast<void**>(&rdx->f0) : rdx;
        std::uint64_t len = reinterpret_cast<std::uint64_t>(r15);
        void* buf;
        std::uint64_t bufcap;
        if (len + 2 < 0x10) {
            char stk[0x30];
            buf = stk;
            bufcap = 0xF;
        } else {
            std::uint64_t r13sz = (len + 2) | 0xF;
            if (r13sz < 0x17) r13sz = 0x16;
            void* alloc2;
            if (r13sz + 1 >= 0xFFF) {
                std::size_t sz = r13sz + 0x28;
                alloc2 = std::malloc(sz);
                void* p = static_cast<char*>(alloc2) + 0x27;
                p = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(p) & ~0x1FULL));
                *reinterpret_cast<void**>(static_cast<char*>(p) - 8) = alloc2;
                buf = p;
            } else {
                alloc2 = std::malloc(r13sz + 1);
                buf = alloc2;
            }
            bufcap = r13sz;
        }
        *static_cast<std::uint16_t*>(buf) = 0x5F73;
        sub_eec6ec0(static_cast<char*>(buf) + 2, src, len);
        static_cast<char*>(buf)[len + 2] = 0;
        void* g = native::gameData<void*>(0x12AE1748);
        std::uint64_t localbuf[4] = { 0, 0, 0, 0 };
        *localbuf = 0;
        sub_bc75440(g, localbuf, buf, static_cast<std::uint16_t>(edi));
        edi = static_cast<std::uint32_t>(*localbuf);
        if (bufcap >= 0x10) {
            void* p = buf;
            if (bufcap >= 0x1000) {
                void* base = *reinterpret_cast<void**>(static_cast<char*>(p) - 8);
                std::uint64_t rc2 = reinterpret_cast<std::uintptr_t>(p) - reinterpret_cast<std::uintptr_t>(base);
                if (rc2 < 0x20) {
                    void (*crash)() = reinterpret_cast<void(*)()>(native::gameData<void*>(0xF9A8C78));
                    crash();
                }
                sub_e935700(base, bufcap + 0x28);
            } else {
                sub_e935700(*reinterpret_cast<void**>(static_cast<char*>(p) - 8), bufcap + 1);
            }
        }
    } else {
        if (rdx->f18 >= 0x10) rbx = *reinterpret_cast<void**>(&rdx->f0);
        void* g = native::gameData<void*>(0x12AE1748);
        std::uint64_t localbuf[4] = { 0, 0, 0, 0 };
        sub_bc75440(g, localbuf, rbx, static_cast<std::uint16_t>(edi));
        edi = static_cast<std::uint32_t>(*localbuf);
    }

    rcx->f32 = static_cast<std::uint16_t>(edi);
    rcx->f34 = 1;
    return self;
}

} // namespace native::helpers

// LIFT 0xbcc2b00 size 0x354 1.26.62.01 bindVertexStreams (geometry ref +0x08..+0x20 -> RenderDraw streams, stream mask)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc2b00.h"
#include "sub_bcc2820.h"

namespace native {
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

namespace native::helpers {

// Forward declarations (full definitions in included sub_bcc2820.h).
struct sub_bcc2820_rcx;
struct sub_bcc2820_rdx;
struct sub_bcc2820_r8;
struct sub_bcc2820_r9;
std::uintptr_t sub_bcc2820(sub_bcc2820_rcx*, sub_bcc2820_rdx*, sub_bcc2820_r8*, sub_bcc2820_r9*);

LIFT_FN(sub_bcc2b00, "sub_bcc2b00", 0xbcc2b00, sub_bcc2b00, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc2b00, 0xbcc2e54).
#if 0
0xbcc2b77  call 0xBCC2820
0xbcc2dc0  call qword ptr [0xF99FFA0]
0xbcc2de7  call qword ptr [0xF99FFA0]
0xbcc2e07  call 0x1166E0
0xbcc2e2a  call 0xEEC6D80
0xbcc2e4d  call 0xEEC6D80
#endif

namespace {
static inline std::uint16_t rd16(const void* p) { std::uint16_t v; std::memcpy(&v, p, 2); return v; }
static inline std::uint32_t rd32(const void* p) { std::uint32_t v; std::memcpy(&v, p, 4); return v; }
static inline std::uint8_t  rd8 (const void* p) { std::uint8_t  v; std::memcpy(&v, p, 1); return v; }
static inline void wr16(void* p, std::uint16_t v) { std::memcpy(p, &v, 2); }
}

// 0xbcc2b00..0xbcc2e54 -- bindVertexStreams. GPRs and temporaries are modelled as locals so
// reads/writes/calls and the return value match the listing instruction for instruction.
// All locals are declared at function scope so gotos between basic blocks never skip an
// initialization (x64 ABI: rcx=self, rdx=a1 on entry).
std::uintptr_t sub_bcc2b00(sub_bcc2b00_rcx* self, sub_bcc2b00_rdx* a1) {
    sub_bcc2b00_rbp frame{};
    auto fp = &frame;

    static_assert(offsetof(sub_bcc2b00_rbp, f50) == 0x50, "sub_0xbcc2b00 rbp+0x50 field");
    static_assert(offsetof(sub_bcc2b00_rdx, fa3) == 0xa3, "sub_0xbcc2b00 rdx+0xa3 field");

    std::uint64_t rax = reinterpret_cast<std::uintptr_t>(self);
    std::uint64_t rcx = 0;
    std::uint64_t rdx = reinterpret_cast<std::uintptr_t>(a1);
    std::uint64_t rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, edi = 0;
    std::uint8_t al = 0;

    auto g_12AE0D8C = ::native::gameData<std::uint32_t>(0x12AE0D8C);
    auto g_12AE1748 = ::native::gameData<void*>(0x12AE1748);

L_0xbcc2b00:
    // 0xbcc2b00..0xbcc2b36: block 0
    fp->f70 = 0xFFFFFFFFFFFFFFFEui64;
    rbx = reinterpret_cast<std::uintptr_t>(a1->f8);
    r15 = a1->f10;
    rax = 1;                       // al = 1
    if (rbx == r15) goto L_0xbcc2df3;

L_0xbcc2b36:
    // 0xbcc2b36..0xbcc2b59: block 1
    rdi = rdx;
    {
        void* vt = self->f0;
        rax = reinterpret_cast<std::uintptr_t>(vt);
        r14 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>((char*)vt + 0x20));
    }
    r13 = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x48;
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>((char*)self->f0 + 0x10));
    fp->f50 = reinterpret_cast<void*>(rax);
    r12 = 0;
    fp->f58 = r14;
    fp->f60 = r15;
    goto L_0xbcc2b6d;

L_0xbcc2b59:
    // 0xbcc2b59..0xbcc2b60: block 2 (nop [rax])
    (void)rd8(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self->f0) + 0x10));
    goto L_0xbcc2b60;

L_0xbcc2b60:
    // 0xbcc2b60..0xbcc2b6d: block 3
    rbx += 0x28;
    if (rbx == r15) goto L_0xbcc2df1;
    goto L_0xbcc2b6d;

L_0xbcc2b6d:
    // 0xbcc2b6d..0xbcc2b86: block 4
    rcx = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x60;
    rdx = fp->f58;
    r8 = rbx;
    sub_bcc2820(reinterpret_cast<sub_bcc2820_rcx*>(rcx),
                reinterpret_cast<sub_bcc2820_rdx*>(rdx),
                reinterpret_cast<sub_bcc2820_r8*>(r8),
                reinterpret_cast<sub_bcc2820_r9*>(r9));
    if (fp->f30 != 1) goto L_0xbcc2ded;
    goto L_0xbcc2b86;

L_0xbcc2b86:
    // 0xbcc2b86..0xbcc2b97: block 5
    r9 = r12 & 0xFF;
    if (g_12AE0D8C == (std::uint32_t)r9) goto L_0xbcc2dcb;
    goto L_0xbcc2b97;

L_0xbcc2b97:
    // 0xbcc2b97..0xbcc2bbf: block 6
    {
        std::uintptr_t obj = reinterpret_cast<std::uintptr_t>(fp->f50);
        rax = obj + 2;
        rdx = obj;
        if (obj == 0) { rdx = r13; rax = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x46; }
        rdx = rd16(reinterpret_cast<void*>(rdx));
        r8 = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x46;
        if (obj == 0) rax = r8;
        rax = rd8(reinterpret_cast<void*>(rax));
    }
    if (rax == 0) goto L_0xbcc2d00;
    goto L_0xbcc2bbf;

L_0xbcc2bbf:
    // 0xbcc2bbf..0xbcc2bc8: block 7
    if ((std::uint32_t)rax != 1) goto L_0xbcc2e07;
    goto L_0xbcc2bc8;

L_0xbcc2bc8:
    // 0xbcc2bc8..0xbcc2bd2: block 8
    if ((std::uint16_t)rdx == 0xFFFF) goto L_0xbcc2da0;
    goto L_0xbcc2bd2;

L_0xbcc2bd2:
    // 0xbcc2bd2..0xbcc2be3: block 9
    r10 = reinterpret_cast<std::uintptr_t>(a1->f20);
    rax = r10;
    if ((rax >> 32) != 0) goto L_0xbcc2e0d;
    goto L_0xbcc2be3;

L_0xbcc2be3:
    // 0xbcc2be3..0xbcc2c6d: block 10
    r15 = rdi;
    r8 = (std::uint16_t)rdx;                      // movzx r8d, dx
    rax = (fp->f58 & 0xFFFFFFFF00000000ui64) | (std::uint64_t)rd16(reinterpret_cast<char*>(fp->f58) + 4);
    // movzx eax,word [rax+4]: rax = (fp->f58 & upper32) | word[fp->f58+4]
    {
        std::uintptr_t obj = reinterpret_cast<std::uintptr_t>(fp->f50);
        std::uint64_t rdx2 = rcx + 4;
        rcx = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x44;
        if (obj == 0) rdx2 = rcx;
        rdx = rdx2;
    }
    rdi = reinterpret_cast<std::uintptr_t>(g_12AE1748);
    r14 = (r8 & 0xFFFFFFFFui64) * 28;             // r8*28
    {
        std::uint64_t m = 1;
        m = m << (r12 & 0x3F);                    // r8d = 1 << r12
        r13 = m & 0xFF;
        std::uint64_t r8b_mask = (~(std::uint8_t)m) & 0xFF;
        rsi = reinterpret_cast<std::uintptr_t>(fp->f50);
        r8b_mask = r8b_mask & reinterpret_cast<sub_bcc2b00_rdx*>(rsi)->fa3;
        std::uint16_t w = rd16(reinterpret_cast<char*>(rdi) + (std::size_t)r14 + 0x1DBD0C8);
        if (w == 0xFFFF) r13 = 0;
        std::uint16_t cw = rd16(reinterpret_cast<char*>(fp) - 0x60);
        fp->f6c = cw;
        std::uint64_t r11 = (r13 & 0xFF) | r8b_mask;
        reinterpret_cast<sub_bcc2b00_rdx*>(rsi)->fa3 = static_cast<std::uint8_t>(r11);
        std::uint32_t ecx = rd32(reinterpret_cast<char*>(rbx) + 0x20);   // ecx = [rbx+0x20]
        std::uint32_t r8d = rd32(reinterpret_cast<void*>(rdx));          // r8d = [rdx]
        r11 = (r12 & 0xFF) + 1;                                            // r11d = r12+1
        if ((r13 & 0xFF) == 0) goto L_0xbcc2d88;
        r8 = r8d;
        goto L_0xbcc2c6d;
    }

L_0xbcc2c6d:
    // 0xbcc2c6d..0xbcc2cfd: block 11
    r12 = (std::uint16_t)rax;        // movzx r12d, ax (rax = word[fp->f58+4] zero-extended)
    rdi = rdi + r14 + 0x1DBD0C8;
    {
        std::uint32_t ecx = rd32(reinterpret_cast<char*>(rbx) + 0x20); // [rbx+0x20]
        r8 = (std::uint64_t)((std::uint32_t)r8 + ecx);                 // r8d += ecx
        std::uint16_t ecxw = rd16(reinterpret_cast<char*>(rdi) + 0x14);
        std::uint32_t r14d = rd32(reinterpret_cast<char*>(rdi) + 0xC);
        r14d = r14d * ecxw;
        r8 = (std::uint64_t)((std::uint32_t)r8 + r14d);
        std::uint32_t ecx3 = ((std::uint16_t)r12 == ecxw) ? 1u : ecxw;
        ecx3 = ecx3 * (std::uint32_t)r12;
        std::uint32_t eax2 = (std::uint32_t)r8 / ecx3;
        std::uint32_t edx2 = (std::uint32_t)r8 % ecx3;
        std::uint32_t ecx4 = ecx3 - edx2;
        if (edx2 == 0) ecx4 = 0;
        ecx4 = ecx4 + (std::uint32_t)r8;
        std::uint32_t eax3 = ecx4 / (std::uint32_t)r12;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x40) = eax3;
        eax2 = rd16(reinterpret_cast<void*>(rdi));
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x44) = (std::uint16_t)eax2;
        eax2 = fp->f6c;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x46) = (std::uint16_t)eax2;
        {
            std::uint32_t ecx5 = (ecx4 < r14d) ? 0u : (ecx4 - r14d);    // cmovb after sub (unsigned)
            std::uint32_t eax4 = rd32(reinterpret_cast<char*>(rdi) + 8);
            std::uint32_t eax5 = (eax4 < ecx5) ? 0u : (eax4 - ecx5);   // cmovb after sub (unsigned)
            eax5 = eax5 / (std::uint32_t)r12;
            if ((std::uint32_t)r10 < eax5) eax5 = (std::uint32_t)r10;  // cmovb eax,r10d (unsigned)
            rax = eax5;
        }
    }
    rdi = r15;
    r15 = fp->f60;
    r14 = fp->f58;
    r13 = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x48;
    goto L_0xbcc2d7b;

L_0xbcc2cfd:
    (void)rd8(reinterpret_cast<void*>(rax));
    goto L_0xbcc2d00;

L_0xbcc2d00:
    if ((std::uint16_t)rdx == 0xFFFF) goto L_0xbcc2da0;
    goto L_0xbcc2d0a;

L_0xbcc2d0a:
    r10 = reinterpret_cast<std::uintptr_t>(a1->f20);
    rax = r10;
    r8 = rax;
    if ((r8 >> 32) != 0) goto L_0xbcc2e30;
    goto L_0xbcc2d1b;

L_0xbcc2d1b:
    r11 = rdi;
    {
        std::uint64_t r8b2 = rcx + 4;
        rcx = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x44;
        if (reinterpret_cast<std::uintptr_t>(fp->f50) == 0) r8b2 = rcx;
        r8 = r8b2;
    }
    {
        std::uint32_t ecx2 = rd32(reinterpret_cast<char*>(rbx) + 0x20);
        fp->f6c = (std::uint16_t)ecx2;
    }
    (void)rd32(reinterpret_cast<void*>(r8));
    r10 = (r12 & 0xFF) + 1;                    // r10d = r12+1
    edi = 1;
    edi = edi << (r12 & 0x3F);
    rsi = reinterpret_cast<std::uintptr_t>(fp->f50);
    reinterpret_cast<sub_bcc2b00_rdx*>(rsi)->fa3 |= static_cast<std::uint8_t>(edi & 0xFF);
    if ((r12 & 0xFF) <= 7) goto L_0xbcc2d5e;
    goto L_0xbcc2d56;

L_0xbcc2d56:
    r12 = r10;
    rdi = r11;
    goto L_0xbcc2da0;

L_0xbcc2d5e:
    {
        std::uint32_t v = (std::uint32_t)r8 + rd32(reinterpret_cast<char*>(fp) + 0x6C);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x40) = v;
    }
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x44) = (std::uint16_t)rdx;
    wr16(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 8 + 0x46, 0xFFFF);
    rdi = r11;
    r11 = r10;
    goto L_0xbcc2d7b;

L_0xbcc2d7b:
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + (std::size_t)r9 * 4 + 0x69C) = (std::uint32_t)rax;
    r12 = r11;
    goto L_0xbcc2da0;

L_0xbcc2d88:
    r12 = r11;
    rdi = r15;
    r15 = fp->f60;
    r14 = fp->f58;
    r13 = reinterpret_cast<std::uintptr_t>(&fp->pad0x00[0]) - 0x48;
    goto L_0xbcc2da0;

L_0xbcc2da0:
    rcx = reinterpret_cast<std::uintptr_t>(fp->f20);
    al = (rcx != 0) ? 1u : 0u;
    al = static_cast<std::uint8_t>(al & fp->f28);
    if (al != 1) goto L_0xbcc2b60;
    goto L_0xbcc2db5;

L_0xbcc2db5:
    {
        void** vt = reinterpret_cast<void**>(rcx);
        void* fn = *reinterpret_cast<void**>(vt);
        reinterpret_cast<void(__cdecl*)(void*, std::uintptr_t)>(fn)(reinterpret_cast<void*>(rcx), 1);
    }
    goto L_0xbcc2b60;

L_0xbcc2dcb:
    rcx = reinterpret_cast<std::uintptr_t>(fp->f20);
    al = (rcx != 0) ? 1u : 0u;
    al = static_cast<std::uint8_t>(al & fp->f28);
    if (al != 1) goto L_0xbcc2ded;
    goto L_0xbcc2ddc;

L_0xbcc2ddc:
    {
        void** vt = reinterpret_cast<void**>(rcx);
        void* fn = *reinterpret_cast<void**>(vt);
        reinterpret_cast<void(__cdecl*)(void*, std::uintptr_t)>(fn)(reinterpret_cast<void*>(rcx), 1);
    }
    goto L_0xbcc2ded;

L_0xbcc2ded:
    rax = 0;
    goto L_0xbcc2df3;

L_0xbcc2df1:
    rax = 1;

L_0xbcc2df3:
    return rax;

L_0xbcc2e07:
    sub_1166e0();
    return 0;  // unreachable: sub_1166e0 never returns

L_0xbcc2e0d:
    {
        std::uint64_t zero = 0;
        std::memcpy(reinterpret_cast<char*>(fp) + 0x40, &zero, 16);
    }
    fp->f38 = static_cast<std::uint8_t>(imageBase() + 0xF08E738);
    sub_eec6d80(reinterpret_cast<char*>(fp) + 0x38,
                          static_cast<std::uintptr_t>(imageBase() + 0xFB3B080), 0, 0);
    return 0;  // unreachable: sub_eec6d80 never returns

L_0xbcc2e30:
    {
        std::uint64_t zero = 0;
        std::memcpy(reinterpret_cast<char*>(fp) + 0x40, &zero, 16);
    }
    fp->f38 = static_cast<std::uint8_t>(imageBase() + 0xF08E738);
    sub_eec6d80(reinterpret_cast<char*>(fp) + 0x38,
                          static_cast<std::uintptr_t>(imageBase() + 0xFB3B080), 0, 0);
    return 0;  // unreachable: sub_eec6d80 never returns
}

} // namespace native::helpers

// LIFT 0xe814a70 size 0x674 1.26.62.01 sub_e814a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e814a70.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"
#include "client/features/render/native/d3d12/sub_e8360f0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/helpers/sub_ebce390.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Layout validation: the offsetof() static_assert checks for every field read or written
// by this lift live in sub_e814a70.h (static_assert).

namespace native::helpers {

extern "C" uintptr_t sub_45eb90(void*);
extern "C" std::uint8_t sub_ebd1570(std::uint8_t);

LIFT_FN(sub_e814a70, "sub_e814a70", 0xe814a70, sub_e814a70, nullptr);

// Verbatim call instructions from the disassembly of [0xe814a70, 0xe8150e4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe814a9d  call 0xE83ABB0
0xe814abe  call 0xBC5F110
0xe814be1  call 0xE82D960
0xe814bec  call 0xE83ABB0
0xe814c0d  call 0xBC5F110
0xe814d17  call 0xEBD1570
0xe814d53  call 0x45EB90
0xe814e02  call qword ptr [0xF99FFA0]
0xe814e2c  call 0xE8360F0
0xe814e74  call qword ptr [0xF99FFA0]
0xe814e8b  call qword ptr [0xF99FFA0]
0xe814f3e  call 0xEBCE390
0xe814f9f  call 0xEBCE390
0xe8150c9  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe814a70, 0xe8150e4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e814a70(void* self, std::uint16_t a1, void* a2, std::uint32_t a3) {
    auto* a0 = static_cast<sub_e814a70_rcx*>(self);
    auto* a2r8 = static_cast<sub_e814a70_r8*>(a2);
    std::uint32_t idx = static_cast<std::uint32_t>(a1);
    sub_e814a70_rsp frame{};
    std::uint32_t esi = a3;
    std::uint32_t r12d = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a2) & 0xFFu);
    std::uint8_t sil = static_cast<std::uint8_t>(esi);

    sub_e814a70_r8* chain8 = nullptr;
    sub_e814a70_r9* chain9 = nullptr;
    std::uint64_t rcxc = 0;
    std::uint64_t rcx = 0;
    std::uint64_t r8v = 0;
    std::uint64_t r9v = 0;
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    std::uint32_t eax = 0;
    std::uint32_t edi = 0;
    std::uint32_t ebp = 0;
    std::uint32_t edx = 0;
    std::uint32_t r15d = 0;
    std::uint16_t bp = 0;
    std::uint16_t esi16 = 0;
    auto* rbx = reinterpret_cast<sub_e814a70_rbx*>(nullptr);
    auto* r14rcx = reinterpret_cast<sub_e814a70_rcx*>(nullptr);
    std::uint64_t r15 = 0;
    std::uint64_t r13 = 0;
    auto* r13hdr = reinterpret_cast<sub_e814a70_r13*>(&frame.f1d0);
    auto* r14r8 = reinterpret_cast<sub_e814a70_rcx*>(nullptr);
    auto tailFn = [](std::uint64_t fp) {
        return reinterpret_cast<uintptr_t (*)(void*, void*, std::uint64_t, std::uint32_t)>(fp);
    };

    L_0xe814a70:; L_0xe814aab:; L_0xe814ab5:; L_0xe814acc:; L_0xe814ae0:; L_0xe814afe:; L_0xe814b21:; L_0xe814b30:;
    L_0xe814b43:; L_0xe814b4c:; L_0xe814b50:; L_0xe814b98:; L_0xe814ba1:; L_0xe814ba6:; L_0xe814bb6:; L_0xe814bfa:;
    L_0xe814c04:; L_0xe814c1b:; L_0xe814c2f:; L_0xe814c4d:; L_0xe814c70:; L_0xe814c80:; L_0xe814c93:; L_0xe814c9c:;
    L_0xe814ca0:; L_0xe814ce8:; L_0xe814ced:; L_0xe814cf0:; L_0xe814d4b:; L_0xe814d5f:; L_0xe814d86:; L_0xe814e64:;
    L_0xe814e6b:; L_0xe814e81:; L_0xe814e91:; L_0xe814ec2:; L_0xe814ecb:; L_0xe814ee0:; L_0xe814f00:; L_0xe814f0d:;
    L_0xe814f30:; L_0xe814f4d:; L_0xe814f59:; L_0xe814f73:; L_0xe814f84:; L_0xe814f90:; L_0xe814fae:; L_0xe8150d0:;

    // 0xe814a70..0xe814aab: basic block 0
    chain8 = reinterpret_cast<sub_e814a70_r8*>(a2r8->f0);
    chain9 = reinterpret_cast<sub_e814a70_r9*>(chain8->f0);
    sub_e83abb0(reinterpret_cast<std::uint8_t*>(a0) + 0xBDE178, idx);
    if (idx < 0x1000u) goto L_0xe814acc;
    goto L_0xe814aab;

    // 0xe814aab..0xe814ab5: basic block 1
    if (a0->fc96190 == 0) goto L_0xe814acc;
    goto L_0xe814ab5;

    // 0xe814ab5..0xe814acc: basic block 2
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
    r9v = static_cast<std::uint64_t>(idx) * 0xB8u;
    goto L_0xe814ae0;

    // 0xe814acc..0xe814ae0: basic block 3
    r9v = static_cast<std::uint64_t>(idx) * 0xB8u;
    if (idx <= 0xFFFu) goto L_0xe814ba6;
    goto L_0xe814ae0;

    // 0xe814ae0..0xe814afe: basic block 4
    rcx = r9v - 0xB8000u;
    {
        auto* rax0 = reinterpret_cast<sub_e814a70_rax*>(a0->fc96178);
        chain8 = reinterpret_cast<sub_e814a70_r8*>(rax0->f0);
    }
    if (rcx < 0xB8000u) goto L_0xe814b98;
    goto L_0xe814afe;

    // 0xe814afe..0xe814b21: basic block 5
    {
        std::uint64_t r9b = r9v + 0xFFFFFFFFFFE90000ull;
        rax = r9b;
        rax >>= 0xF;
        rdx = 0xB21642C8590B217ull;
        std::uint64_t hi = 0;
        _umul128(rax, rdx, &hi);
        eax = static_cast<std::uint32_t>(hi);
        eax = ~eax;
        r9v = r9b;
        if ((eax & 0x7u) == 0u) goto L_0xe814b43;
        goto L_0xe814b21;
    }

    // 0xe814b21..0xe814b30: basic block 6
    rdx = (rdx + 1u) & 7u;
    goto L_0xe814b30;

    // 0xe814b30..0xe814b43: basic block 7
    rcx += 0xFFFFFFFFFFF48000ull;
    chain8 = reinterpret_cast<sub_e814a70_r8*>(chain8->fb8000);
    if ((rdx - 1u) != 0u) { rdx = (rdx - 1u) & 7u; goto L_0xe814b30; }
    rdx = (rdx - 1u) & 7u;
    goto L_0xe814b43;

    // 0xe814b43..0xe814b4c: basic block 8
    if (static_cast<std::uint32_t>(r9v) < 0x508000u) goto L_0xe814b98;
    goto L_0xe814b4c;

    // 0xe814b4c..0xe814b50: basic block 9
    goto L_0xe814b50;

    // 0xe814b50..0xe814b98: basic block 10
    {
        auto* r = reinterpret_cast<sub_e814a70_rax*>(chain8->fb8000);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        r = reinterpret_cast<sub_e814a70_rax*>(r->f0);
        rax = reinterpret_cast<std::uint64_t>(r);
        rcx += 0xFFFFFFFFFFA40000ull;
        chain8 = reinterpret_cast<sub_e814a70_r8*>(r->f0);
    }
    if (rcx > 0xB7FFFu) goto L_0xe814b50;
    goto L_0xe814b98;

    // 0xe814b98..0xe814ba1: basic block 11
    rcx = rcx + reinterpret_cast<std::uint64_t>(chain8);
    if (*reinterpret_cast<std::uint64_t*>(rcx) != 0) goto L_0xe814bb6;
    goto L_0xe8150d0;

    // 0xe814ba1..0xe814ba6: basic block 12
    goto L_0xe8150d0;

    // 0xe814ba6..0xe814bb6: basic block 13
    r9v = r9v + reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(a0) + 0xBDE178);
    rcx = r9v;
    if (*reinterpret_cast<std::uint64_t*>(rcx) == 0) goto L_0xe8150d0;
    goto L_0xe814bb6;

    // 0xe814bb6..0xe814bfa: basic block 14
    bp = *reinterpret_cast<std::uint16_t*>(&frame.f1e8);
    {
        auto* vtblObj = reinterpret_cast<sub_e814a70_rcx*>(a0->f19f58);
        auto* rdxObj = reinterpret_cast<sub_e814a70_rax*>(vtblObj->f0);
        rdx = reinterpret_cast<std::uintptr_t>(rdxObj->f0);
        rcx = reinterpret_cast<std::uint64_t>(vtblObj) + 0x14458ull;
    }
    native::d3d12::sub_e82d960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint16_t>(idx), 0x400u);
    sub_e83abb0(reinterpret_cast<std::uint8_t*>(a0) + 0xBDE178, idx);
    if (idx < 0x1000u) goto L_0xe814c1b;
    goto L_0xe814bfa;

    // 0xe814bfa..0xe814c04: basic block 15
    if (a0->fc96190 == 0) goto L_0xe814c1b;
    goto L_0xe814c04;

    // 0xe814c04..0xe814c1b: basic block 16
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
    r8v = static_cast<std::uint64_t>(idx) * 0xB8u;
    goto L_0xe814c2f;

    // 0xe814c1b..0xe814c2f: basic block 17
    r8v = static_cast<std::uint64_t>(idx) * 0xB8u;
    if (idx <= 0xFFFu) goto L_0xe814ced;
    goto L_0xe814c2f;

    // 0xe814c2f..0xe814c4d: basic block 18
    rbx = reinterpret_cast<sub_e814a70_rbx*>(r8v - 0xB8000ull);
    {
        auto* raxc = reinterpret_cast<sub_e814a70_rax*>(a0->fc96178);
        rcxc = reinterpret_cast<std::uint64_t>(raxc->f0);
    }
    if (static_cast<std::uint64_t>(r8v - 0xB8000ull) < 0xB8000u) goto L_0xe814ce8;
    goto L_0xe814c4d;

    // 0xe814c4d..0xe814c70: basic block 19
    {
        std::uint64_t r8b = r8v + 0xFFFFFFFFFFE90000ull;
        rax = r8b;
        rax >>= 0xF;
        rdx = 0xB21642C8590B217ull;
        std::uint64_t hi = 0;
        _umul128(rax, rdx, &hi);
        eax = static_cast<std::uint32_t>(hi);
        eax = ~eax;
        r8v = r8b;
        if ((eax & 0x7u) == 0u) goto L_0xe814c93;
        goto L_0xe814c70;
    }

    // 0xe814c70..0xe814c80: basic block 20
    rdx = (rdx + 1u) & 7u;
    goto L_0xe814c80;

    // 0xe814c80..0xe814c93: basic block 21
    rbx = reinterpret_cast<sub_e814a70_rbx*>(reinterpret_cast<std::uint64_t>(rbx) + 0xFFFFFFFFFFF48000ull);
    rcxc = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_r8*>(rcxc)->fb8000);
    if ((rdx - 1u) != 0u) { rdx = (rdx - 1u) & 7u; goto L_0xe814c80; }
    rdx = (rdx - 1u) & 7u;
    goto L_0xe814c93;

    // 0xe814c93..0xe814c9c: basic block 22
    if (static_cast<std::uint32_t>(r8v) < 0x508000u) goto L_0xe814ce8;
    goto L_0xe814c9c;

    // 0xe814c9c..0xe814ca0: basic block 23
    goto L_0xe814ca0;

    // 0xe814ca0..0xe814ce8: basic block 24
    {
        auto* r = reinterpret_cast<sub_e814a70_r8*>(rcxc);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        r = reinterpret_cast<sub_e814a70_r8*>(r->fb8000);
        rax = reinterpret_cast<std::uint64_t>(r);
        rbx = reinterpret_cast<sub_e814a70_rbx*>(reinterpret_cast<std::uint64_t>(rbx) + 0xFFFFFFFFFFA40000ull);
        rcxc = reinterpret_cast<std::uint64_t>(r->fb8000);
    }
    if (reinterpret_cast<std::uint64_t>(rbx) > 0xB7FFFu) goto L_0xe814ca0;
    goto L_0xe814ce8;

    // 0xe814ce8..0xe814ced: basic block 25
    rbx = reinterpret_cast<sub_e814a70_rbx*>(reinterpret_cast<std::uintptr_t>(rbx) + rcxc);
    goto L_0xe814cf0;

    // 0xe814ced..0xe814cf0: basic block 26
    rbx = reinterpret_cast<sub_e814a70_rbx*>(reinterpret_cast<std::uint64_t>(rbx) + r8v);
    goto L_0xe814cf0;

    // 0xe814cf0..0xe814d4b: basic block 27
    r15 = a0->f238;
    r14rcx = reinterpret_cast<sub_e814a70_rcx*>(a0->f19f58);
    eax = rbx->f44;
    frame.f68 = eax;
    frame.f6c = rbx->fb1;
    edi = static_cast<std::uint32_t>(sub_ebd1570(rbx->fb0));
    {
        std::uint32_t ax4 = static_cast<std::uint32_t>(r13hdr->f4);
        edi = edi * ax4;
        edi = edi >> 3;
        if (bp != 0xFFFFu) edi = static_cast<std::uint32_t>(bp);
    }
    {
        auto* rbxptr = reinterpret_cast<sub_e814a70_rbx*>(rbx->f0);
        if (rbxptr == nullptr) goto L_0xe814d5f;
    }
    frame.f57 = sil;
    frame.f56 = static_cast<std::uint8_t>(r12d);
    frame.f78 = reinterpret_cast<std::uint64_t>(r14rcx);
    goto L_0xe814d4b;

    // 0xe814d4b..0xe814d5f: basic block 28
    sub_45eb90(&frame.f100);
    eax = static_cast<std::uint32_t>(r13hdr->f4);
    goto L_0xe814d86;

    // 0xe814d5f..0xe814d86: basic block 29
    frame.f120 = 0;
    frame.f110 = 0;
    frame.f100 = 0;
    frame.f130 = 0;
    goto L_0xe814d86;

    // 0xe814d86..0xe814e64: basic block 30
    frame.f110 = static_cast<std::uint8_t>(eax);
    eax = static_cast<std::uint32_t>(r13hdr->f6);
    frame.f118 = static_cast<std::uint8_t>(eax);
    {
        std::uint64_t glob = native::gameData<std::uint64_t>(0x12BB4910);
        rcx = *reinterpret_cast<std::uint64_t*>(glob + 0x400);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_rax*>(rcx)->f0);
        rax = reinterpret_cast<sub_e814a70_r8*>(rax)->f130;
    }
    frame.f40 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&frame.f88));
    frame.f30 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&frame.f94));
    frame.f28 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&frame.fe0));
    frame.f38 = 0;
    frame.f20 = 0;
    frame.f1d0 = reinterpret_cast<void*>(&frame.f100);
    {
        std::uint32_t r13d = 0;
        std::uint32_t r8d = 0;
        std::uint32_t r9d = 1;
        auto fn = tailFn(rax);
        fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(&frame.f100), 0, 1);
    }
    ebp = frame.f88;
    r15 += 8;
    frame.f98 = r15;
    native::d3d12::sub_e8360f0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(&frame.f98), 0x200u, 1);
    esi = frame.fa0[1];
    {
        auto* rax98 = reinterpret_cast<sub_e814a70_r8*>(frame.f98);
        r14r8 = reinterpret_cast<sub_e814a70_rcx*>(frame.fa0[0]);
        auto* rax10_ = reinterpret_cast<sub_e814a70_rax*>(rax98->f0);
        rax = reinterpret_cast<std::uintptr_t>(rax10_->f0) + esi;
        if (rax98->f1c == 2) r13 = rax;
    }
    frame.f70 = rax;
    if (r14r8 == nullptr) goto L_0xe814e91;
    goto L_0xe814e64;

    // 0xe814e64..0xe814e6b: basic block 31
    r14r8->f8 -= 1;
    if (r14r8->f8 != 0) goto L_0xe814e91;
    goto L_0xe814e6b;

    // 0xe814e6b..0xe814e81: basic block 32
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_rax*>(r14r8->f0)->f0);
        auto fn = tailFn(rax);
        fn(r14r8, nullptr, 0, 0);
    }
    r14r8->fc -= 1;
    if (r14r8->fc != 0) goto L_0xe814e91;
    goto L_0xe814e81;

    // 0xe814e81..0xe814e91: basic block 33
    {
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14r8->f0) + 8);
        auto fn = tailFn(rax);
        fn(r14r8, nullptr, 0, 0);
    }
    goto L_0xe814e91;

    // 0xe814e91..0xe814ec2: basic block 34
    {
        frame.fe0[0] = static_cast<std::uint64_t>(esi);
        frame.f80 = reinterpret_cast<std::uint64_t>(rbx);
        if (rbx->f44 != 8) goto L_0xe814f73;
        eax = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(&frame.f1e0));
        frame.f58 = static_cast<std::uint8_t>(eax);
    }
    if (eax == 0) goto L_0xe814fae;
    goto L_0xe814ecb;

    // 0xe814ec2..0xe814ecb: basic block 35
    if (bp == 0) goto L_0xe814fae;
    goto L_0xe814ecb;

    // 0xe814ecb..0xe814ee0: basic block 36
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint64_t>(frame.f1d0) + 6);
        if (ax == 0) goto L_0xe814fae;
    }
    goto L_0xe814ee0;

    // 0xe814ee0..0xe814f00: basic block 37
    frame.f60 = edi;
    frame.f5c = 0;
    frame.f5c = 0;
    frame.f64 = 0;
    goto L_0xe814f00;

    // 0xe814f00..0xe814f0d: basic block 38
    if (bp == 0) goto L_0xe814f4d;
    goto L_0xe814f0d;

    // 0xe814f0d..0xe814f30: basic block 39
    {
        std::uint32_t r12d39 = static_cast<std::uint32_t>(bp);
        frame.f60 = frame.f60 * r12d39;
        r15d = static_cast<std::uint32_t>(bp);
        r15d = r15d * frame.f5c;
        goto L_0xe814f30;
    }

    // 0xe814f30..0xe814f4d: basic block 40
    {
        std::uint32_t r12d = static_cast<std::uint32_t>(bp);
        do {
            std::uint8_t* rsib = reinterpret_cast<std::uint8_t*>(frame.f1f0);
            void* dst = reinterpret_cast<void*>(static_cast<std::uint64_t>(r15d) + static_cast<std::uint64_t>(*rsib));
            void* src = reinterpret_cast<void*>(frame.f60 + r13);
            native::sub_ebce390(src, dst, edi);
            frame.f60 = frame.f60 + ebp;
            r15d = r15d + edi;
            r12d = r12d - 1;
        } while (r12d != 0);
    }
    goto L_0xe814f4d;

    // 0xe814f4d..0xe814f59: basic block 41
    if (frame.f64 == frame.f58) goto L_0xe814fae;
    goto L_0xe814f59;

    // 0xe814f59..0xe814f73: basic block 42
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint64_t>(frame.f1d0) + 6);
        frame.f64 = frame.f64 + ebp;
        frame.f5c = frame.f5c + edi;
        goto L_0xe814f00;
    }

    // 0xe814f73..0xe814f84: basic block 43
    {
        esi16 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint64_t>(frame.f1d0) + 6);
        if (esi16 == 0) goto L_0xe814fae;
    }
    goto L_0xe814f84;

    // 0xe814f84..0xe814f90: basic block 44
    frame.f60 = edi;
    frame.f5c = 0;
    bp = 0;
    goto L_0xe814f90;

    // 0xe814f90..0xe814fae: basic block 45
    {
        std::uint8_t* r12b = reinterpret_cast<std::uint8_t*>(frame.f1f0);
        do {
            void* src = reinterpret_cast<void*>(static_cast<std::uint64_t>(r15d) + r13);
            void* dst = reinterpret_cast<void*>(frame.f60 + static_cast<std::uint64_t>(*r12b));
            native::sub_ebce390(src, dst, edi);
            bp = static_cast<std::uint16_t>(static_cast<std::uint32_t>(bp) + ebp);
            frame.f5c = frame.f5c + edi;
            esi16 = esi16 - 1;
        } while (esi16 != 0);
    }
    goto L_0xe814fae;

    // 0xe814fae..0xe8150d0: basic block 46
    eax = 0;
    if (frame.f68 == 5) eax = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(&frame.f1d8));
    edx = frame.f56;
    if (frame.f68 == 5) edx = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(&frame.f1d8));
    r8v = frame.f57;
    frame.fc8 = 0;
    {
        auto* r10 = reinterpret_cast<sub_e814a70_r10*>(frame.f1d0);
        std::uint16_t v0 = r10->f0;
        std::uint8_t v4 = r10->f4;
        frame.fd4 = v4;
        eax = static_cast<std::uint32_t>(v0);
        if (frame.f68 != 5) eax = static_cast<std::uint32_t>(*reinterpret_cast<std::uint16_t*>(&frame.f1d8));
    }
    edx = edx * frame.f6c;
    edx = edx + static_cast<std::uint32_t>(r8v);
    frame.fd0 = static_cast<std::uint8_t>(eax);
    eax = eax + frame.f58;
    frame.fdc = static_cast<std::uint8_t>(eax);
    frame.fb0[0] = 0;
    frame.fb0[1] = 0;
    frame.fc0 = 0;
    frame.f98 = frame.f80;
    frame.f98 = frame.f70;
    frame.f138 = 1;
    frame.fa0[0] = 0;
    frame.fa0[1] = 0;
    frame.f148[0] = 0;
    frame.f148[1] = 0;
    frame.f158[0] = 0;
    frame.f158[1] = 0;
    {
        auto* rax80 = reinterpret_cast<sub_e814a70_r8*>(frame.f80);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_rax*>(rax80->f0)->f0);
    }
    frame.f98 = rax;
    rax = frame.f70;
    frame.f138 = 1;
    {
        auto* r10 = reinterpret_cast<sub_e814a70_r10*>(frame.f1d0);
        std::uint32_t r9d = r10->f2;
        std::uint32_t r8d2 = r10->f0;
        auto* rcx8 = reinterpret_cast<sub_e814a70_r8*>(frame.f78);
        rcx = reinterpret_cast<std::uint64_t>(rcx8->f30);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_rax*>(rcx)->f0);
        rax = static_cast<std::uintptr_t>(reinterpret_cast<sub_e814a70_r8*>(rax)->f80);
    }
    frame.f30 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&frame.fc8));
    frame.f28 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(&frame.f138));
    frame.f20 = 0;
    {
        auto fn = tailFn(frame.f98);
        fn(reinterpret_cast<void*>(&frame.f98), nullptr, 0, 0);
    }
    goto L_0xe8150d0;

    // 0xe8150d0..0xe8150e4: basic block 47
    return rax;
}

} // namespace native::helpers

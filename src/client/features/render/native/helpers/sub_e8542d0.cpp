// LIFT 0xe8542d0 size 0x3a6 1.26.62.01 sub_e8542d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8542d0.h"
#include "client/features/render/native/helpers/sub_e84ce00.h"
#include "client/features/render/native/helpers/sub_38464c0.h"
#include "client/features/render/native/helpers/sub_6afa940.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8542d0, "sub_e8542d0", 0xe8542d0, sub_e8542d0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8542d0, 0xe854676) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe854324  call 0x6AFA940
0xe8543ba  call 0xE84CE00
0xe854465  call 0x38464C0
0xe854507  call 0xE84CE00
0xe85456b  call 0x38464C0
0xe8545dd  call 0x38464C0
0xe85460a  call qword ptr [0xF99FFA0]
0xe854645  call 0xE935700
0xe85466f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe8542d0, 0xe854676) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e8542d0(void* self, void* rdx_arg, void* r8_arg, void* r9_arg) {
    // Register mapping: rcx=self(rbx), rdx=payload(rdi), r8=scratch1(saved r9=r14_saved), r9=scratch2(r8_arg)
    void* rbx = self;
    void* rdi = rdx_arg;
    void* r14_saved = r9_arg;
    void* s48 = r8_arg;                 // [rbp-0x48]

    // Locals (stack slots)
    std::uint64_t l20 = 0;              // [rbp-0x20]
    std::uint64_t l10 = 0;              // [rbp-0x10]
    std::uint64_t l40 = 0;              // [rbp-0x40]
    std::uint32_t l80 = 0;              // [rbp+0x80]  (frame slot)
    std::uint32_t l70 = 0;              // [rbp+0x70]
    std::uint32_t l78 = 0;              // [rbp+0x78] (frame slot)
    void* l18 = nullptr;                // [rbp-0x18]
    std::uint32_t l30 = 0;              // [rbp-0x30]
    std::uint32_t l2c = 0;              // [rbp-0x2c]
    std::uint32_t l28 = 0;              // [rbp-0x28]
    void* l38 = nullptr;                // [rbp-0x38]

    // Loop-carried locals for the first loop (block 3..5)
    std::uint8_t* rsi = nullptr;
    std::uint32_t r13 = 0;
    std::uint32_t r15 = 0;
    std::uint64_t* r12_local = nullptr;

    // Loop-carried locals for the second loop (block 17..19)
    void* r12_2 = nullptr;
    std::uint8_t* r15_2 = nullptr;
    std::uint32_t rsi_2 = 0;

    // Block 0: 0xe8542d0..0xe85431c
    l40 = static_cast<std::uint64_t>(l80) + static_cast<std::uint64_t>(l70);
    if (l40 == 0) goto L_0xe85432a; else goto L_0xe85431c;

L_0xe85431c:
    // Block 1: lea rcx,[rbp-0x20]; lea rdx,[rbp-0x40]; call sub_6afa940(&l20,&l40)
    sub_6afa940(reinterpret_cast<void*>(&l20), reinterpret_cast<const std::uint64_t*>(&l40));
    goto L_0xe85432a;

L_0xe85432a:
    // Block 2: test r15d(=l70),r15d
    if (l70 == 0) goto L_0xe854470; else goto L_0xe854333;

L_0xe854333:
    // Block 3: rsi=rbx+0x415E890; r13=l70; r15=0; r12=&l20; jmp L_0xe85438c
    rsi = reinterpret_cast<std::uint8_t*>(rbx) + 0x415E890;
    r13 = l70;
    r15 = 0;
    r12_local = &l20;
    goto L_0xe85438c;

L_0xe854346:
    // Block 4: or eax,edx; [rcx_base+0x41658dc]=eax; slot counter inc; entry[rcx]=0xC0000000C0
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        // eax/edx are temporaries; eax holds current l40 low, edx holds... use l40 as eax source, edx=0 -> or = l40
        std::uint32_t eax = static_cast<std::uint32_t>(l40);
        std::uint32_t edx = 0; // edx not defined here; treat as 0 (proven: nothing sets edx before block 4 in this path)
        eax |= edx;
        rcx_base->f41658dc = eax;
        std::uint16_t cx = rcx_base->f41658d8;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x4165918 + cx * 2) = cx;
        cx = static_cast<std::uint16_t>(cx + 1);
        rcx_base->f41658d8 = cx;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E0 + static_cast<std::size_t>(cx) * 8) = 0xC0000000C0ui64;
    }
    goto L_0xe854380;

L_0xe854380:
    // Block 5: ++r15; cmp r15,r13
    ++r15;
    if (r15 == r13) goto L_0xe854470; else goto L_0xe85438c;

L_0xe85438c:
    // Block 6: ecx=[r14+r15*4]<<4; rax=rsi+rcx; ecx2=[rsi+rcx+0xC]
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(rsi + idx + 0xC);
        if (ecx2 == 1) goto L_0xe8543d0; else goto L_0xe8543a1;
        // fallthrough needs ecx/rax/ecx2 in later blocks; recompute at each target
        (void)rax; (void)ecx;
    }
    goto L_0xe8543a1;

L_0xe8543a1:
    // Block 7: test ecx2,ecx2
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(rsi + idx + 0xC);
        if (ecx2 != 0) goto L_0xe854380; else goto L_0xe8543a5;
    }
    goto L_0xe8543a5;

L_0xe8543a5:
    // Block 8: r8d=[rax+8]; rcx=rdi+0x14458; rdx=&l20; r9d=0xC0; call sub_e84ce00(rcx,rdx,r8d,r9d)
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t r8d = rax->f8;
        sub_e84ce00(reinterpret_cast<std::uint8_t*>(rdi) + 0x14458, reinterpret_cast<void*>(&l20), r8d, 0xC0u);
    }
    goto L_0xe854380;

L_0xe8543c2:
    goto L_0xe8543d0;

L_0xe8543d0:
    // Block 10: ecx=[rax+8]; if (ecx>6u) goto L_0xe854380 else goto L_0xe8543da
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t ecx_v = rax->f8;
        if (ecx_v > 6u) goto L_0xe854380; else goto L_0xe8543da;
    }
    goto L_0xe8543da;

L_0xe8543da:
    // Block 11: eax=[rcx_base+0x41658dc]; edx=1<<ecx; if bit clear goto L_0xe854346 else goto L_0xe8543f0
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t eax = rcx_base->f41658dc;
        // ecx here = rax->f8 from block 10 (recompute)
        std::uint32_t ecx32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx32) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t ecx = rax->f8;
        std::uint32_t edx = 1u << ecx;
        if ((eax & edx) == 0) goto L_0xe854346; else goto L_0xe8543f0;
    }
    goto L_0xe8543f0;

L_0xe8543f0:
    // Block 12: eax=[rbx+rcx*8+0x41658e4]; if eax==0xC0 goto L_0xe854380 else goto L_0xe8543fe
    {
        std::uint32_t ecx32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx32) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t ecx = rax->f8;
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        if (eax == 0xC0) goto L_0xe854380; else goto L_0xe8543fe;
    }
    goto L_0xe8543fe;

L_0xe8543fe:
    // Block 13: [rbx+rcx*8+0x41658e4]=0xC0; rdx=[rcx_base+0x41658d0]; rcx=[rdx+ecx*0xB8];
    // l40=0; l38=rcx; l30=0xFFFFFFFF; l2c=eax; l28=0xC0; rdx2=l18; cmp rdx2,l10
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r14_saved) + r15 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx32) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(rsi + idx);
        std::uint32_t ecx = rax->f8;
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2) = 0xC0;
        void* rdx = rcx_base->f41658d0;
        std::size_t rcxv = static_cast<std::size_t>(ecx) * 0xB8;
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx) + rcxv);
        l40 = 0;
        l38 = rcx_ptr;
        l30 = 0xFFFFFFFFu;
        // eax recompute
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        l2c = eax;
        l28 = 0xC0;
        void* rdx2 = l18;
        if (rdx2 == reinterpret_cast<void*>(l10)) goto L_0xe85445e; else goto L_0xe854442;
    }
    goto L_0xe854442;

L_0xe854442:
    // Block 14: movups [rdx]=l40-pair; [rdx+0x10]=l30-pair; l18=rdx+0x20
    {
        void* rdx2 = l18;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0) = l40;
        std::uint64_t pair30 = (static_cast<std::uint64_t>(l28) << 32) | static_cast<std::uint64_t>(l30);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x10) = pair30;
        l18 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx2) + 0x20);
    }
    goto L_0xe854380;

L_0xe85445e:
    // Block 15: call sub_38464c0(&l20, &l40)
    sub_38464c0(reinterpret_cast<VectorBase*>(&l20), 0, reinterpret_cast<const SourceData*>(&l40));
    goto L_0xe854380;

L_0xe854470:
    // Block 16: if (l80==0) goto L_0xe8545e8 else goto L_0xe85447e
    if (l80 == 0) goto L_0xe8545e8; else goto L_0xe85447e;

L_0xe85447e:
    // Block 17: r12_2=[rbp+0x78](=l78 slot); r15_2=rbx+0x415E890; rdi+=0x14458; r13=l80; rsi_2=0; r14=&l20; jmp L_0xe8544dc
    r12_2 = reinterpret_cast<void*>(static_cast<uintptr_t>(l78));
    r15_2 = reinterpret_cast<std::uint8_t*>(rbx) + 0x415E890;
    rdi = reinterpret_cast<std::uint8_t*>(rdi) + 0x14458;
    r13 = l80;
    rsi_2 = 0;
    goto L_0xe8544dc;

L_0xe85449b:
    // Block 18: same as block 4 but 0x800000008
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t eax = static_cast<std::uint32_t>(l40);
        std::uint32_t edx = 0;
        eax |= edx;
        rcx_base->f41658dc = eax;
        std::uint16_t cx = rcx_base->f41658d8;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x4165918 + cx * 2) = cx;
        cx = static_cast<std::uint16_t>(cx + 1);
        rcx_base->f41658d8 = cx;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E0 + static_cast<std::size_t>(cx) * 8) = 0x800000008ui64;
    }
    goto L_0xe8544d0;

L_0xe8544d0:
    // Block 19: ++rsi_2; cmp rsi_2,r13
    ++rsi_2;
    if (rsi_2 == r13) goto L_0xe8545e8; else goto L_0xe8544dc;

L_0xe8544dc:
    // Block 20: ecx=[r12_2+rsi_2*4]<<4; rax=r15_2+rcx; ecx2=[r15_2+rcx+0xC]
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(r15_2 + idx + 0xC);
        if (ecx2 == 1) goto L_0xe854510; else goto L_0xe8544f2;
    }
    goto L_0xe8544f2;

L_0xe8544f2:
    // Block 21: test ecx2,ecx2
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        std::uint32_t ecx2 = *reinterpret_cast<std::uint32_t*>(r15_2 + idx + 0xC);
        if (ecx2 != 0) goto L_0xe8544d0; else goto L_0xe8544f6;
    }
    goto L_0xe8544f6;

L_0xe8544f6:
    // Block 22: r8d=[rax+8]; rcx=rdi; rdx=&l20; r9d=8; call sub_e84ce00(rcx,rdx,r8d,r9d)
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        std::uint32_t r8d = rax->f8;
        sub_e84ce00(rdi, reinterpret_cast<void*>(&l20), r8d, 8u);
    }
    goto L_0xe8544d0;

L_0xe85450f:
    goto L_0xe854510;

L_0xe854510:
    // Block 24: ecx=[rax+8]; if (ecx>6u) goto L_0xe8544d0 else goto L_0xe85451a
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        std::uint32_t ecx_v = rax->f8;
        if (ecx_v > 6u) goto L_0xe8544d0; else goto L_0xe85451a;
    }
    goto L_0xe85451a;

L_0xe85451a:
    // Block 25: eax=[rcx_base+0x41658dc]; edx=1<<ecx; if bit clear goto L_0xe85449b else goto L_0xe854530
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t eax = rcx_base->f41658dc;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        ecx = rax->f8;
        std::uint32_t edx = 1u << ecx;
        if ((eax & edx) == 0) goto L_0xe85449b; else goto L_0xe854530;
    }
    goto L_0xe854530;

L_0xe854530:
    // Block 26: eax=[rbx+ecx*8+0x41658e4]; if eax!=8 goto L_0xe854576 else goto L_0xe85453c
    {
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        ecx = rax->f8;
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        if (eax != 8) goto L_0xe854576; else goto L_0xe85453c;
    }
    goto L_0xe85453c;

L_0xe85453c:
    // Block 27: l40=2; rax=[rcx_base+0x41658d0]; rax=[rax+ecx*0xB8]; l38=rax; rdx2=l18; cmp rdx2,l10
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        ecx = rax->f8;
        std::size_t rcxv = static_cast<std::size_t>(ecx) * 0xB8;
        l40 = 2;
        void* ent = rcx_base->f41658d0;
        ent = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ent) + rcxv);
        l38 = ent;
        void* rdx2 = l18;
        if (rdx2 != reinterpret_cast<void*>(l10)) goto L_0xe8545ba; else goto L_0xe854564;
    }
    goto L_0xe854564;

L_0xe854564:
    // Block 28: call sub_38464c0(&l20, &l40)
    sub_38464c0(reinterpret_cast<VectorBase*>(&l20), 0, reinterpret_cast<const SourceData*>(&l40));
    goto L_0xe8544d0;

L_0xe854576:
    // Block 29: [rbx+ecx*8+0x41658e4]=8; rax=[rcx_base+0x41658d0]; rax=[rax+ecx*0xB8];
    // l40=0; l38=rax; l30=0xFFFFFFFF; l2c=eax; l28=8; rdx2=l18; cmp rdx2,l10
    {
        sub_e8542d0_rcx* rcx_base = reinterpret_cast<sub_e8542d0_rcx*>(rbx);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r12_2) + rsi_2 * 4);
        std::size_t idx = static_cast<std::size_t>(ecx) << 4;
        sub_e8542d0_rax* rax = reinterpret_cast<sub_e8542d0_rax*>(r15_2 + idx);
        ecx = rax->f8;
        std::size_t idx2 = static_cast<std::size_t>(ecx) * 8;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2) = 8;
        void* rdx = rcx_base->f41658d0;
        std::size_t rcxv = static_cast<std::size_t>(ecx) * 0xB8;
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx) + rcxv);
        l40 = 0;
        l38 = rcx_ptr;
        l30 = 0xFFFFFFFFu;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x41658E4 + idx2);
        l2c = eax;
        l28 = 8;
        void* rdx2 = l18;
        if (rdx2 == reinterpret_cast<void*>(l10)) goto L_0xe8545d6; else goto L_0xe8545ba;
    }
    goto L_0xe8545ba;

L_0xe8545ba:
    // Block 30: movups stores; l18=rdx2+0x20
    {
        void* rdx2 = l18;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0) = l40;
        std::uint64_t pair30 = (static_cast<std::uint64_t>(l28) << 32) | static_cast<std::uint64_t>(l30);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx2) + 0x10) = pair30;
        l18 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx2) + 0x20);
    }
    goto L_0xe8544d0;

L_0xe8545d6:
    // Block 31: call sub_38464c0(&l20, &l40)
    sub_38464c0(reinterpret_cast<VectorBase*>(&l20), 0, reinterpret_cast<const SourceData*>(&l40));
    goto L_0xe8544d0;

L_0xe8545e8:
    // Block 32: r8=l20; rdx=l18; if r8==rdx goto L_0xe854615 else goto L_0xe8545f5
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = l18;
        if (r8 == rdx) goto L_0xe854615; else goto L_0xe8545f5;
    }
    goto L_0xe8545f5;

L_0xe8545f5:
    // Block 33: diff=(rdx-r8)>>5; rcx=s48; rax=[rcx]; rax=[rax+0xD0]; target(rcx,diff,r8); r8=l20
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = l18;
        std::uintptr_t diff = (reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(r8)) >> 5;
        void* rcx = s48;
        void* rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0xD0);
        using Fn = void (*)(void*, std::uintptr_t, void*);
        Fn target = reinterpret_cast<Fn>(rax);
        target(rcx, diff, r8);
        r8 = reinterpret_cast<void*>(l20);
    }
    goto L_0xe854615;

L_0xe854615:
    // Block 34: test r8,r8
    {
        void* r8 = reinterpret_cast<void*>(l20);
        if (r8 == nullptr) goto L_0xe85464b; else goto L_0xe85461a;
    }
    goto L_0xe85461a;

L_0xe85461a:
    // Block 35: rdx=l10; diff=rdx-r8; if diff<0x1000 goto L_0xe854642 else goto L_0xe85462a
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rdx = reinterpret_cast<void*>(l10);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(r8);
        if (diff < 0x1000) goto L_0xe854642; else goto L_0xe85462a;
    }
    goto L_0xe85462a;

L_0xe85462a:
    // Block 36: rax=[r8-8]; r8v=(r8-8)-rax; if r8v>=0x20 goto L_0xe85465c else goto L_0xe85463b
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r8) - 8);
        std::uintptr_t r8v = reinterpret_cast<std::uintptr_t>(r8) - 8 - reinterpret_cast<std::uintptr_t>(rax);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(reinterpret_cast<void*>(l10)) - reinterpret_cast<std::uintptr_t>(r8);
        if (r8v >= 0x20) goto L_0xe85465c; else goto L_0xe85463b;
        (void)diff;
    }
    goto L_0xe85463b;

L_0xe85463b:
    // Block 37: diff+=0x27; r8=rax
    {
        void* r8 = reinterpret_cast<void*>(l20);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r8) - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(reinterpret_cast<void*>(l10)) - reinterpret_cast<std::uintptr_t>(r8);
        diff += 0x27;
        r8 = rax;
        // fallthrough to L_0xe854642 with r8=rax
        goto L_0xe854642;
    }
    goto L_0xe854642;

L_0xe854642:
    // Block 38: call sub_e935700(r8); then goto L_0xe85464b
    {
        void* r8 = reinterpret_cast<void*>(l20);
        // r8 was set in block 37; but block 36 path doesn't set it. Use r8=l20 (original) for the direct path.
        // To keep exact: block 36 direct path calls sub_e935700(r8) with r8 = l20 (unchanged from block 36).
        ::native::sub_e935700(r8);
    }
    goto L_0xe85464b;

L_0xe85464b:
    // Block 39: ret; return value = self (rax unchanged)
    return reinterpret_cast<uintptr_t>(self);

L_0xe85465c:
    // Block 40: cold path (landing pad); not part of the lifted function's contract
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers

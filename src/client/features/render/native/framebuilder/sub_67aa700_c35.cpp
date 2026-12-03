// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ACC0F..0x67AD0F0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c35.h"

namespace native {
namespace boundary {

// sub_1770a70 (0x1770a70, stl boundary) called by 0x67acfa2 `call 0x1770A70`.
static Boundary<std::uintptr_t, void*, void*, void*> sub_1770a70("sub_1770a70");
// sub_5aba6d0 (0x5aba6d0, stl boundary) called by 0x67ad0bd `call 0x5ABA6D0`.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_5aba6d0("sub_5aba6d0");

} // namespace boundary

// Lift-set callees not yet lifted in this unit (forward declarations per OPENCODE_BRIEF rule 66):
uint64_t sub_e869ff0(void* rcx, void* rdx);
uint64_t sub_eec6ec0(void* rcx, void* rdx);

} // namespace native
namespace native {
namespace framebuilder {

// Each `call qword ptr [0xF99FFA0]` in this range calls sub_eea6040 through that slot:
// RAX holds vtable slot 2 of data_1233e1b0 (*[0x1233E1B0] + 0x10, loaded by the preceding
// mov rax,[rax+0x10]) at every call site. The lift calls data_f99ffa0 (resolved at link time
// to imageBase + 0xF99FFA0) with the same (rcx, dl) arguments the listing uses. Never read
// 0xF99FFA0 itself: that slot is the compiler's guard dispatch (`jmp rax`), calling it crashes.

static inline void sub_67aa700_chunk_c35(ChunkState_67aa700_c35& s) {
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rax = s.rax;
    uint64_t rbp = s.rbp;
    uint64_t rbx = s.rbx;
    uint64_t rdi = s.rdi;
    uint64_t rsi = s.rsi;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t r8 = s.r8;
    uint64_t r9 = s.r9;
    (void)r12;(void)r13;(void)r14;(void)r15;(void)rbx;(void)rdi;

    // 0x67acc0f..0x67acc2a
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67acc24  call qword ptr [0xF99FFA0]
    // nop 0x67acc2a

    // 0x67acc2b..0x67acc46
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 1; // 0x67acc2b
    uint32_t _eax = *reinterpret_cast<uint32_t*>(rsi + 0x8A8);
    _eax -= *reinterpret_cast<uint32_t*>(rsi + 0x8A0);
    _eax >>= 1;
    _eax -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x290) = static_cast<uint16_t>(_eax);

    // 0x67acc4d..0x67acc64
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67acc5d
    // nop 0x67acc63
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67acc6a..0x67accff
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x760)) {
        rcx = static_cast<uint64_t>(rsi + 0x750);
        r8 = rbp + 0x5D0;
        rax = sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x67acd0f
        // nop 0x67acd14
    } else {
        rcx = rbp + 0x5D0;
        uint32_t a = *reinterpret_cast<uint32_t*>(rcx + 0x10);
        *reinterpret_cast<uint32_t*>(rdx + 0x10) = a;
        // movups ...
        *reinterpret_cast<uint64_t*>(rdx) = *reinterpret_cast<uint64_t*>(rcx);
        *reinterpret_cast<uint64_t*>(rdx + 8) = *reinterpret_cast<uint64_t*>(rcx + 8);
        uint8_t b = *reinterpret_cast<uint8_t*>(rbp + 0x5E4);
        *reinterpret_cast<uint8_t*>(rdx + 0x14) = b;
        float f;
        f = *reinterpret_cast<float*>(rbp + 0x5E8); *reinterpret_cast<float*>(rdx + 0x18) = f;
        f = *reinterpret_cast<float*>(rbp + 0x5EC); *reinterpret_cast<float*>(rdx + 0x1C) = f;
        f = *reinterpret_cast<float*>(rbp + 0x5F0); *reinterpret_cast<float*>(rdx + 0x20) = f;
        f = *reinterpret_cast<float*>(rbp + 0x5F4); *reinterpret_cast<float*>(rdx + 0x24) = f;
        uintptr_t src = rbp + 0x494;
        // movups xmm0.. from src+0x164 etc into rdx+0x28..
        *reinterpret_cast<uint64_t*>(rdx + 0x28) = *reinterpret_cast<uint64_t*>(src + 0x164);
        *reinterpret_cast<uint64_t*>(rdx + 0x30) = *reinterpret_cast<uint64_t*>(src + 0x16C);
        *reinterpret_cast<uint64_t*>(rdx + 0x38) = *reinterpret_cast<uint64_t*>(src + 0x174);
        *reinterpret_cast<uint64_t*>(rdx + 0x40) = *reinterpret_cast<uint64_t*>(src + 0x17C);
        *reinterpret_cast<uint64_t*>(rdx + 0x47) = *reinterpret_cast<uint64_t*>(src + 0x183);
        *reinterpret_cast<uint64_t*>(rsi + 0x758) += 0x58;
    }

    // 0x67acd15.. (vcall)
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67acd2a

    // 0x67acd31..0x67acd48
    uint32_t v = *reinterpret_cast<uint32_t*>(rsi + 0x758) - *reinterpret_cast<uint32_t*>(rsi + 0x750);
    v >>= 3;
    v *= 0xFFFF8BA3u;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AC) = static_cast<uint16_t>(v);

    // 0x67acd4f..0x67acd66
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67acd5f
    // nop
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67acd6c..0x67acd94
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x830);
    if (rdx != *reinterpret_cast<uint64_t*>(rsi + 0x838)) {
        rdx += 1;
        *reinterpret_cast<uint64_t*>(rsi + 0x830) = rdx;
    } else {
        rcx = static_cast<uint64_t>(rsi + 0x828);
        rax = sub_6760e60(reinterpret_cast<void*>(rcx)); // 0x67acd8f
        // nop
    }

    // 0x67acd95..0x67acdb0
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67acdaa
    // nop

    // 0x67acdb1..0x67acdd1
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x4021;
    uint32_t v2 = *reinterpret_cast<uint32_t*>(rsi + 0x828);
    v2 = ~v2;
    v2 += *reinterpret_cast<uint32_t*>(rsi + 0x830);
    *reinterpret_cast<uint16_t*>(rbp + 0x29A) = static_cast<uint16_t>(v2);

    // 0x67acdd1..0x67acde7
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67acde1
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67acded..0x67ace00
    rcx = static_cast<uint64_t>(rsi + 0x648);
    rdx = rbp + 0x580;
    rax = sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x67acdfb
    // nop

    // 0x67ace01..0x67ace34
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ace16
    // nop
    v = *reinterpret_cast<uint32_t*>(rsi + 0x650) - *reinterpret_cast<uint32_t*>(rsi + 0x648);
    v >>= 3;
    v *= 0xFFFF8E39u;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x2C2) = static_cast<uint16_t>(v);

    // 0x67ace3b..0x67ace66
    rcx = static_cast<uint64_t>(rsi + 0x780);
    rdx = rbp + 0x528;
    rax = sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x67ace49
    // nop
    v = *reinterpret_cast<uint32_t*>(rsi + 0x788) - *reinterpret_cast<uint32_t*>(rsi + 0x780);
    v >>= 3;
    v *= 0xFFFF8BA3u;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x2A8) = static_cast<uint16_t>(v);

    // 0x67ace6d..0x67ace83
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67ace7d
    // nop
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67ace8a..0x67aced9
    r14 = *reinterpret_cast<uint64_t*>(rsi + 0x770);
    if (r14 != *reinterpret_cast<uint64_t*>(rsi + 0x778)) {
        *reinterpret_cast<uint64_t*>(r14) = *reinterpret_cast<uint64_t*>(rbp + 0x4A0);
        rcx = r14 + 8;
        rdx = rbp + 0x4A8;
        rax = sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // boundary? actually sub_e869ff0 not in lift set? It is in outside list. Treat as boundary-ish; but here call directly via address.
        *reinterpret_cast<uint64_t*>(r14 + 0x80) = *reinterpret_cast<uint64_t*>(rbp + 0x520);
        *reinterpret_cast<uint64_t*>(rbp + 0x520) = 0;
        *reinterpret_cast<uint64_t*>(rsi + 0x770) += 0x88;
    } else {
        rcx = static_cast<uint64_t>(rsi + 0x768);
        rdx = r14;
        r8 = rbp + 0x4A0;
        rax = sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x67aceec
        // nop
    }

    // 0x67acef2..0x67acf30
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67acf07
    // nop
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x2007021ULL;
    v = *reinterpret_cast<uint32_t*>(rsi + 0x770) - *reinterpret_cast<uint32_t*>(rsi + 0x768);
    v >>= 3;
    v *= 0xFFFFF0F1u;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x2AA) = static_cast<uint16_t>(v);

    // 0x67acf37..0x67acf4d
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67acf47
    // nop
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67acf54..0x67acf92
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x680);
    if (rdx != *reinterpret_cast<uint64_t*>(rsi + 0x688)) {
        float f0 = *reinterpret_cast<float*>(rbp + 0x494); *reinterpret_cast<float*>(rdx) = f0;
        float f1 = *reinterpret_cast<float*>(rbp + 0x498); *reinterpret_cast<float*>(rdx + 4) = f1;
        float f2 = *reinterpret_cast<float*>(rbp + 0x49C); *reinterpret_cast<float*>(rdx + 8) = f2;
        *reinterpret_cast<uint64_t*>(rsi + 0x680) += 0xC;
    } else {
        rcx = static_cast<uint64_t>(rsi + 0x678);
        r8 = rbp + 0x494;
        rax = boundary::sub_1770a70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x67acfa2
        // nop
    }

    // 0x67acfa8..0x67acfdb
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67acfbd
    // nop
    v = (*reinterpret_cast<uint32_t*>(rsi + 0x680) - *reinterpret_cast<uint32_t*>(rsi + 0x678)) >> 2;
    v *= 0xFFFFAAABu;
    v -= 1;
    *reinterpret_cast<uint16_t*>(rbp + 0x2BE) = static_cast<uint16_t>(v);

    // 0x67acfe2..0x67acff9
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67acff2
    // nop
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67acfff..0x67ad02a
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x518);
    if (rdx != *reinterpret_cast<uint64_t*>(rsi + 0x520)) {
        rdx += 1;
        *reinterpret_cast<uint64_t*>(rsi + 0x518) = rdx;
    } else {
        rcx = rsi + 0x510;
        rax = sub_6760e60(reinterpret_cast<void*>(rcx)); // 0x67ad025
        // nop
    }

    // 0x67ad02b..0x67ad046
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ad040
    // nop

    // 0x67ad047..0x67ad066
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x4002807021ULL;
    uint32_t v3 = *reinterpret_cast<uint32_t*>(rsi + 0x510);
    v3 = ~v3;
    v3 += *reinterpret_cast<uint32_t*>(rsi + 0x518);
    *reinterpret_cast<uint16_t*>(rbp + 0x2DC) = static_cast<uint16_t>(v3);

    // 0x67ad06d..0x67ad083
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), 0x4A); // 0x67ad07d
    // nop
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);

    // 0x67ad08a..0x67ad0c2
    rdx = *reinterpret_cast<uint64_t*>(rsi + 8);
    if (rdx != *reinterpret_cast<uint64_t*>(rsi + 0x10)) {
        r8 = 0xC8;
        rcx = rdx;
        rdx = rbp + 0x280;
        rax = sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x67ad0a4 (boundary-ish)
        *reinterpret_cast<uint64_t*>(rsi + 8) += 0xC8;
    } else {
        rcx = rsi;
        r8 = rbp + 0x280;
        rax = boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x67ad0bd
        // nop
    }

    // 0x67ad0c3..0x67ad0de
    rcx = *reinterpret_cast<uint64_t*>(0x1233E1B0ULL);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);
    rax = data_f99ffa0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)); // 0x67ad0d8
    // nop

    // 0x67ad0df..0x67ad0eb
    rcx = rbp + 0x490;
    rax = sub_67e1660(reinterpret_cast<void*>(rcx)); // 0x67ad0e6
    // nop [rax+rax]

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
0x67acc0f  mov rcx,[0x1233E1B0]
0x67acc16  mov rax,[rcx]
0x67acc19  mov rax,[rax+0x10]
0x67acc1d  movzx edx,byte ptr [rbp+0x757]
0x67acc24  call qword ptr [0xF99FFA0]
0x67acc2a  nop
0x67acc2b  mov qword ptr [rbp+0x280],1
0x67acc36  mov eax,[rsi+0x8A8]
0x67acc3c  sub eax,[rsi+0x8A0]
0x67acc42  shr eax,1
0x67acc44  dec eax
0x67acc46  mov [rbp+0x290],ax
0x67acc4d  mov rcx,[0x1233E1B0]
0x67acc54  mov rax,[rcx]
0x67acc57  mov rax,[rax+0x10]
0x67acc5b  mov dl,0x4A
0x67acc5d  call qword ptr [0xF99FFA0]
0x67acc63  nop
0x67acc64  mov [rbp+0x757],al
0x67acc6a  mov rdx,[rsi+0x758]
0x67acc71  cmp rdx,[rsi+0x760]
0x67acc78  je 0x67ACD01
0x67acc7e  lea rcx,[rbp+0x5D0]
0x67acc85  mov eax,[rcx+0x10]
0x67acc88  mov [rdx+0x10],eax
0x67acc8b  movups xmm0,[rcx]
0x67acc8e  movups [rdx],xmm0
0x67acc91  movzx eax,byte ptr [rbp+0x5E4]
0x67acc98  mov [rdx+0x14],al
0x67acc9b  movss xmm0,[rbp+0x5E8]
0x67acca3  movss [rdx+0x18],xmm0
0x67acca8  movss xmm0,[rbp+0x5EC]
0x67accb0  movss [rdx+0x1C],xmm0
0x67accb5  movss xmm0,[rbp+0x5F0]
0x67accbd  movss [rdx+0x20],xmm0
0x67accc2  movss xmm0,[rbp+0x5F4]
0x67accca  movss [rdx+0x24],xmm0
0x67acccf  lea rax,[rbp+0x494]
0x67accd6  movups xmm0,[rax+0x164]
0x67accdd  movups xmm1,[rax+0x174]
0x67acce4  movups xmm2,[rax+0x183]
0x67acceb  movups [rdx+0x28],xmm0
0x67accef  movups [rdx+0x38],xmm1
0x67accf3  movups [rdx+0x47],xmm2
0x67accf7  add qword ptr [rsi+0x758],0x58
0x67accff  jmp short 0x67ACD15
0x67acd01  lea rcx,[rsi+0x750]
0x67acd08  lea r8,[rbp+0x5D0]
0x67acd0f  call 0x6760A80
0x67acd14  nop
0x67acd15  mov rcx,[0x1233E1B0]
0x67acd1c  mov rax,[rcx]
0x67acd1f  mov rax,[rax+0x10]
0x67acd23  movzx edx,byte ptr [rbp+0x757]
0x67acd2a  call qword ptr [0xF99FFA0]
0x67acd30  nop
0x67acd31  mov eax,[rsi+0x758]
0x67acd37  sub eax,[rsi+0x750]
0x67acd3d  shr eax,3
0x67acd40  imul eax,0xFFFF8BA3
0x67acd46  dec eax
0x67acd48  mov [rbp+0x2AC],ax
0x67acd4f  mov rcx,[0x1233E1B0]
0x67acd56  mov rax,[rcx]
0x67acd59  mov rax,[rax+0x10]
0x67acd5d  mov dl,0x4A
0x67acd5f  call qword ptr [0xF99FFA0]
0x67acd65  nop
0x67acd66  mov [rbp+0x757],al
0x67acd6c  mov rdx,[rsi+0x830]
0x67acd73  cmp rdx,[rsi+0x838]
0x67acd7a  je short 0x67ACD88
0x67acd7c  inc rdx
0x67acd7f  mov [rsi+0x830],rdx
0x67acd86  jmp short 0x67ACD95
0x67acd88  lea rcx,[rsi+0x828]
0x67acd8f  call 0x6760E60
0x67acd94  nop
0x67acd95  mov rcx,[0x1233E1B0]
0x67acd9c  mov rax,[rcx]
0x67acd9f  mov rax,[rax+0x10]
0x67acda3  movzx edx,byte ptr [rbp+0x757]
0x67acdaa  call qword ptr [0xF99FFA0]
0x67acdb0  nop
0x67acdb1  mov qword ptr [rbp+0x280],0x4021
0x67acdbc  mov eax,[rsi+0x828]
0x67acdc2  not eax
0x67acdc4  add eax,[rsi+0x830]
0x67acdca  mov [rbp+0x29A],ax
0x67acdd1  mov rcx,[0x1233E1B0]
0x67acdd8  mov rax,[rcx]
0x67acddb  mov rax,[rax+0x10]
0x67acddf  mov dl,0x4A
0x67acde1  call qword ptr [0xF99FFA0]
0x67acde7  mov [rbp+0x757],al
0x67acded  lea rcx,[rsi+0x648]
0x67acdf4  lea rdx,[rbp+0x580]
0x67acdfb  call 0x675FB30
0x67ace00  nop
0x67ace01  mov rcx,[0x1233E1B0]
0x67ace08  mov rax,[rcx]
0x67ace0b  mov rax,[rax+0x10]
0x67ace0f  movzx edx,byte ptr [rbp+0x757]
0x67ace16  call qword ptr [0xF99FFA0]
0x67ace1c  nop
0x67ace1d  mov eax,[rsi+0x650]
0x67ace23  sub eax,[rsi+0x648]
0x67ace29  shr eax,3
0x67ace2c  imul eax,0xFFFF8E39
0x67ace32  dec eax
0x67ace34  mov [rbp+0x2C2],ax
0x67ace3b  lea rcx,[rsi+0x780]
0x67ace42  lea rdx,[rbp+0x528]
0x67ace49  call 0x675F3B0
0x67ace4e  nop
0x67ace4f  mov eax,[rsi+0x788]
0x67ace55  sub eax,[rsi+0x780]
0x67ace5b  shr eax,3
0x67ace5e  imul eax,0xFFFF8BA3
0x67ace64  dec eax
0x67ace66  mov [rbp+0x2A8],ax
0x67ace6d  mov rcx,[0x1233E1B0]
0x67ace74  mov rax,[rcx]
0x67ace77  mov rax,[rax+0x10]
0x67ace7b  mov dl,0x4A
0x67ace7d  call qword ptr [0xF99FFA0]
0x67ace83  nop
0x67ace84  mov [rbp+0x757],al
0x67ace8a  mov r14,[rsi+0x770]
0x67ace91  cmp r14,[rsi+0x778]
0x67ace98  je short 0x67ACEDB
0x67ace9a  mov rax,[rbp+0x4A0]
0x67acea1  mov [r14],rax
0x67acea4  lea rcx,[r14+8]
0x67acea8  lea rdx,[rbp+0x4A8]
0x67aceaf  call 0xE869FF0
0x67aceb4  nop
0x67aceb5  mov rax,[rbp+0x520]
0x67acebc  mov [r14+0x80],rax
0x67acec3  mov qword ptr [rbp+0x520],0
0x67acece  add qword ptr [rsi+0x770],0x88
0x67aced9  jmp short 0x67ACEF2
0x67acedb  lea rcx,[rsi+0x768]
0x67acee2  mov rdx,r14
0x67acee5  lea r8,[rbp+0x4A0]
0x67aceec  call 0x6760710
0x67acef1  nop
0x67acef2  mov rcx,[0x1233E1B0]
0x67acef9  mov rax,[rcx]
0x67acefc  mov rax,[rax+0x10]
0x67acf00  movzx edx,byte ptr [rbp+0x757]
0x67acf07  call qword ptr [0xF99FFA0]
0x67acf0d  nop
0x67acf0e  mov qword ptr [rbp+0x280],0x2007021
0x67acf19  mov eax,[rsi+0x770]
0x67acf1f  sub eax,[rsi+0x768]
0x67acf25  shr eax,3
0x67acf28  imul eax,0xFFFFF0F1
0x67acf2e  dec eax
0x67acf30  mov [rbp+0x2AA],ax
0x67acf37  mov rcx,[0x1233E1B0]
0x67acf3e  mov rax,[rcx]
0x67acf41  mov rax,[rax+0x10]
0x67acf45  mov dl,0x4A
0x67acf47  call qword ptr [0xF99FFA0]
0x67acf4d  nop
0x67acf4e  mov [rbp+0x757],al
0x67acf54  mov rdx,[rsi+0x680]
0x67acf5b  cmp rdx,[rsi+0x688]
0x67acf62  je short 0x67ACF94
0x67acf64  movss xmm0,[rbp+0x494]
0x67acf6c  movss [rdx],xmm0
0x67acf70  movss xmm0,[rbp+0x498]
0x67acf78  movss [rdx+4],xmm0
0x67acf7d  movss xmm0,[rbp+0x49C]
0x67acf85  movss [rdx+8],xmm0
0x67acf8a  add qword ptr [rsi+0x680],0xC
0x67acf92  jmp short 0x67ACFA8
0x67acf94  lea rcx,[rsi+0x678]
0x67acf9b  lea r8,[rbp+0x494]
0x67acfa2  call 0x1770A70
0x67acfa7  nop
0x67acfa8  mov rcx,[0x1233E1B0]
0x67acfaf  mov rax,[rcx]
0x67acfb2  mov rax,[rax+0x10]
0x67acfb6  movzx edx,byte ptr [rbp+0x757]
0x67acfbd  call qword ptr [0xF99FFA0]
0x67acfc3  nop
0x67acfc4  mov eax,[rsi+0x680]
0x67acfca  sub eax,[rsi+0x678]
0x67acfd0  shr eax,2
0x67acfd3  imul eax,0xFFFFAAAB
0x67acfd9  dec eax
0x67acfdb  mov [rbp+0x2BE],ax
0x67acfe2  mov rcx,[0x1233E1B0]
0x67acfe9  mov rax,[rcx]
0x67acfec  mov rax,[rax+0x10]
0x67acff0  mov dl,0x4A
0x67acff2  call qword ptr [0xF99FFA0]
0x67acff8  nop
0x67acff9  mov [rbp+0x757],al
0x67acfff  mov rdx,[rsi+0x518]
0x67ad006  cmp rdx,[rsi+0x520]
0x67ad00d  je short 0x67AD01B
0x67ad00f  inc rdx
0x67ad012  mov [rsi+0x518],rdx
0x67ad019  jmp short 0x67AD02B
0x67ad01b  mov rcx,rsi
0x67ad01e  add rcx,0x510
0x67ad025  call 0x6760E60
0x67ad02a  nop
0x67ad02b  mov rcx,[0x1233E1B0]
0x67ad032  mov rax,[rcx]
0x67ad035  mov rax,[rax+0x10]
0x67ad039  movzx edx,byte ptr [rbp+0x757]
0x67ad040  call qword ptr [0xF99FFA0]
0x67ad046  nop
0x67ad047  mov rax,0x4002807021
0x67ad051  mov [rbp+0x280],rax
0x67ad058  mov eax,[rsi+0x510]
0x67ad05e  not eax
0x67ad060  add eax,[rsi+0x518]
0x67ad066  mov [rbp+0x2DC],ax
0x67ad06d  mov rcx,[0x1233E1B0]
0x67ad074  mov rax,[rcx]
0x67ad077  mov rax,[rax+0x10]
0x67ad07b  mov dl,0x4A
0x67ad07d  call qword ptr [0xF99FFA0]
0x67ad083  nop
0x67ad084  mov [rbp+0x757],al
0x67ad08a  mov rdx,[rsi+8]
0x67ad08e  cmp rdx,[rsi+0x10]
0x67ad092  je short 0x67AD0B3
0x67ad094  mov r8d,0xC8
0x67ad09a  mov rcx,rdx
0x67ad09d  lea rdx,[rbp+0x280]
0x67ad0a4  call 0xEEC6EC0
0x67ad0a9  add qword ptr [rsi+8],0xC8
0x67ad0b1  jmp short 0x67AD0C3
0x67ad0b3  mov rcx,rsi
0x67ad0b6  lea r8,[rbp+0x280]
0x67ad0bd  call 0x5ABA6D0
0x67ad0c2  nop
0x67ad0c3  mov rcx,[0x1233E1B0]
0x67ad0ca  mov rax,[rcx]
0x67ad0cd  mov rax,[rax+0x10]
0x67ad0d1  movzx edx,byte ptr [rbp+0x757]
0x67ad0d8  call qword ptr [0xF99FFA0]
0x67ad0de  nop
0x67ad0df  lea rcx,[rbp+0x490]
0x67ad0e6  call 0x67E1660
0x67ad0eb  nop [rax+rax]
#endif
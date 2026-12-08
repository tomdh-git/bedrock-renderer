// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661be6c..0x661d662

#include "sub_661a770_c01.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

// Verbatim instruction quotes for liftcheck --range 0x661a770 0x661be6c 0x661d662
#if 0
0x661be6c  lea r13,[rsi+1]
0x661be70  mov rcx,[0x1233E1A8]
0x661be77  mov rax,[rcx]
0x661be7a  mov rax,[rax+8]
0x661be7e  mov rdx,r13
0x661be81  call qword ptr [0xF99FFA0]
0x661be88  mov r15,rax
0x661be8b  test rax,rax
0x661be8e  je 0x661DB13
loc_661be94:
0x661be94  mov [rbp+0xA0],r15
0x661be9b  cmp r14,0x10
0x661be9f  mov rdx,[rbp+0x210]
0x661bea6  cmovae rdx,rdi
0x661beaa  mov [rbp+0xB0],rbx
0x661beb1  mov [rbp+0xB8],rsi
0x661beb8  mov rcx,r15
0x661bebb  mov r8,r12
0x661bebe  call 0xEEC6EC0
0x661bec3  mov rax,0x657265646E65722F
0x661becd  mov [r15+r12],rax
0x661bed1  mov word ptr [r15+r12+8],0x2F72
0x661bed9  mov byte ptr [r15+r12+0xA],0
0x661bedf  mov qword ptr [rbp+0x1C8],0x1C
0x661beea  mov dword ptr [rbp+0x1D0],1
0x661bef4  mov dword ptr [rbp+0x1D4],1
0x661befe  mov qword ptr [rbp+0x1E0],0
0x661bf09  mov qword ptr [rbp+0x1F0],0xF
0x661bf14  mov dword ptr [rbp+0x1F8],0
0x661bf1e  mov byte ptr [rbp+0x1FD],0
0x661bf25  mov rax,0x10000000100
0x661bf2f  mov [rbp+0x1C0],rax
0x661bf36  mov qword ptr [rbp+0x1E8],8
0x661bf41  mov rax,0x54554C2046445242
0x661bf4b  mov [rbp+0x1D8],rax
0x661bf52  mov qword ptr [rbp+0x178],0
0x661bf5d  mov qword ptr [rbp+0x180],0xC
0x661bf68  mov qword ptr [rbp+0x188],0xF
0x661bf73  mov rax,0x74756C5F66647262
0x661bf7d  mov [rbp+0x170],rax
0x661bf84  mov dword ptr [rbp+0x178],0x676E702E
0x661bf8e  movaps [rbp+0x230],xmm6
0x661bf95  movaps [rbp+0x220],xmm6
#endif

namespace native {
namespace framebuilder {

static inline void sub_661a770_c01_step(ChunkState_661a770_c01& s, C01Entry entry) {
    // ---- locals declared before any label (C2362) ----
    uintptr_t rbx = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uintptr_t rsi = 0, rdi = 0, rbp = 0;
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uintptr_t t_130 = 0, t_220 = 0;
    uint8_t b_260 = 0, b_1FD = 0, b_178 = 0, dl = 0;
    uint32_t ecx32 = 0, eax32 = 0, edi32 = 0;
    uint64_t rsi_tmp = 0;
    uint8_t* stk = nullptr;

    // ---- load entry state ----
    rbx = s.rbx; r12 = s.r12; r13 = s.r13; r14 = s.r14; r15 = s.r15;
    rsi = s.rsi; rdi = s.rdi; rbp = s.rbp;
    stk = reinterpret_cast<uint8_t*>(rbp);

    // ===== 0x661be6c: lea r13,[rsi+1] =====
    r13 = rsi + 1;

    // ===== 0x661be70..0x661be81: allocator call =====
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        void* alloc_rdx = reinterpret_cast<void*>(r13);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), alloc_rdx));
    }
    r15 = rax;
    if (rax == 0) { goto loc_661DB13; }

loc_661be94:
    s.s_A0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(r15));
    rdx = s.s_210;
    if (r14 >= 0x10) rdx = rdi;
    s.s_B0 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rbx));
    s.s_B8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(rsi));
    rcx = r15; r8 = r12;
    rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + r12) = 0x657265646E65722FULL;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + r12 + 8) = 0x2F72;
    reinterpret_cast<uint8_t*>(r15)[r12 + 0xA] = 0;
    s.s_1C8 = reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(0x1C));
    *reinterpret_cast<uint32_t*>(stk + 0x1D0) = 1;
    *reinterpret_cast<uint32_t*>(stk + 0x1D4) = 1;
    *reinterpret_cast<uint64_t*>(stk + 0x1E0) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1F0) = 0xF;
    *reinterpret_cast<uint32_t*>(stk + 0x1F8) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x1FD)[0] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x1C0) = 0x10000000100ULL;
    *reinterpret_cast<uint64_t*>(stk + 0x1E8) = 8;
    *reinterpret_cast<uint64_t*>(stk + 0x1D8) = 0x54554C2046445242ULL;
    *reinterpret_cast<uint64_t*>(stk + 0x178) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x180) = 0xC;
    *reinterpret_cast<uint64_t*>(stk + 0x188) = 0xF;
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0x74756C5F66647262ULL;
    *reinterpret_cast<uint64_t*>(stk + 0x178) = 0x676E702EULL;
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x220) = 0;

    // ===== 0x661bf9c: second allocation =====
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA04; }

    // ===== 0x661bfc2..0x661bfe9: store rdi, copy "Deferred Texture" =====
    t_220 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x230) = 0x10;
    *reinterpret_cast<uint64_t*>(stk + 0x238) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF5C7015) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x10] = 0;
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = 0;
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x78);
    if (rcx == 0) { goto loc_661c02a; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    rdi = reinterpret_cast<uintptr_t>(stk + 0x170);
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rdx = reinterpret_cast<uintptr_t>(stk + 0xC0);
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    *reinterpret_cast<uint64_t*>(stk + 0xF8) = rax;

loc_661c02a:
    // ===== 0x661c02a..0x661c067: sub_668a140 call =====
    {
        uintptr_t stk_rsp20 = reinterpret_cast<uintptr_t>(stk + 0x220);
        uintptr_t stk_rsp28 = rdi;
        uintptr_t stk_rsp30 = reinterpret_cast<uintptr_t>(stk + 0x1C0);
        uint32_t  stk_rsp38 = 4;
        rdx = reinterpret_cast<uintptr_t>(stk + 0x250);
        r8 = reinterpret_cast<uintptr_t>(stk + 0xA0);
        r9 = reinterpret_cast<uintptr_t>(stk + 0xC0);
        rcx = rsi;
        rax = reinterpret_cast<uintptr_t>(sub_668a140(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(stk_rsp20), reinterpret_cast<void*>(stk_rsp28)));
        (void)stk_rsp30; (void)stk_rsp38;
    }

    // ===== 0x661c06d..0x661c0ad: first free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x238);
    if (rax < 0x10) { goto loc_661c0b2; }
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(stk + 0x220));
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0ad; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0ad:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0b2:
    // ===== 0x661c0b2..0x661c0ad: second free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x188);
    if (rax < 0x10) { goto loc_661c0f7; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c0f2; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c0f2:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c0f7:
    // ===== 0x661c0f7..0x661c174: refcount ops + first release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    if (rcx == 0) { goto loc_661c117; }
    ecx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    rcx = static_cast<uintptr_t>(ecx32);

loc_661c117:
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rcx == 0) { goto loc_661c130; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8) += 1;
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x258);
    goto loc_661c132;

loc_661c130:
    rcx = 0;

loc_661c132:
    rdx = *reinterpret_cast<uint64_t*>(stk + 0x250);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax)) = rdx;
    rdi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = rcx;
    if (rdi == 0) { goto loc_661c174; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c174; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }

loc_661c174:
    // ===== 0x661c174..0x661c1b4: second release =====
    b_260 = *reinterpret_cast<uint8_t*>(stk + 0x260);
    if (b_260 != 1) { goto loc_661c1b4; }
    rdi = *reinterpret_cast<uint64_t*>(stk + 0x258);
    if (rdi == 0) { goto loc_661c1b4; }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    rcx = rdi;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    if ((*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xC)) -= 1) { goto loc_661c1b4; }
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdi));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rdi;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }

loc_661c1b4:
    // ===== 0x661c1b4..0x661c1f4: third free (sub_e935700) =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x1F0);
    if (rax < 0x10) { goto loc_661c1f9; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x1D8);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c1f4; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c1f4:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c1f9:
    // ===== 0x661c1f9..0x661c247: r12/rsi setup + TLS check =====
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
    if (rsi == 0) { goto loc_661c247; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58)); // gs:[0x58] TLS
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC14; }
    }
    rax = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x298);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c394; }

loc_661c247:
    // ===== 0x661c247..0x661c27e: zero xmm0 + third allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA14; }

    // ===== 0x661c27e..0x661c348: store rdi, copy "Empty scene voxel buffer" =====
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x18;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF56EB5C) + 8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0x726566667562206CULL;
    reinterpret_cast<uint8_t*>(rdi)[0x18] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c30e; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c30e; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C5D4; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C5D6;

loc_661c30e:
    // ===== 0x661c30e..0x661c388: sub_3b2020 calls + fourth free =====
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c38d; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c388; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c388:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c38d:
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c394:
    // ===== 0x661c394..0x661c462: fourth allocation =====
    rsi = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r12) + 0x38);
    if (rsi == 0) { goto loc_661c3db; }
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0x129CFEAC));
        uintptr_t ecx_g = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128767C8));
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x58));
        rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx) + ecx_g * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 4)) { goto loc_661DC4A; }
    }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) != 0) { goto loc_661c51e; }
    rsi = *reinterpret_cast<uintptr_t*>(stk + 0x198);
    r12 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x298);

loc_661c3db:
    // ===== 0x661c3db..0x661c462: zero xmm0 + fourth allocation =====
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x130) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x138) = 0;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        void* alloc_rdx = reinterpret_cast<void*>(0x20);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), alloc_rdx));
    }
    rdi = rax;
    if (rax == 0) { goto loc_661DA24; }
    t_130 = rdi;
    *reinterpret_cast<uint64_t*>(stk + 0x140) = 0x1D;
    *reinterpret_cast<uint64_t*>(stk + 0x148) = 0x1F;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0xD) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCC3));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0xF57DCB6) + 8);
    reinterpret_cast<uint8_t*>(rdi)[0x1D] = 0;
    r14 = 0x128C4FD0;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e943178(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5030)) += 1;
    rcx = r14;
    rax = reinterpret_cast<uintptr_t>(sub_e94319c(reinterpret_cast<void*>(rcx)));
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    if (rsi == 0) { goto loc_661c49f; }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661c49f; }
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    if (rax == 0) { goto loc_661C6A2; }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) += 1;
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5038));
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(0x128C5040));
    goto loc_661C6A4;

loc_661c49f:
    *reinterpret_cast<uint64_t*>(stk + 0x170) = 0;
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 0;
    rcx = 0x128C4FD0;
    rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    rsi = s.rsi;
    if (*reinterpret_cast<uint8_t*>(stk + 0x178) == 1) {
        rcx = *reinterpret_cast<uint64_t*>(stk + 0x170);
        rax = reinterpret_cast<uintptr_t>(sub_3b2020(reinterpret_cast<void*>(rcx)));
    }
    rax = *reinterpret_cast<uint64_t*>(stk + 0x148);
    if (rax < 0x10) { goto loc_661c51e; }
    rcx = *reinterpret_cast<uint64_t*>(stk + 0x130);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c519; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c519:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c51e:
    // ===== 0x661c51e..0x661c593: sub_6622610 call + sixth free =====
    rax = 0xF5573D6ULL;
    *reinterpret_cast<uintptr_t*>(stk + 0x1C0) = rax;
    *reinterpret_cast<uint64_t*>(stk + 0x1C8) = 0x1E;
    rsi = rsi + 0x3F0;
    rdx = reinterpret_cast<uintptr_t>(stk + 0x1C0);
    rcx = rsi;
    rax = reinterpret_cast<uintptr_t>(sub_6622610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0x661c54e: mov rax,[rbp+0xB8] ... free
    rax = s.s_B8;
    if (rax < 0x10) { goto loc_661c593; }
    rcx = s.s_A0;
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_661c58e; }
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) { goto loc_661DB44; }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

loc_661c58e:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_661c593:
    // ===== 0x661c593..0x661c5b3: seventh free + epilogue entry =====
    rax = *reinterpret_cast<uint64_t*>(stk + 0x78);
    if (rax == 0) { goto loc_661c5b9; }
    rcx = reinterpret_cast<uintptr_t>(stk + 0x40);
    dl = (rax != rcx) ? 1 : 0;
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax));
    r8 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x20);
    rcx = rax;
    rax = r8;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    // fall through to epilogue at 0x661c5b9
    (void)dl;

loc_661c5b9:
    // ===== epilogue =====
    // movaps xmm6,[rbp+0x280]; add rsp,0x318; pop registers; ret
    s.rbx = rbx; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    return;

loc_661C5D4:
    // ===== 0x661c5d4..0x661c68d: fifth setup block =====
    // 0x661c5d4: xor edi,edi
    rdi = 0;
loc_661C5D6:
    // 0x661c5d6: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c5dd: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c5e4: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c5eb: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c5f2: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c5f9: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c600: test rsi,rsi ; 0x661c603: je 0x661D68D (outside chunk)
    if (rsi == 0) { goto loc_661D68D; }
    // 0x661c609: cmp byte ptr [rsi],1 ; 0x661c60c: jne 0x661D68D (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D68D; }
    // 0x661c612: mov rax,[rbx] ; 0x661c615: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c619: mov rcx,rbx ; 0x661c61c: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    // 0x661c623: test al,al ; 0x661c625: je 0x661D68D (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D68D; }
    // 0x661c62b: mov dword ptr [r12+0x30],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30) = 2;
    // 0x661c634: cmp byte ptr [rsi],0 ; 0x661c637: jne short 0x661C644
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C644; }
    // 0x661c639: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C644:
    // 0x661c644: mov rax,[rbx] ; 0x661c647: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c64e: mov rcx,rbx ; 0x661c651: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    // 0x661c658: mov rdi,rax
    rdi = rax;
    // 0x661c65b: mov eax,[r12+0x30] ; 0x661c660: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x30);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c666: xorps xmm0,xmm0 ; 0x661c669: movups [rbp+0x224],xmm0 ; 0x661c670: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c677: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c681: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c688: cmp qword ptr [rbp+0x148],0x10 ; 0x661c690: jb 0x661C770
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C770; }
    // 0x661c696: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c69d: jmp 0x661C777
    goto loc_661C777;

loc_661C6A2:
    // ===== 0x661c6a2..0x661c728: sixth setup block =====
    // 0x661c6a2: xor edi,edi
    rdi = 0;
loc_661C6A4:
    // 0x661c6a4: mov rbx,[0x128C5048]
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x128C5048));
    // 0x661c6ab: mov [rbp+0x170],r14
    *reinterpret_cast<uint64_t*>(stk + 0x170) = r14;
    // 0x661c6b2: mov byte ptr [rbp+0x178],1
    reinterpret_cast<uint8_t*>(stk + 0x178)[0] = 1;
    // 0x661c6b9: mov [rbp+0x180],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x180) = rsi;
    // 0x661c6c0: mov [rbp+0x188],rdi
    *reinterpret_cast<uint64_t*>(stk + 0x188) = rdi;
    // 0x661c6c7: mov [rbp+0x190],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x190) = rbx;
    // 0x661c6ce: test rsi,rsi ; 0x661c6d1: je 0x661D8E1 (outside chunk)
    if (rsi == 0) { goto loc_661D8E1; }
    // 0x661c6d7: cmp byte ptr [rsi],1 ; 0x661c6da: jne 0x661D8E1 (outside chunk)
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 1) { goto loc_661D8E1; }
    // 0x661c6e0: mov rax,[rbx] ; 0x661c6e3: mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x661c6e7: mov rcx,rbx ; 0x661c6ea: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    // 0x661c6f1: test al,al ; 0x661c6f3: je 0x661D8E1 (outside chunk)
    if ((rax & 0xFF) == 0) { goto loc_661D8E1; }
    // 0x661c6f9: mov dword ptr [r12+0x58],2
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58) = 2;
    // 0x661c702: cmp byte ptr [rsi],0 ; 0x661c705: jne short 0x661C712
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi)) != 0) { goto loc_661C712; }
    // 0x661c707: mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
loc_661C712:
    // 0x661c712: mov rax,[rbx] ; 0x661c715: mov rax,[rax+0x1D8]
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rbx));
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1D8);
    // 0x661c71c: mov rcx,rbx ; 0x661c71f: call qword ptr [0xF99FFA0]
    rcx = rbx;
    {
        uintptr_t hb = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(0x1233E1A8));
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hb) + 8);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, void*)>(fn)(reinterpret_cast<void*>(hb), reinterpret_cast<void*>(rcx)));
    }
    // 0x661c726: mov rdi,rax
    rdi = rax;
    // 0x661c729: mov eax,[r12+0x58] ; 0x661c72e: mov [rbp+0x220],eax
    eax32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r12) + 0x58);
    *reinterpret_cast<uint32_t*>(stk + 0x220) = eax32;
    // 0x661c734: xorps xmm0,xmm0 ; 0x661c737: movups [rbp+0x224],xmm0 ; 0x661c73e: movups [rbp+0x234],xmm0
    *reinterpret_cast<uint64_t*>(stk + 0x224) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x22c) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x234) = 0;
    *reinterpret_cast<uint64_t*>(stk + 0x23c) = 0;
    // 0x661c745: mov dword ptr [rbp+0x244],0
    *reinterpret_cast<uint32_t*>(stk + 0x244) = 0;
    // 0x661c74f: mov rbx,[rbp+0x140]
    rbx = *reinterpret_cast<uintptr_t*>(stk + 0x140);
    // 0x661c756: cmp qword ptr [rbp+0x148],0x10 ; 0x661c75e: jb 0x661C7EA
    if (*reinterpret_cast<uint64_t*>(stk + 0x148) < 0x10) { goto loc_661C7EA; }
    // 0x661c764: mov r14,[rbp+0x130]
    r14 = *reinterpret_cast<uintptr_t*>(stk + 0x130);
    // 0x661c76b: jmp 0x661C7F1
    goto loc_661C7F1;

loc_661C770:
    // ===== 0x661c770 : small string copy path =====
    // 0x661c770: lea r14,[rbp+0x130]
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);

loc_661C777:
    // ===== 0x661c777 : string store =====
    // 0x661c777: test rbx,rbx ; 0x661c77a: js 0x661DC80 (outside chunk - cold tail)
    if ((int64_t)rbx < 0) { goto loc_661DC80; }
    // 0x661c780: lea r15,[rbp+0x228]
    r15 = reinterpret_cast<uintptr_t>(stk + 0x228);
    // 0x661c787: cmp rbx,0xF ; 0x661c78b: ja short 0x661C7AC
    if (rbx > 0xF) { goto loc_661C7AC; }
    // 0x661c78d: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c794: mov qword ptr [rbp+0x240],0xF
    *reinterpret_cast<uint64_t*>(stk + 0x240) = 0xF;
    // 0x661c79f: movups xmm0,[r14] ; 0x661c7a3: movups [r15],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 8);
    // 0x661c7a7: jmp 0x661C894
    goto loc_661C894;

loc_661C7AC:
    // ===== 0x661c7ac : large string allocation =====
    // 0x661c7ac: mov rax,rbx ; 0x661c7af: or rax,0xF
    rax = rbx | 0xF;
    // 0x661c7b3: cmp rax,0x17 ; 0x661c7b7: mov esi,0x16 ; 0x661c7bc: cmovae rsi,rax
    if (rax >= 0x17) rsi_tmp = rax;
    // 0x661c7c0: cmp rax,0xFFF ; 0x661c7c6: jb 0x661C864
    if (rax < 0xFFF) { goto loc_661C864; }
    // 0x661c7cc: lea rcx,[rsi+0x28]
    rcx = rsi_tmp + 0x28;
    // 0x661c7d0: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));
    // 0x661c7d5: nop
    // 0x661c7d6: mov rcx,rax ; 0x661c7d9: add rax,0x27 ; 0x661c7dd: and rax,0xFFFFFFFFFFFFFFE0
    rcx = rax;
    rax = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    // 0x661c7e1: mov [rax-8],rcx
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rax) - 8) = rcx;
    // 0x661c7e5: jmp 0x661C86E
    goto loc_661C86E;

loc_661C864:
    // ===== 0x661c864 : small allocation =====
    // 0x661c864: lea rcx,[rsi+1]
    rcx = rsi_tmp + 1;
    // 0x661c868: call 0x392920
    rax = reinterpret_cast<uintptr_t>(sub_392920(rcx));

loc_661C86E:
    // ===== 0x661c86e : store string result =====
    // 0x661c86e: mov [rbp+0x228],rax
    *reinterpret_cast<uint64_t*>(stk + 0x228) = rax;
    // 0x661c875: mov [rbp+0x238],rbx
    *reinterpret_cast<uint64_t*>(stk + 0x238) = rbx;
    // 0x661c87c: mov [rbp+0x240],rsi
    *reinterpret_cast<uint64_t*>(stk + 0x240) = rsi_tmp;
    // 0x661c883: inc rbx
    rbx += 1;
    // 0x661c886: mov rcx,rax ; 0x661c889: mov rdx,r14 ; 0x661c88c: mov r8,rbx
    rcx = rax;
    rdx = r14;
    r8 = rbx;
    // 0x661c88f: call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

loc_661C894:
    // ===== 0x661c894 : null-terminated string check =====
    // 0x661c894: cmp byte ptr [rdi+0x240],0
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x240) == 0) { goto loc_661C955; }

loc_661DB13:
loc_661DA04:
loc_661DA14:
loc_661DA24:
loc_661DB44:
loc_661DC14:
loc_661DC4A:
loc_661D68D:
loc_661D8E1:
loc_661DC80:
loc_661C7EA:
    r14 = reinterpret_cast<uintptr_t>(stk + 0x130);
    goto loc_661C7F1;
loc_661C7F1:
loc_661C955:
loc_661C5D4_done:
loc_661C6A2_done:
    // chunk exits - these targets are outside this chunk's range or not yet implemented
    s.rbx = rbx; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    return;
}
} // namespace framebuilder
} // namespace native

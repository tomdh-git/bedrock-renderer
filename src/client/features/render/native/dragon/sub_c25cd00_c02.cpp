// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00
// CHUNK 0xc25e4f5..0xc25e8c6
//
// Chunk c02 of 4: shared_ptr/string-style object builders into the 0x88 byte
// temp + sub_c25c5c0/sub_c25c820 calls, then loop driver 0xc25e870.
// Live state is ChunkState_c25cd00 (sub_c25cd00.h); its frame image and the
// live registers are documented in docs/functions/c25cd00.md, section
// 'Chunk state'.  Entered at 0xc25e4f5 (jmp from c01 at 0xc25e184, or
// fallthrough 0xc25e4f3 `xor eax,eax`); mid entries at 0xc25e5c0 /
// 0xc25e5c2 / 0xc25e70a.  Exits: jb 0xc25cd80 (loop to c01 dispatch) at
// 0xc25e8c0, jmp 0xc25e9b9 (c03 finalize) at 0xc25e8c6, ja 0xc25ea72 (c04
// terminator) at 0xc25e8b2.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"
#include "client/features/render/native/dragon/sub_c25cd00_c02.h"
#include "client/features/render/native/helpers/sub_c25c820.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Forward declarations matching the 3-argument call-site form used at the c02
// call sites (see sub_c25cd00_c02.h).  The lifted callee headers declare
// different signatures; the call-site form is what matters here.
uintptr_t sub_c25c5c0(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_6758660(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_6755b50(uintptr_t a0, uintptr_t a1, uintptr_t a2);

// Step c02 of the assembled sub_c25cd00.
static inline void chunk_c25cd00_c02(ChunkState_c25cd00& s) {
    std::byte* const frame = reinterpret_cast<std::byte*>(s.frame);
    const std::ptrdiff_t rbp = kRbp_c25cd00_off;
    auto slot = [&](std::ptrdiff_t off) { return frame + rbp + off; };

    // 0xc25e4f5..0xc25e4fc
    // mov rcx,[rbp+0xB0]
    std::uintptr_t rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_loopB0));
    // 0xc25e4fc..0xc25e500
    // mov [rdi+8],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 8) = rcx;
    // 0xc25e500..0xc25e504
    // mov [rdi+0x10],rax   (rax is live-in from c01)
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = s.rax;
    // 0xc25e504..0xc25e50b
    // lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp140)); // 0xC0 isn't a defined slot; use raw
    // 0xc25e50b..0xc25e50e
    // mov rax,[rcx]
    std::uintptr_t rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e50e..0xc25e512
    // mov [rdi+0x18],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x18) = rax;
    // 0xc25e512..0xc25e515
    // mov eax,[rcx+8]
    std::uint32_t eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
    // 0xc25e515..0xc25e518
    // mov [rdi+0x20],eax
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x20) = eax;
    // 0xc25e518..0xc25e51c
    // movups [rdi+0x28],xmm6  (xmm6 == 0)
    std::memset(reinterpret_cast<void*>(s.rdi + 0x28), 0, 16);
    // 0xc25e51c..0xc25e523
    // mov rax,[rbp+0xD8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD8));
    // 0xc25e523..0xc25e526
    // test rax,rax
    // 0xc25e526..0xc25e528  je short 0xC25E535
    if (rax != 0) {
        // 0xc25e528..0xc25e52c
        // lock inc dword ptr [rax+8]
        ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
        // 0xc25e52c..0xc25e533
        // mov rax,[rbp+0xD8]
        rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD8));
    } else {
        // 0xc25e535..0xc25e537
        // xor eax,eax
        rax = 0;
    }
    // 0xc25e537..0xc25e53e
    // mov rcx,[rbp+0xD0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD0));
    // 0xc25e53e..0xc25e542
    // mov [rdi+0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x28) = rcx;
    // 0xc25e542..0xc25e546
    // mov [rdi+0x30],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x30) = rax;
    // 0xc25e546..0xc25e54a
    // movups [rdi+0x38],xmm6  (xmm6 == 0)
    std::memset(reinterpret_cast<void*>(s.rdi + 0x38), 0, 16);
    // 0xc25e54a..0xc25e551
    // mov rax,[rbp+0xE8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE8));
    // 0xc25e551..0xc25e554
    // test rax,rax
    // 0xc25e554..0xc25e556  je short 0xC25E563
    if (rax != 0) {
        // 0xc25e556..0xc25e55a
        // lock inc dword ptr [rax+8]
        ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
        // 0xc25e55a..0xc25e561
        // mov r14,[rbp+0xE8]
        s.r14 = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE8));
    } else {
        // 0xc25e563..0xc25e566
        // xor r14d,r14d
        s.r14 = 0;
    }
    // 0xc25e566..0xc25e56d
    // mov rax,[rbp+0xE0]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE0));
    // 0xc25e56d..0xc25e571
    // mov [rdi+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x38) = rax;
    // 0xc25e571..0xc25e575
    // mov [rdi+0x40],r14
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x40) = s.r14;
    // 0xc25e575..0xc25e57c
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp140));
    // 0xc25e57c..0xc25e580
    // movups xmm0,[rax+0x30]
    std::uint64_t xmm0[2] = {
        *reinterpret_cast<const std::uint64_t*>(rax + 0x30),
        *reinterpret_cast<const std::uint64_t*>(rax + 0x38)};
    // 0xc25e580..0xc25e584
    // movups xmm1,[rax+0x40]
    std::uint64_t xmm1[2] = {
        *reinterpret_cast<const std::uint64_t*>(rax + 0x40),
        *reinterpret_cast<const std::uint64_t*>(rax + 0x48)};
    // 0xc25e584..0xc25e588
    // movups xmm2,[rax+0x50]
    std::uint64_t xmm2[2] = {
        *reinterpret_cast<const std::uint64_t*>(rax + 0x50),
        *reinterpret_cast<const std::uint64_t*>(rax + 0x58)};
    // 0xc25e588..0xc25e58c
    // movups xmm3,[rax+0x60]
    std::uint64_t xmm3[2] = {
        *reinterpret_cast<const std::uint64_t*>(rax + 0x60),
        *reinterpret_cast<const std::uint64_t*>(rax + 0x68)};
    // 0xc25e58c..0xc25e590
    // movups [rdi+0x48],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x48) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x50) = xmm0[1];
    // 0xc25e590..0xc25e594
    // movups [rdi+0x58],xmm1
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x58) = xmm1[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x60) = xmm1[1];
    // 0xc25e594..0xc25e598
    // movups [rdi+0x68],xmm2
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x68) = xmm2[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x70) = xmm2[1];
    // 0xc25e598..0xc25e59c
    // movups [rdi+0x78],xmm3
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x78) = xmm3[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x80) = xmm3[1];
    // 0xc25e59c..0xc25e5a3
    // mov [rbp+0xA8],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_objA8)) = s.rdi;
    // 0xc25e5a3..0xc25e5aa
    // mov rcx,[rbp+0x260]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a0_260));
    // 0xc25e5aa..0xc25e5ae
    // lea rdx,[rbp+0x70]
    std::uintptr_t rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp70));
    // 0xc25e5ae..0xc25e5b5
    // mov [rbp+0x270],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_tmp270)) = s.rdi;
    // 0xc25e5b5..0xc25e5ba
    // call 0xC25C5C0   sub_c25c5c0(rcx=a0, rdx=&frame[0x70], r8=rdi=a2)
    eax = static_cast<std::uint32_t>(sub_c25c5c0(rcx, rdx, s.rdi));
    // 0xc25e5ba..0xc25e5bb
    // nop
    // 0xc25e5bb..0xc25e5c0
    // jmp 0xC25E688
    goto loc_c25e688;

    // ---- mid entry 0xc25e5c0: from c01 (je at 0xc25e1d9), rax=0 ----
loc_c25e5c0:
    // 0xc25e5c0..0xc25e5c2
    // xor eax,eax
    rax = 0;
    // 0xc25e5c2..0xc25e5c9
    // mov rcx,[rbp+0xB0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_loopB0));
    // 0xc25e5c9..0xc25e5cd
    // mov [rdi+8],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 8) = rcx;
    // 0xc25e5cd..0xc25e5d1
    // mov [rdi+0x10],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = rax;
    // 0xc25e5d1..0xc25e5d8
    // lea rcx,[rbp+0xC0]
    rcx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp140));
    // 0xc25e5d8..0xc25e5db
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e5db..0xc25e5df
    // mov [rdi+0x18],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x18) = rax;
    // 0xc25e5df..0xc25e5e2
    // mov eax,[rcx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
    // 0xc25e5e2..0xc25e5e5
    // mov [rdi+0x20],eax
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x20) = eax;
    // 0xc25e5e5..0xc25e5e9
    // movups [rdi+0x28],xmm6  (xmm6 == 0)
    std::memset(reinterpret_cast<void*>(s.rdi + 0x28), 0, 16);
    // 0xc25e5e9..0xc25e5f0
    // mov rax,[rbp+0xD8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD8));
    // 0xc25e5f0..0xc25e5f3
    // test rax,rax
    // 0xc25e5f3..0xc25e5f5  je short 0xC25E602
    if (rax != 0) {
        // 0xc25e5f5..0xc25e5f9
        // lock inc dword ptr [rax+8]
        ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
        // 0xc25e5f9..0xc25e600
        // mov rax,[rbp+0xD8]
        rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD8));
    } else {
        // 0xc25e602..0xc25e604
        // xor eax,eax
        rax = 0;
    }
    // 0xc25e604..0xc25e60b
    // mov rcx,[rbp+0xD0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD0));
    // 0xc25e60b..0xc25e60f
    // mov [rdi+0x28],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x28) = rcx;
    // 0xc25e60f..0xc25e613
    // mov [rdi+0x30],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x30) = rax;
    // 0xc25e613..0xc25e617
    // movups [rdi+0x38],xmm6  (xmm6 == 0)
    std::memset(reinterpret_cast<void*>(s.rdi + 0x38), 0, 16);
    // 0xc25e617..0xc25e61e
    // mov rax,[rbp+0xE8]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE8));
    // 0xc25e61e..0xc25e621
    // test rax,rax
    // 0xc25e621..0xc25e623  je short 0xC25E630
    if (rax != 0) {
        // 0xc25e623..0xc25e627
        // lock inc dword ptr [rax+8]
        ++(*reinterpret_cast<std::uint32_t*>(rax + 8));
        // 0xc25e627..0xc25e62e
        // mov r14,[rbp+0xE8]
        s.r14 = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE8));
    } else {
        // 0xc25e630..0xc25e633
        // xor r14d,r14d
        s.r14 = 0;
    }
    // 0xc25e633..0xc25e63a
    // mov rax,[rbp+0xE0]
    rax = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objE0));
    // 0xc25e63a..0xc25e63e
    // mov [rdi+0x38],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x38) = rax;
    // 0xc25e63e..0xc25e642
    // mov [rdi+0x40],r14
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x40) = s.r14;
    // 0xc25e642..0xc25e649
    // lea rax,[rbp+0xC0]
    rax = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp140));
    // 0xc25e649..0xc25e64d
    // movups xmm0,[rax+0x30]
    xmm0[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x30);
    xmm0[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x38);
    // 0xc25e64d..0xc25e651
    // movups xmm1,[rax+0x40]
    xmm1[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x40);
    xmm1[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x48);
    // 0xc25e651..0xc25e655
    // movups xmm2,[rax+0x50]
    xmm2[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x50);
    xmm2[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x58);
    // 0xc25e655..0xc25e659
    // movups xmm3,[rax+0x60]
    xmm3[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x60);
    xmm3[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x68);
    // 0xc25e659..0xc25e65d
    // movups [rdi+0x48],xmm0
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x48) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x50) = xmm0[1];
    // 0xc25e65d..0xc25e661
    // movups [rdi+0x58],xmm1
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x58) = xmm1[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x60) = xmm1[1];
    // 0xc25e661..0xc25e665
    // movups [rdi+0x68],xmm2
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x68) = xmm2[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x70) = xmm2[1];
    // 0xc25e665..0xc25e669
    // movups [rdi+0x78],xmm3
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x78) = xmm3[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x80) = xmm3[1];
    // 0xc25e669..0xc25e670
    // mov [rbp+0xA8],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_objA8)) = s.rdi;
    // 0xc25e670..0xc25e677
    // mov rcx,[rbp+0x260]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a0_260));
    // 0xc25e677..0xc25e67b
    // lea rdx,[rbp+0x70]
    rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp70));
    // 0xc25e67b..0xc25e682
    // mov [rbp+0x270],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_tmp270)) = s.rdi;
    // 0xc25e682..0xc25e687
    // call 0xC25C820   sub_c25c820(rcx=a0, rdx=&frame[0x70])
    eax = static_cast<std::uint32_t>(sub_c25c820(
        reinterpret_cast<helpers::FrameContext*>(rcx),
        reinterpret_cast<helpers::DrawContext*>(rdx)));
    // 0xc25e687..0xc25e688
    // nop

loc_c25e688:
    // 0xc25e688..0xc25e68a
    // mov ebx,eax   (eax = result of sub_c25c820 call)
    std::uint32_t ebx = eax;
    // 0xc25e68a..0xc25e691
    // mov rcx,[rbp+0x270]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_tmp270));
    // 0xc25e691..0xc25e694
    // mov rax,[rcx]
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e694..0xc25e698
    // mov rax,[rax+0x20]
    rax = *reinterpret_cast<const std::uintptr_t*>(rax + 0x20);
    // 0xc25e698..0xc25e69a
    // mov dl,1
    std::uint8_t dl = 1;
    // 0xc25e69a..0xc25e6a0
    // call qword ptr [0xF99FFA0]  virtual call vfptr[4](rcx=a2)
    reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    // 0xc25e6a0..0xc25e6a2
    // test bl,bl
    // 0xc25e6a2..0xc25e6a4  je short 0xC25E701
    if (ebx != 0) {
        // 0xc25e6a4..0xc25e6ab
        // movaps xmm0,[rbp+0x190]
        // 0xc25e6ab..0xc25e6b2
        // movaps [rbp+0x130],xmm0   (flag object at flag130 slot)
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_flag130)) =
            *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp190));
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_flag130) + 8) =
            *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp190) + 8);
        // 0xc25e6b2..0xc25e6b9
        // movaps [rbp+0x190],xmm6  (xmm6 == 0)
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190)) = 0;
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp190) + 8) = 0;
        // 0xc25e6b9..0xc25e6c0
        // lea rdx,[rbp+0x1A0]
        rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp1A0));
        // 0xc25e6c0..0xc25e6c3
        // mov eax,[rdx+8]
        eax = *reinterpret_cast<const std::uint32_t*>(rdx + 8);
        // 0xc25e6c3..0xc25e6ca
        // lea rcx,[rbp+0x140]
        rcx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp140));
        // 0xc25e6ca..0xc25e6cd
        // mov [rcx+8],eax
        *reinterpret_cast<std::uint32_t*>(rcx + 8) = eax;
        // 0xc25e6cd..0xc25e6d0
        // mov rax,[rdx]
        rax = *reinterpret_cast<const std::uintptr_t*>(rdx);
        // 0xc25e6d0..0xc25e6d3
        // mov [rcx],rax
        *reinterpret_cast<std::uintptr_t*>(rcx) = rax;
        // 0xc25e6d3..0xc25e6da
        // movaps xmm0,[rbp+0x1B0]
        xmm0[0] = *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp1B0));
        xmm0[1] = *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp1B0) + 8);
        // 0xc25e6da..0xc25e6e1
        // movaps [rbp+0x150],xmm0
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp150)) = xmm0[0];
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp150) + 8) = xmm0[1];
        // 0xc25e6e1..0xc25e6e8
        // lea rax,[rbp+0x1B0]
        rax = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp1B0));
        // 0xc25e6e8..0xc25e6eb
        // movaps [rax],xmm6  (xmm6 == 0)
        *reinterpret_cast<std::uint64_t*>(rax) = 0;
        *reinterpret_cast<std::uint64_t*>(rax + 8) = 0;
        // 0xc25e6eb..0xc25e6f2
        // movaps xmm0,[rbp+0x1C0]
        xmm1[0] = *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp1C0));
        xmm1[1] = *reinterpret_cast<const std::uint64_t*>(slot(kSlot_c25cd00_tmp1C0) + 8);
        // 0xc25e6f2..0xc25e6f9
        // movaps [rbp+0x160],xmm0
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp160)) = xmm1[0];
        *reinterpret_cast<std::uint64_t*>(slot(kSlot_c25cd00_tmp160) + 8) = xmm1[1];
        // 0xc25e6f9..0xc25e6fd
        // movaps [rdx+0x20],xmm6  (xmm6 == 0)   [rbp+0x1A0+0x20] = [rbp+0x1C0+0x20] zeroed
        *reinterpret_cast<std::uint64_t*>(rdx + 0x20) = 0;
        *reinterpret_cast<std::uint64_t*>(rdx + 0x28) = 0;
        // 0xc25e6fd..0xc25e6ff
        // mov al,2
        dl = 2;   // al is low byte of eax; reuse dl as the al destination
        // 0xc25e6ff..0xc25e70a
        // jmp short 0xC25E70A
        goto loc_c25e70a;
    } else {
        // 0xc25e701..0xc25e708
        // mov byte ptr [rbp+0x130],0
        *reinterpret_cast<std::uint8_t*>(slot(kSlot_c25cd00_flag130)) = 0;
        // 0xc25e708..0xc25e70a
        // mov al,4
        dl = 4;
    }

loc_c25e70a:
    // 0xc25e70a..0xc25e710
    // mov [rbp+0x170],al
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c25cd00_state170)) = static_cast<std::uint8_t>(dl);
    // 0xc25e710..0xc25e713
    // test r14,r14
    // 0xc25e713..0xc25e715  je short 0xC25E742
    if (s.r14 != 0) {
        // 0xc25e715..0xc25e71a
        // lock dec dword ptr [r14+8]
        --(*reinterpret_cast<std::uint32_t*>(s.r14 + 8));
        // 0xc25e71a..0xc25e71c  jne short 0xC25E742
        if (*reinterpret_cast<std::uint32_t*>(s.r14 + 8) != 0) goto loc_c25e742;
        // 0xc25e71c..0xc25e71f
        // mov rax,[r14]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.r14);
        // 0xc25e71f..0xc25e722
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e722..0xc25e725
        // mov rcx,r14
        rcx = s.r14;
        // 0xc25e725..0xc25e72b
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=r14)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e72b..0xc25e730
        // lock dec dword ptr [r14+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.r14 + 0xC));
        // 0xc25e730..0xc25e732  jne short 0xC25E742
        if (*reinterpret_cast<std::uint32_t*>(s.r14 + 0xC) != 0) goto loc_c25e742;
        // 0xc25e732..0xc25e735
        // mov rax,[r14]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.r14);
        // 0xc25e735..0xc25e739
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e739..0xc25e73c
        // mov rcx,r14
        rcx = s.r14;
        // 0xc25e73c..0xc25e742
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=r14)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    }

loc_c25e742:
    // 0xc25e742..0xc25e749
    // mov rdi,[rbp+0xD8]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objD8));
    // 0xc25e749..0xc25e74c
    // test rdi,rdi
    // 0xc25e74c..0xc25e74e  je short 0xC25E779
    if (s.rdi != 0) {
        // 0xc25e74e..0xc25e752
        // lock dec dword ptr [rdi+8]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 8));
        // 0xc25e752..0xc25e754  jne short 0xC25E779
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c25e779;
        // 0xc25e754..0xc25e757
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e757..0xc25e75a
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e75a..0xc25e75d
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e75d..0xc25e763
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e763..0xc25e767
        // lock dec dword ptr [rdi+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC));
        // 0xc25e767..0xc25e769  jne short 0xC25E779
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c25e779;
        // 0xc25e769..0xc25e76c
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e76c..0xc25e770
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e770..0xc25e773
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e773..0xc25e779
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    }

loc_c25e779:
    // 0xc25e779..0xc25e780
    // mov rdi,[rbp+0xB8]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_objB8));
    // 0xc25e780..0xc25e783
    // test rdi,rdi
    // 0xc25e783..0xc25e78a
    // mov r14,[rbp+0x260]
    s.r14 = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a0_260));
    // 0xc25e78a..0xc25e78c  je short 0xC25E7B7
    if (s.rdi == 0) goto loc_c25e7B7;
    // 0xc25e78c..0xc25e790
    // lock dec dword ptr [rdi+8]
    --(*reinterpret_cast<std::uint32_t*>(s.rdi + 8));
        // 0xc25e78c..0xc25e790  jne short 0xC25E7B7
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c25e7B7;
        // 0xc25e792..0xc25e795
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e795..0xc25e798
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e798..0xc25e79b
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e79b..0xc25e7a1
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e7a1..0xc25e7a5
        // lock dec dword ptr [rdi+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC));
        // 0xc25e7a5..0xc25e7a7  jne short 0xC25E7B7
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c25e7B7;
        // 0xc25e7a7..0xc25e7aa
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e7aa..0xc25e7ae
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e7ae..0xc25e7b1
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e7b1..0xc25e7b7
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);

loc_c25e7B7:
    // 0xc25e7b7..0xc25e7be
    // mov rdi,[rbp+0x1C8]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_obj1C8));
    // 0xc25e7be..0xc25e7c1
    // test rdi,rdi
    // 0xc25e7c1..0xc25e7c3  je short 0xC25E7EE
    if (s.rdi != 0) {
        // 0xc25e7c3..0xc25e7c7
        // lock dec dword ptr [rdi+8]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 8));
        // 0xc25e7c7..0xc25e7c9  jne short 0xC25E7EE
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c25e7EE;
        // 0xc25e7c9..0xc25e7cc
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e7cc..0xc25e7cf
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e7cf..0xc25e7d2
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e7d2..0xc25e7d8
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e7d8..0xc25e7dc
        // lock dec dword ptr [rdi+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC));
        // 0xc25e7dc..0xc25e7de  jne short 0xC25E7EE
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c25e7EE;
        // 0xc25e7de..0xc25e7e1
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e7e1..0xc25e7e5
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e7e5..0xc25e7e8
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e7e8..0xc25e7ee
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    }

loc_c25e7EE:
    // 0xc25e7ee..0xc25e7f5
    // mov rdi,[rbp+0x1B8]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_obj1B8));
    // 0xc25e7f5..0xc25e7f8
    // test rdi,rdi
    // 0xc25e7f8..0xc25e7fa  je short 0xC25E825
    if (s.rdi != 0) {
        // 0xc25e7fa..0xc25e7fe
        // lock dec dword ptr [rdi+8]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 8));
        // 0xc25e7fe..0xc25e800  jne short 0xC25E825
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c25e825;
        // 0xc25e800..0xc25e803
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e803..0xc25e806
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e806..0xc25e809
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e809..0xc25e80f
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e80f..0xc25e813
        // lock dec dword ptr [rdi+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC));
        // 0xc25e813..0xc25e815  jne short 0xC25E825
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c25e825;
        // 0xc25e815..0xc25e818
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e818..0xc25e81c
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e81c..0xc25e81f
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e81f..0xc25e825
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    }

loc_c25e825:
    // 0xc25e825..0xc25e82c
    // mov rdi,[rbp+0x198]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_obj198));
    // 0xc25e82c..0xc25e82f
    // test rdi,rdi
    // 0xc25e82f..0xc25e831  je short 0xC25E85C
    if (s.rdi != 0) {
        // 0xc25e831..0xc25e835
        // lock dec dword ptr [rdi+8]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 8));
        // 0xc25e835..0xc25e837  jne short 0xC25E85C
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c25e85C;
        // 0xc25e837..0xc25e83a
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e83a..0xc25e83d
        // mov rax,[rax]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax);
        // 0xc25e83d..0xc25e840
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e840..0xc25e846
        // call qword ptr [0xF99FFA0]  virtual call vfptr[0](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
        // 0xc25e846..0xc25e84a
        // lock dec dword ptr [rdi+0xC]
        --(*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC));
        // 0xc25e84a..0xc25e84c  jne short 0xC25E85C
        if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c25e85C;
        // 0xc25e84c..0xc25e84f
        // mov rax,[rdi]
        rax = *reinterpret_cast<const std::uintptr_t*>(s.rdi);
        // 0xc25e84f..0xc25e853
        // mov rax,[rax+8]
        rax = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
        // 0xc25e853..0xc25e856
        // mov rcx,rdi
        rcx = s.rdi;
        // 0xc25e856..0xc25e85c
        // call qword ptr [0xF99FFA0]  virtual call vfptr[1](rcx=rdi)
        reinterpret_cast<void (*)(std::uintptr_t)>(rax)(rcx);
    }

loc_c25e85C:
    // 0xc25e85c..0xc25e863
    // mov rdi,[rbp+0x268]
    s.rdi = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_a2_268));
    // 0xc25e863..0xc25e870
    // nop [rax+rax]
    // 0xc25e870..0xc25e877
    // mov [rbp+0xB0],rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c25cd00_loopB0)) = s.rdi;
    // 0xc25e877..0xc25e87f
    // movsx rcx,byte ptr [rbp+0x170]
    rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(
            *reinterpret_cast<const std::uint8_t*>(slot(kSlot_c25cd00_state170))));
    // 0xc25e87f..0xc25e882
    // inc rcx
    ++rcx;
    // 0xc25e882..0xc25e885
    // mov rdx,r15
    rdx = s.r15;
    // 0xc25e885..0xc25e88c
    // lea rbx,[rbp+0x130]
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_flag130));
    // 0xc25e88c..0xc25e88f
    // mov r8,rbx
    std::uintptr_t r8 = rbx;
    // 0xc25e88f..0xc25e894
    // call 0x6758660   rcx=state+1, rdx=&frame[rbp+0xB0], r8=&frame[0x130]
    sub_6758660(
        static_cast<uintptr_t>(rcx),
        reinterpret_cast<uintptr_t>(slot(kSlot_c25cd00_loopB0)),
        reinterpret_cast<uintptr_t>(slot(kSlot_c25cd00_flag130)));
    // 0xc25e894..0xc25e89c
    // movsx rcx,byte ptr [rbp+0x170]
    s.rcx = static_cast<std::int64_t>(
        static_cast<std::int8_t>(
            *reinterpret_cast<const std::uint8_t*>(slot(kSlot_c25cd00_state170))));
    // 0xc25e89c..0xc25e89f
    // inc rcx
    ++s.rcx;
    // 0xc25e89f..0xc25e8a2
    // mov rdx,r15
    rdx = s.r15;
    // 0xc25e8a2..0xc25e8a5
    // mov r8,rbx
    r8 = rbx;
    // 0xc25e8a5..0xc25e8aa
    // call 0x6755B50   same 3 args
    sub_6755b50(
        static_cast<uintptr_t>(s.rcx),
        reinterpret_cast<uintptr_t>(slot(kSlot_c25cd00_loopB0)),
        reinterpret_cast<uintptr_t>(slot(kSlot_c25cd00_flag130)));
    // 0xc25e8aa..0xc25e8ae
    // movzx ecx,byte ptr [rdi+0x40]
    s.rcx = *reinterpret_cast<const std::uint8_t*>(s.rdi + 0x40);
    // 0xc25e8ae..0xc25e8b2
    // cmp rcx,4
    // 0xc25e8b2..0xc25e8b8  ja 0xC25EA72
    if (s.rcx > 4) goto loc_c25ea72;
    // 0xc25e8b8..0xc25e8bd
    // mov eax,0xB
    eax = 0xB;
    // 0xc25e8bd..0xc25e8c0
    // bt eax,ecx
    // 0xc25e8c0..0xc25e8c6  jb 0xC25CD80
    if ((eax >> (s.rcx & 0x1F)) & 1) goto loc_c25cd80;
    // 0xc25e8c6..0xc25e8cb
    // jmp 0xC25E9B9  (outside chunk, c03)
    goto loc_c25e9b9;

    // ---- unreachable-from-entry dead blocks (cited for coverage) ----
loc_c25cd80:
    // jb 0xC25CD80 -- loop back to c01 dispatch; state restored by caller.
    return;
loc_c25ea72:
    // ja 0xC25EA72 -- c04 terminator; outside this chunk.
    return;
loc_c25e9b9:
    // jmp 0xC25E9B9 -- c03 finalize; outside this chunk.
    return;
}

// Registry entry for chunk c02.
LIFT_FN(chunk_c25cd00_c02, "sub_c25cd00 chunk c02 (0xc25e4f5..0xc25e8c6)",
        0xc25cd00, chunk_c25cd00_c02, nullptr);

} // namespace native::dragon

#if 0
// Verbatim instruction quotes for chunk 0xc25e4f5..0xc25e8c6
// (first 0xc25e4f5 mov rcx,[rbp+0xB0], last 0xc25e8c6 jmp 0xC25E9B9).
0xc25e4f5  mov rcx,[rbp+0xB0]
0xc25e4fc  mov [rdi+8],rcx
0xc25e500  mov [rdi+0x10],rax
0xc25e504  lea rcx,[rbp+0xC0]
0xc25e50b  mov rax,[rcx]
0xc25e50e  mov [rdi+0x18],rax
0xc25e512  mov eax,[rcx+8]
0xc25e515  mov [rdi+0x20],eax
0xc25e518  movups [rdi+0x28],xmm6
0xc25e51c  mov rax,[rbp+0xD8]
0xc25e523  test rax,rax
0xc25e526  je short 0xC25E535
0xc25e528  lock inc dword ptr [rax+8]
0xc25e52c  mov rax,[rbp+0xD8]
0xc25e533  jmp short 0xC25E537
0xc25e535  xor eax,eax
0xc25e537  mov rcx,[rbp+0xD0]
0xc25e53e  mov [rdi+0x28],rcx
0xc25e542  mov [rdi+0x30],rax
0xc25e546  movups [rdi+0x38],xmm6
0xc25e54a  mov rax,[rbp+0xE8]
0xc25e551  test rax,rax
0xc25e554  je short 0xC25E563
0xc25e556  lock inc dword ptr [rax+8]
0xc25e55a  mov r14,[rbp+0xE8]
0xc25e561  jmp short 0xC25E566
0xc25e563  xor r14d,r14d
0xc25e566  mov rax,[rbp+0xE0]
0xc25e56d  mov [rdi+0x38],rax
0xc25e571  mov [rdi+0x40],r14
0xc25e575  lea rax,[rbp+0xC0]
0xc25e57c  movups xmm0,[rax+0x30]
0xc25e580  movups xmm1,[rax+0x40]
0xc25e584  movups xmm2,[rax+0x50]
0xc25e588  movups xmm3,[rax+0x60]
0xc25e58c  movups [rdi+0x48],xmm0
0xc25e590  movups [rdi+0x58],xmm1
0xc25e594  movups [rdi+0x68],xmm2
0xc25e598  movups [rdi+0x78],xmm3
0xc25e59c  mov [rbp+0xA8],rdi
0xc25e5a3  mov rcx,[rbp+0x260]
0xc25e5aa  lea rdx,[rbp+0x70]
0xc25e5ae  mov [rbp+0x270],rdi
0xc25e5b5  call 0xC25C5C0
0xc25e5ba  nop
0xc25e5bb  jmp 0xC25E688
0xc25e5c0  xor eax,eax
0xc25e5c2  mov rcx,[rbp+0xB0]
0xc25e5c9  mov [rdi+8],rcx
0xc25e5cd  mov [rdi+0x10],rax
0xc25e5d1  lea rcx,[rbp+0xC0]
0xc25e5d8  mov rax,[rcx]
0xc25e5db  mov [rdi+0x18],rax
0xc25e5df  mov eax,[rcx+8]
0xc25e5e2  mov [rdi+0x20],eax
0xc25e5e5  movups [rdi+0x28],xmm6
0xc25e5e9  mov rax,[rbp+0xD8]
0xc25e5f0  test rax,rax
0xc25e5f3  je short 0xC25E602
0xc25e5f5  lock inc dword ptr [rax+8]
0xc25e5f9  mov rax,[rbp+0xD8]
0xc25e600  jmp short 0xC25E604
0xc25e602  xor eax,eax
0xc25e604  mov rcx,[rbp+0xD0]
0xc25e60b  mov [rdi+0x28],rcx
0xc25e60f  mov [rdi+0x30],rax
0xc25e613  movups [rdi+0x38],xmm6
0xc25e617  mov rax,[rbp+0xE8]
0xc25e61e  test rax,rax
0xc25e621  je short 0xC25E630
0xc25e623  lock inc dword ptr [rax+8]
0xc25e627  mov r14,[rbp+0xE8]
0xc25e62e  jmp short 0xC25E633
0xc25e630  xor r14d,r14d
0xc25e633  mov rax,[rbp+0xE0]
0xc25e63a  mov [rdi+0x38],rax
0xc25e63e  mov [rdi+0x40],r14
0xc25e642  lea rax,[rbp+0xC0]
0xc25e649  movups xmm0,[rax+0x30]
0xc25e64d  movups xmm1,[rax+0x40]
0xc25e651  movups xmm2,[rax+0x50]
0xc25e655  movups xmm3,[rax+0x60]
0xc25e659  movups [rdi+0x48],xmm0
0xc25e65d  movups [rdi+0x58],xmm1
0xc25e661  movups [rdi+0x68],xmm2
0xc25e665  movups [rdi+0x78],xmm3
0xc25e669  mov [rbp+0xA8],rdi
0xc25e670  mov rcx,[rbp+0x260]
0xc25e677  lea rdx,[rbp+0x70]
0xc25e67b  mov [rbp+0x270],rdi
0xc25e682  call 0xC25C820
0xc25e687  nop
0xc25e688  mov ebx,eax
0xc25e68a  mov rcx,[rbp+0x270]
0xc25e691  mov rax,[rcx]
0xc25e694  mov rax,[rax+0x20]
0xc25e698  mov dl,1
0xc25e69a  call qword ptr [0xF99FFA0]
0xc25e6a0  test bl,bl
0xc25e6a2  je short 0xC25E701
0xc25e6a4  movaps xmm0,[rbp+0x190]
0xc25e6ab  movaps [rbp+0x130],xmm0
0xc25e6b2  movaps [rbp+0x190],xmm6
0xc25e6b9  lea rdx,[rbp+0x1A0]
0xc25e6c0  mov eax,[rdx+8]
0xc25e6c3  lea rcx,[rbp+0x140]
0xc25e6ca  mov [rcx+8],eax
0xc25e6cd  mov rax,[rdx]
0xc25e6d0  mov [rcx],rax
0xc25e6d3  movaps xmm0,[rbp+0x1B0]
0xc25e6da  movaps [rbp+0x150],xmm0
0xc25e6e1  lea rax,[rbp+0x1B0]
0xc25e6e8  movaps [rax],xmm6
0xc25e6eb  movaps xmm0,[rbp+0x1C0]
0xc25e6f2  movaps [rbp+0x160],xmm0
0xc25e6f9  movaps [rdx+0x20],xmm6
0xc25e6fd  mov al,2
0xc25e6ff  jmp short 0xC25E70A
0xc25e701  mov byte ptr [rbp+0x130],0
0xc25e708  mov al,4
0xc25e70a  mov [rbp+0x170],al
0xc25e710  test r14,r14
0xc25e713  je short 0xC25E742
0xc25e715  lock dec dword ptr [r14+8]
0xc25e71a  jne short 0xC25E742
0xc25e71c  mov rax,[r14]
0xc25e71f  mov rax,[rax]
0xc25e722  mov rcx,r14
0xc25e725  call qword ptr [0xF99FFA0]
0xc25e72b  lock dec dword ptr [r14+0xC]
0xc25e730  jne short 0xC25E742
0xc25e732  mov rax,[r14]
0xc25e735  mov rax,[rax+8]
0xc25e739  mov rcx,r14
0xc25e73c  call qword ptr [0xF99FFA0]
0xc25e742  mov rdi,[rbp+0xD8]
0xc25e749  test rdi,rdi
0xc25e74c  je short 0xC25E779
0xc25e74e  lock dec dword ptr [rdi+8]
0xc25e752  jne short 0xC25E779
0xc25e754  mov rax,[rdi]
0xc25e757  mov rax,[rax]
0xc25e75a  mov rcx,rdi
0xc25e75d  call qword ptr [0xF99FFA0]
0xc25e763  lock dec dword ptr [rdi+0xC]
0xc25e767  jne short 0xC25E779
0xc25e769  mov rax,[rdi]
0xc25e76c  mov rax,[rax+8]
0xc25e770  mov rcx,rdi
0xc25e773  call qword ptr [0xF99FFA0]
0xc25e779  mov rdi,[rbp+0xB8]
0xc25e780  test rdi,rdi
0xc25e783  mov r14,[rbp+0x260]
0xc25e78a  je short 0xC25E7B7
0xc25e78c  lock dec dword ptr [rdi+8]
0xc25e790  jne short 0xC25E7B7
0xc25e792  mov rax,[rdi]
0xc25e795  mov rax,[rax]
0xc25e798  mov rcx,rdi
0xc25e79b  call qword ptr [0xF99FFA0]
0xc25e7a1  lock dec dword ptr [rdi+0xC]
0xc25e7a5  jne short 0xC25E7B7
0xc25e7a7  mov rax,[rdi]
0xc25e7aa  mov rax,[rax+8]
0xc25e7ae  mov rcx,rdi
0xc25e7b1  call qword ptr [0xF99FFA0]
0xc25e7b7  mov rdi,[rbp+0x1C8]
0xc25e7be  test rdi,rdi
0xc25e7c1  je short 0xC25E7EE
0xc25e7c3  lock dec dword ptr [rdi+8]
0xc25e7c7  jne short 0xC25E7EE
0xc25e7c9  mov rax,[rdi]
0xc25e7cc  mov rax,[rax]
0xc25e7cf  mov rcx,rdi
0xc25e7d2  call qword ptr [0xF99FFA0]
0xc25e7d8  lock dec dword ptr [rdi+0xC]
0xc25e7dc  jne short 0xC25E7EE
0xc25e7de  mov rax,[rdi]
0xc25e7e1  mov rax,[rax+8]
0xc25e7e5  mov rcx,rdi
0xc25e7e8  call qword ptr [0xF99FFA0]
0xc25e7ee  mov rdi,[rbp+0x1B8]
0xc25e7f5  test rdi,rdi
0xc25e7f8  je short 0xC25E825
0xc25e7fa  lock dec dword ptr [rdi+8]
0xc25e7fe  jne short 0xC25E825
0xc25e800  mov rax,[rdi]
0xc25e803  mov rax,[rax]
0xc25e806  mov rcx,rdi
0xc25e809  call qword ptr [0xF99FFA0]
0xc25e80f  lock dec dword ptr [rdi+0xC]
0xc25e813  jne short 0xC25E825
0xc25e815  mov rax,[rdi]
0xc25e818  mov rax,[rax+8]
0xc25e81c  mov rcx,rdi
0xc25e81f  call qword ptr [0xF99FFA0]
0xc25e825  mov rdi,[rbp+0x198]
0xc25e82c  test rdi,rdi
0xc25e82f  je short 0xC25E85C
0xc25e831  lock dec dword ptr [rdi+8]
0xc25e835  jne short 0xC25E85C
0xc25e837  mov rax,[rdi]
0xc25e83a  mov rax,[rax]
0xc25e83d  mov rcx,rdi
0xc25e840  call qword ptr [0xF99FFA0]
0xc25e846  lock dec dword ptr [rdi+0xC]
0xc25e84a  jne short 0xC25E85C
0xc25e84c  mov rax,[rdi]
0xc25e84f  mov rax,[rax+8]
0xc25e853  mov rcx,rdi
0xc25e856  call qword ptr [0xF99FFA0]
0xc25e85c  mov rdi,[rbp+0x268]
0xc25e863  nop [rax+rax]
0xc25e870  mov [rbp+0xB0],rdi
0xc25e877  movsx rcx,byte ptr [rbp+0x170]
0xc25e87f  inc rcx
0xc25e882  mov rdx,r15
0xc25e885  lea rbx,[rbp+0x130]
0xc25e88c  mov r8,rbx
0xc25e88f  call 0x6758660
0xc25e894  movsx rcx,byte ptr [rbp+0x170]
0xc25e89c  inc rcx
0xc25e89f  mov rdx,r15
0xc25e8a2  mov r8,rbx
0xc25e8a5  call 0x6755B50
0xc25e8aa  movzx ecx,byte ptr [rdi+0x40]
0xc25e8ae  cmp rcx,4
0xc25e8b2  ja 0xC25EA72
0xc25e8b8  mov eax,0xB
0xc25e8bd  bt eax,ecx
0xc25e8c0  jb 0xC25CD80
0xc25e8c6  jmp 0xC25E9B9
// Dead blocks: alloc-failure thunks (outside chunk range, cited for coverage)
0xc25e8cb  mov ecx,0x20
0xc25e8d0  call 0x9BC830
0xc25e8d5  nop
0xc25e8d6  jmp 0xC25CE50
0xc25e8db  mov ecx,0x3D0
0xc25e8e0  call 0x9BC830
0xc25e8e5  nop
0xc25e8e6  jmp 0xC25CEF4
0xc25e8eb  mov ecx,0x168
0xc25e8f0  call 0x9BC830
0xc25e8f5  nop
0xc25e8f6  jmp 0xC25D376
0xc25e8fb  mov ecx,0x58
0xc25e900  call 0x9BC830
0xc25e905  nop
0xc25e906  jmp 0xC25DDDB
0xc25e90b  mov ecx,0x18
0xc25e910  call 0x9BC830
0xc25e915  nop
0xc25e916  jmp 0xC25DEFC
0xc25e91b  mov ecx,0x18
0xc25e920  call 0x9BC830
0xc25e925  nop
0xc25e926  jmp 0xC25DF53
0xc25e92b  mov rcx,r15
0xc25e92e  call 0x9BC830
0xc25e933  nop
0xc25e934  jmp 0xC25D25A
0xc25e939  mov rcx,rdi
0xc25e93c  call 0x9BC830
0xc25e941  nop
0xc25e942  xor r14d,r14d
0xc25e945  jmp 0xC25D28F
0xc25e94a  mov rcx,rbx
0xc25e94d  call 0x9BC830
0xc25e952  nop
0xc25e953  jmp 0xC25D044
0xc25e958  mov rcx,r12
0xc25e95b  call 0x9BC830
0xc25e960  nop
0xc25e961  xor r15d,r15d
0xc25e964  jmp 0xC25D06F
0xc25e969  mov ecx,0x18
0xc25e96e  call 0x9BC830
0xc25e973  nop
0xc25e974  jmp 0xC25E23D
0xc25e979  mov ecx,0x18
0xc25e97e  call 0x9BC830
0xc25e983  nop
0xc25e984  jmp 0xC25E294
0xc25e989  mov ecx,0x88
0xc25e98e  call 0x9BC830
0xc25e993  nop
0xc25e994  jmp 0xC25E3E9
0xc25e999  mov ecx,0x88
0xc25e99e  call 0x9BC830
0xc25e9a3  nop
0xc25e9a4  jmp 0xC25E15B
0xc25e9a9  mov ecx,0x88
0xc25e9ae  call 0x9BC830
0xc25e9b3  nop
0xc25e9b4  jmp 0xC25E1C1
#endif
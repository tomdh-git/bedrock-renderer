// NEUTRALIZED: absorbed into sub_c25cd00.cpp (single-function lift). First LIFT marker removed so find_source picks the main file.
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




// Forward declarations matching the 3-argument call-site form used at the c02
// call sites (see sub_c25cd00_c02.h).  The lifted callee headers declare
// different signatures; the call-site form is what matters here.
std::uintptr_t sub_c25c5c0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_6758660(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);
std::uintptr_t sub_6755b50(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2);

// Step c02 of the assembled sub_c25cd00.




loc_c25e4f5:
    // 0xc25e4f5..0xc25e4fc
    // mov rcx,[rbp+0xB0]
    rcx = *reinterpret_cast<const std::uintptr_t*>(slot(kSlot_c25cd00_loopB0));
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
    rax = *reinterpret_cast<const std::uintptr_t*>(rcx);
    // 0xc25e50e..0xc25e512
    // mov [rdi+0x18],rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x18) = rax;
    // 0xc25e512..0xc25e515
    // mov eax,[rcx+8]
    eax = *reinterpret_cast<const std::uint32_t*>(rcx + 8);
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
    std::uint64_t xmm0[2];
    xmm0[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x30);
    xmm0[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x38);
    // 0xc25e580..0xc25e584
    // movups xmm1,[rax+0x40]
    std::uint64_t xmm1[2];
    xmm1[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x40);
    xmm1[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x48);
    // 0xc25e584..0xc25e588
    // movups xmm2,[rax+0x50]
    std::uint64_t xmm2[2];
    xmm2[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x50);
    xmm2[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x58);
    // 0xc25e588..0xc25e58c
    // movups xmm3,[rax+0x60]
    std::uint64_t xmm3[2];
    xmm3[0] = *reinterpret_cast<const std::uint64_t*>(rax + 0x60);
    xmm3[1] = *reinterpret_cast<const std::uint64_t*>(rax + 0x68);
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
    rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_tmp70));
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
loc_c25e5c2:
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
    eax = static_cast<std::uint32_t>(sub_c25c820(rcx, rdx));
    // 0xc25e687..0xc25e688
    // nop

loc_c25e688:
    // 0xc25e688..0xc25e68a
    // mov ebx,eax   (eax = result of sub_c25c820 call)
    ebx = eax;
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
    dl = 1;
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
loc_c25e870:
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
    rbx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_flag130));
    // 0xc25e88c..0xc25e88f
    // mov r8,rbx
    r8 = rbx;
    // 0xc25e88f..0xc25e894
    // call 0x6758660   rcx=state+1, rdx=&frame[rbp+0xB0], r8=&frame[0x130]
    sub_6758660(
        static_cast<std::uintptr_t>(rcx),
        reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_loopB0)),
        reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_flag130)));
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
        static_cast<std::uintptr_t>(s.rcx),
        reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_loopB0)),
        reinterpret_cast<std::uintptr_t>(slot(kSlot_c25cd00_flag130)));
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



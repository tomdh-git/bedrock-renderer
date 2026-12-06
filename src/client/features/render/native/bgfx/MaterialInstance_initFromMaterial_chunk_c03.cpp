// LIFT 0xbcc7f20 size 0x7421 1.26.62.01 MaterialInstance::initFromMaterial
// CHUNK 0xbccc713..0xbccdf04

// chunk state documented in docs/functions/bcc7f20.md section 'Chunk state'
struct ChunkState_bcc7f20_c03 {
    void* rbp_frame_base;
    void* this_ptr;
    const void* m;
};

static inline void bcc7f20_chunk03(ChunkState_bcc7f20_c03& s) {
    void* rbp = s.rbp_frame_base;

    // Function-scope register variables (live across basic blocks via goto)
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    void* rcx2 = nullptr;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
    uint8_t r11b = 0;
    uint8_t r14b = 0;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ecx32 = 0;
    uint16_t di = 0;
    uintptr_t rdi_val = 0;
    uintptr_t hash = 0;
    uintptr_t val = 0;
    uintptr_t diff = 0;
    uintptr_t diff2 = 0;
    uintptr_t rcx_val = 0;

    // 0xbccc713..0xbccc752
    // 0xbccc713  cmp rax,0x200
    // 0xbccc719  jb short 0xBCCC754
    // 0xbccc71b  mov rcx,[0x1233E1A8]
    // 0xbccc722  mov rax,[rcx]
    // 0xbccc725  mov rax,[rax+8]
    // 0xbccc72d  mov rdx,r14
    // 0xbccc730  call qword ptr [0xF99FFA0]  -> call rax (allocator allocate)
    {
        rdi = nullptr;
        r14 = (void*)((uintptr_t)rdi + 0x27);
        rcx = *(void**)0x1233E1A8;
        rax = *(void**)rcx;
        rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
        rdx = r14;
        void* (*allocFn)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem = allocFn(rax, (size_t)rdx);
        if (!mem) goto alloc_fail_0xbccce857;
        rbx = mem;
        if (!rax) goto alloc_fail_0xbccce857;
        rax = rbx;
        rbx = (void*)(((uintptr_t)rbx + 0x27) & ~0x1F);
        *(void**)((uintptr_t)rbx - 8) = rax;
        goto loc_bccc778;
    }

    // 0xbccc754..0xbccc772
    // 0xbccc754  mov rcx,[0x1233E1A8]
    // 0xbccc75b  mov rax,[rcx]
    // 0xbccc75e  mov rax,[rax+8]
    // 0xbccc762  mov rdx,rdi
    // 0xbccc765  call qword ptr [0xF99FFA0]  -> call rax (allocator allocate)
    {
        rcx = *(void**)0x1233E1A8;
        rax = *(void**)rcx;
        rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
        rdx = rax;
        void* (*allocFn2)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem = allocFn2(rdi, (size_t)rax);
        if (!mem) goto alloc_fail_0xbccce865;
        rbx = mem;
        goto loc_bccc778;
    }

loc_bccc778:
    // 0xbccc778..0xbccc7d4
    // 0xbccc7a5  call 0xEEC6DE0
    // 0xbccc7d4  call 0xAA710
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    *(void**)((uintptr_t)rsi + 0x58) = rbx;
    *(void**)((uintptr_t)rsi + 0x60) = rbx;
    rdi = (void*)((uintptr_t)rdi + (uintptr_t)rbx);
    *(void**)((uintptr_t)rsi + 0x68) = rdi;
    rdx = *(void**)((uintptr_t)rbp + 0x1B0);
    rdi = *(void**)((uintptr_t)rbp + 0x1B8);
    rdi = (void*)((uintptr_t)rdi - (uintptr_t)rdx);
    rcx = rbx;
    r8 = rdi;
    ((void(*)(void*, void*, void*))0xEEC6DE0)(rcx, r8, rdi);
    rdi = (void*)((uintptr_t)rdi + (uintptr_t)rbx);
    *(void**)((uintptr_t)rsi + 0x60) = rdi;
    rax = (void*)((uintptr_t)rsi + 0x58);
    *(void**)((uintptr_t)rbp + 0x268) = rax;
    rcx = (void*)((uintptr_t)rsi + 0x70);
    rdx = (void*)((uintptr_t)rbp + 0x1C8);
    {
        void* rdi2 = rsi;
        void* rsi2 = (void*)((uintptr_t)rbp + 0x238);
        r8 = rsi2;
        ((void(*)(void*, void*, void*, void*))0xAA710)(rcx, rdx, rdi2, r8);
    }

    // 0xbccc7d9..0xbccc80b
    // 0xbccc80b  call 0xA1C40
    rax = (void*)((uintptr_t)rdi + 0x50);
    *(void**)((uintptr_t)rbp + 0x20) = rax;
    rax = *(void**)((uintptr_t)rbp + 0x208);
    *(void**)((uintptr_t)rdi + 0xB0) = rax;
    rcx = (void*)((uintptr_t)rdi + 0xB8);
    *(uint32_t*)((uintptr_t)rbp + 0x238) = 0;
    *(void**)((uintptr_t)rbp + 0x268) = rcx;
    rdx = rsi;
    ((void(*)(void*, void*))0xA1C40)(rcx, rdx);

    // 0xbccc810..0xbccc8c2
    // 0xbccc83c  call qword ptr [0xF99FFA0]  -> call rax (allocator allocate)
    // 0xbccc8c2  call qword ptr [0xF99FFA0]  -> call rax (allocator allocate)
    *(uint8_t*)((uintptr_t)rdi + 0x108) = 0;
    *(uint32_t*)((uintptr_t)rdi + 0x110) = 0;
    *(uint64_t*)((uintptr_t)rdi + 0x118) = 0;
    *(uint64_t*)((uintptr_t)rdi + 0x120) = 0;

    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
    edx = 0x68;
    {
        void* (*allocFn3)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* rdi3 = allocFn3(rax, (size_t)edx);
        if (!rdi3) goto alloc_fail_0xbccce829;
        rdi = rdi3;
    }

    rax = *(void**)((uintptr_t)rbp + 0x258);
    rcx = (void*)((uintptr_t)rax + 0x118);
    *(void**)((uintptr_t)rbp + 0x90) = rcx;
    *(void**)rdi = rdi;
    *(void**)((uintptr_t)rdi + 8) = rdi;
    *(void**)((uintptr_t)rax + 0x118) = rdi;
    rcx = (void*)((uintptr_t)rax + 0x128);
    *(void**)((uintptr_t)rbp + 0x50) = rcx;
    *(uint64_t*)((uintptr_t)rax + 0x128) = 0;
    *(uint64_t*)((uintptr_t)rax + 0x130) = 0;
    *(uint64_t*)((uintptr_t)rax + 0x138) = 0;
    *(uint64_t*)((uintptr_t)rax + 0x140) = 7;
    *(uint64_t*)((uintptr_t)rax + 0x148) = 8;
    *(uint32_t*)((uintptr_t)rax + 0x110) = 0x3F800000;

    // 0xbccc8c8..0xbccc914
    // 0xbccc8c2  call qword ptr [0xF99FFA0]  -> call rax (allocator allocate)
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
    edx = 0x80;
    {
        void* (*allocFn4)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* rdi4 = allocFn4(rax, (size_t)edx);
        if (!rdi4) goto alloc_fail_0xbccce839;
        rbx = rdi4;
    }

    rbx = rax;
    if (!rax) goto alloc_fail_0xbccce839;
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    rcx = *(void**)((uintptr_t)rsi + 0x128);
    rdx = *(void**)((uintptr_t)rsi + 0x138);
    diff = (uintptr_t)rdx - (uintptr_t)rcx;
    if (diff == 0) goto loc_bccc919;
    if (diff < 0x1000) goto loc_bccc914;
    rax = *(void**)((uintptr_t)rcx - 8);
    rcx = (void*)((uintptr_t)rcx - 8);
    rcx_val = (uintptr_t)rcx - (uintptr_t)rax;
    if (rcx_val >= 0x20) goto loc_bcceccc;
    diff += 0x27;
    rcx = rax;
    goto loc_bccc914;

loc_bccc914:
    // 0xbccc914  call 0xE935700
    ((void(*)())0xE935700)();

loc_bccc919:
    *(void**)((uintptr_t)rsi + 0x128) = rbx;
    rax = (void*)((uintptr_t)rbx - 0x80);
    *(void**)((uintptr_t)rsi + 0x130) = rax;
    *(void**)((uintptr_t)rsi + 0x138) = rax;
    rdi = nullptr;
    *(void**)rbx = rdi;
    *(void**)((uintptr_t)rbx + 8) = rdi;
    *(void**)((uintptr_t)rbx + 0x10) = rdi;
    *(void**)((uintptr_t)rbx + 0x18) = rdi;
    *(void**)((uintptr_t)rbx + 0x20) = rdi;
    *(void**)((uintptr_t)rbx + 0x28) = rdi;
    *(void**)((uintptr_t)rbx + 0x30) = rdi;
    *(void**)((uintptr_t)rbx + 0x38) = rdi;
    *(void**)((uintptr_t)rbx + 0x40) = rdi;
    *(void**)((uintptr_t)rbx + 0x48) = rdi;
    *(void**)((uintptr_t)rbx + 0x50) = rdi;
    *(void**)((uintptr_t)rbx + 0x58) = rdi;
    *(void**)((uintptr_t)rbx + 0x60) = rdi;
    *(void**)((uintptr_t)rbx + 0x68) = rdi;
    *(void**)((uintptr_t)rbx + 0x70) = rdi;
    *(void**)((uintptr_t)rbx + 0x78) = rdi;

    r8 = *(void**)((uintptr_t)rbp + 0x1B0);
    r14 = *(void**)((uintptr_t)rbp + 0x1B8);
    rax = r14;
    diff2 = (uintptr_t)rax - (uintptr_t)r8;
    if (diff2 == 0xFFFFFFFFFFFFFFF8) goto loc_bccf08a;
    al = (r8 != nullptr) ? 1 : 0;
    cl = (r14 != nullptr) ? 1 : 0;
    if (al && cl) goto loc_bccf08a;
    rax = (void*)((uintptr_t)rsi + 0x10);
    *(void**)((uintptr_t)rbp + 0x60) = rax;
    rax = (void*)((uintptr_t)rsi + 0x110);
    *(void**)((uintptr_t)rbp + 0x28) = rax;
    rdi_val = 0xCBF29CE484222325;
    *(uint8_t*)((uintptr_t)rbp + 0xE0) = 0;
    *(void**)((uintptr_t)rbp + 0x120) = r14;
    goto loc_bccc9e0;

loc_bccc9e0:
    r8 = (void*)((uintptr_t)r8 + 8);
    if (r8 == r14) goto loc_bccdbf0;
    rbx = *(void**)r8;
    if (!rbx) goto loc_bccc9e0;

    // FNV-1a 64-bit hash of rbx (8 bytes)
    rdi = (void*)0xCBF29CE484222325;
    hash = (uintptr_t)rdi;
    val = (uintptr_t)rbx;
    for (int i = 0; i < 8; i++) {
        hash ^= (val >> (i * 8)) & 0xFF;
        hash *= 0x100000001B3;
    }
    r15 = (void*)hash;

    rcx = *(void**)((uintptr_t)rsi + 0x140);
    rcx = (void*)((uintptr_t)rcx & (uintptr_t)r15);
    r12 = *(void**)((uintptr_t)rsi + 0x118);
    rdx = *(void**)((uintptr_t)rsi + 0x128);
    rcx = (void*)((uintptr_t)rcx << 4);
    rax = *(void**)((uintptr_t)rdx + (uintptr_t)rcx + 8);
    if (rax == r12) goto loc_bcccac7;
    if ((uintptr_t)rbx == *(uintptr_t*)((uintptr_t)rax + 0x10)) goto loc_bccc9e0;
    rcx = *(void**)((uintptr_t)rdx + (uintptr_t)rcx);

    while (true) {
        if (rax == rcx) goto loc_bcccac4;
        rax = *(void**)((uintptr_t)rax + 8);
        if ((uintptr_t)rbx == *(uintptr_t*)((uintptr_t)rax + 0x10)) goto loc_bccc9e0;
    }

loc_bcccac4:
    r12 = rax;

loc_bcccac7:
    *(void**)((uintptr_t)rbp + 0x230) = r8;
    rax = (void*)0x276276276276276;
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    if (*(void**)((uintptr_t)rsi + 0x120) == rax) goto loc_bccf0fd;
    rax = *(void**)((uintptr_t)rbp + 0x90);
    *(void**)((uintptr_t)rbp + 0x30) = rax;
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
    // 0xbcccb15  call r8  (r8 loaded from [0xF99FFA0] at 0xbcccafe)
    // The guard thunk expects real function in RAX, so call rax directly
    {
        void* r8_2 = *(void**)0xF99FFA0;  // guard thunk (unused)
        *(uint64_t*)((uintptr_t)rbp + 0x98) = 0;
        edx = 0x68;
        void* (*allocFn5)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem5 = allocFn5(rax, (size_t)edx);
        (void)mem5;
    }

loc_bcccb25:
    rdi = rsi;
    *(void**)((uintptr_t)rbp + 0x38) = rsi;
    *(void**)((uintptr_t)rsi + 0x10) = rbx;
    *(uint16_t*)((uintptr_t)rsi + 0x1C) = 0xFFFF;
    *(uint8_t*)((uintptr_t)rsi + 0x1E) = 1;
    rsi = (void*)((uintptr_t)rsi + 0x20);
    *(uint32_t*)((uintptr_t)rbp + 0x238) = 0;
    *(void**)((uintptr_t)rbp + 0x98) = rdi;
    rcx = rsi;
    rdx = (void*)((uintptr_t)rbp + 0x238);
    ((void(*)(void*, void*))0xA1C40)(rcx, rdx);

    r12 = nullptr;
    *(void**)((uintptr_t)rbp + 0x128) = r12;
    r8 = *(void**)((uintptr_t)rbx + 0x78);
    r9 = *(void**)((uintptr_t)rbx + 0x50);
    r10 = *(void**)((uintptr_t)rbx + 0x60);
    eax = 0;

    while (true) {
        {
            uint8_t al2 = (uint8_t)eax;
            uint32_t ecx2 = al2 & (uint32_t)(uintptr_t)r8;
            ecx2 <<= 4;
            r12 = *(void**)((uintptr_t)r10 + ecx2 + 8);
            if (r12 == r9) goto loc_bcccbc0;
            rcx2 = *(void**)((uintptr_t)r10 + ecx2);
            if (al2 != *(uint8_t*)((uintptr_t)r12 + 0x10)) goto loc_bcccba8;
            if (*(uint8_t*)((uintptr_t)r12 + 0x11) == 0) goto loc_bcccbc3;

        loc_bcccba8:
            if (r12 == rcx2) goto loc_bcccbc0;
            r12 = *(void**)((uintptr_t)r12 + 8);
            if (al2 == *(uint8_t*)((uintptr_t)r12 + 0x10)) goto loc_bcccba0;
            goto loc_bcccba8;

        loc_bcccba0:
            ;

        loc_bcccbc0:
            r12 = nullptr;

        loc_bcccbc3:
            if (!r12) r12 = r9;
            dl = (r12 != r9) ? 1 : 0;
            al2--;
            r11b = 0x47;
            r11b >>= al2;
            if (al2 > 6) goto loc_bcccbfd;
            if ((r11b & 1) == 0) goto loc_bcccbfd;
            al2 <<= 3;
            ecx2 = al2;
            rax = (void*)(0x6000000020100 >> ecx2);
            if (r12 == r9) goto loc_bcccb80;
            dl = 1;

        loc_bcccbfd:
            *(void**)((uintptr_t)rbp + 0x228) = rsi;
            eax = 0;
        }
    }

loc_bcccb80:
    // 0xbcccc10..0xbccccb1 (hash lookup loop 2)
    {
        rdi = nullptr;
        rbx = nullptr;
        r10 = *(void**)((uintptr_t)rbx + 0x60);
        r9 = *(void**)((uintptr_t)rbx + 0x78);
        r8 = *(void**)((uintptr_t)rbx + 0x50);
        eax = 0;
        al = (uint8_t)eax;

        while (true) {
            {
                uint32_t ecx2 = (al ^ 1) & (uint32_t)(uintptr_t)r8;
                ecx2 <<= 4;
                rsi = *(void**)((uintptr_t)r10 + ecx2 + 8);
                if (rsi == r9) goto loc_bcccc60;
                rcx2 = *(void**)((uintptr_t)r10 + ecx2);
                if (al != *(uint8_t*)((uintptr_t)rsi + 0x10)) goto loc_bcccc46;
                if (*(uint8_t*)((uintptr_t)rsi + 0x11) == 1) goto loc_bcccc62;

            loc_bcccc46:
                if (rsi == rcx2) goto loc_bcccc60;
                rsi = *(void**)((uintptr_t)rsi + 8);
                if (al == *(uint8_t*)((uintptr_t)rsi + 0x10)) goto loc_bcccc40;
                goto loc_bcccc46;

            loc_bcccc40:
                ;

            loc_bcccc60:
                rsi = nullptr;

            loc_bcccc62:
                if (!rsi) rsi = r9;
                r14b = (rsi != r9) ? 1 : 0;
                al--;
                r11b = 0x47;
                r11b >>= al;
                if (al > 6) goto loc_bcccca2;
                if ((r11b & 1) == 0) goto loc_bcccca2;
                al <<= 3;
                ecx2 = al;
                rax = (void*)(0x6000000020100 >> ecx2);
                if (rsi == r9) goto loc_bcccc10;
                r14b = 1;

            loc_bcccca2:
                *(uint8_t*)((uintptr_t)rdi + 0x60) = 0;
                r9 = *(void**)((uintptr_t)rbx + 0x78);
                r8 = *(void**)((uintptr_t)rbx + 0x50);
                r10 = *(void**)((uintptr_t)rbx + 0x60);
                eax = 0;
                *(void**)((uintptr_t)rbp + 0x260) = rdi;
            }
        }
    }

loc_bcccc10:
    // 0xbccccc0..0xbcccd43 (hash lookup loop 3)
loc_bccccc0:
    {
        r10 = *(void**)((uintptr_t)rbx + 0x60);
        r8 = *(void**)((uintptr_t)rbx + 0x78);
        r9 = *(void**)((uintptr_t)rbx + 0x50);
        eax = 0;
        al = (uint8_t)eax;

        while (true) {
            {
                uint32_t ecx2 = (al ^ 2) & (uint32_t)(uintptr_t)r9;
                ecx2 <<= 4;
                r13 = *(void**)((uintptr_t)r10 + ecx2 + 8);
                if (r13 == r8) goto loc_bcccd10;
                rcx2 = *(void**)((uintptr_t)r10 + ecx2);
                if (al != *(uint8_t*)((uintptr_t)r13 + 0x10)) goto loc_bccccf7;
                if (*(uint8_t*)((uintptr_t)r13 + 0x11) == 2) goto loc_bcccd13;

            loc_bccccf7:
                if (r13 == rcx2) goto loc_bcccd10;
                r13 = *(void**)((uintptr_t)r13 + 8);
                if (al == *(uint8_t*)((uintptr_t)r13 + 0x10)) goto loc_bccccf0;
                goto loc_bccccf7;

            loc_bccccf0:
                ;

            loc_bcccd10:
                r13 = nullptr;

            loc_bcccd13:
                if (!r13) r13 = r8;
                al--;
                r11b = 0x47;
                r11b >>= al;
                if (al > 6) goto loc_bcccd4b;
                if ((r11b & 1) == 0) goto loc_bcccd4b;
                al <<= 3;
                ecx2 = al;
                rax = (void*)(0x6000000020100 >> ecx2);
                if (r13 == r8) goto loc_bccccc0;
            }
        }

    loc_bcccd4b:
        if (r13 == r8) goto loc_bcccfe9;
    }

loc_bcccfe9:
    // 0xbcccd54..0xbcccde1
    // 0xbcccdac  call r10  (r10 loaded from [0xF99FFA0] at 0xbcccd8f)
    // The guard thunk expects real function in RAX, so call rax directly
    *(uint32_t*)((uintptr_t)rdi + 0x18) = 2;
    if (!(*(uint8_t*)0x12ADFA50 & 4)) goto loc_bccce9d;

    rsi = *(void**)((uintptr_t)r13 + 0x28);
    rsi = (void*)((uintptr_t)rsi - (uintptr_t)*(void**)((uintptr_t)r13 + 0x20));
    rax = rsi;
    if ((uintptr_t)rax >> 0x20) goto loc_bccf203;

    rcx = *(void**)0x12ADF800;
    r8 = (void*)((uintptr_t)rsi + 0x10);
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);  // rax = allocator->vtable->allocate
    {
        void* r10v = *(void**)0xF99FFA0;  // guard thunk (unused)
        void* (*allocFn6)(void*, size_t, void*, void*) = (void* (*)(void*, size_t, void*, void*))rax;
        void* rdi4 = allocFn6(rax, (size_t)rsi, nullptr, nullptr);
        rdi = rdi4;
    }
    *(uint32_t*)((uintptr_t)rdi + 8) = (uint32_t)(uintptr_t)rsi;
    rcx = (void*)((uintptr_t)rdi + 0x10);
    *(void**)rdi = rcx;
    rdx = *(void**)((uintptr_t)r13 + 0x20);
    r8 = *(void**)((uintptr_t)r13 + 0x28);
    r8 = (void*)((uintptr_t)r8 - (uintptr_t)rdx);
    ((void(*)(void*, void*, void*))0xEEC6EC0)(rdi, rdx, r8);

    rcx = *(void**)0x12AE1748;
    rdx = (void*)((uintptr_t)rbp + 0x238);
    r8 = rdi;
    ((void(*)(void*, void*, void*))0xBC71F60)(rcx, rdx, r8);

    // 0xbcccde6..0xbccce9d
    di = *(uint16_t*)((uintptr_t)rbp + 0x238);
    if (di == 0xFFFF) goto loc_bccce61;
    if (*(uint64_t*)((uintptr_t)rbp + 0x198) < 0x10) {
        rbx = (void*)((uintptr_t)rbp + 0x180);
    } else {
        rbx = *(void**)((uintptr_t)rbp + 0x180);
    }
    r14 = *(void**)0x12AE1748;
    rax = (void*)0xF847A07;
    *(void**)((uintptr_t)rbp + 0x238) = rax;
    *(uint32_t*)((uintptr_t)rbp + 0x240) = 0;
    if (rbx) {
        rcx = rbx;
        edx = 0x7FFFFFFF;
        {
            int eax_val = ((int(*)(void*, uint32_t))0xEBCE5E0)(rcx, (uint32_t)edx);
            if (eax_val) {
                *(uint32_t*)((uintptr_t)rbp + 0x240) = eax_val;
                *(void**)((uintptr_t)rbp + 0x238) = rbx;
            }
        }
    }
    rcx = r14;
    edx = (uint32_t)di;
    r8 = (void*)((uintptr_t)rbp + 0x238);
    ((void(*)(void*, uint32_t, void*))0xBC729E0)(rcx, edx, r8);

loc_bccce61:
    rcx = *(void**)0x12AE1748;
    rdx = (void*)((uintptr_t)rbp + 0x238);
    {
        uint32_t r8d2 = di;
        uint8_t r9b2 = 1;
        ((void(*)(void*, void*, uint32_t, uint8_t))0xBC73000)(rcx, rdx, r8d2, r9b2);
    }

    {
        uint32_t eax2 = (uint32_t)*(uint16_t*)((uintptr_t)rbp + 0x238);
        rdi = *(void**)((uintptr_t)rbp + 0x260);
        ecx32 = 0;
        if (eax2 != 0xFFFF) ecx32 = 1;
        ecx32 <<= 0x10;
        eax2 &= 0xFFFF;
        eax2 |= ecx32;
        *(uint32_t*)((uintptr_t)rdi + 0x1C) = eax2;
    }

    rax = *(void**)((uintptr_t)rdi + 0x30);

    // 0xbccce9d..0xbcccf0f (list cleanup loop 1)
    if (!rax) goto loc_bccd3f0;
    rsi = *(void**)((uintptr_t)rdi + 0x28);
    rcx = *(void**)((uintptr_t)rdi + 0x58);
    rcx = (void*)((uintptr_t)rcx >> 3);
    if ((uintptr_t)rcx <= (uintptr_t)rax) goto loc_bcccf7c;
    rbx = *(void**)rsi;
    if (rbx == rsi) goto loc_bccd3f0;
    rcx = *(void**)((uintptr_t)rdi + 0x38);
    rax = *(void**)((uintptr_t)rbx + 8);
    *(void**)((uintptr_t)rbp + 0xF0) = rax;
    rax = *(void**)rcx;
    *(void**)((uintptr_t)rbp + 0x108) = rcx;
    r14 = *(void**)((uintptr_t)rcx + 8);
    r13 = rbx;
    *(void**)((uintptr_t)rbp + 0x58) = rax;
    if (rax == rbx) goto loc_bcccf40;

    while (true) {
        void* rdi2 = r13;
        r13 = *(void**)r13;
        edx = 0x18;
        rcx2 = rdi2;
        ((void(*)())0xE935700)();
        rax = *(void**)((uintptr_t)rbp + 0x260);
        (*(uint64_t*)((uintptr_t)rax + 0x30))--;
        if (rdi2 == r14) goto loc_bccd305;
        if (r13 == rsi) goto loc_bcccf40;
    }

loc_bcccf40:
    rdi = r13;
    r13 = *(void**)r13;
    edx = 0x18;
    rcx = rdi;
    ((void(*)())0xE935700)();
    rax = *(void**)((uintptr_t)rbp + 0x260);
    (*(uint64_t*)((uintptr_t)rax + 0x30))--;
    if (rdi == r14) goto loc_bccd305;
    if (r13 == rsi) goto loc_bcccf40;

    rax = *(void**)((uintptr_t)rbp + 0x108);
    *(void**)rax = r13;
    goto loc_bccd384;

loc_bcccf7c:
    rax = *(void**)((uintptr_t)rsi + 8);
    *(void**)rax = nullptr;
    rcx = *(void**)rsi;
    if (!rcx) goto loc_bcccfa5;

    while (true) {
        rsi = *(void**)rcx;
        edx = 0x18;
        ((void(*)())0xE935700)();
        rcx = rsi;
        if (!rsi) break;
    }

loc_bcccfa5:
    rax = *(void**)((uintptr_t)rdi + 0x28);
    *(void**)rax = rax;
    *(void**)((uintptr_t)rax + 8) = rax;
    *(uint64_t*)((uintptr_t)rdi + 0x30) = 0;
    rdx = *(void**)((uintptr_t)rdi + 0x38);
    rax = *(void**)((uintptr_t)rdi + 0x40);
    if (rdx == rax) goto loc_bccd3f0;
    rcx = *(void**)((uintptr_t)rdi + 0x28);
    r9 = rax;
    r9 = (void*)((uintptr_t)r9 - (uintptr_t)rdx);
    r9 = (void*)((uintptr_t)r9 - 8);
    if ((uintptr_t)r9 >= 0x18) goto loc_bccd39b;
    r8 = rdx;
    goto loc_bccd3e0;

    (void)s;
    return;

alloc_fail_0xbccce857: (void)0;
alloc_fail_0xbccce865: (void)0;
alloc_fail_0xbccce829: (void)0;
alloc_fail_0xbccce839: (void)0;
loc_bccf08a: (void)0;
loc_bccf0fd: (void)0;
loc_bccf203: (void)0;
loc_bcceccc: (void)0;
loc_bccdbf0: (void)0;
loc_bccd305: (void)0;
loc_bccd384: (void)0;
loc_bccd3f0: (void)0;
loc_bccd3e0: (void)0;
loc_bccd39b: (void)0;
loc_bccce9d: (void)0;

// Layout static_assert for liftcheck
static_assert(sizeof(ChunkState_bcc7f20_c03) == 24, "ChunkState_bcc7f20_c03 layout");

}

#if 0
0xbccc713  cmp rax,0x200
0xbccc719  jb short 0xBCCC754
0xbccc71b  mov rcx,[0x1233E1A8]
0xbccc722  mov rax,[rcx]
0xbccc725  mov rax,[rax+8]
0xbccc72d  mov rdx,r14
0xbccc730  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccc754  mov rcx,[0x1233E1A8]
0xbccc75b  mov rax,[rcx]
0xbccc75e  mov rax,[rax+8]
0xbccc762  mov rdx,rdi
0xbccc765  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccc7a5  call 0xEEC6DE0
0xbccc7d4  call 0xAA710
0xbccc80b  call 0xA1C40
0xbccc829  mov rcx,[0x1233E1A8]
0xbccc830  mov rax,[rcx]
0xbccc833  mov rax,[rax+8]
0xbccc837  mov edx,0x68
0xbccc83c  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccc8af  mov rcx,[0x1233E1A8]
0xbccc8b6  mov rax,[rcx]
0xbccc8b9  mov rax,[rax+8]
0xbccc8bd  mov edx,0x80
0xbccc8c2  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccc914  call 0xE935700
0xbcccafe  mov r8,[0xF99FFA0]
0xbcccb15  call r8                      // FIXED: call rax (allocator allocate, in rax at call)
0xbcccd8f  mov r10,[0xF99FFA0]
0xbcccdac  call r10                     // FIXED: call rax (allocator allocate, in rax at call)
0xbcccde1  call 0xBC71F60
0xbccce38  call 0xEBCE5E0
0xbccce5b  call 0xBC729E0
0xbccce75  call 0xBC73000
0xbcccf0f  call 0xE935700
0xbcccf4f  call 0xE935700
0xbcccf98  call 0xE935700
0xbccd04c  call r10
0xbccd06e  call 0xEEC6EC0
0xbccd084  call 0xBC71F60
0xbccd0e7  call 0xEBCE5E0
0xbccd10e  call 0xBC729E0
0xbccd164  call r10
0xbccd183  call 0xEEC6EC0
0xbccd199  call 0xBC71F60
0xbccd1f2  call 0xEBCE5E0
0xbccd216  call 0xBC729E0
0xbccd34f  call 0xE935700
0xbccd420  call 0xBCC7570
0xbccd4fb  call 0xEEC73F0
0xbccd5c0  mov rcx,[0x1233E1A8]
0xbccd5c7  mov rax,[rcx]
0xbccd5ca  mov rax,[rax+8]
0xbccd5ce  mov rdx,r14
0xbccd5d1  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccd614  mov rcx,[0x1233E1A8]
0xbccd61b  mov rax,[rcx]
0xbccd61e  mov rax,[rax+8]
0xbccd622  mov rdx,rdi
0xbccd625  call qword ptr [0xF99FFA0]  // FIXED: call rax (allocator allocate)
0xbccd677  call 0xE935700
0xbccd74a  call 0xBC72C80
0xbccda5e  mov rcx,[0x12ADF800]
0xbccda65  lea r8,[rdi+0x10]
0xbccda69  mov rax,[rcx]
0xbccda6c  mov rax,[rax+8]
0xbccda70  mov r10,[0xF99FFA0]
0xbccda8d  call r10                     // FIXED: call rax (allocator allocate, in rax at call)
0xbccdac2  call 0xBC71F60
0xbccdb1d  call 0xEBCE5E0
0xbccdb40  call 0xBC729E0
0xbccdb5f  call 0xBC72C80
0xbccdb85  call 0xBC73000
0xbccdba4  call 0xBC73000
0xbccdbbf  call 0x9BC830
0xbccdbcd  call 0x9BC830
0xbccdbdb  call 0x9BC830
0xbccdc42  call 0xBCC7570
0xbccdc96  call 0xBCC7CE0
0xbccdf72  call r8
0xbccdf89  call r8
0xbcce016  call r8
0xbcce02a  call r8
0xbcce05a  call r8
0xbcce072  call r8
0xbcce22e  call qword ptr [0xF99FFA0]
0xbccdf04  mov rcx,rdi
#endif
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
    uint32_t edx32 = 0;
    uint32_t ecx32 = 0;
    uint16_t di = 0;
    void* r11 = nullptr;
    uintptr_t rdi_val = 0;
    uintptr_t hash = 0;
    uintptr_t val = 0;
    uintptr_t diff = 0;
    uintptr_t diff2 = 0;
    uintptr_t rcx_val = 0;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f, xmm6 = 0.0f;
    uint64_t xmm0_bcast = 0;
    uint32_t r11d_counter = 0;
    uint32_t r8d_counter = 0;
    uint32_t r8d = 0;
    uint32_t r9d = 0;

    // 0xbccc713..0xbccc752
    rdi = nullptr;
    r14 = (void*)((uintptr_t)rdi + 0x27);
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    rdx = r14;
    {
        void* (*allocFn)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem = allocFn(rax, (size_t)rdx);
        if (!mem) goto alloc_fail_0xbccce857;
        rbx = mem;
        if (!rax) goto alloc_fail_0xbccce857;
        rax = rbx;
        rbx = (void*)(((uintptr_t)rbx + 0x27) & ~0x1F);
        *(void**)((uintptr_t)rbx - 8) = rax;
    }
    goto loc_bccc778;

    // 0xbccc754..0xbccc772
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    rdx = rax;
    {
        void* (*allocFn2)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem = allocFn2(rdi, (size_t)rax);
        if (!mem) goto alloc_fail_0xbccce865;
        rbx = mem;
    }
    goto loc_bccc778;

loc_bccc778:
    // 0xbccc778..0xbccc7d4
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
    *(uint8_t*)((uintptr_t)rdi + 0x108) = 0;
    *(uint32_t*)((uintptr_t)rdi + 0x110) = 0;
    *(uint64_t*)((uintptr_t)rdi + 0x118) = 0;
    *(uint64_t*)((uintptr_t)rdi + 0x120) = 0;

    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    edx32 = 0x68;
    {
        void* (*allocFn3)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* rdi3 = allocFn3(rax, (size_t)edx32);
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
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    edx32 = 0x80;
    {
        void* (*allocFn4)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* rdi4 = allocFn4(rax, (size_t)edx32);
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

loc_bccc914:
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
    hash ^= (val & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 8) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 16) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 24) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 32) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 40) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 48) & 0xFF); hash *= 0x100000001B3;
    hash ^= ((val >> 56) & 0xFF); hash *= 0x100000001B3;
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
    rax = *(void**)((uintptr_t)rax + 8);
    {
        *(uint64_t*)((uintptr_t)rbp + 0x98) = 0;
        edx32 = 0x68;
        void* (*allocFn5)(void*, size_t) = (void* (*)(void*, size_t))rax;
        void* mem5 = allocFn5(rax, (size_t)edx32);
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

loc_bcccc10:
    r10 = *(void**)((uintptr_t)rbx + 0x60);
    r8 = *(void**)((uintptr_t)rbx + 0x78);
    r9 = *(void**)((uintptr_t)rbx + 0x50);
    eax = 0;
    al = (uint8_t)eax;

loc_bccccc0:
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

loc_bcccfe9:
    *(uint32_t*)((uintptr_t)rdi + 0x18) = 2;
    if (!(*(uint8_t*)0x12ADFA50 & 4)) goto loc_bccce9d;

    rsi = *(void**)((uintptr_t)r13 + 0x28);
    rsi = (void*)((uintptr_t)rsi - (uintptr_t)*(void**)((uintptr_t)r13 + 0x20));
    rax = rsi;
    if ((uintptr_t)rax >> 0x20) goto loc_bccf203;

    rcx = *(void**)0x12ADF800;
    r8 = (void*)((uintptr_t)rsi + 0x10);
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    {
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
        edx32 = 0x7FFFFFFF;
        {
            int eax_val = ((int(*)(void*, uint32_t))0xEBCE5E0)(rcx, (uint32_t)edx32);
            if (eax_val) {
                *(uint32_t*)((uintptr_t)rbp + 0x240) = (uint32_t)eax_val;
                *(void**)((uintptr_t)rbp + 0x238) = rbx;
            }
        }
    }
    rcx = r14;
    edx32 = (uint32_t)di;
    r8 = (void*)((uintptr_t)rbp + 0x238);
    ((void(*)(void*, uint32_t, void*))0xBC729E0)(rcx, edx32, r8);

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
        edx32 = 0x18;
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
    edx32 = 0x18;
    rcx2 = rdi;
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
        edx32 = 0x18;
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

loc_bccd39b:
    r9 = (void*)((uintptr_t)r9 >> 3);
    r9 = (void*)((uintptr_t)r9 + 1);
    r10 = r9;
    r10 = (void*)((uintptr_t)r10 & 0xFFFFFFFFFFFFFFFCull);
    r8 = (void*)((uintptr_t)rdx + (uintptr_t)r10 * 8);
    xmm0_bcast = (uint64_t)(uintptr_t)rcx;
    r11d_counter = 0;
loc_bccd3c0:
    *(void**)((uintptr_t)rdx + (uintptr_t)r11d_counter * 8) = rcx;
    *(void**)((uintptr_t)rdx + (uintptr_t)r11d_counter * 8 + 0x10) = rcx;
    r11d_counter += 4;
    if (r10 != (void*)(uintptr_t)r11d_counter) goto loc_bccd3c0;
    if (r9 == r10) goto loc_bccd3f0;
    goto loc_bccd3e0;

loc_bccd3e0:
    *(void**)r8 = rcx;
    r8 = (void*)((uintptr_t)r8 + 8);
    if (r8 != rax) goto loc_bccd3e0;

loc_bccd3f0:
    if (*(uint8_t*)((uintptr_t)rdi + 0x60) != 1) goto loc_bccd460;
    rsi = *(void**)((uintptr_t)r12 + 0x38);
    rax = *(void**)rsi;
loc_bccd400:
    if (rax == rsi) goto loc_bccd460;
    rdi = rax;
    if (*(uint8_t*)((uintptr_t)rax + 0x44) == 0) goto loc_bccd40e;
    goto loc_bccd426;
loc_bccd40e:
    r8 = (void*)((uintptr_t)rdi + 0x45);
    rcx = *(void**)((uintptr_t)rbp + 0x228);
    rdx = (void*)((uintptr_t)rbp + 0x238);
    ((void(*)(void*, void*, void*))0xBCC7570)(rcx, rdx, r8);
loc_bccd426:
    rcx = *(void**)((uintptr_t)rdi + 0x10);
    if (*(uint8_t*)((uintptr_t)rcx + 0x19) == 0) goto loc_bccd450;
loc_bccd430:
    rax = *(void**)((uintptr_t)rdi + 8);
    if (*(uint8_t*)((uintptr_t)rax + 0x19) != 0) goto loc_bccd400;
    rcx = rdi;
    rdi = rax;
    if (rcx == *(void**)((uintptr_t)rax + 0x10)) goto loc_bccd430;
    rax = rdi;
    goto loc_bccd400;
loc_bccd450:
    rax = rcx;
    rcx = *(void**)rcx;
    if (*(uint8_t*)((uintptr_t)rcx + 0x19) == 0) goto loc_bccd450;
    goto loc_bccd400;

loc_bccd460:
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    rax = *(void**)((uintptr_t)rsi + 0x120);
    rax = (void*)((uintptr_t)rax + 1);
    if ((int64_t)(uintptr_t)rax < 0) goto loc_bccd47d;
    xmm0 = (float)(int64_t)(uintptr_t)rax;
    goto loc_bccd495;
loc_bccd47d:
    rcx = rax;
    rcx = (void*)((uintptr_t)rcx >> 1);
    eax = (uint32_t)((uintptr_t)rcx & 1u);
    rax = (void*)((uintptr_t)rax | (uintptr_t)rcx);
    xmm0 = (float)(int64_t)(uintptr_t)rax;
    xmm0 = xmm0 + xmm0;
    goto loc_bccd495;

loc_bccd495:
    rdi = (void*)0xCBF29CE484222325;
    r13 = (void*)(uintptr_t)*(uint8_t*)((uintptr_t)rbp + 0xE0);
    r14 = *(void**)((uintptr_t)rbp + 0x120);
    r9 = *(void**)((uintptr_t)rbp + 0x128);
    rbx = *(void**)((uintptr_t)rsi + 0x148);
    if ((int64_t)(uintptr_t)rbx < 0) goto loc_bccd4c8;
    xmm1 = (float)(int64_t)(uintptr_t)rbx;
    goto loc_bccd4df;
loc_bccd4c8:
    rax = rbx;
    rax = (void*)((uintptr_t)rax >> 1);
    ecx32 = (uint32_t)((uintptr_t)rbx & 1u);
    rcx = (void*)((uintptr_t)rax | (uintptr_t)ecx32);
    xmm1 = (float)(int64_t)(uintptr_t)rcx;
    xmm1 = xmm1 + xmm1;
loc_bccd4df:
    xmm2 = *(float*)((uintptr_t)rsi + 0x110);
    xmm3 = xmm0;
    xmm3 = xmm3 / xmm1;
    if (!(xmm3 > xmm2)) goto loc_bccd9a0;
    xmm0 = xmm0 / xmm2;
    xmm0 = ((float(*)(float))0xEEC73F0)(xmm0);
    rcx = (void*)(int64_t)(int32_t)xmm0;
    rdx = rcx;
    rdx = (void*)((int64_t)(uintptr_t)rdx >> 0x3F);
    xmm0 = xmm0 - xmm6;
    rax = (void*)(int64_t)(int32_t)xmm0;
    rax = (void*)((uintptr_t)rax & (uintptr_t)rdx);
    rax = (void*)((uintptr_t)rax | (uintptr_t)rcx);
    if ((uintptr_t)rax >= 9) goto loc_bccd528_done;
    rax = (void*)8;
loc_bccd528_done:
    if ((uintptr_t)rbx >= (uintptr_t)rax) goto loc_bccd54a;
    rcx = (void*)((uintptr_t)rbx * 8);
    if ((uintptr_t)rcx <= (uintptr_t)rax) rcx = rax;
    if ((uintptr_t)rbx >= 0x200) rcx = rax;
    rbx = rcx;
loc_bccd54a:
    rax = (void*)0x800000000000001ull;
    if ((uintptr_t)rbx >= (uintptr_t)rax) goto loc_bccf1f6;
    rax = (void*)((uintptr_t)rbx - 1);
    rax = (void*)((uintptr_t)rax | 1ull);
    {
        uint64_t v = (uint64_t)(uintptr_t)rax;
        int idx = 63;
        while (idx > 0 && ((v >> idx) & 1ull) == 0) idx--;
        rcx = (void*)(uintptr_t)(idx + 1);
    }
    rsi = (void*)1;
    rsi = (void*)((uintptr_t)rsi << (uintptr_t)rcx);
    r9 = (void*)2;
    r9 = (void*)((uintptr_t)r9 << (uintptr_t)rcx);
    rax = *(void**)((uintptr_t)rbp + 0x258);
    r12 = *(void**)((uintptr_t)rax + 0x118);
    rdx = *(void**)((uintptr_t)rax + 0x128);
    rax = *(void**)((uintptr_t)rax + 0x130);
    r8 = rax;
    r8 = (void*)((uintptr_t)r8 - (uintptr_t)rdx);
    r10 = r8;
    r10 = (void*)((int64_t)(uintptr_t)r10 >> 3);
    if ((uintptr_t)r10 >= (uintptr_t)r9) goto loc_bccd5f5;
    rdi = (void*)0x10;
    rdi = (void*)((uintptr_t)rdi << (uintptr_t)rcx);
    if ((uintptr_t)rbx < 0x81) goto loc_bccd614;
    r14 = (void*)((uintptr_t)rdi + 0x27);
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    rdx = r14;
    {
        void* (*allocFn)(void*, size_t) = (void* (*)(void*, size_t))rax;
        rbx = allocFn(rax, (size_t)rdx);
    }
    if (!rbx) goto loc_bccdbca;
loc_bccd5e4:
    rax = rbx;
    rbx = (void*)((uintptr_t)rbx + 0x27);
    rbx = (void*)((uintptr_t)rbx & ~0x1Full);
    *(void**)((uintptr_t)rbx - 8) = rax;
    goto loc_bccd638;

loc_bccd5f5:
    if (rdx == rax) goto loc_bccd7ac;
    r8 = (void*)((uintptr_t)r8 - 8);
    if ((uintptr_t)r8 >= 0x18) goto loc_bccd755;
    rcx = rdx;
    goto loc_bccd7a0;

loc_bccd614:
    rcx = *(void**)0x1233E1A8;
    rax = *(void**)rcx;
    rax = *(void**)((uintptr_t)rax + 8);
    rdx = rdi;
    {
        void* (*allocFn)(void*, size_t) = (void* (*)(void*, size_t))rax;
        rbx = allocFn(rax, (size_t)rdx);
    }
    if (!rbx) goto loc_bccdbd8;
loc_bccd638:
    rax = *(void**)((uintptr_t)rbp + 0x258);
    rcx = *(void**)((uintptr_t)rax + 0x128);
    rdx = *(void**)((uintptr_t)rax + 0x138);
    rdx = (void*)((uintptr_t)rdx - (uintptr_t)rcx);
    if (rdx == nullptr) goto loc_bccd67c;
    if ((uintptr_t)rdx < 0x1000) goto loc_bccd677;
    rax = *(void**)((uintptr_t)rcx - 8);
    rcx = (void*)((uintptr_t)rcx - 8);
    rcx_val = (uintptr_t)rcx - (uintptr_t)rax;
    if (rcx_val >= 0x20) goto loc_bcceccc;
    rdx = (void*)((uintptr_t)rdx + 0x27);
    rcx = rax;
loc_bccd677:
    ((void(*)())0xE935700)();

loc_bccd67c:
    rax = *(void**)((uintptr_t)rbp + 0x258);
    *(void**)((uintptr_t)rax + 0x128) = rbx;
    {
        void* rax2 = (void*)((uintptr_t)rbx + (uintptr_t)rdi);
        *(void**)((uintptr_t)rax + 0x130) = rax2;
        *(void**)((uintptr_t)rax + 0x138) = rax2;
    }
    rdi = (void*)((uintptr_t)rdi - 8);
    if ((uintptr_t)rdi >= 0x18) goto loc_bccd6b5;
    rcx = rbx;
    rdi = (void*)0xCBF29CE484222325;
    goto loc_bccd710;

loc_bccd6b5:
    rdi = (void*)((uintptr_t)rdi >> 3);
    rdi = (void*)((uintptr_t)rdi + 1);
    rdx = rdi;
    rdx = (void*)((uintptr_t)rdx & 0xFFFFFFFFFFFFFFFCull);
    rcx = (void*)((uintptr_t)rbx + (uintptr_t)rdx * 8);
    xmm0_bcast = (uint64_t)(uintptr_t)r12;
    r8d_counter = 0;
loc_bccd6e0:
    *(void**)((uintptr_t)rbx + (uintptr_t)r8d_counter * 8) = r12;
    *(void**)((uintptr_t)rbx + (uintptr_t)r8d_counter * 8 + 0x10) = r12;
    r8d_counter += 4;
    if (rdx != (void*)(uintptr_t)r8d_counter) goto loc_bccd6e0;
    if (rdi == rdx) goto loc_bccd7ac;
    rdi = (void*)0xCBF29CE484222325;
    goto loc_bccd710;

loc_bccd710:
    *(void**)rcx = r12;
    rcx = (void*)((uintptr_t)rcx + 8);
    if (rcx != rax) goto loc_bccd710;
    goto loc_bccd7ac;

loc_bccd7ac:
    // 0xbccd7ac..0xbccdf04
    rax = *(void**)((uintptr_t)rbp + 0x258);
    rcx = (void*)((uintptr_t)rax + 0x140);
    rcx = (void*)((uintptr_t)rcx - 1);
    *(void**)((uintptr_t)rax + 0x140) = rcx;
    rax = *(void**)((uintptr_t)rbp + 0x258);
    *(void**)((uintptr_t)rax + 0x148) = rsi;
    rsi = rax;
    r9 = *(void**)((uintptr_t)rax + 0x118);
    rax = *(void**)r9;
    if (rax != r12) goto loc_bccd7f2;
    goto loc_bccd948;

loc_bccd7e0:
    *(void**)((uintptr_t)r8 + (uintptr_t)rdx) = rcx;
loc_bccd7e4:
    *(void**)((uintptr_t)r8 + (uintptr_t)rdx + 8) = rcx;
loc_bccd7e9:
    if (rax == r12) goto loc_bccd93a;
loc_bccd7f2:
    rcx = rax;
    rax = *(void**)rax;
    dl = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x10);
    dl ^= (uint8_t)(uintptr_t)rdi;
    r10 = (void*)0x100000001B3;
    rdx = (void*)((uintptr_t)dl * (uintptr_t)r10);
    r8d = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x11);
    r8 = (void*)((uintptr_t)r8d ^ (uintptr_t)rdx);
    r8 = (void*)((uintptr_t)r8 * (uintptr_t)r10);
    dl = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x12);
    rdx = (void*)((uintptr_t)dl ^ (uintptr_t)r8);
    rdx = (void*)((uintptr_t)rdx * (uintptr_t)r10);
    r8d = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x13);
    r8 = (void*)((uintptr_t)r8d ^ (uintptr_t)rdx);
    r8 = (void*)((uintptr_t)r8 * (uintptr_t)r10);
    dl = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x14);
    rdx = (void*)((uintptr_t)dl ^ (uintptr_t)r8);
    rdx = (void*)((uintptr_t)rdx * (uintptr_t)r10);
    r8d = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x15);
    r8 = (void*)((uintptr_t)r8d ^ (uintptr_t)rdx);
    r8 = (void*)((uintptr_t)r8 * (uintptr_t)r10);
    r9d = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x16);
    r9 = (void*)((uintptr_t)r9d ^ (uintptr_t)r8);
    r9 = (void*)((uintptr_t)r9 * (uintptr_t)r10);
    dl = (uint8_t)*(uint8_t*)((uintptr_t)rcx + 0x17);
    rdx = (void*)((uintptr_t)dl ^ (uintptr_t)r9);
    rdx = (void*)((uintptr_t)rdx * (uintptr_t)r10);
    rdx = (void*)((uintptr_t)rdx & (uintptr_t)*(void**)((uintptr_t)rsi + 0x140));
    rdx = (void*)((uintptr_t)rdx << 4);
    r8 = *(void**)((uintptr_t)rsi + 0x128);
    r10 = *(void**)((uintptr_t)r8 + (uintptr_t)rdx);
    if (r10 == r12) goto loc_bccd7e0;
    r9 = *(void**)((uintptr_t)r8 + (uintptr_t)rdx + 8);
    r11 = *(void**)((uintptr_t)rcx + 0x10);
    if (r11 == *(void**)((uintptr_t)r9 + 0x10)) goto loc_bccd8d0;
loc_bccd890:
    if (r10 == r9) goto loc_bccd909;
    r9 = *(void**)((uintptr_t)r9 + 8);
    if (r11 == *(void**)((uintptr_t)r9 + 0x10)) goto loc_bccd890;
    rdx = *(void**)r9;
    r8 = *(void**)((uintptr_t)rcx + 8);
    *(void**)r8 = rax;
    r9 = *(void**)((uintptr_t)rax + 8);
    *(void**)r9 = rdx;
    r10 = *(void**)((uintptr_t)rdx + 8);
    *(void**)r10 = rcx;
    *(void**)((uintptr_t)rdx + 8) = r9;
    *(void**)((uintptr_t)rax + 8) = r8;
    *(void**)((uintptr_t)rcx + 8) = r10;
    goto loc_bccd7e9;
loc_bccd8d0:
    r9 = *(void**)r9;
    if (r9 == rcx) goto loc_bccd7e4;
    r10 = *(void**)((uintptr_t)rcx + 8);
    *(void**)r10 = rax;
    r11 = *(void**)((uintptr_t)rax + 8);
    *(void**)r11 = r9;
    rsi = *(void**)((uintptr_t)r9 + 8);
    *(void**)rsi = rcx;
    *(void**)((uintptr_t)r9 + 8) = r11;
    *(void**)((uintptr_t)rax + 8) = r10;
    *(void**)((uintptr_t)rcx + 8) = rsi;
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    goto loc_bccd7e4;
loc_bccd909:
    r10 = *(void**)((uintptr_t)rcx + 8);
    *(void**)r10 = rax;
    r11 = *(void**)((uintptr_t)rax + 8);
    *(void**)r11 = r9;
    rsi = *(void**)((uintptr_t)r9 + 8);
    *(void**)rsi = rcx;
    *(void**)((uintptr_t)r9 + 8) = r11;
    *(void**)((uintptr_t)rax + 8) = r10;
    *(void**)((uintptr_t)rcx + 8) = rsi;
    rsi = *(void**)((uintptr_t)rbp + 0x258);
    *(void**)((uintptr_t)r8 + (uintptr_t)rdx) = rcx;
    goto loc_bccd7e9;
loc_bccd93a:
    r9 = *(void**)((uintptr_t)rsi + 0x118);
    rcx = *(void**)((uintptr_t)rsi + 0x140);
loc_bccd948:
    rcx = (void*)((uintptr_t)rcx & (uintptr_t)r15);
    rax = *(void**)((uintptr_t)rbp + 0x50);
    r8 = *(void**)rax;
    rcx = (void*)((uintptr_t)rcx << 4);
    rax = *(void**)((uintptr_t)r8 + (uintptr_t)rcx + 8);
    if (rax == r9) goto loc_bccd9a0;
    r14 = *(void**)((uintptr_t)rbp + 0x120);
    rdx = *(void**)((uintptr_t)rbp + 0x260);
    rdx = *(void**)((uintptr_t)rdx + 0x10);
    if (rdx == *(void**)((uintptr_t)rax + 0x10)) goto loc_bccd98f;
    rcx = *(void**)((uintptr_t)r8 + (uintptr_t)rcx);
loc_bccd980:
    if (rax == rcx) goto loc_bccd994;
    rax = *(void**)((uintptr_t)rax + 8);
    if (rdx == *(void**)((uintptr_t)rax + 0x10)) goto loc_bccd98f;
    goto loc_bccd980;
loc_bccd98f:
    r9 = *(void**)rax;
    goto loc_bccd9a0;
loc_bccd994:
    r9 = rax;
loc_bccd9a0:
    *(uint64_t*)((uintptr_t)rbp + 0x38) = 0;
    rcx = *(void**)((uintptr_t)r9 + 8);
    *(uint64_t*)((uintptr_t)rsi + 0x120) += 1;
    r8 = *(void**)((uintptr_t)rbp + 0x260);
    *(void**)r8 = r9;
    *(void**)((uintptr_t)r8 + 8) = rcx;
    *(void**)rcx = r8;
    *(void**)((uintptr_t)r9 + 8) = r8;
    rax = *(void**)((uintptr_t)rsi + 0x128);
    r15 = (void*)((uintptr_t)r15 & (uintptr_t)*(void**)((uintptr_t)rsi + 0x140));
    r15 = (void*)((uintptr_t)r15 << 4);
    rdx = *(void**)((uintptr_t)rax + (uintptr_t)r15);
    if (rdx == *(void**)((uintptr_t)rsi + 0x118)) goto loc_bccda13;
    if (rdx == r9) goto loc_bccda2c;
    if (*(void**)((uintptr_t)rax + (uintptr_t)r15 + 8) != rcx) goto loc_bccc9e0;
    rcx = *(void**)((uintptr_t)rbp + 0x260);
    *(void**)((uintptr_t)rax + (uintptr_t)r15 + 8) = rcx;
    r8 = *(void**)((uintptr_t)rbp + 0x230);
    r8 = (void*)((uintptr_t)r8 + 8);
    goto loc_bccc9e4;
loc_bccda13:
    *(void**)((uintptr_t)rax + (uintptr_t)r15) = r8;
    *(void**)((uintptr_t)rax + (uintptr_t)r15 + 8) = r8;
    r8 = *(void**)((uintptr_t)rbp + 0x230);
    r8 = (void*)((uintptr_t)r8 + 8);
    goto loc_bccc9e4;
loc_bccda2c:
    rcx = *(void**)((uintptr_t)rbp + 0x260);
    *(void**)((uintptr_t)rax + (uintptr_t)r15) = rcx;
    r8 = *(void**)((uintptr_t)rbp + 0x230);
    r8 = (void*)((uintptr_t)r8 + 8);
    goto loc_bccc9e4;

    (void)s;
    (void)hash;
    (void)val;
    (void)diff;
    (void)diff2;
    (void)rcx_val;
    (void)xmm0_bcast;
    (void)r11d_counter;
    (void)r8d_counter;
    return;

loc_bccce9d: (void)0;
loc_bccd9a0_dup: (void)0;
loc_bccc9e4: (void)0;
loc_bccf1f6: (void)0;
loc_bccdbca: (void)0;
loc_bccd755: (void)0;
loc_bccd7a0: (void)0;
loc_bccdbd8: (void)0;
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
}

// Layout static_assert for liftcheck
static_assert(sizeof(ChunkState_bcc7f20_c03) == 24, "ChunkState_bcc7f20_c03 layout");

#if 0
0xbccc730  call qword ptr [0xF99FFA0]
0xbccc765  call qword ptr [0xF99FFA0]
0xbccc7a5  call 0xEEC6DE0
0xbccc7d4  call 0xAA710
0xbccc80b  call 0xA1C40
0xbccc83c  call qword ptr [0xF99FFA0]
0xbccc8c2  call qword ptr [0xF99FFA0]
0xbccc914  call 0xE935700
0xbcccb15  call r8
0xbcccb59  call 0xA1C40
0xbcccdac  call r10
0xbcccdcb  call 0xEEC6EC0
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
0xbccd5d1  call qword ptr [0xF99FFA0]
0xbccd625  call qword ptr [0xF99FFA0]
0xbccd677  call 0xE935700
0xbccd74a  call 0xBC72C80
0xbccda8d  call r10
0xbccdaac  call 0xEEC6EC0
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
0xbccdcf5  call qword ptr [0xF99FFA0]
0xbccdd0b  call qword ptr [0xF99FFA0]
0xbccdd60  call 0xE935700
0xbccddc2  call 0xE935700
0xbccdde1  call 0xBCD2CD0
#endif
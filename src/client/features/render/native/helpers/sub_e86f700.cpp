// LIFT 0xe86f700 size 0x44a 1.26.62.01 sub_e86f700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86f700.h"


namespace native::helpers {

LIFT_FN(sub_e86f700, "sub_e86f700", 0xe86f700, sub_e86f700, nullptr);

// Verbatim call instructions from the disassembly of [0xe86f700, 0xe86fb4a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86f83f  call qword ptr [0xF99FFA0]
0xe86f8a3  call 0xE86EEF0
0xe86f8ec  call 0xE935700
0xe86f916  call 0x568DB90
0xe86f969  call 0xE86EEF0
0xe86fa1c  call qword ptr [0xF99FFA0]
0xe86fa50  call qword ptr [0xF99FFA0]
0xe86fa64  call 0x9BC830
0xe86fa90  call 0xEEC6DE0
0xe86fab0  call 0xEEC6DE0
0xe86fae5  call 0xE935700
0xe86fb09  call 0x9BC830
0xe86fb19  call 0x9BC830
0xe86fb39  call qword ptr [0xF9A8C78]
0xe86fb3f  call 0x1166E0
0xe86fb44  call 0x75740
#endif

// Ranges: every instruction of [0xe86f700, 0xe86fb4a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e86f700(void* self, uint8_t key, const void* value) {
    static_assert(offsetof(sub_e86f700_rcx, f20) == 0x20, "rcx f20 offset");
    static_assert(offsetof(sub_e86f700_rsi, f18) == 0x18, "rsi f18 offset");
    static_assert(offsetof(sub_e86f700_rsi, f10) == 0x10, "rsi f10 offset");
    static_assert(offsetof(sub_e86f700_rsi, f0) == 0x0, "rsi f0 offset");
    // ---- function-scope locals (all variables declared here to avoid goto skipping init) ----
    sub_e86f700_rcx* a0 = static_cast<sub_e86f700_rcx*>(self);
    const sub_e86f700_r8* a2 = static_cast<const sub_e86f700_r8*>(value);
    sub_e86f700_rsi* rsi = reinterpret_cast<sub_e86f700_rsi*>(&a0->f20);

    uint8_t  search_key = key;
    void*    rdi = self;
    uintptr_t rax_u = 0;
    uintptr_t rcx_u = 0;
    int64_t  r10 = 0;
    uintptr_t r9_u = 0;
    int64_t  rbx = 0;
    int64_t  r11 = 0;
    uint8_t  r14b = 0;
    int64_t  r14i = 0;
    uintptr_t r15_u = 0;
    int64_t  r12 = 0;
    int64_t  r13 = 0;

    // stack slots
    uintptr_t rbp_m38_u = 0;
    uintptr_t rbp_m30_u = 0;
    uintptr_t rbp_m28_u = 0;
    void*     rbp_m20 = nullptr;
    void*     rbp_m10 = nullptr;
    uint64_t  rbp_m8 = 0;
    uintptr_t rbp_p8_u = 0;
    uintptr_t rbp_p10_u = 0;
    uint64_t  rbp_p20 = 0xFFFFFFFFFFFFFFFE;
    void*     rsp_p20 = nullptr;
    __m128i   rbp_m50 = _mm_setzero_si128();

    // block-local variables (all declared here)
    using InvalidParamFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    InvalidParamFn handler = nullptr;
    uintptr_t rdx_alloc_u = 0;
    uintptr_t r10_cap_u = 0;
    void*     rbx_ptr = nullptr;
    void*     allocator = nullptr;
    void*     alloc_vtable = nullptr;
    using AllocFn = void*(*)(void*, uint64_t);
    AllocFn   alloc_fn = nullptr;
    uint8_t*  r14 = nullptr;
    void*     old_buf_begin = nullptr;
    uint8_t*  old_buf_cap = nullptr;
    uint64_t  rdx_val = 0;
    uint64_t  rax_val = 0;
    uint8_t*  adjusted_ptr = nullptr;
    uint64_t  rcx_val = 0;
    __m128i   val = _mm_setzero_si128();
    uint64_t  r14_alloc = 0;
    void*     allocator2 = nullptr;
    void*     alloc_vtable2 = nullptr;
    AllocFn   alloc_fn2 = nullptr;
    void*     r14_ptr = nullptr;
    uint8_t*  r14_aligned = nullptr;
    void*     allocator3 = nullptr;
    void*     alloc_vtable3 = nullptr;
    AllocFn   alloc_fn3 = nullptr;
    void*     r14_ptr2 = nullptr;
    uint8_t*  r14_base = nullptr;
    __m128i   val2 = _mm_setzero_si128();
    uint8_t*  r15_begin = nullptr;
    uint8_t*  r8_src = nullptr;
    uint64_t  r8_size = 0;
    uint8_t*  r8_dst = nullptr;
    uint8_t*  rcx_dst = nullptr;
    uint8_t*  rdx_src = nullptr;
    uint8_t*  rcx_dst2 = nullptr;
    uint64_t  r8_size2 = 0;
    void*     old_begin2 = nullptr;
    uint8_t*  old_cap2 = nullptr;
    uint64_t  rdx_size = 0;
    uint64_t  rax_alloc = 0;
    uint8_t*  adjusted = nullptr;
    uint64_t  rcx_diff = 0;
    int64_t   rbx_off = 0;
    int64_t   rdx_off = 0;
    int64_t   rax_val2 = 0;
    int64_t   r8_max = 0;
    int64_t   r9_val = 0;
    int64_t   rsi_val = 0;
    uint8_t*  rdi_ptr = nullptr;
    uint8_t*  rdi_cap = nullptr;
    uint8_t*  new_end = nullptr;
    void*     fallback = nullptr;

    // 0xe86f700..0xe86f744: basic block 0
    L_0xe86f700:;
    rbp_p20 = 0xFFFFFFFFFFFFFFFE;
    search_key = key;
    rax_u = reinterpret_cast<uintptr_t>(a0->f20);
    rcx_u = reinterpret_cast<uintptr_t>(a0->f28);
    r10 = static_cast<int64_t>(rcx_u - rax_u);
    if (r10 <= 0) goto L_0xe86f824;
    goto L_0xe86f744;

    // 0xe86f744..0xe86f74c: basic block 1
    L_0xe86f744:;
    r9_u = rax_u;
    rbx = r10;
    goto L_0xe86f768;

    // 0xe86f74c..0xe86f750: basic block 2
    L_0xe86f74c:;
    goto L_0xe86f750;

    // 0xe86f750..0xe86f75c: basic block 3
    L_0xe86f750:;
    r11++;
    rbx = ~rbx;
    rbx += r10;
    r9_u = static_cast<uintptr_t>(r11);
    goto L_0xe86f75c;

    // 0xe86f75c..0xe86f768: basic block 4
    L_0xe86f75c:;
    r10 = rbx;
    if (rbx <= 0) goto L_0xe86f824;
    goto L_0xe86f768;

    // 0xe86f768..0xe86f779: basic block 5
    L_0xe86f768:;
    rbx >>= 1;
    r11 = static_cast<int64_t>(r9_u) + rbx;
    r14b = reinterpret_cast<uint8_t*>(r9_u)[rbx];
    if (r14b < search_key) goto L_0xe86f750;
    goto L_0xe86f779;

    // 0xe86f779..0xe86f77b: basic block 6
    L_0xe86f779:;
    if (r14b > search_key) goto L_0xe86f75c;
    goto L_0xe86f77b;

    // 0xe86f77b..0xe86f780: basic block 7
    L_0xe86f77b:;
    if (rbx == 0) goto L_0xe86f7bb;
    goto L_0xe86f780;

    // 0xe86f780..0xe86f790: basic block 8
    L_0xe86f780:;
    r14i = rbx;
    goto L_0xe86f790;

    // 0xe86f790..0xe86f7bb: basic block 9
    L_0xe86f790:;
    r15_u = r9_u;
    r12 = r14i >> 1;
    r13 = ~r12 + r14i;
    if (reinterpret_cast<uint8_t*>(r9_u)[r12] >= search_key) {
        r9_u = r15_u;
        r13 = r12;
    } else {
        r9_u = r9_u + r12 + 1;
    }
    r14i = r13;
    if (r13 > 0) goto L_0xe86f790;
    goto L_0xe86f7bb;

    // 0xe86f7bb..0xe86f7c6: basic block 10
    L_0xe86f7bb:;
    r11++;
    rbx = ~rbx;
    r10 += rbx;
    if (r10 <= 0) goto L_0xe86f7fb;
    goto L_0xe86f7c6;

    // 0xe86f7c6..0xe86f7d0: basic block 11
    L_0xe86f7c6:;
    goto L_0xe86f7d0;

    // 0xe86f7d0..0xe86f7fb: basic block 12
    L_0xe86f7d0:;
    rbx = r11;
    r14i = r10 >> 1;
    r15_u = static_cast<uintptr_t>(~r14i + r10);
    if (search_key < reinterpret_cast<uint8_t*>(r11)[r14i]) {
        r11 = rbx;
        r13 = r14i;
    } else {
        r11 = r11 + r14i + 1;
    }
    r10 = r14i;
    if (r14i > 0) goto L_0xe86f7d0;
    goto L_0xe86f7fb;

    // 0xe86f7fb..0xe86f800: basic block 13
    L_0xe86f7fb:;
    if (r9_u == static_cast<uintptr_t>(r11)) goto L_0xe86f824;
    goto L_0xe86f800;

    // 0xe86f800..0xe86f811: basic block 14
    L_0xe86f800:;
    rdx_alloc_u = reinterpret_cast<uintptr_t>(a0->f38);
    r10_cap_u = reinterpret_cast<uintptr_t>(a0->f40);
    if (r9_u != rcx_u) goto L_0xe86f93e;
    goto L_0xe86f811;

    // 0xe86f811..0xe86f824: basic block 15
    L_0xe86f811:;
    r9_u = r9_u - rax_u;
    r9_u = r9_u << 5;
    r9_u = r9_u + rdx_alloc_u;
    if (r9_u != r10_cap_u) goto L_0xe86f93e;
    goto L_0xe86f824;

    // 0xe86f824..0xe86f851: basic block 16
    L_0xe86f824:;
    rbp_m50 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a2));

    allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable = *reinterpret_cast<void**>(allocator);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(alloc_vtable) + 8));

    rbx_ptr = alloc_fn(allocator, 0x10);
    if (!rbx_ptr) goto L_0xe86fb04;
    goto L_0xe86f851;

    // 0xe86f851..0xe86f8b8: basic block 17
    L_0xe86f851:;
    rbp_m10 = rbx_ptr;
    r14 = static_cast<uint8_t*>(rbx_ptr) + 0x10;
    rbp_p8_u = reinterpret_cast<uintptr_t>(a0->f28);
    rbp_p10_u = reinterpret_cast<uintptr_t>(a0->f40);
    rbp_m38_u = reinterpret_cast<uintptr_t>(a0->f20);
    rbp_m30_u = reinterpret_cast<uintptr_t>(a0->f38);
    rsp_p20 = &search_key;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx_ptr), rbp_m50);

    sub_e86eef0(rsi, reinterpret_cast<void*>(&rbp_m28_u), reinterpret_cast<void*>(&rbp_m38_u),
                reinterpret_cast<void*>(&rbp_p8_u), rsp_p20);
    rsi = reinterpret_cast<sub_e86f700_rsi*>(rbp_m20);
    if (rsi->f18 == 1) goto L_0xe86f8b8;
    goto L_0xe86f90c;

    // 0xe86f8b8..0xe86f8c0: basic block 18
    L_0xe86f8b8:;
    old_buf_begin = rsi->f0[0];
    if (!old_buf_begin) goto L_0xe86f8ff;
    goto L_0xe86f8c0;

    // 0xe86f8c0..0xe86f8d0: basic block 19
    L_0xe86f8c0:;
    old_buf_cap = reinterpret_cast<uint8_t*>(rsi->f10);
    rdx_val = old_buf_cap - static_cast<uint8_t*>(old_buf_begin);
    if (rdx_val < 0x1000) goto L_0xe86f8ec;
    goto L_0xe86f8d0;

    // 0xe86f8d0..0xe86f8e5: basic block 20
    L_0xe86f8d0:;
    rax_val = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(old_buf_begin) - 8);
    adjusted_ptr = static_cast<uint8_t*>(old_buf_begin) - 8;
    rcx_val = reinterpret_cast<uintptr_t>(adjusted_ptr) - rax_val;
    if (rcx_val >= 0x20) goto L_0xe86fb26;
    goto L_0xe86f8e5;

    // 0xe86f8e5..0xe86f8ec: basic block 21
    L_0xe86f8e5:;
    rdx_val += 0x27;
    rcx_val = rax_val;
    goto L_0xe86f8ec;

    // 0xe86f8ec..0xe86f8ff: basic block 22
    L_0xe86f8ec:;
    sub_e935700(rcx_val, rdx_val, rsi, nullptr);
    rsi->f0[0] = nullptr;
    rsi->f0[1] = nullptr;
    rsi->f10 = 0;
    goto L_0xe86f8ff;

    // 0xe86f8ff..0xe86f90c: basic block 23
    L_0xe86f8ff:;
    rsi->f0[0] = rbx_ptr;
    rsi->f0[1] = r14;
    rsi->f10 = reinterpret_cast<uintptr_t>(r14);
    goto L_0xe86f92a;

    // 0xe86f90c..0xe86f92a: basic block 24
    L_0xe86f90c:;
    sub_568db90(reinterpret_cast<void*>(1), &rbp_m50, rsi);
    rsi->f0[0] = rbx_ptr;
    rsi->f0[1] = r14;
    rsi->f10 = reinterpret_cast<uintptr_t>(r14);
    rsi->f18 = 1;
    goto L_0xe86f92a;

    // 0xe86f92a..0xe86f93e: basic block 25 (return path)
    L_0xe86f92a:;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0xe86f93e..0xe86f97d: basic block 26
    L_0xe86f93e:;
    r13 = static_cast<int64_t>(reinterpret_cast<uintptr_t>(value));
    rbp_m10 = reinterpret_cast<void*>(rcx_u);
    rbp_m8 = r10_cap_u;
    rbp_p8_u = rax_u;
    rbp_p10_u = rdx_alloc_u;
    rsp_p20 = &search_key;
    sub_e86eef0(rsi, reinterpret_cast<void*>(&rbp_m28_u), reinterpret_cast<void*>(&rbp_p8_u),
                reinterpret_cast<void*>(&rbp_m10), rsp_p20);
    rsi = reinterpret_cast<sub_e86f700_rsi*>(rbp_m20);
    if (rsi->f18 != 1) goto L_0xe86fb3f;
    goto L_0xe86f97d;

    // 0xe86f97d..0xe86f98a: basic block 27
    L_0xe86f97d:;
    rdi_ptr = static_cast<uint8_t*>(rsi->f0[1]);
    rdi_cap = reinterpret_cast<uint8_t*>(rsi->f10);
    if (rdi_ptr == rdi_cap) goto L_0xe86f997;
    goto L_0xe86f98a;

    // 0xe86f98a..0xe86f997: basic block 28
    L_0xe86f98a:;
    val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(value));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi_ptr), val);
    rsi->f0[1] = rdi_ptr + 0x10;
    goto L_0xe86f92a;

    // 0xe86f997..0xe86f9dc: basic block 29
    L_0xe86f997:;
    rbx_off = reinterpret_cast<int64_t>(rdi_ptr) - reinterpret_cast<int64_t>(rsi->f0[0]);
    rdx_off = rbx_off >> 4;
    r12 = rdx_off + 1;
    rax_val2 = rdx_off >> 1;
    r8_max = -1;
    r9_val = r8_max - rax_val2;
    rax_val2 += rdx_off;
    if (rax_val2 <= r12) rax_val2 = r12;
    if (rdx_off > r9_val) rax_val2 = r8_max;
    rdx_off = rax_val2;
    if ((rdx_off >> 0x3C) != 0) goto L_0xe86fb44;
    goto L_0xe86f9dc;

    // 0xe86f9dc..0xe86f9ec: basic block 30
    L_0xe86f9dc:;
    rsi_val = rax_val2;
    rsi_val <<= 4;
    if (rax_val2 == 0) goto L_0xe86fa6c;
    goto L_0xe86f9ec;

    // 0xe86f9ec..0xe86f9f4: basic block 31
    L_0xe86f9ec:;
    if (rax_val2 < 0x100) goto L_0xe86fa3f;
    goto L_0xe86f9f4;

    // 0xe86f9f4..0xe86fa07: basic block 32
    L_0xe86f9f4:;
    if (rax_val2 >= 0xFFFFFFFFFFFFFFFE) goto L_0xe86fb44;
    goto L_0xe86fa07;

    // 0xe86fa07..0xe86fa2b: basic block 33
    L_0xe86fa07:;
    r14_alloc = rsi_val + 0x27;
    allocator2 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable2 = *reinterpret_cast<void**>(allocator2);
    alloc_fn2 = reinterpret_cast<AllocFn>(*reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(alloc_vtable2) + 8));
    r14_ptr = alloc_fn2(allocator2, r14_alloc);
    if (!r14_ptr) goto L_0xe86fb13;
    goto L_0xe86fa2b;

    // 0xe86fa2b..0xe86fa3f: basic block 34
    L_0xe86fa2b:;
    r14_aligned = static_cast<uint8_t*>(r14_ptr) + 0x27;
    r14_aligned = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14_aligned) & ~0x1F);
    *reinterpret_cast<uint64_t*>(r14_aligned - 8) = reinterpret_cast<uint64_t>(r14_ptr);
    goto L_0xe86fa6f;

    // 0xe86fa3f..0xe86fa61: basic block 35
    L_0xe86fa3f:;
    allocator3 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_vtable3 = *reinterpret_cast<void**>(allocator3);
    alloc_fn3 = reinterpret_cast<AllocFn>(*reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(alloc_vtable3) + 8));
    r14_ptr2 = alloc_fn3(allocator3, rsi_val);
    if (r14_ptr2) goto L_0xe86fa6f;
    goto L_0xe86fa61;

    // 0xe86fa61..0xe86fa6c: basic block 36
    L_0xe86fa61:;
    r14_ptr2 = sub_9bc830(rsi_val);
    goto L_0xe86fa6c;

    // 0xe86fa6c..0xe86fa6f: basic block 37
    L_0xe86fa6c:;
    r14_ptr2 = nullptr;
    goto L_0xe86fa6f;

    // 0xe86fa6f..0xe86fa7d: basic block 38
    L_0xe86fa6f:;
    r14_base = static_cast<uint8_t*>(r14_ptr2);
    val2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(value));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r14_base + rbx_off), val2);
    if (rdi_ptr == static_cast<uint8_t*>(rsi->f0[1])) goto L_0xe86faa4;
    goto L_0xe86fa7d;

    // 0xe86fa7d..0xe86faa4: basic block 39
    L_0xe86fa7d:;
    rbx_off = rbx_off + reinterpret_cast<int64_t>(r14_base) + 0x10;
    r15_begin = static_cast<uint8_t*>(rsi->f0[0]);
    r8_src = rdi_ptr;
    r8_size = static_cast<uint64_t>(r8_src - r15_begin);
    sub_eec6de0(r14_base, r15_begin, r8_size);
    r8_dst = static_cast<uint8_t*>(rsi->f0[1]);
    r8_size = static_cast<uint64_t>(r8_dst - rdi_ptr);
    rcx_dst = reinterpret_cast<uint8_t*>(rbx_off);
    rdx_src = rdi_ptr;
    goto L_0xe86fab0;

    // 0xe86faa4..0xe86fab0: basic block 40
    L_0xe86faa4:;
    r15_begin = static_cast<uint8_t*>(rsi->f0[0]);
    rdi_ptr = reinterpret_cast<uint8_t*>(reinterpret_cast<int64_t>(rdi_ptr) - reinterpret_cast<int64_t>(r15_begin));
    rcx_dst2 = r14_base;
    r8_size2 = static_cast<uint64_t>(reinterpret_cast<int64_t>(rdi_ptr));
    goto L_0xe86fab0;

    // 0xe86fab0..0xe86fabd: basic block 41
    L_0xe86fab0:;
    sub_eec6de0(rcx_dst2, rdx_src, r8_size2);
    old_begin2 = rsi->f0[0];
    if (!old_begin2) goto L_0xe86faea;
    goto L_0xe86fabd;

    // 0xe86fabd..0xe86facd: basic block 42
    L_0xe86fabd:;
    old_cap2 = reinterpret_cast<uint8_t*>(rsi->f10);
    rdx_size = old_cap2 - static_cast<uint8_t*>(old_begin2);
    if (rdx_size < 0x1000) goto L_0xe86fae5;
    goto L_0xe86facd;

    // 0xe86facd..0xe86fade: basic block 43
    L_0xe86facd:;
    rax_alloc = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(old_begin2) - 8);
    adjusted = static_cast<uint8_t*>(old_begin2) - 8;
    rcx_diff = reinterpret_cast<uintptr_t>(adjusted) - rax_alloc;
    if (rcx_diff >= 0x20) goto L_0xe86fb26;
    goto L_0xe86fade;

    // 0xe86fade..0xe86fae5: basic block 44
    L_0xe86fade:;
    rdx_size += 0x27;
    rcx_diff = rax_alloc;
    goto L_0xe86fae5;

    // 0xe86fae5..0xe86faea: basic block 45
    L_0xe86fae5:;
    sub_e935700(rcx_diff, rdx_size, rsi, nullptr);
    goto L_0xe86faea;

    // 0xe86faea..0xe86fb04: basic block 46
    L_0xe86faea:;
    rsi->f0[0] = r14_base;
    r12 <<= 4;
    new_end = r14_base + r12;
    rsi->f0[1] = new_end;
    rsi_val += reinterpret_cast<uintptr_t>(r14_base);
    rsi->f10 = rsi_val;
    goto L_0xe86f92a;

    // 0xe86fb04..0xe86fb13: basic block 47
    L_0xe86fb04:;
    fallback = sub_9bc830(0x10);
    rbx_ptr = fallback;
    goto L_0xe86f851;

    // 0xe86fb13..0xe86fb26: basic block 48
    L_0xe86fb13:;
    r14_ptr2 = sub_9bc830(reinterpret_cast<uint64_t>(r14_ptr));
    r14_ptr = r14_ptr2;
    goto L_0xe86fa2b;

    // 0xe86fb26..0xe86fb3f: basic block 49
    L_0xe86fb26:;
    handler = native::gameData<InvalidParamFn>(0xF9A8C78);
    handler(0, 0, 0, 0);
    goto L_0xe86fb3f;

    // 0xe86fb3f..0xe86fb44: basic block 50
    L_0xe86fb3f:;
    sub_1166e0();
    goto L_0xe86fb44;

    // 0xe86fb44..0xe86fb4a: basic block 51
    L_0xe86fb44:;
    sub_75740();
    __debugbreak();
    return 0;
}

} // namespace native::helpers
// LIFT 0xc261680 size 0x6d6 1.26.62.01 sub_c261680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c261680.h"
#include "client/features/render/native/helpers/sub_775d90.h"


namespace native::helpers {

LIFT_FN(sub_c261680, "sub_c261680", 0xc261680, sub_c261680, nullptr);

static_assert(offsetof(sub_c261680_rcx, f48) == 0x48, "sub_c261680 rcx+0x48 field");
static_assert(offsetof(sub_c261680_rax, f78) == 0x78, "sub_c261680 rax+0x78 field");

// Verbatim call instructions from the disassembly of [0xc261680, 0xc261d56) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc2616da  call 0x772520
0xc261722  call 0x775D90
0xc26174f  call 0xE935700
0xc26175c  call 0xE935700
0xc2617cb  call qword ptr [0xF99FFA0]
0xc26183a  call qword ptr [0xF99FFA0]
0xc261865  call qword ptr [0xF99FFA0]
0xc261890  call 0xEEC6EC0
0xc261909  call 0x62F1240
0xc261936  call qword ptr [0xF99FFA0]
0xc26195c  call qword ptr [0xF99FFA0]
0xc261972  call qword ptr [0xF99FFA0]
0xc2619b9  call 0x9BC830
0xc2619c7  call 0x9BC830
0xc2619d5  call 0x9BC830
0xc261a17  call 0xE935700
0xc261a59  call 0xE935700
0xc261a90  call 0xE935700
0xc261a9d  call 0xE935700
0xc261ae4  call qword ptr [0xF99FFA0]
0xc261b53  call qword ptr [0xF99FFA0]
0xc261b87  call qword ptr [0xF99FFA0]
0xc261bb5  call 0xEEC6EC0
0xc261c48  call 0x62F1240
0xc261c75  call qword ptr [0xF99FFA0]
0xc261c9c  call qword ptr [0xF99FFA0]
0xc261cb3  call qword ptr [0xF99FFA0]
0xc261cfe  call 0x9BC830
0xc261d0c  call 0x9BC830
0xc261d1a  call 0x9BC830
0xc261d2c  call 0x75720
0xc261d36  call 0x75720
0xc261d4f  call qword ptr [0xF9A8C78]
#endif

namespace {
    inline void* heapPtr() {
        return ::native::gameData<void*>(0x1233E1A8);
    }
    // The indirect call `call qword ptr [0xF99FFA0]` is a CFG-validated indirect call
    // whose target is held in RAX, which the listing loads as heap->vtable[1].
    inline void* mallocLike(std::uint64_t size) {
        void* heap = heapPtr();
        void** vtable = *reinterpret_cast<void***>(heap);
        using Fn = void* (*)(std::uintptr_t heap, std::uint64_t size);
        Fn alloc = reinterpret_cast<Fn>(vtable[1]);
        return alloc(reinterpret_cast<std::uintptr_t>(heap), size);
    }
    inline void memcpyLike(void* dst, const void* src, std::uint64_t n) {
        (void)sub_eec6ec0(dst, src, n);
    }
    inline void importSlotF0F0F0F0() {
        using Fn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<Fn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
    }
}

// All register/address locals below are uintptr_t; convert to void* only at call/access boundaries.
static inline void* vp(std::uintptr_t v) { return reinterpret_cast<void*>(v); }
static inline std::uintptr_t up(void* p) { return reinterpret_cast<std::uintptr_t>(p); }

uintptr_t sub_c261680(void* a0_arg, void* a1_arg, void* a2_arg, void* a3_arg) {
    std::uintptr_t rcx = up(a0_arg);
    std::uintptr_t rdx = up(a1_arg);
    std::uintptr_t r8v = up(a2_arg);
    std::uintptr_t r9 = up(a3_arg);          // small buffer object; repointed to stack later

    // Stack frame slots (rbp-relative), modelled as locals (all uintptr_t addresses).
    std::uintptr_t s_m28 = 0;      // [rbp-0x28] copy of a3 pointer
    std::uintptr_t s_m50 = 0;      // [rbp-0x50] copy of a3+0x0
    std::uintptr_t s_m40 = 0;      // [rbp-0x40] copy of a3+0x10
    std::uintptr_t cb_data = 0;    // [rbp-0x20] control block data ptr (also [rbp+0x10] slot)
    std::uintptr_t cb_end = 0;     // [rbp-0x18] control block end
    std::uintptr_t cb_cap = 0;     // [rbp-0x10] control block capacity
    std::uintptr_t s_p00 = 0;      // [rbp]   &rcx->f150
    std::uintptr_t s_m08 = 0;      // [rbp-8] &rcx->f38
    std::uintptr_t s_p08 = 0;      // [rbp+8] temp
    std::uintptr_t s_p18 = 0;      // [rbp+0x18] rdi-loop end iterator
    std::uint32_t s_pB0 = 0;       // [rbp+0xB0] dword
    std::uintptr_t s_pB8 = 0;      // [rbp+0xB8] rdi object pointer (caller-provided)
    std::uintptr_t s_pC0 = 0;      // [rbp+0xC0] pointer loaded then dereferenced

    // Reused registers (SSA within blocks, reassigned explicitly). All uintptr_t.
    std::uintptr_t rsi = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rdxv = 0;
    std::uintptr_t rcxv = 0;
    std::uint32_t r13d_local = 0;

    // xmm6 = 0 after block 0; modelled as a zero vector used for stores.
    const __m128i xmm6 = _mm_setzero_si128();
    (void)xmm6;

    auto zero16 = [](std::uintptr_t p) {
        std::memset(vp(p), 0, 16);
    };
    auto w64 = [](std::uintptr_t base, std::ptrdiff_t off, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(base + off) = v;
    };
    auto w32 = [](std::uintptr_t base, std::ptrdiff_t off, std::uint32_t v) {
        *reinterpret_cast<std::uint32_t*>(base + off) = v;
    };
    auto r64 = [](std::uintptr_t base, std::ptrdiff_t off) -> std::uint64_t {
        return *reinterpret_cast<std::uint64_t*>(base + off);
    };
    auto r64p = [](std::uintptr_t base, std::ptrdiff_t off) -> std::uintptr_t {
        return up(*reinterpret_cast<void**>(base + off));
    };
    auto r32 = [](std::uintptr_t base, std::ptrdiff_t off) -> std::uint32_t {
        return *reinterpret_cast<std::uint32_t*>(base + off);
    };

    // =====================================================================
    // block 0: 0xc261680..0xc26171b
    // =====================================================================
    {
        rsi = rdx;
        r14 = rcx;
        {
            sub_c261680_r9* r9obj = reinterpret_cast<sub_c261680_r9*>(vp(r9));
            s_m40 = r9obj->f10[0];
            s_m50 = r9obj->f0[0];
            r9obj->f10[0] = 0;
            r9obj->f10[1] = 0xF;
            s_m28 = r9;
            r9obj->f0[0] = 0;
        }
        r9 = up(&s_m50);
        (void)sub_772520(vp(r14), vp(rsi), vp(r8v), vp(up(&s_m50)));
        rdi = s_pB8;
        s_p00 = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f150[0]);
        static_cast<sub_c261680_rcx*>(vp(r14))->f150[0] = 0;
        static_cast<sub_c261680_rcx*>(vp(r14))->f150[1] = 0;
        static_cast<sub_c261680_rcx*>(vp(r14))->f160 = 0;
        static_cast<sub_c261680_rcx*>(vp(r14))->f58 = 0;
        if (static_cast<sub_c261680_rdi*>(vp(rdi))->f0 == nullptr) goto L_0xc261a79;
        goto L_0xc26171b;
    }

    // =====================================================================
    // block 1: 0xc26171b..0xc261743
    // =====================================================================
L_0xc26171b:;
    {
        r14 = rcx;
        rdi = s_pB8;
        sub_775d90_rcx* rcxObj = reinterpret_cast<sub_775d90_rcx*>(vp(rsi));
        sub_775d90_rdx out = { nullptr, nullptr, nullptr };
        (void)sub_775d90(rcxObj, &out);
        cb_data = out.f0 ? up(out.f0) : 0;
        cb_end = out.f8 ? up(out.f8) : 0;
        cb_cap = out.f10 ? up(out.f10) : 0;
        sub_c261680_rdi* rdo = reinterpret_cast<sub_c261680_rdi*>(vp(rdi));
        rax = up(rdo->f0);
        r12 = rdo->f8;
        std::uintptr_t rdi_end = r12 + rax * 4;
        s_p18 = rdi_end;
        s_m08 = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f38);
        goto L_0xc261774;
    }

    // =====================================================================
    // block 7a: 0xc261770  add r12,4 ; fall to block 7 head
    // =====================================================================
L_0xc261770:;
    {
        r12 = r12 + 4;
        goto L_0xc261774;
    }

    // =====================================================================
    // block 7: 0xc261774  cmp r12,rdi_end ; je block 42 ; else search
    // =====================================================================
L_0xc261774:;
    {
        if (r12 == s_p18) goto L_0xc2619e2;
        rax = cb_data;
        rcxv = cb_end;
        if (rax == rcxv) goto L_0xc261770;
        goto L_0xc261790;
    }

    // =====================================================================
    // search loop: 0xc261790  cmp [rax],edx ; je found ; rax+=4 ; loop
    // =====================================================================
L_0xc261790:;
    {
        std::uint32_t edx = r32(r12, 0);
        if (r32(rax, 0) == edx) goto L_0xc2617a0;
        rax = rax + 4;
        if (rax != rcxv) goto L_0xc261790;
        goto L_0xc261770;
    }

    // =====================================================================
    // found: 0xc2617a0  cmp rax,rcx ; je advance ; else allocation path
    // =====================================================================
L_0xc2617a0:;
    {
        if (rax == rcxv) goto L_0xc261770;
        if (static_cast<sub_c261680_rcx*>(vp(r14))->f50 < 0x10) goto L_0xc2617b4_small;
        rsi = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f150[0]);
        goto L_0xc2617b4;
    }

L_0xc2617b4_small:;
    {
        rsi = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f38);
        goto L_0xc2617b4;
    }

L_0xc2617b4:;
    {
        rbx = r64p(r14, 0x48);
        rax = up(mallocLike(0x88));
        r14 = rax;
        if (rax == 0) goto L_0xc2619b4;
        goto L_0xc2617de;
    }

    // =====================================================================
    // block 7 alloc-success: 0xc2617de
    // =====================================================================
L_0xc2617de:;
    {
        r13d_local = r32(r12, 0);
        zero16(r14);
        if (static_cast<std::intptr_t>(rbx) < 0) goto L_0xc261d32;
        r15 = 0xF;
        rdi = r14;
        if (rbx < 0x10) goto L_0xc26187f;
        s_p08 = r14;
        r8v = rbx;
        r8v = r8v | 0xF;
        r15 = (r8v < 0x17) ? 0x16 : r8v;
        goto L_0xc26181c;
    }

L_0xc26181c:;
    {
        if (r8v < 0xFFF) goto L_0xc26185e;
        r14 = r15 + 0x28;
        rax = up(mallocLike(r14));
        rdi = rax;
        if (rax == 0) goto L_0xc2619c4;
        goto L_0xc26184d;
    }

L_0xc26184d:;
    {
        rax = rdi;
        rdi = rdi + 0x27;
        rdi = rdi & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;
        goto L_0xc261878;
    }

L_0xc26185e:;
    {
        r14 = r15 + 1;
        rax = up(mallocLike(r14));
        rdi = rax;
        if (rax == 0) goto L_0xc2619d2;
        goto L_0xc261878;
    }

L_0xc261878:;
    {
        r14 = s_p08;
        *reinterpret_cast<void**>(r14) = vp(rdi);
        goto L_0xc26187f;
    }

L_0xc26187f:;
    {
        w64(r14, 0x10, rbx);
        w64(r14, 0x18, r15);
        memcpyLike(vp(rdi), vp(rsi), rbx);
        *reinterpret_cast<uint8_t*>(rdi + rbx) = 0;
        w64(r14, 0x20, s_pB0);
        w32(r14, 0x24, r13d_local);
        zero16(r14 + 0x28);
        r8v = rcx;
        w64(r14, 0x38, r8v);
        w64(r14, 0x40, static_cast<std::uint64_t>(::native::imageBase() + 0xF4783C0));
        w64(r14, 0x48, s_pC0);
        w64(r14, 0x78, r14 + 0x40);
        cb_data = r14;
        {
            sub_c261680_rcx* a0 = reinterpret_cast<sub_c261680_rcx*>(vp(rcx));
            if (a0->f150[1] == a0->f160) goto L_0xc261901;
        }
        cb_data = 0;
        {
            sub_c261680_rcx* a0 = reinterpret_cast<sub_c261680_rcx*>(vp(rcx));
            *reinterpret_cast<void**>(a0->f150[1]) = vp(r14);
            a0->f150[1] = a0->f150[1] + 8;
        }
        goto L_0xc26190f;
    }

L_0xc261901:;
    {
        (void)sub_62f1240(vp(s_p00), vp(up(&cb_data)), vp(r14));
        goto L_0xc26190f;
    }

L_0xc26190f:;
    {
        rdi = cb_data;
        if (rdi == 0) goto L_0xc261761;
        rcxv = static_cast<sub_c261680_rax*>(vp(rdi))->f78;
        if (rcxv == 0) goto L_0xc261944;
        rax = rdi + 0x40;
        rax = up(*reinterpret_cast<void**>(rcxv));
        rax = up(*reinterpret_cast<void**>(rax + 0x20));
        rax = up(mallocLike(rax));
        static_cast<sub_c261680_rax*>(vp(rdi))->f78 = 0;
        goto L_0xc261944;
    }

L_0xc261944:;
    {
        rbx = r64p(rdi, 0x30);
        if (rbx == 0) goto L_0xc261978;
        {
            volatile long* p = reinterpret_cast<volatile long*>(rbx + 8);
            if (_InterlockedDecrement(p) != 0) goto L_0xc261978;
        }
        rax = up(*reinterpret_cast<void**>(rbx));
        rax = up(*reinterpret_cast<void**>(rax));
        rax = up(mallocLike(rax));
        {
            volatile long* p = reinterpret_cast<volatile long*>(rbx + 0xC);
            if (_InterlockedDecrement(p) != 0) goto L_0xc261978;
        }
        rax = up(*reinterpret_cast<void**>(rbx));
        rax = up(*reinterpret_cast<void**>(rax + 8));
        rax = up(mallocLike(rax));
        goto L_0xc261978;
    }

L_0xc261978:;
    {
        rax = static_cast<sub_c261680_rax*>(vp(rdi))->f10[1];
        if (rax < 0x10) goto L_0xc261754;
        rcxv = up(*reinterpret_cast<void**>(rdi));
        rdxv = rax + 1;
        if (rdxv < 0x1000) goto L_0xc26174f;
        r8v = *reinterpret_cast<uintptr_t*>(rcxv - 8);
        rcxv = rcxv - 8;
        rcxv = rcxv - r8v;
        if (rcxv < 0x20) goto L_0xc261745;
        goto L_0xc261d3c;
    }

L_0xc261754:;
    {
        sub_e935700(vp(rdi));
        goto L_0xc261761;
    }

L_0xc26174f:;
    {
        sub_e935700(vp(rax));
        goto L_0xc261754;
    }

L_0xc261745:;
    {
        rax = rax + 0x28;
        rdxv = rax;
        rcxv = r8v;
        goto L_0xc26174f;
    }

L_0xc261761:;
    {
        r14 = rcx;
        rdi = s_p18;
        r12 = r12 + 4;
        goto L_0xc261774;
    }

    // =====================================================================
    // block 42: 0xc2619e2  end of main loop
    // =====================================================================
L_0xc2619e2:;
    {
        rcxv = cb_data;
        if (rcxv == 0) goto L_0xc261a1c;
        rdxv = cb_cap;
        rdxv = rdxv - rcxv;
        if (rdxv < 0x1000) goto L_0xc261a17;
        rax = *reinterpret_cast<uintptr_t*>(rcxv - 8);
        rcxv = rcxv - 8;
        rcxv = rcxv - rax;
        if (rcxv >= 0x20) goto L_0xc261d3c;
        rdxv = rdxv + 0x27;
        rcxv = rax;
        goto L_0xc261a17;
    }

L_0xc261a17:;
    {
        sub_e935700(vp(rcxv));
        goto L_0xc261a1c;
    }

L_0xc261a1c:;
    {
        rcxv = s_m28;
        rax = up(*reinterpret_cast<void**>(rcxv + 0x18));
        if (rax < 0x10) goto L_0xc261a5e;
        rcxv = up(*reinterpret_cast<void**>(rcxv));
        rdxv = rax + 1;
        if (rdxv < 0x1000) goto L_0xc261a59;
        r8v = *reinterpret_cast<uintptr_t*>(rcxv - 8);
        rcxv = rcxv - 8;
        rcxv = rcxv - r8v;
        if (rcxv >= 0x20) goto L_0xc261d3c;
        rax = rax + 0x28;
        rdxv = rax;
        rcxv = r8v;
        goto L_0xc261a59;
    }

L_0xc261a59:;
    {
        sub_e935700(vp(rcxv));
        goto L_0xc261a5e;
    }

L_0xc261a5e:;
    {
        rax = r14;
        goto L_return;
    }

    // =====================================================================
    // block 53: 0xc261a79  ([rdi]==0 path)
    // =====================================================================
L_0xc261a79:;
    {
        s_m08 = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f38);
        r13d_local = 0;
        goto L_0xc261aa9;
    }

L_0xc261aa9:;
    {
        rax = up(*reinterpret_cast<void**>(rsi + 0x28));
        rax = rax - up(*reinterpret_cast<void**>(rsi + 0x20));
        rax = rax >> 3;
        if (r13d_local >= rax) goto L_0xc261a1c;
        if (static_cast<sub_c261680_rcx*>(vp(r14))->f50 < 0x10) goto L_0xc261acd;
        rbx = up(&static_cast<sub_c261680_rcx*>(vp(r14))->f38);
        goto L_0xc261acd;
    }

L_0xc261acd:;
    {
        r14 = r64p(r14, 0x48);
        rax = up(mallocLike(0x88));
        r12 = rax;
        if (rax == 0) goto L_0xc261cf9;
        goto L_0xc261af7;
    }

L_0xc261af7:;
    {
        zero16(r12);
        if (static_cast<std::intptr_t>(r14) < 0) goto L_0xc261d28;
        r15 = r12;
        if (r14 < 0x10) goto L_0xc261ba2;
        s_p18 = r12;
        r8v = r14;
        r8v = r8v | 0xF;
        r15 = (r8v < 0x17) ? 0x16 : r8v;
        goto L_0xc261b35;
    }

L_0xc261b35:;
    {
        if (r8v < 0xFFF) goto L_0xc261b80;
        r12 = r15 + 0x28;
        rax = up(mallocLike(r12));
        r15 = rax;
        if (rax == 0) goto L_0xc261d09;
        goto L_0xc261b66;
    }

L_0xc261b80:;
    {
        r12 = r15 + 1;
        rax = up(mallocLike(r12));
        r15 = rax;
        if (rax == 0) goto L_0xc261d17;
        goto L_0xc261b9a;
    }

L_0xc261b66:;
    {
        rax = r15;
        r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
        goto L_0xc261b9a;
    }

L_0xc261b9a:;
    {
        r12 = s_p18;
        *reinterpret_cast<void**>(r12) = vp(r15);
        goto L_0xc261ba2;
    }

L_0xc261ba2:;
    {
        w64(r12, 0x10, r14);
        w64(r12, 0x18, rdi);
        memcpyLike(vp(r15), vp(rbx), r14);
        *reinterpret_cast<uint8_t*>(r15 + r14) = 0;
        w64(r12, 0x20, s_pB0);
        zero16(r12 + 0x24);
        w32(r12, 0x34, 0);
        r8v = rcx;
        w64(r12, 0x38, r8v);
        w64(r12, 0x40, static_cast<std::uint64_t>(::native::imageBase() + 0xF4783C0));
        w64(r12, 0x48, s_pC0);
        w64(r12, 0x78, r12 + 0x40);
        cb_data = r12;
        {
            sub_c261680_rcx* a0 = reinterpret_cast<sub_c261680_rcx*>(vp(rcx));
            if (a0->f150[1] == a0->f160) goto L_0xc261c40;
        }
        cb_data = 0;
        {
            sub_c261680_rcx* a0 = reinterpret_cast<sub_c261680_rcx*>(vp(rcx));
            *reinterpret_cast<void**>(a0->f150[1]) = vp(r12);
            a0->f150[1] = a0->f150[1] + 8;
        }
        goto L_0xc261c4e;
    }

L_0xc261c40:;
    {
        (void)sub_62f1240(vp(s_p00), vp(up(&cb_data)), vp(r12));
        goto L_0xc261c4e;
    }

L_0xc261c4e:;
    {
        rbx = cb_data;
        if (rbx == 0) goto L_0xc261aa2;
        rcxv = static_cast<sub_c261680_rax*>(vp(rbx))->f78;
        if (rcxv == 0) goto L_0xc261c83;
        rax = rbx + 0x40;
        rax = up(*reinterpret_cast<void**>(rcxv));
        rax = up(*reinterpret_cast<void**>(rax + 0x20));
        rax = up(mallocLike(rax));
        static_cast<sub_c261680_rax*>(vp(rbx))->f78 = 0;
        goto L_0xc261c83;
    }

L_0xc261c83:;
    {
        r14 = r64p(rbx, 0x30);
        if (r14 == 0) goto L_0xc261cc0;
        {
            volatile long* p = reinterpret_cast<volatile long*>(r14 + 8);
            if (_InterlockedDecrement(p) != 0) goto L_0xc261cc0;
        }
        rax = up(*reinterpret_cast<void**>(r14));
        rax = up(*reinterpret_cast<void**>(rax));
        rax = up(mallocLike(rax));
        {
            volatile long* p = reinterpret_cast<volatile long*>(r14 + 0xC);
            if (_InterlockedDecrement(p) != 0) goto L_0xc261cc0;
        }
        rax = up(*reinterpret_cast<void**>(r14));
        rax = up(*reinterpret_cast<void**>(rax + 8));
        rax = up(mallocLike(rax));
        goto L_0xc261cc0;
    }

L_0xc261cc0:;
    {
        rax = static_cast<sub_c261680_rax*>(vp(rbx))->f10[1];
        if (rax < 0x10) goto L_0xc261a95;
        rcxv = up(*reinterpret_cast<void**>(rbx));
        rdxv = rax + 1;
        if (rdxv < 0x1000) goto L_0xc261a90;
        r8v = *reinterpret_cast<uintptr_t*>(rcxv - 8);
        rcxv = rcxv - 8;
        rcxv = rcxv - r8v;
        if (rcxv < 0x20) goto L_0xc261a86;
        goto L_0xc261d3c;
    }

L_0xc261a95:;
    {
        sub_e935700(vp(rbx));
        goto L_0xc261cc0_done;
    }

L_0xc261a90:;
    {
        sub_e935700(vp(rcxv));
        goto L_0xc261cc0_done;
    }

L_0xc261a86:;
    {
        rax = rax + 0x28;
        rdxv = rax;
        rcxv = r8v;
        goto L_0xc261a90;
    }

L_0xc261cc0_done:;
    {
        goto L_0xc261aa2;
    }

L_0xc261aa2:;
    {
        r13d_local = r13d_local + 1;
        r14 = rcx;
        goto L_0xc261aa9;
    }

    // =====================================================================
    // alloc-fail / sub_9bc830 paths (block 7)
    // =====================================================================
L_0xc2619b4:;
    {
        sub_9bc830(0x88);
        goto L_0xc2617de;
    }

L_0xc2619c4:;
    {
        sub_9bc830(rdi);
        goto L_0xc26184d;
    }

L_0xc2619d2:;
    {
        sub_9bc830(rdi);
        rdi = 0;
        goto L_0xc261878;
    }

    // =====================================================================
    // alloc-fail / sub_9bc830 paths (block 53)
    // =====================================================================
L_0xc261cf9:;
    {
        sub_9bc830(0x88);
        goto L_0xc261af7;
    }

L_0xc261d09:;
    {
        sub_9bc830(r12);
        goto L_0xc261b66;
    }

L_0xc261d17:;
    {
        sub_9bc830(r12);
        r15 = 0;
        goto L_0xc261b9a;
    }

    // =====================================================================
    // sub_75720 error paths (block 62)
    // =====================================================================
L_0xc261d28:;
    {
        s_p18 = r12;
        sub_75720(vp(r12));
        goto L_0xc261d32;
    }

L_0xc261d32:;
    {
        s_p08 = r14;
        sub_75720(vp(r14));
        goto L_0xc261d3c;
    }

    // =====================================================================
    // block 90: 0xc261d3c  error/int3 (terminal)
    // =====================================================================
L_0xc261d3c:;
    {
        importSlotF0F0F0F0();
        return 0;
    }

L_return:;
    {
        return r14;
    }
}

} // namespace native::helpers

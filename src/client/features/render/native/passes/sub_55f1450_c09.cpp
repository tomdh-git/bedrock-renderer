// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55fe881..0x5600080
#include "client/features/render/native/passes/sub_55f1450_c09.h"

#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

#if 0
0x55fe881  lea rax,[r12+0x10]
0x55fea59  call qword ptr [0xF99FFA0]
0x55fea85  call qword ptr [0xF99FFA0]
0x55fead1  call 0xEEC6EC0
0x55febb4  call qword ptr [0xF99FFA0]
0x55febf5  call qword ptr [0xF99FFA0]
0x55fed11  call 0x130EE0
0x55fed44  call 0x56939C0
0x55fed61  call 0x56939C0
0x55fed7e  call 0x5693A80
0x55fed92  call 0x5693A80
0x55feda6  call 0x5693A80
0x55fedba  call 0x5693A80
0x55fedce  call 0x5693A80
0x55fede2  call 0x56939C0
0x55fedff  call 0x5693A80
0x55fee1c  call 0x5693A80
0x55fee6f  call 0x9D6D0
0x55fee8e  call 0xEEC6DE0
0x55feec0  call 0x56D5A20
0x55fef05  call 0xE935700
0x55fef4a  call 0xE935700
0x55fef8f  call 0xE935700
0x55fefb4  call qword ptr [0xF99FFA0]
0x55fefcc  call 0x655CEA0
0x55fefec  call qword ptr [0xF99FFA0]
0x55ff002  call qword ptr [0xF99FFA0]
0x55ff048  call 0xE935700
0x55ff08d  call 0xE935700
0x55ff0d2  call 0xE935700
0x55ff117  call 0xE935700
0x55ff123  call 0x655CEA0
0x55ff143  call qword ptr [0xF99FFA0]
0x55ff159  call qword ptr [0xF99FFA0]
0x55ff17a  call qword ptr [0xF99FFA0]
0x55ff190  call qword ptr [0xF99FFA0]
0x55ff19d  call 0x655CEA0
0x55ff1dd  call 0xBC7C580
0x55ff2c5  call 0x5698290
0x55ff2f8  call 0x5698290
0x55ff31d  call 0x5698290
0x55ff3cb  call 0x56BA620
0x55ff4ac  call 0x56BA620
0x55ff4de  call 0x5667FE0
0x55ff620  call qword ptr [0xF99FFA0]
0x55ff6a5  call 0x56A8BB0
0x55ff6eb  call 0xE935700
0x55ff7f2  call 0xBB66E20
0x55ff8eb  call 0xBB66E20
0x55ff9ea  call 0xE935700
0x55ffa47  call 0x56C47D0
0x55ffaec  call 0xEEC73F0
0x55ffb32  call 0xEEC73F0
0x55ffb68  call 0x76A8A0
0x55ffba6  call 0x655CEA0
0x55ffcba  call 0xA78940
0x55ffcef  call qword ptr [0xF99FFA0]
0x55ffd08  call qword ptr [0xF99FFA0]
0x55ffd39  call 0xEEC6DE0
0x55fff7f  call 0x9D6D0
0x55fffa4  call 0xEEC6DE0
0x5600059  call qword ptr [0xF99FFA0]
0x560007e  xchg ax,ax
#endif

namespace {

struct V4 {
    union {
        float f[4];
        uint32_t u[4];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 16);
    return v;
}

static inline V4 v4_load_ss(uintptr_t p) {
    V4 v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 4);
    return v;
}

static inline V4 v4_load_sd(uintptr_t p) {
    V4 v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 8);
    return v;
}

static inline void v4_store(uintptr_t p, const V4& v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}

static inline void v4_store_ss(uintptr_t p, const V4& v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 4);
}

static inline void v4_store_sd(uintptr_t p, const V4& v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 8);
}

static inline V4 v4_subps(V4 a, V4 b) {
    V4 r;
    r.f[0] = a.f[0] - b.f[0];
    r.f[1] = a.f[1] - b.f[1];
    r.f[2] = a.f[2] - b.f[2];
    r.f[3] = a.f[3] - b.f[3];
    return r;
}

static inline V4 v4_subss(V4 a, V4 b) {
    V4 r = a;
    r.f[0] = a.f[0] - b.f[0];
    return r;
}

static inline V4 v4_mulss(V4 a, V4 b) {
    V4 r = a;
    r.f[0] = a.f[0] * b.f[0];
    return r;
}

static inline V4 v4_divss(V4 a, V4 b) {
    V4 r = a;
    r.f[0] = a.f[0] / b.f[0];
    return r;
}

static inline V4 v4_addss(V4 a, V4 b) {
    V4 r = a;
    r.f[0] = a.f[0] + b.f[0];
    return r;
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }

static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline float ldf32(uintptr_t p) { return *reinterpret_cast<const float*>(p); }
static inline void stf32(uintptr_t p, float v) { *reinterpret_cast<float*>(p) = v; }

static inline void copy16(uintptr_t d, uintptr_t s) { v4_store(d, v4_load(s)); }
static inline void zero16(uintptr_t d) { v4_store(d, v4_zero()); }

// mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,size; call [0xF99FFA0]
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = static_cast<uintptr_t>(ld64(imageBase() + object_rva));
    uintptr_t vt = static_cast<uintptr_t>(ld64(obj));
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}

static inline uintptr_t call_vt8_ptr(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = static_cast<uintptr_t>(ld64(p));
    auto fn = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(p), a1);
}

static inline void call_vt8_void(uintptr_t p) {
    uintptr_t vt = static_cast<uintptr_t>(ld64(p));
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}

static inline void call_vt0(uintptr_t p) {
    uintptr_t vt = static_cast<uintptr_t>(ld64(p));
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}

static inline void call_vt20_bool(uintptr_t p, uint8_t b) {
    uintptr_t vt = static_cast<uintptr_t>(ld64(p));
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}

static inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = static_cast<uintptr_t>(ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8));
    return static_cast<int32_t>(ld32(slot + 4));
}

// Shared two-counter intrusive refcount release: decrement +8, then (only when it
// reached zero) call vtable slot 0, then decrement +0xC and call vtable slot 8.
static inline void refcount_release(uintptr_t obj) {
    if (obj == 0) return;
    uint32_t* rc1 = reinterpret_cast<uint32_t*>(obj + 8);
    if (--(*rc1) != 0) return;
    call_vt0(obj);
    uint32_t* rc2 = reinterpret_cast<uint32_t*>(obj + 0xC);
    if (--(*rc2) == 0) call_vt8_void(obj);
}

// std::string storage release shared by the seven cleanup sites. Returns true when
// the oversized-header path continues at 0x563E938.
static inline bool release_block(uintptr_t cap_addr, uintptr_t buf_addr) {
    uint64_t cap = ld64(cap_addr);
    if (cap < 0x10) return false;
    uintptr_t buf = static_cast<uintptr_t>(ld64(buf_addr));
    uint64_t n = cap + 1;
    if (n >= 0x1000) {
        uint64_t hdr = ld64(buf - 8);
        uint64_t base = (buf - 8) - hdr;
        if (base >= 0x20) return true;
        n = cap + 0x28;
        buf = static_cast<uintptr_t>(hdr);
    }
    sub_e935700(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(static_cast<uintptr_t>(n)));
    return false;
}

// cvttss2si with the branchless out-of-range correction emitted by the compiler:
// 0x55ffaf1..0x55ffb13 and 0x55ffb37..0x55ffb50.
static inline int64_t cvttss2si64(float f) {
    int64_t a = static_cast<int64_t>(f);
    int64_t sign = a >> 0x3F;
    float rem = f - ldf32(imageBase() + 0xEEE6700);
    int64_t b = static_cast<int64_t>(rem);
    return (b & sign) | a;
}

} // namespace

static inline void sub_55f1450_chunk_c09(ChunkState_55f1450_c09& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0, cl8 = 0;
    uint16_t ax = 0, cx16 = 0;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0, esi32 = 0, r8d = 0, r9d = 0, r15d = 0;
    int64_t qa = 0, qsign = 0, qb = 0, qd = 0;
    V4 xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9;
    const V4 xmm15;

    auto finish = [&]() {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    };

    // 0x55fe881..0x5600080 (master coverage range; per-block ranges follow)
    // 0x55fe881..0x55fe932
    rax = r12 + 0x10;
    st64(rbp + 0x3220, rax);
    rdx = r12 + 0x88;
    xmm0 = v4_load_sd(rbp + 0x27C0);
    v4_store_sd(r12 + 0x88, xmm0);
    xmm0 = v4_load_ss(rbp + 0x27C8);
    v4_store_ss(r12 + 0x90, xmm0);
    xmm0 = v4_load(rbp + 0x27D0);
    v4_store(r12 + 0x98, xmm0);
    rcx = rbp + 0x2888;
    v4_store(rcx - 0xB8, xmm15);
    xmm0 = v4_load(rbp + 0x27E0);
    v4_store(r12 + 0xA8, xmm0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x27F0));
    st64(r12 + 0xB8, rax);
    v4_store(rcx - 0xA0, xmm15);
    v4_store(r12 + 0xC0, xmm15);
    st64(r12 + 0xD0, 0);
    st8(r12 + 0xD8, ld8(rbp + 0x2810));
    xmm0 = v4_load(rcx - 0x70);
    xmm1 = v4_load(rcx - 0x60);
    xmm2 = v4_load(rcx - 0x54);
    v4_store(r12 + 0xE0, xmm0);
    v4_store(r12 + 0xF0, xmm1);
    v4_store(r12 + 0xFC, xmm2);
    st64(r12 + 0x10C, ld64(rbp + 0x2844));
    st32(r12 + 0x114, ld32(rbp + 0x284C));
    st64(r12 + 0x118, ld64(rcx - 0x38));
    st32(r12 + 0x120, ld32(rcx - 0x30));
    xmm0 = v4_load(rcx - 0x2C);
    xmm1 = v4_load(rcx - 0x1C);
    xmm2 = v4_load(rcx - 0xC);
    xmm3 = v4_load(rcx + 4);
    v4_store(r12 + 0x124, xmm0);
    v4_store(r12 + 0x134, xmm1);
    v4_store(r12 + 0x144, xmm2);
    v4_store(r12 + 0x154, xmm3);
    xmm0 = v4_load(rcx + 0x14);
    v4_store(r12 + 0x164, xmm0);
    xmm0 = v4_load(rcx + 0x24);
    v4_store(r12 + 0x174, xmm0);
    xmm0 = v4_load(rcx + 0x34);
    v4_store(r12 + 0x184, xmm0);
    v4_store(r12 + 0x198, xmm15);
    v4_store(r12 + 0x1A8, xmm15);

    // 0x55fe9f0..0x55fea9e
    if (static_cast<int64_t>(rsi) < 0) goto L_0x563ED5B;
    rbx = r12 + 0x198;
    r15d = 0xF;
    if (rsi < 0x10) goto L_0x55FEAA5;
    st64(rbp + 0x3200, rdx);
    st64(rbp + 0x31F0, r14);
    st64(rbp + 0x3210, r12);
    rdx = rsi | 0xF;
    r15 = (rdx >= 0x17) ? rdx : static_cast<uintptr_t>(0x16);
    if (rdx < 0xFFF) goto L_0x55FEA7E;
    r14 = r15 + 0x28;
    rax = alloc_via_object(0x1233E1A8, r14);
    r12 = rax;
    if (rax == 0) goto L_0x5635007;
    rax = r12;
    r12 = (r12 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
    goto L_0x55FEA98;

L_0x55FEA7E:
    r13 = r15 + 1;
    rax = alloc_via_object(0x1233E1A8, r13);
    r12 = rax;
    if (rax == 0) goto L_0x5635015;

L_0x55FEA98:
    st64(rbx, r12);
    rbx = r12;
    r12 = static_cast<uintptr_t>(ld64(rbp + 0x3210));

    // 0x55feaa5..0x55fead6
L_0x55FEAA5:
    if (ld64(rbp + 0x3240) < 0x10) rdi = rbp + 0x27A0;
    st64(r12 + 0x1A8, rsi);
    st64(r12 + 0x1B0, r15);
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), rsi);
    st8(rbx + rsi, 0);

    // 0x55feada..0x55feb05
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    r14 = static_cast<uintptr_t>(ld64(rcx + 0x10));
    if (r14 != ld64(rcx + 0x18)) {
        rax = static_cast<uintptr_t>(ld64(rbp + 0x3220));
        st64(r14, rax);
        st64(r14 + 8, r12);
        rax = static_cast<uintptr_t>(ld64(rcx + 0x10));
        rax += 0x10;
        st64(rcx + 0x10, rax);
        goto L_0x55FED21;
    }

    // 0x55feb0a..0x55fed16
L_0x55FEB0A:
    r8 = r12 + 0xC;
    r15 = r14;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x20C8));
    r15 -= rax;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(r15) >> 4);
    rsi = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0x0FFFFFFFFFFFFFFF;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rcx = r12 + 8;
    rax = rdi;
    rax >>= 0x3C;
    if (rax != 0) goto L_0x563EE4E;
    if (rdi == 0) {
        r13 = 0;
        goto L_0x55FEC0F;
    }
    st64(rbp + 0x3240, rcx);
    st64(rbp + 0x3200, r8);
    rbx = rdi << 4;
    st64(rbp + 0x3210, r12);
    if (rdi < 0x100) goto L_0x55FEBE4;
    if (rdi >= 0x0FFFFFFFFFFFFFFE) goto L_0x563F11E;
    rbx += 0x27;
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 == 0) goto L_0x5635066;
    rax = r13;
    r13 = (r13 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r13 - 8, rax);
    r12 = static_cast<uintptr_t>(ld64(rbp + 0x3210));
    goto L_0x55FEC0F;

L_0x55FEBE4:
    r13 = alloc_via_object(0x1233E1A8, rbx);
    if (r13 == 0) {
        r12 = static_cast<uintptr_t>(ld64(rbp + 0x3210));
        goto L_0x5635055;
    }
    r12 = static_cast<uintptr_t>(ld64(rbp + 0x3210));

L_0x55FEC0F:
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3220));
    st64(r13 + r15, rax);
    st64(r13 + r15 + 8, r12);
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rax = static_cast<uintptr_t>(ld64(rcx + 8));
    rcx = static_cast<uintptr_t>(ld64(rcx + 0x10));
    if (r14 == rcx) goto L_0x55FECC1;
    if (rax == r14) goto L_0x55FEC7C;
    rcx = 0;

L_0x55FEC40:
    zero16(r13 + rcx);
    st64(r13 + rcx, ld64(rax + rcx));
    st64(r13 + rcx + 8, ld64(rax + rcx + 8));
    zero16(rax + rcx);
    rdx = rax + rcx + 0x10;
    rcx += 0x10;
    if (rdx != r14) goto L_0x55FEC40;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rcx = static_cast<uintptr_t>(ld64(rax + 0x10));

L_0x55FEC7C:
    if (r14 == rcx) goto L_0x55FED01;
    rax = r15 + r13 + 0x10;
    rdx = 0;

L_0x55FEC90:
    zero16(rax + rdx);
    st64(rax + rdx, ld64(r14 + rdx));
    st64(rax + rdx + 8, ld64(r14 + rdx + 8));
    zero16(r14 + rdx);
    r8 = r14 + rdx + 0x10;
    rdx += 0x10;
    if (r8 != rcx) goto L_0x55FEC90;
    goto L_0x55FED01;

L_0x55FECC1:
    if (rax == r14) goto L_0x55FED01;
    rcx = 0;

L_0x55FECD0:
    zero16(r13 + rcx);
    st64(r13 + rcx, ld64(rax + rcx));
    st64(r13 + rcx + 8, ld64(rax + rcx + 8));
    zero16(rax + rcx);
    rdx = rax + rcx + 0x10;
    rcx += 0x10;
    if (rdx != r14) goto L_0x55FECD0;

L_0x55FED01:
    sub_130ee0(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x20C8))),
               reinterpret_cast<void*>(r13),
               reinterpret_cast<void*>(rsi),
               reinterpret_cast<void*>(rdi));

L_0x55FED16:
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rax = static_cast<uintptr_t>(ld64(rcx + 0x10));

    // 0x55fed21..0x55fee1c
L_0x55FED21:
    st8(rcx + 0x60, 1);
    rax = static_cast<uintptr_t>(ld64(rax - 0x10));
    st64(rcx + 0x58, rax);
    if (ld8(rbp + 0x2AA8) == 1) {
        sub_56939c0(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2A98));
    }
    if (ld8(rbp + 0x2A90) == 1) {
        sub_56939c0(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2A80));
    }
    if (ld8(rbp + 0x2A78) == 1) {
        sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2A50));
    }
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x2A28));
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x2A00));
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x29D8));
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x29B0));
    sub_56939c0(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x29A0));
    if (ld8(rbp + 0x2998) == 1) {
        sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2970));
    }
    if (ld8(rbp + 0x2968) == 1) {
        sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2940));
    }

    // 0x55fee22..0x55feeb9
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rbx = static_cast<uintptr_t>(ld64(rax + 0x58));
    rax = rbx + 8;
    rcx = rbp + 0x2910;
    if (rax != rcx) {
        r9 = rbp + 0x2918;
        if (ld64(rbp + 0x2930) >= 0x10) r9 = static_cast<uintptr_t>(ld64(rbp + 0x2918));
        rdi = rbx + 0x10;
        rsi = static_cast<uintptr_t>(ld64(rbp + 0x2928));
        rax = static_cast<uintptr_t>(ld64(rbx + 0x28));
        if (rsi > rax) {
            boundary::sub_9d6d0(reinterpret_cast<void*>(rdi),
                                reinterpret_cast<void*>(rsi),
                                static_cast<uint32_t>(r8),
                                reinterpret_cast<void*>(r9));
        } else {
            if (rax >= 0x10) rdi = static_cast<uintptr_t>(ld64(rbx + 0x10));
            st64(rbx + 0x20, rsi);
            sub_eec6de0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r9), rsi);
            st8(rdi + rsi, 0);
        }
    }
    st64(rbx + 8, ld64(rbp + 0x2910));
    st64(rbx + 0x30, 0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    st64(rax + 0x58, 0);
    sub_56d5a20(reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x55feec5..0x55fef05
    if (release_block(rbp + 0x2C20, rbp + 0x2C08)) goto L_0x563E938;
    // 0x55fef0a..0x55fef4a
    if (release_block(rbp + 0x2120, rbp + 0x2108)) goto L_0x563E938;
    // 0x55fef4f..0x55fef8f
    if (release_block(rbp + 0x26F0, rbp + 0x26D8)) goto L_0x563E938;

    // 0x55fef94..0x55fefc5
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3058));
    if (rcx != 0) {
        dl = static_cast<uint8_t>(rcx != rbp + 0x3020);
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x3058, 0);
    }

    // 0x55fefc5..0x55ff008
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2F30));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2F28)));
    // 0x55ff008..0x55ff048
    if (release_block(rbp + 0x2F08, rbp + 0x2EF0)) goto L_0x563E938;
    // 0x55ff04d..0x55ff08d
    if (release_block(rbp + 0x23D8, rbp + 0x23C0)) goto L_0x563E938;
    // 0x55ff092..0x55ff0d2
    if (release_block(rbp + 0x2670, rbp + 0x2658)) goto L_0x563E938;
    // 0x55ff0d7..0x55ff117
    if (release_block(rbp + 0x2048, rbp + 0x2030)) goto L_0x563E938;

    // 0x55ff11c..0x55ff128
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2460));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2458)));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x3158)));

    // 0x55ff196..0x55ff19d
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x1498));

    // 0x55ff1a2..0x55ff1de
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    r8 = static_cast<uintptr_t>(ld64(rax + 0xF0));
    rdx = static_cast<uintptr_t>(ld64(rax + 0xF8));
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    r9 = static_cast<uintptr_t>(ld64(rbp + 0x1CD8));
    sub_bc7c580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x14D0),
                reinterpret_cast<void*>(rbp + 0x2290));

    // 0x55ff1e3..0x55ff2b0
    st32(rbp + 0x1F00, 0);
    st8(rbp + 0x1F04, 0);
    st16(rbp + 0x1EFC, 0);
    st64(rbp + 0x1F08, 0x300000001);
    eax = ld16(rbp + 0x2784);
    ecx32 = ld16(rbp + 0x2786);
    ax = static_cast<uint16_t>(eax);
    cx16 = static_cast<uint16_t>(ecx32);
    st16(rbp + 0x1EF4, ax);
    st16(rbp + 0x1EF6, cx16);
    st32(rbp + 0x1EF8, 0x1A);
    st16(rbp + 0x1C40, ld16(rbp + 0x1EF4));
    st16(rbp + 0x1C42, ld16(rbp + 0x1EF6));
    st32(rbp + 0x1C44, ld32(rbp + 0x1EF8));
    st16(rbp + 0x1C48, ld16(rbp + 0x1EFC));
    st16(rbp + 0x1C4A, ld16(rbp + 0x1EFE));
    st32(rbp + 0x1C4C, ld32(rbp + 0x1F00));
    st64(rbp + 0x1C50, ld64(rbp + 0x1F04));
    st16(rbp + 0x1C40, ax);
    st16(rbp + 0x1C42, cx16);
    st32(rbp + 0x1C44, 0x2D);
    st32(rbp + 0x1C58, 0);

    // 0x55ff2b4..0x55ff2e0
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rcx;
    r8 = rbp + 0x1EF4;
    rax = reinterpret_cast<uintptr_t>(sub_5698290(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    st64(rbp + 0x2620, ld64(imageBase() + 0x129C9628));
    st64(rbp + 0x2628, rax);
    st8(rbp + 0x2632, 0);

    // 0x55ff2e7..0x55ff305
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rcx;
    r8 = rbp + 0x1C40;
    rax = reinterpret_cast<uintptr_t>(sub_5698290(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    st64(rbp + 0x2770, rax);
    st8(rbp + 0x277A, 0);

    // 0x55ff30c..0x55ff32a
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rcx;
    r8 = rbp + 0x1C40;
    rax = reinterpret_cast<uintptr_t>(sub_5698290(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    st64(rbp + 0x1E50, rax);
    st8(rbp + 0x1E5A, 0);

    // 0x55ff331..0x55ff338
    st8(rbp + 0x16F0, 0);
    st8(rbp + 0x1BF8, 0);

    // 0x55ff33f..0x55ff3f6
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    rax = static_cast<uintptr_t>(ld64(rax + 0xD90));
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x22E8));
    rax = static_cast<uintptr_t>(ld64(rax + rcx));
    if (ld8(rax + 0x80) != 1) goto L_0x55FF400;
    rsi = static_cast<uintptr_t>(ld64(rax + 0x70));
    if (rsi == 0) goto L_0x55FF400;
    eax = ld32(imageBase() + 0x129C13C0);
    ecx32 = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = static_cast<uintptr_t>(ld64(rdx + static_cast<uintptr_t>(ecx32) * 8));
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5638123;
    ++(*reinterpret_cast<uint16_t*>(rsi + 0x10)); // lock inc word ptr [rsi+0x10]
    eax = ld8(rsi + 0x12);
    if ((eax & 1) == 0) goto L_0x55FF400;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    rax = static_cast<uintptr_t>(ld64(rax + 0xD90));
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x22E8));
    r8 = static_cast<uintptr_t>(ld64(rax + rcx));
    r8 += 0x70;
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rcx;
    rax = reinterpret_cast<uintptr_t>(sub_56ba620(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    st64(rbp + 0x1BE0, ld64(imageBase() + 0x129C9628));
    st64(rbp + 0x1BE8, rax);
    st8(rbp + 0x1BF2, 0);
    if (ld8(rbp + 0x1BF8) != 0) goto L_0x55FF400;
    st8(rbp + 0x1BF8, 1);

    // 0x55ff400..0x55ff4e3
L_0x55FF400:
    st8(rbp + 0x1710, 0);
    st64(rbp + 0x1BB0, ld64(rbp + 0x17D8));
    st16(rbp + 0x1BB8, ld16(rbp + 0x1FCE));
    st32(rbp + 0x1BBC, 0);
    st8(rbp + 0x1BC0, 0);
    st64(rbp + 0x1BC8, ld64(rbp + 0x17E0));
    st8(rbp + 0x1BD2, 0);
    eax = ld32(imageBase() + 0x129C9C30);
    ecx32 = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = static_cast<uintptr_t>(ld64(rdx + static_cast<uintptr_t>(ecx32) * 8));
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563750E;
    st64(rbp + 0x2000, ld64(imageBase() + 0x129C9C28));
    st16(rbp + 0x2008, ld16(imageBase() + 0x128C1A58));
    st32(rbp + 0x200C, 0);
    st8(rbp + 0x2010, 0);
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rcx;
    r8 = rbp + 0x1AF0;
    rax = reinterpret_cast<uintptr_t>(sub_56ba620(reinterpret_cast<void*>(rcx),
                                                  reinterpret_cast<void*>(rdx),
                                                  reinterpret_cast<void*>(r8)));
    st64(rbp + 0x2018, rax);
    st8(rbp + 0x2022, 0);
    r8d = ld16(rbp + 0x2784);
    r9d = ld16(rbp + 0x2786);
    rcx = rbp + 0x2030;
    rdx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    sub_5667fe0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8d, r9d);

    // 0x55ff4e4..0x55ff54f
    rax = static_cast<uintptr_t>(ld64(rbp + 0x13A0));
    if (rax == 0) goto L_0x563E718;
    rax += static_cast<uintptr_t>(ld64(rbp + 0x2368));
    rcx = static_cast<uintptr_t>(ld64(imageBase() + 0x129C95E8));
    r8 = rax;
    rax = static_cast<uintptr_t>(ld64(imageBase() + 0x129C95E0));
    rcx -= rax;
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rcx) >> 4);
    rdx = 0xD37A6F4DE9BD37A7;
    rcx *= rdx;
    st64(rbp + 0x2640, r8);
    st64(rbp + 0x22D0, r8);
    if (rcx <= ld64(rbp + 0x3250)) goto L_0x55FF54F;
    if (rax == 0) goto L_0x563E718;
    rax += static_cast<uintptr_t>(ld64(rbp + 0x2368));
    st64(rbp + 0x22D0, rax);

    // 0x55ff54f..0x55ff6eb
L_0x55FF54F:
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1FE0));
    xmm9 = v4_load_ss(rax + 0x94);
    xmm8 = v4_load_sd(rax + 0x8C);
    xmm7 = v4_load_sd(rax + 0x80);
    xmm6 = v4_load_ss(rax + 0x88);
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x2640));
    eax = ld32(r8 + 0xDC);
    xmm0 = v4_load_ss(r8 + 0xE0);
    ecx32 = ld8(r8 + 0xE4);
    rdx = rbp + 0x2770;
    st64(rbp + 0x2C00, rdx);
    v4_store_ss(rbp + 0x2C08, xmm0);
    st8(rbp + 0x2C0C, static_cast<uint8_t>(ecx32));
    rcx = rbp + 0x2030;
    st64(rbp + 0x2EF0, rcx);
    st32(rbp + 0x2EF8, 0xFF0000FF);
    rcx = rbp + 0x2048;
    st64(rbp + 0x2440, rcx);
    st32(rbp + 0x2448, 0);
    rcx = rbp + 0x2060;
    st64(rbp + 0x2100, rcx);
    st32(rbp + 0x2108, eax);
    rsi = static_cast<uintptr_t>(ld64(r8 + 8));
    v4_store(rbp + 0x27B0, xmm15);
    v4_store(rbp + 0x27A0, xmm15);
    rdi = alloc_via_object(0x1233E1A8, 0x20);
    if (rdi == 0) goto L_0x562D739;
    st64(rbp + 0x27A0, rdi);
    st64(rbp + 0x27B0, 0x1C);
    st64(rbp + 0x27B8, 0x1F);
    xmm0 = v4_load(imageBase() + 0xF640F21);
    v4_store(rdi + 0xC, xmm0);
    xmm0 = v4_load(imageBase() + 0xF640F15);
    v4_store(rdi, xmm0);
    st8(rdi + 0x1C, 0);
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rdx = rbp + 0x27A0;
    r8 = rsi;
    r9 = rbp + 0x2100;
    sub_56a8bb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440),
                reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x2C00));
    if (release_block(rbp + 0x27B8, rbp + 0x27A0)) goto L_0x563E938;

    // 0x55ff6f0..0x55ff8f0
    xmm6 = v4_subss(xmm6, xmm9);
    xmm7 = v4_subps(xmm7, xmm8);
    v4_store_sd(rbp + 0x1F58, xmm7);
    v4_store_ss(rbp + 0x1F60, xmm6);
    st64(rbp + 0x25F0, 1);
    st64(rbp + 0x25F8, ld64(rbp + 0x22D0));
    st8(rbp + 0x2600, 1);
    st64(rbp + 0x2650, 0x100000000);
    st16(rbp + 0x2658, 0x10F);
    st64(rbp + 0x265C, 0x100000001);
    st8(rbp + 0x2667, 0);
    st8(rbp + 0x266C, 0);
    st8(rbp + 0x2684, 0);
    st8(rbp + 0x2694, 0);
    st8(rbp + 0x26A8, 0);
    st8(rbp + 0x26BC, 0);
    st8(rbp + 0x26C1, 0);
    st8(rbp + 0x26C3, 0);
    st8(rbp + 0x26C5, 0);
    st8(rbp + 0x26C8, 1);
    st64(rbp + 0x2270, 1);
    st64(rbp + 0x2278, ld64(rbp + 0x2640));
    rcx = rbp + 0x2440;
    rdx = rbp + 0x1A48;
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x3238));
    r9 = rbp + 0x2270;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2650),
                reinterpret_cast<void*>(rbp + 0x25F0),
                reinterpret_cast<void*>(rbp + 0x1F58));
    v4_store_sd(rbp + 0x1F90, xmm7);
    v4_store_ss(rbp + 0x1F98, xmm6);
    st64(rbp + 0x25D0, 1);
    st64(rbp + 0x25D8, ld64(rbp + 0x22D0));
    st8(rbp + 0x25E0, 1);
    st64(rbp + 0x23C0, 0x100000000);
    st16(rbp + 0x23C8, 0x10F);
    st64(rbp + 0x23CC, 0);
    st8(rbp + 0x23D7, 0);
    st8(rbp + 0x23DC, 0);
    st8(rbp + 0x23F4, 0);
    st8(rbp + 0x2404, 0);
    st8(rbp + 0x2418, 0);
    st8(rbp + 0x242C, 0);
    st8(rbp + 0x2431, 0);
    st8(rbp + 0x2433, 0);
    st8(rbp + 0x2435, 0);
    st8(rbp + 0x2438, 1);
    st64(rbp + 0x1EA0, 1);
    st64(rbp + 0x1EA8, ld64(rbp + 0x2640));
    rcx = rbp + 0x2100;
    rdx = rbp + 0x1A48;
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x3238));
    r9 = rbp + 0x1EA0;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x23C0),
                reinterpret_cast<void*>(rbp + 0x25D0),
                reinterpret_cast<void*>(rbp + 0x1F90));

    // 0x55ff8f1..0x55ff9d7
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1F88));
    rcx = rax >> 0x20;
    st64(rbp + 0x1D30, rcx);
    rax >>= 0x30;
    st64(rbp + 0x1B10, rax);
    st64(rbp + 0x2EC8, 0);
    st64(rbp + 0x2ED0, 7);
    st64(rbp + 0x2ED8, 0xF);
    st32(rbp + 0x2EC0, 0x70657250);
    st32(rbp + 0x2EC3, 0x73736170);
    st8(rbp + 0x2EC7, 0);
    v4_store(rbp + 0x3160, xmm15);
    v4_store(rbp + 0x3150, xmm15);
    st64(rbp + 0x3170, 0xF);
    st64(rbp + 0x3178, 0);
    st64(rbp + 0x3168, 0xF);
    rax = rbp + 0x3158;
    st64(rax + 7, 0x7373617065725079);
    st64(rax, 0x797274656D6F6547);
    st8(rbp + 0x3167, 0);
    st64(rbp + 0x3150, 0x680E1340911894F3);
    r15 = static_cast<uintptr_t>(ld64(rbp + 0x24F8));
    st64(rbp + 0x2BF0, ld64(rbp + 0x2500));
    xmm6 = v4_load_ss(imageBase() + 0xF16E894);
    goto L_0x55FF9F6;

    // 0x55ff9e0..0x55ff9ef
L_0x55FF9E0:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 += 0x290;

    // 0x55ff9f6..0x55ffb53
L_0x55FF9F6:
    if (r15 == ld64(rbp + 0x2BF0)) goto L_0x5600EA3;
    rax = r15 + 0x240;
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x24F0));
    st64(rbp + 0x2C00, rax);
    rax = static_cast<uintptr_t>(ld64(r8 + 0xA78));
    r8 += 0x9D0;
    rdx = static_cast<uintptr_t>(ld64(rax));
    rdx += 0x40;
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2C00;
    sub_56c47d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2EF0));
    rbx = static_cast<uintptr_t>(ld64(rbp + 0x27B8));
    r14 = static_cast<uintptr_t>(ld64(rbp + 0x27B0));
    st64(rbp + 0x3250, ld64(rbp + 0x27A8));
    xmm8 = v4_load(rbp + 0x27A0);
    rax = rbx - r14;
    st64(rbp + 0x3240, rax);
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx *= rax;
    eax = 0x200;
    st64(rbp + 0x3210, static_cast<uintptr_t>(eax));
    st64(rbp + 0x3140, rcx);
    if (static_cast<uint64_t>(rcx) < 0x201) goto L_0x55FFB5A;
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3140));
    if (static_cast<int64_t>(rcx) >= 0) {
        xmm7 = v4_zero();
        xmm7.f[0] = static_cast<float>(static_cast<int64_t>(rcx));
    } else {
        uint64_t u = (static_cast<uint64_t>(rcx) >> 1) | (static_cast<uint64_t>(rcx) & 1);
        xmm7 = v4_zero();
        xmm7.f[0] = static_cast<float>(static_cast<int64_t>(u));
        xmm7 = v4_addss(xmm7, xmm7);
    }
    xmm0 = xmm7;
    xmm0 = v4_mulss(xmm0, xmm6);
    xmm0.f[0] = sub_eec73f0(xmm0.f[0]);
    qa = static_cast<int64_t>(xmm0.f[0]);
    qsign = qa >> 0x3F;
    xmm9 = v4_load_ss(imageBase() + 0xEEE6700);
    xmm0 = v4_subss(xmm0, xmm9);
    qb = static_cast<int64_t>(xmm0.f[0]);
    qd = (qb & qsign) | qa;
    if (static_cast<uint64_t>(qd) >= 0xA) qd = 0xA;
    xmm0 = v4_zero();
    xmm0.f[0] = static_cast<float>(qd);
    xmm7 = v4_divss(xmm7, xmm0);
    xmm0 = xmm7;
    xmm0.f[0] = sub_eec73f0(xmm0.f[0]);
    qa = static_cast<int64_t>(xmm0.f[0]);
    qsign = qa >> 0x3F;
    xmm0 = v4_subss(xmm0, xmm9);
    qb = static_cast<int64_t>(xmm0.f[0]);
    qd = (qb & qsign) | qa;
    st64(rbp + 0x3210, static_cast<uintptr_t>(qd));

    // 0x55ffb5a..0x55ffb7f
L_0x55FFB5A:
    boundary::sub_76a8a0(reinterpret_cast<void*>(rbp + 0x2370),
                         reinterpret_cast<void*>(rbp + 0x3158));
    rdi = r14;
    st64(rbp + 0x3200, rbx);
    st64(rbp + 0x31F0, r14);
    goto L_0x55FFBAB;

    // 0x55ffb90..0x55ffba6
L_0x55FFB90:
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3220));
    rax = rax + rax * 2;
    rdi = rdi + rax * 8;
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2EF0));

    // 0x55ffbab..0x55ffd45
L_0x55FFBAB:
    if (rdi == rbx) goto L_0x5600E60;
    rcx = rbx - rdi;
    rcx = static_cast<uintptr_t>(static_cast<intptr_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx *= rax;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3210));
    if (rcx >= rax) rcx = rax;
    st64(rbp + 0x3220, rcx);
    rax = static_cast<uintptr_t>(ld64(r15 + 0x258));
    st64(rbp + 0x2EF0, rax);
    zero16(rbp + 0x2EF8);
    rax = static_cast<uintptr_t>(ld64(r15 + 0x268));
    if (rax == 0) {
        rax = 0;
    } else {
        ++(*reinterpret_cast<uint32_t*>(rax + 8)); // lock inc dword ptr [rax+8]
        rax = static_cast<uintptr_t>(ld64(r15 + 0x268));
    }
    st64(rbp + 0x2EF8, ld64(r15 + 0x260));
    st64(rbp + 0x2F00, rax);
    zero16(rbp + 0x2F08);
    st64(rbp + 0x2F18, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    v4_store(rbp + 0x2F28, xmm8);
    zero16(rbp + 0x2F38);
    st64(rbp + 0x2F48, 0);
    if (rbx == r14) goto L_0x55FFD45;
    rax = 0xAAAAAAAAAAAAAAB;
    if (ld64(rbp + 0x3140) >= rax) goto L_0x563E95E;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3250));
    rcx = static_cast<uintptr_t>(ld64(rax));
    r9d = 1;
    rdx = rbp + 0x27A0;
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x3240));
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9d);
    rsi = static_cast<uintptr_t>(ld64(rbp + 0x27B0));
    rax = static_cast<uintptr_t>(ld64(rbp + 0x27A0));
    r12 = static_cast<uintptr_t>(ld64(rbp + 0x27A8));
    rbx = static_cast<uintptr_t>(ld64(rax));
    if (r12 == 0) goto L_0x55FFD10;
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55FFD10;
    call_vt0(r12);
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55FFD10;
    call_vt8_void(r12);

L_0x55FFD10:
    rbx += rsi;
    st64(rbp + 0x2F38, rbx);
    st64(rbp + 0x2F40, rbx);
    r8 = static_cast<uintptr_t>(ld64(rbp + 0x3240));
    rsi = rbx + r8;
    st64(rbp + 0x2F48, rsi);
    sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14), r8);
    st64(rbp + 0x2F40, rsi);

    // 0x55ffd45..0x55fff1a
L_0x55FFD45:
    rax = rdi - r14;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax *= rcx;
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    copy16(rbp + 0x2F68, r15 + 0x118);
    copy16(rbp + 0x2F78, r15 + 0x128);
    copy16(rbp + 0x2F88, r15 + 0x138);
    copy16(rbp + 0x2F98, r15 + 0x148);
    copy16(rbp + 0x2FA8, r15 + 0x158);
    copy16(rbp + 0x2FB8, r15 + 0x168);
    copy16(rbp + 0x2FC8, r15 + 0x178);
    copy16(rbp + 0x2FD8, r15 + 0x188);
    rdx = r15 + 0x198;
    st32(rbp + 0x2FF8, ld32(rdx + 0x10));
    copy16(rbp + 0x2FE8, rdx);
    copy16(rbp + 0x2FFC, r15 + 0x1AC);
    copy16(rbp + 0x300C, r15 + 0x1BC);
    copy16(rbp + 0x301C, r15 + 0x1CC);
    copy16(rbp + 0x302C, r15 + 0x1DC);
    copy16(rbp + 0x303C, r15 + 0x1EC);
    copy16(rbp + 0x304C, r15 + 0x1FC);
    copy16(rbp + 0x305C, r15 + 0x20C);
    copy16(rbp + 0x306C, r15 + 0x21C);
    copy16(rbp + 0x307C, r15 + 0x22C);
    st8(rbp + 0x3104, 0);
    if (ld8(rbp + 0x2588) != 1) goto L_0x55FFF1A;
    rax = rbp + 0x24E8;
    xmm0 = v4_load(rax + 0x28);
    xmm1 = v4_load(rax + 0x38);
    v4_store(rbp + 0x309C, xmm1);
    v4_store(rbp + 0x308C, xmm0);
    st8(rbp + 0x30C0, 0);
    if (ld8(rbp + 0x2544) != 1) goto L_0x55FFEE6;
    st8(rbp + 0x30AC, ld8(rbp + 0x2530));
    xmm0 = v4_load(rbp + 0x2534);
    v4_store(rbp + 0x30B0, xmm0);
    st8(rbp + 0x30C0, 1);
L_0x55FFEE6:
    rax = rbp + 0x24E8;
    xmm0 = v4_load(rax + 0x60);
    xmm1 = v4_load(rax + 0x70);
    xmm2 = v4_load(rax + 0x80);
    xmm3 = v4_load(rax + 0x8E);
    v4_store(rbp + 0x30F2, xmm3);
    v4_store(rbp + 0x30E4, xmm2);
    v4_store(rbp + 0x30D4, xmm1);
    v4_store(rbp + 0x30C4, xmm0);
    st8(rbp + 0x3104, 1);

    // 0x55fff1a..0x560007e
L_0x55FFF1A:
    rax = static_cast<uintptr_t>(ld64(rbp + 0x2F58));
    rax += static_cast<uintptr_t>(ld64(rbp + 0x3220));
    st64(rbp + 0x2F60, rax);
    zero16(rbp + 0x3118);
    zero16(rbp + 0x3108);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rbx = static_cast<uintptr_t>(ld64(rbp + 0x2388));
    if (ld64(rbp + 0x2390) < 0x10) r9 = rbp + 0x2378;
    else r9 = static_cast<uintptr_t>(ld64(rbp + 0x2378));
    if (rbx > 0xF) {
        boundary::sub_9d6d0(reinterpret_cast<void*>(rbp + 0x3110),
                            reinterpret_cast<void*>(rbx),
                            static_cast<uint32_t>(r8),
                            reinterpret_cast<void*>(r9));
    } else {
        st64(rbp + 0x3120, rbx);
        sub_eec6de0(reinterpret_cast<void*>(rbp + 0x3110),
                    reinterpret_cast<void*>(r9), rbx);
        st8(rbp + rbx + 0x3110, 0);
    }

L_0x55FFFB1:
    st64(rbp + 0x3108, ld64(rbp + 0x2370));
    r13 = static_cast<uintptr_t>(ld64(rbp + 0x2ED0));
    if (ld64(rbp + 0x2ED8) < 0x10) rbx = rbp + 0x2EC0;
    else rbx = static_cast<uintptr_t>(ld64(rbp + 0x2EC0));
    v4_store(rbp + 0x3180, xmm15);
    st64(rbp + 0x3190, 0);
    st64(rbp + 0x3198, 0xF);
    if (r13 == 0) goto L_0x563E718;
    v4_store(rbp + 0x26D0, xmm15);
    if (static_cast<int64_t>(r13) < 0) goto L_0x563E952;
    esi32 = 0xF;
    r12 = rbp + 0x26D0;
    if (r13 < 0x10) goto L_0x56000A1;
    rdx = r13 | 0xF;
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    if (rdx < 0xFFF) goto L_0x5600080;
    r14 = rsi + 0x28;
    rax = alloc_via_object(0x1233E1A8, r14);
    r12 = rax;
    if (rax == 0) goto L_0x5600E3D;
    rax = r12;
    r12 = (r12 + 0x27) & ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
    goto L_0x560009A;

L_0x563ED5B:
    finish();
    return;

L_0x5635007:
    finish();
    return;

L_0x5635015:
    finish();
    return;

L_0x563EE4E:
    finish();
    return;

L_0x563F11E:
    finish();
    return;

L_0x5635066:
    finish();
    return;

L_0x5635055:
    finish();
    return;

L_0x563E938:
    finish();
    return;

L_0x563E718:
    finish();
    return;

L_0x5638123:
    finish();
    return;

L_0x563750E:
    finish();
    return;

L_0x562D739:
    finish();
    return;

L_0x5600EA3:
    finish();
    return;

L_0x5600E60:
    finish();
    return;

L_0x563E95E:
    finish();
    return;

L_0x563E952:
    finish();
    return;

L_0x5600E3D:
    finish();
    return;

L_0x5600080:
    finish();
    return;

L_0x560009A:
    finish();
    return;

L_0x56000A1:
    finish();
    return;
}
} // namespace passes
} // namespace native

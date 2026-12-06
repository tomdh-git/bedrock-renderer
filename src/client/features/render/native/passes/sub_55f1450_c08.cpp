// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55fd161..0x55fe881
#include "client/features/render/native/passes/sub_55f1450_c08.h"

#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

#if 0
// First instruction of the chunk.
0x55fd161  mov rcx,[rbp+0x20C8]

0x55fd171  call 0x130EE0
0x55fd194  call 0x5693A80
0x55fd1a8  call 0x5693A80
0x55fd1c5  call 0x5693A80
0x55fd218  call 0x9D6D0
0x55fd237  call 0xEEC6DE0
0x55fd269  call 0x56D2CC0
0x55fd2ae  call 0xE935700
0x55fd2f3  call 0xE935700
0x55fd338  call 0xE935700
0x55fd35d  call qword ptr [0xF99FFA0]
0x55fd375  call 0x655CEA0
0x55fd395  call qword ptr [0xF99FFA0]
0x55fd3ab  call qword ptr [0xF99FFA0]
0x55fd3f1  call 0xE935700
0x55fd453  call 0xE935700
0x55fd498  call 0xE935700
0x55fd4dd  call 0xE935700
0x55fd4e9  call 0x655CEA0
0x55fd509  call qword ptr [0xF99FFA0]
0x55fd51f  call qword ptr [0xF99FFA0]
0x55fd540  call qword ptr [0xF99FFA0]
0x55fd556  call qword ptr [0xF99FFA0]
0x55fd563  call 0x655CEA0
0x55fd678  call 0xBB78240
0x55fd6bd  call 0xBB78240
0x55fd7ff  call 0x655CEA0
0x55fd81f  call qword ptr [0xF99FFA0]
0x55fd835  call qword ptr [0xF99FFA0]
0x55fd856  call qword ptr [0xF99FFA0]
0x55fd86c  call qword ptr [0xF99FFA0]
0x55fd88d  call qword ptr [0xF99FFA0]
0x55fd8a3  call qword ptr [0xF99FFA0]
0x55fd8c4  call qword ptr [0xF99FFA0]
0x55fd8da  call qword ptr [0xF99FFA0]
0x55fdb80  call 0x567C8B0
0x55fdf51  call 0x568AD40
0x55fe0d9  call qword ptr [0xF99FFA0]
0x55fe1ff  call 0x76A8A0
0x55fe5b9  call qword ptr [0xF99FFA0]
0x55fe5d2  call qword ptr [0xF99FFA0]
0x55fe790  call qword ptr [0xF99FFA0]
0x55fe842  call qword ptr [0xF99FFA0]
0x55fe870  call qword ptr [0xF99FFA0]

// Last instruction of the chunk.
0x55fe876  mov qword ptr [rbp+0x2908],0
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

static inline V4 shufps(V4 a, V4 b, int imm) {
    V4 r;
    r.u[0] = a.u[imm & 3];
    r.u[1] = a.u[(imm >> 2) & 3];
    r.u[2] = b.u[(imm >> 4) & 3];
    r.u[3] = b.u[(imm >> 6) & 3];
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

} // namespace

static inline void sub_55f1450_chunk_c08(ChunkState_55f1450_c08& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint16_t bx = 0;
    uint8_t dl = 0;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0;
    uint32_t esi = 0, r15d = 0;
    V4 xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10;
    V4 xmm11, xmm12, xmm13, xmm14;
    const V4 xmm15;

    auto finish = [&]() {
        s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
    };

    // 0x55fd161..0x55fe881 (master coverage range; per-block ranges follow)

    // 0x55fd161..0x55fd171
    r8 = rsi;
    r9 = rdi;
    sub_130ee0(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x20C8))),
               reinterpret_cast<void*>(r13),
               reinterpret_cast<void*>(rsi),
               reinterpret_cast<void*>(rdi));

    // 0x55fd176..0x55fd1c5
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rcx = rax;
    rax = static_cast<uintptr_t>(ld64(rcx + 0x10));
    st8(rcx + 0x60, 1);
    rax = static_cast<uintptr_t>(ld64(rax - 0x10));
    st64(rcx + 0x58, rax);
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x2970));
    sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(rbp + 0x2948));
    if (ld8(rbp + 0x2940) == 1) {
        sub_5693a80(reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                    reinterpret_cast<void*>(rbp + 0x2918));
    }

    // 0x55fd1cb..0x55fd25a
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    rbx = static_cast<uintptr_t>(ld64(rax + 0x58));
    rax = rbx + 8;
    rcx = rbp + 0x28E8;
    if (rax != rcx) {
        r9 = rbp + 0x28F0;
        if (ld64(rbp + 0x2908) >= 0x10) r9 = static_cast<uintptr_t>(ld64(rbp + 0x28F0));
        rdi = rbx + 0x10;
        rsi = static_cast<uintptr_t>(ld64(rbp + 0x2900));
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
    st64(rbx + 8, ld64(rbp + 0x28E8));
    st64(rbx + 0x30, 0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3260));
    st64(rax + 0x58, 0);

    // 0x55fd262..0x55fd269
    sub_56d2cc0(reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x55fd26e..0x55fd2ae
    if (release_block(rbp + 0x2460, rbp + 0x2448)) goto L_0x563E938;

    // 0x55fd2b3..0x55fd2f3
    if (release_block(rbp + 0x2670, rbp + 0x2658)) goto L_0x563E938;

    // 0x55fd2f8..0x55fd338
    if (release_block(rbp + 0x23E0, rbp + 0x23C8)) goto L_0x563E938;

    // 0x55fd33d..0x55fd363
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x2D40));
    if (rcx != 0) {
        dl = static_cast<uint8_t>(rcx != (rbp + 0x2D08));
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2D40, 0);
    }

    // 0x55fd36e..0x55fd3ab
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2C30));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2C28)));

    // 0x55fd3b1..0x55fd40c
    if (release_block(rbp + 0x2C18, rbp + 0x2C00)) goto L_0x563E938;
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);

    // 0x55fd413..0x55fd453
    if (release_block(rbp + 0x2388, rbp + 0x2370)) goto L_0x563E938;

    // 0x55fd458..0x55fd498
    if (release_block(rbp + 0x2050, rbp + 0x2038)) goto L_0x563E938;

    // 0x55fd49d..0x55fd4dd
    if (release_block(rbp + 0x3198, rbp + 0x3180)) goto L_0x563E938;

    // 0x55fd4e2..0x55fd556
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2F00));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2EF8)));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2EC8)));

    // 0x55fd55c..0x55fd563
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x1460));

    // 0x55fd568..0x55fd635
    zero16(rbp + 0x2C20);
    zero16(rbp + 0x2C10);
    zero16(rbp + 0x2C00);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3140));
    if (rax != 0) {
        xmm0 = v4_load(rax);
        xmm1 = v4_load(rax + 0x10);
        xmm2 = v4_load(rax + 0x20);
        v4_store(rbp + 0x2C20, xmm2);
        v4_store(rbp + 0x2C10, xmm1);
        v4_store(rbp + 0x2C00, xmm0);
        xmm6 = v4_load(rax + 0x30);
        xmm7 = v4_load(rax + 0x40);
        rcx = static_cast<uintptr_t>(ld64(rax + 0x50));
    } else {
        rax = 0xFFFFFF0000000000ULL;
        rcx = static_cast<uintptr_t>(ld64(rbp + 0x1A98)) & rax;
        xmm6 = v4_zero();
        xmm7 = v4_zero();
    }
    rsi = static_cast<uintptr_t>(ld64(rbp + 0x3240));
    rdi = static_cast<uintptr_t>(ld64(rbp + 0x3220));
    st64(rbp + 0x1A98, rcx);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    if (ld8(rax + 0xD01) == 1) {
        xmm6 = v4_load_sd(rbp + 0x1B70);
        xmm7 = v4_load_sd(rbp + 0x1B80);
        xmm0 = v4_load_ss(rbp + 0x1B78);
        xmm2 = v4_load(imageBase() + 0xF0922E0);
        xmm1 = xmm2;
        xmm1 = shufps(xmm1, xmm0, 3);
        xmm6 = shufps(xmm6, xmm1, 0x24);
        xmm0 = v4_load_ss(rbp + 0x1B88);
        xmm1 = xmm2;
        xmm1 = shufps(xmm1, xmm0, 3);
        xmm7 = shufps(xmm7, xmm1, 0x24);
    }

    // 0x55fd639..0x55fd6c2
    st32(rbp + 0x27A0, 1);
    sub_bb78240(reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3238))),
                reinterpret_cast<void*>(rdi),
                reinterpret_cast<void*>(rbp + 0x22F8),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x27A0));
    st32(rbp + 0x27A0, 2);
    sub_bb78240(reinterpret_cast<void*>(rbp + 0x2440),
                reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3260))),
                reinterpret_cast<void*>(static_cast<uintptr_t>(ld64(rbp + 0x3238))),
                reinterpret_cast<void*>(rdi),
                reinterpret_cast<void*>(rbp + 0x22F8),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x55fd6c3..0x55fd7f1
    eax = ld32(rsi + 8);
    st32(rbp + 0x27A8, eax);
    rax = static_cast<uintptr_t>(ld64(rsi));
    st64(rbp + 0x27A0, rax);
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    xmm2 = v4_load(rbp + 0x2C20);
    rax = rbp + 0x2888;
    v4_store(rax - 0xBC, xmm2);
    v4_store(rax - 0xCC, xmm1);
    v4_store(rax - 0xDC, xmm0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x2F00));
    rcx = rbp + 0x1538;
    st64(rcx + 0x38, rax);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rcx + 0x28, xmm0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x2450));
    st64(rcx + 0x50, rax);
    xmm0 = v4_load(rbp + 0x2440);
    v4_store(rcx + 0x40, xmm0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x27A0));
    ecx32 = ld32(rbp + 0x27A8);
    edx32 = ld32(rbp + 0x27AC);
    xmm0 = v4_load(rbp + 0x27B0);
    xmm1 = v4_load(rbp + 0x27C0);
    xmm2 = v4_load(rbp + 0x27CC);
    st64(rbp + 0x14D0, rax);
    st32(rbp + 0x14D8, ecx32);
    st32(rbp + 0x14DC, edx32);
    v4_store(rbp + 0x14E0, xmm0);
    v4_store(rbp + 0x14F0, xmm1);
    v4_store(rbp + 0x14FC, xmm2);
    v4_store(rbp + 0x150C, xmm6);
    v4_store(rbp + 0x151C, xmm7);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1A98));
    st64(rbp + 0x152C, rax);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x31F0));
    st64(rbp + 0x1538, rax);
    eax = ld16(rbp + 0x3200);
    st16(rbp + 0x1540, static_cast<uint16_t>(eax));
    st32(rbp + 0x1544, 0);
    st8(rbp + 0x1548, 0);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3210));
    st64(rbp + 0x1550, rax);
    st8(rbp + 0x155A, 0);
    if ((ld8(rbp + 0x1590) & 1) == 0) st8(rbp + 0x1590, 1);

    // 0x55fd7f8..0x55fd8da
    boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x26D0));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x25F8)));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2338)));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x2008)));
    refcount_release(static_cast<uintptr_t>(ld64(rbp + 0x1BB8)));

    // 0x55fd8e0..0x55fd8f4
    if (ld8(rbp + 0x1590) != 1) goto L_0x55FF1E3;
    if (ld8(rbp + 0x22B8) == 0) goto L_0x55FF1E3;

    // 0x55fd8fa..0x55fd9f5
    r15 = static_cast<uintptr_t>(ld64(rbp + 0x13A0));
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x2368));
    r15 += rcx;
    rax = static_cast<uintptr_t>(ld64(imageBase() + 0x129C95E0));
    r14 = rax + rcx;
    if (rax == ld64(imageBase() + 0x129C95E8)) r14 = r15;
    rax = static_cast<uintptr_t>(ld64(rbp + 0x22F8));
    st64(rbp + 0x1498, rax);
    rax = rbp + 0x14A0;
    zero16(rax);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x2308));
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = static_cast<uintptr_t>(ld64(rbp + 0x2308));
    } else {
        rax = 0;
    }
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x2300));
    st64(rbp + 0x14A0, rcx);
    st64(rbp + 0x14A8, rax);
    rax = rbp + 0x14A0;
    zero16(rax + 0x10);
    st64(rax + 0x20, 0);
    st8(rbp + 0x14C8, 1);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    rsi = static_cast<uintptr_t>(ld64(rax + 0xF0));
    rdi = static_cast<uintptr_t>(ld64(rax + 0xF8));
    xmm6 = v4_load_ss(rax + 0x8D8);
    r12 = static_cast<uintptr_t>(ld8(rax + 0x8C8));
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1FE0));
    xmm10 = v4_load_ss(rax + 0x94);
    xmm9 = v4_load_sd(rax + 0x8C);
    xmm8 = v4_load_sd(rax + 0x80);
    xmm7 = v4_load_ss(rax + 0x88);
    if (static_cast<int32_t>(ld32(imageBase() + 0x129CA008)) > tls_stamp()) goto L_0x5637DF2;

    // 0x55fd9fb..0x55fdac0
    eax = ld32(imageBase() + 0x12ADF818);
    eax -= 1;
    if (eax > 9) {
        eax = 13;
    } else if (eax == 1 || eax == 2) {
        rcx = static_cast<uintptr_t>(ld64(imageBase() + 0x12ADFA48));
        if (rcx > 0x64) eax = 3;
        else if (rcx > 0x62) eax = 2;
        else if (rcx >= 0x51) eax = 1;
        else eax = 13;
    } else if (eax == 3 || eax == 4) {
        eax = 12;
    } else if (eax == 8 || eax == 9) {
        eax = 11;
    } else if (eax == 0) {
        rcx = static_cast<uintptr_t>(ld64(imageBase() + 0x12ADFA40));
        if (rcx >= 0xB000) eax = 1;
        else if (rcx >= 0xA000) eax = 0;
        else eax = 13;
    } else if (eax == 5) {
        eax = 10;
    } else if (eax == 6) {
        rcx = static_cast<uintptr_t>(ld64(imageBase() + 0x12ADFA40));
        eax = (rcx < 0x136) ? 13 : 8;
    } else if (eax == 7) {
        rcx = static_cast<uintptr_t>(ld64(imageBase() + 0x12ADFA40));
        eax = (rcx < 0x1AE) ? 6 : 7;
    } else {
        eax = 13;
    }

    // 0x55fdac4..0x55fdb0a
    ecx32 = ld32(imageBase() + 0x12AE0DC0);
    rax = ld32(imageBase() + 0x127D21E0 + static_cast<uintptr_t>(eax) * 4);
    if (ecx32 < eax) eax = ecx32;
    rbx = imageBase() + 0x129C9F60;
    if (eax > 0x1FF) {
        // rbx stays at the base table
    } else if (eax > 0xFF) {
        rbx = imageBase() + 0x129C9F60 + 0x38;
    } else if (eax < 0x80) {
        goto L_0x55FF196;
    } else {
        rbx = imageBase() + 0x129C9F60 + 0x70;
    }

    // 0x55fdb0d..0x55fdb2c
    if (static_cast<int32_t>(ld32(imageBase() + 0x129CA020)) > tls_stamp()) goto L_0x5637F21;

    // 0x55fdb32..0x55fdb80
    zero16(rbp + 0x27A0);
    rax = imageBase() + 0xF5CF307;
    st64(rbp + 0x2C00, rax);
    st64(rbp + 0x2C08, 0xE);
    sub_567c8b0(reinterpret_cast<void*>(rdi),
                reinterpret_cast<void*>(rbp + 0x3150),
                reinterpret_cast<void*>(imageBase() + 0x129CA010),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(rbp + 0x2C00),
                reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x55fdb86..0x55fdc37
    xmm0 = v4_load(r15 + 0x58);
    v4_store(rbp + 0x1B10, xmm0);
    xmm0 = v4_load(r15 + 0x68);
    v4_store(rbp + 0x1D40, xmm0);
    xmm0 = v4_load(r15 + 0x78);
    v4_store(rbp + 0x18B0, xmm0);
    xmm11 = v4_load(r15 + 0x88);
    xmm12 = v4_load(r15 + 0x18);
    xmm13 = v4_load(r15 + 0x28);
    xmm14 = v4_load(r15 + 0x38);
    xmm0 = v4_load(r15 + 0x48);
    v4_store(rbp + 0x18C0, xmm0);
    xmm0 = v4_load(r14 + 0x58);
    v4_store(rbp + 0x31F0, xmm0);
    xmm0 = v4_load(r14 + 0x68);
    v4_store(rbp + 0x3140, xmm0);
    xmm0 = v4_load(r14 + 0x78);
    v4_store(rbp + 0x2BF0, xmm0);
    xmm0 = v4_load(r14 + 0x88);
    v4_store(rbp + 0x2790, xmm0);
    xmm0 = v4_load(r14 + 0x18);
    v4_store(rbp + 0x2640, xmm0);
    xmm0 = v4_load(r14 + 0x28);
    v4_store(rbp + 0x25C0, xmm0);
    xmm0 = v4_load(r14 + 0x38);
    v4_store(rbp + 0x22D0, xmm0);
    xmm0 = v4_load(r14 + 0x48);
    v4_store(rbp + 0x1D30, xmm0);
    st16(rbp + 0x18D0, ld16(imageBase() + 0x128C1A5A));

    // 0x55fdc3e..0x55fdc5d
    if (static_cast<int32_t>(ld32(imageBase() + 0x129CA030)) > tls_stamp()) goto L_0x5637F88;

    // 0x55fdc63..0x55fde47
    st64(rbp + 0x18F0, ld64(imageBase() + 0x129CA028));
    st64(rbp + 0x18E0, ld64(rbp + 0x22A8));
    v4_store_sd(rbp + 0x2440, xmm8);
    v4_store_ss(rbp + 0x2448, xmm7);
    rax = rbp + 0x24E8;
    zero16(rax - 0x98);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x3158));
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = static_cast<uintptr_t>(ld64(rbp + 0x3158));
    } else {
        rax = 0;
    }
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3150));
    st64(rbp + 0x2450, rcx);
    st64(rbp + 0x2458, rax);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1498));
    st64(rbp + 0x2460, rax);
    rax = rbp + 0x24E8;
    zero16(rax - 0x80);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x14A8));
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = static_cast<uintptr_t>(ld64(rbp + 0x14A8));
    } else {
        rax = 0;
    }
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x14A0));
    st64(rbp + 0x3240, rcx);
    st64(rbp + 0x2468, rcx);
    st64(rbp + 0x3220, rax);
    st64(rbp + 0x2470, rax);
    r8 = rbp + 0x24E8;
    zero16(r8 - 0x70);
    st64(r8 - 0x60, 0);
    st8(rbp + 0x2490, 1);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x1CD8));
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    xmm2 = v4_load(rax + 0x1C);
    v4_store(r8 - 0x34, xmm2);
    v4_store(r8 - 0x40, xmm1);
    v4_store(r8 - 0x50, xmm0);
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x3258));
    eax = ld32(rcx + 0xCB8);
    st32(rbp + 0x3210, eax);
    st32(rbp + 0x24C4, eax);
    esi = ld32(rcx + 0xCBC);
    st32(rbp + 0x24C8, esi);
    r15d = ld32(rcx + 0xCC0);
    st32(rbp + 0x24CC, r15d);
    rdx = static_cast<uintptr_t>(ld64(rbp + 0x1A90));
    eax = ld32(rdx + 8);
    st32(r8 - 0x10, eax);
    rax = static_cast<uintptr_t>(ld64(rdx));
    st64(r8 - 0x18, rax);
    eax = ld32(rbp + 0x14D8);
    st32(r8 - 4, eax);
    rax = static_cast<uintptr_t>(ld64(rbp + 0x14D0));
    st64(r8 - 0xC, rax);
    rdx = rbp + 0x1538;
    rax = static_cast<uintptr_t>(ld64(rdx - 0xC));
    st64(r8 + 0x50, rax);
    xmm0 = v4_load(rdx - 0x1C);
    v4_store(r8 + 0x40, xmm0);
    xmm0 = v4_load(rdx - 0x5C);
    xmm1 = v4_load(rdx - 0x4C);
    xmm2 = v4_load(rdx - 0x3C);
    xmm3 = v4_load(rdx - 0x2C);
    v4_store(r8 + 0x30, xmm3);
    v4_store(r8 + 0x20, xmm2);
    v4_store(r8 + 0x10, xmm1);
    v4_store(r8, xmm0);
    xmm0 = v4_load_ss(rcx + 0x28C);
    v4_store_ss(rbp + 0x2540, xmm0);
    st8(rbp + 0x2544, static_cast<uint8_t>(r12));
    eax = ld32(rbp + 0x1FB0);
    st8(rbp + 0x2545, static_cast<uint8_t>(eax));
    v4_store_ss(rbp + 0x2548, xmm6);
    if (static_cast<int32_t>(ld32(imageBase() + 0x129CA040)) > tls_stamp()) goto L_0x5637FFF;

    // 0x55fde4d..0x55fde73
    st64(rbp + 0x3200, rbx);
    if (static_cast<int32_t>(ld32(imageBase() + 0x129CA050)) > tls_stamp()) goto L_0x5638076;

    // 0x55fde79..0x55fde95
    r14 = static_cast<uintptr_t>(ld64(imageBase() + 0x129CA048));
    bx = ld16(imageBase() + 0x128C1A58);
    r12 = static_cast<uintptr_t>(ld64(rbp + 0x1568));
    r13 = static_cast<uintptr_t>(ld64(rbp + 0x1580));
    rdi = static_cast<uintptr_t>(ld64(imageBase() + 0x129CA038));

    // 0x55fde9c..0x55fdf51
    st64(rbp + 0x2038, 0);
    st64(rbp + 0x2040, 0xE);
    st64(rbp + 0x2048, 0xF);
    st64(rbp + 0x2030, 0x6574616C75706F50ULL);
    st64(rbp + 0x2036, 0x656D756C6F566574ULL);
    st64(rbp + 0x2660, 0);
    st64(rbp + 0x2670, 0xF);
    st64(rbp + 0x2678, 0);
    st64(rbp + 0x2668, 0xE);
    rax = rbp + 0x2658;
    st64(rax + 6, 0x656D756C6F566574ULL);
    st64(rax, 0x6574616C75706F50ULL);
    st64(rbp + 0x2650, 0xBC86151FCB47FCC9ULL);
    rax = rbp + 0x2030;
    st64(rbp + 0x2370, rax);
    st64(rbp + 0x2378, 0xE);
    sub_568ad40(reinterpret_cast<void*>(rbp + 0x23C0), reinterpret_cast<void*>(rbp + 0x2370));

    // 0x55fdf57..0x55fe0e6
    xmm0 = v4_load(rbp + 0x23C0);
    xmm1 = v4_load(rbp + 0x23D0);
    v4_store(rbp + 0x2F00, xmm1);
    v4_store(rbp + 0x2EF0, xmm0);
    st64(rbp + 0x23D0, 0);
    st64(rbp + 0x23D8, 0xF);
    st8(rbp + 0x23C0, 0);
    xmm0 = v4_load_sd(rbp + 0x2440);
    v4_store_sd(rbp + 0x2F10, xmm0);
    xmm0 = v4_load_ss(rbp + 0x2448);
    v4_store_ss(rbp + 0x2F18, xmm0);
    xmm0 = v4_load(rbp + 0x2450);
    v4_store(rbp + 0x2F20, xmm0);
    rdx = rbp + 0x24E8;
    zero16(rdx - 0x98);
    st64(rbp + 0x2F30, ld64(rbp + 0x2460));
    st64(rbp + 0x2F38, ld64(rbp + 0x3240));
    st64(rbp + 0x2F40, ld64(rbp + 0x3220));
    zero16(rdx - 0x80);
    rcx = rbp + 0x3108;
    zero16(rcx - 0x1C0);
    st64(rcx - 0x1B0, 0);
    st8(rbp + 0x2F60, 1);
    xmm0 = v4_load(rdx - 0x50);
    xmm1 = v4_load(rdx - 0x40);
    xmm2 = v4_load(rdx - 0x34);
    v4_store(rcx - 0x184, xmm2);
    v4_store(rcx - 0x190, xmm1);
    v4_store(rcx - 0x1A0, xmm0);
    st32(rbp + 0x2F94, ld32(rbp + 0x3210));
    st32(rbp + 0x2F98, esi);
    st32(rbp + 0x2F9C, r15d);
    eax = ld32(rdx - 0x10);
    st32(rcx - 0x160, eax);
    rax = static_cast<uintptr_t>(ld64(rdx - 0x18));
    st64(rcx - 0x168, rax);
    xmm0 = v4_load(rdx + 0x54);
    v4_store(rcx - 0xFC, xmm0);
    xmm0 = v4_load(rdx + 0x44);
    v4_store(rcx - 0x10C, xmm0);
    xmm0 = v4_load(rdx + 0x34);
    v4_store(rcx - 0x11C, xmm0);
    xmm0 = v4_load(rdx - 0xC);
    xmm1 = v4_load(rdx + 4);
    xmm2 = v4_load(rdx + 0x14);
    xmm3 = v4_load(rdx + 0x24);
    v4_store(rcx - 0x12C, xmm3);
    v4_store(rcx - 0x13C, xmm2);
    v4_store(rcx - 0x14C, xmm1);
    v4_store(rcx - 0x15C, xmm0);
    st64(rbp + 0x3058, 0);
    rax = alloc_via_object(0x1233E1A8, 0x138);
    rsi = rax;
    if (rax == 0) goto L_0x5633669;

    // 0x55fe0ec..0x55fe1ea
    xmm7 = v4_subss(xmm7, xmm10);
    xmm8 = v4_subps(xmm8, xmm9);
    st64(rsi, imageBase() + 0xF25C6B0);
    xmm0 = v4_load(rbp + 0x1B10);
    v4_store(rsi + 8, xmm0);
    xmm0 = v4_load(rbp + 0x1D40);
    v4_store(rsi + 0x18, xmm0);
    xmm0 = v4_load(rbp + 0x18B0);
    v4_store(rsi + 0x28, xmm0);
    v4_store(rsi + 0x38, xmm11);
    v4_store(rsi + 0x48, xmm12);
    v4_store(rsi + 0x58, xmm13);
    v4_store(rsi + 0x68, xmm14);
    xmm0 = v4_load(rbp + 0x18C0);
    v4_store(rsi + 0x78, xmm0);
    zero16(rsi + 0x88);
    st32(rsi + 0x98, 1);
    xmm0 = v4_load(rbp + 0x31F0);
    v4_store(rsi + 0x9C, xmm0);
    xmm0 = v4_load(rbp + 0x3140);
    v4_store(rsi + 0xAC, xmm0);
    xmm0 = v4_load(rbp + 0x2BF0);
    v4_store(rsi + 0xBC, xmm0);
    xmm0 = v4_load(rbp + 0x2790);
    v4_store(rsi + 0xCC, xmm0);
    xmm0 = v4_load(rbp + 0x2640);
    v4_store(rsi + 0xDC, xmm0);
    xmm0 = v4_load(rbp + 0x25C0);
    v4_store(rsi + 0xEC, xmm0);
    xmm0 = v4_load(rbp + 0x22D0);
    v4_store(rsi + 0xFC, xmm0);
    xmm0 = v4_load(rbp + 0x1D30);
    v4_store(rsi + 0x10C, xmm0);
    v4_store_sd(rsi + 0x11C, xmm8);
    v4_store_ss(rsi + 0x124, xmm7);
    st32(rsi + 0x128, 0);
    st64(rsi + 0x130, ld64(rbp + 0x3200));
    st64(rbp + 0x3058, rsi);

    // 0x55fe1f1..0x55fe1ff
    boundary::sub_76a8a0(reinterpret_cast<void*>(rbp + 0x26D0), reinterpret_cast<void*>(rbp + 0x2030));

    // 0x55fe205..0x55fe584
    xmm0 = v4_load(rbp + 0x20D0);
    xmm1 = v4_load(rbp + 0x20E0);
    xmm2 = v4_load(rbp + 0x20F0);
    rcx = rbp + 0x2C10;
    v4_store(rcx + 0x150, xmm2);
    v4_store(rcx + 0x140, xmm1);
    v4_store(rcx + 0x130, xmm0);
    rdx = rbp + 0x1F28;
    st64(rcx + 0x170, ld64(rdx + 0x10));
    xmm0 = v4_load(rdx);
    v4_store(rcx + 0x160, xmm0);
    st64(rcx + 0x188, ld64(rbp + 0x1F20));
    xmm0 = v4_load(rbp + 0x1F10);
    v4_store(rcx + 0x178, xmm0);
    xmm0 = v4_load(rbp + 0x1E20);
    xmm1 = v4_load(rbp + 0x1E30);
    xmm2 = v4_load(rbp + 0x1E40);
    rax = rbp + 0x2C30;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rbp + 0x1A08);
    xmm1 = v4_load(rbp + 0x1A18);
    xmm2 = v4_load(rbp + 0x1A28);
    v4_store(rcx + 0x70, xmm2);
    v4_store(rcx + 0x60, xmm1);
    v4_store(rcx + 0x50, xmm0);
    xmm0 = v4_load(rbp + 0x19B0);
    v4_store(rcx + 0x80, xmm0);
    rdx = rbp + 0x1538;
    st64(rcx + 0xB0, ld64(rdx + 0x20));
    xmm0 = v4_load(rdx);
    xmm1 = v4_load(rdx + 0x10);
    v4_store(rcx + 0xA0, xmm1);
    v4_store(rcx + 0x90, xmm0);
    st64(rbp + 0x2CC8, r14);
    st16(rbp + 0x2CD0, bx);
    st32(rbp + 0x2CD4, 0);
    st8(rbp + 0x2CD8, 0);
    st64(rbp + 0x2CE0, r13);
    st8(rbp + 0x2CEA, 0);
    st64(rbp + 0x2CF0, rdi);
    st16(rbp + 0x2CF8, bx);
    st32(rbp + 0x2CFC, 0);
    st8(rbp + 0x2D00, 0);
    st64(rbp + 0x2D08, r12);
    st8(rbp + 0x2D12, 0);
    st64(rbp + 0x2D18, ld64(rbp + 0x18F0));
    rdi = static_cast<uintptr_t>(ld64(rbp + 0x26D0));
    eax = ld16(rbp + 0x18D0);
    st16(rbp + 0x2D20, static_cast<uint16_t>(eax));
    rax = static_cast<uintptr_t>(ld64(rbp + 0x26D8));
    st32(rbp + 0x2D24, 8);
    st8(rbp + 0x2D28, 0);
    st64(rbp + 0x2D30, ld64(rbp + 0x18E0));
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x26F0));
    st64(rbp + 0x26F0, 0xF);
    st8(rbp + 0x26D8, 0);
    st64(rbp + 0x2128, 0);
    st64(rbp + 0x2108, rax);
    st64(rbp + 0x2100, rdi);
    st64(rbp + 0x2118, 0);
    st64(rbp + 0x2120, 0xF);
    st8(rbp + 0x2108, 0);
    st8(rbp + 0x2D3A, 0);
    st64(rbp + 0x2C28, 0);
    st64(rbp + 0x2C08, rax);
    st64(rbp + 0x2110, ld64(rbp + 0x26E0));
    xmm0 = v4_load(rbp + 0x26E0);
    v4_store(rbp + 0x2C10, xmm0);
    st64(rbp + 0x2C20, rcx);
    xmm0 = v4_load(rbp + 0x2EF0);
    xmm1 = v4_load(rbp + 0x2F00);
    v4_store(rbp + 0x27B0, xmm1);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2F00, 0);
    st64(rbp + 0x2F08, 0xF);
    st8(rbp + 0x2EF0, 0);
    xmm0 = v4_load_sd(rbp + 0x2F10);
    v4_store_sd(rbp + 0x27C0, xmm0);
    xmm0 = v4_load_ss(rbp + 0x2F18);
    v4_store_ss(rbp + 0x27C8, xmm0);
    xmm0 = v4_load(rbp + 0x2F20);
    v4_store(rbp + 0x27D0, xmm0);
    rcx = rbp + 0x3108;
    zero16(rcx - 0x1E8);
    xmm0 = v4_load(rbp + 0x2F30);
    v4_store(rbp + 0x27E0, xmm0);
    st64(rbp + 0x27F0, ld64(rbp + 0x2F40));
    zero16(rcx - 0x1D0);
    rdx = rbp + 0x2888;
    zero16(rdx - 0x90);
    st64(rdx - 0x80, 0);
    st8(rbp + 0x2810, ld8(rbp + 0x2F60));
    xmm0 = v4_load(rcx - 0x1A0);
    xmm1 = v4_load(rcx - 0x190);
    xmm2 = v4_load(rcx - 0x184);
    v4_store(rdx - 0x54, xmm2);
    v4_store(rdx - 0x60, xmm1);
    v4_store(rdx - 0x70, xmm0);
    st64(rbp + 0x2844, ld64(rbp + 0x2F94));
    st32(rbp + 0x284C, ld32(rbp + 0x2F9C));
    eax = ld32(rcx - 0x160);
    st32(rdx - 0x30, eax);
    rax = static_cast<uintptr_t>(ld64(rcx - 0x168));
    st64(rdx - 0x38, rax);
    st64(rbp + 0x26E8, 0);
    st64(rbp + 0x2C00, rdi);
    xmm0 = v4_load(rcx - 0xFC);
    v4_store(rdx + 0x34, xmm0);
    xmm0 = v4_load(rcx - 0x10C);
    v4_store(rdx + 0x24, xmm0);
    xmm0 = v4_load(rcx - 0x11C);
    v4_store(rdx + 0x14, xmm0);
    xmm0 = v4_load(rcx - 0x15C);
    xmm1 = v4_load(rcx - 0x14C);
    xmm2 = v4_load(rcx - 0x13C);
    xmm3 = v4_load(rcx - 0x12C);
    v4_store(rdx + 4, xmm3);
    v4_store(rdx - 0xC, xmm2);
    v4_store(rdx - 0x1C, xmm1);
    v4_store(rdx - 0x2C, xmm0);

    // 0x55fe588..0x55fe5d2
    st64(rbp + 0x2908, 0);
    rax = rbp + 0x3020;
    if (rsi != rax) {
        st64(rbp + 0x2908, rsi);
    } else {
        rax = call_vt8_ptr(rsi, rbp + 0x28D0);
        st64(rbp + 0x2908, rax);
        call_vt20_bool(rsi, 0);
    }

    // 0x55fe5d8..0x55fe79d
    st64(rbp + 0x3058, 0);
    st64(rbp + 0x2938, 0);
    rcx = rbp + 0x2C10;
    xmm0 = v4_load(rcx - 8);
    xmm1 = v4_load(rcx + 8);
    rax = rbp + 0x2918;
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    st64(rbp + 0x2C18, 0);
    st64(rbp + 0x2C20, 0xF);
    st8(rbp + 0x2C08, 0);
    st64(rbp + 0x2910, rdi);
    rax = rbp + 0x2C30;
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    xmm2 = v4_load(rax + 0x20);
    rax = rbp + 0x2940;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rcx + 0x50);
    xmm1 = v4_load(rcx + 0x60);
    xmm2 = v4_load(rcx + 0x70);
    rax = rbp + 0x2970;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rcx + 0x80);
    rax = rbp + 0x29A0;
    v4_store(rax, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0xB0));
    rdx = rbp + 0x29B0;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx + 0x90);
    xmm1 = v4_load(rcx + 0xA0);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0xD8));
    rdx = rbp + 0x29D8;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx + 0xB8);
    xmm1 = v4_load(rcx + 0xC8);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0x100));
    rdx = rbp + 0x2A00;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx + 0xE0);
    xmm1 = v4_load(rcx + 0xF0);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0x128));
    rdx = rbp + 0x2A28;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx + 0x108);
    xmm1 = v4_load(rcx + 0x118);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    xmm0 = v4_load(rcx + 0x130);
    xmm1 = v4_load(rcx + 0x140);
    xmm2 = v4_load(rcx + 0x150);
    rax = rbp + 0x2A50;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0x170));
    rdx = rbp + 0x2A80;
    st64(rdx + 0x10, rax);
    xmm0 = v4_load(rcx + 0x160);
    v4_store(rdx, xmm0);
    xmm0 = v4_load(rcx + 0x178);
    rdx = rbp + 0x2A98;
    v4_store(rdx, xmm0);
    rax = static_cast<uintptr_t>(ld64(rcx + 0x188));
    st64(rdx + 0x10, rax);
    rax = alloc_via_object(0x1233E1A8, 0x1B8);
    r12 = rax;
    if (rax == 0) goto L_0x5633679;

    // 0x55fe7a3..0x55fe876
    st64(r12 + 8, 0x100000001ULL);
    st64(r12, imageBase() + 0xEFCE440);
    st64(rbp + 0x3240, ld64(rbp + 0x27B8));
    rdi = static_cast<uintptr_t>(ld64(rbp + 0x27A0));
    rsi = static_cast<uintptr_t>(ld64(rbp + 0x27B0));
    zero16(r12 + 0x28);
    zero16(r12 + 0x18);
    st64(r12 + 0x38, 0xF);
    st64(r12 + 0x40, 0);
    st64(r12 + 0x10, imageBase() + 0xF25C690);
    r14 = r12 + 0x48;
    st64(r12 + 0x80, 0);
    rcx = static_cast<uintptr_t>(ld64(rbp + 0x2908));
    if (rcx == 0) goto L_0x55FE881;
    rax = rbp + 0x28D0;
    if (rcx != rax) {
        st64(r12 + 0x80, rcx);
    } else {
        rax = call_vt8_ptr(rcx, r14);
        st64(r12 + 0x80, rax);
        rcx = static_cast<uintptr_t>(ld64(rbp + 0x2908));
        if (rcx == 0) goto L_0x55FE881;
        rax = rbp + 0x28D0;
        dl = static_cast<uint8_t>(rcx != rax);
        call_vt20_bool(rcx, dl);
    }

L_0x55FE876:
    st64(rbp + 0x2908, 0);

L_0x55FE881:
    finish();
    return;

L_0x563E938:
    finish();
    return;

L_0x55FF1E3:
    finish();
    return;

L_0x5637DF2:
    finish();
    return;

L_0x55FF196:
    finish();
    return;

L_0x5637F21:
    finish();
    return;

L_0x5637F88:
    finish();
    return;

L_0x5637FFF:
    finish();
    return;

L_0x5638076:
    finish();
    return;

L_0x5633669:
    finish();
    return;

L_0x5633679:
    finish();
    return;
}

} // namespace passes
} // namespace native

// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x562037a..0x5621afa
#include "client/features/render/native/passes/sub_55f1450_c32.h"

#include <cstring>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

// The vendor thunk at 0xF99FFA0 forwards to the pointer the original loads into rax.
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}
static inline void call_vt_slot0(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt_slot1(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}
static inline uintptr_t call_vt8(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, void*)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(p), reinterpret_cast<void*>(a1));
}
static inline uint8_t call_vt10_bool(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uint8_t (*)(void*, void*)>(ld64(vt + 0x10));
    return fn(reinterpret_cast<void*>(p), reinterpret_cast<void*>(a1));
}
static inline void call_vt20_bool(uintptr_t p, uint8_t b) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}

// Shared body of the std::string storage-release sequences. Returns true only for the
// oversized-header path that leaves the chunk at 0x563E938; all other paths return false.
static inline bool release_block(uintptr_t cap_addr, uintptr_t buf_addr) {
    uintptr_t cap = ld64(cap_addr);
    if (cap < 0x10) return false;
    uintptr_t buf = ld64(buf_addr);
    uintptr_t n = cap + 1;
    if (n < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(n));
        return false;
    }
    uintptr_t hdr = ld64(buf - 8);
    uintptr_t base = buf - 8 - hdr;
    if (base >= 0x20) return true;
    n = cap + 0x28;
    sub_e935700(reinterpret_cast<void*>(hdr), reinterpret_cast<void*>(n));
    return false;
}

} // namespace

// Chunk 32/54 of sub_55f1450 (VV frame-graph builder), range 0x562037a..0x5621afa.
// Live-in: the full register file in ChunkState_55f1450_c32; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
static inline void sub_55f1450_chunk_c32(ChunkState_55f1450_c32& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    V4 xmm0, xmm1, xmm2, xmm3;
    V4 xmm11;
    const V4 xmm15;

    // 0x562037a..0x5620430 (entry: build the list helper and seed the batch loop)
    r8 = ld64(rbp + 0x21B0);
    st64(rbp + 0x2EF0, rsi);
    st64(rbp + 0x2C00, r15);
    rax = ld64(r8 + 0xA78);
    r8 += 0x9D0;
    rdx = ld64(rax);
    rdx += 0x40;
    rax = rbp + 0x2C00;
    st64(rbp - 0x60, rax); // [rsp+0x20], rbp = rsp + 0x80
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2EF0;
    sub_56970b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rax));
    r14 = ld64(rbp + 0x27B8);
    r12 = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A8);
    st64(rbp + 0x31F0, rax);
    xmm11 = v4_load(rbp + 0x27A0);
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x3158;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = r14;
    rax -= r12;
    st64(rbp + 0x3210, rax);
    rcx = rax;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx *= rax;
    st64(rbp + 0x3200, rcx);
    r13 = r12;
    goto L_0x562044C;

    // 0x5620430..0x562044c (advance the 0x18-byte batch cursor, release the staging string)
L_0x5620430:
    rax = ld64(rbp + 0x3220);
    rax = rax + rax * 2;
    r13 = r13 + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x562044c..0x56205e5 (batch count + staging record)
L_0x562044C:
    if (r13 == r14) goto L_0x5621968;
    rcx = r14;
    rcx -= r13;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx *= rax;
    rax = 0x200;
    if (rcx >= 0x200) rcx = rax;
    st64(rbp + 0x3220, rcx);
    rax = ld64(r15 + 0x258);
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = ld64(r15 + 0x268);
    if (rax != 0) {
        st32(rax + 8, ld32(rax + 8) + 1);
        rax = ld64(r15 + 0x268);
    } else {
        rax = 0;
    }
    rcx = ld64(r15 + 0x260);
    st64(rbp + 0x2EF8, rcx);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    v4_store(rax - 0x200, xmm15);
    st64(rax - 0x1F0, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    v4_store(rbp + 0x2F28, xmm11);
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);
    if (r14 == r12) goto L_0x56205E5;
    rax = 0xAAAAAAAAAAAAAABull;
    if (ld64(rbp + 0x3200) >= rax) goto L_0x563EAEA;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x3210);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
    rbx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    rdi = ld64(rbp + 0x27A8);
    rsi = ld64(rax);
    if (rdi != 0) {
        uint32_t d8 = ld32(rdi + 8);
        st32(rdi + 8, d8 - 1);
        if (d8 - 1 == 0) {
            rax = ld64(rdi);
            rax = ld64(rax);
            rcx = rdi;
            call_vt_slot0(rdi);
            uint32_t dc = ld32(rdi + 0xC);
            st32(rdi + 0xC, dc - 1);
            if (dc - 1 == 0) {
                rax = ld64(rdi);
                rax = ld64(rax + 8);
                rcx = rdi;
                call_vt_slot1(rdi);
            }
        }
    }
    rsi += rbx;
    st64(rbp + 0x2F38, rsi);
    st64(rbp + 0x2F40, rsi);
    r8 = ld64(rbp + 0x3210);
    rdi = rsi + r8;
    st64(rbp + 0x2F48, rdi);
    rcx = rsi;
    rdx = r12;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st64(rbp + 0x2F40, rdi);

    // 0x56205e5..0x56207ce (copy the source record into the staging area)
L_0x56205E5:
    rax = r13;
    rax -= r12;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    xmm0 = v4_load(r15 + 0x118);
    v4_store(rbp + 0x2F68, xmm0);
    xmm0 = v4_load(r15 + 0x128);
    v4_store(rbp + 0x2F78, xmm0);
    xmm0 = v4_load(r15 + 0x138);
    v4_store(rbp + 0x2F88, xmm0);
    xmm0 = v4_load(r15 + 0x148);
    v4_store(rbp + 0x2F98, xmm0);
    xmm0 = v4_load(r15 + 0x158);
    v4_store(rbp + 0x2FA8, xmm0);
    xmm0 = v4_load(r15 + 0x168);
    v4_store(rbp + 0x2FB8, xmm0);
    xmm0 = v4_load(r15 + 0x178);
    v4_store(rbp + 0x2FC8, xmm0);
    xmm0 = v4_load(r15 + 0x188);
    v4_store(rbp + 0x2FD8, xmm0);
    rdx = r15 + 0x198;
    rax = ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    st32(rcx - 0x110, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx);
    v4_store(rcx - 0x120, xmm0);
    xmm0 = v4_load(r15 + 0x1AC);
    v4_store(rbp + 0x2FFC, xmm0);
    xmm0 = v4_load(r15 + 0x1BC);
    v4_store(rbp + 0x300C, xmm0);
    xmm0 = v4_load(r15 + 0x1CC);
    v4_store(rbp + 0x301C, xmm0);
    xmm0 = v4_load(r15 + 0x1DC);
    v4_store(rbp + 0x302C, xmm0);
    xmm0 = v4_load(r15 + 0x1EC);
    v4_store(rbp + 0x303C, xmm0);
    xmm0 = v4_load(r15 + 0x1FC);
    v4_store(rbp + 0x304C, xmm0);
    xmm0 = v4_load(r15 + 0x20C);
    v4_store(rbp + 0x305C, xmm0);
    xmm0 = v4_load(r15 + 0x21C);
    v4_store(rbp + 0x306C, xmm0);
    rax = r15 + 0x22C;
    xmm0 = v4_load(rax);
    v4_store(rcx - 0x8C, xmm0);
    st8(rbp + 0x3104, 0);
    if (ld8(rbp + 0x2248) != 1) goto L_0x56207CE;
    rax = rbp + 0x2108;
    xmm0 = v4_load(rax + 0xC8);
    xmm1 = v4_load(rax + 0xD8);
    v4_store(rcx - 0x6C, xmm1);
    v4_store(rcx - 0x7C, xmm0);
    st8(rbp + 0x30C0, 0);
    if (ld8(rbp + 0x2204) != 1) goto L_0x5620792;
    rax = ld8(rbp + 0x21F0);
    st8(rbp + 0x30AC, static_cast<uint8_t>(rax));
    xmm0 = v4_load(rbp + 0x21F4);
    v4_store(rbp + 0x30B0, xmm0);
    st8(rbp + 0x30C0, 1);
L_0x5620792:
    rax = rbp + 0x2108;
    xmm0 = v4_load(rax + 0x100);
    xmm1 = v4_load(rax + 0x110);
    xmm2 = v4_load(rax + 0x120);
    xmm3 = v4_load(rax + 0x12E);
    v4_store(rcx - 0x16, xmm3);
    v4_store(rcx - 0x24, xmm2);
    v4_store(rcx - 0x34, xmm1);
    v4_store(rcx - 0x44, xmm0);
    st8(rbp + 0x3104, 1);

    // 0x56207ce..0x5620861 (finish the node header string)
L_0x56207CE:
    rax = ld64(rbp + 0x2F58);
    rax += ld64(rbp + 0x3220);
    st64(rbp + 0x2F60, rax);
    v4_store(rcx + 0x10, xmm15);
    v4_store(rcx, xmm15);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rsi = ld64(rbp + 0x23D8);
    r9 = rbp + 0x23C8;
    if (ld64(rbp + 0x23E0) < 0x10) goto L_0x5620823;
    r9 = ld64(rbp + 0x23C8);
L_0x5620823:
    if (rsi <= 0xF) goto L_0x5620840;
    rcx = rbp + 0x3110;
    rdx = rsi;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x5620861;
L_0x5620840:
    st64(rbp + 0x3120, rsi);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rbp + rsi + 0x3110, 0);
L_0x5620861:
    rax = ld64(rbp + 0x23C0);
    st64(rbp + 0x3108, rax);

    // 0x5620861..0x56209ce (stage and copy the 0x2ED0 string)
    rsi = ld64(rbp + 0x2ED0);
    rax = rbp + 0x2EC0;
    if (ld64(rbp + 0x2ED8) < 0x10) goto L_0x562088E;
    rax = ld64(rbp + 0x2EC0);
L_0x562088E:
    v4_store(rbp + 0x3180, xmm15);
    st64(rbp + 0x3190, 0);
    st64(rbp + 0x3198, 0xF);
    if (rsi == 0) goto L_0x563E718;
    v4_store(rbp + 0x2440, xmm15);
    if (static_cast<int64_t>(rsi) < 0) goto L_0x563EACC;
    rdi = r15;
    r15 = r13;
    r13 = r12;
    st64(rbp + 0x3240, rax);
    r12 = 0xF;
    rbx = rbp + 0x2440;
    if (rsi < 0x10) goto L_0x562095C;
    rdx = rsi;
    rdx |= 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    if (rdx < 0xFFF) goto L_0x562093D;
    rax = alloc_via_object(0x1233E1A8, r12 + 0x28);
    rbx = rax;
    if (rax == 0) goto L_0x5621946;
L_0x562092C:
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rbx - 8, rax);
    goto L_0x5620955;
L_0x562093D:
    rdx = r12 + 1;
    rax = alloc_via_object(0x1233E1A8, rdx);
    rbx = rax;
    if (rax == 0) goto L_0x5621956;
L_0x5620955:
    st64(rbp + 0x2440, rbx);
L_0x562095C:
    st64(rbp + 0x2450, rsi);
    st64(rbp + 0x2458, r12);
    rcx = rbx;
    rdx = ld64(rbp + 0x3240);
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rbx + rsi, 0);
    rax = ld64(rbp + 0x3198);
    r12 = r13;
    r13 = r15;
    r15 = rdi;
    if (release_block(rbp + 0x3198, rbp + 0x3180)) goto L_0x563E938;

    // 0x56209ce..0x5620ab7 (build the 0x2C00 record)
L_0x56209CE:
    xmm0 = v4_load(rbp + 0x2440);
    xmm1 = v4_load(rbp + 0x2450);
    v4_store(rbp + 0x2BD0, xmm1);
    v4_store(rbp + 0x2BC0, xmm0);
    v4_store(rbp + 0x2C00, xmm0);
    v4_store(rbp + 0x2C10, xmm1);
    st64(rbp + 0x2BD0, 0);
    st64(rbp + 0x2BD8, 0xF);
    st8(rbp + 0x2BC0, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rbp + 0x2C20, xmm0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = rbp + 0x2C10;
    v4_store(rax + 0x28, xmm15);
    st64(rax + 0x38, 0);
    rax = ld8(rbp + 0x2F20);
    rcx = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));
    st8(rbp + 0x2C80, 0);
    if (rcx == 1) {
        rax = ld64(rbp + 0x2F48);
        st64(rbp + 0x2F48, 0);
        xmm0 = v4_load(rbp + 0x2F28);
        xmm1 = v4_load(rbp + 0x2F38);
        v4_store(rbp + 0x2C58, xmm0);
        v4_store(rbp + 0x2F38, xmm15);
        v4_store(rbp + 0x2C68, xmm1);
        st64(rbp + 0x2C78, rax);
        st8(rbp + 0x2C80, 1);
    }

    // 0x5620ab7..0x5620c75 (copy the payload into the 0x2C10 record)
L_0x5620AB7:
    rcx = rbp + 0x3108;
    xmm0 = v4_load(rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x78, xmm0);
    xmm0 = v4_load(rbp + 0x2F68);
    xmm1 = v4_load(rbp + 0x2F78);
    xmm2 = v4_load(rbp + 0x2F88);
    xmm3 = v4_load(rbp + 0x2F98);
    v4_store(rbp + 0x2C98, xmm0);
    v4_store(rbp + 0x2CA8, xmm1);
    v4_store(rbp + 0x2CB8, xmm2);
    v4_store(rbp + 0x2CC8, xmm3);
    xmm0 = v4_load(rbp + 0x2FA8);
    v4_store(rbp + 0x2CD8, xmm0);
    xmm0 = v4_load(rbp + 0x2FB8);
    v4_store(rbp + 0x2CE8, xmm0);
    xmm0 = v4_load(rbp + 0x2FC8);
    v4_store(rbp + 0x2CF8, xmm0);
    xmm0 = v4_load(rbp + 0x2FD8);
    v4_store(rbp + 0x2D08, xmm0);
    rax = ld32(rcx - 0x110);
    st32(rdx + 0x118, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rcx - 0x120);
    v4_store(rdx + 0x108, xmm0);
    xmm0 = v4_load(rbp + 0x2FFC);
    xmm1 = v4_load(rbp + 0x300C);
    v4_store(rbp + 0x2D2C, xmm0);
    v4_store(rbp + 0x2D3C, xmm1);
    xmm0 = v4_load(rbp + 0x301C);
    v4_store(rbp + 0x2D4C, xmm0);
    xmm0 = v4_load(rbp + 0x302C);
    v4_store(rbp + 0x2D5C, xmm0);
    xmm0 = v4_load(rbp + 0x303C);
    v4_store(rbp + 0x2D6C, xmm0);
    xmm0 = v4_load(rbp + 0x304C);
    v4_store(rbp + 0x2D7C, xmm0);
    xmm0 = v4_load(rbp + 0x305C);
    v4_store(rbp + 0x2D8C, xmm0);
    xmm0 = v4_load(rbp + 0x306C);
    v4_store(rbp + 0x2D9C, xmm0);
    xmm0 = v4_load(rcx - 0x8C);
    v4_store(rdx + 0x19C, xmm0);
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) != 1) goto L_0x5620C75;
    rax = rbp + 0x3108;
    xmm0 = v4_load(rax - 0x7C);
    xmm1 = v4_load(rax - 0x6C);
    v4_store(rdx + 0x1BC, xmm1);
    v4_store(rdx + 0x1AC, xmm0);
    st8(rbp + 0x2DF0, 0);
    if (ld8(rbp + 0x30C0) != 1) goto L_0x5620C3B;
    rax = ld8(rbp + 0x30AC);
    st8(rbp + 0x2DDC, static_cast<uint8_t>(rax));
    xmm0 = v4_load(rbp + 0x30B0);
    v4_store(rbp + 0x2DE0, xmm0);
    st8(rbp + 0x2DF0, 1);
L_0x5620C3B:
    rax = rbp + 0x3108;
    xmm0 = v4_load(rax - 0x44);
    xmm1 = v4_load(rax - 0x34);
    xmm2 = v4_load(rax - 0x24);
    xmm3 = v4_load(rax - 0x16);
    v4_store(rdx + 0x212, xmm3);
    v4_store(rdx + 0x204, xmm2);
    v4_store(rdx + 0x1F4, xmm1);
    v4_store(rdx + 0x1E4, xmm0);
    st8(rbp + 0x2E34, 1);
L_0x5620C75:
    // 0x5620c75..0x5620f1a (release the 0x3108 string into the 0x31C0 staging string)
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    v4_store(rdx + 0x240, xmm1);
    v4_store(rdx + 0x230, xmm0);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = 0xF25BB20;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = ld64(rbp + 0x31C0);
    rdx = ld64(rbp + 0x31C8);
    rcx = ld64(rbp + 0x31E0);
    st64(rbp + 0x31E0, 0xF);
    st8(rbp + 0x31C8, 0);
    st64(rbp + 0x31A8, 0);
    st64(rbp + 0x3188, rdx);
    st64(rbp + 0x3180, rax);
    st64(rbp + 0x3198, 0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);
    r8 = ld64(rbp + 0x2610);
    r9 = rbp + 0x24E8;
    st64(r9 - 0x58, r8);
    xmm0 = v4_load(rbp + 0x25F0);
    xmm1 = v4_load(rbp + 0x2600);
    v4_store(r9 - 0x68, xmm1);
    v4_store(r9 - 0x78, xmm0);
    st8(rbp + 0x2498, 1);
    xmm0 = v4_load(rbp + 0x2290);
    xmm1 = v4_load(rbp + 0x22A0);
    xmm2 = v4_load(rbp + 0x22B0);
    v4_store(r9 - 0x28, xmm2);
    v4_store(r9 - 0x38, xmm1);
    v4_store(r9 - 0x48, xmm0);
    xmm0 = v4_load(rbp + 0x2080);
    xmm1 = v4_load(rbp + 0x2090);
    xmm2 = v4_load(rbp + 0x20A0);
    v4_store(r9 + 8, xmm2);
    v4_store(r9 - 8, xmm1);
    v4_store(r9 - 0x18, xmm0);
    xmm0 = v4_load(rbp + 0x2770);
    v4_store(r9 + 0x18, xmm0);
    r8 = ld64(rbp + 0x2630);
    st64(r9 + 0x38, r8);
    xmm0 = v4_load(rbp + 0x2620);
    v4_store(r9 + 0x28, xmm0);
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rdx);
    xmm0 = v4_load(rbp + 0x31D0);
    rdx = ld64(rbp + 0x31D0);
    st64(rbp + 0x31D8, 0);
    st64(rbp + 0x3190, rdx);
    v4_store(rbp + 0x2450, xmm0);
    st64(rbp + 0x2460, rcx);
    st64(rbp + 0x2440, rax);
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    xmm0 = v4_load(rbp + 0x2C20);
    v4_store(rbp + 0x27C0, xmm0);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    v4_store(rax, xmm15);
    rax = rbp + 0x2888;
    v4_store(rax - 0xB0, xmm15);
    st64(rax - 0xA0, 0);
    rax = ld8(rbp + 0x2C50);
    rcx = ld8(rbp + 0x2C80);
    st8(rbp + 0x27F0, static_cast<uint8_t>(rax));
    st8(rbp + 0x2820, 0);
    if (rcx == 1) {
        rax = ld64(rbp + 0x2C78);
        st64(rbp + 0x2C78, 0);
        xmm0 = v4_load(rbp + 0x2C58);
        xmm1 = v4_load(rbp + 0x2C68);
        v4_store(rbp + 0x27F8, xmm0);
        v4_store(rbp + 0x2C68, xmm15);
        v4_store(rbp + 0x2808, xmm1);
        st64(rbp + 0x2818, rax);
        st8(rbp + 0x2820, 1);
    }

    // 0x5620f1a..0x56210d3 (copy the 0x2C10 record into the 0x2888 record)
L_0x5620F1A:
    rdx = rbp + 0x2C10;
    xmm0 = v4_load(rdx + 0x78);
    rcx = rbp + 0x2888;
    v4_store(rcx - 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x2C98);
    xmm1 = v4_load(rbp + 0x2CA8);
    xmm2 = v4_load(rbp + 0x2CB8);
    xmm3 = v4_load(rbp + 0x2CC8);
    v4_store(rbp + 0x2838, xmm0);
    v4_store(rbp + 0x2848, xmm1);
    v4_store(rbp + 0x2858, xmm2);
    v4_store(rbp + 0x2868, xmm3);
    xmm0 = v4_load(rbp + 0x2CD8);
    v4_store(rbp + 0x2878, xmm0);
    xmm0 = v4_load(rbp + 0x2CE8);
    v4_store(rbp + 0x2888, xmm0);
    xmm0 = v4_load(rbp + 0x2CF8);
    v4_store(rbp + 0x2898, xmm0);
    xmm0 = v4_load(rbp + 0x2D08);
    v4_store(rbp + 0x28A8, xmm0);
    rax = ld32(rdx + 0x118);
    st32(rcx + 0x40, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx + 0x108);
    v4_store(rcx + 0x30, xmm0);
    xmm0 = v4_load(rbp + 0x2D2C);
    xmm1 = v4_load(rbp + 0x2D3C);
    v4_store(rbp + 0x28CC, xmm0);
    v4_store(rbp + 0x28DC, xmm1);
    xmm0 = v4_load(rbp + 0x2D4C);
    v4_store(rbp + 0x28EC, xmm0);
    xmm0 = v4_load(rbp + 0x2D5C);
    v4_store(rbp + 0x28FC, xmm0);
    xmm0 = v4_load(rbp + 0x2D6C);
    v4_store(rbp + 0x290C, xmm0);
    xmm0 = v4_load(rbp + 0x2D7C);
    v4_store(rbp + 0x291C, xmm0);
    xmm0 = v4_load(rbp + 0x2D8C);
    v4_store(rbp + 0x292C, xmm0);
    xmm0 = v4_load(rbp + 0x2D9C);
    v4_store(rbp + 0x293C, xmm0);
    xmm0 = v4_load(rdx + 0x19C);
    v4_store(rcx + 0xC4, xmm0);
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) != 1) goto L_0x56210D3;
    xmm0 = v4_load(rdx + 0x1AC);
    xmm1 = v4_load(rdx + 0x1BC);
    v4_store(rcx + 0xE4, xmm1);
    v4_store(rcx + 0xD4, xmm0);
    st8(rbp + 0x2990, 0);
    if (ld8(rbp + 0x2DF0) != 1) goto L_0x5621094;
    rax = ld8(rbp + 0x2DDC);
    st8(rbp + 0x297C, static_cast<uint8_t>(rax));
    xmm0 = v4_load(rbp + 0x2DE0);
    v4_store(rbp + 0x2980, xmm0);
    st8(rbp + 0x2990, 1);
L_0x5621094:
    xmm0 = v4_load(rdx + 0x1E4);
    xmm1 = v4_load(rdx + 0x1F4);
    xmm2 = v4_load(rdx + 0x204);
    xmm3 = v4_load(rdx + 0x212);
    v4_store(rcx + 0x13A, xmm3);
    v4_store(rcx + 0x12C, xmm2);
    v4_store(rcx + 0x11C, xmm1);
    v4_store(rcx + 0x10C, xmm0);
    st8(rbp + 0x29D4, 1);

    // 0x56210d3..0x562119d (build the std::function target and its 0x29D8 string)
L_0x56210D3:
    st64(rbp + 0x2A00, 0);
    xmm0 = v4_load(rdx + 0x230);
    xmm1 = v4_load(rdx + 0x240);
    v4_store(rcx + 0x168, xmm1);
    v4_store(rcx + 0x158, xmm0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x562119D;
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x5621151;
    st64(rbp + 0x2A40, rcx);
    goto L_0x5621192;
L_0x5621151:
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = rbp + 0x2A08;
    rax = call_vt8(rcx, rbp + 0x2A08);
    st64(rbp + 0x2A40, rax);
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x562119D;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);
L_0x5621192:
    st64(rbp + 0x2EA0, 0);

    // 0x562119d..0x56212cc (build the 0x2A50 string and the 0x2F0 node)
L_0x562119D:
    st64(rbp + 0x2A70, 0);
    rcx = rbp + 0x24E8;
    xmm0 = v4_load(rcx - 0xA0);
    xmm1 = v4_load(rcx - 0x90);
    rax = rbp + 0x2A50;
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    rax = ld64(rbp + 0x2440);
    st64(rbp + 0x2A48, rax);
    xmm0 = v4_load(rcx - 0x78);
    xmm1 = v4_load(rcx - 0x68);
    xmm2 = v4_load(rcx - 0x58);
    rax = rbp + 0x2A78;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rcx - 0x48);
    xmm1 = v4_load(rcx - 0x38);
    xmm2 = v4_load(rcx - 0x28);
    rax = rbp + 0x2AA8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rcx - 0x18);
    xmm1 = v4_load(rcx - 8);
    xmm2 = v4_load(rcx + 8);
    rax = rbp + 0x2AD8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rcx + 0x18);
    rax = rbp + 0x2B08;
    v4_store(rax, xmm0);
    rax = ld64(rcx + 0x38);
    rdx = rbp + 0x2B18;
    st64(rdx + 0x10, rax);
    xmm0 = v4_load(rcx + 0x28);
    v4_store(rdx, xmm0);
    rax = alloc_via_object(0x1233E1A8, 0x2F0);
    rdi = rax;
    if (rax == 0) goto L_0x5621936;
L_0x562129C:
    rax = 0x100000001ull;
    st64(rdi + 8, rax);
    rax = 0xF0EAB80;
    st64(rdi, rax);
    rax = rbp + 0x27A0;
    if (ld64(rbp + 0x27B8) < 0x10) goto L_0x56212CC;
    rax = ld64(rbp + 0x27A0);
L_0x56212CC:
    // 0x56212cc..0x5621343 (construct the 0x2F0 node and push it into the 0x3260 vector)
    rsi = rdi;
    rsi += 0x10;
    rcx = ld64(rbp + 0x27B0);
    st64(rbp + 0x25D0, rax);
    st64(rbp + 0x25D8, rcx);
    rcx = rsi;
    rdx = rbp + 0x2A08;
    r8 = rbp + 0x25D0;
    r9 = rbp + 0x27C0;
    st64(rbp + 0x3240, rdi);
    sub_568bdc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    st64(rbp + 0x2270, rsi);
    rcx = ld64(rbp + 0x3240);
    st64(rbp + 0x2278, rcx);
    rax = ld64(rbp + 0x3260);
    rdx = ld64(rax + 0x10);
    if (rdx == ld64(rax + 0x18)) goto L_0x5621430;
    st64(rdx, rsi);
    st64(rdx + 8, rcx);
    st64(rax + 0x10, ld64(rax + 0x10) + 0x10);

    // 0x5621343..0x5621430 (finish the pushed node and run its child callbacks)
L_0x5621343:
    rcx = ld64(rbp + 0x3260);
    st8(rcx + 0x60, 1);
    rax = ld64(rcx + 0x10);
    rax = ld64(rax - 0x10);
    st64(rcx + 0x58, rax);
    rdx = rbp + 0x2B18;
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2B08;
    sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (ld8(rbp + 0x2B00) == 1) {
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x2AD8;
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5621398:
    if (ld8(rbp + 0x2AD0) == 1) {
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x2AA8;
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x56213B5:
    if (ld8(rbp + 0x2AA0) == 1) {
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x2A78;
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x56213d2..0x5621430 (move the 0x2A50 string into the node's inline buffer)
L_0x56213D2:
    rax = ld64(rbp + 0x3260);
    rbx = ld64(rax + 0x58);
    rax = rbx + 8;
    rcx = rbp + 0x2A48;
    if (rax == rcx) goto L_0x56214B0;
    r9 = rbp + 0x2A50;
    if (ld64(rbp + 0x2A68) < 0x10) goto L_0x5621409;
    r9 = ld64(rbp + 0x2A50);
L_0x5621409:
    rdi = rbx + 0x10;
    rsi = ld64(rbp + 0x2A60);
    rax = ld64(rbx + 0x28);
    rax = ld32(rbx + 0x28);
    if (rsi <= rax) goto L_0x5621490;
    rcx = rdi;
    rdx = rsi;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x56214B0;

    // 0x5621430..0x562148c (grow the 0x3260 vector via sub_2679A0, then retry)
L_0x5621430:
    rcx = ld64(rbp + 0x20C8);
    r8 = rbp + 0x2270;
    boundary::sub_2679a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    rsi = ld64(rbp + 0x2278);
    if (rsi != 0) {
        uint32_t d8 = ld32(rsi + 8);
        st32(rsi + 8, d8 - 1);
        if (d8 - 1 == 0) {
            rax = ld64(rsi);
            rax = ld64(rax);
            rcx = rsi;
            call_vt_slot0(rsi);
            uint32_t dc = ld32(rsi + 0xC);
            st32(rsi + 0xC, dc - 1);
            if (dc - 1 == 0) {
                rax = ld64(rsi);
                rax = ld64(rax + 8);
                rcx = rsi;
                call_vt_slot1(rsi);
            }
        }
    }
    goto L_0x5621343;

    // 0x5621490..0x56214b0 (small-string copy)
L_0x5621490:
    if (rax < 0x10) goto L_0x562149A;
    rdi = ld64(rbx + 0x10);
L_0x562149A:
    st64(rbx + 0x20, rsi);
    rcx = rdi;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(rdi + rsi, 0);

    // 0x56214b0..0x56215ee (finalize the node string and release the 0x2A50 string)
L_0x56214B0:
    rax = ld64(rbp + 0x2A48);
    st64(rbx + 8, rax);
    st64(rbx + 0x30, 0);
    rax = ld64(rbp + 0x3260);
    st64(rax + 0x58, 0);
    rax = ld64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x5621517;
    rcx = ld64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5621512;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x5621512:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5621517:
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rax = rbp + 0x2A08;
        dl = (rcx != rax) ? 1 : 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2A40, 0);
    }
L_0x5621565:
    rax = ld64(rbp + 0x29F8);
    if (rax < 0x10) goto L_0x56215AA;
    rcx = ld64(rbp + 0x29E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56215A5;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x56215A5:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56215AA:
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);
    if (ld8(rbp + 0x2820) != 1) goto L_0x56215EE;
    if (ld64(rbp + 0x2808) == 0) goto L_0x56215EE;
    rax = rbp + 0x2808;
    v4_store(rax, xmm15);
    st64(rax + 0x10, 0);
L_0x56215EE:
    rcx = rbp + 0x27C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x562163F;
    rcx = ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562163A;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x562163A:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562163F:
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    rax = ld64(rbp + 0x2460);
    if (rax < 0x10) goto L_0x56216A1;
    rcx = ld64(rbp + 0x2448);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562169C;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x562169C:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56216A1:
    rax = ld64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x56216E6;
    rcx = ld64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56216E1;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x56216E1:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56216E6:
    rax = ld64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x562172B;
    rcx = ld64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5621726;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x5621726:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562172B:
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        dl = (rcx != rax) ? 1 : 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2EA0, 0);
    }
L_0x562175C:
    rax = ld64(rbp + 0x2E58);
    if (rax < 0x10) goto L_0x56217A1;
    rcx = ld64(rbp + 0x2E40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562179C;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x562179C:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56217A1:
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) != 1) goto L_0x56217E6;
    if (ld64(rbp + 0x2C68) == 0) goto L_0x56217E6;
    rax = rbp + 0x2C10;
    v4_store(rax + 0x58, xmm15);
    st64(rax + 0x68, 0);
L_0x56217E6:
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = ld64(rbp + 0x2C18);
    if (rax < 0x10) goto L_0x5621837;
    rcx = ld64(rbp + 0x2C00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5621832;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x5621832:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5621837:
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    rax = ld64(rbp + 0x2BD8);
    if (rax < 0x10) goto L_0x5621899;
    rcx = ld64(rbp + 0x2BC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5621894;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x5621894:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5621899:
    rax = ld64(rbp + 0x3128);
    if (rax < 0x10) goto L_0x56218DE;
    rcx = ld64(rbp + 0x3110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56218D9;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x56218D9:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56218DE:
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    if (ld8(rbp + 0x2F50) != 1) goto L_0x5620430;
    if (ld64(rbp + 0x2F38) == 0) goto L_0x5620430;
    rax = rbp + 0x3108;
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);
    goto L_0x5620430;

    // 0x5621936..0x5621968 (allocation fallbacks and inner-loop exit)
L_0x5621936:
    rcx = 0x2F0;
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(&boundary::sub_9bc830)(rcx);
    goto L_0x562129C;
L_0x5621946:
    rcx = r12 + 0x28;
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(&boundary::sub_9bc830)(rcx);
    goto L_0x562092C;
L_0x5621956:
    rcx = r12 + 1;
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(&boundary::sub_9bc830)(rcx);
    rbx = 0;
    goto L_0x5620955;
L_0x5621968:
    rax = ld64(rbp + 0x23E0);
    if (rax < 0x10) goto L_0x562027E;
    rcx = ld64(rbp + 0x23C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56219AC;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_0x56219AC:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 += 0x290;
    if (r15 != ld64(rbp + 0x3140)) goto L_0x5620292;
    goto L_0x561BC21;

    // 0x56219ca..0x56219f4 (alternate list-walk exit reached from chunk 31)
L_0x56219CA:
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562027E;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);
    goto L_0x562027E;

    // 0x56219f9..0x5621af4 (second outer list walk; entered from chunk 33)
L_0x56219F9:
    r15 += 0x290;
    rcx = 0x100000000ull;
    if (r15 == ld64(rbp + 0x3250)) goto L_0x5622F7E;
    rsi = r15 + 0x240;
    rdi = ld64(rbp + 0x21B0);
    rax = 0xF25BB50;
    st64(rbp + 0x2650, rax);
    st64(rbp + 0x2658, rsi);
    rax = rbp + 0x2650;
    st64(rbp + 0x2688, rax);
    rbx = ld64(rdi + 0xA10);
    rdi += 0xA10;
    if (rbx != rdi) goto L_0x5621A69;
    goto L_0x56219F9;
L_0x5621A5D:
    rbx = ld64(rbx);
    if (rbx == rdi) goto L_0x5622F4F;
L_0x5621A69:
    r14 = ld64(rbx + 0x10);
    r12 = ld64(rbx + 0x18);
    if (r14 == r12) goto L_0x5621A5D;
    r13 = rbx + 0x28;
    goto L_0x5621A8C;
L_0x5621A80:
    r14 += 0xC8;
    if (r14 == r12) goto L_0x5621A5D;
L_0x5621A8C:
    rax = ld64(r14);
    rax = ~rax;
    rcx = 0x8000000000000020ull;
    if ((rax & rcx) != 0) goto L_0x5621A80;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5621AFA;
    st64(rbp + 0x27A0, r14);
    st64(rbp + 0x27A8, r13);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    if (call_vt10_bool(rcx, rbp + 0x27A0) == 0) goto L_0x5621A80;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5621AFA;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);

    // Out-of-chunk continuations: registers are written back before leaving.
L_0x563EAEA:
L_0x563E718:
L_0x563EACC:
L_0x563E938:
L_0x562027E:
L_0x5620292:
L_0x561BC21:
L_0x5622F7E:
L_0x5622F4F:
L_0x5621AFA:
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim call sites in chunk 32 (address, instruction text).
0x56203be  call 0x56970B0
0x56203f6  call 0x76A8A0
0x5620447  call 0x655CEA0
0x562055a  call 0xA78940
0x562058c  call qword ptr [0xF99FFA0]
0x56205a2  call qword ptr [0xF99FFA0]
0x56205d9  call 0xEEC6DE0
0x5620833  call 0x9D6D0
0x5620854  call 0xEEC6DE0
0x5620919  call qword ptr [0xF99FFA0]
0x5620942  call qword ptr [0xF99FFA0]
0x5620977  call 0xEEC6EC0
0x56209c9  call 0xE935700
0x5620cf3  call 0x76A8A0
0x562115f  call qword ptr [0xF99FFA0]
0x562118c  call qword ptr [0xF99FFA0]
0x5621289  call qword ptr [0xF99FFA0]
0x5621307  call 0x568BDC0
0x5621361  call 0x568C420
0x5621375  call 0x568CB30
0x5621392  call 0x5693A80
0x56213af  call 0x5693A80
0x56213cc  call 0x5693A80
0x5621423  call 0x9D6D0
0x562143e  call 0x2679A0
0x5621467  call qword ptr [0xF99FFA0]
0x5621481  call qword ptr [0xF99FFA0]
0x56214a7  call 0xEEC6DE0
0x5621512  call 0xE935700
0x5621554  call qword ptr [0xF99FFA0]
0x56215a5  call 0xE935700
0x56215f5  call 0x655CEA0
0x562163a  call 0xE935700
0x562169c  call 0xE935700
0x56216e1  call 0xE935700
0x5621726  call 0xE935700
0x562174b  call qword ptr [0xF99FFA0]
0x562179c  call 0xE935700
0x56217ed  call 0x655CEA0
0x5621832  call 0xE935700
0x5621894  call 0xE935700
0x56218d9  call 0xE935700
0x562193b  call 0x9BC830
0x562194b  call 0x9BC830
0x562195b  call 0x9BC830
0x56219ac  call 0xE935700
0x56219ee  call qword ptr [0xF99FFA0]
0x5621ac9  call qword ptr [0xF99FFA0]
0x5621af4  call qword ptr [0xF99FFA0]
#endif

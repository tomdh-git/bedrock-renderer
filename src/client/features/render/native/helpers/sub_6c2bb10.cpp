// LIFT 0x6c2bb10 size 0x661 1.26.62.01 sub_6c2bb10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2bb10.h"


namespace native::helpers {

LIFT_FN(sub_6c2bb10, "sub_6c2bb10", 0x6c2bb10, sub_6c2bb10, nullptr);

// sub_eec6eb0 is not a lifted function and not in the boundary table; it is an
// import thunk. The listing sets up rcx=buffer, r8=byte count and compares the
// u32 return against zero.
extern "C" int sub_eec6eb0(const void* buf, std::size_t count);

namespace {

inline std::uint64_t fnv_step(std::uint64_t h, std::uint8_t b) {
    return (h ^ static_cast<std::uint64_t>(b)) * 0x100000001B3ULL;
}

inline std::uint64_t hash_bytes(const void* data, std::uintptr_t len, std::uint64_t h) {
    const std::uint8_t* p = static_cast<const std::uint8_t*>(data);
    std::uintptr_t aligned = len & 0xFFFFFFFFFFFFFFFCULL;
    std::uintptr_t idx = 0;
    while (idx < aligned) {
        h = fnv_step(h, p[idx + 0]);
        h = fnv_step(h, p[idx + 1]);
        h = fnv_step(h, p[idx + 2]);
        h = fnv_step(h, p[idx + 3]);
        idx += 4;
    }
    while (idx < len) {
        h = fnv_step(h, p[idx]);
        idx += 1;
    }
    return h;
}

} // namespace

static_assert(offsetof(sub_6c2bb10_rcx, fa48) == 0xa48, "layout rcx+0xa48");
static_assert(offsetof(sub_6c2bb10_rcx, fa58) == 0xa58, "layout rcx+0xa58");
static_assert(offsetof(sub_6c2bb10_rcx, fa70) == 0xa70, "layout rcx+0xa70");
static_assert(offsetof(sub_6c2bb10_rcx, fd00) == 0xd00, "layout rcx+0xd00");
static_assert(offsetof(sub_6c2bb10_rcx, fd10) == 0xd10, "layout rcx+0xd10");
static_assert(offsetof(sub_6c2bb10_rcx, fd18) == 0xd18, "layout rcx+0xd18");
static_assert(offsetof(sub_6c2bb10_r8, f0) == 0x00, "layout r8+0x00");
static_assert(offsetof(sub_6c2bb10_r8, f8) == 0x08, "layout r8+0x08");

uintptr_t sub_6c2bb10(void* self, void* a0_rdx_slot, void* a2) {
    // All locals declared up front so gotos never skip an initialization.
    sub_6c2bb10_rcx* a0 = reinterpret_cast<sub_6c2bb10_rcx*>(self);
    sub_6c2bb10_r8*  a2s = reinterpret_cast<sub_6c2bb10_r8*>(a2);
    void*  rbx   = nullptr;
    uintptr_t rdi  = 0;
    uintptr_t d18  = 0;
    uintptr_t d10  = 0;
    void*  r14   = nullptr;
    uint64_t rax = 0;
    uint64_t rax4 = 0;
    uint64_t rdx = 0;
    uint32_t edx = 0;
    uintptr_t rbp = 0;
    uint64_t fa70 = 0, fa48 = 0, fa58 = 0;
    void* r13 = nullptr;
    void* rsi = nullptr;
    uint32_t ecx = 0;
    uintptr_t tmp = 0;
    uintptr_t jdx = 0;
    void* rsi2 = nullptr;
    void* r14b = nullptr;
    void** bucket2 = nullptr;
    size_t slot = 0;
    bool found = false;
    void* outEntry = nullptr;

    rbx   = reinterpret_cast<void*>(a2s->f0);                  // 0x6c2bb43 mov rbx,[r8]
    rdi   = reinterpret_cast<uintptr_t>(a2s->f8); // 0x6c2bb20 mov rdi,[r8+8]
    d18   = a0->fd18;                 // 0x6c2bb24 cmp [rcx+0xD18],0x10
    d10   = a0->fd10;                 // 0x6c2bb46 mov r15,[rcx+0xD10]

    // spill [rsp+0x20] = rdx (a0_rdx_slot) - handled via out param write below
    if (d18 < 0x10ULL) {
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a0) + 0xD00); // 0x6c2bb3c
    } else {
        r14 = reinterpret_cast<void*>(a0->fd00);               // 0x6c2bb33
    }

    // ---- hash the key rbx[0..rdi) ----
    if (rdi == 0) {
        rax = 0xCBF29CE484222325ULL;
    } else {
        edx = static_cast<uint32_t>(rdi) & 3;
        if (rdi >= 4) {
            rax = hash_bytes(rbx, rdi & 0xFFFFFFFFFFFFFFFCULL, 0xCBF29CE484222325ULL);
        } else {
            rax = 0xCBF29CE484222325ULL;
        }
        {
            uintptr_t aligned = rdi & 0xFFFFFFFFFFFFFFFCULL;
            uintptr_t idx2 = aligned;
            while (idx2 < rdi) {
                rax = fnv_step(rax, static_cast<const std::uint8_t*>(rbx)[idx2]);
                idx2 += 1;
            }
        }
    }

L_0x6c2bc07:
    if (d10 == 0) {
        rax ^= 0x97E539C90844464AULL;   // block 15+22
    } else {
        uint64_t h = hash_bytes(r14, d10, 0xCBF29CE484222325ULL); // block 16+17
        rdx = (0x20000000366ULL * h) ^ rax; // block 21+22
        rax = rdx;
    }

    // ---- bucket lookup ----
    fa70 = a0->fa70;
    fa48 = a0->fa48;
    fa58 = a0->fa58;
    rbp = fa58;
    rdx = rax & fa70;
    rdx <<= 4;
    void** bucket = reinterpret_cast<void**>(rbp + rdx);
    r13 = bucket[1];                  // [rbp+rdx+8]
    if (r13 == reinterpret_cast<void*>(fa48)) {
        goto L_0x6c2bda6;
    }
    rsi = bucket[0];                  // [rbp+rdx]
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(r13) + 0x30) != 0) {
        // walk chain (blocks 23..41)
        void* cur = rsi;
        bool matched = false;
        for (;;) {
            if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(cur) + 0x30) == 0) break;
            if (*reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(cur) + 0x28) < 0x10ULL) {
                if (d10 == *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(cur) + 0x20)) {
                    r13 = cur;
                    matched = true;
                    break;
                }
            } else {
                if (d10 == *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(cur) + 0x20)) {
                    if (d10 != 0) {
                        if (sub_eec6eb0(rbx, static_cast<std::size_t>(d10)) != 0) {
                            goto nxt_entry;
                        }
                    } else {
                        goto nxt_entry;
                    }
                    r13 = cur;
                    matched = true;
                    break;
                }
            }
        nxt_entry:
            if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(cur) + 0x30) == 0) break;
            cur = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cur) + 0x08);
        }
    }

L_0x6c2bda6:
    if (rdi == 0) {
        goto L_0x6c2bdd2;
    }
    // ---- second hash ----
    tmp = rdi - 1;
    ecx = static_cast<uint32_t>(rdi) & 3;
    if (tmp < 3ULL) {
        rax4 = 0xCBF29CE484222325ULL;
        goto L_0x6c2be67;
    }
    rax4 = hash_bytes(rbx, rdi & 0xFFFFFFFFFFFFFFFCULL, 0xCBF29CE484222325ULL);
    if (ecx == 0) {
        goto L_0x6c2be67;
    }
    jdx = 0;
    while (jdx < ecx) {
        rax4 = fnv_step(rax4, static_cast<const std::uint8_t*>(rbx)[jdx]);
        jdx += 1;
    }

L_0x6c2be67:
    rax4 &= fa70;
    rax4 <<= 4;
    slot = static_cast<size_t>(rax4 >> 4);
    bucket2 = reinterpret_cast<void**>(rbp + (rax4 & 0xFFFFFFFFFFFFFFF0ULL));
    rsi2 = bucket2[1];                // [rbp+rax4+8]
    if (rsi2 == r13) {
        goto L_0x6c2c156;
    }
    r14b = bucket2[0];                // [rbp+rax4]
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x30) != 0) {
        goto L_0x6c2bee0;
    }
    goto L_0x6c2be90;

L_0x6c2bee0:
    if (rsi2 == r14b) {
        goto L_0x6c2c156;
    }
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi2) + 0x08);
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x30) != 0) {
        goto L_0x6c2bee0;
    }
    goto L_0x6c2be90;

L_0x6c2be90:
    if (*reinterpret_cast<const std::uint64_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x50) < 0x10ULL) {
        if (rdi != *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x48)) {
            goto L_0x6c2bee0;
        }
    } else {
        if (rdi == *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x48)) {
            goto L_0x6c2beba;
        }
        goto L_0x6c2bee0;
    }
L_0x6c2beba:
    if (rdi == 0) {
        goto L_0x6c2c141;
    }
    if (sub_eec6eb0(rbx, static_cast<std::size_t>(rdi)) != 0) {
        goto L_0x6c2c141;
    }
    goto L_0x6c2c141;

L_0x6c2c141:
    if (rsi2 == r13) {
        goto L_0x6c2c156;
    }
    outEntry = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi2) + 0x58);
    found = true;
    goto L_0x6c2c15d;

L_0x6c2c156:
    goto L_0x6c2c15d;

L_0x6c2c15d:
    *reinterpret_cast<void**>(a0_rdx_slot) = outEntry;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(a0_rdx_slot) + 8) = found ? 1 : 0;
    return reinterpret_cast<uintptr_t>(a0_rdx_slot);

L_0x6c2bdd2:
    rax4 = 0xCBF29CE484222325ULL;
    goto L_0x6c2be67;
}

}
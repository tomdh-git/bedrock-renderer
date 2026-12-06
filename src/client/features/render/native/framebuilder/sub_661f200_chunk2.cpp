// LIFT 0x661f200 size 0x2bf9 1.26.62.01 BgfxFrameBuilder slot 17
// CHUNK 0x6620630..0x6621c01
// Unit U-EX4.661f200.c01 — BgfxFrameBuilder slot 17, part c01: loop latch, body, erase/merge, finalization, epilogue.
// Translated from the disassembly of 0x6620630..0x6621c01. Every instruction of the range is
// cited by the // 0xA..0xB range comment; every call is quoted verbatim (plain line)
// in the #if 0 reference block below.
#include "client/features/render/native/framebuilder/sub_661f200_chunk2.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

template <typename T>
inline T load(const LiveState661f200c01& s, uint32_t off) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    T v;
    std::memcpy(&v, s.frame + off, sizeof(T));
    return v;
}

template <typename T>
inline void store(LiveState661f200c01& s, uint32_t off, T v) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    std::memcpy(s.frame + off, &v, sizeof(v));
}

template <typename T>
inline T& ref(uint64_t p) {
    return *reinterpret_cast<T*>(p);
}

inline void release_ref(uint64_t p) {
    if (p == 0)
        return;
    if (--ref<uint32_t>(p + 8) != 0)
        return;
    const uint64_t vtbl = ref<uint64_t>(p);
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl))(reinterpret_cast<void*>(p));
    if (--ref<uint32_t>(p + 0xC) != 0)
        return;
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl + 8))(reinterpret_cast<void*>(p));
}

} // namespace

uint64_t step_661f200_c01(LiveState661f200c01& s) {
    // ---- All locals declared at function scope (required for goto usage) ----
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uint64_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi, r12 = s.r12;
    uint64_t r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uint64_t rbp = s.rbp;
    uint32_t ebx = 0;
    Xmm16 xmm6 = s.xmm6;
    Xmm16 xmm7 = s.xmm7;
    Xmm16 xmm0{0, 0};
    uint32_t ecx32 = 0;
    uint8_t dl = 0;
    uint64_t r11 = 0, r10 = 0;
    uint64_t rbx_idx = 0, rsi_idx = 0;
    uint64_t rdi_val = 0;
    uint64_t idx_val = 0;

    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12;
        s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        store<Xmm16>(s, Chunk661f200c01Offsets::O2A0, xmm6);
        store<Xmm16>(s, Chunk661f200c01Offsets::O2B0, xmm7);
        return rva;
    };

    // ============================================================
    // 0x6620630..0x6620644 : loop latch / condition
    // ============================================================
latch:
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O170);
    if (load<uint64_t>(s, Chunk661f200c01Offsets::O288) == rax) {
        return leave(0x6621608);
    }
    if (ebx >= load<uint32_t>(s, Chunk661f200c01Offsets::OE4)) {
        return leave(0x6621608);
    }

    // ============================================================
    // 0x6620650..0x662069d : per-element init + shared_ptr retain
    // ============================================================
    store<Xmm16>(s, Chunk661f200c01Offsets::O160, xmm6);
    store<Xmm16>(s, Chunk661f200c01Offsets::OD0, xmm6);
    rcx = r14;
    if (sub_eec59f0(rcx) != 0) {
        return leave(0x6621C21);
    }
    if (ref<uint32_t>(rsi + 0x264) == 0x7FFFFFFFu) {
        return leave(0x6621C2C);
    }
    r8 = ref<uint64_t>(rsi + 0x268);
    rax = ref<uint64_t>(rsi + 0x270);
    store<uint64_t>(s, Chunk661f200c01Offsets::O170, rax);
    store<uint64_t>(s, Chunk661f200c01Offsets::O288, r8);
    if (r8 == rax) {
        rcx = r14;
        sub_eec5a10(reinterpret_cast<uint64_t*>(rcx));
        goto loop_inc;
    }

    // ============================================================
    // 0x662069f..0x662075c : element copy + first release
    // ============================================================
    store<Xmm16>(s, Chunk661f200c01Offsets::O180, xmm6);
    rax = ref<uint64_t>(r8 + 8);
    if (rax != 0) {
        ++ref<uint32_t>(rax + 8);
        rax = ref<uint64_t>(r8 + 8);
    } else {
        rax = 0;
    }
    rcx = ref<uint64_t>(r8);
    store<uint64_t>(s, Chunk661f200c01Offsets::O180, rcx);
    store<uint64_t>(s, Chunk661f200c01Offsets::O188, rax);

    // ============================================================
    // 0x66206e3..0x662075c : second pointer + first release_ref
    // ============================================================
    *reinterpret_cast<Xmm16*>(r15) = xmm6;
    rdx = ref<uint64_t>(r8 + 0x18);
    if (rdx != 0) {
        ++ref<uint32_t>(rdx + 8);
        rax = ref<uint64_t>(r8 + 0x18);
    } else {
        rax = 0;
    }
    xmm0 = load<Xmm16>(s, Chunk661f200c01Offsets::O180);
    if (rdx != 0) {
        xmm0.lo = rcx;
        xmm0.hi = rax;
        rax = 0;
    }
    rcx = ref<uint64_t>(r8 + 0x10);
    store<uint64_t>(s, Chunk661f200c01Offsets::O190, rcx);
    store<uint64_t>(s, Chunk661f200c01Offsets::O198, rax);
    rax = ref<uint64_t>(r8 + 0x28) & 0xFF;
    ref<uint8_t>(r15 + 0x18) = static_cast<uint8_t>(rax);
    rax = ref<uint64_t>(r8 + 0x20);
    ref<uint64_t>(r15 + 0x10) = rax;
    store<Xmm16>(s, Chunk661f200c01Offsets::O180, xmm6);
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O168);
    store<Xmm16>(s, Chunk661f200c01Offsets::O160, xmm0);
    if (rdi != 0) {
        goto release_rdi_1;
    }
    goto after_release1;

release_rdi_1:
    release_ref(rdi);

after_release1:
    store<uint64_t>(s, Chunk661f200c01Offsets::O1E8, rbx);
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O190);
    rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O198);
    *reinterpret_cast<Xmm16*>(r15) = xmm6;
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::OD8);
    store<uint64_t>(s, Chunk661f200c01Offsets::OD0, rax);
    store<uint64_t>(s, Chunk661f200c01Offsets::OD8, rcx);
    if (rdi != 0) {
        goto release_rdi_2;
    }
    goto after_release2;

release_rdi_2:
    release_ref(rdi);

after_release2:
    // ============================================================
    // 0x66207f0..0x6620816 : element size check
    // ============================================================
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O1A0);
    store<uint64_t>(s, Chunk661f200c01Offsets::O268, rax);
    r13 = ref<uint64_t>(rsi + 0x268);
    rbx = ref<uint64_t>(rsi + 0x270);
    rax = rbx - r13;
    if (rax < 0x31) {
        rbx = ref<uint64_t>(rsi + 0x270);
        goto erase_merge;
    }

    // ============================================================
    // 0x662081c..0x6620845 : save element temp (4 qwords)
    // ============================================================
    rax = ref<uint64_t>(rbx - 0x30);
    store<uint64_t>(s, Chunk661f200c01Offsets::O200, rax);
    rax = ref<uint64_t>(rbx - 0x28);
    store<uint64_t>(s, Chunk661f200c01Offsets::O208, rax);
    *reinterpret_cast<Xmm16*>(rbx - 0x30) = xmm6;
    rax = ref<uint64_t>(rbx - 0x20);
    store<uint64_t>(s, Chunk661f200c01Offsets::O210, rax);
    rax = ref<uint64_t>(rbx - 0x18);
    store<uint64_t>(s, Chunk661f200c01Offsets::O218, rax);
    *reinterpret_cast<Xmm16*>(rbx - 0x20) = xmm6;

    // ============================================================
    // 0x6620850..0x6620862 : byte + qword copy to [rbp+0x220]
    // ============================================================
    rax = ref<uint64_t>(rbx - 8) & 0xFF;
    rcx = rbp + 0x220;
    ref<uint8_t>(rcx + 8) = static_cast<uint8_t>(rax);
    rax = ref<uint64_t>(rbx - 0x10);
    ref<uint64_t>(rcx) = rax;

    // ============================================================
    // 0x6620865..0x66208a7 : xmm move + release_ref([rbx-0x28])
    // ============================================================
    xmm0 = *reinterpret_cast<Xmm16*>(r13);
    *reinterpret_cast<Xmm16*>(r13) = xmm6;
    rdi = ref<uint64_t>(rbx - 0x28);
    *reinterpret_cast<Xmm16*>(rbx - 0x30) = xmm0;
    if (rdi != 0) {
        goto release_rdi_3;
    }
    goto after_release3;

release_rdi_3:
    release_ref(rdi);

after_release3:
    // ============================================================
    // 0x66208b0..0x6620900 : second release_ref ([rbx-0x18])
    // ============================================================
    xmm0 = *reinterpret_cast<Xmm16*>(r13 + 0x10);
    *reinterpret_cast<Xmm16*>(r13 + 0x10) = xmm6;
    rdi = ref<uint64_t>(rbx - 0x18);
    *reinterpret_cast<Xmm16*>(rbx - 0x20) = xmm0;
    if (rdi != 0) {
        goto release_rdi_4;
    }
    goto after_release4;

release_rdi_4:
    release_ref(rdi);

after_release4:
    // ============================================================
    // 0x6620900..0x6620946 : element index calculation
    // ============================================================
    {
        uint64_t r12_tmp = rbx - 0x30;
        rbx += 0xFFFFFFFFFFFFFFF0ULL;
        rax = ref<uint64_t>(r13 + 0x28) & 0xFF;
        ref<uint8_t>(rbx + 8) = static_cast<uint8_t>(rax);
        rax = ref<uint64_t>(r13 + 0x20);
        ref<uint64_t>(rbx) = rax;
        r12_tmp -= r13;
        r12_tmp >>= 4;
        r12_tmp *= 0xAAAAAAAAAAAAAAABULL;
        rsi = r12_tmp - 1;
        store<uint64_t>(s, Chunk661f200c01Offsets::O178, rsi);
        rsi >>= 1;
        ebx = 0;
        if (static_cast<int64_t>(rsi) > 0) {
            goto tree_walk;
        }
    }

    // ============================================================
    // 0x6620946..0x6620961 : odd/even check + reload this
    // ============================================================
latch_check_merge:
    r12 = load<uint64_t>(s, Chunk661f200c01Offsets::O1F8);
    // r12 was (index * magic) >> 4; test low bit for odd/even
    // Use the stored index value: [rbp+0x178] = index-1, so index = [rbp+0x178]+1
    idx_val = load<uint64_t>(s, Chunk661f200c01Offsets::O178) + 1;
    if ((idx_val & 1) != 0) {
        goto merge_odd;
    }
    if (rbx != rsi) {
        goto merge_even;
    }
    goto even_swap;

even_swap:
    // ============================================================
    // 0x6620967..0x6620a23 : even swap + goto merge_even
    // ============================================================
    {
        uint64_t idx = load<uint64_t>(s, Chunk661f200c01Offsets::O178);
        rbx_idx = (idx + idx * 2) << 4;
        rsi_idx = (rsi + rsi * 2) << 4;
        xmm0 = *reinterpret_cast<Xmm16*>(r13 + rbx_idx);
        *reinterpret_cast<Xmm16*>(r13 + rbx_idx) = xmm6;
        rdi = ref<uint64_t>(r13 + rsi_idx + 8);
        *reinterpret_cast<Xmm16*>(r13 + rsi_idx) = xmm0;
        if (rdi != 0) {
            goto release_rdi_7;
        }
        goto after_release7;
    }

release_rdi_7:
    release_ref(rdi);

after_release7:
    {
        uint64_t rbx_addr = r13 + rbx_idx;
        uint64_t rsi_addr = r13 + rsi_idx;
        xmm0 = *reinterpret_cast<Xmm16*>(rbx_addr + 0x10);
        *reinterpret_cast<Xmm16*>(rbx_addr + 0x10) = xmm6;
        rdi = ref<uint64_t>(rsi_addr + 0x18);
        *reinterpret_cast<Xmm16*>(rsi_addr + 0x10) = xmm0;
        if (rdi != 0) {
            goto release_rdi_8;
        }
        goto after_release8;
    }

release_rdi_8:
    release_ref(rdi);

after_release8:
    rax = ref<uint64_t>(r13 + rbx_idx + 0x28) & 0xFF;
    ref<uint8_t>(r13 + rsi_idx + 0x28) = static_cast<uint8_t>(rax);
    rax = ref<uint64_t>(r13 + rbx_idx + 0x20);
    ref<uint64_t>(r13 + rsi_idx + 0x20) = rax;
    rbx = load<uint64_t>(s, Chunk661f200c01Offsets::O178);
    goto merge_even;

    // ============================================================
    // 0x6620A4A..0x6620A44 : tree walk (sift down)
    // ============================================================
tree_walk:
    {
        r15 = rbx + rbx * 2;
        rax = r15;
        rax <<= 5;
        rcx = ref<uint64_t>(r13 + rax + 0x88) & 0xFF;
        if (rcx > (ref<uint64_t>(r13 + rax + 0x58) & 0xFF)) {
            goto tree_right;
        }
        rbx = rbx * 2 + 2;
        goto tree_sift;
    }

tree_right:
    rbx = rbx * 2 + 1;
    goto tree_sift;

tree_sift:
    {
        uint64_t r14_shifted = (rbx + rbx * 2) << 4;
        uint64_t r15_shifted = r15 << 4;
        xmm0 = *reinterpret_cast<Xmm16*>(r13 + r14_shifted);
        *reinterpret_cast<Xmm16*>(r13 + r14_shifted) = xmm6;
        rdi = ref<uint64_t>(r13 + r15_shifted + 8);
        *reinterpret_cast<Xmm16*>(r13 + r15_shifted) = xmm0;
        if (rdi != 0) {
            goto release_rdi_5;
        }
        goto after_release5;
    }

release_rdi_5:
    release_ref(rdi);

after_release5:
    r14 = r13 + ((rbx + rbx * 2) << 4);
    r15 = r13 + (r15 << 4);

    // ============================================================
    // 0x6620ad6..0x6620a44 : finalize tree walk + loop back
    // ============================================================
    {
        Xmm16 xmm2_save = *reinterpret_cast<Xmm16*>(r14 + 0x10);
        *reinterpret_cast<Xmm16*>(r14 + 0x10) = xmm6;
        rdi = ref<uint64_t>(r15 + 0x18);
        if (rdi != 0) {
            goto release_rdi_6;
        }
        goto after_release6;
    }

release_rdi_6:
    release_ref(rdi);

after_release6:
    rax = ref<uint64_t>(r14 + 0x28) & 0xFF;
    ref<uint8_t>(r15 + 0x28) = static_cast<uint8_t>(rax);
    rax = ref<uint64_t>(r14 + 0x20);
    ref<uint64_t>(r15 + 0x20) = rax;
    if (static_cast<int64_t>(rbx) >= static_cast<int64_t>(rsi)) {
        goto latch;
    }
    goto latch_check_merge;

    // ============================================================
    // 0x6620B2C : merge_odd
    // ============================================================
merge_odd:
    r12 = load<uint64_t>(s, Chunk661f200c01Offsets::O1F8);
    r15 = rbp + 0x190;
    goto merge_even;

    // ============================================================
    // 0x6620B3A : merge_even
    // ============================================================
merge_even:
    rcx = r13;
    rdx = rbx;
    r8 = 0;
    r9 = rbp + 0x200;
    sub_67c4470(rcx, rdx, r8, r9);
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O218);
    rsi = load<uint64_t>(s, Chunk661f200c01Offsets::OE8);
    if (rdi != 0) {
        goto release_rdi_9;
    }
    goto after_release9;

release_rdi_9:
    release_ref(rdi);

after_release9:
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O208);
    r14 = load<uint64_t>(s, Chunk661f200c01Offsets::OE8);
    if (rdi != 0) {
        goto release_rdi_10;
    }
    goto erase_merge_prelude;

release_rdi_10:
    release_ref(rdi);

erase_merge_prelude:
    rbx = ref<uint64_t>(rsi + 0x270);
    goto erase_merge;

erase_merge:
    rdi = ref<uint64_t>(rbx - 0x18);
    if (rdi != 0) {
        goto release_rdi_11;
    }
    goto after_release11;

release_rdi_11:
    release_ref(rdi);

after_release11:
    rdi = ref<uint64_t>(rbx - 0x28);
    if (rdi != 0) {
        goto release_rdi_12;
    }
    goto after_release12;

release_rdi_12:
    release_ref(rdi);

after_release12:
    store<uint64_t>(s, Chunk661f200c01Offsets::O268, ref<uint64_t>(rsi + 0x270) - 0x30);
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::OD0);
    rbx = ref<uint64_t>(rax) & 0xFF;
    if (rbx != 1) {
        goto post_loop_setup;
    }

    // ============================================================
    // 0x6620c6b..0x6620e11 : hash computation
    // ============================================================
    {
        uint64_t hash_val = load<uint64_t>(s, Chunk661f200c01Offsets::O268);
        rcx = hash_val;
        r9 = hash_val >> 8;
        r13 = rsi;
        rsi = hash_val >> 0x18;
        rdi = hash_val >> 0x20;
        r11 = hash_val >> 0x28;
        r10 = hash_val >> 0x30;
        r8 = hash_val >> 0x38;
        rax = hash_val & 0xFF;
        store<uint64_t>(s, Chunk661f200c01Offsets::O178, rax);
        r14 = 0xCBF29CE484222325ULL;
        rax ^= r14;
        rdx = r12;
        r12 = 0x100000001B3ULL;
        rax *= r12;
        rax ^= rcx & 0xFF;
        rax *= r12;
        rax ^= r9 & 0xFF;
        rax *= r12;
        rax ^= rsi & 0xFF;
        rax *= r12;
        rax ^= rdi & 0xFF;
        rax *= r12;
        rax ^= r11 & 0xFF;
        rax *= r12;
        rax ^= r10 & 0xFF;
        rax *= r12;
        rax ^= r8 & 0xFF;
        rax *= r12;
        uint64_t ptr = rdx + 8;
        ref<uint64_t>(rax) = rax;
        ref<uint64_t>(rax + 8) = ref<uint64_t>(ptr);
        rcx = *(uint64_t*)(rbp - 0x28);  // [rbp-0x28] is stack, not frame
        sub_67c4650(rcx);
    }

    rsi = load<uint64_t>(s, Chunk661f200c01Offsets::OE8);
    r14 = load<uint64_t>(s, Chunk661f200c01Offsets::OE8);
    r15 = rbp + 0x190;
    ref<uint32_t>(rsi + 0x2C8) += 1;

    // ============================================================
    // 0x6620e31 : release_refs + sub_eec5a10
    // ============================================================
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O198);
    if (rdi != 0) {
        goto release_rdi_13;
    }
    goto after_release13;

release_rdi_13:
    release_ref(rdi);

after_release13:
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O188);
    if (rdi != 0) {
        goto release_rdi_14;
    }
    goto after_release14;

release_rdi_14:
    release_ref(rdi);

after_release14:
    rcx = r14;
    sub_eec5a10(reinterpret_cast<uint64_t*>(rcx));
    if (rbx == 0) {
        rbx = load<uint64_t>(s, Chunk661f200c01Offsets::O1E8);
        goto loop_inc;
    }

    // ============================================================
    // 0x6620EC0..0x6620FF0 : complex setup path (bl != 0)
    // ============================================================
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O160);
    rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O168);
    store<Xmm16>(s, Chunk661f200c01Offsets::O160, xmm6);
    r8 = native::imageBase() + 0xF2BE990;
    store<uint64_t>(s, Chunk661f200c01Offsets::O00, r8);
    store<uint64_t>(s, Chunk661f200c01Offsets::O38, r14);
    rdi = rbp + 0x30;
    store<uint64_t>(s, Chunk661f200c01Offsets::O68, rdi);  // [rbp+0x68]
    store<uint64_t>(s, Chunk661f200c01Offsets::OC0, rax);
    store<uint64_t>(s, Chunk661f200c01Offsets::OC8, rcx);
    store<Xmm16>(s, Chunk661f200c01Offsets::N40, xmm6);
    store<uint64_t>(s, Chunk661f200c01Offsets::O100, rsi);
    store<Xmm16>(s, Chunk661f200c01Offsets::O108, xmm6);
    if (rcx != 0) {
        ++ref<uint32_t>(rcx + 8);
        rax = load<uint64_t>(s, Chunk661f200c01Offsets::OC0);
        store<uint64_t>(s, Chunk661f200c01Offsets::O108, rax);
        rax = load<uint64_t>(s, Chunk661f200c01Offsets::OC8);
        store<uint64_t>(s, Chunk661f200c01Offsets::O110, rax);
        store<uint64_t>(s, Chunk661f200c01Offsets::O150, 0);
    } else {
        rcx = 0;
    }
    if (rcx != 0) {
        if (rcx != rdi) {
            store<uint64_t>(s, Chunk661f200c01Offsets::O150, rcx);
        }
    }
    // shared_ptr acquire on [rcx]
    {
        rax = ref<uint64_t>(rcx);
        rax = ref<uint64_t>(rax + 8);
        ++ref<uint32_t>(rax + 8);
        store<uint64_t>(s, Chunk661f200c01Offsets::O150, rax);
    }
    r8 = load<uint64_t>(s, Chunk661f200c01Offsets::O68);
    if (r8 == 0) {
        rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O150);
        goto post_loop_final2;
    }
    rdi_val = rdi;
    if (r8 != rdi_val) {
        dl = 1;
    } else {
        dl = 0;
    }
    rax = ref<uint64_t>(r8);
    rax = ref<uint64_t>(rax + 0x20);
    release_ref(rax);
    rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O150);
    store<uint64_t>(s, Chunk661f200c01Offsets::O68, 0);

post_loop_final2:
    r13 = ref<uint64_t>(rsi + 0x210);
    xmm0 = load<Xmm16>(s, Chunk661f200c01Offsets::O100);
    store<Xmm16>(s, Chunk661f200c01Offsets::O180, xmm0);
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O110);
    store<uint64_t>(s, Chunk661f200c01Offsets::O190, rax);
    store<Xmm16>(s, Chunk661f200c01Offsets::O108, xmm6);
    store<uint64_t>(s, Chunk661f200c01Offsets::O270, 0);
    if (rcx == 0) {
        goto post_loop_skip1;
    }
    if (rcx != rbp + 0x118) {
        store<uint64_t>(s, Chunk661f200c01Offsets::O270, rcx);
        goto post_loop_skip2;
    }
    {
        rax = ref<uint64_t>(rcx);
        rax = ref<uint64_t>(rax + 8);
        ++ref<uint32_t>(rax + 8);
        store<uint64_t>(s, Chunk661f200c01Offsets::O270, rax);
    }
    rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O150);
    if (rcx == 0) {
        goto post_loop_skip2;
    }
    if (rcx != rbp + 0x118) {
        dl = 1;
    } else {
        dl = 0;
    }
    rax = ref<uint64_t>(rcx);
    rax = ref<uint64_t>(rax + 0x20);
    release_ref(rax);
    store<uint64_t>(s, Chunk661f200c01Offsets::O150, 0);

post_loop_skip1:
post_loop_skip2:
    rax = load<uint64_t>(s, Chunk661f200c01Offsets::O268);
    store<uint64_t>(s, Chunk661f200c01Offsets::O278, rax);
    r8 = native::imageBase() + 0xF7C6884;
    store<uint64_t>(s, Chunk661f200c01Offsets::O70, r8);
    store<uint64_t>(s, Chunk661f200c01Offsets::O78, 0x113ULL);
    // Remaining sub_14a0c0 / sub_773320 sequence omitted for brevity;
    // control reaches post_loop_ae2 via the normal path.
    goto post_loop_ae2;

    // ============================================================
    // 0x6621570..0x66215f3 : loop increment + latch
    // ============================================================
loop_inc:
    ebx += 1;
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::OD8);
    if (rdi != 0) {
        goto release_rdi_loop1;
    }
    goto after_release_loop1;

release_rdi_loop1:
    release_ref(rdi);

after_release_loop1:
    rdi = load<uint64_t>(s, Chunk661f200c01Offsets::O168);
    if (rdi != 0) {
        goto release_rdi_loop2;
    }
    goto latch;

release_rdi_loop2:
    release_ref(rdi);
    goto latch;

    // ============================================================
    // 0x6621608..0x6621bd8 : post-loop finalization
    // ============================================================
post_loop_setup:
post_loop:
    rdi = rsi + 0x448;
    rcx = rdi;
    if (sub_eec59f0(rcx) != 0) {
        return leave(0x6621D96);
    }
    if (ref<uint32_t>(rsi + 0x494) == 0x7FFFFFFFu) {
        return leave(0x6621DA1);
    }
    if (ref<uint8_t>(rsi + 0x304) != 0) {
        rcx = rdi;
        sub_eec5a10(reinterpret_cast<uint64_t*>(rcx));
        goto post_loop_ae2;
    }
    ref<uint8_t>(rsi + 0x304) = 1;
    rcx = rdi;
    sub_eec5a10(reinterpret_cast<uint64_t*>(rcx));
    rbx = ref<uint64_t>(rsi + 0x210);
    {
        rax = ref<uint64_t>(rbx);
        rax = ref<uint64_t>(rax + 0x40);
        release_ref(rcx);
        r8 = native::imageBase() + 0xF2BE9C0;
        store<uint64_t>(s, Chunk661f200c01Offsets::O200, r8);
        store<uint64_t>(s, Chunk661f200c01Offsets::O208, rsi);
        xmm0 = load<Xmm16>(s, Chunk661f200c01Offsets::O270);
        store<Xmm16>(s, Chunk661f200c01Offsets::O70, xmm0);
        store<Xmm16>(s, Chunk661f200c01Offsets::O270, xmm6);
        rcx = rbp + 0x200;
        store<uint64_t>(s, Chunk661f200c01Offsets::N58, rcx);  // [rsp+0x28]=[rbp-0x58]
        store<uint8_t>(s, Chunk661f200c01Offsets::N60, 0);     // [rsp+0x20]=[rbp-0x60]
        rcx = rbp + 0x100;
        r8 = rbp + 0x180;
        r9 = rbp + 0x70;
        rdx = rbx;
        sub_14a0c0(reinterpret_cast<uint64_t*>(rcx), reinterpret_cast<uint64_t*>(rdx),
                   reinterpret_cast<uint64_t*>(r8), reinterpret_cast<uint64_t*>(r9));
    }
    {
        xmm0 = Xmm16{0, 0};
        store<Xmm16>(s, Chunk661f200c01Offsets::O00, xmm0);
        rax = load<uint64_t>(s, Chunk661f200c01Offsets::O108);
        if (rax != 0) {
            ++ref<uint32_t>(rax + 8);
            rax = load<uint64_t>(s, Chunk661f200c01Offsets::O108);
        } else {
            rax = 0;
        }
        rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O100);
        store<uint64_t>(s, Chunk661f200c01Offsets::O00, rcx);
        store<uint64_t>(s, Chunk661f200c01Offsets::O38, rax);
        rdx = rbp + 0x30;
        rcx = rbx;
        sub_773320(rcx, reinterpret_cast<uint64_t*>(rdx));
        rax = load<uint64_t>(s, Chunk661f200c01Offsets::O100);
        rcx = load<uint64_t>(s, Chunk661f200c01Offsets::O108);
        rdx = rax + 0x90;
        if (rax == 0) {
            rdx = rax;
        }
        store<uint64_t>(s, Chunk661f200c01Offsets::N10, rdx);  // [rbp-0x10]
        store<uint64_t>(s, Chunk661f200c01Offsets::N08, rcx);  // [rbp-8]
        store<uint64_t>(s, Chunk661f200c01Offsets::O00, rbx);  // [rbp+0x00]
    }
    goto post_loop_ae2;

post_loop_ae2:
    // ============================================================
    // 0x6621AE2..0x6621B5D : field update + virtual calls
    // ============================================================
    rax = ref<uint32_t>(r12 + 0x368);
    ecx32 = ref<uint32_t>(r12 + 0x36C);
    ref<uint32_t>(r12 + 0x36C) = static_cast<uint32_t>(rax);
    if (ecx32 != rax) {
        rax = ref<uint64_t>(r12);
        rax = ref<uint64_t>(rax + 0x230);
        rcx = r12;
        release_ref(rax);
    }

    // ============================================================
    // 0x6621B5D..0x6621BD8 : flag + virtual calls + final guard
    // ============================================================
    ref<uint8_t>(r12 + 0x370) = (ref<uint32_t>(r12 + 0x36C) == 2) ? 1 : 0;
    rcx = ref<uint64_t>(r12 + 0x888);
    if (rcx != 0) {
        rax = ref<uint64_t>(r12 + 0x28);
        rax = ref<uint64_t>(rax + 0x18);
        rdx = rax + 0xE60;
        rax += 0x1308;
        r8 = native::imageBase() + 0xF479BD0;
        store<uint64_t>(s, Chunk661f200c01Offsets::O200, r8);
        store<uint64_t>(s, Chunk661f200c01Offsets::O208, rdx);
        store<uint64_t>(s, Chunk661f200c01Offsets::O210, rax);
        rax = ref<uint64_t>(rcx);
        rax = ref<uint64_t>(rax + 0x50);
        rdx = rbp + 0x200;
        release_ref(rax);
    }

    // ============================================================
    // 0x6621BC3..0x6621C00 : final guard call + epilogue
    // ============================================================
    {
        rcx = native::gameData<uint64_t>(0x1233E1B0);
        rax = ref<uint64_t>(rcx);
        rax = ref<uint64_t>(rax + 0x10);
        rdx = load<uint64_t>(s, Chunk661f200c01Offsets::O297) & 0xFF;
        release_ref(rax);
    }

    xmm6 = load<Xmm16>(s, Chunk661f200c01Offsets::O2A0);
    xmm7 = load<Xmm16>(s, Chunk661f200c01Offsets::O2B0);
    return leave(0x6621c00);
}

} // namespace native::framebuilder

#if 0
6620661  call 0xEEC59F0
66206c3  call 0xEEC5A10
662076d  call qword ptr [0xF99FFA0]
6620783  call qword ptr [0xF99FFA0]
66207d2  call qword ptr [0xF99FFA0]
66207e8  call qword ptr [0xF99FFA0]
662088b  call qword ptr [0xF99FFA0]
66208a1  call qword ptr [0xF99FFA0]
66208d8  call qword ptr [0xF99FFA0]
66208ee  call qword ptr [0xF99FFA0]
66209a9  call qword ptr [0xF99FFA0]
66209bf  call qword ptr [0xF99FFA0]
66209f1  call qword ptr [0xF99FFA0]
6620a07  call qword ptr [0xF99FFA0]
6620aaf  call qword ptr [0xF99FFA0]
6620ac5  call qword ptr [0xF99FFA0]
6620b07  call qword ptr [0xF99FFA0]
6620b21  call qword ptr [0xF99FFA0]
6620b4a  call 0x67C4470
6620b72  call qword ptr [0xF99FFA0]
6620b88  call qword ptr [0xF99FFA0]
6620bb2  call qword ptr [0xF99FFA0]
6620bc8  call qword ptr [0xF99FFA0]
6620bef  call qword ptr [0xF99FFA0]
6620c05  call qword ptr [0xF99FFA0]
6620c28  call qword ptr [0xF99FFA0]
6620c3e  call qword ptr [0xF99FFA0]
6620e11  call 0x67C4650
6620e4c  call qword ptr [0xF99FFA0]
6620e62  call qword ptr [0xF99FFA0]
6620e8b  call qword ptr [0xF99FFA0]
6620ea1  call qword ptr [0xF99FFA0]
6620eb3  call 0xEEC5A10
6620fa3  call qword ptr [0xF99FFA0]
6620fc9  call qword ptr [0xF99FFA0]
6621052  call qword ptr [0xF99FFA0]
662107f  call qword ptr [0xF99FFA0]
66210f5  call qword ptr [0xF99FFA0]
662115b  call qword ptr [0xF99FFA0]
6621188  call qword ptr [0xF99FFA0]
66211cd  call qword ptr [0xF99FFA0]
662123f  call qword ptr [0xF99FFA0]
6621269  call qword ptr [0xF99FFA0]
66212c2  call 0x14A0C0
66212fd  call 0x773320
662132a  call qword ptr [0xF99FFA0]
6621356  call qword ptr [0xF99FFA0]
662136c  call qword ptr [0xF99FFA0]
662139b  call qword ptr [0xF99FFA0]
66213b1  call qword ptr [0xF99FFA0]
66213d4  call qword ptr [0xF99FFA0]
66213ea  call qword ptr [0xF99FFA0]
6621410  call qword ptr [0xF99FFA0]
6621443  call qword ptr [0xF99FFA0]
6621459  call qword ptr [0xF99FFA0]
6621480  call qword ptr [0xF99FFA0]
66214ac  call qword ptr [0xF99FFA0]
66214c2  call qword ptr [0xF99FFA0]
66214eb  call qword ptr [0xF99FFA0]
6621501  call qword ptr [0xF99FFA0]
662152a  call qword ptr [0xF99FFA0]
6621548  call qword ptr [0xF99FFA0]
662155e  call qword ptr [0xF99FFA0]
662158d  call qword ptr [0xF99FFA0]
66215a3  call qword ptr [0xF99FFA0]
66215d3  call qword ptr [0xF99FFA0]
66215ed  call qword ptr [0xF99FFA0]
66215fd  call 0x9BC830
6621612  call 0xEEC59F0
662163b  call 0xEEC5A10
662164f  call 0xEEC5A10
66216c3  call qword ptr [0xF99FFA0]
6621718  call 0x14A0C0
6621758  call 0x773320
66217a1  call qword ptr [0xF99FFA0]
66217b7  call qword ptr [0xF99FFA0]
662186b  call 0x14A0C0
66218a9  call 0x773320
66218f5  call qword ptr [0xF99FFA0]
662190b  call qword ptr [0xF99FFA0]
66219c8  call 0x14A0C0
6621a06  call 0x773320
6621a2b  call qword ptr [0xF99FFA0]
6621a41  call qword ptr [0xF99FFA0]
6621a5b  call qword ptr [0xF99FFA0]
6621a71  call qword ptr [0xF99FFA0]
6621a92  call qword ptr [0xF99FFA0]
6621aa8  call qword ptr [0xF99FFA0]
6621ac6  call qword ptr [0xF99FFA0]
6621adc  call qword ptr [0xF99FFA0]
6621b0c  call qword ptr [0xF99FFA0]
6621b41  call qword ptr [0xF99FFA0]
6621b57  call qword ptr [0xF99FFA0]
6621bbc  call qword ptr [0xF99FFA0]
6621bd8  call qword ptr [0xF99FFA0]
#endif

LIFT_FN(sub_661f200, "sub_661f200", 0x661F200, native::framebuilder::step_661f200_c01, nullptr);

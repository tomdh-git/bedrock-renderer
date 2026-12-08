// LIFT 0x67b7810 size 0x359 1.26.62.01 0x40-byte parameter-table copy (u32 + unordered_map deep copy)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b7810.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

LIFT_FN(sub_67b7810, "sub_67b7810", 0x67b7810, sub_67b7810, nullptr);

// Verbatim call instructions from the disassembly of [0x67b7810, 0x67b7b69) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b7855  call qword ptr [0xF99FFA0]
0x67b78aa  call 0x76B30
0x67b797b  call qword ptr [0xF99FFA0]
0x67b7a0b  call 0xEEC73F0
0x67b7a60  call 0x2960530
0x67b7b23  call 0x9BC830
0x67b7b4e  call 0x9BC830
0x67b7b62  call 0xEEC5850
#endif

using allocate_fn = void*(*)(void* object, std::uint64_t size);
using fallback_alloc_fn = void*(*)(std::uint64_t size);
using rehash_fn = void(*)(void* table, std::uint64_t new_count);

// Ranges: every instruction of [0x67b7810, 0x67b7b69) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67b7810(void* a0, void* a1) {
    auto* dst = reinterpret_cast<sub_67b7810_rcx*>(a0);
    auto* src = reinterpret_cast<sub_67b7810_rdx*>(a1);

    // Register-like temporaries (all 64-bit, matching the x64 registers).
    std::uint64_t rax = 0, rbx = 0, r14 = 0, r15 = 0, rdi = 0, r8 = 0;
    std::uint64_t rcx = 0, rdx = 0, r12 = 0, r13 = 0;
    std::uint64_t saved_newnode = 0; // [rbp-0x20]
    std::uint16_t dx = 0;
    std::uint16_t cx = 0;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f, xmm6 = 0.0f;
    float t = 0.0f;

    static_assert(offsetof(sub_67b7810_rcx, size) == 0x10, "rcx+0x10 size");
    static_assert(offsetof(sub_67b7810_rcx, mask) == 0x30, "rcx+0x30 mask");
    static_assert(offsetof(sub_67b7810_rdx, buckets) == 0x18, "rdx+0x18 buckets");
    static_assert(offsetof(sub_67b7810_r14, key) == 0x10, "r14+0x10 key");

    // 0x67b7810..0x67b7864: basic block 0
    dst->initial = src->initial;
    dst->list_head = nullptr;
    dst->size = 0;
    {
        void* object = native::gameData<void*>(0x1233E1A8);
        void* table = *reinterpret_cast<void**>(object);
        std::uint64_t entry = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(table) + 8);
        rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<allocate_fn>(entry)(object, 0x18));
    }
    if (rax == 0) {
        goto L_0x67b7b46;
    }

    // 0x67b7864..0x67b78c0: basic block 1
    L_0x67b7864:
    *reinterpret_cast<std::uint64_t*>(rax) = rax;
    *reinterpret_cast<std::uint64_t*>(rax + 8) = rax;
    dst->list_head = reinterpret_cast<void*>(rax);
    dst->buckets = nullptr;
    dst->buckets_end = nullptr;
    dst->buckets_cap = nullptr;
    dst->mask = src->mask;
    dst->bound = src->bound;
    {
        // sar rdx,3: arithmetic (signed) shift right; do NOT use logical >> here.
        rdx = static_cast<std::uint64_t>(
            static_cast<std::int64_t>(
                reinterpret_cast<std::uint64_t>(src->buckets_end) -
                reinterpret_cast<std::uint64_t>(src->buckets)) >> 3);
    }
    r8 = rax;
    sub_76b30(reinterpret_cast<char*>(dst) + 0x18, rdx, static_cast<std::uintptr_t>(r8));
    rbx = reinterpret_cast<std::uint64_t>(src->list_head);
    r14 = *reinterpret_cast<std::uint64_t*>(rbx);
    if (r14 == rbx) {
        goto L_0x67b7b2e;
    }

    // 0x67b78c0..0x67b78d4: basic block 2
    L_0x67b78c0:
    r12 = 0x100000001B3ull;
    xmm6 = native::gameData<float>(0xEEE6700);
    goto L_0x67b78ec;

    // 0x67b78d4..0x67b78e0: basic block 3
    L_0x67b78d4:
    *reinterpret_cast<std::uint64_t*>(rax + r13) = r8;
    goto L_0x67b78e0;

    // 0x67b78e0..0x67b78ec: basic block 4
    L_0x67b78e0:
    r14 = *reinterpret_cast<std::uint64_t*>(r14);
    if (r14 == rbx) {
        goto L_0x67b7b2e;
    }

    // 0x67b78ec: basic block 5
    L_0x67b78ec:
    {
        std::uint8_t b0 = *reinterpret_cast<std::uint8_t*>(r14 + 0x10);
        rcx = 0xCBF29CE484222325ull;
        rax = static_cast<std::uint64_t>(b0) ^ rcx;
        rax *= r12;
        std::uint8_t b1 = *reinterpret_cast<std::uint8_t*>(r14 + 0x11);
        r13 = (static_cast<std::uint64_t>(b1) ^ rax) * r12;
    }
    rcx = dst->mask & r13;
    r15 = reinterpret_cast<std::uint64_t>(dst->list_head);
    r8 = reinterpret_cast<std::uint64_t>(dst->buckets);
    rcx <<= 4;
    rax = *reinterpret_cast<std::uint64_t*>(r8 + rcx + 8);
    if (rax == r15) {
        goto L_0x67b7954;
    }

    // 0x67b792b: basic block 6
    L_0x67b792b:
    dx = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    if (dx == *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b78e0;
    }

    // 0x67b7936: basic block 7
    L_0x67b7936:
    rcx = *reinterpret_cast<std::uint64_t*>(r8 + rcx);

    // 0x67b7940: basic block 8
    L_0x67b7940:
    if (rax == rcx) {
        goto L_0x67b7951;
    }

    // 0x67b7945: basic block 9
    L_0x67b7945:
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    if (dx != *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7940;
    }
    goto L_0x67b78e0;

    // 0x67b7951: basic block 11
    L_0x67b7951:
    r15 = rax;

    // 0x67b7954: basic block 12
    L_0x67b7954:
    if (dst->size == 0x0AAAAAAAAAAAAAAAull) {
        goto L_0x67b7b5b;
    }

    // 0x67b7968: basic block 13
    L_0x67b7968:
    {
        void* object = native::gameData<void*>(0x1233E1A8);
        void* table = *reinterpret_cast<void**>(object);
        std::uint64_t entry = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(table) + 8);
        rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<allocate_fn>(entry)(object, 0x18));
    }
    rdi = rax;
    if (rax == 0) {
        goto L_0x67b7b1e;
    }

    // 0x67b798e: basic block 14
    L_0x67b798e:
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x10);
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = rax;
    rax = dst->size + 1;
    saved_newnode = rdi;
    if (static_cast<std::int64_t>(rax) < 0) {
        goto L_0x67b79b0;
    }

    // 0x67b79a3: basic block 15
    L_0x67b79a3:
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    goto L_0x67b79c5;

    // 0x67b79b0: basic block 17
    L_0x67b79b0:
    rcx = rax >> 1;
    rax = (rax & 1) | rcx;
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    xmm0 = xmm0 + xmm0;

    // 0x67b79c5: basic block 18
    L_0x67b79c5:
    xmm1 = dst->initial;
    rdi = dst->bound;
    if (static_cast<std::int64_t>(rdi) < 0) {
        goto L_0x67b79e0;
    }

    // 0x67b79d2: basic block 19
    L_0x67b79d2:
    xmm2 = static_cast<float>(static_cast<std::int64_t>(rdi));
    goto L_0x67b79f7;

    // 0x67b79e0: basic block 21
    L_0x67b79e0:
    rcx = (rdi >> 1) | (static_cast<std::uint32_t>(rdi) & 1);
    xmm2 = static_cast<float>(static_cast<std::int64_t>(rcx));
    xmm2 = xmm2 + xmm2;

    // 0x67b79f7: basic block 22
    L_0x67b79f7:
    xmm3 = xmm0 / xmm2;
    if (!(xmm3 > xmm1)) {
        goto L_0x67b7ac0;
    }

    // 0x67b7a07: basic block 23
    L_0x67b7a07:
    xmm0 = xmm0 / xmm1;
    xmm0 = native::sub_eec73f0(xmm0);
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(xmm0));
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 0x3F);
    t = xmm0 - xmm6;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(t));
    rax = (rax & rdx) | rcx;
    if (rax < 9) {
        rax = 8;
    }
    if (rdi >= rax) {
        goto L_0x67b7a5a;
    }

    // 0x67b7a3d: basic block 24
    L_0x67b7a3d:
    rcx = rdi * 8;
    if (rcx <= rax) {
        rcx = rax;
    }
    if (rdi >= 0x200) {
        rcx = rax;
    }
    rdi = rcx;

    // 0x67b7a5a: basic block 25
    L_0x67b7a5a:
    reinterpret_cast<rehash_fn>(native::imageBase() + 0x2960530)(a0, rdi);
    rdx = dst->mask & r13;
    r15 = reinterpret_cast<std::uint64_t>(dst->list_head);
    r8 = reinterpret_cast<std::uint64_t>(dst->buckets);
    rdx <<= 4;
    rax = *reinterpret_cast<std::uint64_t*>(r8 + rdx + 8);
    if (rax == r15) {
        goto L_0x67b7ac0;
    }

    // 0x67b7a83: basic block 26
    L_0x67b7a83:
    rcx = saved_newnode;
    cx = *reinterpret_cast<std::uint16_t*>(rcx + 0x10);
    if (cx == *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7aaf;
    }

    // 0x67b7a91: basic block 27
    L_0x67b7a91:
    rdx = *reinterpret_cast<std::uint64_t*>(r8 + rdx);

    // 0x67b7aa0: basic block 28
    L_0x67b7aa0:
    if (rax == rdx) {
        goto L_0x67b7ab4;
    }

    // 0x67b7aa5: basic block 29
    L_0x67b7aa5:
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    if (cx != *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7aa0;
    }
    goto L_0x67b7aaf;

    // 0x67b7aaf: basic block 30
    L_0x67b7aaf:
    r15 = *reinterpret_cast<std::uint64_t*>(rax);
    goto L_0x67b7ac0;

    // 0x67b7ab4: basic block 31
    L_0x67b7ab4:
    r15 = rax;

    // 0x67b7ac0: basic block 32
    L_0x67b7ac0:
    rcx = *reinterpret_cast<std::uint64_t*>(r15 + 8);
    dst->size += 1;
    r8 = saved_newnode;
    *reinterpret_cast<std::uint64_t*>(r8) = r15;
    *reinterpret_cast<std::uint64_t*>(r8 + 8) = rcx;
    *reinterpret_cast<std::uint64_t*>(rcx) = r8;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = r8;
    rax = reinterpret_cast<std::uint64_t>(dst->buckets);
    r13 = (r13 & dst->mask) << 4;
    rdx = *reinterpret_cast<std::uint64_t*>(rax + r13);
    if (rdx == reinterpret_cast<std::uint64_t>(dst->list_head)) {
        goto L_0x67b7b10;
    }

    // 0x67b7af0: basic block 33
    L_0x67b7af0:
    if (rdx == r15) {
        goto L_0x67b78d4;
    }

    // 0x67b7af9: basic block 34
    L_0x67b7af9:
    if (*reinterpret_cast<std::uint64_t*>(rax + r13 + 8) != rcx) {
        goto L_0x67b78e0;
    }

    // 0x67b7b04: basic block 35
    L_0x67b7b04:
    goto L_0x67b7b14;

    // 0x67b7b10: basic block 37
    L_0x67b7b10:
    *reinterpret_cast<std::uint64_t*>(rax + r13) = r8;

    // 0x67b7b14: basic block 38
    L_0x67b7b14:
    *reinterpret_cast<std::uint64_t*>(rax + r13 + 8) = r8;
    goto L_0x67b78e0;

    // 0x67b7b1e: basic block 39
    L_0x67b7b1e:
    {
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        fallback_alloc(0x18);
    }
    goto L_0x67b798e;

    // 0x67b7b2e: basic block 40
    L_0x67b7b2e:
    return a0;

    // 0x67b7b46: basic block 41
    L_0x67b7b46:
    {
        std::uint64_t saved = rax;
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        fallback_alloc(0x18);
        rax = saved;
    }
    goto L_0x67b7864;

    // 0x67b7b5b: basic block 42
    L_0x67b7b5b:
    native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    __debugbreak();
}

} // namespace native::helpers

// LIFT 0xe817070 size 0x5e2 1.26.62.01 sub_e817070
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e817070.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e817070, "sub_e817070", 0xe817070, sub_e817070, nullptr);

// Verbatim call instructions from the disassembly of [0xe817070, 0xe817652) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8170f4  call qword ptr [0xF99FFA0]
0xe817138  call qword ptr [0xF99FFA0]
0xe817153  call 0xEEC6ED0
0xe817180  call 0xEEC6EC0
0xe81724e  call qword ptr [0xF99FFA0]
0xe817285  call qword ptr [0xF99FFA0]
0xe817298  call 0x9BC830
0xe81741b  call 0xE935700
0xe817472  call qword ptr [0xF9A8C78]
0xe8174ad  call 0xE935700
0xe81756e  call 0xE815590
0xe81760b  call qword ptr [0xF99FFA0]
0xe81761a  call 0x9BC830
0xe817628  call 0x9BC830
0xe81763a  call 0x9BC830
0xe817645  call 0x75740
0xe81764b  call 0x75740
#endif

using AllocFn = void *(*)(void *, std::uint64_t);
using VTableFn26 = void (*)(void *, std::uint32_t, void *, void *, void *);
using SlotFn4 = void (*)(void *, std::uint32_t, void *, void *);

std::uint64_t sub_e817070(RendererContextD3D12 *rbx, std::uint32_t r12d, std::uint32_t edi,
                          void *r9_a3) {
    // rbp-relative stack slots, modeled as locals (no frame-pointer reconstruction).
    std::uint64_t alloc_ptr0 = 0;   // rbp+0x08
    std::uint64_t alloc_ptr1 = 0;   // rbp+0x10
    std::uint64_t alloc_end = 0;    // rbp+0x18
    void *a3_ptr = r9_a3;           // rbp+0x20
    std::uint64_t new_block_ptr = 0;  // rbp+0x28
    std::uint16_t word_param = static_cast<std::uint16_t>(r12d); // rbp+0x36
    std::uint64_t saved_xmm6 = 0xFFFFFFFFFFFFFFFEui64;           // rbp+0x38
    std::uint8_t xmm6_saved_flag = 0;                            // rbp+0x40
    std::uint64_t rbp_m8 = 0;       // rbp-0x08
    std::uint64_t rbp_m10 = 0;      // rbp-0x10
    void *rbp_m48 = nullptr;        // rbp-0x48 (sub_e815590 out ptr)
    std::uint32_t rbp_m40 = 0;      // rbp-0x40
    std::uint64_t rbp_m38 = 0;      // rbp-0x38
    std::uint64_t rbp_m30 = 0;      // rbp-0x30
    std::uint64_t rbp_m28 = 0;      // rbp-0x28
    std::uint32_t rbp_m20 = 0;      // rbp-0x20
    std::uint32_t rbp_m1c = 0;      // rbp-0x1C
    std::uint32_t rbp_m18 = 0;      // rbp-0x18
    std::uint64_t slot_addr = 0;    // saved rsi slot pointer

    std::uint32_t esi = 0x4000u;
    if (edi < 0x4000u) esi = edi;

    std::uint64_t r13 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rsi = 0;
    std::uint64_t r14_offset = 0;
    __m128i xmm6 = _mm_setzero_si128();

    ArenaBlock *r15_block = nullptr;
    std::uint64_t rax_val = 0;

    // 0xe8170c7: test r8d,r8d; je L_0xe817118
    if (edi == 0) goto L_0xe817118;

    // 0xe8170cc: r14d = r12d; rax = esi<<5; r15 = rax+rax*2
    {
        std::uint64_t rax_local = static_cast<std::uint64_t>(esi);
        rax_local <<= 5;
        r15 = rax_local + rax_local * 2;
    }
    // 0xe8170da: cmp edi,0x2B; jb L_0xe817127
    if (edi < 0x2B) goto L_0xe817127;

    // 0xe8170df: r12 = r15 + 0x27; alloc(r12)
    r12 = r15 + 0x27;
    {
        void *data_ptr = native::gameData<void *>(0x1233E1A8);
        void *allocator_obj = *reinterpret_cast<void **>(data_ptr);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(
            *reinterpret_cast<void **>(reinterpret_cast<std::uint8_t *>(allocator_obj) + 8));
        r13 = reinterpret_cast<std::uint64_t>(alloc_fn(data_ptr, r12));
    }
    if (r13 == 0) goto L_0xe817617;
    goto L_0xe817107;

L_0xe817107:
    {
        std::uint64_t rax_local = r13;
        r13 = (r13 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(r13) - 8) =
            rax_local;
    }
    goto L_0xe81714b;

L_0xe817118:
    rax = static_cast<std::uint64_t>(esi);
    rax <<= 5;
    r15 = rax + rax * 2;
    esi = 0;
    r13 = 0;
    goto L_0xe817172;

L_0xe817127:
    {
        void *data_ptr = native::gameData<void *>(0x1233E1A8);
        void *allocator_obj = *reinterpret_cast<void **>(data_ptr);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(
            *reinterpret_cast<void **>(reinterpret_cast<std::uint8_t *>(allocator_obj) + 8));
        r13 = reinterpret_cast<std::uint64_t>(alloc_fn(data_ptr, r15));
    }
    if (r13 == 0) goto L_0xe817625;
    goto L_0xe81714b;

L_0xe81714b:
    sub_eec6ed0(reinterpret_cast<void *>(r13), 0, r15);
    alloc_ptr0 = r13;
    {
        std::uint64_t rax_local = static_cast<std::uint64_t>(esi);
        rax_local = rax_local + rax_local * 2;
        rax_local <<= 5;
        rsi = rax_local + r13;
    }
    alloc_ptr1 = rsi;
    alloc_end = rsi;

L_0xe817172:
    sub_eec6ec0(reinterpret_cast<void *>(r13), a3_ptr, r15);
    r15_block = reinterpret_cast<ArenaBlock *>(rbx->arena_current);
    if (r15_block == reinterpret_cast<ArenaBlock *>(rbx->arena_limit))
        goto L_0xe8171c1;

    // L_0xe817195
    *reinterpret_cast<std::uint16_t *>(r15_block) = static_cast<std::uint16_t>(r12d);
    alloc_ptr0 = 0;
    alloc_ptr1 = 0;
    alloc_end = 0;
    *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(r15_block) + 0x08) = r13;
    *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(r15_block) + 0x10) = rsi;
    *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(r15_block) + 0x18) = rsi;
    rbx->arena_current = rbx->arena_current + 0x20;
    goto L_0xe8174de;

L_0xe8171c1:
    {
        std::uint64_t r14_val =
            reinterpret_cast<std::uint64_t>(r15_block) - rbx->arena_base;
        r14_offset = r14_val;
        std::int64_t rdx_signed = static_cast<std::int64_t>(r14_val) >> 5;
        r9 = static_cast<std::uint64_t>(rdx_signed) + 1;
        rax = static_cast<std::uint64_t>(rdx_signed) >> 1;
        const std::uint64_t rcx_const = 0x7FFFFFFFFFFFFFFui64;
        r8 = rcx_const - rax;
        rax = rax + static_cast<std::uint64_t>(rdx_signed);
        if (rax <= r9) rax = r9;
        if (static_cast<std::uint64_t>(rdx_signed) > r8) rax = rcx_const;
        rbp_m10 = r9;
        rdx = rax;
        if ((rdx >> 0x3B) != 0) goto L_0xe817645;
    }

L_0xe81720e:
    rdx = rax << 5;
    new_block_ptr = rdx;
    word_param = static_cast<std::uint16_t>(r12d);
    if (rax == 0) goto L_0xe81729e;

L_0xe817223:
    if (rax < 0x80) goto L_0xe817273;
L_0xe81722b:
    if (rax == 0x7FFFFFFFFFFFFFFui64) goto L_0xe81764b;

L_0xe817234:
    rax = new_block_ptr;
    rdx = rax + 0x27;
    rbp_m8 = rdx;
    {
        void *data_ptr = native::gameData<void *>(0x1233E1A8);
        void *allocator_obj = *reinterpret_cast<void **>(data_ptr);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(
            *reinterpret_cast<void **>(reinterpret_cast<std::uint8_t *>(allocator_obj) + 8));
        r12 = reinterpret_cast<std::uint64_t>(alloc_fn(data_ptr, rdx));
    }
    if (r12 == 0) goto L_0xe817636;
    goto L_0xe817261;

L_0xe817261:
    {
        std::uint64_t original_ptr = r12;
        r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
        *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(r12) - 8) =
            original_ptr;
    }
    goto L_0xe8172a1;

L_0xe817273:
    {
        void *data_ptr = native::gameData<void *>(0x1233E1A8);
        void *allocator_obj = *reinterpret_cast<void **>(data_ptr);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(
            *reinterpret_cast<void **>(reinterpret_cast<std::uint8_t *>(allocator_obj) + 8));
        r12 = reinterpret_cast<std::uint64_t>(alloc_fn(data_ptr, new_block_ptr));
    }
    if (r12 != 0) goto L_0xe8172a1;
L_0xe817294:
    sub_9bc830(reinterpret_cast<void *>(new_block_ptr));
L_0xe81729e:
    r12 = 0;
    goto L_0xe8172a1;

L_0xe8172a1:
    *reinterpret_cast<std::uint16_t *>(
        reinterpret_cast<std::uint8_t *>(reinterpret_cast<void *>(r12)) + r14_offset) =
        word_param;
    alloc_ptr0 = 0;
    alloc_ptr1 = 0;
    alloc_end = 0;
    *reinterpret_cast<std::uint64_t *>(
        reinterpret_cast<std::uint8_t *>(reinterpret_cast<void *>(r12)) + r14_offset + 8) = r13;
    *reinterpret_cast<std::uint64_t *>(
        reinterpret_cast<std::uint8_t *>(reinterpret_cast<void *>(r12)) + r14_offset + 0x10) = rsi;
    *reinterpret_cast<std::uint64_t *>(
        reinterpret_cast<std::uint8_t *>(reinterpret_cast<void *>(r12)) + r14_offset + 0x18) = rsi;

    r13 = rbx->arena_base;
    rax_val = rbx->arena_current;
    if (reinterpret_cast<std::uint64_t>(r15_block) == rax_val) goto L_0xe817391;

L_0xe8172e2:
    if (r13 == reinterpret_cast<std::uint64_t>(r15_block)) goto L_0xe817338;

L_0xe8172e7:
    rax = 0;
L_0xe8172f0:
    for (std::uint64_t offset = 0;; offset += 0x20) {
        std::uint8_t *src = reinterpret_cast<std::uint8_t *>(r13 + offset);
        std::uint8_t *dst = reinterpret_cast<std::uint8_t *>(r12) + offset;
        *reinterpret_cast<std::uint16_t *>(dst) = *reinterpret_cast<std::uint16_t *>(src);
        std::uint64_t field_18 = *reinterpret_cast<std::uint64_t *>(src + 0x18);
        *reinterpret_cast<std::uint64_t *>(src + 0x18) = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i *>(src + 0x08);
        *reinterpret_cast<__m128i *>(src + 0x08) = _mm_setzero_si128();
        *reinterpret_cast<__m128i *>(dst + 0x08) = xmm1;
        *reinterpret_cast<std::uint64_t *>(dst + 0x18) = field_18;
        if (r13 + offset + 0x20 == reinterpret_cast<std::uint64_t>(r15_block)) break;
    }
    rax_val = rbx->arena_current;

L_0xe817338:
    if (reinterpret_cast<std::uint64_t>(r15_block) == rax_val) goto L_0xe8173e1;

L_0xe817341:
    rdx = 0;
L_0xe817350:
    for (std::uint64_t offset = 0;; offset += 0x20) {
        std::uint8_t *src = reinterpret_cast<std::uint8_t *>(r15_block) + offset;
        std::uint8_t *dst = reinterpret_cast<std::uint8_t *>(r12) + r14_offset + 0x20 + offset;
        *reinterpret_cast<std::uint16_t *>(dst) = *reinterpret_cast<std::uint16_t *>(src);
        std::uint64_t field_18 = *reinterpret_cast<std::uint64_t *>(src + 0x18);
        *reinterpret_cast<std::uint64_t *>(src + 0x18) = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i *>(src + 0x08);
        *reinterpret_cast<__m128i *>(src + 0x08) = _mm_setzero_si128();
        *reinterpret_cast<__m128i *>(dst + 0x08) = xmm1;
        *reinterpret_cast<std::uint64_t *>(dst + 0x18) = field_18;
        if (reinterpret_cast<std::uint64_t>(r15_block) + offset + 0x20 == rax_val) break;
    }
    goto L_0xe8173e1;

L_0xe817391:
    if (r13 == reinterpret_cast<std::uint64_t>(r15_block)) goto L_0xe8173e8;

L_0xe817396:
    rax = 0;
L_0xe8173a0:
    for (std::uint64_t offset = 0;; offset += 0x20) {
        std::uint8_t *src = reinterpret_cast<std::uint8_t *>(r13 + offset);
        std::uint8_t *dst = reinterpret_cast<std::uint8_t *>(r12) + offset;
        *reinterpret_cast<std::uint16_t *>(dst) = *reinterpret_cast<std::uint16_t *>(src);
        std::uint64_t field_18 = *reinterpret_cast<std::uint64_t *>(src + 0x18);
        *reinterpret_cast<std::uint64_t *>(src + 0x18) = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i *>(src + 0x08);
        *reinterpret_cast<__m128i *>(src + 0x08) = _mm_setzero_si128();
        *reinterpret_cast<__m128i *>(dst + 0x08) = xmm1;
        *reinterpret_cast<std::uint64_t *>(dst + 0x18) = field_18;
        if (r13 + offset + 0x20 == reinterpret_cast<std::uint64_t>(r15_block)) break;
    }

L_0xe8173e1:
    r13 = rbx->arena_base;
L_0xe8173e8:
    if (r13 == 0) goto L_0xe8174b2;

L_0xe8173f1:
    rsi = rbx->arena_current;
    if (r13 == rsi) goto L_0xe81747f;

L_0xe817401:
    xmm6 = _mm_setzero_si128();
    goto L_0xe817435;

L_0xe817406:
    goto L_0xe817410;

L_0xe817410:
    rdx += 0x27;
    rcx = rax;
L_0xe817417:
    {
        std::uint64_t r14_ptr = r13 + 8;
        sub_e935700(rcx, rdx, reinterpret_cast<void *>(r14_ptr), nullptr);
        *reinterpret_cast<__m128i *>(reinterpret_cast<void *>(r14_ptr)) = xmm6;
        *reinterpret_cast<std::uint64_t *>(reinterpret_cast<void *>(r14_ptr + 0x10)) = 0;
    }
L_0xe81742c:
    r13 += 0x20;
    if (r13 == rsi) goto L_0xe817478;

L_0xe817435:
    {
        std::uint64_t rcx_val3 =
            *reinterpret_cast<std::uint64_t *>(reinterpret_cast<void *>(r13 + 8));
        if (rcx_val3 == 0) goto L_0xe81742c;
        rcx = rcx_val3;
    }
L_0xe81743e:
    rdx = *reinterpret_cast<std::uint64_t *>(reinterpret_cast<void *>(r13 + 0x18)) - rcx;
    if (rdx < 0x1000) goto L_0xe817417;
L_0xe81744e:
    rax = *reinterpret_cast<std::uint64_t *>(reinterpret_cast<void *>(rcx - 8));
    rcx = (rcx - 8) - rax;
    if (rcx < 0x20) goto L_0xe817410;
L_0xe81745f:
    {
        auto fn = native::gameData<VTableFn26>(0xF9A8C78);
        fn(nullptr, 0, nullptr, nullptr, nullptr);
    }
L_0xe817478:
    r13 = rbx->arena_base;
L_0xe81747f:
    rdx = rbx->arena_limit - r13;
    if (rdx < 0x1000) goto L_0xe8174aa;
L_0xe817492:
    rax = *reinterpret_cast<std::uint64_t *>(reinterpret_cast<void *>(r13 - 8));
    r13 = (r13 - 8) - rax;
    if (r13 >= 0x20) goto L_0xe81745f;
L_0xe8174a3:
    rdx += 0x27;
    r13 = rax;
L_0xe8174aa:
    sub_e935700(r13, rdx, nullptr, nullptr);

L_0xe8174b2:
    rbx->arena_base = r12;
    rax = rbp_m10;
    rax = (rax << 5) + r12;
    rbx->arena_current = rax;
    rax = new_block_ptr + r12;
    rbx->arena_limit = rax;
    word_param = static_cast<std::uint16_t>(r12d);
    goto L_0xe8174de;

L_0xe8174de:
    rax = static_cast<std::uint64_t>(word_param);
    rax *= 0x78;
    if (*reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(rbx) + rax + 0x57A178) == 0)
        goto L_0xe817518;

L_0xe8174f1:
    if (edi == 0) goto L_0xe817500;

L_0xe8174f5:
    *reinterpret_cast<std::uint32_t *>(reinterpret_cast<std::uint8_t *>(a3_ptr) + 0x10) = 0;

L_0xe817500:
    return r13;

L_0xe817518:
    {
        std::uint64_t rsi_addr = reinterpret_cast<std::uint64_t>(rbx) + rax + 0x57A178;
        slot_addr = rsi_addr;
        ResourceHandle *rsi_handle = reinterpret_cast<ResourceHandle *>(
            reinterpret_cast<void *>(rsi_addr));
        rsi_handle->resource_flags = 0x2000000;
        rsi_handle->resource_subtype = 0x200;
        rsi_handle->resource_state = 1;
        rsi_handle->resource_id = 1;
        void *global_12bb4910 = native::gameData<void *>(0x12BB4910);
        std::uint32_t eax_val =
            *reinterpret_cast<std::uint32_t *>(native::imageBase() + 0x1285DC6C);
        rbp_m48 = nullptr;
        sub_e815590(global_12bb4910, &rbp_m48,
                    reinterpret_cast<const char *>(native::imageBase() + 0xF848B20), 5,
                    0x2000000ui64, eax_val, 4u);
        rax = reinterpret_cast<std::uint64_t>(rbp_m48);
        if (rax == 0) goto L_0xe8174f1;
    }

L_0xe817581:
    {
        ResourceHandle *rsi_handle = reinterpret_cast<ResourceHandle *>(
            reinterpret_cast<void *>(slot_addr));
        rsi_handle->resource_ptr = rax;
        rbp_m38 = 0;
        rbp_m40 = 0;
        *reinterpret_cast<std::uint64_t *>(reinterpret_cast<std::uint8_t *>(rsi_handle) + 0x58) =
            rbp_m38;
        rsi_handle->parent_ptr = rbp_m38;
        rsi_handle->vtable_ptr = 0xB00000000ui64;
        rsi_handle->ref_count = 0x1688;
        rsi_handle->parent_ptr = rbp_m38;
        void *global_12bb4910 = native::gameData<void *>(0x12BB4910);
        rbp_m38 = *reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(global_12bb4910) + 0x19F58);
        if (rbp_m38 == 0) goto L_0xe8174f1;
    }

L_0xe8175bf:
    if (rbp_m40 == 0xAC3) goto L_0xe8174f1;
L_0xe8175cb:
    if (rbp_m40 == 0x400000u) goto L_0xe8174f1;

L_0xe8175d7:
    {
        rbp_m30 = 0;
        rbp_m28 = rax;
        rbp_m20 = 0xFFFFFFFFu;
        rbp_m1c = rbp_m40;
        rbp_m18 = 0xAC3;
        void *rdx_obj = *reinterpret_cast<void **>(
            reinterpret_cast<std::uint8_t *>(reinterpret_cast<void *>(rbp_m38)) + 0x30);
        void *this_obj = *reinterpret_cast<void **>(rdx_obj);
        void **vtable = reinterpret_cast<void **>(*reinterpret_cast<void **>(this_obj));
        VTableFn26 fn = reinterpret_cast<VTableFn26>(vtable[0xD0 / 8]);
        rbp_m30 = 0;
        fn(this_obj, 1u, &rbp_m30, nullptr, nullptr);
        goto L_0xe8174f1;
    }

L_0xe817617:
    sub_9bc830(reinterpret_cast<void *>(r12));
    goto L_0xe817107;

L_0xe817625:
    sub_9bc830(reinterpret_cast<void *>(r15));
    r13 = 0;
    goto L_0xe81714b;

L_0xe817636:
    sub_9bc830(reinterpret_cast<void *>(rbp_m8));
    goto L_0xe817261;

L_0xe817645:
    sub_75740();
    goto L_0xe81764b;

L_0xe81764b:
    sub_75740();
    return r13;
}

} // namespace native::helpers

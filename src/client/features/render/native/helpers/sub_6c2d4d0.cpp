// LIFT 0x6c2d4d0 size 0x661 1.26.62.01 sub_6c2d4d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2d4d0.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"


namespace native::helpers {

static_assert(offsetof(sub_6c2d4d0_rcx, bucket_sentinel) == 0xb48, "layout rcx+0xb48");
static_assert(offsetof(sub_6c2d4d0_node, str1_length) == 0x20, "layout node+0x20");

LIFT_FN(sub_6c2d4d0, "sub_6c2d4d0", 0x6c2d4d0, sub_6c2d4d0, nullptr);

#if 0
0x6c2d705  call 0xEEC6EB0
0x6c2d73a  call 0xEEC6EB0
0x6c2d889  call 0xEEC6EB0
0x6c2dab5  call 0xEEC6EB0
0x6c2dae6  call 0xEEC6EB0
#endif

uint8_t sub_6c2d4d0(sub_6c2d4d0_rcx* a0, sub_6c2d4d0_rax* a1, sub_6c2d4d0_r8* a2) {
    // Stack locals (mirroring [rsp+0x20], [rsp+0x28], [rsp+0x30])
    sub_6c2d4d0_rax* a1_saved = a1;
    const uint64_t fb70 = a0->hash_mask;
    const uint64_t fb48 = a0->bucket_sentinel;
    const uint8_t* table_base = (const uint8_t*)(uintptr_t)a0->buckets;

    const uint64_t rdi = a2->length;           // a2->f8
    const uint8_t* const rbx = (const uint8_t*)(uintptr_t)a2->data;  // a2->f0
    const uint64_t r15 = a0->key2_length;      // a0->fd10
    const uint64_t fnv_basis = 0xCBF29CE484222325ULL;
    const uint64_t fnv_prime = 0x100000001B3ULL;

    // Found node pointer (set when a match is found, used at block 106)
    uintptr_t found_node = 0;

    // 0x6c2d4d0..0x6c2d503: blocks 0-2 - determine r14 (SBO on a0->sbo_data)
    const uint8_t* r14;
    if (a0->sbo_flag < 0x10) {
        r14 = (const uint8_t*)&a0->sbo_data;   // 0x6c2d4fc: lea r14,[rcx+0xD00]
    } else {
        r14 = (const uint8_t*)(uintptr_t)a0->sbo_data;  // 0x6c2d4f3: mov r14,[rcx+0xD00]
    }

    // Phase 1: Hash a2's data (blocks 3-11) -> rax
    uint64_t rax;
    if (rdi == 0) {
        rax = fnv_basis;  // block 6
        goto L_phase3;
    }
    {
        const uint64_t rem1 = rdi & 3;
        if (rdi >= 4) {
            const uint64_t aligned = rdi & ~3ULL;
            rax = fnv_basis;
            uint64_t k = 0;
        L_blk8:
            rax = ((rax ^ rbx[k]) * fnv_prime);
            rax = ((rax ^ rbx[k + 1]) * fnv_prime);
            rax = ((rax ^ rbx[k + 2]) * fnv_prime);
            rax = ((rax ^ rbx[k + 3]) * fnv_prime);
            k += 4;
            if (aligned != k) goto L_blk8;
        } else {
            rax = fnv_basis;  // block 5
        }
        if (rem1 == 0) goto L_phase3;
        uint64_t h = rax;
        uint64_t j = 0;
    L_blk11:
        h = ((h ^ rbx[(rdi & ~3ULL) + j]) * fnv_prime);
        j += 1;
        if (rem1 != j) goto L_blk11;
        rax = h;
    }

L_phase3:
    // Phase 2+3: Hash key2 and compute combined lookup (blocks 12-41)
    uint64_t rdx;
    uint64_t r9_hash = 0;  // declared at function scope to avoid goto-over-init
    if (r15 == 0) {
        rdx = 0x97E539C90844464AULL;  // block 15
        goto L_blk22;
    }
    {
        const uint64_t rem2 = r15 & 3;
        if (r15 >= 4) {
            const uint64_t aligned2 = r15 & ~3ULL;
            r9_hash = fnv_basis;
            uint64_t i2 = 0;
        L_blk17:
            r9_hash = ((r9_hash ^ r14[i2]) * fnv_prime);
            r9_hash = ((r9_hash ^ r14[i2 + 1]) * fnv_prime);
            r9_hash = ((r9_hash ^ r14[i2 + 2]) * fnv_prime);
            r9_hash = ((r9_hash ^ r14[i2 + 3]) * fnv_prime);
            i2 += 4;
            if (aligned2 != i2) goto L_blk17;
        } else {
            r9_hash = fnv_basis;  // block 14
        }
        if (rem2 == 0) goto L_blk21;
        uint64_t h2 = r9_hash;
        uint64_t j2 = 0;
    L_blk20:
        h2 = ((h2 ^ r14[(r15 & ~3ULL) + j2]) * fnv_prime);
        j2 += 1;
        if (rem2 != j2) goto L_blk20;
        r9_hash = h2;
    }
L_blk21:
    rdx = 0x20000000366ULL * r9_hash;  // block 21

L_blk22:
    rdx ^= rax;
    rdx &= fb70;
    const uint64_t idx1 = rdx << 4;

    const uint64_t* be1 = (const uint64_t*)(table_base + idx1);
    uintptr_t node1 = be1[1];
    const uintptr_t sentinel1 = be1[0];

    if (node1 == fb48) goto L_phase4_setup;

    while (true) {
        const sub_6c2d4d0_node* n1 = (const sub_6c2d4d0_node*)(uintptr_t)node1;
        if (n1->active_flag == 0) goto L_next1;

        const uint8_t* s1d;
        if (n1->str1_sbo_flag < 0x10) {
            s1d = (const uint8_t*)&n1->str1_data;
        } else {
            s1d = (const uint8_t*)(uintptr_t)n1->str1_data;
        }
        if (r15 != n1->str1_length) goto L_next1;
        if (r15 != 0 && native::sub_eec6eb0(r14, s1d, r15) != 0) goto L_next1;

        const uint8_t* s2d;
        if (n1->str2_sbo_flag < 0x10) {
            s2d = (const uint8_t*)&n1->str2_data;
        } else {
            s2d = (const uint8_t*)(uintptr_t)n1->str2_data;
        }
        if (rdi != n1->str2_length) goto L_next1;

        if (rdi == 0) goto L_blk65;  // block 36
        if (native::sub_eec6eb0(rbx, s2d, rdi) != 0) goto L_next1;  // block 37
        goto L_blk67;  // block 37: memcmp==0 -> block 67

    L_next1:
        if (node1 == sentinel1) goto L_phase4_setup;
        node1 = ((const sub_6c2d4d0_node*)(uintptr_t)node1)->next;
        if (((const sub_6c2d4d0_node*)(uintptr_t)node1)->active_flag == 0) goto L_next1;
    }

L_blk65:
    // Block 65: rdi==0 at block 36, old node != fb48 -> combined hash lookup (blocks 75-104)
    {
        uint64_t rcx_hash;
        uint64_t r8_hash = 0;  // declared at function scope to avoid goto-over-init
        if (r15 == 0) {
            rcx_hash = 0x97E539C90844464AULL;  // block 78
            goto L_blk85;
        }
        {
            const uint64_t rem3 = r15 & 3;
            if (r15 >= 4) {
                const uint64_t aligned3 = r15 & ~3ULL;
                r8_hash = fnv_basis;
                uint64_t i3 = 0;
            L_blk80:
                r8_hash = ((r8_hash ^ r14[i3]) * fnv_prime);
                r8_hash = ((r8_hash ^ r14[i3 + 1]) * fnv_prime);
                r8_hash = ((r8_hash ^ r14[i3 + 2]) * fnv_prime);
                r8_hash = ((r8_hash ^ r14[i3 + 3]) * fnv_prime);
                i3 += 4;
                if (aligned3 != i3) goto L_blk80;
            } else {
                r8_hash = fnv_basis;  // block 77
            }
            if (rem3 == 0) goto L_blk84;
            uint64_t h3 = r8_hash;
            uint64_t j3 = 0;
        L_blk83:
            h3 = ((h3 ^ r14[(r15 & ~3ULL) + j3]) * fnv_prime);
            j3 += 1;
            if (rem3 != j3) goto L_blk83;
            r8_hash = h3;
        }
L_blk84:
        rcx_hash = 0x20000000366ULL * r8_hash;  // block 84

    L_blk85:
        uint64_t combined = rcx_hash ^ rax;
        combined &= fb70;
        const uint64_t idx3 = combined << 4;

        const uint64_t* be3 = (const uint64_t*)(table_base + idx3);
        uintptr_t node3 = be3[1];
        const uintptr_t sentinel3 = be3[0];

        if (node3 == fb48) return 0;  // block 85: je block 107

        while (true) {
            const sub_6c2d4d0_node* n3 = (const sub_6c2d4d0_node*)(uintptr_t)node3;
            if (n3->active_flag == 0) goto L_next3;

            const uint8_t* s1d3;
            if (n3->str1_sbo_flag < 0x10) {
                s1d3 = (const uint8_t*)&n3->str1_data;
            } else {
                s1d3 = (const uint8_t*)(uintptr_t)n3->str1_data;
            }
            if (r15 != n3->str1_length) goto L_next3;
            if (r15 != 0 && native::sub_eec6eb0(r14, s1d3, r15) != 0) goto L_next3;

            const uint8_t* s2d3;
            if (n3->str2_sbo_flag < 0x10) {
                s2d3 = (const uint8_t*)&n3->str2_data;
            } else {
                s2d3 = (const uint8_t*)(uintptr_t)n3->str2_data;
            }
            if (rdi != n3->str2_length) goto L_next3;
            if (rdi == 0) { found_node = node3; goto L_blk106; }  // block 99
            if (native::sub_eec6eb0(rbx, s2d3, rdi) != 0) goto L_next3;  // block 100
            found_node = node3; goto L_blk106;  // block 100: memcmp==0

        L_next3:
            if (node3 == sentinel3) return 0;  // block 102: je block 107
            node3 = ((const sub_6c2d4d0_node*)(uintptr_t)node3)->next;
            if (((const sub_6c2d4d0_node*)(uintptr_t)node3)->active_flag != 0) goto L_next3;
        }
    }

L_blk106:
    // Block 106: set *a1 and return 1
    a1_saved->result_ptr = (void*)(found_node + 0x58);
    a1_saved->found = 1;
    return 1;

L_blk67:
    // Block 67: both keys matched, rdi != 0 -> key2-only second lookup (phase 4)
    goto L_phase4_setup;

L_phase4_setup:
    // Blocks 42-50: key2-only hash of a2's data -> rax
    {
        if (rdi == 0) {
            rax = fnv_basis;  // block 45
        } else if (rdi - 1 >= 3) {  // block 43: rdi-1 >=u 3 -> block 46
            const uint64_t aligned = rdi & ~3ULL;
            rax = fnv_basis;
            uint64_t k = 0;
        L_blk47:
            rax = ((rax ^ rbx[k]) * fnv_prime);
            rax = ((rax ^ rbx[k + 1]) * fnv_prime);
            rax = ((rax ^ rbx[k + 2]) * fnv_prime);
            rax = ((rax ^ rbx[k + 3]) * fnv_prime);
            k += 4;
            if (aligned != k) goto L_blk47;
            if ((rdi & 3) == 0) goto L_blk51;
            uint64_t h = rax;
            uint64_t j = 0;
        L_blk50:
            h = ((h ^ rbx[(rdi & ~3ULL) + j]) * fnv_prime);
            j += 1;
            if ((rdi & 3) != j) goto L_blk50;
            rax = h;
            goto L_blk51;
        } else {
            rax = fnv_basis;  // block 44
            uint64_t h = rax;
            uint64_t j = 0;
        L_blk50b:
            h = ((h ^ rbx[(rdi & ~3ULL) + j]) * fnv_prime);
            j += 1;
            if ((rdi & 3) != j) goto L_blk50b;
            rax = h;
        }
    }

L_blk51:
    rax &= fb70;
    const uint64_t idx2 = rax << 4;

    const uint64_t* be2 = (const uint64_t*)(table_base + idx2);
    uintptr_t node2 = be2[1];
    const uintptr_t sentinel2 = be2[0];

    if (node2 == (uintptr_t)fb48) return 0;  // block 51: je block 107

    while (true) {
        const sub_6c2d4d0_node* n2 = (const sub_6c2d4d0_node*)(uintptr_t)node2;
        if (n2->active_flag != 0) goto L_found_check2;  // block 52: inverted

        const uint8_t* s2d2;
        if (n2->str2_sbo_flag < 0x10) {
            s2d2 = (const uint8_t*)&n2->str2_data;  // block 57
        } else {
            s2d2 = (const uint8_t*)(uintptr_t)n2->str2_data;  // block 55
        }
        if (rdi != n2->str2_length) goto L_found_check2;  // block 55/57 -> block 62
        if (rdi == 0) { found_node = node2; goto L_blk106; }  // block 59
        if (native::sub_eec6eb0(rbx, s2d2, rdi) != 0) goto L_found_check2;  // block 60 -> block 62
        found_node = node2; goto L_blk106;  // block 60: memcmp==0

    L_found_check2:
        if (node2 == sentinel2) return 0;  // block 62: je block 107
        node2 = ((const sub_6c2d4d0_node*)(uintptr_t)node2)->next;
        if (((const sub_6c2d4d0_node*)(uintptr_t)node2)->active_flag != 0) goto L_found_check2;
    }

    return 0;  // unreachable
}

} // namespace native::helpers

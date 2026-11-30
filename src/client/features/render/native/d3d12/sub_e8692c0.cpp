// LIFT 0xe8692c0 size 0x5cd 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8692c0.h"

namespace native::d3d12 {

void sub_e8692c0(
    void* a0,      // RCX
    void* a1,      // RDX
    uint8_t a2,    // R8B
    void* a3,      // R9
    uint32_t a4,   // [RBP+0x88]
    uint8_t a5,    // [RBP+0x80]
    uint8_t a6,    // [RBP+0x78]
    void* a7       // [RBP+0x70]
) {
    // Stack frame locals (mapped from RBP-relative offsets)
    uint64_t rbp_marker = 0xFFFFFFFFFFFFFFFE;  // [RBP]
    void* saved_a3 = a3;                        // [RBP-0x10]
    uint32_t rbp_14 = 0;                        // [RBP-0x14]
    uint64_t rbp_20 = 0;                        // [RBP-0x20]
    uint8_t rbp_1 = 0;                          // [RBP-1]
    uint8_t rbp_2 = 0;                          // [RBP-2]

    // Register variables (callee-saved preserved across calls)
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rsi = a0;
    void* rdi = a1;
    void* rbp = &rbp_marker;
    void* r8 = nullptr;
    void* r9 = a3;
    void* r10 = nullptr;
    void* r11 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = a7;

    uint8_t r8b = a2;
    uint8_t r12b = a5;
    uint8_t r13b = a6;
    uint32_t r14d = a4;

    // Variables that persist across basic blocks (for goto labels)
    uint32_t r10d = 0;
    uint32_t r11d_3 = 0;
    uint32_t r15d = 0;
    uint32_t r15d_2 = 0;
    uint32_t r15d_3 = 0;

    // 0xe869300..0xe869316: First CFG-guarded call to vtable[2] of data_1233e1b0
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        void* target = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        uint32_t r9d = reinterpret_cast<uint32_t(*)(void*, uint32_t)>(target)(obj, 0x31);
        rbp_2 = static_cast<uint8_t>(r9d);
    }

    // 0xe86931a..0xe869321: Compare and branch
    {
        uint16_t dx = *reinterpret_cast<uint16_t*>(rdi);
        uint16_t cmp_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x4A);
        if (cmp_val <= dx) {
            goto loc_e869327;
        } else {
            goto loc_e869818;
        }
    }

loc_e869327:
    // 0xe869327..0xe86933b
    {
        rax = saved_a3;
        rcx = *reinterpret_cast<void**>(rax);
        rbp_2 = rbp_2; // MOV [RBP-2], R9B (already done)
        if (rcx == nullptr) {
            goto loc_e86933d;
        }
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x18);
        goto loc_e86933f;
    }

loc_e86933d:
    rcx = nullptr;

loc_e86933f:
    // 0xe86933f..0xe869365
    {
        uint32_t eax = r14d >> 0x18;
        rbp_20 = eax;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;  // *3
        edx = edx << 4;       // *16
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r8) + edx + 0x2D) = r8b;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r8) + edx + 0x10) == 0) {
            goto loc_e86936a;
        }
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x10) = 0;
    }

loc_e86936a:
    // 0xe86936a..0xe869394
    {
        uint32_t r8d = r14d >> 8;
        uint32_t eax = r14d >> 0x10;
        rbp_14 = eax;
        // Recompute r9 since it's not preserved across basic blocks in C++
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 8) = rcx;

        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r15) + 0xC) != 1) {
            goto loc_e869399;
        }
        uint32_t r10d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r15) + 8);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + 0x28) = r10d;
        void* r10_ptr = *reinterpret_cast<void**>(r15);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x20) = r10_ptr;
        goto loc_e869457;
    }

loc_e869399:
    // 0xe869399..0xe869408
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);

        if (rcx == nullptr) goto loc_e86940a;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x68) != 1) goto loc_e86940a;

        uint32_t r10d_orig = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x48);
        uint32_t r11d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x4C);
        uint8_t r15b = (r10d_orig == 2) ? 1 : 0;
        r15b <<= 7;
        bool r10d_nonzero = (r10d_orig != 0);
        r15d = r15b;
        r10d = 0x40;
        if (r10d_nonzero) r10d = r15d;

        uint8_t r15b_2 = (r11d == 2) ? 1 : 0;
        r15b_2 += r15b_2;
        bool r11d_nonzero = (r11d != 0);
        uint32_t r11d_2 = r15b_2;
        r15d_2 = 1;
        if (r11d_nonzero) r15d_2 = r11d_2;

        r11d_3 = r15d_2 + 4;
        bool dword_rcx_50_zero = (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x50) == 0);
        r11d_3 = static_cast<uint8_t>(r11d_3);
        if (!dword_rcx_50_zero) r11d_3 = r15d_2;

        r15d_3 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x5C);
        if (r15d_3 == 2) goto loc_e869419;
        if (r15d_3 != 0) goto loc_e86941d;
        r10d |= 1;
        goto loc_e86941d;
    }

loc_e86940a:
    // 0xe86940a..0xe869417
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);
        uint16_t r10w = native::gameData<uint16_t>(0x128C1A58);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) = r10w;
        goto loc_e86944a;
    }

loc_e869419:
    {
        // r10d from loc_e869399
        r10d |= 2;
        goto loc_e86941d;
    }

loc_e86941d:
    {
        r15d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x60);
        if (r15d == 2) goto loc_e869432;
        if (r15d != 0) goto loc_e869436;
        r10d |= 4;
        goto loc_e869436;
    }

loc_e869432:
    {
        r10d |= 8;
        goto loc_e869436;
    }

loc_e869436:
    {
        uint32_t r11d_final = static_cast<uint8_t>(r11d_3);
        r11d_final <<= 8;
        uint32_t r10d_final = static_cast<uint8_t>(r10d);
        r10d_final |= r11d_final;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) = static_cast<uint16_t>(r10d_final);
    }

loc_e86944a:
    // 0xe86944a..0xe869452
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + 0x24) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x28) = 0;
    }

loc_e869457:
    // 0xe869457..0xe869813: Large hash computation block
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x40);
        uint32_t edx = *reinterpret_cast<uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + edx);

        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x1C) = r12b;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x2C) = r13b;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + 0x18) = r14d;

        // FNV-1a hash computation on multiple bytes, updating qword at [rsi+0x70]
        const uint64_t FNV_OFFSET = 0xCBF29CE484222325;
        const uint64_t FNV_PRIME = 0x100000001B3;
        uint64_t hash = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x70);

        auto fnv1a_byte = [&](uint8_t byte) {
            hash ^= byte;
            hash *= FNV_PRIME;
        };
        auto fnv1a_word = [&](uint16_t word) {
            fnv1a_byte(static_cast<uint8_t>(word));
            fnv1a_byte(static_cast<uint8_t>(word >> 8));
        };
        auto fnv1a_dword = [&](uint32_t dword) {
            fnv1a_byte(static_cast<uint8_t>(dword));
            fnv1a_byte(static_cast<uint8_t>(dword >> 8));
            fnv1a_byte(static_cast<uint8_t>(dword >> 16));
            fnv1a_byte(static_cast<uint8_t>(dword >> 24));
        };
        auto fnv1a_qword = [&](uint64_t qword) {
            fnv1a_byte(static_cast<uint8_t>(qword));
            fnv1a_byte(static_cast<uint8_t>(qword >> 8));
            fnv1a_byte(static_cast<uint8_t>(qword >> 16));
            fnv1a_byte(static_cast<uint8_t>(qword >> 24));
            fnv1a_byte(static_cast<uint8_t>(qword >> 32));
            fnv1a_byte(static_cast<uint8_t>(qword >> 40));
            fnv1a_byte(static_cast<uint8_t>(qword >> 48));
            fnv1a_byte(static_cast<uint8_t>(qword >> 56));
        };

        // The assembly does a complex interleaved hash where each byte is hashed
        // with the current hash value being shifted and mixed. It's not a simple
        // sequential FNV-1a. The pattern is:
        //   hash = [rsi+0x70]
        //   for each byte:
        //     rax = byte ^ FNV_OFFSET
        //     rax *= FNV_PRIME
        //     rdx = hash << 6
        //     rdx += rax
        //     rbx = hash >> 2
        //     rbx += 0x9E3779B9
        //     rbx += rdx
        //     rbx ^= hash
        //     hash = rbx
        //     [rsi+0x70] = hash

        // This is a custom hash, not standard FNV-1a. I must replicate it exactly.
        auto custom_hash_byte = [&](uint8_t byte) {
            uint64_t rax = byte;
            rax ^= FNV_OFFSET;
            rax *= FNV_PRIME;
            uint64_t rdx = hash << 6;
            rdx += rax;
            uint64_t rbx = hash >> 2;
            rbx += 0x9E3779B9;
            rbx += rdx;
            rbx ^= hash;
            hash = rbx;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x70) = hash;
        };

        // Byte sequence from assembly (0xe86956b..0xe86980f):
        // [r9+0x20] & 3
        // [r9+0x20] >> 2 & 3
        // [r9+0x20] >> 4 & 3
        // [r9+0x20] >> 6
        // [r9+0x21] & 3
        // [r9+0x21] >> 2 & 3
        // [r9+0x24]
        // [r9+0x25]
        // [r9+0x26]
        // [r9+0x27] (as qword - 8 bytes)
        // [r9+0x28]
        // [r9+0x21] >> 4
        // r12b
        // rbp-1 (saved r13b)
        // r14b
        // r8b (a2)
        // rbp-0x14 (low byte)
        // rbp-0x20 (qword)

        uint8_t byte_val;

        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) & 3;
        custom_hash_byte(byte_val);

        byte_val = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) >> 2) & 3;
        custom_hash_byte(byte_val);

        byte_val = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) >> 4) & 3;
        custom_hash_byte(byte_val);

        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x20) >> 6;
        custom_hash_byte(byte_val);

        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x21) & 3;
        custom_hash_byte(byte_val);

        byte_val = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x21) >> 2) & 3;
        custom_hash_byte(byte_val);

        // 4 bytes at r9+0x24, 0x25, 0x26, 0x27
        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x24);
        custom_hash_byte(byte_val);
        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x25);
        custom_hash_byte(byte_val);
        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x26);
        custom_hash_byte(byte_val);
        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x27);
        custom_hash_byte(byte_val);

        // The next 4 bytes of the qword at r9+0x24..0x27 are not directly accessible
        // since it's only 4 bytes. The assembly reads them as a 64-bit value.
        // Actually, the assembly does: movzx eax, byte ptr [r9+0x24], then movzx edx, byte ptr [r9+0x25], etc.
        // Then it processes bl, bh, ebx>>16, ebx>>24, rbx>>32, etc.
        // But r9+0x24 is only 4 bytes (0x24, 0x25, 0x26, 0x27). The upper 4 bytes would be at 0x28, 0x29, 0x2A, 0x2B.
        // Wait, the assembly shows:
        //   movzx eax, byte ptr [r9+0x24]
        //   movzx edx, byte ptr [r9+0x25]
        //   movzx eax, byte ptr [r9+0x26]
        //   movzx ebx, byte ptr [r9+0x27]
        //   then processes bl, bh, ebx>>16, ebx>>24, rbx>>32, rbx>>40, rbx>>48, rbx>>56
        // But ebx is only 32 bits from the 4 bytes. The upper 32 bits of rbx would be zero.
        // So we need to read 8 bytes from r9+0x24.
        uint64_t qword_24 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + 0x24);
        for (int i = 0; i < 8; ++i) {
            custom_hash_byte(static_cast<uint8_t>(qword_24 >> (i * 8)));
        }

        byte_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x28);
        custom_hash_byte(byte_val);

        byte_val = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x21) >> 4);
        custom_hash_byte(byte_val);

        custom_hash_byte(r12b);
        custom_hash_byte(rbp_1);  // saved r13b
        custom_hash_byte(static_cast<uint8_t>(r14d));
        custom_hash_byte(r8b);    // a2
        custom_hash_byte(static_cast<uint8_t>(rbp_14));
        custom_hash_byte(static_cast<uint8_t>(rbp_20));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 8));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 16));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 24));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 32));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 40));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 48));
        custom_hash_byte(static_cast<uint8_t>(rbp_20 >> 56));

        // Save r9b (from first call) for later use
        rbp_2 = rbp_2;
    }

    // 0xe869818..0xe869879
loc_e869818:
    {
        // Second CFG-guarded call to vtable[2] of data_1233e1b0
        void* obj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(obj);
        void* target = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        reinterpret_cast<void(*)(void*, uint32_t)>(target)(obj, rbp_2);

        rax = saved_a3;
        rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
        if (rsi == nullptr) {
            goto loc_e86987c;
        }

        // lock dec dword ptr [rsi+8]
        std::atomic<uint32_t>* ref1 = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uintptr_t>(rsi) + 8);
        if (ref1->fetch_sub(1, std::memory_order_acq_rel) != 1) {
            goto loc_e86987c;
        }

        rax = *reinterpret_cast<void**>(rsi);
        void* target2 = *reinterpret_cast<void**>(rax);
        rcx = rsi;
        // Direct call to vtable[0] of *rsi
        reinterpret_cast<void(*)(void*, void*)>(target2)(rcx, target2);

        // lock dec dword ptr [rsi+0xC]
        std::atomic<uint32_t>* ref2 = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
        if (ref2->fetch_sub(1, std::memory_order_acq_rel) != 1) {
            goto loc_e86987c;
        }

        rax = *reinterpret_cast<void**>(rsi);
        void* target3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
        rcx = rsi;
        // Tail call to vtable[1] of *rsi
        reinterpret_cast<void(*)(void*)>(target3)(rcx);
        return;
    }

loc_e86987c:
    // 0xe86987c..0xe86988c: Epilogue
    return;
}

// Layout assertions
static_assert(sizeof(void*) == 8, "sub_e8692c0: pointer size");
static_assert(alignof(void*) == 8, "sub_e8692c0: pointer alignment");

// Verbatim log of every call instruction in [0xe8692c0, 0xe86988d)
#if 0
0xe869310  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe869829  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe86984c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_e8692c0, "sub_e8692c0", 0xe8692c0, sub_e8692c0, nullptr);

} // namespace native::d3d12
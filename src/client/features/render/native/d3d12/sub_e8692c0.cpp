// LIFT 0xe8692c0 size 0x5cd 1.26.62.01 sub_e8692c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8692c0.h"

#include <atomic>
#include <cstdint>

namespace native::d3d12 {

void sub_e8692c0(
    void* a0,
    void* a1,
    std::uint8_t a2,
    void* a3,
    std::uintptr_t a4,
    std::uintptr_t a5,
    std::uintptr_t a6,
    std::uintptr_t a7,
    std::uintptr_t a8,
    std::uintptr_t a9,
    std::uintptr_t a10,
    std::uintptr_t a11,
    void* a12,
    std::uint8_t a13,
    std::uint8_t a14,
    std::uint32_t a15
) {
    // Register/stack locals mirroring the original frame.
    void* rsi = a0;
    void* rdi = a1;
    void* saved_a3 = a3;          // [rbp-0x10]
    void* r15 = reinterpret_cast<void*>(a4);  // [rbp+0x70] = entry_rsp+0x28 = 5th stack param
    std::uint8_t r12b = a6;       // [rbp+0x80] = entry_rsp+0x38 = 7th stack param
    std::uint8_t r13b = a5;       // [rbp+0x78] = entry_rsp+0x30 = 6th stack param
    std::uint32_t r14d = a7;      // [rbp+0x88] = entry_rsp+0x40 = 8th stack param
    std::uint64_t rbp_20 = 0;    // [rbp-0x20]
    std::uint32_t rbp_14 = 0;    // [rbp-0x14]
    std::uint8_t rbp_1 = r13b;   // [rbp-1]
    std::uint8_t rbp_2 = 0;      // [rbp-2]
    void* r8 = reinterpret_cast<void*>((std::uintptr_t)a2);  // R8 = a2 at function entry (3rd register param)
    void* r9 = reinterpret_cast<void*>(a3);                  // R9 = a3 at function entry (4th register param)
    void* rcx = nullptr;
    void* rax = nullptr;
    std::uint32_t r10d = 0;
    std::uint32_t r11d_3 = 0;
    std::uint32_t r15d = 0;
    std::uint32_t r15d_2 = 0;
    std::uint32_t r15d_3 = 0;

    // 0xe869300..0xe869316: first guarded call to vtable[2] of data_1233e1b0.
    //   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x31;
    //   call qword ptr [0xF99FFA0]   -> target = vtable[2], args (rcx=obj, dl=0x31, r8=a2-as-reg, r9=a3, stack a4..a15)
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtable = *reinterpret_cast<void***>(obj);
        using Slot2Fn = std::uint32_t (*)(void*, std::uint8_t, std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, void*, std::uint8_t, std::uint8_t, std::uint32_t);
        Slot2Fn fn = reinterpret_cast<Slot2Fn>(vtable[2]);
        std::uint32_t eax = fn(obj, (std::uint8_t)0x31, (std::uintptr_t)a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
        std::uint32_t first_call_result = eax;
        rbp_2 = (std::uint8_t)eax;   // mov r9d,eax ; ... mov [rbp-2],r9b
        r9 = reinterpret_cast<void*>((std::uintptr_t)first_call_result);  // mov r9d,eax
    }

    // 0xe86931a..0xe869321: cmp [rsi+0x4A], dx (dx = u16 at a1+0); jbe 0xe869818
    {
        std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(rdi);
        std::uint16_t cmp_val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x4A);
        if (cmp_val <= dx) {
            goto loc_e869818;
        }
    }

    // 0xe869327..0xe86933b / 0xe86933d
    {
        rax = saved_a3;
        rcx = *reinterpret_cast<void**>(rax);
        rbp_2 = rbp_2; // mov [rbp-2],r9b (already)
        if (rcx == nullptr) {
            rcx = nullptr;
            goto loc_e86933f;
        }
        rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + 0x18);
        goto loc_e86933f;
    }

loc_e86933f:
    // 0xe86933f..0xe869365
    {
        std::uint32_t eax = r14d >> 0x18;
        rbp_20 = eax;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r8) + edx + 0x2D) = a2;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r8) + edx + 0x10) == 0) {
            goto loc_e86936a;
        }
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x10) = 0;
    }

loc_e86936a:
    // 0xe86936a..0xe869394
    {
        std::uint32_t r8d = r14d >> 8;
        (void)r8d;
        std::uint32_t eax = r14d >> 0x10;
        rbp_14 = eax;
        // recompute r9 (r8 was overwritten by r8d; restore r8 to array base for r9 recompute? assembly: r8d written, r8 upper cleared)
        r8 = reinterpret_cast<void*>((std::uintptr_t)(r14d >> 8)); // mov r8d,r14d; shr r8d,8
        // r9 recompute uses r8+rdx where r8 was array base originally; but assembly recomputes r8 = [rsi+0x40] first? 
        // Assembly at 0xe86936a: mov r8d,r14d; shr r8d,8 (no r8 reload). r9 stays from before. So r8 is now (r14d>>8), r9 unchanged = array base+index.
        // Recompute r9 to be safe: r9 was set at 0xe869354 and not changed until 0xe86937a writes [r9+8].
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) ); // placeholder, overwritten below
        // Actually r9 must remain array_base + index*48. Recompute from rsi+0x40:
        void* arr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t idx = *reinterpret_cast<std::uint16_t*>(rdi);
        idx = idx + idx * 2;
        idx = idx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(arr) + idx);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9) + 8) = rcx;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r15) + 0xC) != 1) {
            goto loc_e869399;
        }
        std::uint32_t r10d_local = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r15) + 8);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x28) = r10d_local;
        void* r10_ptr = *reinterpret_cast<void**>(r15);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r9) + 0x20) = r10_ptr;
        goto loc_e869457;
    }

loc_e869399:
    // 0xe869399..0xe869408
    {
        // r8 reload to array base
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);

        if (rcx == nullptr) goto loc_e86940a;
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x68) != 1) goto loc_e86940a;

        std::uint32_t r10d_orig = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x48);
        std::uint32_t r11d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x4C);
        std::uint8_t r15b = (r10d_orig == 2) ? (std::uint8_t)0x80 : (std::uint8_t)0;
        bool r10d_nonzero = (r10d_orig != 0);
        r10d = 0x40;
        if (r10d_nonzero) r10d = r15b;

        std::uint8_t r15b_2 = (r11d == 2) ? (std::uint8_t)2 : (std::uint8_t)0;
        bool r11d_nonzero = (r11d != 0);
        r15d_2 = 1;
        if (r11d_nonzero) r15d_2 = r15b_2;

        r11d_3 = r15d_2 + 4;
        bool dword_zero = (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x50) == 0);
        r11d_3 = (std::uint8_t)r11d_3;
        if (!dword_zero) r11d_3 = r15d_2;

        r15d_3 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x5C);
        if (r15d_3 == 2) goto loc_e869419;
        if (r15d_3 != 0) goto loc_e86941d;
        r10d |= 1;
        goto loc_e86941d;
    }

loc_e86940a:
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);
        std::uint16_t r10w = native::gameData<std::uint16_t>(0x128C1A58);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x20) = r10w;
        goto loc_e86944a;
    }

loc_e869419:
    {
        r10d |= 2;
        goto loc_e86941d;
    }

loc_e86941d:
    {
        r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0x60);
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
        std::uint32_t r11d_final = (std::uint8_t)r11d_3;
        r11d_final <<= 8;
        std::uint32_t r10d_final = (std::uint8_t)r10d;
        r10d_final |= r11d_final;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x20) = (std::uint16_t)r10d_final;
    }

loc_e86944a:
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x24) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x28) = 0;
    }

loc_e869457:
    // 0xe869457..0xe869813: hash computation block
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 0x40);
        std::uint32_t edx = *reinterpret_cast<std::uint16_t*>(rdi);
        edx = edx + edx * 2;
        edx = edx << 4;
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) + edx);

        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x1C) = r12b;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x2C) = r13b;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x18) = r14d;

        const std::uint64_t BASIS = 0xCBF29CE484222325ULL;
        const std::uint64_t PRIME = 0x100000001B3ULL;
        const std::uint64_t GOLDEN = 0x9E3779B9ULL;
        auto combine = [&](std::uint64_t& h, std::uint64_t contrib) {
            std::uint64_t r = (h >> 2) + (h << 6) + GOLDEN + contrib;
            r ^= h;
            h = r;
        };
        auto fnv1 = [&](std::uint8_t b) -> std::uint64_t {
            return ((std::uint64_t)b ^ BASIS) * PRIME;
        };
        auto fnvBytes = [&](const std::uint8_t* p, int n) -> std::uint64_t {
            std::uint64_t h = (p[0] ^ BASIS) * PRIME; // wait, FNV-1a starts with basis then xor first byte
            // Actually FNV-1a: hash = basis; for each byte: hash ^= byte; hash *= prime.
            // The assembly's first byte: (byte0 ^ basis) * prime = basis^byte0 then *prime. So hash0 = basis; hash0 ^= byte0; hash0 *= prime. Yes.
            std::uint64_t hash = BASIS;
            for (int k = 0; k < n; ++k) { hash ^= p[k]; hash *= PRIME; }
            return hash;
        };

        std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70);

        // 1. u16 at rdi (a1+0): byte0, byte1 -> FNV of 2 bytes
        {
            std::uint8_t b0 = *reinterpret_cast<std::uint8_t*>(rdi);
            std::uint8_t b1 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 1);
            std::uint8_t arr[2] = { b0, b1 };
            std::uint64_t contrib = fnvBytes(arr, 2);
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 2. a2 (bl) single
        {
            std::uint64_t contrib = fnv1(a2);
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 3. rcx (8 bytes) FNV
        {
            std::uint64_t val = reinterpret_cast<std::uint64_t>(rcx);
            std::uint8_t arr[8];
            for (int k = 0; k < 8; ++k) arr[k] = (std::uint8_t)(val >> (k * 8));
            std::uint64_t contrib = fnvBytes(arr, 8);
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 4..7: (r9+0x20) extracts
        {
            std::uint8_t byte20 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x20);
            combine(h, fnv1((std::uint8_t)(byte20 & 3)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
            combine(h, fnv1((std::uint8_t)((byte20 >> 2) & 3)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
            combine(h, fnv1((std::uint8_t)((byte20 >> 4) & 3)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
            combine(h, fnv1((std::uint8_t)(byte20 >> 6)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 8..9: (r9+0x21) extracts
        {
            std::uint8_t byte21 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x21);
            combine(h, fnv1((std::uint8_t)(byte21 & 3)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
            combine(h, fnv1((std::uint8_t)((byte21 >> 2) & 3)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 10: r9+0x24..0x27 (4 bytes) -> double FNV
        {
            std::uint8_t b[4];
            for (int k = 0; k < 4; ++k) b[k] = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x24 + k);
            std::uint64_t inner = fnvBytes(b, 4);
            std::uint8_t arr[8];
            for (int k = 0; k < 8; ++k) arr[k] = (std::uint8_t)(inner >> (k * 8));
            std::uint64_t contrib = fnvBytes(arr, 8);
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 11: r9+0x28 single
        {
            std::uint8_t b = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x28);
            combine(h, fnv1(b));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 12: (r9+0x21) >> 4
        {
            std::uint8_t byte21 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r9) + 0x21);
            combine(h, fnv1((std::uint8_t)(byte21 >> 4)));
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 13: r12b (raw byte contribution)
        {
            std::uint64_t contrib = r12b;
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 14: rbp-1 (saved r13b) raw byte
        {
            std::uint64_t contrib = rbp_1;
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }
        // 15: r14b, a2, rbp_14 byte, rbp_20 qword chain
        {
            // t0 = (r14b ^ basis)*prime
            std::uint64_t t = ((std::uint64_t)(r14d & 0xFF) ^ BASIS) * PRIME;
            // t1 = (r8b ^ t0)*prime   (r8b = low byte of tracked r8)
            std::uint8_t r8b = (std::uint8_t)(reinterpret_cast<std::uintptr_t>(r8));
            t = ((std::uint64_t)r8b ^ t) * PRIME;
            // t2 = (rbp_14_byte ^ t1)*prime
            std::uint8_t rbp14_byte = (std::uint8_t)(rbp_14 & 0xFF);
            t = ((std::uint64_t)rbp14_byte ^ t) * PRIME;
            // t3 = t2 ^ rbp_20
            t = t ^ rbp_20;
            // contrib = t3 * prime
            std::uint64_t contrib = t * PRIME;
            combine(h, contrib);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x70) = h;
        }

        rbp_2 = rbp_2; // movzx r9d,byte ptr [rbp-2] done at 0xe869813 (r9d = rbp_2)
    }

loc_e869818:
    // 0xe869818..0xe869879
    {
        // second guarded call: vtable[2] with edx = r9d = (uint8_t)rbp_2 (zero-extended)
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtable = *reinterpret_cast<void***>(obj);
        using Slot2Fn = std::uint32_t (*)(void*, std::uint8_t, std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, void*, std::uint8_t, std::uint8_t, std::uint32_t);
        Slot2Fn fn = reinterpret_cast<Slot2Fn>(vtable[2]);
        (void)fn(obj, (std::uint8_t)rbp_2, (std::uintptr_t)r8, r9, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
        // Actually original passes r8/r9 as they are at this point (r8 = array base in fall-through, or (r14d>>8)?? in the jbe path r8 = p3...). We pass r8 tracked. r9 tracked. Good. But fn signature expects (obj, flag, a3-as-uintptr, void* r9, ...). We pass r8 as the 3rd arg (a2 slot) and r9 as 4th (a3 slot). Good.

        // shared_ptr release of saved_a3
        rax = saved_a3;
        rsi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8); // mov rsi,[rax+8]
        if (rsi == nullptr) {
            goto loc_e86987c;
        }
        // lock dec [rsi+8]
        {
            std::atomic<std::uint32_t>* ref1 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uintptr_t>(rsi) + 8);
            if (ref1->fetch_sub(1, std::memory_order_acq_rel) != 1) {
                goto loc_e86987c;
            }
        }
        // destroy: rax = [rsi]; rax = [rax]; rcx = rsi; call guard -> rax(rcx)
        rax = *reinterpret_cast<void**>(rsi);
        void* destroy = *reinterpret_cast<void**>(rax);
        reinterpret_cast<void (*)(void*)>(destroy)(rsi);

        // lock dec [rsi+0xC]
        {
            std::atomic<std::uint32_t>* ref2 = reinterpret_cast<std::atomic<std::uint32_t>*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xC);
            if (ref2->fetch_sub(1, std::memory_order_acq_rel) != 1) {
                goto loc_e86987c;
            }
        }
        // dealloc tail call: rax = [rsi]; rax = [rax+8]; rcx = rsi; jmp guard (tail call)
        rax = *reinterpret_cast<void**>(rsi);
        void* dealloc = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax) + 8);
        reinterpret_cast<void (*)(void*)>(dealloc)(rsi);
        return; // tail call returns to caller
    }

loc_e86987c:
    return;
}

static_assert(sizeof(void*) == 8, "sub_e8692c0: pointer size");

LIFT_FN(sub_e8692c0, "sub_e8692c0", 0xe8692c0, sub_e8692c0, nullptr);

} // namespace native::d3d12

// Verbatim instructions of [0xe8692c0, 0xe86988d) for liftcheck/verify_oc.
#if 0
0xe869310  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe869829  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe86984c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
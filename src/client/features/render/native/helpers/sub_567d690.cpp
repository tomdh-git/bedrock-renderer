// LIFT 0x567d690 size 0x214 1.26.62.01 sub_567d690
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567d690.h"


namespace native::helpers {

static_assert(offsetof(sub_567d690_rcx, bucket_mask) == 0x30, "sub_567d690 layout");
static_assert(offsetof(sub_567d690_r9, hash) == 0x10, "sub_567d690 layout");

LIFT_FN(sub_567d690, "sub_567d690", 0x567d690, sub_567d690, nullptr);

// Verbatim call instructions from the disassembly of [0x567d690, 0x567d8a4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567d6e1  call 0x76B30
0x567d89e  call 0xEEC5850
#endif

uintptr_t sub_567d690(void* self, std::uint64_t bucket_count) {
    auto* rcx_obj = reinterpret_cast<sub_567d690_rcx*>(self);

    // Machine state (registers) carried across the lifted basic blocks.
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = bucket_count;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rdi = 0;
    sub_567d690_rcx* rsi = nullptr;
    std::uint8_t cl = 0;
    unsigned shift = 0;

    // 0x567d690..0x567d6b0: basic block 0
    // 0x567d69d  mov rax,0x800000000000001
    // 0x567d6a7  cmp rdx,rax
    // 0x567d6aa  jae 0x567D897
    rax = 0x800000000000001ull;
    if (rdx >= rax) {
        goto L_0x567d897;
    }

    // 0x567d6b0..0x567d702: basic block 1
    // 0x567d6b0  mov rsi,rcx
    // 0x567d6b3  dec rdx
    // 0x567d6b6  or rdx,1
    // 0x567d6ba  bsr rcx,rdx
    // 0x567d6be  xor ecx,0x3F
    // 0x567d6c1  neg cl
    // 0x567d6c3  mov ebx,1
    // 0x567d6c8  shl rbx,cl
    // 0x567d6cb  lea rax,[rsi+0x18]
    // 0x567d6cf  mov rdi,[rsi+8]
    // 0x567d6d3  mov edx,2
    // 0x567d6d8  shl rdx,cl
    // 0x567d6db  mov rcx,rax
    // 0x567d6de  mov r8,rdi
    // 0x567d6e1  call 0x76B30
    // 0x567d6e6  lea rax,[rbx-1]
    // 0x567d6ea  mov [rsi+0x30],rax
    // 0x567d6ee  mov [rsi+0x38],rbx   (single byte store of rbx low byte)
    // 0x567d6f2  mov rax,[rsi+8]
    // 0x567d6f6  mov rax,[rax]
    // 0x567d6f9  cmp rax,rdi
    // 0x567d6fc  je 0x567D889
    rsi = rcx_obj;
    rdx -= 1;
    rdx |= 1;
    {
        unsigned long idx = 0;
        _BitScanReverse64(&idx, rdx);
        rcx = static_cast<std::uint64_t>(idx);
    }
    rcx ^= 0x3Full;
    cl = static_cast<std::uint8_t>(0 - static_cast<std::uint8_t>(rcx));  // neg cl
    shift = static_cast<unsigned>(cl) & 63u;                             // x86 shl uses cl mod 64
    rbx = 1ull << shift;
    rax = reinterpret_cast<std::uint64_t>(&rsi->entries);
    rdi = reinterpret_cast<std::uint64_t>(rsi->begin);
    rdx = 2ull << shift;
    rcx = rax;
    r8 = rdi;
    // call 0x76B30: return value in RAX is discarded (next instruction is `lea rax,[rbx-1]`);
    // rdi is callee-saved, so it keeps [rsi+8] (the end sentinel) across the call.
    sub_76b30(reinterpret_cast<void*>(rcx), rdx, r8);
    rax = rbx - 1;
    rsi->bucket_mask = rax;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&rsi->bucket_mask) + 8) =
        static_cast<std::uint8_t>(rbx & 0xFFull);
    rax = reinterpret_cast<std::uint64_t>(rsi->begin);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    if (rax == rdi) {
        goto L_0x567d889;
    }

    // 0x567d702..0x567d71e: basic block 2
    // 0x567d702  mov rcx,0xCBF29CE484222325
    // 0x567d70c  mov rdx,0x100000001B3
    // 0x567d716  mov r8d,0x9E3779B9
    // 0x567d71c  jmp short 0x567D732
L_0x567d702:
    rcx = 0xCBF29CE484222325ull;
    rdx = 0x100000001B3ull;
    r8 = 0x9E3779B9ull;
    goto L_0x567d732;

    // 0x567d71e  xchg ax,ax   (padding; fallthrough into block 4)
L_0x567d71e:
    goto L_0x567d720;

    // 0x567d720..0x567d724: basic block 4
    // 0x567d720  mov [rbx+r11],r9
L_0x567d720:
    *reinterpret_cast<std::uint64_t*>(rbx + r11) = r9;
    goto L_0x567d724;

    // 0x567d724..0x567d729: basic block 5
    // 0x567d724  mov [rbx+r11+8],r9
L_0x567d724:
    *reinterpret_cast<std::uint64_t*>(rbx + r11 + 8) = r9;
    goto L_0x567d729;

    // 0x567d729..0x567d732: basic block 6
    // 0x567d729  cmp rax,rdi
    // 0x567d72c  je 0x567D889
L_0x567d729:
    if (rax == rdi) {
        goto L_0x567d889;
    }

    // 0x567d732..0x567d7cf: basic block 7
L_0x567d732:
    for (;;) {
        r9 = rax;
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        r10 = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);
        std::uint8_t* key_bytes = reinterpret_cast<std::uint8_t*>(r9 + 0x18);
        r11 = key_bytes[0];
        r11 ^= rcx;
        r11 *= rdx;
        rbx = key_bytes[1];
        rbx ^= r11;
        rbx *= rdx;
        r11 = key_bytes[2];
        r11 ^= rbx;
        r11 *= rdx;
        rbx = key_bytes[3];
        rbx ^= r11;
        rbx *= rdx;
        r11 = key_bytes[4];
        r11 ^= rbx;
        r11 *= rdx;
        rbx = key_bytes[5];
        rbx ^= r11;
        rbx *= rdx;
        r11 = key_bytes[6];
        r11 ^= rbx;
        r11 *= rdx;
        rbx = key_bytes[7];
        rbx ^= r11;
        rbx *= rdx;
        r14 = r10 << 6;
        r11 = r10 >> 2;
        r11 += r14;
        r11 += r8;
        r11 += rbx;
        r11 ^= r10;
        r11 &= rsi->bucket_mask;
        rbx = rsi->entries;
        r11 <<= 4;
        r15 = *reinterpret_cast<std::uint64_t*>(rbx + r11);
        if (r15 == rdi) {
            goto L_0x567d720;
        }

        // 0x567d7cf..0x567d7de: basic block 8
        r14 = *reinterpret_cast<std::uint64_t*>(rbx + r11 + 8);
        r12 = *reinterpret_cast<std::uint64_t*>(r9 + 0x18);
        if (r10 != *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) {
            goto L_0x567d820;
        }

        // 0x567d7de..0x567d7e4: basic block 9
        if (r12 != *reinterpret_cast<std::uint64_t*>(r14 + 0x18)) {
            goto L_0x567d820;
        }

        // 0x567d7e4..0x567d7f0: basic block 10
        r10 = *reinterpret_cast<std::uint64_t*>(r14);
        if (r10 == r9) {
            goto L_0x567d724;
        }

        // 0x567d7f0..0x567d817: basic block 11
        r14 = *reinterpret_cast<std::uint64_t*>(r9 + 8);
        *reinterpret_cast<std::uint64_t*>(r14) = rax;
        r15 = *reinterpret_cast<std::uint64_t*>(rax + 8);
        *reinterpret_cast<std::uint64_t*>(r15) = r10;
        r12 = *reinterpret_cast<std::uint64_t*>(r10 + 8);
        *reinterpret_cast<std::uint64_t*>(r12) = r9;
        *reinterpret_cast<std::uint64_t*>(r10 + 8) = r15;
        *reinterpret_cast<std::uint64_t*>(rax + 8) = r14;
        *reinterpret_cast<std::uint64_t*>(r9 + 8) = r12;
        goto L_0x567d724;

        // 0x567d817  nop [rax+rax]
L_0x567d817:
        goto L_0x567d820;

        // 0x567d820..0x567d825: basic block 13
L_0x567d820:
        if (r15 == r14) {
            goto L_0x567d85e;
        }

        // 0x567d825..0x567d82f: basic block 14
        r14 = *reinterpret_cast<std::uint64_t*>(r14 + 8);
        if (r10 != *reinterpret_cast<std::uint64_t*>(r14 + 0x10)) {
            goto L_0x567d820;
        }

        // 0x567d82f..0x567d835: basic block 15
        if (r12 != *reinterpret_cast<std::uint64_t*>(r14 + 0x18)) {
            goto L_0x567d820;
        }

        // 0x567d835..0x567d85e: basic block 16
L_0x567d835:
        r10 = *reinterpret_cast<std::uint64_t*>(r14);
        r11 = *reinterpret_cast<std::uint64_t*>(r9 + 8);
        *reinterpret_cast<std::uint64_t*>(r11) = rax;
        rbx = *reinterpret_cast<std::uint64_t*>(rax + 8);
        *reinterpret_cast<std::uint64_t*>(rbx) = r10;
        r14 = *reinterpret_cast<std::uint64_t*>(r10 + 8);
        *reinterpret_cast<std::uint64_t*>(r14) = r9;
        *reinterpret_cast<std::uint64_t*>(r10 + 8) = rbx;
        *reinterpret_cast<std::uint64_t*>(rax + 8) = r11;
        *reinterpret_cast<std::uint64_t*>(r9 + 8) = r14;
        rax = r10;
        goto L_0x567d729;

        // 0x567d85e..0x567d889: basic block 17
L_0x567d85e:
        r10 = *reinterpret_cast<std::uint64_t*>(r9 + 8);
        *reinterpret_cast<std::uint64_t*>(r10) = rax;
        r15 = *reinterpret_cast<std::uint64_t*>(rax + 8);
        *reinterpret_cast<std::uint64_t*>(r15) = r14;
        r12 = *reinterpret_cast<std::uint64_t*>(r14 + 8);
        *reinterpret_cast<std::uint64_t*>(r12) = r9;
        *reinterpret_cast<std::uint64_t*>(r14 + 8) = r15;
        *reinterpret_cast<std::uint64_t*>(rax + 8) = r10;
        *reinterpret_cast<std::uint64_t*>(r9 + 8) = r12;
        *reinterpret_cast<std::uint64_t*>(rbx + r11) = r9;
        rax = r10;
        goto L_0x567d729;
    }

    // 0x567d889..0x567d897: basic block 18
    // ret with rax
L_0x567d889:
    return rax;

    // 0x567d897..0x567d8a4: basic block 19
L_0x567d897:
    sub_eec5850("invalid hash bucket count");
    std::abort();
}

} // namespace native::helpers

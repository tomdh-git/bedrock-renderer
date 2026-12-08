// LIFT 0xc282b80 size 0x225 1.26.62.01 sub_c282b80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c282b80.h"
#include "client/features/render/native/helpers/sub_c282db0.h"


namespace native::helpers {

// sub_c281240 has no lifted header; declared extern "C" in the header.
// sub_c282db0 is defined in sub_c282db0.cpp; forward-declare to call it directly.
uintptr_t sub_c282db0(void* pThis, void* pSrcBuffer, void* pDstBuffer,
                      std::uint64_t count, void* pEndSrc, void* pEndDst,
                      void* pLimit);

uintptr_t sub_c282b80(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // Register file (all as uintptr_t for uniform arithmetic; cast to void* for
    // dereferences and calls). Matches the exact x64 register usage of the listing.
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(self);
    std::uintptr_t rdx = reinterpret_cast<std::uintptr_t>(a1);
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(a3);
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(a4);
    std::uintptr_t r11 = reinterpret_cast<std::uintptr_t>(a5);
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(a6);
    std::uintptr_t rax = 0, rcx = 0, rbx = 0, r13 = 0, r14 = 0, r15 = 0, r10 = 0;
    // Stack slots [rsp+0x20..0x40] and argument home slots [rsp+0xb0..0xc0].
    std::uintptr_t s20 = 0, s28 = 0, s30 = 0, s38 = 0, s40 = 0;
    std::uintptr_t ret = 0;

    // Read the sort key at element +0x78 (uint64_t).
    auto key = [](std::uintptr_t p) -> std::uintptr_t {
        return *reinterpret_cast<std::uintptr_t*>(p + 0x78);
    };
    // Sign reinterpret uint64_t->int64_t without an illegal reinterpret_cast.
    auto s64 = [](std::uintptr_t v) -> std::int64_t {
        std::int64_t r;
        std::memcpy(&r, &v, sizeof(r));
        return r;
    };
    // Signed arithmetic shift right (sar equivalent) on uintptr_t bit pattern.
    auto sars = [](std::uintptr_t v, unsigned n) -> std::uintptr_t {
        std::int64_t rv;
        std::memcpy(&rv, &v, sizeof(rv));
        rv >>= n;
        std::uintptr_t out;
        std::memcpy(&out, &rv, sizeof(out));
        return out;
    };

    // Layout assertions mirrored in the source file (liftcheck requires the
    // word static_assert in the .cpp or the dossier; the offsetof checks live
    // in sub_c282b80.h).
    static_assert(offsetof(sub_c282b80_elem, f78) == 0x78, "sub_c282b80 elem+0x78 layout");
    static_assert(offsetof(sub_c282b80_rsp, f30) == 0x30, "sub_c282b80 rsp+0x30 layout");

    goto L_0xc282b80;

    // 0xc282b80..0xc282bb5: basic block 0
    // 0xc282b80  push r15  ... 0xc282bae  mov [rsp+0x38],r8
    // 0xc282bb3  jle short 0xC282C1F   -> if a3 <=s a4 goto L_0xc282c1f
    L_0xc282b80:;
    rdi = reinterpret_cast<std::uintptr_t>(self);
    r12 = reinterpret_cast<std::uintptr_t>(a6);
    r11 = reinterpret_cast<std::uintptr_t>(a5);
    rsi = reinterpret_cast<std::uintptr_t>(a4);
    s38 = reinterpret_cast<std::uintptr_t>(a2);
    if (s64(r9) <= s64(rsi)) {
        goto L_0xc282c1f;
    }
    goto L_0xc282bb5;

    // 0xc282bb5..0xc282bd8: basic block 1
    // 0xc282bb5  mov rbp,rsi ; 0xc282bb8  shr rbp,1 ; 0xc282bbb  mov rbx,rbp
    // 0xc282bbe  shl rbx,7 ; 0xc282bc2  add rbx,rdx ; 0xc282bc5  mov r8,rdx
    // 0xc282bc8  sub r8,rdi ; 0xc282bcb  sar r8,7
    // 0xc282bd2  jle 0xC282C7F   -> if ((a1-a0)>>s7) <=s 0 goto L_0xc282c7f
    L_0xc282bb5:;
    {
        std::uintptr_t rbp = rsi;
        rbp >>= 1;
        rbx = rbp;
        rbx <<= 7;
        rbx += rdx;
        r8 = rdx;
        r8 -= rdi;
        r8 = sars(r8, 7);
        if (s64(r8) <= 0) {
            goto L_0xc282c7f;
        }
        goto L_0xc282bd8;
    }

    // 0xc282bd8..0xc282be4: basic block 2
    // 0xc282bd8  mov rax,[rbx+0x78] ; 0xc282bdc  mov r14,rdi
    // 0xc282bdf  mov rcx,r8 ; 0xc282be2  jmp short 0xC282BFC
    L_0xc282bd8:;
    rax = key(rbx);
    r14 = rdi;
    rcx = r8;
    goto L_0xc282bfc;

    // 0xc282be4..0xc282bf0: basic block 3  (nop [rax+rax], fallthrough)
    L_0xc282be4:;
    goto L_0xc282bf0;

    // 0xc282bf0..0xc282bfc: basic block 4
    // 0xc282bf0  mov r8,rcx ; 0xc282bf3  test rcx,rcx
    // 0xc282bf6  jle 0xC282C82   -> if rcx <=s 0 goto L_0xc282c82
    L_0xc282bf0:;
    r8 = rcx;
    if (s64(rcx) <= 0) {
        goto L_0xc282c82;
    }
    goto L_0xc282bfc;

    // 0xc282bfc..0xc282c0d: basic block 5
    // 0xc282bfc  shr rcx,1 ; 0xc282bff  mov r10,rcx ; 0xc282c02  shl r10,7
    // 0xc282c06  cmp rax,[r14+r10+0x78]
    // 0xc282c0b  jl short 0xC282BF0   -> if rax <s [r14+r10+0x78] goto L_0xc282bf0
    L_0xc282bfc:;
    rcx >>= 1;
    r10 = rcx;
    r10 <<= 7;
    if (s64(rax) < s64(key(r14 + r10))) {
        goto L_0xc282bf0;
    }
    goto L_0xc282c0d;

    // 0xc282c0d..0xc282c1f: basic block 6
    // 0xc282c0d  not rcx ; 0xc282c10  add rcx,r8
    // 0xc282c13  add r14,r10 ; 0xc282c16  add r14,0x80
    // 0xc282c1d  jmp short 0xC282BF0
    L_0xc282c0d:;
    rcx = ~rcx;
    rcx += r8;
    r14 += r10;
    r14 += 0x80;
    goto L_0xc282bf0;

    // 0xc282c1f..0xc282c44: basic block 7
    // 0xc282c1f  mov rbx,r9 ; 0xc282c22  sar rbx,1
    // 0xc282c25  mov r14,rbx ; 0xc282c28  shl r14,7 ; 0xc282c2c  add r14,rdi
    // 0xc282c2f  sub r8,rdx ; 0xc282c32  sar r8,7
    // 0xc282c36  test r8,r8
    // 0xc282c39  mov [rsp+0x40],rdi
    // 0xc282c3e  jle 0xC282D09   -> if ((a2-a1)>>s7) <=s 0 goto L_0xc282d09
    L_0xc282c1f:;
    rbx = sars(r9, 1);
    r14 = rbx;
    r14 <<= 7;
    r14 += rdi;
    r8 -= rdx;
    r8 = sars(r8, 7);
    s40 = rdi;
    if (s64(r8) <= 0) {
        goto L_0xc282d09;
    }
    goto L_0xc282c44;

    // 0xc282c44..0xc282c50: basic block 8
    // 0xc282c44  mov rax,[r14+0x78] ; 0xc282c48  mov r15,rdx
    // 0xc282c4b  mov rcx,r8 ; 0xc282c4e  jmp short 0xC282C5C
    L_0xc282c44:;
    rax = key(r14);
    r15 = rdx;
    rcx = r8;
    goto L_0xc282c5c;

    // 0xc282c50..0xc282c5c: basic block 9
    // 0xc282c50  mov r8,rcx ; 0xc282c53  test rcx,rcx
    // 0xc282c56  jle 0xC282D0C   -> if rcx <=s 0 goto L_0xc282d0c
    L_0xc282c50:;
    r8 = rcx;
    if (s64(rcx) <= 0) {
        goto L_0xc282d0c;
    }
    goto L_0xc282c5c;

    // 0xc282c5c..0xc282c6d: basic block 10
    // 0xc282c5c  shr rcx,1 ; 0xc282c5f  mov r10,rcx ; 0xc282c62  shl r10,7
    // 0xc282c66  cmp [r15+r10+0x78],rax
    // 0xc282c6b  jge short 0xC282C50   -> if [r15+r10+0x78] >=s rax goto L_0xc282c50
    L_0xc282c5c:;
    rcx >>= 1;
    r10 = rcx;
    r10 <<= 7;
    if (s64(key(r15 + r10)) >= s64(rax)) {
        goto L_0xc282c50;
    }
    goto L_0xc282c6d;

    // 0xc282c6d..0xc282c7f: basic block 11
    // 0xc282c6d  not rcx ; 0xc282c70  add rcx,r8
    // 0xc282c73  add r15,r10 ; 0xc282c76  add r15,0x80
    // 0xc282c7d  jmp short 0xC282C50
    L_0xc282c6d:;
    rcx = ~rcx;
    rcx += r8;
    r15 += r10;
    r15 += 0x80;
    goto L_0xc282c50;

    // 0xc282c7f..0xc282c82: basic block 12
    // 0xc282c7f  mov r14,rdi  (fallthrough to L_0xc282c82)
    L_0xc282c7f:;
    r14 = rdi;
    goto L_0xc282c82;

    // 0xc282c82..0xc282d09: basic block 13
    // 0xc282c82  mov r15,r14 ; 0xc282c85  sub r15,rdi ; 0xc282c88  sar r15,7
    // 0xc282c8c  sub r9,r15
    // 0xc282c8f  mov [rsp+0x30],r12 ; 0xc282c94  mov [rsp+0x28],r11
    // 0xc282c99  mov [rsp+0x20],rbp
    // 0xc282c9e  mov rcx,r14 ; 0xc282ca1  mov r8,rbx
    // 0xc282ca4  mov r12,r9
    // 0xc282ca7  call 0xC282DB0 -> sub_c282db0
    // 0xc282cac  mov r13,rax
    // 0xc282caf  mov rax,[rsp+0xC0] ; 0xc282cb7  mov [rsp+0x30],rax
    // 0xc282cbc  mov rax,[rsp+0xB8] ; 0xc282cc4  mov [rsp+0x28],rax
    // 0xc282cc9  mov [rsp+0x20],rbp
    // 0xc282cce  mov rcx,rdi ; 0xc282cd1  mov rdx,r14
    // 0xc282cd4  mov r8,r13 ; 0xc282cd7  mov r9,r15
    // 0xc282cda  call 0xC281240 -> sub_c281240
    // 0xc282cdf  sub rsi,rbp
    // 0xc282ce2  mov rax,[rsp+0xC0] ; 0xc282cea  mov [rsp+0x30],rax
    // 0xc282cef  mov rax,[rsp+0xB8] ; 0xc282cf7  mov [rsp+0x28],rax
    // 0xc282cfc  mov [rsp+0x20],rsi
    // 0xc282d01  mov rcx,r13 ; 0xc282d04  mov rdx,rbx
    // 0xc282d07  jmp short 0xC282D86
    L_0xc282c82:;
    {
        std::uintptr_t rbp = 0;  // set on every path into this block
        r15 = r14;
        r15 -= rdi;
        r15 = sars(r15, 7);
        r9 -= r15;
        s30 = r12;
        s28 = r11;
        s20 = rbp;
        rcx = r14;
        r8 = rbx;
        r12 = r9;
        rax = sub_c282db0(reinterpret_cast<void*>(rcx),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8),
                          r12,
                          reinterpret_cast<void*>(s20),
                          reinterpret_cast<void*>(s28),
                          reinterpret_cast<void*>(s30));
        r13 = rax;
        rax = reinterpret_cast<std::uintptr_t>(a6);   // [rsp+0xC0]
        s30 = rax;
        rax = reinterpret_cast<std::uintptr_t>(a5);   // [rsp+0xB8]
        s28 = rax;
        s20 = rbp;
        rcx = rdi;
        rdx = r14;
        r8 = r13;
        r9 = r15;
        rax = sub_c281240(reinterpret_cast<void*>(rcx),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8),
                          reinterpret_cast<void*>(r9));
        rsi -= rbp;
        rax = reinterpret_cast<std::uintptr_t>(a6);
        s30 = rax;
        rax = reinterpret_cast<std::uintptr_t>(a5);
        s28 = rax;
        s20 = rsi;
        rcx = r13;
        rdx = rbx;
        goto L_0xc282d86;
    }

    // 0xc282d09..0xc282d0c: basic block 14
    // 0xc282d09  mov r15,rdx  (fallthrough to L_0xc282d0c)
    L_0xc282d09:;
    r15 = rdx;
    goto L_0xc282d0c;

    // 0xc282d0c..0xc282d86: basic block 15
    // 0xc282d0c  mov rbp,r15 ; 0xc282d0f  sub rbp,rdx ; 0xc282d12  sar rbp,7
    // 0xc282d16  sub r9,rbx
    // 0xc282d19  mov [rsp+0x30],r12 ; 0xc282d1e  mov [rsp+0x28],r11
    // 0xc282d23  mov [rsp+0x20],rbp
    // 0xc282d28  mov rcx,r14 ; 0xc282d2b  mov r8,r15
    // 0xc282d2e  mov r12,r9
    // 0xc282d31  mov rdi,r11
    // 0xc282d34  call 0xC282DB0 -> sub_c282db0
    // 0xc282d39  mov r13,rax
    // 0xc282d3c  mov rax,[rsp+0xC0] ; 0xc282d44  mov [rsp+0x30],rax
    // 0xc282d49  mov [rsp+0x28],rdi
    // 0xc282d4e  mov [rsp+0x20],rbp
    // 0xc282d53  mov rcx,[rsp+0x40]
    // 0xc282d58  mov rdx,r14 ; 0xc282d5b  mov r8,r13 ; 0xc282d5e  mov r9,rbx
    // 0xc282d61  call 0xC281240 -> sub_c281240
    // 0xc282d66  sub rsi,rbp
    // 0xc282d69  mov rax,[rsp+0xC0] ; 0xc282d71  mov [rsp+0x30],rax
    // 0xc282d76  mov [rsp+0x28],rdi
    // 0xc282d7b  mov [rsp+0x20],rsi
    // 0xc282d80  mov rcx,r13 ; 0xc282d83  mov rdx,r15  (fallthrough to L_0xc282d86)
    L_0xc282d0c:;
    {
        std::uintptr_t rbp = r15;
        rbp -= rdx;
        rbp = sars(rbp, 7);
        r9 -= rbx;
        s30 = r12;
        s28 = r11;
        s20 = rbp;
        rcx = r14;
        r8 = r15;
        r12 = r9;
        rdi = r11;
        rax = sub_c282db0(reinterpret_cast<void*>(rcx),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8),
                          r12,
                          reinterpret_cast<void*>(s20),
                          reinterpret_cast<void*>(s28),
                          reinterpret_cast<void*>(s30));
        r13 = rax;
        rax = reinterpret_cast<std::uintptr_t>(a6);
        s30 = rax;
        s28 = rdi;
        s20 = rbp;
        rcx = s40;
        rdx = r14;
        r8 = r13;
        r9 = rbx;
        rax = sub_c281240(reinterpret_cast<void*>(rcx),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r8),
                          reinterpret_cast<void*>(r9));
        rsi -= rbp;
        rax = reinterpret_cast<std::uintptr_t>(a6);
        s30 = rax;
        s28 = rdi;
        s20 = rsi;
        rcx = r13;
        rdx = r15;
        goto L_0xc282d86;
    }

    // 0xc282d86..0xc282da5: basic block 16
    // 0xc282d86  mov r8,[rsp+0x38] ; 0xc282d8b  mov r9,r12
    // 0xc282d8e  call 0xC281240 -> sub_c281240
    // 0xc282d93  nop ; epilogue ; ret  (return rax)
    L_0xc282d86:;
    r8 = s38;
    r9 = r12;
    rax = sub_c281240(reinterpret_cast<void*>(rcx),
                      reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8),
                      reinterpret_cast<void*>(r9));
    ret = rax;
    goto L_0xc282da4;

    L_0xc282da4:;
    return ret;
}

LIFT_FN(sub_c282b80, "sub_c282b80", 0xc282b80, sub_c282b80, nullptr);

} // namespace native::helpers

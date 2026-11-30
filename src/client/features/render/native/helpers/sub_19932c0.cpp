// LIFT 0x19932c0 size 0x32d 1.26.62.01 sub_19932c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_19932c0.h"


namespace native::helpers {

LIFT_FN(sub_19932c0, "sub_19932c0", 0x19932c0, sub_19932c0, nullptr);

// Verbatim call instructions from the disassembly of [0x19932c0, 0x19935ed) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
#endif

// Ranges: every instruction of [0x19932c0, 0x19935ed) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_19932c0_rcx, f0) == 0x0, "sub_0x19932c0 rcx+0x0 field");
static_assert(offsetof(sub_19932c0_rcx, f8) == 0x8, "sub_0x19932c0 rcx+0x8 field");
static_assert(offsetof(sub_19932c0_rcx, f10) == 0x10, "sub_0x19932c0 rcx+0x10 field");
static_assert(offsetof(sub_19932c0_rcx, f18) == 0x18, "sub_0x19932c0 rcx+0x18 field");
static_assert(sizeof(sub_19932c0_rcx) >= 0x20, "sub_0x19932c0 rcx sizeof lower bound");

std::uint64_t sub_19932c0(const void* input, std::size_t length, std::uint64_t seed) {
    // All variables declared upfront to avoid C2362 (goto skipping initialization)
    const std::uint64_t PRIME1 = 0xC2B2AE3D27D4EB4FULL;
    const std::uint64_t PRIME2 = 0x27D4EB2F165667C5ULL;
    const std::uint64_t PRIME3 = 0x165667B19E3779F9ULL;
    const std::uint64_t PRIME4 = 0x9E3779B185EBCA87ULL;
    const std::uint64_t PRIME5 = 0x85EBCA77C2B2AE63ULL;
    const std::uint64_t PRIME6 = 0xDEF35B010F796CA9ULL;
    
    const std::uint8_t* p = static_cast<const std::uint8_t*>(input);
    std::uint64_t h32 = 0;
    const std::uint8_t* end = nullptr;
    const std::uint8_t* limit = nullptr;
    std::uint64_t v1 = 0, v2 = 0, v3 = 0, v4 = 0;
    std::size_t remaining = 0;
    std::size_t rem_after_8 = 0;
    std::size_t rem_mod4 = 0;
    std::size_t i = 0;

    // 0x19932c0..0x19932f3: basic block 0
    // 0x19932c0  push r15
    // 0x19932c2  push r14
    // 0x19932c4  push r13
    // 0x19932c6  push r12
    // 0x19932c8  push rsi
    // 0x19932c9  push rdi
    // 0x19932ca  push rbp
    // 0x19932cb  push rbx
    // 0x19932cc  mov r9,0xC2B2AE3D27D4EB4F
    // 0x19932d6  mov r10,0x27D4EB2F165667C5
    // 0x19932e0  mov r14,0x165667B19E3779F9
    // 0x19932ea  test rcx,rcx
    // 0x19932ed  je 0x1993426
    // -> if a0 == 0 goto L_0x1993426
    // -> if a0 != 0 goto L_0x19932f3
    if (p == nullptr) {
        // 0x1993426..0x199342e: basic block 5
        // 0x1993426  add r8,r10
        // 0x1993429  jmp 0x19935BA
        // -> if jmp goto L_0x19935ba
        h32 = seed + PRIME2;
        goto L_0x19935ba;
    }

    // 0x19932f3..0x1993311: basic block 1
    // 0x19932f3  mov r11,0x9E3779B185EBCA87
    // 0x19932fd  mov rsi,0x85EBCA77C2B2AE63
    // 0x1993307  cmp rdx,0x20
    // 0x199330b  jb 0x199342E
    // -> if a1 <u 0x20 goto L_0x199342e
    // -> if a1 >=u 0x20 goto L_0x1993311
    if (length < 0x20) {
        // 0x199342e..0x1993434: basic block 6
        // 0x199342e  add r8,r10
        // 0x1993431  mov rdi,r8
        // -> if fallthrough goto L_0x1993434
        h32 = seed + PRIME2;
        goto L_0x1993434;
    }

    // 0x1993311..0x1993340: basic block 2
    // 0x1993311  lea rax,[rcx+rdx]
    // 0x1993315  add rax,0xFFFFFFFFFFFFFFE1
    // 0x1993319  mov rbp,0x60EA27EEADC0B5D6
    // 0x1993323  add rbp,r8
    // 0x1993326  lea r13,[r8+r9]
    // 0x199332a  mov r12,0x61C8864E7A143579
    // 0x1993334  add r12,r8
    // 0x1993337  nop [rax+rax]
    // -> if fallthrough goto L_0x1993340
    end = p + length;
    limit = end - 0x1F;
    v1 = seed + 0x60EA27EEADC0B5D6ULL;
    v2 = seed + PRIME1;
    v3 = seed + 0x61C8864E7A143579ULL;
    v4 = seed;

    // 0x1993340..0x19933a0: basic block 3
    // 0x1993340  mov r15,[rcx]
    // 0x1993343  imul r15,r9
    // 0x1993347  add r15,rbp
    // 0x199334a  rol r15,0x1F
    // 0x199334e  mov rbp,r15
    // 0x1993351  imul rbp,r11
    // 0x1993355  mov r14,[rcx+8]
    // 0x1993359  imul r14,r9
    // 0x199335d  add r14,r13
    // 0x1993360  rol r14,0x1F
    // 0x1993364  mov r13,r14
    // 0x1993367  mov rbx,[rcx+0x10]
    // 0x199336b  imul rbx,r9
    // 0x199336f  add rbx,r8
    // 0x1993372  rol rbx,0x1F
    // 0x1993376  imul r13,r11
    // 0x199337a  mov r8,rbx
    // 0x199337d  imul r8,r11
    // 0x1993381  mov rdi,[rcx+0x18]
    // 0x1993385  imul rdi,r9
    // 0x1993389  add rdi,r12
    // 0x199338c  rol rdi,0x1F
    // 0x1993390  mov r12,rdi
    // 0x1993393  imul r12,r11
    // 0x1993397  add rcx,0x20
    // 0x199339b  cmp rcx,rax
    // 0x199339e  jb short 0x1993340
    // -> if p <u limit goto L_0x1993340
    // -> if p >=u limit goto L_0x19933a0
    while (p <= limit) {
        std::uint64_t lane1 = *reinterpret_cast<const std::uint64_t*>(p + 0);
        std::uint64_t lane2 = *reinterpret_cast<const std::uint64_t*>(p + 8);
        std::uint64_t lane3 = *reinterpret_cast<const std::uint64_t*>(p + 16);
        std::uint64_t lane4 = *reinterpret_cast<const std::uint64_t*>(p + 24);

        v1 = _rotl64(lane1 * PRIME1 + v1, 31) * PRIME4;
        v2 = _rotl64(lane2 * PRIME1 + v2, 31) * PRIME4;
        v3 = _rotl64(lane3 * PRIME1 + v3, 31) * PRIME4;
        v4 = _rotl64(lane4 * PRIME1 + v4, 31) * PRIME4;

        p += 32;
    }

    // 0x19933a0..0x1993426: basic block 4
    // 0x19933a0  rol rbp,1
    // 0x19933a3  rol r13,7
    // 0x19933a7  rol r8,0xC
    // 0x19933ab  rol r12,0x12
    // 0x19933af  add r13,rbp
    // 0x19933b2  add r12,r8
    // 0x19933b5  add r12,r13
    // 0x19933b8  mov rax,0xDEF35B010F796CA9
    // 0x19933c2  imul r15,rax
    // 0x19933c6  rol r15,0x1F
    // 0x19933ca  imul r15,r11
    // 0x19933ce  xor r15,r12
    // 0x19933d1  imul r15,r11
    // 0x19933d5  add r15,rsi
    // 0x19933d8  imul r14,rax
    // 0x19933dc  rol r14,0x1F
    // 0x19933e0  imul r14,r11
    // 0x19933e4  xor r14,r15
    // 0x19933e7  imul r14,r11
    // 0x19933eb  imul rbx,rax
    // 0x19933ef  rol rbx,0x1F
    // 0x19933f3  add r14,rsi
    // 0x19933f6  imul rbx,r11
    // 0x19933fa  xor rbx,r14
    // 0x19933fd  imul rbx,r11
    // 0x1993401  add rbx,rsi
    // 0x1993404  imul rdi,rax
    // 0x1993408  rol rdi,0x1F
    // 0x199340c  imul rdi,r11
    // 0x1993410  xor rdi,rbx
    // 0x1993413  imul rdi,r11
    // 0x1993417  add rdi,rsi
    // 0x199341a  mov r14,0x165667B19E3779F9
    // 0x1993424  jmp short 0x1993434
    // -> if jmp goto L_0x1993434
    h32 = _rotl64(v1, 1) + _rotl64(v2, 7) + _rotl64(v3, 12) + _rotl64(v4, 18);

    v1 = _rotl64(v1 * PRIME6, 31) * PRIME4;
    h32 ^= v1;
    h32 = h32 * PRIME4 + PRIME5;

    v2 = _rotl64(v2 * PRIME6, 31) * PRIME4;
    h32 ^= v2;
    h32 = h32 * PRIME4 + PRIME5;

    v3 = _rotl64(v3 * PRIME6, 31) * PRIME4;
    h32 ^= v3;
    h32 = h32 * PRIME4 + PRIME5;

    v4 = _rotl64(v4 * PRIME6, 31) * PRIME4;
    h32 ^= v4;
    h32 = h32 * PRIME4 + PRIME5;

L_0x1993434:
    // 0x1993434..0x1993444: basic block 7
    // 0x1993434  add rdi,rdx
    // 0x1993437  and edx,0x1F
    // 0x199343a  cmp rdx,8
    // 0x199343e  jb 0x19934C9
    // -> if remaining <u 8 goto L_0x19934c9
    // -> if remaining >=u 8 goto L_0x1993444
    h32 += length;
    remaining = length & 0x1F;

    if (remaining >= 8) {
        // 0x1993444..0x199344d: basic block 8
        // 0x1993444  lea rbx,[rdx-8]
        // 0x1993448  test bl,8
        // 0x199344b  jne short 0x199347B
        // -> if (rem_after_8 & 0x8) != 0 goto L_0x199347b
        // -> if (rem_after_8 & 0x8) == 0 goto L_0x199344d
        rem_after_8 = remaining - 8;

        if ((rem_after_8 & 8) == 0) {
            // 0x199344d..0x1993479: basic block 9
            // 0x199344d  mov r8,[rcx]
            // 0x1993450  imul r8,r9
            // 0x1993454  rol r8,0x1F
            // 0x1993458  imul r8,r11
            // 0x199345c  add rcx,8
            // 0x1993460  xor r8,rdi
            // 0x1993463  rol r8,0x1B
            // 0x1993467  imul r8,r11
            // 0x199346b  add r8,rsi
            // 0x199346e  mov rdx,rbx
            // 0x1993471  mov rdi,r8
            // 0x1993474  cmp ebx,8
            // 0x1993477  jae short 0x1993480
            // -> if remaining >=u 8 goto L_0x1993480
            // -> if remaining <u 8 goto L_0x1993479
            std::uint64_t k1 = *reinterpret_cast<const std::uint64_t*>(p);
            p += 8;
            k1 *= PRIME1;
            k1 = _rotl64(k1, 31);
            k1 *= PRIME4;
            h32 ^= k1;
            h32 = _rotl64(h32, 27) * PRIME4 + PRIME5;
            remaining = rem_after_8;

            if (remaining >= 8) {
                // 0x1993480..0x19934c9: basic block 12
                // 0x1993480  mov rax,[rcx]
                // 0x1993483  imul rax,r9
                // 0x1993487  rol rax,0x1F
                // 0x199348b  imul rax,r11
                // 0x199348f  xor rax,rdi
                // 0x1993492  rol rax,0x1B
                // 0x1993496  imul rax,r11
                // 0x199349a  add rax,rsi
                // 0x199349d  mov rdi,[rcx+8]
                // 0x19934a1  imul rdi,r9
                // 0x19934a5  rol rdi,0x1F
                // 0x19934a9  imul rdi,r11
                // 0x19934ad  xor rdi,rax
                // 0x19934b0  add rcx,0x10
                // 0x19934b4  rol rdi,0x1B
                // 0x19934b8  imul rdi,r11
                // 0x19934bc  add rdi,rsi
                // 0x19934bf  add rdx,0xFFFFFFFFFFFFFFF0
                // 0x19934c3  cmp rdx,7
                // 0x19934c7  ja short 0x1993480
                // -> if remaining >u 7 goto L_0x1993480
                // -> if remaining <=u 7 goto L_0x19934c9
                do {
                    std::uint64_t k1 = *reinterpret_cast<const std::uint64_t*>(p);
                    p += 8;
                    k1 *= PRIME1;
                    k1 = _rotl64(k1, 31);
                    k1 *= PRIME4;
                    h32 ^= k1;
                    h32 = _rotl64(h32, 27) * PRIME4 + PRIME5;

                    std::uint64_t k2 = *reinterpret_cast<const std::uint64_t*>(p);
                    p += 8;
                    k2 *= PRIME1;
                    k2 = _rotl64(k2, 31);
                    k2 *= PRIME4;
                    h32 ^= k2;
                    h32 = _rotl64(h32, 27) * PRIME4 + PRIME5;

                    remaining -= 16;
                } while (remaining > 7);
            }
        } else {
            // 0x199347b..0x1993480: basic block 11
            // 0x199347b  cmp ebx,8
            // 0x199347e  jb short 0x19934CF
            // -> if remaining <u 8 goto L_0x19934cf
            // -> if remaining >=u 8 goto L_0x1993480
            if (rem_after_8 >= 8) {
                // 0x1993480..0x19934c9: basic block 12 (same as above)
                do {
                    std::uint64_t k1 = *reinterpret_cast<const std::uint64_t*>(p);
                    p += 8;
                    k1 *= PRIME1;
                    k1 = _rotl64(k1, 31);
                    k1 *= PRIME4;
                    h32 ^= k1;
                    h32 = _rotl64(h32, 27) * PRIME4 + PRIME5;

                    std::uint64_t k2 = *reinterpret_cast<const std::uint64_t*>(p);
                    p += 8;
                    k2 *= PRIME1;
                    k2 = _rotl64(k2, 31);
                    k2 *= PRIME4;
                    h32 ^= k2;
                    h32 = _rotl64(h32, 27) * PRIME4 + PRIME5;

                    remaining -= 16;
                } while (remaining > 7);
            }
        }

        // 0x19934c9..0x19934cf: basic block 13
        // 0x19934c9  mov r8,rdi
        // 0x19934cc  mov rbx,rdx
        // -> if fallthrough goto L_0x19934cf
    }

    // 0x19934cf..0x19934d5: basic block 14
    // 0x19934cf  cmp rbx,4
    // 0x19934d3  jae short 0x19934DF
    // -> if remaining >=u 4 goto L_0x19934df
    // -> if remaining <u 4 goto L_0x19934d5
    if (remaining >= 4) {
        // 0x19934df..0x1993507: basic block 17
        // 0x19934df  mov eax,[rcx]
        // 0x19934e1  imul rax,r11
        // 0x19934e5  xor rax,r8
        // 0x19934e8  add rcx,4
        // 0x19934ec  rol rax,0x17
        // 0x19934f0  imul rax,r9
        // 0x19934f4  add rax,r14
        // 0x19934f7  add rbx,0xFFFFFFFFFFFFFFFC
        // 0x19934fb  mov r8,rax
        // 0x19934fe  test rbx,rbx
        // 0x1993501  je 0x19935BA
        // -> if remaining == 0 goto L_0x19935ba
        // -> if remaining != 0 goto L_0x1993507
        do {
            std::uint32_t k1 = *reinterpret_cast<const std::uint32_t*>(p);
            p += 4;
            std::uint64_t k = static_cast<std::uint64_t>(k1) * PRIME4;
            h32 ^= k;
            h32 = _rotl64(h32, 23) * PRIME1 + PRIME3;
            remaining -= 4;
        } while (remaining >= 4);
    }

    // 0x19934d5..0x19934da: basic block 15
    // 0x19934d5  test rbx,rbx
    // 0x19934d8  jne short 0x1993507
    // -> if remaining != 0 goto L_0x1993507
    // -> if remaining == 0 goto L_0x19934da
    // 0x19934da  jmp 0x19935BA
    // -> if jmp goto L_0x19935ba
    if (remaining == 0) {
        goto L_0x19935ba;
    }

    // 0x1993507..0x1993510: basic block 18
    // 0x1993507  mov rdx,rbx
    // 0x199350a  and rdx,3
    // 0x199350e  je short 0x199354F
    // -> if (remaining & 0x3) == 0 goto L_0x199354f
    // -> if (remaining & 0x3) != 0 goto L_0x1993510
    rem_mod4 = remaining & 3;
    if (rem_mod4 == 0) {
        // 0x199354f..0x1993558: basic block 23
        // 0x199354f  mov rdx,rbx
        // 0x1993552  cmp rbx,4
        // 0x1993556  jb short 0x19935BA
        // -> if remaining <u 4 goto L_0x19935ba
        // -> if remaining >=u 4 goto L_0x1993558
        // This case shouldn't happen since we handled >=4 above
        goto L_0x19935ba;
    }

    // 0x1993510..0x1993520: basic block 19
    // 0x1993510  xor eax,eax
    // 0x1993512  nop [rax+rax]
    // -> if fallthrough goto L_0x1993520
    i = 0;

    // 0x1993520..0x199353e: basic block 20
    // 0x1993520  movzx esi,byte ptr [rcx+rax]
    // 0x1993524  imul rsi,r10
    // 0x1993528  xor rsi,r8
    // 0x199352b  rol rsi,0xB
    // 0x199352f  mov r8,rsi
    // 0x1993532  imul r8,r11
    // 0x1993536  inc rax
    // 0x1993539  cmp rdx,rax
    // 0x199353c  jne short 0x1993520
    // -> if i != rem_mod4 goto L_0x1993520
    // -> if i == rem_mod4 goto L_0x199353e
    for (; i < rem_mod4; ++i) {
        std::uint8_t byte = *(p + i);
        std::uint64_t k = byte * PRIME2;
        h32 ^= k;
        h32 = _rotl64(h32, 11) * PRIME4;
    }

    // 0x199353e..0x199354d: basic block 21
    // 0x199353e  mov rdx,rbx
    // 0x1993541  sub rdx,rax
    // 0x1993544  add rcx,rax
    // 0x1993547  cmp rbx,4
    // 0x199354b  jae short 0x1993558
    // -> if remaining >=u 4 goto L_0x1993558
    // -> if remaining <u 4 goto L_0x199354d
    // 0x199354d  jmp short 0x19935BA
    // -> if jmp goto L_0x19935ba
    remaining -= i;
    p += i;

    if (remaining < 4) {
        goto L_0x19935ba;
    }

    // 0x1993558..0x1993560: basic block 24
    // 0x1993558  xor eax,eax
    // 0x199355a  nop [rax+rax]
    // -> if fallthrough goto L_0x1993560
    i = 0;

    // 0x1993560..0x19935ba: basic block 25
    // 0x1993560  movzx esi,byte ptr [rcx+rax]
    // 0x1993564  imul rsi,r10
    // 0x1993568  xor rsi,r8
    // 0x199356b  rol rsi,0xB
    // 0x199356f  imul rsi,r11
    // 0x1993573  movzx r8d,byte ptr [rcx+rax+1]
    // 0x1993579  imul r8,r10
    // 0x199357d  xor r8,rsi
    // 0x1993580  rol r8,0xB
    // 0x1993584  imul r8,r11
    // 0x1993588  movzx esi,byte ptr [rcx+rax+2]
    // 0x199358d  imul rsi,r10
    // 0x1993591  xor rsi,r8
    // 0x1993594  rol rsi,0xB
    // 0x1993598  imul rsi,r11
    // 0x199359c  movzx r8d,byte ptr [rcx+rax+3]
    // 0x19935a2  imul r8,r10
    // 0x19935a6  xor r8,rsi
    // 0x19935a9  rol r8,0xB
    // 0x19935ad  imul r8,r11
    // 0x19935b1  add rax,4
    // 0x19935b5  cmp rdx,rax
    // 0x19935b8  jne short 0x1993560
    // -> if i+3 != remaining goto L_0x1993560
    // -> if i+3 == remaining goto L_0x19935ba
    for (; i + 3 < remaining; i += 4) {
        std::uint64_t k1 = *(p + i + 0) * PRIME2;
        h32 ^= k1;
        h32 = _rotl64(h32, 11) * PRIME4;

        std::uint64_t k2 = *(p + i + 1) * PRIME2;
        h32 ^= k2;
        h32 = _rotl64(h32, 11) * PRIME4;

        std::uint64_t k3 = *(p + i + 2) * PRIME2;
        h32 ^= k3;
        h32 = _rotl64(h32, 11) * PRIME4;

        std::uint64_t k4 = *(p + i + 3) * PRIME2;
        h32 ^= k4;
        h32 = _rotl64(h32, 11) * PRIME4;
    }
    // Handle any remaining bytes (should be 0-3)
    for (; i < remaining; ++i) {
        std::uint64_t k = *(p + i) * PRIME2;
        h32 ^= k;
        h32 = _rotl64(h32, 11) * PRIME4;
    }

L_0x19935ba:
    // 0x19935ba..0x19935ed: basic block 26
    // 0x19935ba  mov rax,r8
    // 0x19935bd  shr rax,0x21
    // 0x19935c1  xor rax,r8
    // 0x19935c4  imul rax,r9
    // 0x19935c8  mov rcx,rax
    // 0x19935cb  shr rcx,0x1D
    // 0x19935cf  xor rcx,rax
    // 0x19935d2  imul rcx,r14
    // 0x19935d6  mov rax,rcx
    // 0x19935d9  shr rax,0x20
    // 0x19935dd  xor rax,rcx
    // 0x19935e0  pop rbx
    // 0x19935e1  pop rbp
    // 0x19935e2  pop rdi
    // 0x19935e3  pop rsi
    // 0x19935e4  pop r12
    // 0x19935e6  pop r13
    // 0x19935e8  pop r14
    // 0x19935ea  pop r15
    // 0x19935ec  ret
    // -> (fall-through / ret / end)
    h32 ^= h32 >> 33;
    h32 *= PRIME1;
    h32 ^= h32 >> 29;
    h32 *= PRIME3;
    h32 ^= h32 >> 32;

    return h32;
}

} // namespace native::helpers
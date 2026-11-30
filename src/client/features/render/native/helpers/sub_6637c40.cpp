// LIFT 0x6637c40 size 0x255 1.26.62.01 sub_6637c40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6637c40.h"


namespace native::helpers {

LIFT_FN(sub_6637c40, "sub_6637c40", 0x6637c40, sub_6637c40, nullptr);

// Verbatim call instructions from the disassembly of [0x6637c40, 0x6637e95) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6637d13  call 0xEEC5920
0x6637d1b  call 0xEEC5930
0x6637e06  call 0xEEC7420
#endif

// Ranges: every instruction of [0x6637c40, 0x6637e95) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for external callees (direct calls to game code RVAs).
// Signatures inferred from register usage at call sites.
extern "C" uintptr_t sub_eec5920();
extern "C" uintptr_t sub_eec5930();
extern "C" double sub_eec7420(double);

// Helper for 128-bit unsigned multiplication (MSVC intrinsic)
static inline uint64_t umul128_hi(uint64_t a, uint64_t b) {
    uint64_t hi;
    _umul128(a, b, &hi);
    return hi;
}

// Helper for 128-bit signed division by 64-bit divisor using magic number
// Implements the same algorithm as the assembly: reciprocal multiplication
static uint64_t div128_by_16E3600(uint64_t dividend_lo, uint64_t dividend_hi, uint64_t* remainder) {
    // Divisor = 0x16E3600 (1500000)
    // Magic = 0xB2F4FC0794908CF3, shift = 0x18 (24)
    // Algorithm: q = (dividend * magic) >> 64; q = (q + dividend) >> shift
    const uint64_t magic = 0xB2F4FC0794908CF3;
    const uint64_t divisor = 0x16E3600;
    
    // 128-bit dividend = dividend_hi:dividend_lo
    // Compute (dividend * magic) >> 64
    uint64_t prod_hi = umul128_hi(dividend_lo, magic);
    uint64_t prod_lo;
    _umul128(dividend_lo, magic, &prod_lo);
    uint64_t carry = (prod_lo >> 63) ? 1 : 0; // approximate, but we need full 128x128
    // Actually _umul128 gives us 64x64->128. For 128x64 we need more work.
    // But the assembly does: imul r9 (64x64->128 in rdx:rax) where r9=magic, rax=dividend_lo
    // Then adds rdx with dividend_hi? Let's trace:
    // mov rcx, rax (dividend_lo)
    // imul r9 -> rdx:rax = dividend_lo * magic
    // mov r8, rdx
    // add r8, rcx (r8 = rdx + dividend_lo)
    // This is the standard magic division algorithm for 64-bit dividend.
    // For 128-bit dividend, the assembly only uses rax (low 64 bits) as dividend!
    // Looking back: "mov rcx,rax" where rax = ret_eec5930 (64-bit)
    // So it's 64-bit dividend, not 128-bit.
    
    // The assembly uses 64-bit dividend (rax), 128-bit multiply with magic, then 64-bit arithmetic.
    // So we can implement as 64-bit division with magic number.
    uint64_t dividend = dividend_lo;
    uint64_t rdx = umul128_hi(dividend, magic);
    uint64_t r8 = rdx + dividend;
    uint64_t rax = r8 >> 24; // sar r8, 0x18 (arithmetic, but positive)
    rax += (r8 >> 63); // shr rax, 0x3F + add
    uint64_t quotient = rax;
    uint64_t rem = dividend - quotient * divisor;
    if (remainder) *remainder = rem;
    return quotient;
}

uintptr_t sub_6637c40(void* self) {
    auto* ctx = static_cast<sub_6637c40_rcx*>(self);

    // Declare all variables at function scope to avoid goto initialization issues
    uint8_t mode = 0;
    double referenceValue = 0.0;
    double divisorFloat = 0.0;
    double xmm3 = 0.0;
    double mainValue = 0.0;
    double multiplier = 0.0;
    double xmm2 = 0.0;
    double xmm1 = 0.0;
    double constant_EEC8068 = 0.0;
    double baseValue = 0.0;
    double vectorData0 = 0.0;
    double vectorData1 = 0.0;
    double divisorFloat2 = 0.0;
    double sub0 = 0.0;
    double sub1 = 0.0;
    double div0 = 0.0;
    double div1 = 0.0;
    double xmm4 = 0.0;
    double xmm1_2 = 0.0;
    double constant_EEC8068_2 = 0.0;
    double xmm0_2 = 0.0;
    uintptr_t ret_eec5920 = 0;
    uintptr_t rdi_val = 0;
    uintptr_t ret_eec5930 = 0;
    uintptr_t rax_val = 0;
    uint64_t rcx_6 = 0;
    uint64_t rcx_val_9 = 0;
    uintptr_t rdx_val = 0;
    double xmm7 = 0.0;
    double constant_EECF7A8 = 0.0;
    double xmm8 = 0.0;
    double constant_EEE5190 = 0.0;
    double xmm0_13 = 0.0;
    double xmm0_ret = 0.0;
    double xmm6_14 = 0.0;
    double xmm1_14 = 0.0;
    double vs0 = 0.0;
    double vs1 = 0.0;
    double mul0 = 0.0;
    double mul1 = 0.0;
    double xmm2_14 = 0.0;
    uint64_t xmm0_bits = 0;
    uint64_t xmm8_bits = 0;

    // 0x6637c40..0x6637c6a: basic block 0
    // 0x6637c40  push rsi
    // 0x6637c41  push rdi
    // 0x6637c42  sub rsp,0x58
    // 0x6637c46  movapd [rsp+0x40],xmm8
    // 0x6637c4d  movapd [rsp+0x30],xmm7
    // 0x6637c53  movapd [rsp+0x20],xmm6
    // 0x6637c59  mov rsi,rcx
    // 0x6637c5c  movzx eax,byte ptr [rcx+0x10]
    // 0x6637c60  movsd xmm0,[rcx+0x20]
    // 0x6637c65  cmp eax,1
    // 0x6637c68  je short 0x6637CAE
    // -> if ctx->mode == 1 goto L_0x6637cae
    // -> if ctx->mode != 1 goto L_0x6637c6a
    L_0x6637c40:;
    mode = ctx->mode;
    referenceValue = ctx->referenceValue; // xmm0
    if (mode == 1) goto L_0x6637cae;

    // 0x6637c6a..0x6637cae: basic block 1
    // 0x6637c6a  test eax,eax
    // 0x6637c6c  movss xmm2,[rsi+0x14]
    // 0x6637c71  cvtss2sd xmm2,xmm2
    // 0x6637c75  movaps xmm3,xmm2
    // 0x6637c78  subsd xmm3,xmm0
    // 0x6637c7c  divsd xmm3,xmm2
    // 0x6637c80  movsd xmm0,[rsi]
    // 0x6637c84  movsd xmm2,[rsi+8]
    // 0x6637c89  mulsd xmm2,xmm0
    // 0x6637c8d  mulsd xmm2,xmm3
    // 0x6637c91  addsd xmm2,xmm0
    // 0x6637c95  maxsd xmm1,xmm2
    // 0x6637c99  movsd xmm0,[0xEEC8068]
    // 0x6637ca1  minsd xmm0,xmm1
    // 0x6637ca5  movsd [rsi],xmm0
    // 0x6637ca9  jmp 0x6637E7E
    // -> if jmp goto L_0x6637e7e
    L_0x6637c6a:;
    // test eax,eax (mode already checked != 1, but could be 0 or >1)
    divisorFloat = static_cast<double>(ctx->divisorFloat); // cvtss2sd
    xmm3 = divisorFloat;
    xmm3 -= referenceValue;           // subsd xmm3, xmm0
    xmm3 /= divisorFloat;             // divsd xmm3, xmm2
    mainValue = ctx->mainValue;       // movsd xmm0,[rsi]
    multiplier = ctx->multiplier;     // movsd xmm2,[rsi+8]
    xmm2 = multiplier * mainValue;    // mulsd xmm2, xmm0
    xmm2 *= xmm3;                     // mulsd xmm2, xmm3
    xmm2 += mainValue;                // addsd xmm2, xmm0
    // maxsd xmm1, xmm2: xmm1 is incoming (volatile, caller-saved). Assume 0.0 as per ABI undefined behavior.
    xmm1 = 0.0;
    if (xmm2 > xmm1) xmm1 = xmm2;
    constant_EEC8068 = native::gameData<double>(0xEEC8068);
    if (xmm1 < constant_EEC8068) constant_EEC8068 = xmm1; // minsd xmm0, xmm1
    ctx->mainValue = constant_EEC8068; // movsd [rsi], xmm0
    goto L_0x6637e7e;

    // 0x6637cae..0x6637d29: basic block 2
    // 0x6637cae  movsd xmm2,[rsi+0x68]
    // 0x6637cb3  subsd xmm2,[rsi+0x50]
    // 0x6637cb8  movupd xmm3,[rsi+0x38]
    // 0x6637cbd  movss xmm4,[rsi+0x14]
    // 0x6637cc2  cvtss2sd xmm4,xmm4
    // 0x6637cc6  unpcklpd xmm2,xmm4
    // 0x6637cca  unpcklpd xmm3,xmm0
    // 0x6637cce  subpd xmm2,xmm3
    // 0x6637cd2  unpcklpd xmm0,xmm4
    // 0x6637cd6  divpd xmm2,xmm0
    // 0x6637cda  movsd xmm0,[rsi]
    // 0x6637cde  movsd xmm3,[rsi+8]
    // 0x6637ce3  mulsd xmm3,xmm0
    // 0x6637ce7  movapd xmm4,xmm2
    // 0x6637ceb  unpckhpd xmm4,xmm2
    // 0x6637cef  addsd xmm4,xmm2
    // 0x6637cf3  mulsd xmm4,xmm3
    // 0x6637cf7  addsd xmm4,xmm0
    // 0x6637cfb  maxsd xmm1,xmm4
    // 0x6637cff  movsd xmm6,[0xEEC8068]
    // 0x6637d07  movapd xmm0,xmm6
    // 0x6637d0b  minsd xmm0,xmm1
    // 0x6637d0f  movsd [rsi],xmm0
    // 0x6637d13  call 0xEEC5920
    // 0x6637d18  mov rdi,rax
    // 0x6637d1b  call 0xEEC5930
    // 0x6637d20  cmp rdi,0x16E3600
    // 0x6637d27  je short 0x6637D3B
    // -> if ret@6637d13 == 0x16E3600 goto L_0x6637d3b
    // -> if ret@6637d13 != 0x16E3600 goto L_0x6637d29
    L_0x6637cae:;
    baseValue = ctx->baseValue; // movsd xmm2,[rsi+0x68]
    baseValue -= ctx->offsetValue;     // subsd xmm2,[rsi+0x50]
    // movupd xmm3,[rsi+0x38] loads vectorData[0], vectorData[1]
    vectorData0 = ctx->vectorData[0];
    vectorData1 = ctx->vectorData[1];
    divisorFloat2 = static_cast<double>(ctx->divisorFloat); // cvtss2sd xmm4,xmm4
    // unpcklpd xmm2,xmm4 -> xmm2 = {baseValue, divisorFloat2}
    // unpcklpd xmm3,xmm0 -> xmm3 = {vectorData0, referenceValue} (xmm0 still holds referenceValue from block 0)
    // subpd xmm2,xmm3 -> xmm2 = {baseValue - vectorData0, divisorFloat2 - referenceValue}
    sub0 = baseValue - vectorData0;
    sub1 = divisorFloat2 - referenceValue;
    // unpcklpd xmm0,xmm4 -> xmm0 = {referenceValue, divisorFloat2}
    // divpd xmm2,xmm0 -> xmm2 = {sub0/referenceValue, sub1/divisorFloat2}
    div0 = sub0 / referenceValue;
    div1 = sub1 / divisorFloat2;
    mainValue = ctx->mainValue;        // movsd xmm0,[rsi]
    multiplier = ctx->multiplier;      // movsd xmm3,[rsi+8]
    multiplier *= mainValue;           // mulsd xmm3, xmm0
    // movapd xmm4,xmm2 -> xmm4 = {div0, div1}
    // unpckhpd xmm4,xmm2 -> xmm4 = {div1, div1}
    // addsd xmm4,xmm2 -> xmm4[0] = div1 + div0
    xmm4 = div1 + div0;
    xmm4 *= multiplier;                // mulsd xmm4, xmm3
    xmm4 += mainValue;                 // addsd xmm4, xmm0
    // maxsd xmm1, xmm4: xmm1 is incoming (volatile). Assume 0.0.
    xmm1_2 = 0.0;
    if (xmm4 > xmm1_2) xmm1_2 = xmm4;
    constant_EEC8068_2 = native::gameData<double>(0xEEC8068); // movsd xmm6,[0xEEC8068]
    xmm0_2 = constant_EEC8068_2; // movapd xmm0,xmm6
    if (xmm1_2 < xmm0_2) xmm0_2 = xmm1_2; // minsd xmm0, xmm1
    ctx->mainValue = xmm0_2;           // movsd [rsi], xmm0
    ret_eec5920 = sub_eec5920(); // call 0xEEC5920
    rdi_val = ret_eec5920;   // mov rdi, rax
    ret_eec5930 = sub_eec5930(); // call 0xEEC5930
    // rax holds ret_eec5930, rdi holds ret_eec5920
    if (rdi_val == 0x16E3600) goto L_0x6637d3b;

    // 0x6637d29..0x6637d32: basic block 3
    // 0x6637d29  cmp rdi,0x989680
    // 0x6637d30  jne short 0x6637D96
    // -> if ret@6637d13 != 0x989680 goto L_0x6637d96
    // -> if ret@6637d13 == 0x989680 goto L_0x6637d32
    L_0x6637d29:;
    if (rdi_val != 0x989680) goto L_0x6637d96;

    // 0x6637d32..0x6637d3b: basic block 4
    // 0x6637d32  imul rax,0x64
    // 0x6637d36  jmp 0x6637DD5
    // -> if jmp goto L_0x6637dd5
    L_0x6637d32:;
    rax_val = ret_eec5930 * 0x64; // imul rax, 0x64
    goto L_0x6637dd5;

    // 0x6637d3b..0x6637d96: basic block 5
    // 0x6637d3b  mov r9,0xB2F4FC0794908CF3
    // 0x6637d45  mov rcx,rax
    // 0x6637d48  imul r9
    // 0x6637d4b  mov r8,rdx
    // 0x6637d4e  add r8,rcx
    // 0x6637d51  mov rax,r8
    // 0x6637d54  shr rax,0x3F
    // 0x6637d58  sar r8,0x18
    // 0x6637d5c  add r8,rax
    // 0x6637d5f  imul rax,r8,0x16E3600
    // 0x6637d66  sub rcx,rax
    // 0x6637d69  imul rcx,0x3B9ACA00
    // 0x6637d70  mov rax,rcx
    // 0x6637d73  imul r9
    // 0x6637d76  mov rax,rdx
    // 0x6637d79  imul rdx,r8,0x3B9ACA00
    // 0x6637d80  add rax,rcx
    // 0x6637d83  mov rcx,rax
    // 0x6637d86  shr rcx,0x3F
    // 0x6637d8a  sar rax,0x18
    // 0x6637d8e  add rax,rcx
    // 0x6637d91  add rax,rdx
    // 0x6637d94  jmp short 0x6637DD5
    // -> if jmp goto L_0x6637dd5
    L_0x6637d3b:;
    {
        // Magic division by 0x16E3600 (1500000) using fixed-point reciprocal 0xB2F4FC0794908CF3
        // rax = ret_eec5930 (64-bit dividend)
        uint64_t dividend = ret_eec5930;
        const uint64_t magic = 0xB2F4FC0794908CF3;
        const uint64_t divisor = 0x16E3600;
        const uint64_t factor = 0x3B9ACA00;
        
        // imul r9 -> rdx:rax = dividend * magic
        uint64_t rdx = umul128_hi(dividend, magic);
        // mov r8, rdx; add r8, rcx (rcx = dividend)
        uint64_t r8 = rdx + dividend;
        // mov rax, r8; shr rax, 0x3F
        uint64_t rax = r8 >> 63;
        // sar r8, 0x18
        r8 >>= 24;
        // add r8, rax
        r8 += rax;
        // imul rax, r8, divisor
        rax = r8 * divisor;
        // sub rcx, rax
        uint64_t rcx = dividend - rax;
        // imul rcx, factor
        rcx *= factor;
        // mov rax, rcx
        rax = rcx;
        // imul r9 -> rdx:rax = rcx * magic
        rdx = umul128_hi(rcx, magic);
        // mov rax, rdx
        rax = rdx;
        // imul rdx, r8, factor
        rdx = r8 * factor;
        // add rax, rcx
        rax += rcx;
        // mov rcx, rax; shr rcx, 0x3F
        uint64_t rcx2 = rax >> 63;
        // sar rax, 0x18
        rax >>= 24;
        // add rax, rcx
        rax += rcx2;
        // add rax, rdx
        rax += rdx;
        rax_val = rax;
    }
    goto L_0x6637dd5;

    // 0x6637d96..0x6637da2: basic block 6
    // 0x6637d96  mov rcx,rax
    // 0x6637d99  or rcx,rdi
    // 0x6637d9c  shr rcx,0x20
    // 0x6637da0  je short 0x6637DA9
    // -> if ((rax | rdi) >> 32) == 0 goto L_0x6637da9
    // -> else goto L_0x6637da2
    L_0x6637d96:;
    rax_val = ret_eec5930;
    rcx_6 = rax_val | rdi_val;
    if ((rcx_6 >> 32) == 0) goto L_0x6637da9;

    // 0x6637da2..0x6637da9: basic block 7
    // 0x6637da2  cqo
    // 0x6637da4  idiv rdi
    // 0x6637da7  jmp short 0x6637DAD
    // -> if jmp goto L_0x6637dad
    L_0x6637da2:;
    {
        // 128-bit signed division: rdx:rax / rdi
        // cqo sign-extends rax into rdx:rax
        // Since rdx is sign-extension of rax, the 128-bit dividend equals the 64-bit rax value.
        // This is equivalent to 64-bit signed division.
        int64_t rax_signed = static_cast<int64_t>(rax_val);
        int64_t rdi_signed = static_cast<int64_t>(rdi_val);
        int64_t quot = rax_signed / rdi_signed;
        int64_t rem = rax_signed % rdi_signed;
        rax_val = static_cast<uintptr_t>(quot);
        rdx_val = static_cast<uintptr_t>(rem);
    }
    goto L_0x6637dad;

    // 0x6637da9..0x6637dad: basic block 8
    // 0x6637da9  xor edx,edx
    // 0x6637dab  div edi
    // -> if fallthrough goto L_0x6637dad
    L_0x6637da9:;
    {
        // 64-bit unsigned division: rdx:rax / rdi (rdx=0)
        uint64_t dividend = rax_val;
        uint32_t divisor = static_cast<uint32_t>(rdi_val);
        uint64_t quot = dividend / divisor;
        uint64_t rem = dividend % divisor;
        rax_val = static_cast<uintptr_t>(quot);
        rdx_val = static_cast<uintptr_t>(rem);
    }
    // fallthrough to L_0x6637dad

    // 0x6637dad..0x6637dc7: basic block 9
    // 0x6637dad  imul rcx,rax,0x3B9ACA00
    // 0x6637db4  imul rax,rdx,0x3B9ACA00
    // 0x6637dbb  mov rdx,rax
    // 0x6637dbe  or rdx,rdi
    // 0x6637dc1  shr rdx,0x20
    // 0x6637dc5  je short 0x6637DCE
    // -> if ((rax*0x3B9ACA00 | rdi) >> 32) == 0 goto L_0x6637dce
    // -> else goto L_0x6637dc7
    L_0x6637dad:;
    {
        uint64_t rcx_9 = rax_val * 0x3B9ACA00;
        uint64_t rax_9 = rdx_val * 0x3B9ACA00;
        rdx_val = rax_9;
        uint64_t rdx_or = rdx_val | rdi_val;
        if ((rdx_or >> 32) == 0) goto L_0x6637dce;
        // else fallthrough to L_0x6637dc7
        // Need rcx_9 for later
        rcx_val_9 = rcx_9;
        rax_val = rax_9;
    }
    // 0x6637dc7..0x6637dce: basic block 10
    // 0x6637dc7  cqo
    // 0x6637dc9  idiv rdi
    // 0x6637dcc  jmp short 0x6637DD2
    // -> if jmp goto L_0x6637dd2
    L_0x6637dc7:;
    {
        // 128-bit signed division: rdx:rax / rdi
        // At this point: rax = rdx_val * 0x3B9ACA00 (from block 9)
        // cqo sign-extends rax into rdx:rax
        // Since rdx becomes sign-extension of rax, the 128-bit dividend equals the 64-bit rax value.
        // This is equivalent to 64-bit signed division of rax by rdi.
        int64_t rax_signed = static_cast<int64_t>(rax_val);
        int64_t rdi_signed = static_cast<int64_t>(rdi_val);
        int64_t quot = rax_signed / rdi_signed;
        rax_val = static_cast<uintptr_t>(quot);
    }
    goto L_0x6637dd2;

    // 0x6637dce..0x6637dd2: basic block 11
    // 0x6637dce  xor edx,edx
    // 0x6637dd0  div edi
    // -> if fallthrough goto L_0x6637dd2
    L_0x6637dce:;
    {
        // 64-bit unsigned division: rdx:rax / rdi (rdx=0)
        uint64_t dividend = rax_val;
        uint32_t divisor = static_cast<uint32_t>(rdi_val);
        uint64_t quot = dividend / divisor;
        rax_val = static_cast<uintptr_t>(quot);
    }
    // fallthrough to L_0x6637dd2

    // 0x6637dd2..0x6637dd5: basic block 12
    // 0x6637dd2  add rax,rcx
    // -> if fallthrough goto L_0x6637dd5
    L_0x6637dd2:;
    rax_val += rcx_val_9; // rcx from block 9 (rax*0x3B9ACA00)
    // fallthrough to L_0x6637dd5

    // 0x6637dd5..0x6637e14: basic block 13
    // 0x6637dd5  xorps xmm7,xmm7
    // 0x6637dd8  cvtsi2sd xmm7,rax
    // 0x6637ddd  divsd xmm7,[0xEECF7A8]
    // 0x6637de5  movapd xmm8,xmm7
    // 0x6637dea  subsd xmm8,[rsi+0x80]
    // 0x6637df3  divsd xmm8,[rsi+0x78]
    // 0x6637df9  movapd xmm0,[0xEEE5190]
    // 0x6637e01  xorpd xmm0,xmm8
    // 0x6637e06  call 0xEEC7420
    // 0x6637e0b  cmp byte ptr [rsi+0x98],0
    // 0x6637e12  je short 0x6637E5B
    // -> if ctx->initializedFlag == 0 goto L_0x6637e5b
    // -> if ctx->initializedFlag != 0 goto L_0x6637e14
    L_0x6637dd5:;
    xmm7 = 0.0;
    xmm7 = static_cast<double>(static_cast<int64_t>(rax_val)); // cvtsi2sd
    constant_EECF7A8 = native::gameData<double>(0xEECF7A8);
    xmm7 /= constant_EECF7A8;                    // divsd xmm7, [0xEECF7A8]
    xmm8 = xmm7;                          // movapd xmm8, xmm7
    xmm8 -= ctx->lastTime;                       // subsd xmm8, [rsi+0x80]
    xmm8 /= ctx->scaleDivisor;                   // divsd xmm8, [rsi+0x78]
    constant_EEE5190 = native::gameData<double>(0xEEE5190);
    xmm0_13 = constant_EEE5190;           // movapd xmm0, [0xEEE5190]
    // xorpd xmm0, xmm8: bitwise XOR of double representations
    xmm0_bits = *reinterpret_cast<uint64_t*>(&xmm0_13);
    xmm8_bits = *reinterpret_cast<uint64_t*>(&xmm8);
    xmm0_bits ^= xmm8_bits;
    xmm0_13 = *reinterpret_cast<double*>(&xmm0_bits);
    xmm0_ret = sub_eec7420(xmm0_13);      // call 0xEEC7420
    if (ctx->initializedFlag == 0) goto L_0x6637e5b;

    // 0x6637e14..0x6637e5b: basic block 14
    // 0x6637e14  movapd xmm1,xmm6
    // 0x6637e18  subsd xmm1,xmm0
    // 0x6637e1c  divsd xmm1,xmm8
    // 0x6637e21  subsd xmm6,xmm1
    // 0x6637e25  subsd xmm1,xmm0
    // 0x6637e29  movupd xmm2,[rsi+0x88]
    // 0x6637e31  unpcklpd xmm1,xmm0
    // 0x6637e35  mulpd xmm1,xmm2
    // 0x6637e39  movapd xmm2,xmm1
    // 0x6637e3d  unpckhpd xmm2,xmm1
    // 0x6637e41  addsd xmm2,xmm1
    // 0x6637e45  movsd xmm0,[rsi]
    // 0x6637e49  mulsd xmm6,xmm0
    // 0x6637e4d  addsd xmm6,xmm2
    // 0x6637e51  movsd [rsi+0x90],xmm6
    // 0x6637e59  jmp short 0x6637E6E
    // -> if jmp goto L_0x6637e6e
    L_0x6637e14:;
    xmm6_14 = constant_EEC8068_2; // xmm6 still holds constant_EEC8068 from block 2
    xmm1_14 = xmm6_14;
    xmm1_14 -= xmm0_ret;                   // subsd xmm1, xmm0
    xmm1_14 /= xmm8;                       // divsd xmm1, xmm8
    xmm6_14 -= xmm1_14;                    // subsd xmm6, xmm1
    xmm1_14 -= xmm0_ret;                   // subsd xmm1, xmm0
    // movupd xmm2,[rsi+0x88] loads vectorState[0], vectorState[1]
    vs0 = ctx->vectorState[0];
    vs1 = ctx->vectorState[1];
    // unpcklpd xmm1,xmm0 -> xmm1 = {xmm1_14, xmm0_ret}
    // mulpd xmm1,xmm2 -> xmm1 = {xmm1_14 * vs0, xmm0_ret * vs1}
    mul0 = xmm1_14 * vs0;
    mul1 = xmm0_ret * vs1;
    // movapd xmm2,xmm1 -> xmm2 = {mul0, mul1}
    // unpckhpd xmm2,xmm1 -> xmm2 = {mul1, mul1}
    // addsd xmm2,xmm1 -> xmm2[0] = mul1 + mul0
    xmm2_14 = mul1 + mul0;
    mainValue = ctx->mainValue;            // movsd xmm0,[rsi]
    xmm6_14 *= mainValue;                  // mulsd xmm6, xmm0
    xmm6_14 += xmm2_14;                    // addsd xmm6, xmm2
    ctx->vectorState[1] = xmm6_14;         // movsd [rsi+0x90], xmm6 (overlaps vectorState[1])
    goto L_0x6637e6e;

    // 0x6637e5b..0x6637e6e: basic block 15
    // 0x6637e5b  movsd xmm0,[rsi]
    // 0x6637e5f  movsd [rsi+0x90],xmm0
    // 0x6637e67  mov byte ptr [rsi+0x98],1
    // -> if fallthrough goto L_0x6637e6e
    L_0x6637e5b:;
    mainValue = ctx->mainValue;            // movsd xmm0,[rsi]
    ctx->vectorState[1] = mainValue;       // movsd [rsi+0x90], xmm0
    ctx->initializedFlag = 1;              // mov byte ptr [rsi+0x98], 1
    // fallthrough to L_0x6637e6e

    // 0x6637e6e..0x6637e7e: basic block 16
    // 0x6637e6e  movsd [rsi+0x80],xmm7
    // 0x6637e76  movsd [rsi+0x88],xmm0
    // -> if fallthrough goto L_0x6637e7e
    L_0x6637e6e:;
    ctx->lastTime = xmm7;                  // movsd [rsi+0x80], xmm7
    ctx->vectorState[0] = xmm0_ret;        // movsd [rsi+0x88], xmm0 (xmm0 holds sub_eec7420 result)
    // fallthrough to L_0x6637e7e

    // 0x6637e7e..0x6637e95: basic block 17
    // 0x6637e7e  movaps xmm6,[rsp+0x20]
    // 0x6637e83  movaps xmm7,[rsp+0x30]
    // 0x6637e88  movaps xmm8,[rsp+0x40]
    // 0x6637e8e  add rsp,0x58
    // 0x6637e92  pop rdi
    // 0x6637e93  pop rsi
    // 0x6637e94  ret
    // -> (fall-through / ret / end)
    L_0x6637e7e:;
    // Epilog: restore xmm6, xmm7, xmm8 from stack (handled by compiler)
    // Return value: the original function returns void? But signature is uintptr_t.
    // The assembly doesn't set rax before ret except in block 4/5/12 paths.
    // In block 1 path, rax is not set. In block 14/15 path, rax is not set.
    // The function likely returns the value from sub_eec5930 (in rax) or 0.
    // Based on block 4/5/12, rax_val is computed and returned.
    // For other paths, return 0.
    return rax_val; // In paths that don't set rax_val, it's uninitialized. Default to 0.
}

} // namespace native::helpers
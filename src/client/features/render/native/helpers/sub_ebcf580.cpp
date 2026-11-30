// LIFT 0xebcf580 size 0x141 1.26.62.01 sub_ebcf580
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebcf580.h"


namespace native::helpers {

static_assert(offsetof(sub_ebcf580_rsp, unit) == 0x20, "sub_0xebcf580 rsp+0x20 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_infix) == 0x28, "sub_0xebcf580 rsp+0x28 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_end) == 0x30, "sub_0xebcf580 rsp+0x30 field");
static_assert(sizeof(sub_ebcf580_rsp) >= 0x34, "sub_0xebcf580 rsp sizeof lower bound");

// Callee at 0xebcf4e0 (boundary=vendor). The original passes the double's raw
// bits in r9 (movq r9,xmm3) and the three format chars in stack shadow space
// [rsp+0x20] / [rsp+0x28] / [rsp+0x30], so the 4th parameter is the bit pattern.
uintptr_t sub_ebcf4e0(void* self, int32_t a2, const char* fmt, uint64_t value_bits,
                      char unit, char unit_infix, char unit_end);

LIFT_FN(sub_ebcf580, "sub_ebcf580", 0xebcf580, sub_ebcf580, nullptr);

// Verbatim call instructions from the disassembly of [0xebcf580, 0xebcf6c1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xebcf6b7  call 0xEBCF4E0
#endif

uintptr_t sub_ebcf580(void* self, int32_t a2, int64_t a3, int32_t a4) {
    // 0xebcf580..0xebcf592: basic block 0
    // 0xebcf580  sub rsp,0x48
    // 0xebcf584  mov r10d,edx
    // 0xebcf587  mov r11,rcx
    // 0xebcf58a  xorps xmm3,xmm3
    // 0xebcf58d  test r8,r8
    // 0xebcf590  js short 0xEBCF599   -> if a3 < 0 goto L_0xebcf599 ; else goto L_0xebcf592
    sub_ebcf580_rsp state{};
    double val = 0.0;
    uint64_t r8v = 0;
    uint64_t rem = 0;
    int cl = 0;
    int counter = 0;
    if (a3 < 0) goto L_0xebcf599;

    // 0xebcf592..0xebcf599: basic block 1
    // 0xebcf592  cvtsi2sd xmm3,r8
    // 0xebcf597  jmp short 0xEBCF5B1   -> goto L_0xebcf5b1
    L_0xebcf592:;
    val = static_cast<double>(a3);
    goto L_0xebcf5b1;

    // 0xebcf599..0xebcf5b1: basic block 2
    // 0xebcf599  mov rax,r8
    // 0xebcf59c  mov rcx,r8
    // 0xebcf59f  shr rcx,1
    // 0xebcf5a2  and eax,1
    // 0xebcf5a5  or rcx,rax
    // 0xebcf5a8  cvtsi2sd xmm3,rcx
    // 0xebcf5ad  addsd xmm3,xmm3       -> fallthrough L_0xebcf5b1
    L_0xebcf599:;
    {
        uint64_t t = ((uint64_t)a3 >> 1) | ((uint64_t)a3 & 1ULL);
        val = 2.0 * static_cast<double>(t);
    }
    goto L_0xebcf5b1;

    // 0xebcf5b1..0xebcf5be: basic block 3
    // 0xebcf5b1  mov rax,r8
    // 0xebcf5b4  and eax,0x7FF
    // 0xebcf5b9  test r9d,r9d
    // 0xebcf5bc  jne short 0xEBCF631   -> if a4 != 0 goto L_0xebcf631 ; else goto L_0xebcf5be
    L_0xebcf5b1:;
    r8v = static_cast<uint64_t>(a3);
    rem = r8v & 0x7FFULL;
    if (a4 != 0) goto L_0xebcf631;

    // 0xebcf5be..0xebcf5c5: basic block 4
    // 0xebcf5be  xor cl,cl
    // 0xebcf5c0  cmp r8,rax
    // 0xebcf5c3  je short 0xEBCF602    -> if r8v == rem goto L_0xebcf602 ; else goto L_0xebcf5c5
    L_0xebcf5be:;
    cl = 0;
    if (r8v == rem) goto L_0xebcf602;

    // 0xebcf5c5..0xebcf5d7: basic block 5
    // 0xebcf5c5  movsd xmm0,[0xEF3F0C0]   ; data_ef3f0c0 = 0.001
    // 0xebcf5cd  mov r9,0x624DD2F1A9FBE77 ; magic /1000
    // -> fallthrough L_0xebcf5d7
    L_0xebcf5c5:;

    // 0xebcf5d7..0xebcf5dc: basic block 6
    // 0xebcf5d7  cmp cl,9
    // 0xebcf5da  jae short 0xEBCF602    -> if cl >=u 9 goto L_0xebcf602 ; else goto L_0xebcf5dc
    L_0xebcf5d7:;
    if (cl >= 9) goto L_0xebcf602;

    // 0xebcf5dc..0xebcf602: basic block 7
    // 0xebcf5dc  mov rax,r9
    // 0xebcf5df  mulsd xmm3,xmm0
    // 0xebcf5e3  inc cl
    // 0xebcf5e5  mul r8
    // 0xebcf5e8  sub r8,rdx
    // 0xebcf5eb  shr r8,1
    // 0xebcf5ee  add r8,rdx
    // 0xebcf5f1  shr r8,9
    // 0xebcf5f5  mov rax,r8
    // 0xebcf5f8  and eax,0x7FF
    // 0xebcf5fd  cmp r8,rax
    // 0xebcf600  jne short 0xEBCF5D7   -> if r8v != rem goto L_0xebcf5d7 ; else goto L_0xebcf602
    L_0xebcf5dc:;
    {
        const double mult = 0.001;
        const uint64_t magic = 0x624DD2F1A9FBE77ULL;
        uint64_t high = 0;
        (void)_umul128(magic, r8v, &high);
        val *= mult;
        cl += 1;
        uint64_t h = high;
        r8v = r8v - h;
        r8v >>= 1;
        r8v = r8v + h;
        r8v >>= 9;
        rem = r8v & 0x7FFULL;
    }
    if (r8v != rem) goto L_0xebcf5d7;
    goto L_0xebcf602;

    // 0xebcf631..0xebcf639: basic block 9
    // 0xebcf631  xor r9b,r9b
    // 0xebcf634  cmp r8,rax
    // 0xebcf637  je short 0xEBCF65F     -> if r8v == rem goto L_0xebcf65f ; else goto L_0xebcf639
    L_0xebcf631:;
    counter = 0;
    if (r8v == rem) goto L_0xebcf65f;

    // 0xebcf639..0xebcf641: basic block 10
    // 0xebcf639  movsd xmm0,[0xEF3F0B8] ; data_ef3f0b8 = 2^-10
    // -> fallthrough L_0xebcf641
    L_0xebcf639:;

    // 0xebcf641..0xebcf647: basic block 11
    // 0xebcf641  cmp r9b,9
    // 0xebcf645  jae short 0xEBCF65F    -> if counter >=u 9 goto L_0xebcf65f ; else goto L_0xebcf647
    L_0xebcf641:;
    if (counter >= 9) goto L_0xebcf65f;

    // 0xebcf647..0xebcf65f: basic block 12
    // 0xebcf647  shr r8,0xA
    // 0xebcf64b  inc r9b
    // 0xebcf64e  mov rax,r8
    // 0xebcf651  mulsd xmm3,xmm0
    // 0xebcf655  and eax,0x7FF
    // 0xebcf5a  cmp r8,rax
    // 0xebcf65d  jne short 0xEBCF641    -> if r8v != rem goto L_0xebcf641 ; else goto L_0xebcf65f
    L_0xebcf647:;
    {
        const double mult = 0.0009765625;
        r8v >>= 10;
        counter += 1;
        val *= mult;
        rem = r8v & 0x7FFULL;
    }
    if (r8v != rem) goto L_0xebcf641;
    goto L_0xebcf65f;

    // 0xebcf65f..0xebcf6a5: basic block 13
    // 0xebcf65f  xor r8d,r8d
    // 0xebcf662  movzx eax,r9b
    // 0xebcf666  test r9b,r9b
    // 0xebcf669  mov dword ptr [rsp+0x30],0x42
    // 0xebcf671  mov edx,r8d
    // 0xebcf674  lea rcx,[0xEF3F078]   ; "BkMGTPEZY"
    // 0xebcf67b  mov r9d,0x20
    // 0xebcf681  movsx ecx,byte ptr [rax+rcx]
    // 0xebcf685  mov eax,0x69
    // 0xebcf68a  cmovne edx,eax
    // 0xebcf68d  mov [rsp+0x28],edx
    // 0xebcf691  lea eax,[rcx-0x61]
    // 0xebcf694  cmp eax,0x19
    // 0xebcf697  cmovbe r8d,r9d
    // 0xebcf69b  sub cl,r8b
    // 0xebcf69e  movsx eax,cl
    // 0xebcf6a1  mov [rsp+0x20],eax    -> fallthrough L_0xebcf6a5
    L_0xebcf65f:;
    {
        state.unit_end = 0x42u;
        state.unit_infix = (counter != 0) ? static_cast<std::uint8_t>('i') : static_cast<std::uint8_t>(0);
        char c1 = static_cast<char>("BkMGTPEZY"[counter]);
        if (static_cast<uint32_t>(c1 - 'a') <= 0x19u) c1 = static_cast<char>(c1 - 0x20);
        state.unit = static_cast<std::uint8_t>(c1);
    }
    goto L_0xebcf6a5;

    // 0xebcf602..0xebcf631: basic block 8
    // 0xebcf602  xor r8d,r8d
    // 0xebcf605  movzx eax,cl
    // 0xebcf608  test cl,cl
    // 0xebcf60a  mov [rsp+0x30],r8
    // 0xebcf60f  mov edx,r8d
    // 0xebcf612  lea rcx,[0xEF3F078]   ; "BkMGTPEZY"
    // 0xebcf619  mov r9d,0x42
    // 0xebcf61f  movsx ecx,byte ptr [rax+rcx]
    // 0xebcf623  cmovne edx,r9d
    // 0xebcf627  mov [rsp+0x28],edx
    // 0xebcf62b  mov [rsp+0x20],ecx
    // 0xebcf62f  jmp short 0xEBCF6A5   -> goto L_0xebcf6a5
    L_0xebcf602:;
    {
        state.unit_end = 0u;
        state.unit_infix = (cl != 0) ? static_cast<std::uint8_t>('B') : static_cast<std::uint8_t>(0);
        state.unit = static_cast<std::uint8_t>("BkMGTPEZY"[cl]);
    }
    goto L_0xebcf6a5;

    // 0xebcf6a5..0xebcf6c1: basic block 14
    // 0xebcf6a5  movq r9,xmm3
    // 0xebcf6aa  lea r8,[0xF875B98]   ; "%0.2f %c%c%c"
    // 0xebcf6b1  mov edx,r10d
    // 0xebcf6b4  mov rcx,r11
    // 0xebcf6b7  call 0xEBCF4E0       -> sub_ebcf4e0
    // 0xebcf6bc  add rsp,0x48
    // 0xebcf6c0  ret
    L_0xebcf6a5:;
    {
        uint64_t bits = 0;
        std::memcpy(&bits, &val, sizeof(bits));
        return static_cast<uintptr_t>(sub_ebcf4e0(self, a2, "%0.2f %c%c%c", bits,
                                                  static_cast<char>(state.unit),
                                                  static_cast<char>(state.unit_infix),
                                                  static_cast<char>(state.unit_end)));
    }
}

} // namespace native::helpers

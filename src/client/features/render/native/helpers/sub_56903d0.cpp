// LIFT 0x56903d0 size 0x4a4 1.26.62.01 sub_56903d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56903d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

extern "C" void sub_75b60();

namespace {
using unary_fn = void (*)(void*);

[[noreturn]] void bad_length() {
    sub_75b60();
    __assume(0);
}
} // namespace

LIFT_FN(sub_56903d0, "sub_56903d0", 0x56903d0, sub_56903d0, nullptr);

// Verbatim call instructions from the disassembly of [0x56903d0, 0x5690874) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5690487  call 0xA78940
0x56904b1  call qword ptr [0xF99FFA0]
0x56904c8  call qword ptr [0xF99FFA0]
0x5690633  call 0xE93B480
0x56906ac  call 0xA78940
0x56906d9  call qword ptr [0xF99FFA0]
0x56906f3  call qword ptr [0xF99FFA0]
0x569071c  call 0xEEC6DE0
0x569077d  call 0x5689800
0x56907c6  call 0xA78940
0x56907ef  call qword ptr [0xF99FFA0]
0x5690805  call qword ptr [0xF99FFA0]
0x5690827  call 0xEEC6DE0
0x569086e  call 0x75B60
#endif

// Ranges: every instruction of [0x56903d0, 0x5690874) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(sizeof(void*) == 8, "sub_56903d0 x64 ABI");

void* sub_56903d0(void* self, void* a1, void* a2, void* a3, void* a4) {
    struct OutAlloc {
        std::uint64_t buffer_holder;
        std::uint64_t control;
        std::uint64_t offset;
        std::uint64_t pad0x18;
        std::uint64_t pad0x20;
        std::uint64_t pad0x28;
    };
    OutAlloc outvec{};
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t st00 = 0, st08 = 0, st10 = 0, st18 = 0, st20 = 0;
    std::uint64_t stm8 = 0, stm10 = 0, stm18 = 0, stm20 = 0, stm28 = 0;
    double scale = 0.0;
    float fx = 0.0f, fy = 0.0f, fz = 0.0f, sq = 0.0f;
    std::uint32_t ecx32 = 0;

    // 0x56903d0..0x5690416: basic block 0
    // 0x56903d0  push rbp
    // 0x56903d1  push r15
    // 0x56903d3  push r14
    // 0x56903d5  push r13
    // 0x56903d7  push r12
    // 0x56903d9  push rsi
    // 0x56903da  push rdi
    // 0x56903db  push rbx
    // 0x56903dc  sub rsp,0xC8
    // 0x56903e3  lea rbp,[rsp+0x80]
    // 0x56903eb  movapd [rbp+0x30],xmm6
    // 0x56903f0  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x56903f8  mov rbx,r9
    // 0x56903fb  mov r12,r8
    // 0x56903fe  mov r14,rdx
    // 0x5690401  mov r15,[r8+0x40]
    // 0x5690405  add r12,0x40
    // 0x5690409  cmp r15,r12
    // 0x569040c  mov [rbp+0x18],rcx
    // 0x5690410  je 0x56904EE
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56904ee
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690416
    L_0x56903d0:;
    rbx = reinterpret_cast<std::uint64_t>(a3);
    r12 = reinterpret_cast<std::uint64_t>(a2);
    r14 = reinterpret_cast<std::uint64_t>(a1);
    r15 = *reinterpret_cast<std::uint64_t*>(r12 + 0x40);
    r12 += 0x40;
    st18 = reinterpret_cast<std::uint64_t>(self);
    if (r15 == r12) goto L_0x56904ee;

    // 0x5690416..0x5690430: basic block 1
    // 0x5690416  xor esi,esi
    // 0x5690418  mov rax,0x8F5C28F5C28F5C29
    // 0x5690422  mov rcx,r15
    // 0x5690425  nop [rax+rax]
    // -> if fallthrough goto L_0x5690430
    L_0x5690416:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x5690430..0x569044b: basic block 2
    // 0x5690430  mov rdx,[rcx+0x18]
    // 0x5690434  sub rdx,[rcx+0x10]
    // 0x5690438  mov rcx,[rcx]
    // 0x569043b  sar rdx,3
    // 0x569043f  imul rdx,rax
    // 0x5690443  add rsi,rdx
    // 0x5690446  cmp rcx,r12
    // 0x5690449  jne short 0x5690430
    // -> if ? != a2+0x40 goto L_0x5690430
    // -> if ? == a2+0x40 goto L_0x569044b
    L_0x5690430:;
    do {
        rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x18);
        rdx -= *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
        rcx = *reinterpret_cast<std::uint64_t*>(rcx);
        rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 3);
        rdx *= rax;
        rsi += rdx;
    } while (rcx != r12);

    // 0x569044b..0x569045b: basic block 3
    // 0x569044b  mov rcx,[r14]
    // 0x569044e  test rsi,rsi
    // 0x5690451  mov [rbp+0x20],rcx
    // 0x5690455  je 0x56904F5
    // -> if ? == 0 goto L_0x56904f5
    // -> if ? != 0 goto L_0x569045b
    L_0x569044b:;
    rcx = *reinterpret_cast<std::uint64_t*>(r14);
    st20 = rcx;
    if (rsi == 0) goto L_0x56904f5;

    // 0x569045b..0x569046e: basic block 4
    // 0x569045b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5690465  cmp rsi,rax
    // 0x5690468  jae 0x569086E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569086e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569046e
    L_0x569045b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569086e;

    // 0x569046e..0x56904a1: basic block 5
    // 0x569046e  lea rax,[rsi*8]
    // 0x5690476  lea r8,[rax+rax*2]
    // 0x569047a  mov rcx,[rcx]
    // 0x569047d  lea rdx,[rbp-0x58]
    // 0x5690481  mov r9d,1
    // 0x5690487  call 0xA78940
    // 0x569048c  nop
    // 0x569048d  mov rdi,[rbp-0x48]
    // 0x5690491  mov rax,[rbp-0x58]
    // 0x5690495  mov r15,[rbp-0x50]
    // 0x5690499  mov r13,[rax]
    // 0x569049c  test r15,r15
    // 0x569049f  je short 0x56904CE
    // -> if ? == 0 goto L_0x56904ce
    // -> if ? != 0 goto L_0x56904a1
    L_0x569046e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = reinterpret_cast<std::uint64_t>(&outvec);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rdi = outvec.offset;
    rax = outvec.buffer_holder;
    r15 = outvec.control;
    r13 = *reinterpret_cast<std::uint64_t*>(rax);
    if (r15 == 0) goto L_0x56904ce;

    // 0x56904a1..0x56904a8: basic block 6
    // 0x56904a1  lock dec dword ptr [r15+8]
    // 0x56904a6  jne short 0x56904CE
    // -> if (Dec ?) != 0 goto L_0x56904ce
    // -> if (Dec ?) == 0 goto L_0x56904a8
    L_0x56904a1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56904ce;

    // 0x56904a8..0x56904be: basic block 7
    // 0x56904a8  mov rax,[r15]
    // 0x56904ab  mov rax,[rax]
    // 0x56904ae  mov rcx,r15
    // 0x56904b1  call qword ptr [0xF99FFA0]
    // 0x56904b7  lock dec dword ptr [r15+0xC]
    // 0x56904bc  jne short 0x56904CE
    // -> if (Dec ?) != 0 goto L_0x56904ce
    // -> if (Dec ?) == 0 goto L_0x56904be
    L_0x56904a8:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = r15;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56904ce;

    // 0x56904be..0x56904ce: basic block 8
    // 0x56904be  mov rax,[r15]
    // 0x56904c1  mov rax,[rax+8]
    // 0x56904c5  mov rcx,r15
    // 0x56904c8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56904ce
    L_0x56904be:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = r15;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56904ce..0x56904e9: basic block 9
    // 0x56904ce  add r13,rdi
    // 0x56904d1  lea rax,[rsi+rsi*2]
    // 0x56904d5  lea rsi,[rax*8]
    // 0x56904dd  add rsi,r13
    // 0x56904e0  mov r15,[r12]
    // 0x56904e4  cmp r15,r12
    // 0x56904e7  jne short 0x5690503
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690503
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56904e9
    L_0x56904ce:;
    r13 += rdi;
    rax = rsi + rsi * 2;
    rsi = rax * 8;
    rsi += r13;
    r15 = *reinterpret_cast<std::uint64_t*>(r12);
    if (r15 != r12) goto L_0x5690503;

    // 0x56904e9..0x56904ee: basic block 10
    // 0x56904e9  jmp 0x5690832
    // -> if jmp goto L_0x5690832
    L_0x56904e9:;
    goto L_0x5690832;

    // 0x56904ee..0x56904f5: basic block 11
    // 0x56904ee  mov rax,[r14]
    // 0x56904f1  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x56904f5
    L_0x56904ee:;
    rax = *reinterpret_cast<std::uint64_t*>(r14);
    st20 = rax;

    // 0x56904f5..0x5690503: basic block 12
    // 0x56904f5  xor esi,esi
    // 0x56904f7  xor r13d,r13d
    // 0x56904fa  cmp r15,r12
    // 0x56904fd  je 0x5690832
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5690832
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5690503
    L_0x56904f5:;
    rsi = 0;
    r13 = 0;
    if (r15 == r12) goto L_0x5690832;

    // 0x5690503..0x569051c: basic block 13
    // 0x5690503  mov [rbp-0x10],r12
    // 0x5690507  mov [rbp-8],r14
    // 0x569050b  movsd xmm6,[0xF25B278]
    // 0x5690513  mov r12,r13
    // 0x5690516  mov [rbp-0x18],rbx
    // 0x569051a  jmp short 0x569052D
    // -> if jmp goto L_0x569052d
    L_0x5690503:;
    stm10 = r12;
    stm8 = r14;
    scale = native::gameData<double>(0xF25B278);
    r12 = r13;
    stm18 = rbx;
    goto L_0x569052d;

    // 0x569051c..0x5690520: basic block 14
    // 0x569051c  nop [rax]
    // -> if fallthrough goto L_0x5690520
    L_0x569051c:;

    // 0x5690520..0x569052d: basic block 15
    // 0x5690520  mov r15,[r15]
    // 0x5690523  cmp r15,[rbp-0x10]
    // 0x5690527  je 0x569074C
    // -> if ? == ? goto L_0x569074c
    // -> if ? != ? goto L_0x569052d
    L_0x5690520:;
    r15 = *reinterpret_cast<std::uint64_t*>(r15);
    if (r15 == stm10) goto L_0x569074c;

    // 0x569052d..0x569053a: basic block 16
    // 0x569052d  mov r14,[r15+0x10]
    // 0x5690531  mov r8,[r15+0x18]
    // 0x5690535  cmp r14,r8
    // 0x5690538  je short 0x5690520
    // -> if ? == ? goto L_0x5690520
    // -> if ? != ? goto L_0x569053a
    L_0x569052d:;
    r14 = *reinterpret_cast<std::uint64_t*>(r15 + 0x10);
    r8 = *reinterpret_cast<std::uint64_t*>(r15 + 0x18);
    if (r14 == r8) goto L_0x5690520;

    // 0x569053a..0x569054f: basic block 17
    // 0x569053a  lea rax,[r15+0x28]
    // 0x569053e  mov [rbp],rax
    // 0x5690542  mov [rbp+8],r8
    // 0x5690546  mov [rbp-0x20],r15
    // 0x569054a  jmp 0x56905E6
    // -> if jmp goto L_0x56905e6
    L_0x569053a:;
    rax = r15 + 0x28;
    st00 = rax;
    st08 = r8;
    stm20 = r15;
    goto L_0x56905e6;

    // 0x569054f..0x5690550: basic block 18
    // 0x569054f  nop
    // -> if fallthrough goto L_0x5690550
    L_0x569054f:;

    // 0x5690550..0x56905c0: basic block 19
    // 0x5690550  movzx eax,word ptr [r14+0x3E]
    // 0x5690555  mov rcx,[r15+0x688]
    // 0x569055c  lea rax,[rax+rax*2]
    // 0x5690560  mov rdx,[rbp+0xB0]
    // 0x5690567  mov rdx,[rdx]
    // 0x569056a  movss xmm0,[rcx+rax*4+8]
    // 0x5690570  subss xmm0,[rdx+0xA0]
    // 0x5690578  movss xmm1,[rcx+rax*4]
    // 0x569057d  movss xmm2,[rcx+rax*4+4]
    // 0x5690583  subss xmm2,[rdx+0x9C]
    // 0x569058b  subss xmm1,[rdx+0x98]
    // 0x5690593  mulss xmm0,xmm0
    // 0x5690597  mulss xmm2,xmm2
    // 0x569059b  mulss xmm1,xmm1
    // 0x569059f  addss xmm1,xmm2
    // 0x56905a3  addss xmm1,xmm0
    // 0x56905a7  xorps xmm0,xmm0
    // 0x56905aa  cvtss2sd xmm0,xmm1
    // 0x56905ae  mulsd xmm0,xmm6
    // 0x56905b2  cvttsd2si rdi,xmm0
    // 0x56905b7  cmp r12,rsi
    // 0x56905ba  je 0x5690648
    // -> if ? == ? goto L_0x5690648
    // -> if ? != ? goto L_0x56905c0
    L_0x5690550:;
    rax = *reinterpret_cast<std::uint16_t*>(r14 + 0x3E);
    rcx = *reinterpret_cast<std::uint64_t*>(r15 + 0x688);
    rdx = reinterpret_cast<std::uint64_t>(a4);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx);
    fx = *reinterpret_cast<float*>(rcx + rax * 12);
    fy = *reinterpret_cast<float*>(rcx + rax * 12 + 4);
    fz = *reinterpret_cast<float*>(rcx + rax * 12 + 8);
    fx -= *reinterpret_cast<float*>(rdx + 0x98);
    fy -= *reinterpret_cast<float*>(rdx + 0x9C);
    fz -= *reinterpret_cast<float*>(rdx + 0xA0);
    sq = fx * fx;
    sq += fy * fy;
    sq += fz * fz;
    rdi = static_cast<std::uint64_t>(
        static_cast<std::int64_t>(static_cast<double>(sq) * scale));
    if (r12 == rsi) goto L_0x5690648;

    // 0x56905c0..0x56905d6: basic block 20
    // 0x56905c0  mov [r12],rdi
    // 0x56905c4  mov [r12+8],r14
    // 0x56905c9  mov rax,[rbp]
    // 0x56905cd  mov [r12+0x10],rax
    // 0x56905d2  add r12,0x18
    // -> if fallthrough goto L_0x56905d6
    L_0x56905c0:;
    *reinterpret_cast<std::uint64_t*>(r12) = rdi;
    *reinterpret_cast<std::uint64_t*>(r12 + 8) = r14;
    *reinterpret_cast<std::uint64_t*>(r12 + 0x10) = st00;
    r12 += 0x18;

    // 0x56905d6..0x56905e6: basic block 21
    // 0x56905d6  add r14,0xC8
    // 0x56905dd  cmp r14,r8
    // 0x56905e0  je 0x5690520
    // -> if ? == ? goto L_0x5690520
    // -> if ? != ? goto L_0x56905e6
    L_0x56905d6:;
    r14 += 0xC8;
    if (r14 == r8) goto L_0x5690520;

    // 0x56905e6..0x56905f5: basic block 22
    // 0x56905e6  mov rax,[r14]
    // 0x56905e9  mov ecx,eax
    // 0x56905eb  not ecx
    // 0x56905ed  test ecx,0x2807008
    // 0x56905f3  jne short 0x56905D6
    // -> if (? & 0x2807008) != 0 goto L_0x56905d6
    // -> if (? & 0x2807008) == 0 goto L_0x56905f5
    L_0x56905e6:;
    rax = *reinterpret_cast<std::uint64_t*>(r14);
    ecx32 = ~static_cast<std::uint32_t>(rax);
    if ((ecx32 & 0x2807008u) != 0) goto L_0x56905d6;

    // 0x56905f5..0x56905fe: basic block 23
    // 0x56905f5  mov rcx,[r14+8]
    // 0x56905f9  and ecx,0x40
    // 0x56905fc  je short 0x56905D6
    // -> if (? & 0x40) == 0 goto L_0x56905d6
    // -> if (? & 0x40) != 0 goto L_0x56905fe
    L_0x56905f5:;
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 8);
    if ((static_cast<std::uint32_t>(rcx) & 0x40u) == 0) goto L_0x56905d6;

    // 0x56905fe..0x5690606: basic block 24
    // 0x56905fe  test al,1
    // 0x5690600  je 0x5690550
    // -> if (? & 0x1) == 0 goto L_0x5690550
    // -> if (? & 0x1) != 0 goto L_0x5690606
    L_0x56905fe:;
    if ((static_cast<std::uint32_t>(rax) & 1u) == 0) goto L_0x5690550;

    // 0x5690606..0x5690619: basic block 25
    // 0x5690606  mov rdi,[rbx]
    // 0x5690609  mov rcx,[rdi]
    // 0x569060c  mov rdx,[rdi+8]
    // 0x5690610  cmp rcx,rdx
    // 0x5690613  je 0x5690550
    // -> if ? == ? goto L_0x5690550
    // -> if ? != ? goto L_0x5690619
    L_0x5690606:;
    rdi = *reinterpret_cast<std::uint64_t*>(rbx);
    rcx = *reinterpret_cast<std::uint64_t*>(rdi);
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x5690550;

    // 0x5690619..0x5690629: basic block 26
    // 0x5690619  mov rax,[r15+0x8B0]
    // 0x5690620  test rax,rax
    // 0x5690623  je 0x5690550
    // -> if ? == 0 goto L_0x5690550
    // -> if ? != 0 goto L_0x5690629
    L_0x5690619:;
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x8B0);
    if (rax == 0) goto L_0x5690550;

    // 0x5690629..0x5690646: basic block 27
    // 0x5690629  movzx r8d,word ptr [r14+0x10]
    // 0x569062e  movzx r8d,word ptr [rax+r8*2]
    // 0x5690633  call 0xE93B480
    // 0x5690638  mov r8,[rbp+8]
    // 0x569063c  cmp rax,[rdi+8]
    // 0x5690640  jne 0x5690550
    // -> if ret@5690633 != ? goto L_0x5690550
    // -> if ret@5690633 == ? goto L_0x5690646
    L_0x5690629:;
    r8 = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uint64_t>(native::sub_e93b480(
        reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx),
        static_cast<wchar_t>(r8)));
    r8 = st08;
    if (rax != *reinterpret_cast<std::uint64_t*>(rdi + 8)) goto L_0x5690550;

    // 0x5690646..0x5690648: basic block 28
    // 0x5690646  jmp short 0x56905D6
    // -> if jmp goto L_0x56905d6
    L_0x5690646:;
    goto L_0x56905d6;

    // 0x5690648..0x56906c6: basic block 29
    // 0x5690648  mov [rbp-0x28],r13
    // 0x569064c  sub r12,r13
    // 0x569064f  mov rax,r12
    // 0x5690652  sar rax,3
    // 0x5690656  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5690660  imul rax,rcx
    // 0x5690664  lea rbx,[rax+1]
    // 0x5690668  mov r13,rax
    // 0x569066b  shr r13,1
    // 0x569066e  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5690678  mov rcx,rdx
    // 0x569067b  sub rcx,r13
    // 0x569067e  add r13,rax
    // 0x5690681  cmp r13,rbx
    // 0x5690684  cmovbe r13,rbx
    // 0x5690688  cmp rax,rcx
    // 0x569068b  cmova r13,rdx
    // 0x569068f  lea rax,[r13*8]
    // 0x5690697  lea r8,[rax+rax*2]
    // 0x569069b  mov rax,[rbp+0x20]
    // 0x569069f  mov rcx,[rax]
    // 0x56906a2  mov r9d,1
    // 0x56906a8  lea rdx,[rbp-0x58]
    // 0x56906ac  call 0xA78940
    // 0x56906b1  nop
    // 0x56906b2  mov rcx,[rbp-0x48]
    // 0x56906b6  mov rax,[rbp-0x58]
    // 0x56906ba  mov rsi,[rbp-0x50]
    // 0x56906be  mov r15,[rax]
    // 0x56906c1  test rsi,rsi
    // 0x56906c4  je short 0x56906FD
    // -> if ? == 0 goto L_0x56906fd
    // -> if ? != 0 goto L_0x56906c6
    L_0x5690648:;
    stm28 = r13;
    r12 -= r13;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(r12) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= r13;
    r13 += rax;
    if (r13 <= rbx) r13 = rbx;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = st20;
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uint64_t>(&outvec);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rdi = outvec.offset;
    rax = outvec.buffer_holder;
    rsi = outvec.control;
    r15 = *reinterpret_cast<std::uint64_t*>(rax);
    if (rsi == 0) goto L_0x56906fd;

    // 0x56906c6..0x56906cc: basic block 30
    // 0x56906c6  lock dec dword ptr [rsi+8]
    // 0x56906ca  jne short 0x56906FD
    // -> if (Dec ?) != 0 goto L_0x56906fd
    // -> if (Dec ?) == 0 goto L_0x56906cc
    L_0x56906c6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x56906fd;

    // 0x56906cc..0x56906e9: basic block 31
    // 0x56906cc  mov rax,[rsi]
    // 0x56906cf  mov rax,[rax]
    // 0x56906d2  mov [rbp+0x10],rcx
    // 0x56906d6  mov rcx,rsi
    // 0x56906d9  call qword ptr [0xF99FFA0]
    // 0x56906df  mov rcx,[rbp+0x10]
    // 0x56906e3  lock dec dword ptr [rsi+0xC]
    // 0x56906e7  jne short 0x56906FD
    // -> if (Dec ?) != 0 goto L_0x56906fd
    // -> if (Dec ?) == 0 goto L_0x56906e9
    L_0x56906cc:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    st10 = rcx;
    rcx = rsi;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = st10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x56906fd;

    // 0x56906e9..0x56906fd: basic block 32
    // 0x56906e9  mov rax,[rsi]
    // 0x56906ec  mov rax,[rax+8]
    // 0x56906f0  mov rcx,rsi
    // 0x56906f3  call qword ptr [0xF99FFA0]
    // 0x56906f9  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56906fd
    L_0x56906e9:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = st10;

    // 0x56906fd..0x569074c: basic block 33
    // 0x56906fd  add r15,rcx
    // 0x5690700  mov [r12+r15],rdi
    // 0x5690704  mov [r12+r15+8],r14
    // 0x5690709  mov rax,[rbp]
    // 0x569070d  mov [r12+r15+0x10],rax
    // 0x5690712  mov rcx,r15
    // 0x5690715  mov rdx,[rbp-0x28]
    // 0x5690719  mov r8,r12
    // 0x569071c  call 0xEEC6DE0
    // 0x5690721  lea rax,[rbx+rbx*2]
    // 0x5690725  lea r12,[r15+rax*8]
    // 0x5690729  lea rax,[r13*2]
    // 0x5690731  add rax,r13
    // 0x5690734  lea rsi,[r15+rax*8]
    // 0x5690738  mov r13,r15
    // 0x569073b  mov rbx,[rbp-0x18]
    // 0x569073f  mov r15,[rbp-0x20]
    // 0x5690743  mov r8,[rbp+8]
    // 0x5690747  jmp 0x56905D6
    // -> if jmp goto L_0x56905d6
    L_0x56906fd:;
    r15 += rcx;
    *reinterpret_cast<std::uint64_t*>(r12 + r15) = rdi;
    *reinterpret_cast<std::uint64_t*>(r12 + r15 + 8) = r14;
    *reinterpret_cast<std::uint64_t*>(r12 + r15 + 0x10) = st00;
    rcx = r15 + r12;
    rdx = stm28;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx),
                        reinterpret_cast<const void*>(rdx), r8);
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = r13 * 2 + r13;
    rsi = r15 + rax * 8;
    r13 = r15;
    rbx = stm18;
    r15 = stm20;
    r8 = st08;
    goto L_0x56905d6;

    // 0x569074c..0x5690759: basic block 34
    // 0x569074c  cmp r13,r12
    // 0x569074f  mov r14,[rbp-8]
    // 0x5690753  je 0x5690832
    // -> if ? == ? goto L_0x5690832
    // -> if ? != ? goto L_0x5690759
    L_0x569074c:;
    r14 = stm8;
    if (r13 == r12) goto L_0x5690832;

    // 0x5690759..0x56907b6: basic block 35
    // 0x5690759  mov rbx,r12
    // 0x569075c  sub rbx,r13
    // 0x569075f  mov rsi,rbx
    // 0x5690762  sar rsi,3
    // 0x5690766  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5690770  imul rsi,rax
    // 0x5690774  mov rcx,r13
    // 0x5690777  mov rdx,r12
    // 0x569077a  mov r8,rsi
    // 0x569077d  call 0x5689800
    // 0x5690782  mov r15,[rbp+0x18]
    // 0x5690786  mov [r15],r14
    // 0x5690789  mov rcx,[rbp+0x20]
    // 0x569078d  mov [r15+8],rcx
    // 0x5690791  xorpd xmm0,xmm0
    // 0x5690795  movupd [r15+0x10],xmm0
    // 0x569079b  mov qword ptr [r15+0x20],0
    // 0x56907a3  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56907ad  cmp rsi,rax
    // 0x56907b0  jae 0x569086E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569086e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56907b6
    L_0x5690759:;
    rbx = r12 - r13;
    rsi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    rcx = r13;
    rdx = r12;
    r8 = rsi;
    sub_5689800(reinterpret_cast<SortElement*>(rcx),
                reinterpret_cast<SortElement*>(rdx),
                static_cast<std::int64_t>(r8));
    r15 = st18;
    *reinterpret_cast<std::uint64_t*>(r15) = r14;
    rcx = st20;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569086e;

    // 0x56907b6..0x56907e0: basic block 36
    // 0x56907b6  mov rcx,[rcx]
    // 0x56907b9  lea rdx,[rbp-0x58]
    // 0x56907bd  mov r9d,1
    // 0x56907c3  mov r8,rbx
    // 0x56907c6  call 0xA78940
    // 0x56907cb  nop
    // 0x56907cc  mov rdi,[rbp-0x48]
    // 0x56907d0  mov rax,[rbp-0x58]
    // 0x56907d4  mov rsi,[rbp-0x50]
    // 0x56907d8  mov r14,[rax]
    // 0x56907db  test rsi,rsi
    // 0x56907de  je short 0x569080B
    // -> if ? == 0 goto L_0x569080b
    // -> if ? != 0 goto L_0x56907e0
    L_0x56907b6:;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = reinterpret_cast<std::uint64_t>(&outvec);
    r9 = 1;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rdi = outvec.offset;
    rax = outvec.buffer_holder;
    rsi = outvec.control;
    r14 = *reinterpret_cast<std::uint64_t*>(rax);
    if (rsi == 0) goto L_0x569080b;

    // 0x56907e0..0x56907e6: basic block 37
    // 0x56907e0  lock dec dword ptr [rsi+8]
    // 0x56907e4  jne short 0x569080B
    // -> if (Dec ?) != 0 goto L_0x569080b
    // -> if (Dec ?) == 0 goto L_0x56907e6
    L_0x56907e0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569080b;

    // 0x56907e6..0x56907fb: basic block 38
    // 0x56907e6  mov rax,[rsi]
    // 0x56907e9  mov rax,[rax]
    // 0x56907ec  mov rcx,rsi
    // 0x56907ef  call qword ptr [0xF99FFA0]
    // 0x56907f5  lock dec dword ptr [rsi+0xC]
    // 0x56907f9  jne short 0x569080B
    // -> if (Dec ?) != 0 goto L_0x569080b
    // -> if (Dec ?) == 0 goto L_0x56907fb
    L_0x56907e6:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = rsi;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569080b;

    // 0x56907fb..0x569080b: basic block 39
    // 0x56907fb  mov rax,[rsi]
    // 0x56907fe  mov rax,[rax+8]
    // 0x5690802  mov rcx,rsi
    // 0x5690805  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569080b
    L_0x56907fb:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<unary_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569080b..0x5690832: basic block 40
    // 0x569080b  add r14,rdi
    // 0x569080e  mov [r15+0x10],r14
    // 0x5690812  mov [r15+0x18],r14
    // 0x5690816  lea rsi,[r14+rbx]
    // 0x569081a  mov [r15+0x20],rsi
    // 0x569081e  mov rcx,r14
    // 0x5690821  mov rdx,r13
    // 0x5690824  mov r8,rbx
    // 0x5690827  call 0xEEC6DE0
    // 0x569082c  mov [r15+0x18],rsi
    // 0x5690830  jmp short 0x5690853
    // -> if jmp goto L_0x5690853
    L_0x569080b:;
    r14 += rdi;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = rsi;
    rcx = r14;
    rdx = r13;
    r8 = rbx;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx),
                        reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = rsi;
    goto L_0x5690853;

    // 0x5690832..0x5690853: basic block 41
    // 0x5690832  mov r15,[rbp+0x18]
    // 0x5690836  mov [r15],r14
    // 0x5690839  mov rax,[rbp+0x20]
    // 0x569083d  mov [r15+8],rax
    // 0x5690841  xorpd xmm0,xmm0
    // 0x5690845  movupd [r15+0x10],xmm0
    // 0x569084b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5690853
    L_0x5690832:;
    r15 = st18;
    *reinterpret_cast<std::uint64_t*>(r15) = r14;
    rax = st20;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;

    // 0x5690853..0x569086e: basic block 42
    // 0x5690853  mov rax,r15
    // 0x5690856  movaps xmm6,[rbp+0x30]
    // 0x569085a  add rsp,0xC8
    // 0x5690861  pop rbx
    // 0x5690862  pop rdi
    // 0x5690863  pop rsi
    // 0x5690864  pop r12
    // 0x5690866  pop r13
    // 0x5690868  pop r14
    // 0x569086a  pop r15
    // 0x569086c  pop rbp
    // 0x569086d  ret
    // -> (fall-through / ret / end)
    L_0x5690853:;
    rax = r15;
    return reinterpret_cast<void*>(rax);

    // 0x569086e..0x5690874: basic block 43
    // 0x569086e  call 0x75B60
    // 0x5690873  int3
    // -> (fall-through / ret / end)
    L_0x569086e:;
    bad_length();
}

} // namespace native::helpers

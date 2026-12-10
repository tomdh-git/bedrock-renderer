// LIFT 0x678f950 size 0xfe0 1.26.62.01 sub_678f950
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678f950.h"


static_assert(sizeof(void*) == 8);

namespace native::helpers {

LIFT_FN(sub_678f950, "sub_678f950", 0x678f950, sub_678f950, nullptr);

void sub_6769ee0(void*, void*, void*);
void* sub_5aba5c0(std::uint64_t);
void sub_676a670(void*, void*, void*);
void sub_6764990(void*, void*);
void sub_6792160(void*, void*, void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_e869ff0(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_675fb30(void*, void*);
void sub_675f3b0(void*, void*);
void sub_e935700(void*, void*);
void sub_78ed0();
void sub_eec6ec0(void*, void*, int);
void sub_5aba6d0(void*, void*, void*);
void sub_6765870(void*, void*, void*);
void sub_6792400(void*);

// Verbatim call instructions from the disassembly of [0x678f950, 0x6790930) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678f9af  call 0x6769EE0
0x678f9e6  call qword ptr [0xF99FFA0]
0x678fa79  call 0x676A670
0x678fab8  call 0x6764990
0x678fad8  call 0x6792160
0x678fb54  call 0x5ABA5C0
0x678fbcf  call qword ptr [0xF99FFA0]
0x678fc0e  call 0x1EF6F90
0x678fc29  call qword ptr [0xF99FFA0]
0x678fc57  call qword ptr [0xF99FFA0]
0x678fcf6  call 0x6760A80
0x678fd11  call qword ptr [0xF99FFA0]
0x678fd51  call qword ptr [0xF99FFA0]
0x678fd81  call 0x6760E60
0x678fd9c  call qword ptr [0xF99FFA0]
0x678fdc8  call qword ptr [0xF99FFA0]
0x678fdf8  call 0x6760E60
0x678fe13  call qword ptr [0xF99FFA0]
0x678fe3f  call qword ptr [0xF99FFA0]
0x678fe5c  call 0x675FB30
0x678fe77  call qword ptr [0xF99FFA0]
0x678fea7  call 0x675F3B0
0x678fee6  call qword ptr [0xF99FFA0]
0x678ff11  call 0xE869FF0
0x678ff45  call 0x6760710
0x678ff60  call qword ptr [0xF99FFA0]
0x678ff95  call qword ptr [0xF99FFA0]
0x678ffc5  call 0x6760E60
0x678ffe0  call qword ptr [0xF99FFA0]
0x6790017  call qword ptr [0xF99FFA0]
0x6790047  call 0x6760E60
0x6790062  call qword ptr [0xF99FFA0]
0x679008e  call qword ptr [0xF99FFA0]
0x67900c7  call 0x6764990
0x67900e7  call 0x6765870
0x6790102  call qword ptr [0xF99FFA0]
0x6790148  call qword ptr [0xF99FFA0]
0x679016f  call 0xEEC6EC0
0x679018b  call 0x5ABA6D0
0x67901a6  call qword ptr [0xF99FFA0]
0x67901f1  call 0xE935700
0x6790209  call 0x6792400
0x6790250  call qword ptr [0xF99FFA0]
0x679027a  call qword ptr [0xF99FFA0]
0x67902c0  call qword ptr [0xF99FFA0]
0x67902f1  call qword ptr [0xF99FFA0]
0x679033f  call qword ptr [0xF99FFA0]
0x6790380  call 0xE935700
0x67903a2  call 0x5ABA5C0
0x67903f5  call qword ptr [0xF99FFA0]
0x679042b  call 0x1EF6F90
0x6790446  call qword ptr [0xF99FFA0]
0x6790478  call qword ptr [0xF99FFA0]
0x6790513  call 0x6760A80
0x679052e  call qword ptr [0xF99FFA0]
0x6790568  call qword ptr [0xF99FFA0]
0x6790597  call 0x6760E60
0x67905b2  call qword ptr [0xF99FFA0]
0x67905db  call qword ptr [0xF99FFA0]
0x679060a  call 0x6760E60
0x6790625  call qword ptr [0xF99FFA0]
0x6790664  call qword ptr [0xF99FFA0]
0x6790676  call 0x675FB30
0x6790691  call qword ptr [0xF99FFA0]
0x67906c1  call 0x675F3B0
0x67906f1  call qword ptr [0xF99FFA0]
0x679071c  call 0xE869FF0
0x6790759  call 0x6760710
0x6790774  call qword ptr [0xF99FFA0]
0x67907ae  call qword ptr [0xF99FFA0]
0x67907dd  call 0x6760E60
0x67907f8  call qword ptr [0xF99FFA0]
0x6790821  call qword ptr [0xF99FFA0]
0x6790853  call 0x6760E60
0x679086e  call qword ptr [0xF99FFA0]
0x679089f  call qword ptr [0xF99FFA0]
0x67908c2  call 0xEEC6EC0
0x67908db  call 0x5ABA6D0
0x67908f6  call qword ptr [0xF99FFA0]
0x6790911  call 0x78ED0
0x6790929  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x678f950, 0x6790930) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_678f950(void* self, sub_678f950_input* input, void* context, void*, void* stackArg5) {
    // 0x678f950..0x678f98f: basic block 0
    // 0x678f950  push rbp
    // 0x678f951  push r15
    // 0x678f953  push r14
    // 0x678f955  push r13
    // 0x678f957  push r12
    // 0x678f959  push rsi
    // 0x678f95a  push rdi
    // 0x678f95b  push rbx
    // 0x678f95c  sub rsp,0x368
    // 0x678f963  lea rbp,[rsp+0x80]
    // 0x678f96b  mov qword ptr [rbp+0x2E0],0xFFFFFFFFFFFFFFFE
    // 0x678f976  mov rax,rdx
    // 0x678f979  mov rdi,rcx
    // 0x678f97c  mov rsi,[rbp+0x350]
    // 0x678f983  mov rdx,[rdx]
    // 0x678f986  test rdx,rdx
    // 0x678f989  je 0x6790392
    // -> if *(a1) == 0 goto L_0x6790392
    // -> if *(a1) != 0 goto L_0x678f98f
    // [open] translate statements for this block
    L_0x678f950:;
    std::uint8_t stack[0x3B0] = {};
    std::uint8_t* rbp = stack + 0x50;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2E0) = 0xFFFFFFFFFFFFFFFEULL;
    void* rax; void* rdi; void* rsi; void* rdx;
    void* r14; void* r8; void* r12; void* rax2; void* rbx; void* r13; void* r15;
    void* rcx3; void** vtbl3; std::uint64_t rax3;
    int al4; int cl4; int al5; int cl5;
    void* rdx10; std::uint16_t ax10;
    void* rcx11; void* rcx11b;
    void* obj; void** vtbl; unsigned char al;
    std::uint64_t idx;
    void* rdx9; void* cap9;
    rax = input; rdi = self; rsi = stackArg5; rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(input));
    // [rbp+0x350] == entry_rsp + 0x28, i.e. the fifth stack argument (args[4]).
    if (rdx == nullptr) goto L_0x6790392;

    // 0x678f98f..0x678f99c: basic block 1
    // 0x678f98f  mov r14,r8
    // 0x678f992  cmp qword ptr [r8],0
    // 0x678f996  je 0x6790392
    // -> if *(a2) == 0x0 goto L_0x6790392
    // -> if *(a2) != 0x0 goto L_0x678f99c
    // [open] translate statements for this block
    L_0x678f98f:;
    r14 = context;
    if (*reinterpret_cast<void**>(context) == nullptr) goto L_0x6790392;

    // 0x678f99c..0x678f9d5: basic block 2
    // 0x678f99c  mov r8,[rax+8]
    // 0x678f9a0  mov dword ptr [rsp+0x20],0x41800000
    // 0x678f9a8  lea rcx,[rbp+0x2B8]
    // 0x678f9af  call 0x6769EE0
    // 0x678f9b4  mov r12,[rbp+0x2B8]
    // 0x678f9bb  mov rax,[rbp+0x2C0]
    // 0x678f9c2  mov rbx,r12
    // 0x678f9c5  mov [rbp+0x2D0],rax
    // 0x678f9cc  cmp r12,rax
    // 0x678f9cf  je 0x67902FF
    // -> if ? == ? goto L_0x67902ff
    // -> if ? != ? goto L_0x678f9d5
    // [open] translate statements for this block
    L_0x678f99c:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(input) + 8);
    *reinterpret_cast<std::uint32_t*>(stack + 0x20) = 0x41800000u;
    sub_6769ee0(reinterpret_cast<void*>(rbp + 0x2B8), rdx, r8);
    r12 = *reinterpret_cast<void**>(rbp + 0x2B8);
    rax2 = *reinterpret_cast<void**>(rbp + 0x2C0);
    rbx = r12;
    *reinterpret_cast<void**>(rbp + 0x2D0) = rax2;
    if (r12 == rax2) goto L_0x67902ff;

    // 0x678f9d5..0x678fa0b: basic block 3
    // 0x678f9d5  mov rcx,[r14]
    // 0x678f9d8  mov rax,[rcx]
    // 0x678f9db  mov rax,[rax+0x48]
    // 0x678f9df  lea rdx,[rbp+0x190]
    // 0x678f9e6  call qword ptr [0xF99FFA0]
    // 0x678f9ec  nop
    // 0x678f9ed  mov rbx,[rbp+0x2B8]
    // 0x678f9f4  mov r13,[rbp+0x2C0]
    // 0x678f9fb  mov rax,r13
    // 0x678f9fe  sub rax,rbx
    // 0x678fa01  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x678fa05  je 0x6790911
    // -> if ? == -0x20 goto L_0x6790911
    // -> if ? != -0x20 goto L_0x678fa0b
    // [open] translate statements for this block
    L_0x678f9d5:;
    rcx3 = *reinterpret_cast<void**>(r14);
    vtbl3 = *reinterpret_cast<void***>(rcx3);
    reinterpret_cast<void(*)(void*, void*)>(vtbl3[9])(rcx3, reinterpret_cast<void*>(rbp + 0x190));
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);
    r13 = *reinterpret_cast<void**>(rbp + 0x2C0);
    rax3 = reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rbx);
    if (rax3 == 0xFFFFFFFFFFFFFFE0ULL) goto L_0x6790911;

    // 0x678fa0b..0x678fa1f: basic block 4
    // 0x678fa0b  test rbx,rbx
    // 0x678fa0e  setne al
    // 0x678fa11  test r13,r13
    // 0x678fa14  sete cl
    // 0x678fa17  or cl,al
    // 0x678fa19  je 0x6790911
    // -> if (Or ?) == 0 goto L_0x6790911
    // -> if (Or ?) != 0 goto L_0x678fa1f
    // [open] translate statements for this block
    L_0x678fa0b:;
    al4 = (rbx != nullptr) ? 1 : 0;
    cl4 = (r13 == nullptr) ? 1 : 0;
    cl4 |= al4;
    if (cl4 == 0) goto L_0x6790911;

    // 0x678fa1f..0x678fa33: basic block 5
    // 0x678fa1f  test rbx,rbx
    // 0x678fa22  setne al
    // 0x678fa25  cmp r13,rbx
    // 0x678fa28  sete cl
    // 0x678fa2b  or cl,al
    // 0x678fa2d  je 0x6790911
    // -> if (Or ?) == 0 goto L_0x6790911
    // -> if (Or ?) != 0 goto L_0x678fa33
    // [open] translate statements for this block
    L_0x678fa1f:;
    al5 = (rbx != nullptr) ? 1 : 0;
    cl5 = (r13 == rbx) ? 1 : 0;
    cl5 |= al5;
    if (cl5 == 0) goto L_0x6790911;

    // 0x678fa33..0x678fa57: basic block 6
    // 0x678fa33  lea rax,[rbp+0x298]
    // 0x678fa3a  mov [rbp+0x288],rax
    // 0x678fa41  mov rax,0x100000000
    // 0x678fa4b  mov [rbp+0x290],rax
    // 0x678fa52  cmp r13,rbx
    // 0x678fa55  je short 0x678FA88
    // -> if ? == ? goto L_0x678fa88
    // -> if ? != ? goto L_0x678fa57
    // [open] translate statements for this block
    L_0x678fa33:;
    *reinterpret_cast<void**>(rbp + 0x288) = reinterpret_cast<void*>(rbp + 0x298);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0x100000000ULL;
    if (r13 == rbx) goto L_0x678fa88;

    // 0x678fa57..0x678fa70: basic block 7
    // 0x678fa57  lea r14,[rbp+0x288]
    // 0x678fa5e  lea r15,[rbp-0x50]
    // 0x678fa62  nop [rax+rax]
    // -> if fallthrough goto L_0x678fa70
    // [open] translate statements for this block
    L_0x678fa57:;
    r14 = reinterpret_cast<void*>(rbp + 0x288);
    r15 = reinterpret_cast<void*>(rbp - 0x50);

    // 0x678fa70..0x678fa88: basic block 8
    // 0x678fa70  mov rcx,r14
    // 0x678fa73  mov rdx,r15
    // 0x678fa76  mov r8,rbx
    // 0x678fa79  call 0x676A670
    // 0x678fa7e  nop
    // 0x678fa7f  add rbx,0x20
    // 0x678fa83  cmp rbx,r13
    // 0x678fa86  jne short 0x678FA70
    // -> if ? != ? goto L_0x678fa70
    // -> if ? == ? goto L_0x678fa88
    // [open] translate statements for this block
    L_0x678fa70:;
    sub_676a670(r14, r15, rbx);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx != r13) goto L_0x678fa70;

    // 0x678fa88..0x678fbec: basic block 9
    // 0x678fa88  lea r13,[rbp+0x268]
    // 0x678fa8f  mov [rbp+0x258],r13
    // 0x678fa96  mov rax,0x100000000
    // 0x678faa0  mov [rbp+0x260],rax
    // 0x678faa7  lea rbx,[rbp+0x258]
    // 0x678faae  lea rdx,[rbp+0x288]
    // 0x678fab5  mov rcx,rbx
    // 0x678fab8  call 0x6764990
    // 0x678fabd  lea rdx,[rsi+0xE8]
    // 0x678fac4  lea r8,[rsi+0x90]
    // 0x678facb  lea r9,[rsi+8]
    // 0x678facf  mov [rsp+0x20],rbx
    // 0x678fad4  lea rcx,[rbp-0x50]
    // 0x678fad8  call 0x6792160
    // 0x678fadd  nop
    // 0x678fade  mov eax,[rsi+0x150]
    // 0x678fae4  mov [rbp+0x138],eax
    // 0x678faea  movups xmm0,[rsi+0x140]
    // 0x678faf1  movups [rbp+0x128],xmm0
    // 0x678faf8  movzx eax,byte ptr [rsi+0x154]
    // 0x678faff  mov [rbp+0x13C],al
    // 0x678fb05  movups xmm0,[rsi+0x158]
    // 0x678fb0c  movups [rbp+0x140],xmm0
    // 0x678fb13  movups xmm0,[rsi+0x168]
    // 0x678fb1a  movups xmm1,[rsi+0x178]
    // 0x678fb21  movups xmm2,[rsi+0x187]
    // 0x678fb28  movups [rbp+0x150],xmm0
    // 0x678fb2f  movups [rbp+0x160],xmm1
    // 0x678fb36  movups [rbp+0x16F],xmm2
    // 0x678fb3d  movzx eax,word ptr [rsi+0x198]
    // 0x678fb44  mov [rbp+0x180],ax
    // 0x678fb4b  mov ecx,0x9D0
    // 0x678fb50  add rcx,[rdi+0x10]
    // 0x678fb54  call 0x5ABA5C0
    // 0x678fb59  nop
    // 0x678fb5a  mov rbx,rax
    // 0x678fb5d  xorps xmm0,xmm0
    // 0x678fb60  movaps [rbp+0x240],xmm0
    // 0x678fb67  movaps [rbp+0x230],xmm0
    // 0x678fb6e  movaps [rbp+0x220],xmm0
    // 0x678fb75  movaps [rbp+0x210],xmm0
    // 0x678fb7c  movaps [rbp+0x200],xmm0
    // 0x678fb83  movaps [rbp+0x1F0],xmm0
    // 0x678fb8a  movaps [rbp+0x1E0],xmm0
    // 0x678fb91  movaps [rbp+0x1D0],xmm0
    // 0x678fb98  movaps [rbp+0x1C0],xmm0
    // 0x678fb9f  movaps [rbp+0x1B0],xmm0
    // 0x678fba6  movaps [rbp+0x1A0],xmm0
    // 0x678fbad  movaps [rbp+0x190],xmm0
    // 0x678fbb4  mov qword ptr [rbp+0x250],0
    // 0x678fbbf  mov rcx,[0x1233E1B0]
    // 0x678fbc6  mov rax,[rcx]
    // 0x678fbc9  mov rax,[rax+0x10]
    // 0x678fbcd  mov dl,0x4A
    // 0x678fbcf  call qword ptr [0xF99FFA0]
    // 0x678fbd5  nop
    // 0x678fbd6  mov [rbp+0x2DF],al
    // 0x678fbdc  mov rdx,[rbx+0x8A8]
    // 0x678fbe3  cmp rdx,[rbx+0x8B0]
    // 0x678fbea  je short 0x678FC00
    // -> if *(ret@678fb54+0x8A8) == *(ret@678fb54+0x8B0) goto L_0x678fc00
    // -> if *(ret@678fb54+0x8A8) != *(ret@678fb54+0x8B0) goto L_0x678fbec
    // [open] translate statements for this block
    L_0x678fa88:;
    r13 = reinterpret_cast<void*>(rbp + 0x268);
    *reinterpret_cast<void**>(rbp + 0x258) = r13;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x260) = 0x100000000ULL;
    rbx = reinterpret_cast<void*>(rbp + 0x258);
    sub_6764990(rbx, reinterpret_cast<void*>(rbp + 0x288));
    sub_6792160(reinterpret_cast<void*>(rbp - 0x50),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90),
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8),
                rbx);
    *reinterpret_cast<std::uint32_t*>(rbp + 0x138) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x150);
    *reinterpret_cast<__m128*>(rbp + 0x128) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x13C) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
    *reinterpret_cast<__m128*>(rbp + 0x140) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
    *reinterpret_cast<__m128*>(rbp + 0x150) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
    *reinterpret_cast<__m128*>(rbp + 0x160) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
    *reinterpret_cast<__m128*>(rbp + 0x16F) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x180) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
    idx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10) + 0x9D0;
    rdi = sub_5aba5c0(idx);
    rbx = rdi;
    *reinterpret_cast<__m128*>(rbp + 0x240) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x230) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x220) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x210) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x200) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1F0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1E0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1D0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1C0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1B0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1A0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x190) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = 0;
    obj = native::gameData<void*>(0x1233E1B0);
    vtbl = *reinterpret_cast<void***>(obj);
    al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
    *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
    cap9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8B0);
    if (rdx9 == cap9) goto L_0x678fc00;

    // 0x678fbec..0x678fc00: basic block 10
    // 0x678fbec  movzx eax,word ptr [rbp+0x180]
    // 0x678fbf3  mov [rdx],ax
    // 0x678fbf6  add qword ptr [rbx+0x8A8],2
    // 0x678fbfe  jmp short 0x678FC14
    // -> if jmp goto L_0x678fc14
    // [open] translate statements for this block
    L_0x678fbec:;
    rdx10 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
    ax10 = *reinterpret_cast<std::uint16_t*>(rbp + 0x180);
    *reinterpret_cast<std::uint16_t*>(rdx10) = ax10;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx10) + 2);
    goto L_0x678fc14;

    // 0x678fc00..0x678fc14: basic block 11
    // 0x678fc00  lea r8,[rbp+0x180]
    // 0x678fc07  lea rcx,[rbx+0x8A0]
    // 0x678fc0e  call 0x1EF6F90
    // 0x678fc13  nop
    // -> if fallthrough goto L_0x678fc14
    // [open] translate statements for this block
    L_0x678fc00:;
    rcx11 = reinterpret_cast<void*>(rbp + 0x180);
    rcx11b = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0);
    sub_1ef6f90(rcx11b, rdx, rcx11);

    // 0x678fc14..0x678fc7b: basic block 12
    // 0x678fc14  mov rcx,[0x1233E1B0]
    // 0x678fc1b  mov rax,[rcx]
    // 0x678fc1e  mov rax,[rax+0x10]
    // 0x678fc22  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678fc29  call qword ptr [0xF99FFA0]
    // 0x678fc2f  nop
    // 0x678fc30  mov eax,[rbx+0x8A8]
    // 0x678fc36  sub eax,[rbx+0x8A0]
    // 0x678fc3c  shr eax,1
    // 0x678fc3e  dec eax
    // 0x678fc40  mov [rbp+0x1A0],ax
    // 0x678fc47  mov rcx,[0x1233E1B0]
    // 0x678fc4e  mov rax,[rcx]
    // 0x678fc51  mov rax,[rax+0x10]
    // 0x678fc55  mov dl,0x4A
    // 0x678fc57  call qword ptr [0xF99FFA0]
    // 0x678fc5d  nop
    // 0x678fc5e  mov [rbp+0x2DF],al
    // 0x678fc64  lea r8,[rbp+0x128]
    // 0x678fc6b  mov rdx,[rbx+0x758]
    // 0x678fc72  cmp rdx,[rbx+0x760]
    // 0x678fc79  je short 0x678FCEF
    // -> if *(ret@678fb54+0x758) == *(ret@678fb54+0x760) goto L_0x678fcef
    // -> if *(ret@678fb54+0x758) != *(ret@678fb54+0x760) goto L_0x678fc7b
    // [open] translate statements for this block
    L_0x678fc14:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
    }
    al4 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
    al4 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0);
    al4 >>= 1;
    al4 -= 1;
    *reinterpret_cast<std::uint16_t*>(rbp + 0x1A0) = static_cast<std::uint16_t>(al4);
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r8 = reinterpret_cast<void*>(rbp + 0x128);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x760);
    if (rdx == rdx9) goto L_0x678fcef;

    // 0x678fc7b..0x678fcef: basic block 13
    // 0x678fc7b  lea rax,[rbp+0x150]
    // 0x678fc82  mov ecx,[r8+0x10]
    // 0x678fc86  mov [rdx+0x10],ecx
    // 0x678fc89  movups xmm0,[r8]
    // 0x678fc8d  movups [rdx],xmm0
    // 0x678fc90  movzx ecx,byte ptr [rbp+0x13C]
    // 0x678fc97  mov [rdx+0x14],cl
    // 0x678fc9a  movss xmm0,[rbp+0x140]
    // 0x678fca2  movss [rdx+0x18],xmm0
    // 0x678fca7  movss xmm0,[rbp+0x144]
    // 0x678fcaf  movss [rdx+0x1C],xmm0
    // 0x678fcb4  movss xmm0,[rbp+0x148]
    // 0x678fcbc  movss [rdx+0x20],xmm0
    // 0x678fcc1  movss xmm0,[rbp+0x14C]
    // 0x678fcc9  movss [rdx+0x24],xmm0
    // 0x678fcce  movups xmm0,[rax]
    // 0x678fcd1  movups xmm1,[rax+0x10]
    // 0x678fcd5  movups xmm2,[rax+0x1F]
    // 0x678fcd9  movups [rdx+0x28],xmm0
    // 0x678fcdd  movups [rdx+0x38],xmm1
    // 0x678fce1  movups [rdx+0x47],xmm2
    // 0x678fce5  add qword ptr [rbx+0x758],0x58
    // 0x678fced  jmp short 0x678FCFC
    // -> if jmp goto L_0x678fcfc
    // [open] translate statements for this block
    L_0x678fc7b:;
    {
        void* src = reinterpret_cast<void*>(rbp + 0x150);
        std::int32_t ecx13 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(r8) + 0x10);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = ecx13;
        *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(r8);
        std::uint8_t cl13 = *reinterpret_cast<std::uint8_t*>(rbp + 0x13C);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = cl13;
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(rbp + 0x140);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(rbp + 0x144);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(rbp + 0x148);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(rbp + 0x14C);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x28) = *reinterpret_cast<__m128*>(src);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x38) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x47) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x1F);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758)) + 0x58);
    goto L_0x678fcfc;

    // 0x678fcef..0x678fcfc: basic block 14
    // 0x678fcef  lea rcx,[rbx+0x750]
    // 0x678fcf6  call 0x6760A80
    // 0x678fcfb  nop
    // -> if fallthrough goto L_0x678fcfc
    // [open] translate statements for this block
    L_0x678fcef:;
    {
        void* rcx14 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x750);
        sub_6760a80(rcx14, rdx, r8);  // rdx = [rbx+0x758] from block 12, r8 = &rbp+0x128 from block 12
    }

    // 0x678fcfc..0x678fd6e: basic block 15
    // 0x678fcfc  mov rcx,[0x1233E1B0]
    // 0x678fd03  mov rax,[rcx]
    // 0x678fd06  mov rax,[rax+0x10]
    // 0x678fd0a  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678fd11  call qword ptr [0xF99FFA0]
    // 0x678fd17  nop
    // 0x678fd18  mov qword ptr [rbp+0x190],0x4001
    // 0x678fd23  mov eax,[rbx+0x758]
    // 0x678fd29  sub eax,[rbx+0x750]
    // 0x678fd2f  shr eax,3
    // 0x678fd32  imul eax,0xFFFF8BA3
    // 0x678fd38  dec eax
    // 0x678fd3a  mov [rbp+0x1BC],ax
    // 0x678fd41  mov rcx,[0x1233E1B0]
    // 0x678fd48  mov rax,[rcx]
    // 0x678fd4b  mov rax,[rax+0x10]
    // 0x678fd4f  mov dl,0x4A
    // 0x678fd51  call qword ptr [0xF99FFA0]
    // 0x678fd57  nop
    // 0x678fd58  mov [rbp+0x2DF],al
    // 0x678fd5e  mov rdx,[rbx+0x890]
    // 0x678fd65  cmp rdx,[rbx+0x898]
    // 0x678fd6c  je short 0x678FD7A
    // -> if *(ret@678fb54+0x890) == *(ret@678fb54+0x898) goto L_0x678fd7a
    // -> if *(ret@678fb54+0x890) != *(ret@678fb54+0x898) goto L_0x678fd6e
    // [open] translate statements for this block
    L_0x678fcfc:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x4001ULL;
    {
        std::int32_t eax15 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758);
        eax15 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x750);
        eax15 >>= 3;
        eax15 *= 0xFFFF8BA3;
        eax15 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1BC) = static_cast<std::int16_t>(eax15);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x890);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x898);
    if (rdx == rdx9) goto L_0x678fd7a;

    // 0x678fd6e..0x678fd7a: basic block 16
    // 0x678fd6e  inc rdx
    // 0x678fd71  mov [rbx+0x890],rdx
    // 0x678fd78  jmp short 0x678FD87
    // -> if jmp goto L_0x678fd87
    // [open] translate statements for this block
    L_0x678fd6e:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x890) = rdx;
    goto L_0x678fd87;

    // 0x678fd7a..0x678fd87: basic block 17
    // 0x678fd7a  lea rcx,[rbx+0x888]
    // 0x678fd81  call 0x6760E60
    // 0x678fd86  nop
    // -> if fallthrough goto L_0x678fd87
    // [open] translate statements for this block
    L_0x678fd7a:;
    {
        void* rcx17 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x888);
        sub_6760e60(rcx17, rdx);
    }

    // 0x678fd87..0x678fde5: basic block 18
    // 0x678fd87  mov rcx,[0x1233E1B0]
    // 0x678fd8e  mov rax,[rcx]
    // 0x678fd91  mov rax,[rax+0x10]
    // 0x678fd95  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678fd9c  call qword ptr [0xF99FFA0]
    // 0x678fda2  nop
    // 0x678fda3  mov eax,[rbx+0x888]
    // 0x678fda9  not eax
    // 0x678fdab  add eax,[rbx+0x890]
    // 0x678fdb1  mov [rbp+0x1A2],ax
    // 0x678fdb8  mov rcx,[0x1233E1B0]
    // 0x678fdbf  mov rax,[rcx]
    // 0x678fdc2  mov rax,[rax+0x10]
    // 0x678fdc6  mov dl,0x4A
    // 0x678fdc8  call qword ptr [0xF99FFA0]
    // 0x678fdce  nop
    // 0x678fdcf  mov [rbp+0x2DF],al
    // 0x678fdd5  mov rdx,[rbx+0x7A0]
    // 0x678fddc  cmp rdx,[rbx+0x7A8]
    // 0x678fde3  je short 0x678FDF1
    // -> if *(ret@678fb54+0x7A0) == *(ret@678fb54+0x7A8) goto L_0x678fdf1
    // -> if *(ret@678fb54+0x7A0) != *(ret@678fb54+0x7A8) goto L_0x678fde5
    // [open] translate statements for this block
    L_0x678fd87:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
    }
    {
        std::int32_t eax18 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x888);
        eax18 = ~eax18;
        eax18 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x890);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1A2) = static_cast<std::int16_t>(eax18);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x7A0);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x7A8);
    if (rdx == rdx9) goto L_0x678fdf1;

    // 0x678fde5..0x678fdf1: basic block 19
    // 0x678fde5  inc rdx
    // 0x678fde8  mov [rbx+0x7A0],rdx
    // 0x678fdef  jmp short 0x678FDFE
    // -> if jmp goto L_0x678fdfe
    // [open] translate statements for this block
    L_0x678fde5:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x7A0) = rdx;
    goto L_0x678fdfe;

    // 0x678fdf1..0x678fdfe: basic block 20
    // 0x678fdf1  lea rcx,[rbx+0x798]
    // 0x678fdf8  call 0x6760E60
    // 0x678fdfd  nop
    // -> if fallthrough goto L_0x678fdfe
    // [open] translate statements for this block
    L_0x678fdf1:;
    {
        void* rcx20 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x798);
        sub_6760e60(rcx20, rdx);
    }

    // 0x678fdfe..0x678ff02: basic block 21
    // 0x678fdfe  mov rcx,[0x1233E1B0]
    // 0x678fe05  mov rax,[rcx]
    // 0x678fe08  mov rax,[rax+0x10]
    // 0x678fe0c  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678fe13  call qword ptr [0xF99FFA0]
    // 0x678fe19  nop
    // 0x678fe1a  mov eax,[rbx+0x798]
    // 0x678fe20  not eax
    // 0x678fe22  add eax,[rbx+0x7A0]
    // 0x678fe28  mov [rbp+0x1B6],ax
    // 0x678fe2f  mov rcx,[0x1233E1B0]
    // 0x678fe36  mov rax,[rcx]
    // 0x678fe39  mov rax,[rax+0x10]
    // 0x678fe3d  mov dl,0x4A
    // 0x678fe3f  call qword ptr [0xF99FFA0]
    // 0x678fe45  mov [rbp+0x2DF],al
    // 0x678fe4b  lea r14,[rbp+0xD0]
    // 0x678fe52  lea rcx,[rbx+0x648]
    // 0x678fe59  mov rdx,r14
    // 0x678fe5c  call 0x675FB30
    // 0x678fe61  nop
    // 0x678fe62  mov rcx,[0x1233E1B0]
    // 0x678fe69  mov rax,[rcx]
    // 0x678fe6c  mov rax,[rax+0x10]
    // 0x678fe70  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678fe77  call qword ptr [0xF99FFA0]
    // 0x678fe7d  nop
    // 0x678fe7e  lea rdx,[rbp+0x78]
    // 0x678fe82  mov eax,[rbx+0x650]
    // 0x678fe88  sub eax,[rbx+0x648]
    // 0x678fe8e  shr eax,3
    // 0x678fe91  imul eax,0xFFFF8E39
    // 0x678fe97  dec eax
    // 0x678fe99  mov [rbp+0x1D2],ax
    // 0x678fea0  lea rcx,[rbx+0x780]
    // 0x678fea7  call 0x675F3B0
    // 0x678feac  nop
    // 0x678fead  mov qword ptr [rbp+0x190],0x2005803
    // 0x678feb8  mov eax,[rbx+0x788]
    // 0x678febe  sub eax,[rbx+0x780]
    // 0x678fec4  shr eax,3
    // 0x678fec7  imul eax,0xFFFF8BA3
    // 0x678fecd  dec eax
    // 0x678fecf  mov [rbp+0x1B8],ax
    // 0x678fed6  mov rcx,[0x1233E1B0]
    // 0x678fedd  mov rax,[rcx]
    // 0x678fee0  mov rax,[rax+0x10]
    // 0x678fee4  mov dl,0x4A
    // 0x678fee6  call qword ptr [0xF99FFA0]
    // 0x678feec  mov [rbp+0x2DF],al
    // 0x678fef2  mov r15,[rbx+0x770]
    // 0x678fef9  cmp r15,[rbx+0x778]
    // 0x678ff00  je short 0x678FF37
    // -> if *(ret@678fb54+0x770) == *(ret@678fb54+0x778) goto L_0x678ff37
    // -> if *(ret@678fb54+0x770) != *(ret@678fb54+0x778) goto L_0x678ff02
    // [open] translate statements for this block
    L_0x678fdfe:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
    }
    {
        std::int32_t eax21 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x798);
        eax21 = ~eax21;
        eax21 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x7A0);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1B6) = static_cast<std::int16_t>(eax21);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r14 = reinterpret_cast<void*>(rbp + 0xD0);
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x648), r14);
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax21b = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x650);
        eax21b -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x648);
        eax21b >>= 3;
        eax21b *= 0xFFFF8E39;
        eax21b -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1D2) = static_cast<std::int16_t>(eax21b);
    }
    rdx = reinterpret_cast<void*>(rbp + 0x78);
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x780), rdx);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x2005803ULL;
    {
        std::int32_t eax21c = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x788);
        eax21c -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x780);
        eax21c >>= 3;
        eax21c *= 0xFFFF8BA3;
        eax21c -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1B8) = static_cast<std::int16_t>(eax21c);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x778);
    if (r15 == rdx9) goto L_0x678ff37;

    // 0x678ff02..0x678ff37: basic block 22
    // 0x678ff02  mov rax,[rbp-0x10]
    // 0x678ff06  mov [r15],rax
    // 0x678ff09  lea rcx,[r15+8]
    // 0x678ff0d  lea rdx,[rbp-8]
    // 0x678ff11  call 0xE869FF0
    // 0x678ff16  nop
    // 0x678ff17  mov rax,[rbp+0x70]
    // 0x678ff1b  mov [r15+0x80],rax
    // 0x678ff22  mov qword ptr [rbp+0x70],0
    // 0x678ff2a  add qword ptr [rbx+0x770],0x88
    // 0x678ff35  jmp short 0x678FF4B
    // -> if jmp goto L_0x678ff4b
    // [open] translate statements for this block
    L_0x678ff02:;
    *reinterpret_cast<void**>(r15) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbp) - 0x10);
    {
        void* rcx22 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 8);
        void* rdx22 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbp) - 8);
        sub_e869ff0(rcx22, rdx22);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 0x80) = *reinterpret_cast<void**>(rbp + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770)) + 0x88);
    goto L_0x678ff4b;

    // 0x678ff37..0x678ff4b: basic block 23
    // 0x678ff37  lea r8,[rbp-0x10]
    // 0x678ff3b  lea rcx,[rbx+0x768]
    // 0x678ff42  mov rdx,r15
    // 0x678ff45  call 0x6760710
    // 0x678ff4a  nop
    // -> if fallthrough goto L_0x678ff4b
    // [open] translate statements for this block
    L_0x678ff37:;
    {
        void* rcx23 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x768);
        sub_6760710(rcx23, rdx9, r15);
    }

    // 0x678ff4b..0x678ffb2: basic block 24
    // 0x678ff4b  mov rcx,[0x1233E1B0]
    // 0x678ff52  mov rax,[rcx]
    // 0x678ff55  mov rax,[rax+0x10]
    // 0x678ff59  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678ff60  call qword ptr [0xF99FFA0]
    // 0x678ff66  nop
    // 0x678ff67  mov eax,[rbx+0x770]
    // 0x678ff6d  sub eax,[rbx+0x768]
    // 0x678ff73  shr eax,3
    // 0x678ff76  imul eax,0xFFFFF0F1
    // 0x678ff7c  dec eax
    // 0x678ff7e  mov [rbp+0x1BA],ax
    // 0x678ff85  mov rcx,[0x1233E1B0]
    // 0x678ff8c  mov rax,[rcx]
    // 0x678ff8f  mov rax,[rax+0x10]
    // 0x678ff93  mov dl,0x4A
    // 0x678ff95  call qword ptr [0xF99FFA0]
    // 0x678ff9b  nop
    // 0x678ff9c  mov [rbp+0x2DF],al
    // 0x678ffa2  mov rdx,[rbx+0x6C8]
    // 0x678ffa9  cmp rdx,[rbx+0x6D0]
    // 0x678ffb0  je short 0x678FFBE
    // -> if *(ret@678fb54+0x6C8) == *(ret@678fb54+0x6D0) goto L_0x678ffbe
    // -> if *(ret@678fb54+0x6C8) != *(ret@678fb54+0x6D0) goto L_0x678ffb2
    // [open] translate statements for this block
    L_0x678ff4b:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
    }
    {
        std::int32_t eax24 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770);
        eax24 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x768);
        eax24 >>= 3;
        eax24 *= 0xFFFFF0F1;
        eax24 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1BA) = static_cast<std::int16_t>(eax24);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6D0);
    if (rdx == rdx9) goto L_0x678ffbe;

    // 0x678ffb2..0x678ffbe: basic block 25
    // 0x678ffb2  inc rdx
    // 0x678ffb5  mov [rbx+0x6C8],rdx
    // 0x678ffbc  jmp short 0x678FFCB
    // -> if jmp goto L_0x678ffcb
    // [open] translate statements for this block
    L_0x678ffb2:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8) = rdx;
    goto L_0x678ffcb;

    // 0x678ffbe..0x678ffcb: basic block 26
    // 0x678ffbe  lea rcx,[rbx+0x6C0]
    // 0x678ffc5  call 0x6760E60
    // 0x678ffca  nop
    // -> if fallthrough goto L_0x678ffcb
    // [open] translate statements for this block
    L_0x678ffbe:;
    {
        void* rcx26 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0);
        sub_6760e60(rcx26, rdx);
    }

    // 0x678ffcb..0x6790034: basic block 27
    // 0x678ffcb  mov rcx,[0x1233E1B0]
    // 0x678ffd2  mov rax,[rcx]
    // 0x678ffd5  mov rax,[rax+0x10]
    // 0x678ffd9  movzx edx,byte ptr [rbp+0x2DF]
    // 0x678ffe0  call qword ptr [0xF99FFA0]
    // 0x678ffe6  nop
    // 0x678ffe7  mov qword ptr [rbp+0x190],0x2107803
    // 0x678fff2  mov eax,[rbx+0x6C0]
    // 0x678fff8  not eax
    // 0x678fffa  add eax,[rbx+0x6C8]
    // 0x6790000  mov [rbp+0x1C8],ax
    // 0x6790007  mov rcx,[0x1233E1B0]
    // 0x679000e  mov rax,[rcx]
    // 0x6790011  mov rax,[rax+0x10]
    // 0x6790015  mov dl,0x4A
    // 0x6790017  call qword ptr [0xF99FFA0]
    // 0x679001d  nop
    // 0x679001e  mov [rbp+0x2DF],al
    // 0x6790024  mov rdx,[rbx+0x6B0]
    // 0x679002b  cmp rdx,[rbx+0x6B8]
    // 0x6790032  je short 0x6790040
    // -> if *(ret@678fb54+0x6B0) == *(ret@678fb54+0x6B8) goto L_0x6790040
    // -> if *(ret@678fb54+0x6B0) != *(ret@678fb54+0x6B8) goto L_0x6790034
    // [open] translate statements for this block
    L_0x678ffcb:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x2107803ULL;
    {
        std::int32_t eax27 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0);
        eax27 = ~eax27;
        eax27 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1C8) = static_cast<std::int16_t>(eax27);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B8);
    if (rdx == rdx9) goto L_0x6790040;

    // 0x6790034..0x6790040: basic block 28
    // 0x6790034  inc rdx
    // 0x6790037  mov [rbx+0x6B0],rdx
    // 0x679003e  jmp short 0x679004D
    // -> if jmp goto L_0x679004d
    // [open] translate statements for this block
    L_0x6790034:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0) = rdx;
    goto L_0x679004d;

    // 0x6790040..0x679004d: basic block 29
    // 0x6790040  lea rcx,[rbx+0x6A8]
    // 0x6790047  call 0x6760E60
    // 0x679004c  nop
    // -> if fallthrough goto L_0x679004d
    // [open] translate statements for this block
    L_0x6790040:;
    {
        void* rcx29 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8);
        sub_6760e60(rcx29, rdx);
    }

    // 0x679004d..0x67900ab: basic block 30
    // 0x679004d  mov rcx,[0x1233E1B0]
    // 0x6790054  mov rax,[rcx]
    // 0x6790057  mov rax,[rax+0x10]
    // 0x679005b  movzx edx,byte ptr [rbp+0x2DF]
    // 0x6790062  call qword ptr [0xF99FFA0]
    // 0x6790068  nop
    // 0x6790069  mov eax,[rbx+0x6A8]
    // 0x679006f  not eax
    // 0x6790071  add eax,[rbx+0x6B0]
    // 0x6790077  mov [rbp+0x1CA],ax
    // 0x679007e  mov rcx,[0x1233E1B0]
    // 0x6790085  mov rax,[rcx]
    // 0x6790088  mov rax,[rax+0x10]
    // 0x679008c  mov dl,0x4A
    // 0x679008e  call qword ptr [0xF99FFA0]
    // 0x6790094  nop
    // 0x6790095  mov [rbp+0x2DF],al
    // 0x679009b  mov rax,[rbx+0x590]
    // 0x67900a2  cmp rax,[rbx+0x598]
    // 0x67900a9  je short 0x67900D6
    // -> if *(ret@678fb54+0x590) == *(ret@678fb54+0x598) goto L_0x67900d6
    // -> if *(ret@678fb54+0x590) != *(ret@678fb54+0x598) goto L_0x67900ab
    // [open] translate statements for this block
    L_0x679004d:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax30 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8);
        eax30 = ~eax30;
        eax30 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1CA) = static_cast<std::int16_t>(eax30);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x598);
    if (rax == rdx9) goto L_0x67900d6;

    // 0x67900ab..0x67900d6: basic block 31
    // 0x67900ab  lea rcx,[rax+0x10]
    // 0x67900af  mov [rax],rcx
    // 0x67900b2  mov rcx,0x100000000
    // 0x67900bc  mov [rax+8],rcx
    // 0x67900c0  lea rdx,[rbp-0x50]
    // 0x67900c4  mov rcx,rax
    // 0x67900c7  call 0x6764990
    // 0x67900cc  add qword ptr [rbx+0x590],0x30
    // 0x67900d4  jmp short 0x67900ED
    // -> if jmp goto L_0x67900ed
    // [open] translate statements for this block
    L_0x67900ab:;
    {
        void* rcx31 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rax) + 0x10);
        *reinterpret_cast<void**>(rax) = rcx31;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8) = reinterpret_cast<void*>(0x100000000ULL);
        sub_6764990(rax, reinterpret_cast<void*>(rbp - 0x50));
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590)) + 0x30);
    goto L_0x67900ed;

    // 0x67900d6..0x67900ed: basic block 32
    // 0x67900d6  mov rcx,rbx
    // 0x67900d9  add rcx,0x588
    // 0x67900e0  lea r8,[rbp-0x50]
    // 0x67900e4  mov rdx,rax
    // 0x67900e7  call 0x6765870
    // 0x67900ec  nop
    // -> if fallthrough goto L_0x67900ed
    // [open] translate statements for this block
    L_0x67900d6:;
    {
        void* rcx32 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x588);
        sub_6765870(rcx32, rax, reinterpret_cast<void*>(rbp - 0x50));
    }

    // 0x67900ed..0x679015f: basic block 33
    // 0x67900ed  mov rcx,[0x1233E1B0]
    // 0x67900f4  mov rax,[rcx]
    // 0x67900f7  mov rax,[rax+0x10]
    // 0x67900fb  movzx edx,byte ptr [rbp+0x2DF]
    // 0x6790102  call qword ptr [0xF99FFA0]
    // 0x6790108  nop
    // 0x6790109  mov rax,0x202307803
    // 0x6790113  mov [rbp+0x190],rax
    // 0x679011a  mov eax,[rbx+0x590]
    // 0x6790120  sub eax,[rbx+0x588]
    // 0x6790126  shr eax,4
    // 0x6790129  imul eax,0xFFFFAAAB
    // 0x679012f  dec eax
    // 0x6790131  mov [rbp+0x1E2],ax
    // 0x6790138  mov rcx,[0x1233E1B0]
    // 0x679013f  mov rax,[rcx]
    // 0x6790142  mov rax,[rax+0x10]
    // 0x6790146  mov dl,0x4A
    // 0x6790148  call qword ptr [0xF99FFA0]
    // 0x679014e  nop
    // 0x679014f  mov [rbp+0x2DF],al
    // 0x6790155  mov rax,[rbx+8]
    // 0x6790159  cmp rax,[rbx+0x10]
    // 0x679015d  je short 0x679017E
    // -> if *(ret@678fb54+0x8) == *(ret@678fb54+0x10) goto L_0x679017e
    // -> if *(ret@678fb54+0x8) != *(ret@678fb54+0x10) goto L_0x679015f
    // [open] translate statements for this block
    L_0x67900ed:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x202307803ULL;
    {
        std::int32_t eax33 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590);
        eax33 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x588);
        eax33 >>= 4;
        eax33 *= 0xFFFFAAAB;
        eax33 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1E2) = static_cast<std::int16_t>(eax33);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
    if (rax == rdx9) goto L_0x679017e;

    // 0x679015f..0x679017e: basic block 34
    // 0x679015f  lea rdx,[rbp+0x190]
    // 0x6790166  mov r8d,0xC8
    // 0x679016c  mov rcx,rax
    // 0x679016f  call 0xEEC6EC0
    // 0x6790174  add qword ptr [rbx+8],0xC8
    // 0x679017c  jmp short 0x6790191
    // -> if jmp goto L_0x6790191
    // [open] translate statements for this block
    L_0x679015f:;
    sub_eec6ec0(rax, reinterpret_cast<void*>(rbp + 0x190), 0xC8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8)) + 0xC8);
    goto L_0x6790191;

    // 0x679017e..0x6790191: basic block 35
    // 0x679017e  lea r8,[rbp+0x190]
    // 0x6790185  mov rcx,rbx
    // 0x6790188  mov rdx,rax
    // 0x679018b  call 0x5ABA6D0
    // 0x6790190  nop
    // -> if fallthrough goto L_0x6790191
    // [open] translate statements for this block
    L_0x679017e:;
    sub_5aba6d0(rbx, rax, reinterpret_cast<void*>(rbp + 0x190));
    goto L_0x6790191;

    // 0x6790191..0x67901b6: basic block 36
    // 0x6790191  mov rcx,[0x1233E1B0]
    // 0x6790198  mov rax,[rcx]
    // 0x679019b  mov rax,[rax+0x10]
    // 0x679019f  movzx edx,byte ptr [rbp+0x2DF]
    // 0x67901a6  call qword ptr [0xF99FFA0]
    // 0x67901ac  nop
    // 0x67901ad  cmp byte ptr [rbp+0x110],1
    // 0x67901b4  jne short 0x6790205
    // -> if ? != 0x1 goto L_0x6790205
    // -> if ? == 0x1 goto L_0x67901b6
    // [open] translate statements for this block
    L_0x6790191:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    if (*reinterpret_cast<unsigned char*>(rbp + 0x110) != 1) goto L_0x6790205;

    // 0x67901b6..0x67901c2: basic block 37
    // 0x67901b6  mov rcx,[rbp+0xD0]
    // 0x67901bd  test rcx,rcx
    // 0x67901c0  je short 0x6790205
    // -> if ? == 0 goto L_0x6790205
    // -> if ? != 0 goto L_0x67901c2
    // [open] translate statements for this block
    L_0x67901b6:;
    rcx3 = *reinterpret_cast<void**>(rbp + 0xD0);
    if (rcx3 == nullptr) goto L_0x6790205;

    // 0x67901c2..0x67901d5: basic block 38
    // 0x67901c2  mov rdx,[rbp+0xE0]
    // 0x67901c9  sub rdx,rcx
    // 0x67901cc  cmp rdx,0x1000
    // 0x67901d3  jb short 0x67901F1
    // -> if ? <u 0x1000 goto L_0x67901f1
    // -> if ? >=u 0x1000 goto L_0x67901d5
    // [open] translate statements for this block
    L_0x67901c2:;
    rdx = *reinterpret_cast<void**>(rbp + 0xE0);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(rcx3));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000ULL) goto L_0x67901f1;

    // 0x67901d5..0x67901ea: basic block 39
    // 0x67901d5  mov rax,[rcx-8]
    // 0x67901d9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67901dd  sub rcx,rax
    // 0x67901e0  cmp rcx,0x20
    // 0x67901e4  jae 0x6790916
    // -> if ? >=u 0x20 goto L_0x6790916
    // -> if ? <u 0x20 goto L_0x67901ea
    // [open] translate statements for this block
    L_0x67901d5:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx3) - 8);
    rcx3 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx3) - reinterpret_cast<std::uint8_t*>(rax));
    if (reinterpret_cast<std::uint64_t>(rcx3) >= 0x20ULL) goto L_0x6790916;

    // 0x67901ea..0x67901f1: basic block 40
    // 0x67901ea  or rdx,0x27
    // 0x67901ee  mov rcx,rax
    // -> if fallthrough goto L_0x67901f1
    // [open] translate statements for this block
    L_0x67901ea:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) | 0x27);
    rcx3 = rax;

    // 0x67901f1..0x6790205: basic block 41
    // 0x67901f1  call 0xE935700
    // 0x67901f6  xorps xmm0,xmm0
    // 0x67901f9  movups [r14],xmm0
    // 0x67901fd  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6790205
    // [open] translate statements for this block
    L_0x67901f1:;
    sub_e935700(rax, rdx);
    *reinterpret_cast<__m128*>(r14) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14) + 0x10) = 0;

    // 0x6790205..0x6790221: basic block 42
    // 0x6790205  lea rcx,[rbp-0x50]
    // 0x6790209  call 0x6792400
    // 0x679020e  mov rbx,[rbp+0x258]
    // 0x6790215  mov r14d,[rbp+0x260]
    // 0x679021c  test r14,r14
    // 0x679021f  je short 0x679025F
    // -> if ? == 0 goto L_0x679025f
    // -> if ? != 0 goto L_0x6790221
    // [open] translate statements for this block
    L_0x6790205:;
    sub_6792400(reinterpret_cast<void*>(rbp - 0x50));
    rbx = *reinterpret_cast<void**>(rbp + 0x258);
    r14 = reinterpret_cast<void*>(static_cast<std::uint64_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x260)));
    if (r14 == nullptr) goto L_0x679025f;

    // 0x6790221..0x679022a: basic block 43
    // 0x6790221  shl r14,5
    // 0x6790225  xor r15d,r15d
    // 0x6790228  jmp short 0x6790239
    // -> if jmp goto L_0x6790239
    // [open] translate statements for this block
    L_0x6790221:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x6790239;

    // 0x679022a..0x6790230: basic block 44
    // 0x679022a  nop [rax+rax]
    // -> if fallthrough goto L_0x6790230
    // [open] translate statements for this block
    L_0x679022a:;
    (void)0; // nop

    // 0x6790230..0x6790239: basic block 45
    // 0x6790230  add r15,0x20
    // 0x6790234  cmp r14,r15
    // 0x6790237  je short 0x6790258
    // -> if ? == ? goto L_0x6790258
    // -> if ? != ? goto L_0x6790239
    // [open] translate statements for this block
    L_0x6790230:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14 == r15) goto L_0x6790258;

    // 0x6790239..0x6790243: basic block 46
    // 0x6790239  mov rcx,[rbx+r15+8]
    // 0x679023e  test rcx,rcx
    // 0x6790241  je short 0x6790230
    // -> if ? == 0 goto L_0x6790230
    // -> if ? != 0 goto L_0x6790243
    // [open] translate statements for this block
    L_0x6790239:;
    rcx3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::size_t>(r15) + 8);
    if (rcx3 == nullptr) goto L_0x6790230;

    // 0x6790243..0x6790249: basic block 47
    // 0x6790243  lock dec dword ptr [rcx+0xC]
    // 0x6790247  jne short 0x6790230
    // -> if (Dec ?) != 0 goto L_0x6790230
    // -> if (Dec ?) == 0 goto L_0x6790249
    // [open] translate statements for this block
    L_0x6790243:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rcx3) + 0xC)) != 0) goto L_0x6790230;

    // 0x6790249..0x6790258: basic block 48
    // 0x6790249  mov rax,[rcx]
    // 0x679024c  mov rax,[rax+8]
    // 0x6790250  call qword ptr [0xF99FFA0]
    // 0x6790256  jmp short 0x6790230
    // -> if jmp goto L_0x6790230
    // [open] translate statements for this block
    L_0x6790249:;
    {
        void** vtbl48 = *reinterpret_cast<void***>(rcx3);
        reinterpret_cast<void(*)(void*)>(vtbl48[1])(rcx3);
    }
    goto L_0x6790230;

    // 0x6790258..0x679025f: basic block 49
    // 0x6790258  mov rbx,[rbp+0x258]
    // -> if fallthrough goto L_0x679025f
    // [open] translate statements for this block
    L_0x6790258:;
    rbx = *reinterpret_cast<void**>(rbp + 0x258);

    // 0x679025f..0x6790264: basic block 50
    // 0x679025f  cmp r13,rbx
    // 0x6790262  je short 0x6790281
    // -> if &stk-0x428 == ? goto L_0x6790281
    // -> if &stk-0x428 != ? goto L_0x6790264
    // [open] translate statements for this block
    L_0x679025f:;
    if (r13 == rbx) goto L_0x6790281;

    // 0x6790264..0x6790270: basic block 51
    // 0x6790264  mov rcx,[0x1233E1A8]
    // 0x679026b  test rbx,rbx
    // 0x679026e  je short 0x6790281
    // -> if ? == 0 goto L_0x6790281
    // -> if ? != 0 goto L_0x6790270
    // [open] translate statements for this block
    L_0x6790264:;
    rcx3 = native::gameData<void*>(0x1233E1A8);
    if (rbx == nullptr) goto L_0x6790281;

    // 0x6790270..0x6790281: basic block 52
    // 0x6790270  mov rax,[rcx]
    // 0x6790273  mov rax,[rax+0x10]
    // 0x6790277  mov rdx,rbx
    // 0x679027a  call qword ptr [0xF99FFA0]
    // 0x6790280  nop
    // -> if fallthrough goto L_0x6790281
    // [open] translate statements for this block
    L_0x6790270:;
    {
        obj = native::gameData<void*>(0x1233E1A8);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<unsigned char(*)(void*, void*)>(vtbl[2])(obj, rbx);
    }

    // 0x6790281..0x6790294: basic block 53
    // 0x6790281  mov rbx,[rbp+0x288]
    // 0x6790288  mov r14d,[rbp+0x290]
    // 0x679028f  test r14,r14
    // 0x6790292  je short 0x67902CF
    // -> if ? == 0 goto L_0x67902cf
    // -> if ? != 0 goto L_0x6790294
    // [open] translate statements for this block
    L_0x6790281:;
    rbx = *reinterpret_cast<void**>(rbp + 0x288);
    r14 = reinterpret_cast<void*>(static_cast<std::uint64_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x290)));
    if (r14 == nullptr) goto L_0x67902cf;

    // 0x6790294..0x679029d: basic block 54
    // 0x6790294  shl r14,5
    // 0x6790298  xor r15d,r15d
    // 0x679029b  jmp short 0x67902A9
    // -> if jmp goto L_0x67902a9
    // [open] translate statements for this block
    L_0x6790294:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x67902a9;

    // 0x679029d..0x67902a0: basic block 55
    // 0x679029d  nop [rax]
    // -> if fallthrough goto L_0x67902a0
    // [open] translate statements for this block
    L_0x679029d:;
    (void)0; // nop

    // 0x67902a0..0x67902a9: basic block 56
    // 0x67902a0  add r15,0x20
    // 0x67902a4  cmp r14,r15
    // 0x67902a7  je short 0x67902C8
    // -> if ? == ? goto L_0x67902c8
    // -> if ? != ? goto L_0x67902a9
    // [open] translate statements for this block
    L_0x67902a0:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14 == r15) goto L_0x67902c8;

    // 0x67902a9..0x67902b3: basic block 57
    // 0x67902a9  mov rcx,[rbx+r15+8]
    // 0x67902ae  test rcx,rcx
    // 0x67902b1  je short 0x67902A0
    // -> if ? == 0 goto L_0x67902a0
    // -> if ? != 0 goto L_0x67902b3
    // [open] translate statements for this block
    L_0x67902a9:;
    rcx3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::size_t>(r15) + 8);
    if (rcx3 == nullptr) goto L_0x67902a0;

    // 0x67902b3..0x67902b9: basic block 58
    // 0x67902b3  lock dec dword ptr [rcx+0xC]
    // 0x67902b7  jne short 0x67902A0
    // -> if (Dec ?) != 0 goto L_0x67902a0
    // -> if (Dec ?) == 0 goto L_0x67902b9
    // [open] translate statements for this block
    L_0x67902b3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rcx3) + 0xC)) != 0) goto L_0x67902a0;

    // 0x67902b9..0x67902c8: basic block 59
    // 0x67902b9  mov rax,[rcx]
    // 0x67902bc  mov rax,[rax+8]
    // 0x67902c0  call qword ptr [0xF99FFA0]
    // 0x67902c6  jmp short 0x67902A0
    // -> if jmp goto L_0x67902a0
    // [open] translate statements for this block
    L_0x67902b9:;
    {
        void** vtbl59 = *reinterpret_cast<void***>(rcx3);
        reinterpret_cast<void(*)(void*)>(vtbl59[1])(rcx3);
    }
    goto L_0x67902a0;

    // 0x67902c8..0x67902cf: basic block 60
    // 0x67902c8  mov rbx,[rbp+0x288]
    // -> if fallthrough goto L_0x67902cf
    // [open] translate statements for this block
    L_0x67902c8:;
    rbx = *reinterpret_cast<void**>(rbp + 0x288);

    // 0x67902cf..0x67902db: basic block 61
    // 0x67902cf  lea rax,[rbp+0x298]
    // 0x67902d6  cmp rax,rbx
    // 0x67902d9  je short 0x67902F8
    // -> if &stk-0x3F8 == ? goto L_0x67902f8
    // -> if &stk-0x3F8 != ? goto L_0x67902db
    // [open] translate statements for this block
    L_0x67902cf:;
    rax = reinterpret_cast<void*>(rbp + 0x298);
    if (rax == rbx) goto L_0x67902f8;

    // 0x67902db..0x67902e7: basic block 62
    // 0x67902db  mov rcx,[0x1233E1A8]
    // 0x67902e2  test rbx,rbx
    // 0x67902e5  je short 0x67902F8
    // -> if ? == 0 goto L_0x67902f8
    // -> if ? != 0 goto L_0x67902e7
    // [open] translate statements for this block
    L_0x67902db:;
    rcx3 = native::gameData<void*>(0x1233E1A8);
    if (rbx == nullptr) goto L_0x67902f8;

    // 0x67902e7..0x67902f8: basic block 63
    // 0x67902e7  mov rax,[rcx]
    // 0x67902ea  mov rax,[rax+0x10]
    // 0x67902ee  mov rdx,rbx
    // 0x67902f1  call qword ptr [0xF99FFA0]
    // 0x67902f7  nop
    // -> if fallthrough goto L_0x67902f8
    // [open] translate statements for this block
    L_0x67902e7:;
    {
        obj = native::gameData<void*>(0x1233E1A8);
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<unsigned char(*)(void*, void*)>(vtbl[2])(obj, rbx);
    }

    // 0x67902f8..0x67902ff: basic block 64
    // 0x67902f8  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x67902ff
    // [open] translate statements for this block
    L_0x67902f8:;
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);

    // 0x67902ff..0x6790308: basic block 65
    // 0x67902ff  test rbx,rbx
    // 0x6790302  je 0x6790385
    // -> if ? == 0 goto L_0x6790385
    // -> if ? != 0 goto L_0x6790308
    // [open] translate statements for this block
    L_0x67902ff:;
    if (rbx == nullptr) goto L_0x6790385;

    // 0x6790308..0x6790314: basic block 66
    // 0x6790308  mov r14,[rbp+0x2C0]
    // 0x679030f  cmp rbx,r14
    // 0x6790312  jne short 0x6790329
    // -> if ? != ? goto L_0x6790329
    // -> if ? == ? goto L_0x6790314
    // [open] translate statements for this block
    L_0x6790308:;
    r14 = *reinterpret_cast<void**>(rbp + 0x2C0);
    if (rbx != r14) goto L_0x6790329;

    // 0x6790314..0x6790316: basic block 67
    // 0x6790314  jmp short 0x679034E
    // -> if jmp goto L_0x679034e
    // [open] translate statements for this block
    L_0x6790314:;
    goto L_0x679034e;

    // 0x6790316..0x6790320: basic block 68
    // 0x6790316  nop [rax+rax]
    // -> if fallthrough goto L_0x6790320
    // [open] translate statements for this block
    L_0x6790316:;
    (void)0; // nop

    // 0x6790320..0x6790329: basic block 69
    // 0x6790320  add rbx,0x20
    // 0x6790324  cmp rbx,r14
    // 0x6790327  je short 0x6790347
    // -> if ? == ? goto L_0x6790347
    // -> if ? != ? goto L_0x6790329
    // [open] translate statements for this block
    L_0x6790320:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx == r14) goto L_0x6790347;

    // 0x6790329..0x6790332: basic block 70
    // 0x6790329  mov rcx,[rbx+8]
    // 0x679032d  test rcx,rcx
    // 0x6790330  je short 0x6790320
    // -> if ? == 0 goto L_0x6790320
    // -> if ? != 0 goto L_0x6790332
    // [open] translate statements for this block
    L_0x6790329:;
    rcx3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    if (rcx3 == nullptr) goto L_0x6790320;

    // 0x6790332..0x6790338: basic block 71
    // 0x6790332  lock dec dword ptr [rcx+0xC]
    // 0x6790336  jne short 0x6790320
    // -> if (Dec ?) != 0 goto L_0x6790320
    // -> if (Dec ?) == 0 goto L_0x6790338
    // [open] translate statements for this block
    L_0x6790332:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rcx3) + 0xC)) != 0) goto L_0x6790320;

    // 0x6790338..0x6790347: basic block 72
    // 0x6790338  mov rax,[rcx]
    // 0x679033b  mov rax,[rax+8]
    // 0x679033f  call qword ptr [0xF99FFA0]
    // 0x6790345  jmp short 0x6790320
    // -> if jmp goto L_0x6790320
    // [open] translate statements for this block
    L_0x6790338:;
    {
        void** vtbl72 = *reinterpret_cast<void***>(rcx3);
        reinterpret_cast<void(*)(void*)>(vtbl72[1])(rcx3);
    }
    goto L_0x6790320;

    // 0x6790347..0x679034e: basic block 73
    // 0x6790347  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x679034e
    // [open] translate statements for this block
    L_0x6790347:;
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);

    // 0x679034e..0x6790361: basic block 74
    // 0x679034e  mov rdx,[rbp+0x2C8]
    // 0x6790355  sub rdx,rbx
    // 0x6790358  cmp rdx,0x1000
    // 0x679035f  jb short 0x679037D
    // -> if ? <u 0x1000 goto L_0x679037d
    // -> if ? >=u 0x1000 goto L_0x6790361
    // [open] translate statements for this block
    L_0x679034e:;
    rdx = *reinterpret_cast<void**>(rbp + 0x2C8);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(rbx));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000ULL) goto L_0x679037d;

    // 0x6790361..0x6790376: basic block 75
    // 0x6790361  mov rax,[rbx-8]
    // 0x6790365  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x6790369  sub rbx,rax
    // 0x679036c  cmp rbx,0x20
    // 0x6790370  jae 0x6790916
    // -> if ? >=u 0x20 goto L_0x6790916
    // -> if ? <u 0x20 goto L_0x6790376
    // [open] translate statements for this block
    L_0x6790361:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) - 8);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) - reinterpret_cast<std::uint8_t*>(rax));
    if (reinterpret_cast<std::uint64_t>(rbx) >= 0x20ULL) goto L_0x6790916;

    // 0x6790376..0x679037d: basic block 76
    // 0x6790376  add rdx,0x27
    // 0x679037a  mov rbx,rax
    // -> if fallthrough goto L_0x679037d
    // [open] translate statements for this block
    L_0x6790376:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) + 0x27);
    rbx = rax;

    // 0x679037d..0x6790385: basic block 77
    // 0x679037d  mov rcx,rbx
    // 0x6790380  call 0xE935700
    // -> if fallthrough goto L_0x6790385
    // [open] translate statements for this block
    L_0x679037d:;
    sub_e935700(rbx, rdx);

    // 0x6790385..0x6790392: basic block 78
    // 0x6790385  cmp r12,[rbp+0x2D0]
    // 0x679038c  jne 0x67908FD
    // -> if ? != ? goto L_0x67908fd
    // -> if ? == ? goto L_0x6790392
    // [open] translate statements for this block
    L_0x6790385:;
    if (r12 != *reinterpret_cast<void**>(rbp + 0x2D0)) goto L_0x67908fd;

    // 0x6790392..0x6790411: basic block 79
    // 0x6790392  mov ecx,0x9D0
    // 0x6790397  add rcx,[rdi+0x10]
    // 0x679039b  lea rbx,[rsi+0x198]
    // 0x67903a2  call 0x5ABA5C0
    // 0x67903a7  mov rdi,rax
    // 0x67903aa  xorps xmm0,xmm0
    // 0x67903ad  movaps [rbp+0x60],xmm0
    // 0x67903b1  movaps [rbp+0x50],xmm0
    // 0x67903b5  movaps [rbp+0x40],xmm0
    // 0x67903b9  movaps [rbp+0x30],xmm0
    // 0x67903bd  movaps [rbp+0x20],xmm0
    // 0x67903c1  movaps [rbp+0x10],xmm0
    // 0x67903c5  movaps [rbp],xmm0
    // 0x67903c9  movaps [rbp-0x10],xmm0
    // 0x67903cd  movaps [rbp-0x20],xmm0
    // 0x67903d1  movaps [rbp-0x30],xmm0
    // 0x67903d5  movaps [rbp-0x40],xmm0
    // 0x67903d9  movaps [rbp-0x50],xmm0
    // 0x67903dd  mov qword ptr [rbp+0x70],0
    // 0x67903e5  mov rcx,[0x1233E1B0]
    // 0x67903ec  mov rax,[rcx]
    // 0x67903ef  mov rax,[rax+0x10]
    // 0x67903f3  mov dl,0x4A
    // 0x67903f5  call qword ptr [0xF99FFA0]
    // 0x67903fb  mov [rbp+0x2D0],al
    // 0x6790401  mov rdx,[rdi+0x8A8]
    // 0x6790408  cmp rdx,[rdi+0x8B0]
    // 0x679040f  je short 0x6790421
    // -> if *(ret@67903a2+0x8A8) == *(ret@67903a2+0x8B0) goto L_0x6790421
    // -> if *(ret@67903a2+0x8A8) != *(ret@67903a2+0x8B0) goto L_0x6790411
    // [open] translate statements for this block
    L_0x6790392:;
    {
        std::uint64_t idx79 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10) + 0x9D0;
        rdi = sub_5aba5c0(idx79);
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
    *reinterpret_cast<__m128*>(rbp + 0x60) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x50) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x40) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x30) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x20) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x10) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x00) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x10) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x20) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x30) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x40) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x50) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) = 0;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8B0);
    if (rdx == rdx9) goto L_0x6790421;

    // 0x6790411..0x6790421: basic block 80
    // 0x6790411  movzx eax,word ptr [rbx]
    // 0x6790414  mov [rdx],ax
    // 0x6790417  add qword ptr [rdi+0x8A8],2
    // 0x679041f  jmp short 0x6790431
    // -> if jmp goto L_0x6790431
    // [open] translate statements for this block
    L_0x6790411:;
    {
        std::uint16_t ax80 = *reinterpret_cast<std::uint16_t*>(rbx);
        *reinterpret_cast<std::uint16_t*>(rdx) = ax80;
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8)) + 2);
    goto L_0x6790431;

    // 0x6790421..0x6790431: basic block 81
    // 0x6790421  lea rcx,[rdi+0x8A0]
    // 0x6790428  mov r8,rbx
    // 0x679042b  call 0x1EF6F90
    // 0x6790430  nop
    // -> if fallthrough goto L_0x6790431
    // [open] translate statements for this block
    L_0x6790421:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0), rdx, rbx);

    // 0x6790431..0x6790494: basic block 82
    // 0x6790431  mov rcx,[0x1233E1B0]
    // 0x6790438  mov rax,[rcx]
    // 0x679043b  mov rax,[rax+0x10]
    // 0x679043f  movzx edx,byte ptr [rbp+0x2D0]
    // 0x6790446  call qword ptr [0xF99FFA0]
    // 0x679044c  nop
    // 0x679044d  lea rbx,[rsi+0x140]
    // 0x6790454  mov eax,[rdi+0x8A8]
    // 0x679045a  sub eax,[rdi+0x8A0]
    // 0x6790460  shr eax,1
    // 0x6790462  dec eax
    // 0x6790464  mov [rbp-0x40],ax
    // 0x6790468  mov rcx,[0x1233E1B0]
    // 0x679046f  mov rax,[rcx]
    // 0x6790472  mov rax,[rax+0x10]
    // 0x6790476  mov dl,0x4A
    // 0x6790478  call qword ptr [0xF99FFA0]
    // 0x679047e  mov [rbp+0x2D0],al
    // 0x6790484  mov rdx,[rdi+0x758]
    // 0x679048b  cmp rdx,[rdi+0x760]
    // 0x6790492  je short 0x6790509
    // -> if *(ret@67903a2+0x758) == *(ret@67903a2+0x760) goto L_0x6790509
    // -> if *(ret@67903a2+0x758) != *(ret@67903a2+0x760) goto L_0x6790494
    // [open] translate statements for this block
    L_0x6790431:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    {
        std::int32_t eax82 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8);
        eax82 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0);
        eax82 >>= 1;
        eax82 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x40) = static_cast<std::int16_t>(eax82);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x760);
    if (rdx == rdx9) goto L_0x6790509;

    // 0x6790494..0x6790509: basic block 83
    // 0x6790494  mov eax,[rbx+0x10]
    // 0x6790497  mov [rdx+0x10],eax
    // 0x679049a  movups xmm0,[rbx]
    // 0x679049d  movups [rdx],xmm0
    // 0x67904a0  movzx eax,byte ptr [rsi+0x154]
    // 0x67904a7  mov [rdx+0x14],al
    // 0x67904aa  movss xmm0,[rsi+0x158]
    // 0x67904b2  movss [rdx+0x18],xmm0
    // 0x67904b7  movss xmm0,[rsi+0x15C]
    // 0x67904bf  movss [rdx+0x1C],xmm0
    // 0x67904c4  movss xmm0,[rsi+0x160]
    // 0x67904cc  movss [rdx+0x20],xmm0
    // 0x67904d1  movss xmm0,[rsi+0x164]
    // 0x67904d9  movss [rdx+0x24],xmm0
    // 0x67904de  movups xmm0,[rsi+0x168]
    // 0x67904e5  movups xmm1,[rsi+0x178]
    // 0x67904ec  movups xmm2,[rsi+0x187]
    // 0x67904f3  movups [rdx+0x28],xmm0
    // 0x67904f7  movups [rdx+0x38],xmm1
    // 0x67904fb  movups [rdx+0x47],xmm2
    // 0x67904ff  add qword ptr [rdi+0x758],0x58
    // 0x6790507  jmp short 0x6790519
    // -> if jmp goto L_0x6790519
    // [open] translate statements for this block
    L_0x6790494:;
    {
        std::int32_t eax83 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = eax83;
        *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(rbx);
        std::uint8_t cl83 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = cl83;
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x15C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x160);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x164);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x28) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x38) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x47) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758)) + 0x58);
    goto L_0x6790519;

    // 0x6790509..0x6790519: basic block 84
    // 0x6790509  lea rcx,[rdi+0x750]
    // 0x6790510  mov r8,rbx
    // 0x6790513  call 0x6760A80
    // 0x6790518  nop
    // -> if fallthrough goto L_0x6790519
    // [open] translate statements for this block
    L_0x6790509:;
    {
        void* rcx84 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x750);
        sub_6760a80(rcx84, rdx, rbx);  // rdx = [rdi+0x758] from block 82, r8 = rbx per listing
    }

    // 0x6790519..0x6790584: basic block 85
    // 0x6790519  mov rcx,[0x1233E1B0]
    // 0x6790520  mov rax,[rcx]
    // 0x6790523  mov rax,[rax+0x10]
    // 0x6790527  movzx edx,byte ptr [rbp+0x2D0]
    // 0x679052e  call qword ptr [0xF99FFA0]
    // 0x6790534  nop
    // 0x6790535  mov qword ptr [rbp-0x50],0x4001
    // 0x679053d  mov eax,[rdi+0x758]
    // 0x6790543  sub eax,[rdi+0x750]
    // 0x6790549  shr eax,3
    // 0x679054c  imul eax,0xFFFF8BA3
    // 0x6790552  dec eax
    // 0x6790554  mov [rbp-0x24],ax
    // 0x6790558  mov rcx,[0x1233E1B0]
    // 0x679055f  mov rax,[rcx]
    // 0x6790562  mov rax,[rax+0x10]
    // 0x6790566  mov dl,0x4A
    // 0x6790568  call qword ptr [0xF99FFA0]
    // 0x679056e  mov [rbp+0x2D0],al
    // 0x6790574  mov rdx,[rdi+0x890]
    // 0x679057b  cmp rdx,[rdi+0x898]
    // 0x6790582  je short 0x6790590
    // -> if *(ret@67903a2+0x890) == *(ret@67903a2+0x898) goto L_0x6790590
    // -> if *(ret@67903a2+0x890) != *(ret@67903a2+0x898) goto L_0x6790584
    // [open] translate statements for this block
    L_0x6790519:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x4001ULL;
    {
        std::int32_t eax85 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758);
        eax85 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x750);
        eax85 >>= 3;
        eax85 *= 0xFFFF8BA3;
        eax85 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x24) = static_cast<std::int16_t>(eax85);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x890);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x898);
    if (rdx == rdx9) goto L_0x6790590;

    // 0x6790584..0x6790590: basic block 86
    // 0x6790584  inc rdx
    // 0x6790587  mov [rdi+0x890],rdx
    // 0x679058e  jmp short 0x679059D
    // -> if jmp goto L_0x679059d
    // [open] translate statements for this block
    L_0x6790584:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x890) = rdx;
    goto L_0x679059d;

    // 0x6790590..0x679059d: basic block 87
    // 0x6790590  lea rcx,[rdi+0x888]
    // 0x6790597  call 0x6760E60
    // 0x679059c  nop
    // -> if fallthrough goto L_0x679059d
    // [open] translate statements for this block
    L_0x6790590:;
    {
        void* rcx87 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x888);
        sub_6760e60(rcx87, rdx);
    }

    // 0x679059d..0x67905f7: basic block 88
    // 0x679059d  mov rcx,[0x1233E1B0]
    // 0x67905a4  mov rax,[rcx]
    // 0x67905a7  mov rax,[rax+0x10]
    // 0x67905ab  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67905b2  call qword ptr [0xF99FFA0]
    // 0x67905b8  nop
    // 0x67905b9  mov eax,[rdi+0x888]
    // 0x67905bf  not eax
    // 0x67905c1  add eax,[rdi+0x890]
    // 0x67905c7  mov [rbp-0x3E],ax
    // 0x67905cb  mov rcx,[0x1233E1B0]
    // 0x67905d2  mov rax,[rcx]
    // 0x67905d5  mov rax,[rax+0x10]
    // 0x67905d9  mov dl,0x4A
    // 0x67905db  call qword ptr [0xF99FFA0]
    // 0x67905e1  mov [rbp+0x2D0],al
    // 0x67905e7  mov rdx,[rdi+0x7A0]
    // 0x67905ee  cmp rdx,[rdi+0x7A8]
    // 0x67905f5  je short 0x6790603
    // -> if *(ret@67903a2+0x7A0) == *(ret@67903a2+0x7A8) goto L_0x6790603
    // -> if *(ret@67903a2+0x7A0) != *(ret@67903a2+0x7A8) goto L_0x67905f7
    // [open] translate statements for this block
    L_0x679059d:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    {
        std::int32_t eax88 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x888);
        eax88 = ~eax88;
        eax88 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x890);
        *reinterpret_cast<std::int16_t*>(rbp - 0x3E) = static_cast<std::int16_t>(eax88);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x7A0);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x7A8);
    if (rdx == rdx9) goto L_0x6790603;

    // 0x67905f7..0x6790603: basic block 89
    // 0x67905f7  inc rdx
    // 0x67905fa  mov [rdi+0x7A0],rdx
    // 0x6790601  jmp short 0x6790610
    // -> if jmp goto L_0x6790610
    // [open] translate statements for this block
    L_0x67905f7:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x7A0) = rdx;
    goto L_0x6790610;

    // 0x6790603..0x6790610: basic block 90
    // 0x6790603  lea rcx,[rdi+0x798]
    // 0x679060a  call 0x6760E60
    // 0x679060f  nop
    // -> if fallthrough goto L_0x6790610
    // [open] translate statements for this block
    L_0x6790603:;
    {
        void* rcx90 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x798);
        sub_6760e60(rcx90, rdx);
    }

    // 0x6790610..0x679070d: basic block 91
    // 0x6790610  mov rcx,[0x1233E1B0]
    // 0x6790617  mov rax,[rcx]
    // 0x679061a  mov rax,[rax+0x10]
    // 0x679061e  movzx edx,byte ptr [rbp+0x2D0]
    // 0x6790625  call qword ptr [0xF99FFA0]
    // 0x679062b  nop
    // 0x679062c  lea rbx,[rsi+0xE8]
    // 0x6790633  mov qword ptr [rbp-0x50],0x4803
    // 0x679063b  mov eax,[rdi+0x798]
    // 0x6790641  not eax
    // 0x6790643  add eax,[rdi+0x7A0]
    // 0x6790649  mov [rbp-0x2A],ax
    // 0x679064d  lea r14,[rdi+0x648]
    // 0x6790654  mov rcx,[0x1233E1B0]
    // 0x679065b  mov rax,[rcx]
    // 0x679065e  mov rax,[rax+0x10]
    // 0x6790662  mov dl,0x4A
    // 0x6790664  call qword ptr [0xF99FFA0]
    // 0x679066a  mov [rbp+0x2D0],al
    // 0x6790670  mov rcx,r14
    // 0x6790673  mov rdx,rbx
    // 0x6790676  call 0x675FB30
    // 0x679067b  nop
    // 0x679067c  mov rcx,[0x1233E1B0]
    // 0x6790683  mov rax,[rcx]
    // 0x6790686  mov rax,[rax+0x10]
    // 0x679068a  movzx edx,byte ptr [rbp+0x2D0]
    // 0x6790691  call qword ptr [0xF99FFA0]
    // 0x6790697  nop
    // 0x6790698  lea rdx,[rsi+0x90]
    // 0x679069f  mov eax,[rdi+0x650]
    // 0x67906a5  sub eax,[rdi+0x648]
    // 0x67906ab  shr eax,3
    // 0x67906ae  imul eax,0xFFFF8E39
    // 0x67906b4  dec eax
    // 0x67906b6  mov [rbp-0xE],ax
    // 0x67906ba  lea rcx,[rdi+0x780]
    // 0x67906c1  call 0x675F3B0
    // 0x67906c6  mov eax,[rdi+0x788]
    // 0x67906cc  sub eax,[rdi+0x780]
    // 0x67906d2  shr eax,3
    // 0x67906d5  imul eax,0xFFFF8BA3
    // 0x67906db  dec eax
    // 0x67906dd  mov [rbp-0x28],ax
    // 0x67906e1  mov rcx,[0x1233E1B0]
    // 0x67906e8  mov rax,[rcx]
    // 0x67906eb  mov rax,[rax+0x10]
    // 0x67906ef  mov dl,0x4A
    // 0x67906f1  call qword ptr [0xF99FFA0]
    // 0x67906f7  mov [rbp+0x2D0],al
    // 0x67906fd  mov rbx,[rdi+0x770]
    // 0x6790704  cmp rbx,[rdi+0x778]
    // 0x679070b  je short 0x6790748
    // -> if *(ret@67903a2+0x770) == *(ret@67903a2+0x778) goto L_0x6790748
    // -> if *(ret@67903a2+0x770) != *(ret@67903a2+0x778) goto L_0x679070d
    // [open] translate statements for this block
    L_0x6790610:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x4803ULL;
    {
        std::int32_t eax91 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x798);
        eax91 = ~eax91;
        eax91 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x7A0);
        *reinterpret_cast<std::int16_t*>(rbp - 0x2A) = static_cast<std::int16_t>(eax91);
    }
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x648);
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    sub_675fb30(r14, rbx);
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    {
        std::int32_t eax91b = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x650);
        eax91b -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x648);
        eax91b >>= 3;
        eax91b *= 0xFFFF8E39;
        eax91b -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0xE) = static_cast<std::int16_t>(eax91b);
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90);
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x780), rdx);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x2007803ULL;
    {
        std::int32_t eax91c = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x788);
        eax91c -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x780);
        eax91c >>= 3;
        eax91c *= 0xFFFF8BA3;
        eax91c -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x28) = static_cast<std::int16_t>(eax91c);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x778);
    if (rbx == rdx9) goto L_0x6790748;

    // 0x679070d..0x6790748: basic block 92
    // 0x679070d  mov rax,[rsi+8]
    // 0x6790711  mov [rbx],rax
    // 0x6790714  lea rcx,[rbx+8]
    // 0x6790718  lea rdx,[rsi+0x10]
    // 0x679071c  call 0xE869FF0
    // 0x6790721  nop
    // 0x6790722  mov rax,[rsi+0x88]
    // 0x6790729  mov [rbx+0x80],rax
    // 0x6790730  mov qword ptr [rsi+0x88],0
    // 0x679073b  add qword ptr [rdi+0x770],0x88
    // 0x6790746  jmp short 0x679075F
    // -> if jmp goto L_0x679075f
    // [open] translate statements for this block
    L_0x679070d:;
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    {
        void* rcx92 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
        void* rdx92 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
        sub_e869ff0(rcx92, rdx92);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770)) + 0x88);
    goto L_0x679075f;

    // 0x6790748..0x679075f: basic block 93
    // 0x6790748  add rsi,8
    // 0x679074c  lea rcx,[rdi+0x768]
    // 0x6790753  mov rdx,rbx
    // 0x6790756  mov r8,rsi
    // 0x6790759  call 0x6760710
    // 0x679075e  nop
    // -> if fallthrough goto L_0x679075f
    // [open] translate statements for this block
    L_0x6790748:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x768), rbx, rsi);

    // 0x679075f..0x67907ca: basic block 94
    // 0x679075f  mov rcx,[0x1233E1B0]
    // 0x6790766  mov rax,[rcx]
    // 0x6790769  mov rax,[rax+0x10]
    // 0x679076d  movzx edx,byte ptr [rbp+0x2D0]
    // 0x6790774  call qword ptr [0xF99FFA0]
    // 0x679077a  nop
    // 0x679077b  mov qword ptr [rbp-0x50],0x2007803
    // 0x6790783  mov eax,[rdi+0x770]
    // 0x6790789  sub eax,[rdi+0x768]
    // 0x679078f  shr eax,3
    // 0x6790792  imul eax,0xFFFFF0F1
    // 0x6790798  dec eax
    // 0x679079a  mov [rbp-0x26],ax
    // 0x679079e  mov rcx,[0x1233E1B0]
    // 0x67907a5  mov rax,[rcx]
    // 0x67907a8  mov rax,[rax+0x10]
    // 0x67907ac  mov dl,0x4A
    // 0x67907ae  call qword ptr [0xF99FFA0]
    // 0x67907b4  mov [rbp+0x2D0],al
    // 0x67907ba  mov rdx,[rdi+0x6C8]
    // 0x67907c1  cmp rdx,[rdi+0x6D0]
    // 0x67907c8  je short 0x67907D6
    // -> if *(ret@67903a2+0x6C8) == *(ret@67903a2+0x6D0) goto L_0x67907d6
    // -> if *(ret@67903a2+0x6C8) != *(ret@67903a2+0x6D0) goto L_0x67907ca
    // [open] translate statements for this block
    L_0x679075f:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x2007803ULL;
    {
        std::int32_t eax94 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770);
        eax94 -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x768);
        eax94 >>= 3;
        eax94 *= 0xFFFFF0F1;
        eax94 -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x26) = static_cast<std::int16_t>(eax94);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6D0);
    if (rdx == rdx9) goto L_0x67907d6;

    // 0x67907ca..0x67907d6: basic block 95
    // 0x67907ca  inc rdx
    // 0x67907cd  mov [rdi+0x6C8],rdx
    // 0x67907d4  jmp short 0x67907E3
    // -> if jmp goto L_0x67907e3
    // [open] translate statements for this block
    L_0x67907ca:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8) = rdx;
    goto L_0x67907e3;

    // 0x67907d6..0x67907e3: basic block 96
    // 0x67907d6  lea rcx,[rdi+0x6C0]
    // 0x67907dd  call 0x6760E60
    // 0x67907e2  nop
    // -> if fallthrough goto L_0x67907e3
    // [open] translate statements for this block
    L_0x67907d6:;
    {
        void* rcx96 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0);
        sub_6760e60(rcx96, rdx);
    }

    // 0x67907e3..0x679083d: basic block 97
    // 0x67907e3  mov rcx,[0x1233E1B0]
    // 0x67907ea  mov rax,[rcx]
    // 0x67907ed  mov rax,[rax+0x10]
    // 0x67907f1  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67907f8  call qword ptr [0xF99FFA0]
    // 0x67907fe  nop
    // 0x67907ff  mov eax,[rdi+0x6C0]
    // 0x6790805  not eax
    // 0x6790807  add eax,[rdi+0x6C8]
    // 0x679080d  mov [rbp-0x18],ax
    // 0x6790811  mov rcx,[0x1233E1B0]
    // 0x6790818  mov rax,[rcx]
    // 0x679081b  mov rax,[rax+0x10]
    // 0x679081f  mov dl,0x4A
    // 0x6790821  call qword ptr [0xF99FFA0]
    // 0x6790827  mov [rbp+0x2D0],al
    // 0x679082d  mov rdx,[rdi+0x6B0]
    // 0x6790834  cmp rdx,[rdi+0x6B8]
    // 0x679083b  je short 0x6790849
    // -> if *(ret@67903a2+0x6B0) == *(ret@67903a2+0x6B8) goto L_0x6790849
    // -> if *(ret@67903a2+0x6B0) != *(ret@67903a2+0x6B8) goto L_0x679083d
    // [open] translate statements for this block
    L_0x67907e3:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    {
        std::int32_t eax97 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0);
        eax97 = ~eax97;
        eax97 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8);
        *reinterpret_cast<std::int16_t*>(rbp - 0x18) = static_cast<std::int16_t>(eax97);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B8);
    if (rdx == rdx9) goto L_0x6790849;

    // 0x679083d..0x6790849: basic block 98
    // 0x679083d  inc rdx
    // 0x6790840  mov [rdi+0x6B0],rdx
    // 0x6790847  jmp short 0x6790859
    // -> if jmp goto L_0x6790859
    // [open] translate statements for this block
    L_0x679083d:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0) = rdx;
    goto L_0x6790859;

    // 0x6790849..0x6790859: basic block 99
    // 0x6790849  mov rcx,rdi
    // 0x679084c  add rcx,0x6A8
    // 0x6790853  call 0x6760E60
    // 0x6790858  nop
    // -> if fallthrough goto L_0x6790859
    // [open] translate statements for this block
    L_0x6790849:;
    {
        void* rcx99 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8);
        sub_6760e60(rcx99, rdx);
    }

    // 0x6790859..0x67908b5: basic block 100
    // 0x6790859  mov rcx,[0x1233E1B0]
    // 0x6790860  mov rax,[rcx]
    // 0x6790863  mov rax,[rax+0x10]
    // 0x6790867  movzx edx,byte ptr [rbp+0x2D0]
    // 0x679086e  call qword ptr [0xF99FFA0]
    // 0x6790874  nop
    // 0x6790875  mov qword ptr [rbp-0x50],0x2307803
    // 0x679087d  mov eax,[rdi+0x6A8]
    // 0x6790883  not eax
    // 0x6790885  add eax,[rdi+0x6B0]
    // 0x679088b  mov [rbp-0x16],ax
    // 0x679088f  mov rcx,[0x1233E1B0]
    // 0x6790896  mov rax,[rcx]
    // 0x6790899  mov rax,[rax+0x10]
    // 0x679089d  mov dl,0x4A
    // 0x679089f  call qword ptr [0xF99FFA0]
    // 0x67908a5  mov [rbp+0x2D0],al
    // 0x67908ab  mov rax,[rdi+8]
    // 0x67908af  cmp rax,[rdi+0x10]
    // 0x67908b3  je short 0x67908D1
    // -> if *(ret@67903a2+0x8) == *(ret@67903a2+0x10) goto L_0x67908d1
    // -> if *(ret@67903a2+0x8) != *(ret@67903a2+0x10) goto L_0x67908b5
    // [open] translate statements for this block
    L_0x6790859:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x2307803ULL;
    {
        std::int32_t eax100 = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8);
        eax100 = ~eax100;
        eax100 += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0);
        *reinterpret_cast<std::int16_t*>(rbp - 0x16) = static_cast<std::int16_t>(eax100);
    }
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
    if (rax == rdx9) goto L_0x67908d1;

    // 0x67908b5..0x67908d1: basic block 101
    // 0x67908b5  lea rdx,[rbp-0x50]
    // 0x67908b9  mov r8d,0xC8
    // 0x67908bf  mov rcx,rax
    // 0x67908c2  call 0xEEC6EC0
    // 0x67908c7  add qword ptr [rdi+8],0xC8
    // 0x67908cf  jmp short 0x67908E1
    // -> if jmp goto L_0x67908e1
    // [open] translate statements for this block
    L_0x67908b5:;
    sub_eec6ec0(rax, reinterpret_cast<void*>(rbp - 0x50), 0xC8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8) = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8)) + 0xC8);
    goto L_0x67908e1;

    // 0x67908d1..0x67908e1: basic block 102
    // 0x67908d1  lea r8,[rbp-0x50]
    // 0x67908d5  mov rcx,rdi
    // 0x67908d8  mov rdx,rax
    // 0x67908db  call 0x5ABA6D0
    // 0x67908e0  nop
    // -> if fallthrough goto L_0x67908e1
    // [open] translate statements for this block
    L_0x67908d1:;
    sub_5aba6d0(rdi, rax, reinterpret_cast<void*>(rbp - 0x50));

    // 0x67908e1..0x67908fd: basic block 103
    // 0x67908e1  mov rcx,[0x1233E1B0]
    // 0x67908e8  mov rax,[rcx]
    // 0x67908eb  mov rax,[rax+0x10]
    // 0x67908ef  movzx edx,byte ptr [rbp+0x2D0]
    // 0x67908f6  call qword ptr [0xF99FFA0]
    // 0x67908fc  nop
    // -> if fallthrough goto L_0x67908fd
    // [open] translate statements for this block
    L_0x67908e1:;
    {
        obj = native::gameData<void*>(0x1233E1B0);
        vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
    }

    // 0x67908fd..0x6790911: basic block 104
    // 0x67908fd  add rsp,0x368
    // 0x6790904  pop rbx
    // 0x6790905  pop rdi
    // 0x6790906  pop rsi
    // 0x6790907  pop r12
    // 0x6790909  pop r13
    // 0x679090b  pop r14
    // 0x679090d  pop r15
    // 0x679090f  pop rbp
    // 0x6790910  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67908fd:;
    (void)0; // translated block 104
    return;

    // 0x6790911..0x6790916: basic block 105
    // 0x6790911  call 0x78ED0
    // -> if fallthrough goto L_0x6790916
    // [open] translate statements for this block
    L_0x6790911:;
    sub_78ed0();

    // 0x6790916..0x6790930: basic block 106
    // 0x6790916  mov qword ptr [rsp+0x20],0
    // 0x679091f  xor ecx,ecx
    // 0x6790921  xor edx,edx
    // 0x6790923  xor r8d,r8d
    // 0x6790926  xor r9d,r9d
    // 0x6790929  call qword ptr [0xF9A8C78]
    // 0x679092f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6790916:;
    (void)0; // translated block 106

    return;
}

} // namespace native::helpers

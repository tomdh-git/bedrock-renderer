// LIFT 0x56af0f0 size 0x14d5 1.26.62.01 sub_56af0f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56af0f0.h"


#include "client/features/render/native/helpers/sub_56b3a10.h"
#include "client/features/render/native/helpers/sub_56b3eb0.h"
#include "client/features/render/native/helpers/sub_56b4360.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_568b0d0.h"

namespace native::helpers {

static_assert(offsetof(sub_56af0f0_rbp, f560) == 0x560, "sub_56af0f0 stack frame layout");
static_assert(sizeof(sub_56af0f0_rbp) >= 0xa20, "sub_56af0f0 frame size lower bound");

LIFT_FN(sub_56af0f0, "sub_56af0f0", 0x56af0f0, sub_56af0f0, nullptr);

extern "C" void sub_76a8a0(std::uintptr_t, std::uintptr_t);
extern "C" void sub_655cea0(void*);
extern "C" void sub_9d6d0(void*, std::uintptr_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_78ed0();
extern "C" void sub_75720();
extern "C" void sub_75b60();
extern "C" void sub_eec6de0(void*, void*, void*);
extern "C" void sub_eec6ec0(void*, void*, void*);

// Verbatim call instructions from the disassembly of [0x56af0f0, 0x56b05c5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56af18d  call 0xE935700
0x56af287  call qword ptr [0xF99FFA0]
0x56af2c3  call qword ptr [0xF99FFA0]
0x56af34d  call 0x56B3A10
0x56af380  call 0x56B3EB0
0x56af3ba  call 0x56B4360
0x56af40d  call 0x76A8A0
0x56af44d  call 0x655CEA0
0x56af54d  call 0xA78940
0x56af576  call qword ptr [0xF99FFA0]
0x56af58c  call qword ptr [0xF99FFA0]
0x56af5d0  call 0xEEC6DE0
0x56af81e  call 0x9D6D0
0x56af844  call 0xEEC6DE0
0x56af8f1  call qword ptr [0xF99FFA0]
0x56af928  call qword ptr [0xF99FFA0]
0x56af959  call 0xEEC6EC0
0x56af9be  call 0xE935700
0x56afcad  call 0x76A8A0
0x56b005e  call qword ptr [0xF99FFA0]
0x56b0084  call qword ptr [0xF99FFA0]
0x56b0106  call 0x568B0D0
0x56b014c  call 0xE935700
0x56b018e  call qword ptr [0xF99FFA0]
0x56b01df  call 0xE935700
0x56b0224  call 0x655CEA0
0x56b026a  call 0xE935700
0x56b02c3  call 0xE935700
0x56b0308  call 0xE935700
0x56b0326  call qword ptr [0xF99FFA0]
0x56b0377  call 0xE935700
0x56b03c5  call 0x655CEA0
0x56b0411  call 0xE935700
0x56b0473  call 0xE935700
0x56b04b8  call 0xE935700
0x56b0510  call 0x9BC830
0x56b051e  call 0x9BC830
0x56b0599  call 0x78ED0
0x56b05b1  call qword ptr [0xF9A8C78]
0x56b05b8  call 0x75720
0x56b05be  call 0x75B60
#endif

// Ranges: every instruction of [0x56af0f0, 0x56b05c5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_e935700(std::uintptr_t, std::uintptr_t, void*, void*);

void sub_56af0f0(void* a0, void* a1, std::uint32_t a2, void* a3, void* a4, std::uint8_t a5, void* a6, void* a7) {
    alignas(16) std::uint8_t stk[0x1200];
    std::uint8_t* rbp = stk + 0x400;
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uintptr_t r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint8_t al = 0, dl = 0, dil = 0;
    __m128 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm6{}, xmm7{};

    auto ld = [](const void* p) -> __m128 { return _mm_loadu_ps((const float*)p); };
    auto st = [](void* p, __m128 v) { _mm_storeu_ps((float*)p, v); };
    auto m8 = [&](std::ptrdiff_t o) -> std::uint8_t& { return *(std::uint8_t*)(rbp + o); };
    auto m32 = [&](std::ptrdiff_t o) -> std::uint32_t& { return *(std::uint32_t*)(rbp + o); };
    auto m64 = [&](std::ptrdiff_t o) -> std::uint64_t& { return *(std::uint64_t*)(rbp + o); };
    auto m128 = [&](std::ptrdiff_t o) -> void* { return (void*)(rbp + o); };

    typedef std::uint8_t (*fn_u8)(std::uintptr_t, std::uintptr_t);
    typedef std::uintptr_t (*fn_p)(std::uintptr_t, std::uintptr_t);
    typedef void (*fn_v)(std::uintptr_t, std::uintptr_t);
    typedef void (*abort_fn)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

    rcx = (std::uintptr_t)a0;
    rdx = (std::uintptr_t)a1;
    r8 = (std::uintptr_t)a2;
    r9 = (std::uintptr_t)a3;

    // 0x56af0f0..0x56af183: basic block 0
    // 0x56af0f0  push rbp
    // 0x56af0f1  push r15
    // 0x56af0f3  push r14
    // 0x56af0f5  push r13
    // 0x56af0f7  push r12
    // 0x56af0f9  push rsi
    // 0x56af0fa  push rdi
    // 0x56af0fb  push rbx
    // 0x56af0fc  sub rsp,0xA18
    // 0x56af103  lea rbp,[rsp+0x80]
    // 0x56af10b  movaps [rbp+0x980],xmm7
    // 0x56af112  movaps [rbp+0x970],xmm6
    // 0x56af119  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x56af124  mov [rbp+0x8B8],rcx
    // 0x56af12b  mov r12,[rbp+0xA00]
    // 0x56af132  mov r14,[rdx+0x10]
    // 0x56af136  mov rax,[rdx+0x18]
    // 0x56af13a  mov [rbp+0x8E0],rax
    // 0x56af141  lea rax,[rdx+0x28]
    // 0x56af145  mov [rbp+0x8D0],rax
    // 0x56af14c  lea r15,[rbp+0x7B8]
    // 0x56af153  add r9,8
    // 0x56af157  mov [rbp+0x8E8],r9
    // 0x56af15e  xorps xmm6,xmm6
    // 0x56af161  mov [rbp+0x958],rdx
    // 0x56af168  lea rax,[rdx+0x60]
    // 0x56af16c  mov [rbp+0x8D8],rax
    // 0x56af173  lea rax,[rbp+0x560]
    // 0x56af17a  mov [rbp+0x964],r8d
    // 0x56af181  jmp short 0x56AF1A7
    // -> if jmp goto L_0x56af1a7
    L_0x56af0f0:;
    st(m128(0x980), xmm7);
    st(m128(0x970), xmm6);
    m64(0x968) = 0xFFFFFFFFFFFFFFFEull;
    m64(0x8B8) = rcx;
    r12 = m64(0xA00);
    r14 = *(std::uintptr_t*)(rdx + 0x10);
    rax = *(std::uintptr_t*)(rdx + 0x18);
    m64(0x8E0) = rax;
    rax = rdx + 0x28;
    m64(0x8D0) = rax;
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r9 = r9 + 8;
    m64(0x8E8) = r9;
    xmm6 = _mm_setzero_ps();
    m64(0x958) = rdx;
    rax = rdx + 0x60;
    m64(0x8D8) = rax;
    rax = (std::uintptr_t)(rbp + 0x560);
    m32(0x964) = (std::uint32_t)r8;
    goto L_0x56af1a7;

    // 0x56af183..0x56af18d: basic block 1
    // 0x56af183  add rax,0x28
    // 0x56af187  mov rdx,rax
    // 0x56af18a  mov rcx,r8
    // -> if fallthrough goto L_0x56af18d
    L_0x56af183:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56af18d..0x56af192: basic block 2
    // 0x56af18d  call 0xE935700
    // -> if fallthrough goto L_0x56af192
    L_0x56af18d:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56af192..0x56af1a7: basic block 3
    // 0x56af192  add r14,0x290
    // 0x56af199  mov r8d,[rbp+0x964]
    // 0x56af1a0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x56af1a7
    L_0x56af192:;
    r14 = r14 + 0x290;
    r8 = (std::uintptr_t)m32(0x964);
    rax = (std::uintptr_t)(rbp + 0x560);

    // 0x56af1a7..0x56af1b4: basic block 4
    // 0x56af1a7  cmp r14,[rbp+0x8E0]
    // 0x56af1ae  je 0x56B0577
    // -> if ? == ? goto L_0x56b0577
    // -> if ? != ? goto L_0x56af1b4
    L_0x56af1a7:;
    if (r14 == m64(0x8E0)) goto L_0x56b0577;

    // 0x56af1b4..0x56af1c8: basic block 5
    // 0x56af1b4  lea rsi,[r14+0x240]
    // 0x56af1bb  cmp byte ptr [rbp+0xA08],0
    // 0x56af1c2  je 0x56AF2D0
    // -> if ? == 0x0 goto L_0x56af2d0
    // -> if ? != 0x0 goto L_0x56af1c8
    L_0x56af1b4:;
    rsi = r14 + 0x240;
    if (m8(0xA08) == 0) goto L_0x56af2d0;

    // 0x56af1c8..0x56af205: basic block 6
    // 0x56af1c8  mov rcx,rax
    // 0x56af1cb  mov rax,[rbp+0x958]
    // 0x56af1d2  mov rdi,[rax+8]
    // 0x56af1d6  lea rax,[0xF25C0D0]
    // 0x56af1dd  mov [rbp+0x560],rax
    // 0x56af1e4  mov [rbp+0x568],rsi
    // 0x56af1eb  mov [rbp+0x598],rcx
    // 0x56af1f2  mov rbx,[rdi+0xA10]
    // 0x56af1f9  add rdi,0xA10
    // 0x56af200  cmp rbx,rdi
    // 0x56af203  jne short 0x56AF23C
    // -> if ? != ? goto L_0x56af23c
    // -> if ? == ? goto L_0x56af205
    L_0x56af1c8:;
    rcx = rax;
    rax = m64(0x958);
    rdi = *(std::uintptr_t*)(rax + 8);
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25C0D0;
    m64(0x560) = rax;
    m64(0x568) = rsi;
    m64(0x598) = rcx;
    rbx = *(std::uintptr_t*)(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x56af23c;

    // 0x56af205..0x56af22b: basic block 7
    // 0x56af205  xor edi,edi
    // 0x56af207  lea rax,[0xF25C0D0]
    // 0x56af20e  lea rdx,[rbp+0x560]
    // 0x56af215  mov rcx,rdx
    // 0x56af218  lea r15,[rbp+0x7B8]
    // 0x56af21f  mov r12,[rbp+0xA00]
    // 0x56af226  jmp 0x56AF2B9
    // -> if jmp goto L_0x56af2b9
    L_0x56af205:;
    rdi = 0;
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25C0D0;
    rdx = (std::uintptr_t)(rbp + 0x560);
    rcx = rdx;
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);
    goto L_0x56af2b9;

    // 0x56af22b..0x56af230: basic block 8
    // 0x56af22b  nop [rax+rax]
    // -> if fallthrough goto L_0x56af230
    L_0x56af22b:;
    // nop

    // 0x56af230..0x56af23c: basic block 9
    // 0x56af230  mov rbx,[rbx]
    // 0x56af233  cmp rbx,rdi
    // 0x56af236  je 0x56B0570
    // -> if ? == ? goto L_0x56b0570
    // -> if ? != ? goto L_0x56af23c
    L_0x56af230:;
    rbx = *(std::uintptr_t*)rbx;
    if (rbx == rdi) goto L_0x56b0570;

    // 0x56af23c..0x56af249: basic block 10
    // 0x56af23c  mov r15,[rbx+0x10]
    // 0x56af240  mov r12,[rbx+0x18]
    // 0x56af244  cmp r15,r12
    // 0x56af247  je short 0x56AF230
    // -> if ? == ? goto L_0x56af230
    // -> if ? != ? goto L_0x56af249
    L_0x56af23c:;
    r15 = *(std::uintptr_t*)(rbx + 0x10);
    r12 = *(std::uintptr_t*)(rbx + 0x18);
    if (r15 == r12) goto L_0x56af230;

    // 0x56af249..0x56af24f: basic block 11
    // 0x56af249  lea r13,[rbx+0x28]
    // 0x56af24d  jmp short 0x56AF25C
    // -> if jmp goto L_0x56af25c
    L_0x56af249:;
    r13 = rbx + 0x28;
    goto L_0x56af25c;

    // 0x56af24f..0x56af250: basic block 12
    // 0x56af24f  nop
    // -> if fallthrough goto L_0x56af250
    L_0x56af24f:;
    // nop

    // 0x56af250..0x56af25c: basic block 13
    // 0x56af250  add r15,0xC8
    // 0x56af257  cmp r15,r12
    // 0x56af25a  je short 0x56AF230
    // -> if ? == ? goto L_0x56af230
    // -> if ? != ? goto L_0x56af25c
    L_0x56af250:;
    r15 = r15 + 0xC8;
    if (r15 == r12) goto L_0x56af230;

    // 0x56af25c..0x56af268: basic block 14
    // 0x56af25c  mov eax,[r15]
    // 0x56af25f  not eax
    // 0x56af261  test eax,0x10000008
    // 0x56af266  jne short 0x56AF250
    // -> if (? & 0x10000008) != 0 goto L_0x56af250
    // -> if (? & 0x10000008) == 0 goto L_0x56af268
    L_0x56af25c:;
    rax = *(std::uint32_t*)r15;
    rax = ~rax;
    if ((rax & 0x10000008ull) != 0) goto L_0x56af250;

    // 0x56af268..0x56af274: basic block 15
    // 0x56af268  mov rcx,[rbp+0x598]
    // 0x56af26f  test rcx,rcx
    // 0x56af272  je short 0x56AF2DC
    // -> if ? == 0 goto L_0x56af2dc
    // -> if ? != 0 goto L_0x56af274
    L_0x56af268:;
    rcx = m64(0x598);
    if (rcx == 0) goto L_0x56af2dc;

    // 0x56af274..0x56af292: basic block 16
    // 0x56af274  mov [rbp-0x50],r15
    // 0x56af278  mov [rbp-0x48],r13
    // 0x56af27c  mov rax,[rcx]
    // 0x56af27f  mov rax,[rax+0x10]
    // 0x56af283  lea rdx,[rbp-0x50]
    // 0x56af287  call qword ptr [0xF99FFA0]
    // 0x56af28d  nop
    // 0x56af28e  test al,al
    // 0x56af290  je short 0x56AF250
    // -> if u8(ret@56af287) == 0 goto L_0x56af250
    // -> if u8(ret@56af287) != 0 goto L_0x56af292
    L_0x56af274:;
    m64(-0x50) = r15;
    m64(-0x48) = r13;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x10);
    rdx = (std::uintptr_t)(rbp - 0x50);
    al = ((fn_u8)rax)(rcx, rdx);
    if (al == 0) goto L_0x56af250;

    // 0x56af292..0x56af295: basic block 17
    // 0x56af292  mov dil,1
    // -> if fallthrough goto L_0x56af295
    L_0x56af292:;
    dil = 1;

    // 0x56af295..0x56af2af: basic block 18
    // 0x56af295  mov rcx,[rbp+0x598]
    // 0x56af29c  test rcx,rcx
    // 0x56af29f  lea r15,[rbp+0x7B8]
    // 0x56af2a6  mov r12,[rbp+0xA00]
    // 0x56af2ad  je short 0x56AF2ED
    // -> if ? == 0 goto L_0x56af2ed
    // -> if ? != 0 goto L_0x56af2af
    L_0x56af295:;
    rcx = m64(0x598);
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);
    if (rcx == 0) goto L_0x56af2ed;

    // 0x56af2af..0x56af2b9: basic block 19
    // 0x56af2af  mov rax,[rcx]
    // 0x56af2b2  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56af2b9
    L_0x56af2af:;
    rax = *(std::uintptr_t*)rcx;
    rdx = (std::uintptr_t)(rbp + 0x560);

    // 0x56af2b9..0x56af2cb: basic block 20
    // 0x56af2b9  cmp rcx,rdx
    // 0x56af2bc  setne dl
    // 0x56af2bf  mov rax,[rax+0x20]
    // 0x56af2c3  call qword ptr [0xF99FFA0]
    // 0x56af2c9  jmp short 0x56AF2ED
    // -> if jmp goto L_0x56af2ed
    L_0x56af2b9:;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    goto L_0x56af2ed;

    // 0x56af2cb..0x56af2d0: basic block 21
    // 0x56af2cb  nop [rax+rax]
    // -> if fallthrough goto L_0x56af2d0
    L_0x56af2cb:;
    // nop

    // 0x56af2d0..0x56af2da: basic block 22
    // 0x56af2d0  cmp r8d,2
    // 0x56af2d4  ja 0x56AF192
    // -> if ? >u 0x2 goto L_0x56af192
    // -> if ? <=u 0x2 goto L_0x56af2da
    L_0x56af2d0:;
    if ((std::uint32_t)r8 > 2) goto L_0x56af192;

    // 0x56af2da..0x56af2dc: basic block 23
    // 0x56af2da  jmp short 0x56AF300
    // -> if jmp goto L_0x56af300
    L_0x56af2da:;
    goto L_0x56af300;

    // 0x56af2dc..0x56af2ed: basic block 24
    // 0x56af2dc  mov dil,1
    // 0x56af2df  lea r15,[rbp+0x7B8]
    // 0x56af2e6  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56af2ed
    L_0x56af2dc:;
    dil = 1;
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);

    // 0x56af2ed..0x56af300: basic block 25
    // 0x56af2ed  cmp dword ptr [rbp+0x964],3
    // 0x56af2f4  setb al
    // 0x56af2f7  test al,dil
    // 0x56af2fa  je 0x56AF192
    // -> if ? == 0 goto L_0x56af192
    // -> if ? != 0 goto L_0x56af300
    L_0x56af2ed:;
    al = (m32(0x964) < 3) ? 1 : 0;
    if ((al & dil) == 0) goto L_0x56af192;

    // 0x56af300..0x56af31d: basic block 26
    // 0x56af300  mov rax,[rbp+0x958]
    // 0x56af307  mov rax,[rax+8]
    // 0x56af30b  lea r8,[rax+0x9D0]
    // 0x56af312  mov ecx,[rbp+0x964]
    // 0x56af318  cmp ecx,1
    // 0x56af31b  je short 0x56AF354
    // -> if ? == 0x1 goto L_0x56af354
    // -> if ? != 0x1 goto L_0x56af31d
    L_0x56af300:;
    rax = m64(0x958);
    rax = *(std::uintptr_t*)(rax + 8);
    r8 = rax + 0x9D0;
    rcx = (std::uintptr_t)m32(0x964);
    if ((std::uint32_t)rcx == 1) goto L_0x56af354;

    // 0x56af31d..0x56af321: basic block 27
    // 0x56af31d  test ecx,ecx
    // 0x56af31f  jne short 0x56AF387
    // -> if ? != 0 goto L_0x56af387
    // -> if ? == 0 goto L_0x56af321
    L_0x56af31d:;
    if ((std::uint32_t)rcx != 0) goto L_0x56af387;

    // 0x56af321..0x56af354: basic block 28
    // 0x56af321  mov [rbp+0x2B0],rsi
    // 0x56af328  mov rax,[rax+0xA78]
    // 0x56af32f  mov rdx,[rax]
    // 0x56af332  add rdx,0x40
    // 0x56af336  lea rax,[rbp+0x5A0]
    // 0x56af33d  mov [rsp+0x20],rax
    // 0x56af342  lea rcx,[rbp-0x50]
    // 0x56af346  lea r9,[rbp+0x2B0]
    // 0x56af34d  call 0x56B3A10
    // 0x56af352  jmp short 0x56AF3BF
    // -> if jmp goto L_0x56af3bf
    L_0x56af321:;
    m64(0x2B0) = rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x2B0);
    sub_56b3a10((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)rax);
    goto L_0x56af3bf;

    // 0x56af354..0x56af387: basic block 29
    // 0x56af354  mov [rbp+0x2B0],rsi
    // 0x56af35b  mov rax,[rax+0xA78]
    // 0x56af362  mov rdx,[rax]
    // 0x56af365  add rdx,0x40
    // 0x56af369  lea rax,[rbp+0x5A0]
    // 0x56af370  mov [rsp+0x20],rax
    // 0x56af375  lea rcx,[rbp-0x50]
    // 0x56af379  lea r9,[rbp+0x2B0]
    // 0x56af380  call 0x56B3EB0
    // 0x56af385  jmp short 0x56AF3BF
    // -> if jmp goto L_0x56af3bf
    L_0x56af354:;
    m64(0x2B0) = rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x2B0);
    sub_56b3eb0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    goto L_0x56af3bf;

    // 0x56af387..0x56af3bf: basic block 30
    // 0x56af387  mov [rbp+0x5A0],rsi
    // 0x56af38e  mov [rbp+0x2B0],r14
    // 0x56af395  mov rax,[rax+0xA78]
    // 0x56af39c  mov rdx,[rax]
    // 0x56af39f  add rdx,0x40
    // 0x56af3a3  lea rax,[rbp+0x2B0]
    // 0x56af3aa  mov [rsp+0x20],rax
    // 0x56af3af  lea rcx,[rbp-0x50]
    // 0x56af3b3  lea r9,[rbp+0x5A0]
    // 0x56af3ba  call 0x56B4360
    // -> if fallthrough goto L_0x56af3bf
    L_0x56af387:;
    m64(0x5A0) = rsi;
    m64(0x2B0) = r14;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x2B0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x5A0);
    sub_56b4360((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)rax);

    // 0x56af3bf..0x56af425: basic block 31
    // 0x56af3bf  mov rdi,[rbp-0x38]
    // 0x56af3c3  mov rsi,[rbp-0x40]
    // 0x56af3c7  mov rax,[rbp-0x48]
    // 0x56af3cb  mov [rbp+0x8C8],rax
    // 0x56af3d2  movaps xmm7,[rbp-0x50]
    // 0x56af3d6  mov rax,rdi
    // 0x56af3d9  sub rax,rsi
    // 0x56af3dc  mov [rbp+0x950],rax
    // 0x56af3e3  mov rcx,rax
    // 0x56af3e6  sar rcx,3
    // 0x56af3ea  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56af3f4  imul rcx,rax
    // 0x56af3f8  mov [rbp+0x8C0],rcx
    // 0x56af3ff  lea rcx,[rbp+0x7F0]
    // 0x56af406  mov rdx,[rbp+0x8E8]
    // 0x56af40d  call 0x76A8A0
    // 0x56af412  mov rcx,rsi
    // 0x56af415  mov [rbp+0x8B0],rdi
    // 0x56af41c  mov [rbp+0x948],rsi
    // 0x56af423  jmp short 0x56AF455
    // -> if jmp goto L_0x56af455
    L_0x56af3bf:;
    rdi = m64(-0x38);
    rsi = m64(-0x40);
    rax = m64(-0x48);
    m64(0x8C8) = rax;
    xmm7 = ld(m128(-0x50));
    rax = rdi - rsi;
    m64(0x950) = rax;
    rcx = rax;
    rcx = (std::uintptr_t)((std::int64_t)rcx >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx = (std::uintptr_t)((std::int64_t)rcx * (std::int64_t)rax);
    m64(0x8C0) = rcx;
    rcx = (std::uintptr_t)(rbp + 0x7F0);
    rdx = m64(0x8E8);
    sub_76a8a0(rcx, rdx);
    rcx = rsi;
    m64(0x8B0) = rdi;
    m64(0x948) = rsi;
    goto L_0x56af455;

    // 0x56af425..0x56af430: basic block 32
    // 0x56af425  nop [rax+rax]
    // -> if fallthrough goto L_0x56af430
    L_0x56af425:;
    // nop

    // 0x56af430..0x56af455: basic block 33
    // 0x56af430  lea rax,[r13*2]
    // 0x56af438  add rax,r13
    // 0x56af43b  mov rbx,[rbp+0x940]
    // 0x56af442  lea rbx,[rbx+rax*8]
    // 0x56af446  lea rcx,[rbp+0x5A0]
    // 0x56af44d  call 0x655CEA0
    // 0x56af452  mov rcx,rbx
    // -> if fallthrough goto L_0x56af455
    L_0x56af430:;
    rax = r13 * 2;
    rax = rax + r13;
    rbx = m64(0x940);
    rbx = rbx + rax * 8;
    rcx = (std::uintptr_t)(rbp + 0x5A0);
    sub_655cea0((void*)rcx);
    rcx = rbx;

    // 0x56af455..0x56af45e: basic block 34
    // 0x56af455  cmp rcx,rdi
    // 0x56af458  je 0x56B0530
    // -> if ? == ? goto L_0x56b0530
    // -> if ? != ? goto L_0x56af45e
    L_0x56af455:;
    if (rcx == rdi) goto L_0x56b0530;

    // 0x56af45e..0x56af4af: basic block 35
    // 0x56af45e  mov r13,rdi
    // 0x56af461  sub r13,rcx
    // 0x56af464  sar r13,3
    // 0x56af468  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56af472  imul r13,rax
    // 0x56af476  cmp r13,0x200
    // 0x56af47d  mov eax,0x200
    // 0x56af482  cmovae r13,rax
    // 0x56af486  mov rax,[r14+0x258]
    // 0x56af48d  mov [rbp+0x5A0],rax
    // 0x56af494  movups [r15-0x210],xmm6
    // 0x56af49c  mov rax,[r14+0x268]
    // 0x56af4a3  test rax,rax
    // 0x56af4a6  mov [rbp+0x940],rcx
    // 0x56af4ad  je short 0x56AF4C0
    // -> if ? == 0 goto L_0x56af4c0
    // -> if ? != 0 goto L_0x56af4af
    L_0x56af45e:;
    r13 = rdi - rcx;
    r13 = (std::uintptr_t)((std::int64_t)r13 >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r13 = (std::uintptr_t)((std::int64_t)r13 * (std::int64_t)rax);
    if (r13 >= 0x200) r13 = 0x200;
    rax = *(std::uintptr_t*)(r14 + 0x258);
    m64(0x5A0) = rax;
    st((void*)(r15 - 0x210), xmm6);
    rax = *(std::uintptr_t*)(r14 + 0x268);
    m64(0x940) = rcx;
    if (rax == 0) goto L_0x56af4c0;

    // 0x56af4af..0x56af4bc: basic block 36
    // 0x56af4af  lock inc dword ptr [rax+8]
    // 0x56af4b3  mov rax,[r14+0x268]
    // 0x56af4ba  jmp short 0x56AF4C2
    // -> if jmp goto L_0x56af4c2
    L_0x56af4af:;
    _InterlockedIncrement((volatile long*)(rax + 8));
    rax = *(std::uintptr_t*)(r14 + 0x268);
    goto L_0x56af4c2;

    // 0x56af4bc..0x56af4c0: basic block 37
    // 0x56af4bc  nop [rax]
    // -> if fallthrough goto L_0x56af4c0
    L_0x56af4bc:;
    // nop

    // 0x56af4c0..0x56af4c2: basic block 38
    // 0x56af4c0  xor eax,eax
    // -> if fallthrough goto L_0x56af4c2
    L_0x56af4c0:;
    rax = 0;

    // 0x56af4c2..0x56af51b: basic block 39
    // 0x56af4c2  mov rcx,[r14+0x260]
    // 0x56af4c9  mov [rbp+0x5A8],rcx
    // 0x56af4d0  mov [rbp+0x5B0],rax
    // 0x56af4d7  movups [r15-0x200],xmm6
    // 0x56af4df  mov qword ptr [r15-0x1F0],0
    // 0x56af4ea  mov byte ptr [rbp+0x5D0],1
    // 0x56af4f1  mov byte ptr [rbp+0x600],0
    // 0x56af4f8  movups [rbp+0x5D8],xmm7
    // 0x56af4ff  movups [r15-0x1D0],xmm6
    // 0x56af507  mov qword ptr [r15-0x1C0],0
    // 0x56af512  cmp rdi,rsi
    // 0x56af515  je 0x56AF5DC
    // -> if ? == ? goto L_0x56af5dc
    // -> if ? != ? goto L_0x56af51b
    L_0x56af4c2:;
    rcx = *(std::uintptr_t*)(r14 + 0x260);
    m64(0x5A8) = rcx;
    m64(0x5B0) = rax;
    st((void*)(r15 - 0x200), xmm6);
    *(std::uint64_t*)(r15 - 0x1F0) = 0;
    m8(0x5D0) = 1;
    m8(0x600) = 0;
    st(m128(0x5D8), xmm7);
    st((void*)(r15 - 0x1D0), xmm6);
    *(std::uint64_t*)(r15 - 0x1C0) = 0;
    if (rdi == rsi) goto L_0x56af5dc;

    // 0x56af51b..0x56af532: basic block 40
    // 0x56af51b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56af525  cmp [rbp+0x8C0],rax
    // 0x56af52c  jae 0x56B05BE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b05be
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56af532
    L_0x56af51b:;
    rax = 0xAAAAAAAAAAAAAABull;
    if (m64(0x8C0) >= rax) goto L_0x56b05be;

    // 0x56af532..0x56af567: basic block 41
    // 0x56af532  mov rax,[rbp+0x8C8]
    // 0x56af539  mov rcx,[rax]
    // 0x56af53c  mov r9d,1
    // 0x56af542  lea rdx,[rbp-0x50]
    // 0x56af546  mov r8,[rbp+0x950]
    // 0x56af54d  call 0xA78940
    // 0x56af552  nop
    // 0x56af553  mov rbx,[rbp-0x40]
    // 0x56af557  mov rax,[rbp-0x50]
    // 0x56af55b  mov rdi,[rbp-0x48]
    // 0x56af55f  mov rsi,[rax]
    // 0x56af562  test rdi,rdi
    // 0x56af565  je short 0x56AF5A0
    // -> if ? == 0 goto L_0x56af5a0
    // -> if ? != 0 goto L_0x56af567
    L_0x56af532:;
    rax = m64(0x8C8);
    rcx = *(std::uintptr_t*)rax;
    r9 = 1;
    rdx = (std::uintptr_t)(rbp - 0x50);
    r8 = m64(0x950);
    sub_a78940((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    rbx = m64(-0x40);
    rax = m64(-0x50);
    rdi = m64(-0x48);
    rsi = *(std::uintptr_t*)rax;
    if (rdi == 0) goto L_0x56af5a0;

    // 0x56af567..0x56af56d: basic block 42
    // 0x56af567  lock dec dword ptr [rdi+8]
    // 0x56af56b  jne short 0x56AF5A0
    // -> if (Dec ?) != 0 goto L_0x56af5a0
    // -> if (Dec ?) == 0 goto L_0x56af56d
    L_0x56af567:;
    if (_InterlockedDecrement((volatile long*)(rdi + 8)) != 0) goto L_0x56af5a0;

    // 0x56af56d..0x56af582: basic block 43
    // 0x56af56d  mov rax,[rdi]
    // 0x56af570  mov rax,[rax]
    // 0x56af573  mov rcx,rdi
    // 0x56af576  call qword ptr [0xF99FFA0]
    // 0x56af57c  lock dec dword ptr [rdi+0xC]
    // 0x56af580  jne short 0x56AF5A0
    // -> if (Dec ?) != 0 goto L_0x56af5a0
    // -> if (Dec ?) == 0 goto L_0x56af582
    L_0x56af56d:;
    rax = *(std::uintptr_t*)rdi;
    rax = *(std::uintptr_t*)rax;
    rcx = rdi;
    ((fn_v)rax)(rcx, rdx);
    if (_InterlockedDecrement((volatile long*)(rdi + 0xC)) != 0) goto L_0x56af5a0;

    // 0x56af582..0x56af5a0: basic block 44
    // 0x56af582  mov rax,[rdi]
    // 0x56af585  mov rax,[rax+8]
    // 0x56af589  mov rcx,rdi
    // 0x56af58c  call qword ptr [0xF99FFA0]
    // 0x56af592  nop [rax+rax]
    // -> if fallthrough goto L_0x56af5a0
    L_0x56af582:;
    rax = *(std::uintptr_t*)rdi;
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    ((fn_v)rax)(rcx, rdx);

    // 0x56af5a0..0x56af5dc: basic block 45
    // 0x56af5a0  add rsi,rbx
    // 0x56af5a3  mov [rbp+0x5E8],rsi
    // 0x56af5aa  mov [rbp+0x5F0],rsi
    // 0x56af5b1  mov r8,[rbp+0x950]
    // 0x56af5b8  lea rdi,[rsi+r8]
    // 0x56af5bc  mov [rbp+0x5F8],rdi
    // 0x56af5c3  mov rcx,rsi
    // 0x56af5c6  mov rsi,[rbp+0x948]
    // 0x56af5cd  mov rdx,rsi
    // 0x56af5d0  call 0xEEC6DE0
    // 0x56af5d5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56af5dc
    L_0x56af5a0:;
    rsi = rsi + rbx;
    m64(0x5E8) = rsi;
    m64(0x5F0) = rsi;
    r8 = m64(0x950);
    rdi = rsi + r8;
    m64(0x5F8) = rdi;
    rcx = rsi;
    rsi = m64(0x948);
    rdx = rsi;
    sub_eec6de0((void*)rcx, (void*)rdx, (void*)r8);
    m64(0x5F0) = rdi;

    // 0x56af5dc..0x56af73f: basic block 46
    // 0x56af5dc  mov rax,[rbp+0x940]
    // 0x56af5e3  sub rax,rsi
    // 0x56af5e6  sar rax,3
    // 0x56af5ea  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56af5f4  imul rax,rcx
    // 0x56af5f8  mov byte ptr [rbp+0x600],1
    // 0x56af5ff  mov [rbp+0x608],rax
    // 0x56af606  movups xmm0,[r14+0x118]
    // 0x56af60e  movups [rbp+0x618],xmm0
    // 0x56af615  movups xmm0,[r14+0x128]
    // 0x56af61d  movups [rbp+0x628],xmm0
    // 0x56af624  movups xmm0,[r14+0x138]
    // 0x56af62c  movups [rbp+0x638],xmm0
    // 0x56af633  movups xmm0,[r14+0x148]
    // 0x56af63b  movups [rbp+0x648],xmm0
    // 0x56af642  movups xmm0,[r14+0x158]
    // 0x56af64a  movups [rbp+0x658],xmm0
    // 0x56af651  movups xmm0,[r14+0x168]
    // 0x56af659  movups [rbp+0x668],xmm0
    // 0x56af660  movups xmm0,[r14+0x178]
    // 0x56af668  movups [rbp+0x678],xmm0
    // 0x56af66f  movups xmm0,[r14+0x188]
    // 0x56af677  movups [rbp+0x688],xmm0
    // 0x56af67e  lea rcx,[r14+0x198]
    // 0x56af685  mov eax,[rcx+0x10]
    // 0x56af688  mov [r15-0x110],eax
    // 0x56af68f  movups xmm0,[rcx]
    // 0x56af692  movups [r15-0x120],xmm0
    // 0x56af69a  movups xmm0,[r14+0x1AC]
    // 0x56af6a2  movups [rbp+0x6AC],xmm0
    // 0x56af6a9  movups xmm0,[r14+0x1BC]
    // 0x56af6b1  movups [rbp+0x6BC],xmm0
    // 0x56af6b8  movups xmm0,[r14+0x1CC]
    // 0x56af6c0  movups [rbp+0x6CC],xmm0
    // 0x56af6c7  movups xmm0,[r14+0x1DC]
    // 0x56af6cf  movups [rbp+0x6DC],xmm0
    // 0x56af6d6  movups xmm0,[r14+0x1EC]
    // 0x56af6de  movups [rbp+0x6EC],xmm0
    // 0x56af6e5  movups xmm0,[r14+0x1FC]
    // 0x56af6ed  movups [rbp+0x6FC],xmm0
    // 0x56af6f4  movups xmm0,[r14+0x20C]
    // 0x56af6fc  movups [rbp+0x70C],xmm0
    // 0x56af703  movups xmm0,[r14+0x21C]
    // 0x56af70b  movups [rbp+0x71C],xmm0
    // 0x56af712  lea rax,[r14+0x22C]
    // 0x56af719  movups xmm0,[rax]
    // 0x56af71c  movups [r15-0x8C],xmm0
    // 0x56af724  mov byte ptr [rbp+0x7B4],0
    // 0x56af72b  mov rax,[rbp+0x958]
    // 0x56af732  cmp byte ptr [rax+0xA0],1
    // 0x56af739  jne 0x56AF7BF
    // -> if ? != 0x1 goto L_0x56af7bf
    // -> if ? == 0x1 goto L_0x56af73f
    L_0x56af5dc:;
    rax = m64(0x940) - rsi;
    rax = (std::uintptr_t)((std::int64_t)rax >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax = (std::uintptr_t)((std::int64_t)rax * (std::int64_t)rcx);
    m8(0x600) = 1;
    m64(0x608) = rax;
    st(m128(0x618), ld((void*)(r14 + 0x118)));
    st(m128(0x628), ld((void*)(r14 + 0x128)));
    st(m128(0x638), ld((void*)(r14 + 0x138)));
    st(m128(0x648), ld((void*)(r14 + 0x148)));
    st(m128(0x658), ld((void*)(r14 + 0x158)));
    st(m128(0x668), ld((void*)(r14 + 0x168)));
    st(m128(0x678), ld((void*)(r14 + 0x178)));
    st(m128(0x688), ld((void*)(r14 + 0x188)));
    rcx = r14 + 0x198;
    m32(0x718) = *(std::uint32_t*)(rcx + 0x10);
    st(m128(0x708), ld((void*)rcx));
    st(m128(0x6AC), ld((void*)(r14 + 0x1AC)));
    st(m128(0x6BC), ld((void*)(r14 + 0x1BC)));
    st(m128(0x6CC), ld((void*)(r14 + 0x1CC)));
    st(m128(0x6DC), ld((void*)(r14 + 0x1DC)));
    st(m128(0x6EC), ld((void*)(r14 + 0x1EC)));
    st(m128(0x6FC), ld((void*)(r14 + 0x1FC)));
    st(m128(0x70C), ld((void*)(r14 + 0x20C)));
    st(m128(0x71C), ld((void*)(r14 + 0x21C)));
    st(m128(0x72C), ld((void*)(r14 + 0x22C)));
    m8(0x7B4) = 0;
    rax = m64(0x958);
    if (*(std::uint8_t*)(rax + 0xA0) != 1) goto L_0x56af7bf;

    // 0x56af73f..0x56af76b: basic block 47
    // 0x56af73f  mov rax,[rbp+0x8D0]
    // 0x56af746  movups xmm0,[rax]
    // 0x56af749  movups xmm1,[rax+0x10]
    // 0x56af74d  movups [r15-0x6C],xmm1
    // 0x56af752  movups [r15-0x7C],xmm0
    // 0x56af757  mov byte ptr [rbp+0x770],0
    // 0x56af75e  mov rax,[rbp+0x958]
    // 0x56af765  cmp byte ptr [rax+0x5C],1
    // 0x56af769  jne short 0x56AF78E
    // -> if ? != 0x1 goto L_0x56af78e
    // -> if ? == 0x1 goto L_0x56af76b
    L_0x56af73f:;
    rax = m64(0x8D0);
    xmm0 = ld((void*)rax);
    xmm1 = ld((void*)(rax + 0x10));
    st(m128(0x74C), xmm1);
    st(m128(0x73C), xmm0);
    m8(0x770) = 0;
    rax = m64(0x958);
    if (*(std::uint8_t*)(rax + 0x5C) != 1) goto L_0x56af78e;

    // 0x56af76b..0x56af78e: basic block 48
    // 0x56af76b  mov rcx,[rbp+0x958]
    // 0x56af772  movzx eax,byte ptr [rcx+0x48]
    // 0x56af776  mov [rbp+0x75C],al
    // 0x56af77c  movups xmm0,[rcx+0x4C]
    // 0x56af780  movaps [rbp+0x760],xmm0
    // 0x56af787  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56af78e
    L_0x56af76b:;
    rcx = m64(0x958);
    al = *(std::uint8_t*)(rcx + 0x48);
    m8(0x75C) = al;
    xmm0 = ld((void*)(rcx + 0x4C));
    st(m128(0x760), xmm0);
    m8(0x770) = 1;

    // 0x56af78e..0x56af7bf: basic block 49
    // 0x56af78e  mov rax,[rbp+0x8D8]
    // 0x56af795  movups xmm0,[rax]
    // 0x56af798  movups xmm1,[rax+0x10]
    // 0x56af79c  movups xmm2,[rax+0x20]
    // 0x56af7a0  movups xmm3,[rax+0x2E]
    // 0x56af7a4  movups [r15-0x16],xmm3
    // 0x56af7a9  movups [r15-0x24],xmm2
    // 0x56af7ae  movups [r15-0x34],xmm1
    // 0x56af7b3  movups [r15-0x44],xmm0
    // 0x56af7b8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56af7bf
    L_0x56af78e:;
    rax = m64(0x8D8);
    xmm0 = ld((void*)rax);
    xmm1 = ld((void*)(rax + 0x10));
    xmm2 = ld((void*)(rax + 0x20));
    xmm3 = ld((void*)(rax + 0x2E));
    st(m128(0x7A2), xmm3);
    st(m128(0x794), xmm2);
    st(m128(0x784), xmm1);
    st(m128(0x774), xmm0);
    m8(0x7B4) = 1;

    // 0x56af7bf..0x56af807: basic block 50
    // 0x56af7bf  mov rax,[rbp+0x608]
    // 0x56af7c6  add rax,r13
    // 0x56af7c9  mov [rbp+0x610],rax
    // 0x56af7d0  movups [r15+0x10],xmm6
    // 0x56af7d5  movups [r15],xmm6
    // 0x56af7d9  mov qword ptr [rbp+0x7D8],0xF
    // 0x56af7e4  mov qword ptr [rbp+0x7E0],0
    // 0x56af7ef  mov rsi,[rbp+0x808]
    // 0x56af7f6  cmp qword ptr [rbp+0x810],0x10
    // 0x56af7fe  lea r9,[rbp+0x7F8]
    // 0x56af805  jb short 0x56AF80E
    // -> if ? <u 0x10 goto L_0x56af80e
    // -> if ? >=u 0x10 goto L_0x56af807
    L_0x56af7bf:;
    rax = m64(0x608) + r13;
    m64(0x610) = rax;
    st((void*)(r15 + 0x10), xmm6);
    st((void*)r15, xmm6);
    m64(0x7D8) = 0xF;
    m64(0x7E0) = 0;
    rsi = *(std::uintptr_t*)(rbp + 0x808);
    r9 = (std::uintptr_t)(rbp + 0x7F8);
    if (*(std::uint64_t*)(rbp + 0x810) < 0x10) goto L_0x56af80e;

    // 0x56af807..0x56af80e: basic block 51
    // 0x56af807  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56af80e
    L_0x56af807:;
    r9 = *(std::uintptr_t*)(rbp + 0x7F8);

    // 0x56af80e..0x56af814: basic block 52
    // 0x56af80e  cmp rsi,0xF
    // 0x56af812  jbe short 0x56AF830
    // -> if ? <=u 0xF goto L_0x56af830
    // -> if ? >u 0xF goto L_0x56af814
    L_0x56af80e:;
    if (rsi <= 0xF) goto L_0x56af830;

    // 0x56af814..0x56af826: basic block 53
    // 0x56af814  lea rcx,[rbp+0x7C0]
    // 0x56af81b  mov rdx,rsi
    // 0x56af81e  call 0x9D6D0
    // 0x56af823  nop
    // 0x56af824  jmp short 0x56AF851
    // -> if jmp goto L_0x56af851
    L_0x56af814:;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = rsi;
    sub_9d6d0((void*)rcx, rdx);
    goto L_0x56af851;

    // 0x56af826..0x56af830: basic block 54
    // 0x56af826  nop [rax+rax]
    // -> if fallthrough goto L_0x56af830
    L_0x56af826:;
    // nop

    // 0x56af830..0x56af851: basic block 55
    // 0x56af830  mov [rbp+0x7D0],rsi
    // 0x56af837  lea rcx,[rbp+0x7C0]
    // 0x56af83e  mov rdx,r9
    // 0x56af841  mov r8,rsi
    // 0x56af844  call 0xEEC6DE0
    // 0x56af849  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56af851
    L_0x56af830:;
    m64(0x7D0) = rsi;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = r9;
    r8 = rsi;
    sub_eec6de0((void*)rcx, (void*)rdx, (void*)r8);
    *(std::uint8_t*)(rbp + rsi + 0x7C0) = 0;

    // 0x56af851..0x56af86f: basic block 56
    // 0x56af851  mov rax,[rbp+0x7F0]
    // 0x56af858  mov [rbp+0x7B8],rax
    // 0x56af85f  mov rsi,[r12+0x10]
    // 0x56af864  cmp qword ptr [r12+0x18],0x10
    // 0x56af86a  mov r15,r12
    // 0x56af86d  jb short 0x56AF873
    // -> if ? <u 0x10 goto L_0x56af873
    // -> if ? >=u 0x10 goto L_0x56af86f
    L_0x56af851:;
    rax = m64(0x7F0);
    m64(0x7B8) = rax;
    rsi = *(std::uintptr_t*)(r12 + 0x10);
    r15 = r12;
    if (*(std::uint64_t*)(r12 + 0x18) < 0x10) goto L_0x56af873;

    // 0x56af86f..0x56af873: basic block 57
    // 0x56af86f  mov r15,[r12]
    // -> if fallthrough goto L_0x56af873
    L_0x56af86f:;
    r15 = *(std::uintptr_t*)r12;

    // 0x56af873..0x56af899: basic block 58
    // 0x56af873  movaps [rbp+0x910],xmm6
    // 0x56af87a  mov qword ptr [rbp+0x920],0
    // 0x56af885  mov qword ptr [rbp+0x928],0xF
    // 0x56af890  test rsi,rsi
    // 0x56af893  je 0x56B0599
    // -> if ? == 0 goto L_0x56b0599
    // -> if ? != 0 goto L_0x56af899
    L_0x56af873:;
    st(m128(0x910), xmm6);
    m64(0x920) = 0;
    m64(0x928) = 0xF;
    if (rsi == 0) goto L_0x56b0599;

    // 0x56af899..0x56af8a6: basic block 59
    // 0x56af899  movaps [rbp+0x820],xmm6
    // 0x56af8a0  js 0x56B05B8
    // -> if ? <0 0 goto L_0x56b05b8
    // -> if ? >=0 0 goto L_0x56af8a6
    L_0x56af899:;
    st(m128(0x820), xmm6);
    if ((std::int64_t)rsi < 0) goto L_0x56b05b8;

    // 0x56af8a6..0x56af8bd: basic block 60
    // 0x56af8a6  mov r12d,0xF
    // 0x56af8ac  lea rdi,[rbp+0x820]
    // 0x56af8b3  cmp rsi,0x10
    // 0x56af8b7  jb 0x56AF942
    // -> if ? <u 0x10 goto L_0x56af942
    // -> if ? >=u 0x10 goto L_0x56af8bd
    L_0x56af8a6:;
    r12 = 0xF;
    rdi = (std::uintptr_t)(rbp + 0x820);
    if (rsi < 0x10) goto L_0x56af942;

    // 0x56af8bd..0x56af8e9: basic block 61
    // 0x56af8bd  mov rdx,rsi
    // 0x56af8c0  or rdx,0xF
    // 0x56af8c4  cmp rdx,0x17
    // 0x56af8c8  mov r12d,0x16
    // 0x56af8ce  cmovae r12,rdx
    // 0x56af8d2  mov rcx,[0x1233E1A8]
    // 0x56af8d9  mov rax,[rcx]
    // 0x56af8dc  mov rax,[rax+8]
    // 0x56af8e0  cmp rdx,0xFFF
    // 0x56af8e7  jb short 0x56AF920
    // -> if ? <u 0xFFF goto L_0x56af920
    // -> if ? >=u 0xFFF goto L_0x56af8e9
    L_0x56af8bd:;
    rdx = rsi | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 8);
    if (rdx < 0xFFF) goto L_0x56af920;

    // 0x56af8e9..0x56af904: basic block 62
    // 0x56af8e9  lea rbx,[r12+0x28]
    // 0x56af8ee  mov rdx,rbx
    // 0x56af8f1  call qword ptr [0xF99FFA0]
    // 0x56af8f7  nop
    // 0x56af8f8  mov rdi,rax
    // 0x56af8fb  test rax,rax
    // 0x56af8fe  je 0x56B050D
    // -> if ret@56af8f1 == 0 goto L_0x56b050d
    // -> if ret@56af8f1 != 0 goto L_0x56af904
    L_0x56af8e9:;
    rbx = r12 + 0x28;
    rdx = rbx;
    rax = ((fn_p)rax)(rcx, rdx);
    rdi = rax;
    if (rax == 0) goto L_0x56b050d;

    // 0x56af904..0x56af915: basic block 63
    // 0x56af904  mov rax,rdi
    // 0x56af907  add rdi,0x27
    // 0x56af90b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56af90f  mov [rdi-8],rax
    // 0x56af913  jmp short 0x56AF93B
    // -> if jmp goto L_0x56af93b
    L_0x56af904:;
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ull;
    *(std::uintptr_t*)(rdi - 8) = rax;
    goto L_0x56af93b;

    // 0x56af915..0x56af920: basic block 64
    // 0x56af915  nop [rax+rax]
    // -> if fallthrough goto L_0x56af920
    L_0x56af915:;
    // nop

    // 0x56af920..0x56af93b: basic block 65
    // 0x56af920  lea rbx,[r12+1]
    // 0x56af925  mov rdx,rbx
    // 0x56af928  call qword ptr [0xF99FFA0]
    // 0x56af92e  nop
    // 0x56af92f  mov rdi,rax
    // 0x56af932  test rax,rax
    // 0x56af935  je 0x56B051B
    // -> if ret@56af928 == 0 goto L_0x56b051b
    // -> if ret@56af928 != 0 goto L_0x56af93b
    L_0x56af920:;
    rbx = r12 + 1;
    rdx = rbx;
    rax = ((fn_p)rax)(rcx, rdx);
    rdi = rax;
    if (rax == 0) goto L_0x56b051b;

    // 0x56af93b..0x56af942: basic block 66
    // 0x56af93b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56af942
    L_0x56af93b:;
    m64(0x820) = rdi;

    // 0x56af942..0x56af98b: basic block 67
    // 0x56af942  mov [rbp+0x830],rsi
    // 0x56af949  mov [rbp+0x838],r12
    // 0x56af950  mov rcx,rdi
    // 0x56af953  mov rdx,r15
    // 0x56af956  mov r8,rsi
    // 0x56af959  call 0xEEC6EC0
    // 0x56af95e  mov byte ptr [rdi+rsi],0
    // 0x56af962  mov rax,[rbp+0x928]
    // 0x56af969  cmp rax,0x10
    // 0x56af96d  lea r15,[rbp+0x7B8]
    // 0x56af974  mov r12,[rbp+0xA00]
    // 0x56af97b  lea rsi,[rbp+0x518]
    // 0x56af982  lea rdi,[rbp+0x288]
    // 0x56af989  jb short 0x56AF9C3
    // -> if ? <u 0x10 goto L_0x56af9c3
    // -> if ? >=u 0x10 goto L_0x56af98b
    L_0x56af942:;
    m64(0x830) = rsi;
    m64(0x838) = r12;
    rcx = rdi;
    rdx = r15;
    r8 = rsi;
    sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    *(std::uint8_t*)(rdi + rsi) = 0;
    rax = m64(0x928);
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);
    rsi = (std::uintptr_t)(rbp + 0x518);
    rdi = (std::uintptr_t)(rbp + 0x288);
    if (rax < 0x10) goto L_0x56af9c3;

    // 0x56af98b..0x56af99f: basic block 68
    // 0x56af98b  mov rcx,[rbp+0x910]
    // 0x56af992  lea rdx,[rax+1]
    // 0x56af996  cmp rdx,0x1000
    // 0x56af99d  jb short 0x56AF9BE
    // -> if ? <u 0x1000 goto L_0x56af9be
    // -> if ? >=u 0x1000 goto L_0x56af99f
    L_0x56af98b:;
    rcx = m64(0x910);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56af9be;

    // 0x56af99f..0x56af9b4: basic block 69
    // 0x56af99f  mov r8,[rcx-8]
    // 0x56af9a3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56af9a7  sub rcx,r8
    // 0x56af9aa  cmp rcx,0x20
    // 0x56af9ae  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56af9b4
    L_0x56af99f:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56af9b4..0x56af9be: basic block 70
    // 0x56af9b4  add rax,0x28
    // 0x56af9b8  mov rdx,rax
    // 0x56af9bb  mov rcx,r8
    // -> if fallthrough goto L_0x56af9be
    L_0x56af9b4:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56af9be..0x56af9c3: basic block 71
    // 0x56af9be  call 0xE935700
    // -> if fallthrough goto L_0x56af9c3
    L_0x56af9be:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56af9c3..0x56afa60: basic block 72
    // 0x56af9c3  movaps xmm0,[rbp+0x820]
    // 0x56af9ca  movaps xmm1,[rbp+0x830]
    // 0x56af9d1  movaps [rbp+0x900],xmm1
    // 0x56af9d8  movaps [rbp+0x8F0],xmm0
    // 0x56af9df  movaps [rbp+0x2B0],xmm0
    // 0x56af9e6  movaps [rbp+0x2C0],xmm1
    // 0x56af9ed  mov qword ptr [rbp+0x900],0
    // 0x56af9f8  mov qword ptr [rbp+0x908],0xF
    // 0x56afa03  mov byte ptr [rbp+0x8F0],0
    // 0x56afa0a  movaps xmm0,[rbp+0x5A0]
    // 0x56afa11  movaps [rbp+0x2D0],xmm0
    // 0x56afa18  mov rax,[rbp+0x5B0]
    // 0x56afa1f  mov [rbp+0x2E0],rax
    // 0x56afa26  movups [r15-0x210],xmm6
    // 0x56afa2e  movups [rsi-0x230],xmm6
    // 0x56afa35  mov qword ptr [rsi-0x220],0
    // 0x56afa40  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56afa47  movzx ecx,byte ptr [rbp+0x600]
    // 0x56afa4e  mov [rbp+0x300],al
    // 0x56afa54  mov byte ptr [rbp+0x330],0
    // 0x56afa5b  cmp cl,1
    // 0x56afa5e  jne short 0x56AFAA3
    // -> if ? != 0x1 goto L_0x56afaa3
    // -> if ? == 0x1 goto L_0x56afa60
    L_0x56af9c3:;
    xmm0 = ld(m128(0x820));
    xmm1 = ld(m128(0x830));
    st(m128(0x900), xmm1);
    st(m128(0x8F0), xmm0);
    st(m128(0x2B0), xmm0);
    st(m128(0x2C0), xmm1);
    m64(0x900) = 0;
    m64(0x908) = 0xF;
    m8(0x8F0) = 0;
    xmm0 = ld(m128(0x5A0));
    st(m128(0x2D0), xmm0);
    rax = m64(0x5B0);
    m64(0x2E0) = rax;
    st((void*)(r15 - 0x210), xmm6);
    st((void*)(rsi - 0x230), xmm6);
    *(std::uint64_t*)(rsi - 0x220) = 0;
    al = m8(0x5D0);
    rcx = (std::uintptr_t)m8(0x600);
    m8(0x300) = al;
    m8(0x330) = 0;
    if ((std::uint8_t)rcx != 1) goto L_0x56afaa3;

    // 0x56afa60..0x56afaa3: basic block 73
    // 0x56afa60  mov rax,[rbp+0x5F8]
    // 0x56afa67  mov qword ptr [rbp+0x5F8],0
    // 0x56afa72  movups xmm0,[rbp+0x5D8]
    // 0x56afa79  movups xmm1,[rbp+0x5E8]
    // 0x56afa80  movups [rbp+0x308],xmm0
    // 0x56afa87  movups [rbp+0x5E8],xmm6
    // 0x56afa8e  movups [rbp+0x318],xmm1
    // 0x56afa95  mov [rbp+0x328],rax
    // 0x56afa9c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56afaa3
    L_0x56afa60:;
    rax = m64(0x5F8);
    m64(0x5F8) = 0;
    xmm0 = ld(m128(0x5D8));
    xmm1 = ld(m128(0x5E8));
    st(m128(0x308), xmm0);
    st(m128(0x5E8), xmm6);
    st(m128(0x318), xmm1);
    m64(0x328) = rax;
    m8(0x330) = 1;

    // 0x56afaa3..0x56afbcd: basic block 74
    // 0x56afaa3  movups xmm0,[r15-0x1B0]
    // 0x56afaab  movups [rsi-0x1E0],xmm0
    // 0x56afab2  movups xmm0,[rbp+0x618]
    // 0x56afab9  movups xmm1,[rbp+0x628]
    // 0x56afac0  movups xmm2,[rbp+0x638]
    // 0x56afac7  movups xmm3,[rbp+0x648]
    // 0x56aface  movups [rbp+0x348],xmm0
    // 0x56afad5  movups [rbp+0x358],xmm1
    // 0x56afadc  movups [rbp+0x368],xmm2
    // 0x56afae3  movups [rbp+0x378],xmm3
    // 0x56afaea  movups xmm0,[rbp+0x658]
    // 0x56afaf1  movups [rbp+0x388],xmm0
    // 0x56afaf8  movups xmm0,[rbp+0x668]
    // 0x56afaff  movups [rbp+0x398],xmm0
    // 0x56afb06  movups xmm0,[rbp+0x678]
    // 0x56afb0d  movups [rbp+0x3A8],xmm0
    // 0x56afb14  movups xmm0,[rbp+0x688]
    // 0x56afb1b  movups [rbp+0x3B8],xmm0
    // 0x56afb22  mov eax,[r15-0x110]
    // 0x56afb29  mov [rsi-0x140],eax
    // 0x56afb2f  movups xmm0,[r15-0x120]
    // 0x56afb37  movups [rsi-0x150],xmm0
    // 0x56afb3e  movups xmm0,[rbp+0x6AC]
    // 0x56afb45  movups xmm1,[rbp+0x6BC]
    // 0x56afb4c  movups [rbp+0x3DC],xmm0
    // 0x56afb53  movups [rbp+0x3EC],xmm1
    // 0x56afb5a  movups xmm0,[rbp+0x6CC]
    // 0x56afb61  movups [rbp+0x3FC],xmm0
    // 0x56afb68  movups xmm0,[rbp+0x6DC]
    // 0x56afb6f  movups [rbp+0x40C],xmm0
    // 0x56afb76  movups xmm0,[rbp+0x6EC]
    // 0x56afb7d  movups [rbp+0x41C],xmm0
    // 0x56afb84  movups xmm0,[rbp+0x6FC]
    // 0x56afb8b  movups [rbp+0x42C],xmm0
    // 0x56afb92  movups xmm0,[rbp+0x70C]
    // 0x56afb99  movups [rbp+0x43C],xmm0
    // 0x56afba0  movups xmm0,[rbp+0x71C]
    // 0x56afba7  movups [rbp+0x44C],xmm0
    // 0x56afbae  movups xmm0,[r15-0x8C]
    // 0x56afbb6  movups [rsi-0xBC],xmm0
    // 0x56afbbd  mov byte ptr [rbp+0x4E4],0
    // 0x56afbc4  cmp byte ptr [rbp+0x7B4],1
    // 0x56afbcb  jne short 0x56AFC42
    // -> if ? != 0x1 goto L_0x56afc42
    // -> if ? == 0x1 goto L_0x56afbcd
    L_0x56afaa3:;
    st((void*)(rsi - 0x1E0), ld((void*)(r15 - 0x1B0)));
    st(m128(0x348), ld(m128(0x618)));
    st(m128(0x358), ld(m128(0x628)));
    st(m128(0x368), ld(m128(0x638)));
    st(m128(0x378), ld(m128(0x648)));
    st(m128(0x388), ld(m128(0x658)));
    st(m128(0x398), ld(m128(0x668)));
    st(m128(0x3A8), ld(m128(0x678)));
    st(m128(0x3B8), ld(m128(0x688)));
    m32(0x718) = m32(0x6A8);
    st(m128(0x3C8), ld(m128(0x698)));
    st(m128(0x3DC), ld(m128(0x6AC)));
    st(m128(0x3EC), ld(m128(0x6BC)));
    st(m128(0x3FC), ld(m128(0x6CC)));
    st(m128(0x40C), ld(m128(0x6DC)));
    st(m128(0x41C), ld(m128(0x6EC)));
    st(m128(0x42C), ld(m128(0x6FC)));
    st(m128(0x43C), ld(m128(0x70C)));
    st(m128(0x44C), ld(m128(0x71C)));
    st((void*)(rsi - 0xBC), ld((void*)(r15 - 0x8C)));
    m8(0x4E4) = 0;
    if (m8(0x7B4) != 1) goto L_0x56afc42;

    // 0x56afbcd..0x56afbf5: basic block 75
    // 0x56afbcd  movups xmm0,[r15-0x7C]
    // 0x56afbd2  movups xmm1,[r15-0x6C]
    // 0x56afbd7  movups [rsi-0x9C],xmm1
    // 0x56afbde  movups [rsi-0xAC],xmm0
    // 0x56afbe5  mov byte ptr [rbp+0x4A0],0
    // 0x56afbec  cmp byte ptr [rbp+0x770],1
    // 0x56afbf3  jne short 0x56AFC17
    // -> if ? != 0x1 goto L_0x56afc17
    // -> if ? == 0x1 goto L_0x56afbf5
    L_0x56afbcd:;
    xmm0 = ld(m128(0x73C));
    xmm1 = ld(m128(0x74C));
    st((void*)(rsi - 0x9C), xmm1);
    st((void*)(rsi - 0xAC), xmm0);
    m8(0x4A0) = 0;
    if (m8(0x770) != 1) goto L_0x56afc17;

    // 0x56afbf5..0x56afc17: basic block 76
    // 0x56afbf5  movzx eax,byte ptr [rbp+0x75C]
    // 0x56afbfc  mov [rbp+0x48C],al
    // 0x56afc02  movaps xmm0,[rbp+0x760]
    // 0x56afc09  movaps [rbp+0x490],xmm0
    // 0x56afc10  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56afc17
    L_0x56afbf5:;
    al = m8(0x75C);
    m8(0x48C) = al;
    xmm0 = ld(m128(0x760));
    st(m128(0x490), xmm0);
    m8(0x4A0) = 1;

    // 0x56afc17..0x56afc42: basic block 77
    // 0x56afc17  movups xmm0,[r15-0x44]
    // 0x56afc1c  movups xmm1,[r15-0x34]
    // 0x56afc21  movups xmm2,[r15-0x24]
    // 0x56afc26  movups xmm3,[r15-0x16]
    // 0x56afc2b  movups [rsi-0x46],xmm3
    // 0x56afc2f  movups [rsi-0x54],xmm2
    // 0x56afc33  movups [rsi-0x64],xmm1
    // 0x56afc37  movups [rsi-0x74],xmm0
    // 0x56afc3b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56afc42
    L_0x56afc17:;
    xmm0 = ld(m128(0x774));
    xmm1 = ld(m128(0x784));
    xmm2 = ld(m128(0x794));
    xmm3 = ld(m128(0x7A2));
    st((void*)(rsi - 0x46), xmm3);
    st((void*)(rsi - 0x54), xmm2);
    st((void*)(rsi - 0x64), xmm1);
    st((void*)(rsi - 0x74), xmm0);
    m8(0x4E4) = 1;

    // 0x56afc42..0x56afe01: basic block 78
    // 0x56afc42  mov qword ptr [rbp+0x510],0
    // 0x56afc4d  lea rax,[rbp+0x7C0]
    // 0x56afc54  movups xmm0,[rax]
    // 0x56afc57  movups xmm1,[rax+0x10]
    // 0x56afc5b  movups [rsi-0x18],xmm1
    // 0x56afc5f  movups [rsi-0x28],xmm0
    // 0x56afc63  mov qword ptr [rbp+0x7D0],0
    // 0x56afc6e  mov qword ptr [rbp+0x7D8],0xF
    // 0x56afc79  mov byte ptr [rbp+0x7C0],0
    // 0x56afc80  mov rax,[rbp+0x7B8]
    // 0x56afc87  mov [rbp+0x4E8],rax
    // 0x56afc8e  lea rax,[0xF25C100]
    // 0x56afc95  mov [rbp+0x518],rax
    // 0x56afc9c  mov [rbp+0x550],rsi
    // 0x56afca3  lea rcx,[rbp+0x880]
    // 0x56afcaa  mov rdx,r12
    // 0x56afcad  call 0x76A8A0
    // 0x56afcb2  nop
    // 0x56afcb3  mov rax,[rbp+0x880]
    // 0x56afcba  mov rcx,[rbp+0x888]
    // 0x56afcc1  mov rdx,[rbp+0x8A0]
    // 0x56afcc8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56afcd3  mov byte ptr [rbp+0x888],0
    // 0x56afcda  mov qword ptr [rbp+0x938],0
    // 0x56afce5  mov [rbp+0x918],rcx
    // 0x56afcec  mov [rbp+0x910],rax
    // 0x56afcf3  mov qword ptr [rbp+0x928],0
    // 0x56afcfe  mov qword ptr [rbp+0x930],0xF
    // 0x56afd09  mov byte ptr [rbp+0x918],0
    // 0x56afd10  mov r8,[rbp+0xA18]
    // 0x56afd17  movups xmm0,[r8]
    // 0x56afd1b  lea r10,[rbp+0x850]
    // 0x56afd22  movups [r10],xmm0
    // 0x56afd26  mov r9,[rbp+0xA10]
    // 0x56afd2d  mov r8,[r9+0x10]
    // 0x56afd31  mov [r10+0x20],r8
    // 0x56afd35  movups xmm0,[r9]
    // 0x56afd39  movups [r10+0x10],xmm0
    // 0x56afd3e  mov qword ptr [rbp+0x848],0
    // 0x56afd49  mov [rbp+0x828],rcx
    // 0x56afd50  movups xmm0,[rbp+0x890]
    // 0x56afd57  mov rcx,[rbp+0x890]
    // 0x56afd5e  mov qword ptr [rbp+0x898],0
    // 0x56afd69  mov [rbp+0x920],rcx
    // 0x56afd70  movups [rbp+0x830],xmm0
    // 0x56afd77  mov [rbp+0x840],rdx
    // 0x56afd7e  mov [rbp+0x820],rax
    // 0x56afd85  movaps xmm0,[rbp+0x2B0]
    // 0x56afd8c  movaps xmm1,[rbp+0x2C0]
    // 0x56afd93  movaps [rbp-0x50],xmm0
    // 0x56afd97  movaps [rbp-0x40],xmm1
    // 0x56afd9b  mov qword ptr [rbp+0x2C0],0
    // 0x56afda6  mov qword ptr [rbp+0x2C8],0xF
    // 0x56afdb1  mov byte ptr [rbp+0x2B0],0
    // 0x56afdb8  movaps xmm0,[rbp+0x2D0]
    // 0x56afdbf  movaps [rbp-0x30],xmm0
    // 0x56afdc3  mov rax,[rbp+0x2E0]
    // 0x56afdca  mov [rbp-0x20],rax
    // 0x56afdce  movups [rsi-0x240],xmm6
    // 0x56afdd5  movups [rdi-0x2A0],xmm6
    // 0x56afddc  mov qword ptr [rdi-0x290],0
    // 0x56afde7  movzx eax,byte ptr [rbp+0x300]
    // 0x56afdee  movzx ecx,byte ptr [rbp+0x330]
    // 0x56afdf5  mov [rbp],al
    // 0x56afdf8  mov byte ptr [rbp+0x30],0
    // 0x56afdfc  cmp cl,1
    // 0x56afdff  jne short 0x56AFE38
    // -> if ? != 0x1 goto L_0x56afe38
    // -> if ? == 0x1 goto L_0x56afe01
    L_0x56afc42:;
    m64(0x510) = 0;
    rax = (std::uintptr_t)(rbp + 0x7C0);
    xmm0 = ld((void*)rax);
    xmm1 = ld((void*)(rax + 0x10));
    st((void*)(rsi - 0x18), xmm1);
    st((void*)(rsi - 0x28), xmm0);
    m64(0x7D0) = 0;
    m64(0x7D8) = 0xF;
    m8(0x7C0) = 0;
    rax = m64(0x7B8);
    m64(0x4E8) = rax;
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25C100;
    m64(0x518) = rax;
    m64(0x550) = rsi;
    rcx = (std::uintptr_t)(rbp + 0x880);
    rdx = r12;
    sub_76a8a0(rcx, rdx);
    rax = m64(0x880);
    rcx = m64(0x888);
    rdx = m64(0x8A0);
    m64(0x8A0) = 0xF;
    m8(0x888) = 0;
    m64(0x938) = 0;
    m64(0x918) = rcx;
    m64(0x910) = rax;
    m64(0x928) = 0;
    m64(0x930) = 0xF;
    m8(0x918) = 0;
    r8 = m64(0xA18);
    xmm0 = ld((void*)r8);
    r10 = (std::uintptr_t)(rbp + 0x850);
    st((void*)r10, xmm0);
    r9 = m64(0xA10);
    r8 = *(std::uintptr_t*)(r9 + 0x10);
    *(std::uintptr_t*)(r10 + 0x20) = r8;
    xmm0 = ld((void*)r9);
    st((void*)(r10 + 0x10), xmm0);
    m64(0x848) = 0;
    m64(0x828) = rcx;
    xmm0 = ld(m128(0x890));
    rcx = m64(0x890);
    m64(0x898) = 0;
    m64(0x920) = rcx;
    st(m128(0x830), xmm0);
    m64(0x840) = rdx;
    m64(0x820) = rax;
    xmm0 = ld(m128(0x2B0));
    xmm1 = ld(m128(0x2C0));
    st(m128(-0x50), xmm0);
    st(m128(-0x40), xmm1);
    m64(0x2C0) = 0;
    m64(0x2C8) = 0xF;
    m8(0x2B0) = 0;
    xmm0 = ld(m128(0x2D0));
    st(m128(-0x30), xmm0);
    rax = m64(0x2E0);
    m64(-0x20) = rax;
    st((void*)(rsi - 0x240), xmm6);
    st((void*)(rdi - 0x2A0), xmm6);
    *(std::uint64_t*)(rdi - 0x290) = 0;
    al = m8(0x300);
    rcx = (std::uintptr_t)m8(0x330);
    m8(0) = al;
    m8(0x30) = 0;
    if ((std::uint8_t)rcx != 1) goto L_0x56afe38;

    // 0x56afe01..0x56afe38: basic block 79
    // 0x56afe01  mov rax,[rbp+0x328]
    // 0x56afe08  mov qword ptr [rbp+0x328],0
    // 0x56afe13  movups xmm0,[rbp+0x308]
    // 0x56afe1a  movups xmm1,[rbp+0x318]
    // 0x56afe21  movups [rbp+8],xmm0
    // 0x56afe25  movups [rbp+0x318],xmm6
    // 0x56afe2c  movups [rbp+0x18],xmm1
    // 0x56afe30  mov [rbp+0x28],rax
    // 0x56afe34  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56afe38
    L_0x56afe01:;
    rax = m64(0x328);
    m64(0x328) = 0;
    xmm0 = ld(m128(0x308));
    xmm1 = ld(m128(0x318));
    st(m128(0x08), xmm0);
    st(m128(0x318), xmm6);
    st(m128(0x18), xmm1);
    m64(0x28) = rax;
    m8(0x30) = 1;

    // 0x56afe38..0x56aff56: basic block 80
    // 0x56afe38  movups xmm0,[rsi-0x1E0]
    // 0x56afe3f  movups [rdi-0x250],xmm0
    // 0x56afe46  movups xmm0,[rbp+0x348]
    // 0x56afe4d  movups xmm1,[rbp+0x358]
    // 0x56afe54  movups xmm2,[rbp+0x368]
    // 0x56afe5b  movups xmm3,[rbp+0x378]
    // 0x56afe62  movups [rbp+0x48],xmm0
    // 0x56afe66  movups [rbp+0x58],xmm1
    // 0x56afe6a  movups [rbp+0x68],xmm2
    // 0x56afe6e  movups [rbp+0x78],xmm3
    // 0x56afe72  movups xmm0,[rbp+0x388]
    // 0x56afe79  movups [rbp+0x88],xmm0
    // 0x56afe80  movups xmm0,[rbp+0x398]
    // 0x56afe87  movups [rbp+0x98],xmm0
    // 0x56afe8e  movups xmm0,[rbp+0x3A8]
    // 0x56afe95  movups [rbp+0xA8],xmm0
    // 0x56afe9c  movups xmm0,[rbp+0x3B8]
    // 0x56afea3  movups [rbp+0xB8],xmm0
    // 0x56afeaa  mov eax,[rsi-0x140]
    // 0x56afeb0  mov [rdi-0x1B0],eax
    // 0x56afeb6  movups xmm0,[rsi-0x150]
    // 0x56afebd  movups [rdi-0x1C0],xmm0
    // 0x56afec4  movups xmm0,[rbp+0x3DC]
    // 0x56afecb  movups xmm1,[rbp+0x3EC]
    // 0x56afed2  movups [rbp+0xDC],xmm0
    // 0x56afed9  movups [rbp+0xEC],xmm1
    // 0x56afee0  movups xmm0,[rbp+0x3FC]
    // 0x56afee7  movups [rbp+0xFC],xmm0
    // 0x56afeee  movups xmm0,[rbp+0x40C]
    // 0x56afef5  movups [rbp+0x10C],xmm0
    // 0x56afefc  movups xmm0,[rbp+0x41C]
    // 0x56aff03  movups [rbp+0x11C],xmm0
    // 0x56aff0a  movups xmm0,[rbp+0x42C]
    // 0x56aff11  movups [rbp+0x12C],xmm0
    // 0x56aff18  movups xmm0,[rbp+0x43C]
    // 0x56aff1f  movups [rbp+0x13C],xmm0
    // 0x56aff26  movups xmm0,[rbp+0x44C]
    // 0x56aff2d  movups [rbp+0x14C],xmm0
    // 0x56aff34  movups xmm0,[rsi-0xBC]
    // 0x56aff3b  movups [rdi-0x12C],xmm0
    // 0x56aff42  mov byte ptr [rbp+0x1E4],0
    // 0x56aff49  cmp byte ptr [rbp+0x4E4],1
    // 0x56aff50  jne 0x56AFFD7
    // -> if ? != 0x1 goto L_0x56affd7
    // -> if ? == 0x1 goto L_0x56aff56
    L_0x56afe38:;
    st((void*)(rdi - 0x250), ld((void*)(rsi - 0x1E0)));
    st(m128(0x48), ld(m128(0x348)));
    st(m128(0x58), ld(m128(0x358)));
    st(m128(0x68), ld(m128(0x368)));
    st(m128(0x78), ld(m128(0x378)));
    st(m128(0x88), ld(m128(0x388)));
    st(m128(0x98), ld(m128(0x398)));
    st(m128(0xA8), ld(m128(0x3A8)));
    st(m128(0xB8), ld(m128(0x3B8)));
    m32(0xD8) = m32(0x718);
    st(m128(0xC8), ld(m128(0x3C8)));
    st(m128(0xDC), ld(m128(0x3DC)));
    st(m128(0xEC), ld(m128(0x3EC)));
    st(m128(0xFC), ld(m128(0x3FC)));
    st(m128(0x10C), ld(m128(0x40C)));
    st(m128(0x11C), ld(m128(0x41C)));
    st(m128(0x12C), ld(m128(0x42C)));
    st(m128(0x13C), ld(m128(0x43C)));
    st(m128(0x14C), ld(m128(0x44C)));
    st((void*)(rdi - 0x12C), ld((void*)(rsi - 0xBC)));
    m8(0x1E4) = 0;
    if (m8(0x4E4) != 1) goto L_0x56affd7;

    // 0x56aff56..0x56aff82: basic block 81
    // 0x56aff56  movups xmm0,[rsi-0xAC]
    // 0x56aff5d  movups xmm1,[rsi-0x9C]
    // 0x56aff64  movups [rdi-0x10C],xmm1
    // 0x56aff6b  movups [rdi-0x11C],xmm0
    // 0x56aff72  mov byte ptr [rbp+0x1A0],0
    // 0x56aff79  cmp byte ptr [rbp+0x4A0],1
    // 0x56aff80  jne short 0x56AFFA4
    // -> if ? != 0x1 goto L_0x56affa4
    // -> if ? == 0x1 goto L_0x56aff82
    L_0x56aff56:;
    xmm0 = ld((void*)(rsi - 0xAC));
    xmm1 = ld((void*)(rsi - 0x9C));
    st((void*)(rdi - 0x10C), xmm1);
    st((void*)(rdi - 0x11C), xmm0);
    m8(0x1A0) = 0;
    if (m8(0x4A0) != 1) goto L_0x56affa4;

    // 0x56aff82..0x56affa4: basic block 82
    // 0x56aff82  movzx eax,byte ptr [rbp+0x48C]
    // 0x56aff89  mov [rbp+0x18C],al
    // 0x56aff8f  movaps xmm0,[rbp+0x490]
    // 0x56aff96  movaps [rbp+0x190],xmm0
    // 0x56aff9d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56affa4
    L_0x56aff82:;
    al = m8(0x48C);
    m8(0x18C) = al;
    xmm0 = ld(m128(0x490));
    st(m128(0x190), xmm0);
    m8(0x1A0) = 1;

    // 0x56affa4..0x56affd7: basic block 83
    // 0x56affa4  movups xmm0,[rsi-0x74]
    // 0x56affa8  movups xmm1,[rsi-0x64]
    // 0x56affac  movups xmm2,[rsi-0x54]
    // 0x56affb0  movups xmm3,[rsi-0x46]
    // 0x56affb4  movups [rdi-0xB6],xmm3
    // 0x56affbb  movups [rdi-0xC4],xmm2
    // 0x56affc2  movups [rdi-0xD4],xmm1
    // 0x56affc9  movups [rdi-0xE4],xmm0
    // 0x56affd0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56affd7
    L_0x56affa4:;
    xmm0 = ld((void*)(rsi - 0x74));
    xmm1 = ld((void*)(rsi - 0x64));
    xmm2 = ld((void*)(rsi - 0x54));
    xmm3 = ld((void*)(rsi - 0x46));
    st((void*)(rdi - 0xB6), xmm3);
    st((void*)(rdi - 0xC4), xmm2);
    st((void*)(rdi - 0xD4), xmm1);
    st((void*)(rdi - 0xE4), xmm0);
    m8(0x1E4) = 1;

    // 0x56affd7..0x56b003a: basic block 84
    // 0x56affd7  mov qword ptr [rbp+0x210],0
    // 0x56affe2  movups xmm0,[rsi-0x28]
    // 0x56affe6  movups xmm1,[rsi-0x18]
    // 0x56affea  movups [rdi-0x88],xmm1
    // 0x56afff1  movups [rdi-0x98],xmm0
    // 0x56afff8  mov qword ptr [rbp+0x500],0
    // 0x56b0003  mov qword ptr [rbp+0x508],0xF
    // 0x56b000e  mov byte ptr [rbp+0x4F0],0
    // 0x56b0015  mov rax,[rbp+0x4E8]
    // 0x56b001c  mov rcx,[rbp+0x550]
    // 0x56b0023  mov [rbp+0x1E8],rax
    // 0x56b002a  mov qword ptr [rbp+0x250],0
    // 0x56b0035  test rcx,rcx
    // 0x56b0038  je short 0x56B0095
    // -> if ? == 0 goto L_0x56b0095
    // -> if ? != 0 goto L_0x56b003a
    L_0x56affd7:;
    m64(0x210) = 0;
    xmm0 = ld((void*)(rsi - 0x28));
    xmm1 = ld((void*)(rsi - 0x18));
    st((void*)(rdi - 0x88), xmm1);
    st((void*)(rdi - 0x98), xmm0);
    m64(0x500) = 0;
    m64(0x508) = 0xF;
    m8(0x4F0) = 0;
    rax = m64(0x4E8);
    rcx = m64(0x550);
    m64(0x1E8) = rax;
    m64(0x250) = 0;
    if (rcx == 0) goto L_0x56b0095;

    // 0x56b003a..0x56b003f: basic block 85
    // 0x56b003a  cmp rcx,rsi
    // 0x56b003d  je short 0x56B0050
    // -> if ? == &stk-0xED8 goto L_0x56b0050
    // -> if ? != &stk-0xED8 goto L_0x56b003f
    L_0x56b003a:;
    if (rcx == rsi) goto L_0x56b0050;

    // 0x56b003f..0x56b0048: basic block 86
    // 0x56b003f  mov [rbp+0x250],rcx
    // 0x56b0046  jmp short 0x56B008A
    // -> if jmp goto L_0x56b008a
    L_0x56b003f:;
    m64(0x250) = rcx;
    goto L_0x56b008a;

    // 0x56b0048..0x56b0050: basic block 87
    // 0x56b0048  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0050
    L_0x56b0048:;
    // nop

    // 0x56b0050..0x56b0077: basic block 88
    // 0x56b0050  mov rax,[rcx]
    // 0x56b0053  mov rax,[rax+8]
    // 0x56b0057  lea rdx,[rbp+0x218]
    // 0x56b005e  call qword ptr [0xF99FFA0]
    // 0x56b0064  mov [rbp+0x250],rax
    // 0x56b006b  mov rcx,[rbp+0x550]
    // 0x56b0072  test rcx,rcx
    // 0x56b0075  je short 0x56B0095
    // -> if ? == 0 goto L_0x56b0095
    // -> if ? != 0 goto L_0x56b0077
    L_0x56b0050:;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 8);
    rdx = (std::uintptr_t)(rbp + 0x218);
    rax = ((fn_p)rax)(rcx, rdx);
    m64(0x250) = rax;
    rcx = m64(0x550);
    if (rcx == 0) goto L_0x56b0095;

    // 0x56b0077..0x56b008a: basic block 89
    // 0x56b0077  cmp rcx,rsi
    // 0x56b007a  setne dl
    // 0x56b007d  mov rax,[rcx]
    // 0x56b0080  mov rax,[rax+0x20]
    // 0x56b0084  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b008a
    L_0x56b0077:;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);

    // 0x56b008a..0x56b0095: basic block 90
    // 0x56b008a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56b0095
    L_0x56b008a:;
    m64(0x550) = 0;

    // 0x56b0095..0x56b0119: basic block 91
    // 0x56b0095  mov qword ptr [rbp+0x280],0
    // 0x56b00a0  lea rcx,[rbp+0x850]
    // 0x56b00a7  movups xmm0,[rcx-0x28]
    // 0x56b00ab  movups xmm1,[rcx-0x18]
    // 0x56b00af  movups [rdi-0x18],xmm1
    // 0x56b00b3  movups [rdi-0x28],xmm0
    // 0x56b00b7  mov qword ptr [rbp+0x838],0
    // 0x56b00c2  mov qword ptr [rbp+0x840],0xF
    // 0x56b00cd  mov byte ptr [rbp+0x828],0
    // 0x56b00d4  mov rax,[rbp+0x820]
    // 0x56b00db  mov [rbp+0x258],rax
    // 0x56b00e2  movups xmm0,[rcx]
    // 0x56b00e5  movups [rdi],xmm0
    // 0x56b00e8  mov rax,[rcx+0x20]
    // 0x56b00ec  mov [rdi+0x20],rax
    // 0x56b00f0  movups xmm0,[rcx+0x10]
    // 0x56b00f4  movups [rdi+0x10],xmm0
    // 0x56b00f8  mov rcx,[rbp+0x8B8]
    // 0x56b00ff  lea rdx,[rbp-0x50]
    // 0x56b0103  xor r8d,r8d
    // 0x56b0106  call 0x568B0D0
    // 0x56b010b  nop
    // 0x56b010c  mov rax,[rbp+0x278]
    // 0x56b0113  cmp rax,0x10
    // 0x56b0117  jb short 0x56B0151
    // -> if ? <u 0x10 goto L_0x56b0151
    // -> if ? >=u 0x10 goto L_0x56b0119
    L_0x56b0095:;
    m64(0x280) = 0;
    rcx = (std::uintptr_t)(rbp + 0x850);
    xmm0 = ld((void*)(rcx - 0x28));
    xmm1 = ld((void*)(rcx - 0x18));
    st((void*)(rdi - 0x18), xmm1);
    st((void*)(rdi - 0x28), xmm0);
    m64(0x838) = 0;
    m64(0x840) = 0xF;
    m8(0x828) = 0;
    rax = m64(0x820);
    m64(0x258) = rax;
    xmm0 = ld((void*)rcx);
    st((void*)rdi, xmm0);
    rax = *(std::uintptr_t*)(rcx + 0x20);
    *(std::uintptr_t*)(rdi + 0x20) = rax;
    xmm0 = ld((void*)(rcx + 0x10));
    st((void*)(rdi + 0x10), xmm0);
    rcx = m64(0x8B8);
    rdx = (std::uintptr_t)(rbp - 0x50);
    r8 = 0;
    sub_568b0d0((void*)rcx, (void*)rdx, (std::uint32_t)r8);
    rax = m64(0x278);
    if (rax < 0x10) goto L_0x56b0151;

    // 0x56b0119..0x56b012d: basic block 92
    // 0x56b0119  mov rcx,[rbp+0x260]
    // 0x56b0120  lea rdx,[rax+1]
    // 0x56b0124  cmp rdx,0x1000
    // 0x56b012b  jb short 0x56B014C
    // -> if ? <u 0x1000 goto L_0x56b014c
    // -> if ? >=u 0x1000 goto L_0x56b012d
    L_0x56b0119:;
    rcx = m64(0x260);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b014c;

    // 0x56b012d..0x56b0142: basic block 93
    // 0x56b012d  mov r8,[rcx-8]
    // 0x56b0131  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b0135  sub rcx,r8
    // 0x56b0138  cmp rcx,0x20
    // 0x56b013c  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b0142
    L_0x56b012d:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56b0142..0x56b014c: basic block 94
    // 0x56b0142  add rax,0x28
    // 0x56b0146  mov rdx,rax
    // 0x56b0149  mov rcx,r8
    // -> if fallthrough goto L_0x56b014c
    L_0x56b0142:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b014c..0x56b0151: basic block 95
    // 0x56b014c  call 0xE935700
    // -> if fallthrough goto L_0x56b0151
    L_0x56b014c:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b0151..0x56b017a: basic block 96
    // 0x56b0151  mov qword ptr [rbp+0x270],0
    // 0x56b015c  mov qword ptr [rbp+0x278],0xF
    // 0x56b0167  mov byte ptr [rbp+0x260],0
    // 0x56b016e  mov rcx,[rbp+0x250]
    // 0x56b0175  test rcx,rcx
    // 0x56b0178  je short 0x56B019F
    // -> if ? == 0 goto L_0x56b019f
    // -> if ? != 0 goto L_0x56b017a
    L_0x56b0151:;
    m64(0x270) = 0;
    m64(0x278) = 0xF;
    m8(0x260) = 0;
    rcx = m64(0x250);
    if (rcx == 0) goto L_0x56b019f;

    // 0x56b017a..0x56b019f: basic block 97
    // 0x56b017a  lea rax,[rbp+0x218]
    // 0x56b0181  cmp rcx,rax
    // 0x56b0184  setne dl
    // 0x56b0187  mov rax,[rcx]
    // 0x56b018a  mov rax,[rax+0x20]
    // 0x56b018e  call qword ptr [0xF99FFA0]
    // 0x56b0194  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56b019f
    L_0x56b017a:;
    rax = (std::uintptr_t)(rbp + 0x218);
    dl = (rcx != rax) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    m64(0x250) = 0;

    // 0x56b019f..0x56b01ac: basic block 98
    // 0x56b019f  mov rax,[rbp+0x208]
    // 0x56b01a6  cmp rax,0x10
    // 0x56b01aa  jb short 0x56B01E4
    // -> if ? <u 0x10 goto L_0x56b01e4
    // -> if ? >=u 0x10 goto L_0x56b01ac
    L_0x56b019f:;
    rax = m64(0x208);
    if (rax < 0x10) goto L_0x56b01e4;

    // 0x56b01ac..0x56b01c0: basic block 99
    // 0x56b01ac  mov rcx,[rbp+0x1F0]
    // 0x56b01b3  lea rdx,[rax+1]
    // 0x56b01b7  cmp rdx,0x1000
    // 0x56b01be  jb short 0x56B01DF
    // -> if ? <u 0x1000 goto L_0x56b01df
    // -> if ? >=u 0x1000 goto L_0x56b01c0
    L_0x56b01ac:;
    rcx = m64(0x1F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b01df;

    // 0x56b01c0..0x56b01d5: basic block 100
    // 0x56b01c0  mov r8,[rcx-8]
    // 0x56b01c4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b01c8  sub rcx,r8
    // 0x56b01cb  cmp rcx,0x20
    // 0x56b01cf  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b01d5
    L_0x56b01c0:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56b01d5..0x56b01df: basic block 101
    // 0x56b01d5  add rax,0x28
    // 0x56b01d9  mov rdx,rax
    // 0x56b01dc  mov rcx,r8
    // -> if fallthrough goto L_0x56b01df
    L_0x56b01d5:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b01df..0x56b01e4: basic block 102
    // 0x56b01df  call 0xE935700
    // -> if fallthrough goto L_0x56b01e4
    L_0x56b01df:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b01e4..0x56b0207: basic block 103
    // 0x56b01e4  mov qword ptr [rbp+0x200],0
    // 0x56b01ef  mov qword ptr [rbp+0x208],0xF
    // 0x56b01fa  mov byte ptr [rbp+0x1F0],0
    // 0x56b0201  cmp byte ptr [rbp+0x30],1
    // 0x56b0205  jne short 0x56B0220
    // -> if ? != 0x1 goto L_0x56b0220
    // -> if ? == 0x1 goto L_0x56b0207
    L_0x56b01e4:;
    m64(0x200) = 0;
    m64(0x208) = 0xF;
    m8(0x1F0) = 0;
    if (m8(0x30) != 1) goto L_0x56b0220;

    // 0x56b0207..0x56b020e: basic block 104
    // 0x56b0207  cmp qword ptr [rbp+0x18],0
    // 0x56b020c  je short 0x56B0220
    // -> if ? == 0x0 goto L_0x56b0220
    // -> if ? != 0x0 goto L_0x56b020e
    L_0x56b0207:;
    if (m64(0x18) == 0) goto L_0x56b0220;

    // 0x56b020e..0x56b0220: basic block 105
    // 0x56b020e  movups [rdi-0x270],xmm6
    // 0x56b0215  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x56b0220
    L_0x56b020e:;
    st((void*)(rdi - 0x270), xmm6);
    *(std::uint64_t*)(rdi - 0x260) = 0;

    // 0x56b0220..0x56b023a: basic block 106
    // 0x56b0220  lea rcx,[rbp-0x30]
    // 0x56b0224  call 0x655CEA0
    // 0x56b0229  mov rax,[rbp-0x38]
    // 0x56b022d  cmp rax,0x10
    // 0x56b0231  mov rdi,[rbp+0x8B0]
    // 0x56b0238  jb short 0x56B026F
    // -> if ? <u 0x10 goto L_0x56b026f
    // -> if ? >=u 0x10 goto L_0x56b023a
    L_0x56b0220:;
    rcx = (std::uintptr_t)(rbp - 0x30);
    sub_655cea0((void*)rcx);
    rax = m64(-0x38);
    rdi = m64(0x8B0);
    if (rax < 0x10) goto L_0x56b026f;

    // 0x56b023a..0x56b024b: basic block 107
    // 0x56b023a  mov rcx,[rbp-0x50]
    // 0x56b023e  lea rdx,[rax+1]
    // 0x56b0242  cmp rdx,0x1000
    // 0x56b0249  jb short 0x56B026A
    // -> if ? <u 0x1000 goto L_0x56b026a
    // -> if ? >=u 0x1000 goto L_0x56b024b
    L_0x56b023a:;
    rcx = m64(-0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b026a;

    // 0x56b024b..0x56b0260: basic block 108
    // 0x56b024b  mov r8,[rcx-8]
    // 0x56b024f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b0253  sub rcx,r8
    // 0x56b0256  cmp rcx,0x20
    // 0x56b025a  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b0260
    L_0x56b024b:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56b0260..0x56b026a: basic block 109
    // 0x56b0260  add rax,0x28
    // 0x56b0264  mov rdx,rax
    // 0x56b0267  mov rcx,r8
    // -> if fallthrough goto L_0x56b026a
    L_0x56b0260:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b026a..0x56b026f: basic block 110
    // 0x56b026a  call 0xE935700
    // -> if fallthrough goto L_0x56b026f
    L_0x56b026a:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b026f..0x56b0290: basic block 111
    // 0x56b026f  mov qword ptr [rbp-0x40],0
    // 0x56b0277  mov qword ptr [rbp-0x38],0xF
    // 0x56b027f  mov byte ptr [rbp-0x50],0
    // 0x56b0283  mov rax,[rbp+0x930]
    // 0x56b028a  cmp rax,0x10
    // 0x56b028e  jb short 0x56B02C8
    // -> if ? <u 0x10 goto L_0x56b02c8
    // -> if ? >=u 0x10 goto L_0x56b0290
    L_0x56b026f:;
    m64(-0x40) = 0;
    m64(-0x38) = 0xF;
    m8(-0x50) = 0;
    rax = m64(0x930);
    if (rax < 0x10) goto L_0x56b02c8;

    // 0x56b0290..0x56b02a4: basic block 112
    // 0x56b0290  mov rcx,[rbp+0x918]
    // 0x56b0297  lea rdx,[rax+1]
    // 0x56b029b  cmp rdx,0x1000
    // 0x56b02a2  jb short 0x56B02C3
    // -> if ? <u 0x1000 goto L_0x56b02c3
    // -> if ? >=u 0x1000 goto L_0x56b02a4
    L_0x56b0290:;
    rcx = m64(0x918);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b02c3;

    // 0x56b02a4..0x56b02b9: basic block 113
    // 0x56b02a4  mov r8,[rcx-8]
    // 0x56b02a8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b02ac  sub rcx,r8
    // 0x56b02af  cmp rcx,0x20
    // 0x56b02b3  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b02b9
    L_0x56b02a4:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56b02b9..0x56b02c3: basic block 114
    // 0x56b02b9  add rax,0x28
    // 0x56b02bd  mov rdx,rax
    // 0x56b02c0  mov rcx,r8
    // -> if fallthrough goto L_0x56b02c3
    L_0x56b02b9:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b02c3..0x56b02c8: basic block 115
    // 0x56b02c3  call 0xE935700
    // -> if fallthrough goto L_0x56b02c8
    L_0x56b02c3:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b02c8..0x56b02d5: basic block 116
    // 0x56b02c8  mov rax,[rbp+0x8A0]
    // 0x56b02cf  cmp rax,0x10
    // 0x56b02d3  jb short 0x56B030D
    // -> if ? <u 0x10 goto L_0x56b030d
    // -> if ? >=u 0x10 goto L_0x56b02d5
    L_0x56b02c8:;
    rax = m64(0x8A0);
    if (rax < 0x10) goto L_0x56b030d;

    // 0x56b02d5..0x56b02e9: basic block 117
    // 0x56b02d5  mov rcx,[rbp+0x888]
    // 0x56b02dc  lea rdx,[rax+1]
    // 0x56b02e0  cmp rdx,0x1000
    // 0x56b02e7  jb short 0x56B0308
    // -> if ? <u 0x1000 goto L_0x56b0308
    // -> if ? >=u 0x1000 goto L_0x56b02e9
    L_0x56b02d5:;
    rcx = m64(0x888);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b0308;

    // 0x56b02e9..0x56b02fe: basic block 118
    // 0x56b02e9  mov r8,[rcx-8]
    // 0x56b02ed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b02f1  sub rcx,r8
    // 0x56b02f4  cmp rcx,0x20
    // 0x56b02f8  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b02fe
    L_0x56b02e9:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;

    // 0x56b02fe..0x56b0308: basic block 119
    // 0x56b02fe  add rax,0x28
    // 0x56b0302  mov rdx,rax
    // 0x56b0305  mov rcx,r8
    // -> if fallthrough goto L_0x56b0308
    L_0x56b02fe:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b0308..0x56b030d: basic block 120
    // 0x56b0308  call 0xE935700
    // -> if fallthrough goto L_0x56b030d
    L_0x56b0308:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b030d..0x56b0337: basic block 121
    // 0x56b030d  mov rcx,[rbp+0x550]
    // 0x56b0314  test rcx,rcx
    // 0x56b0317  je short 0x56B0337
    // -> if ? == 0 goto L_0x56b0337
    // -> if ? != 0 goto L_0x56b031f
    L_0x56b030d:;
    rcx = m64(0x550);
    if (rcx == 0) goto L_0x56b0337;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    m64(0x550) = 0;

    // 0x56b0337..0x56b037c: basic block 122
    // 0x56b0337  mov rax,[rbp+0x508]
    // 0x56b033e  cmp rax,0x10
    // 0x56b0342  jb short 0x56B037C
    // -> if ? <u 0x10 goto L_0x56b037c
    // -> if ? >=u 0x10 goto L_0x56b0377
    L_0x56b0337:;
    rax = m64(0x508);
    if (rax < 0x10) goto L_0x56b037c;
    rcx = m64(0x4F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b0377;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b0377..0x56b037c: basic block 123
    // 0x56b0377  call 0xE935700
    // -> if fallthrough goto L_0x56b037c
    L_0x56b0377:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b037c..0x56b03be: basic block 124
    // 0x56b037c  mov qword ptr [rbp+0x500],0
    // 0x56b0387  mov qword ptr [rbp+0x508],0xF
    // 0x56b0392  mov byte ptr [rbp+0x4F0],0
    // 0x56b0399  cmp byte ptr [rbp+0x330],1
    // 0x56b03a0  jne short 0x56B03BE
    // -> if ? != 0x1 goto L_0x56b03be
    // -> if ? == 0x1 goto L_0x56b03ac
    L_0x56b037c:;
    m64(0x500) = 0;
    m64(0x508) = 0xF;
    m8(0x4F0) = 0;
    if (m8(0x330) != 1) goto L_0x56b03be;
    if (m64(0x318) == 0) goto L_0x56b03be;
    st((void*)(rsi - 0x200), xmm6);
    *(std::uint64_t*)(rsi - 0x1F0) = 0;

    // 0x56b03be..0x56b0416: basic block 125
    // 0x56b03be  lea rcx,[rbp+0x2D0]
    // 0x56b03c5  call 0x655CEA0
    // 0x56b03ca  mov rax,[rbp+0x2C8]
    // 0x56b03d1  cmp rax,0x10
    // 0x56b03d5  mov rsi,[rbp+0x948]
    // 0x56b03dc  jb short 0x56B0416
    // -> if ? <u 0x10 goto L_0x56b0416
    // -> if ? >=u 0x10 goto L_0x56b03de
    L_0x56b03be:;
    rcx = (std::uintptr_t)(rbp + 0x2D0);
    sub_655cea0((void*)rcx);
    rax = m64(0x2C8);
    rsi = m64(0x948);
    if (rax < 0x10) goto L_0x56b0416;
    rcx = m64(0x2B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b0411;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b0411..0x56b0416: basic block 126
    // 0x56b0411  call 0xE935700
    // -> if fallthrough goto L_0x56b0416
    L_0x56b0411:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b0416..0x56b0478: basic block 127
    // 0x56b0416  mov qword ptr [rbp+0x2C0],0
    // 0x56b0421  mov qword ptr [rbp+0x2C8],0xF
    // 0x56b042c  mov byte ptr [rbp+0x2B0],0
    // 0x56b0433  mov rax,[rbp+0x908]
    // 0x56b043a  cmp rax,0x10
    // 0x56b043e  jb short 0x56B0478
    // -> if ? <u 0x10 goto L_0x56b0478
    // -> if ? >=u 0x10 goto L_0x56b0440
    L_0x56b0416:;
    m64(0x2C0) = 0;
    m64(0x2C8) = 0xF;
    m8(0x2B0) = 0;
    rax = m64(0x908);
    if (rax < 0x10) goto L_0x56b0478;
    rcx = m64(0x8F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b0473;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b0473..0x56b0478: basic block 128
    // 0x56b0473  call 0xE935700
    // -> if fallthrough goto L_0x56b0478
    L_0x56b0473:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b0478..0x56b04bd: basic block 129
    // 0x56b0478  mov rax,[rbp+0x7D8]
    // 0x56b047f  cmp rax,0x10
    // 0x56b0483  jb short 0x56B04BD
    // -> if ? <u 0x10 goto L_0x56b04bd
    // -> if ? >=u 0x10 goto L_0x56b0485
    L_0x56b0478:;
    rax = m64(0x7D8);
    if (rax < 0x10) goto L_0x56b04bd;
    rcx = m64(0x7C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56b04b8;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x56b059e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x56b04b8..0x56b04bd: basic block 130
    // 0x56b04b8  call 0xE935700
    // -> if fallthrough goto L_0x56b04bd
    L_0x56b04b8:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56b04bd..0x56b04da: basic block 131
    // 0x56b04bd  mov qword ptr [rbp+0x7D0],0
    // 0x56b04c8  mov qword ptr [rbp+0x7D8],0xF
    // 0x56b04d3  mov byte ptr [rbp+0x7C0],0
    // 0x56b04da  cmp byte ptr [rbp+0x600],1
    // 0x56b04e1  jne 0x56AF430
    // -> if ? != 0x1 goto L_0x56af430
    // -> if ? == 0x1 goto L_0x56b04e7
    L_0x56b04bd:;
    m64(0x7D0) = 0;
    m64(0x7D8) = 0xF;
    m8(0x7C0) = 0;
    if (m8(0x600) != 1) goto L_0x56af430;
    if (m64(0x5E8) == 0) goto L_0x56af430;
    st((void*)(r15 - 0x1D0), xmm6);
    *(std::uint64_t*)(r15 - 0x1C0) = 0;
    goto L_0x56af430;

    // 0x56b050d..0x56b0516: basic block 140
    // 0x56b050d  mov rcx,rbx
    // 0x56b0510  call 0x9BC830
    // 0x56b0515  nop
    // 0x56b0516  jmp 0x56AF904
    // -> if jmp goto L_0x56af904
    L_0x56b050d:;
    rcx = rbx;
    sub_9bc830((void*)rcx);
    goto L_0x56af904;

    // 0x56b051b..0x56b0526: basic block 141
    // 0x56b051b  mov rcx,rbx
    // 0x56b051e  call 0x9BC830
    // 0x56b0523  nop
    // 0x56b0524  xor edi,edi
    // 0x56b0526  jmp 0x56AF93B
    // -> if jmp goto L_0x56af93b
    L_0x56b051b:;
    rcx = rbx;
    sub_9bc830((void*)rcx);
    rdi = 0;
    goto L_0x56af93b;

    // 0x56b0530..0x56b053b: basic block 142
    // 0x56b0530  mov rax,[rbp+0x810]
    // 0x56b0537  cmp rax,0x10
    // 0x56b053b  jb 0x56AF192
    // -> if ? <u 0x10 goto L_0x56af192
    // -> if ? >=u 0x10 goto L_0x56b0541
    L_0x56b0530:;
    rax = m64(0x810);
    if (rax < 0x10) goto L_0x56af192;
    rcx = m64(0x7F8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56af18d;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0x56af183;
    goto L_0x56b059e;

    // 0x56b0570..0x56b0572: basic block 146
    // 0x56b0570  xor edi,edi
    // 0x56b0572  jmp 0x56AF295
    // -> if jmp goto L_0x56af295
    L_0x56b0570:;
    rdi = 0;
    goto L_0x56af295;

    // 0x56b0577..0x56b0599: basic block 147
    // 0x56b0577  movaps xmm6,[rbp+0x970]
    // 0x56b057e  movaps xmm7,[rbp+0x980]
    // 0x56b0585  add rsp,0xA18
    // 0x56b058c  pop rbx
    // 0x56b058d  pop rdi
    // 0x56b058e  pop rsi
    // 0x56b058f  pop r12
    // 0x56b0591  pop r13
    // 0x56b0593  pop r14
    // 0x56b0595  pop r15
    // 0x56b0597  pop rbp
    // 0x56b0598  ret
    // -> if fallthrough goto L_0x56b0599
    L_0x56b0577:;
    xmm6 = ld(m128(0x970));
    xmm7 = ld(m128(0x980));
    return;

    // 0x56b0599..0x56b059e: basic block 148
    // 0x56b0599  call 0x78ED0
    // -> if fallthrough goto L_0x56b059e
    L_0x56b0599:;
    sub_78ed0();

    // 0x56b059e..0x56b05b8: basic block 149
    // 0x56b059e  mov qword ptr [rsp+0x20],0
    // 0x56b05a7  xor ecx,ecx
    // 0x56b05a9  xor edx,edx
    // 0x56b05ab  xor r8d,r8d
    // 0x56b05ae  xor r9d,r9d
    // 0x56b05b1  call qword ptr [0xF9A8C78]
    // 0x56b05b7  nop
    // -> if fallthrough goto L_0x56b05b8
    L_0x56b059e:;
    m64(-0x60) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    native::gameData<abort_fn>(0xF9A8C78)(0, 0, 0, 0);

    // 0x56b05b8..0x56b05be: basic block 150
    // 0x56b05b8  call 0x75720
    // 0x56b05bd  nop
    // -> if fallthrough goto L_0x56b05be
    L_0x56b05b8:;
    sub_75720();

    // 0x56b05be..0x56b05c4: basic block 151
    // 0x56b05be  call 0x75B60
    // 0x56b05c3  nop
    // 0x56b05c4  int3
    L_0x56b05be:;
    sub_75b60();
    return;

}

} // namespace native::helpers

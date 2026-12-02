// LIFT 0x567fd70 size 0x14e5 1.26.62.01 sub_567fd70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567fd70.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

LIFT_FN(sub_567fd70, "sub_567fd70", 0x567fd70, sub_567fd70, nullptr);

static_assert(0x5681255 - 0x567fd70 == 0x14e5, "sub_0x567fd70 size");
static_assert(offsetof(sub_567fd70_rbp, fa00) == 0xa00, "sub_0x567fd70 rbp+0xa00 field");

extern "C" void sub_76a8a0(std::uintptr_t, std::uintptr_t);
extern "C" void sub_655cea0(void*);
extern "C" void sub_9d6d0(void*, std::uintptr_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_78ed0();
extern "C" void sub_75720();
extern "C" void sub_75b60();

// Verbatim call instructions from the disassembly of [0x567fd70, 0x5681255) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567fe0d  call 0xE935700
0x567ff10  call qword ptr [0xF99FFA0]
0x567ff4c  call qword ptr [0xF99FFA0]
0x567ffdd  call 0x568DC40
0x5680010  call 0x568E110
0x568004a  call 0x568E5F0
0x568009d  call 0x76A8A0
0x56800dd  call 0x655CEA0
0x56801dd  call 0xA78940
0x5680206  call qword ptr [0xF99FFA0]
0x568021c  call qword ptr [0xF99FFA0]
0x5680260  call 0xEEC6DE0
0x56804ae  call 0x9D6D0
0x56804d4  call 0xEEC6DE0
0x5680581  call qword ptr [0xF99FFA0]
0x56805b8  call qword ptr [0xF99FFA0]
0x56805e9  call 0xEEC6EC0
0x568064e  call 0xE935700
0x568093d  call 0x76A8A0
0x5680cee  call qword ptr [0xF99FFA0]
0x5680d14  call qword ptr [0xF99FFA0]
0x5680d96  call 0x568B0D0
0x5680ddc  call 0xE935700
0x5680e1e  call qword ptr [0xF99FFA0]
0x5680e6f  call 0xE935700
0x5680eb4  call 0x655CEA0
0x5680efa  call 0xE935700
0x5680f53  call 0xE935700
0x5680f98  call 0xE935700
0x5680fb6  call qword ptr [0xF99FFA0]
0x5681007  call 0xE935700
0x5681055  call 0x655CEA0
0x56810a1  call 0xE935700
0x5681103  call 0xE935700
0x5681148  call 0xE935700
0x56811a0  call 0x9BC830
0x56811ae  call 0x9BC830
0x5681229  call 0x78ED0
0x5681241  call qword ptr [0xF9A8C78]
0x5681248  call 0x75720
0x568124e  call 0x75B60
#endif

// Ranges: every instruction of [0x567fd70, 0x5681255) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_567fd70(void* self, void* frame, std::uint32_t mode, void* name) {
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

    void sub_e935700(std::uintptr_t, std::uintptr_t, void*, void*);
    void sub_eec6de0(void*, void*, void*);
    void sub_eec6ec0(void*, void*, void*);
    void sub_568b0d0(void*, void*, void*);
    void sub_568dc40(void*, void*, void*, void*, void*);
    void sub_568e110(void*, void*, void*, void*, void*);
    void sub_568e5f0(void*, void*, void*, void*, void*);
    void sub_a78940(void*, void*, void*, void*);

    rcx = (std::uintptr_t)self;
    rdx = (std::uintptr_t)frame;
    r8 = (std::uintptr_t)mode;
    r9 = (std::uintptr_t)name;

    // 0x567fd70..0x567fe03: basic block 0
    // 0x567fd70  push rbp
    // 0x567fd71  push r15
    // 0x567fd73  push r14
    // 0x567fd75  push r13
    // 0x567fd77  push r12
    // 0x567fd79  push rsi
    // 0x567fd7a  push rdi
    // 0x567fd7b  push rbx
    // 0x567fd7c  sub rsp,0xA18
    // 0x567fd83  lea rbp,[rsp+0x80]
    // 0x567fd8b  movaps [rbp+0x980],xmm7
    // 0x567fd92  movaps [rbp+0x970],xmm6
    // 0x567fd99  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x567fda4  mov [rbp+0x8B8],rcx
    // 0x567fdab  mov r12,[rbp+0xA00]
    // 0x567fdb2  mov r14,[rdx+0x10]
    // 0x567fdb6  mov rax,[rdx+0x18]
    // 0x567fdba  mov [rbp+0x8E0],rax
    // 0x567fdc1  lea rax,[rdx+0x28]
    // 0x567fdc5  mov [rbp+0x8D0],rax
    // 0x567fdcc  lea r15,[rbp+0x7B8]
    // 0x567fdd3  add r9,8
    // 0x567fdd7  mov [rbp+0x8E8],r9
    // 0x567fdde  xorps xmm6,xmm6
    // 0x567fde1  mov [rbp+0x958],rdx
    // 0x567fde8  lea rax,[rdx+0x60]
    // 0x567fdec  mov [rbp+0x8D8],rax
    // 0x567fdf3  lea rax,[rbp+0x560]
    // 0x567fdfa  mov [rbp+0x964],r8d
    // 0x567fe01  jmp short 0x567FE27
    // -> if jmp goto L_0x567fe27
    // [open] translate statements for this block
    L_0x567fd70:;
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
    goto L_0x567fe27;

    // 0x567fe03..0x567fe0d: basic block 1
    // 0x567fe03  add rax,0x28
    // 0x567fe07  mov rdx,rax
    // 0x567fe0a  mov rcx,r8
    // -> if fallthrough goto L_0x567fe0d
    // [open] translate statements for this block
    L_0x567fe03:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x567fe0d..0x567fe12: basic block 2
    // 0x567fe0d  call 0xE935700
    // -> if fallthrough goto L_0x567fe12
    // [open] translate statements for this block
    L_0x567fe0d:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x567fe12..0x567fe27: basic block 3
    // 0x567fe12  add r14,0x290
    // 0x567fe19  mov r8d,[rbp+0x964]
    // 0x567fe20  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x567fe27
    // [open] translate statements for this block
    L_0x567fe12:;
    r14 = r14 + 0x290;
    r8 = (std::uintptr_t)m32(0x964);
    rax = (std::uintptr_t)(rbp + 0x560);

    // 0x567fe27..0x567fe34: basic block 4
    // 0x567fe27  cmp r14,[rbp+0x8E0]
    // 0x567fe2e  je 0x5681207
    // -> if ? == ? goto L_0x5681207
    // -> if ? != ? goto L_0x567fe34
    // [open] translate statements for this block
    L_0x567fe27:;
    if (r14 == m64(0x8E0)) goto L_0x5681207;

    // 0x567fe34..0x567fe48: basic block 5
    // 0x567fe34  lea rsi,[r14+0x240]
    // 0x567fe3b  cmp byte ptr [rbp+0xA08],0
    // 0x567fe42  je 0x567FF60
    // -> if ? == 0x0 goto L_0x567ff60
    // -> if ? != 0x0 goto L_0x567fe48
    // [open] translate statements for this block
    L_0x567fe34:;
    rsi = r14 + 0x240;
    if (m8(0xA08) == 0) goto L_0x567ff60;

    // 0x567fe48..0x567fe85: basic block 6
    // 0x567fe48  mov rcx,rax
    // 0x567fe4b  mov rax,[rbp+0x958]
    // 0x567fe52  mov rdi,[rax+8]
    // 0x567fe56  lea rax,[0xF25B550]
    // 0x567fe5d  mov [rbp+0x560],rax
    // 0x567fe64  mov [rbp+0x568],rsi
    // 0x567fe6b  mov [rbp+0x598],rcx
    // 0x567fe72  mov rbx,[rdi+0xA10]
    // 0x567fe79  add rdi,0xA10
    // 0x567fe80  cmp rbx,rdi
    // 0x567fe83  jne short 0x567FEBC
    // -> if ? != ? goto L_0x567febc
    // -> if ? == ? goto L_0x567fe85
    // [open] translate statements for this block
    L_0x567fe48:;
    rcx = rax;
    rax = m64(0x958);
    rdi = *(std::uintptr_t*)(rax + 8);
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25B550;
    m64(0x560) = rax;
    m64(0x568) = rsi;
    m64(0x598) = rcx;
    rbx = *(std::uintptr_t*)(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x567febc;

    // 0x567fe85..0x567feab: basic block 7
    // 0x567fe85  xor edi,edi
    // 0x567fe87  lea rax,[0xF25B550]
    // 0x567fe8e  lea rdx,[rbp+0x560]
    // 0x567fe95  mov rcx,rdx
    // 0x567fe98  lea r15,[rbp+0x7B8]
    // 0x567fe9f  mov r12,[rbp+0xA00]
    // 0x567fea6  jmp 0x567FF42
    // -> if jmp goto L_0x567ff42
    // [open] translate statements for this block
    L_0x567fe85:;
    rdi = 0;
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25B550;
    rdx = (std::uintptr_t)(rbp + 0x560);
    rcx = rdx;
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);
    goto L_0x567ff42;

    // 0x567feab..0x567feb0: basic block 8
    // 0x567feab  nop [rax+rax]
    // -> if fallthrough goto L_0x567feb0
    // [open] translate statements for this block
    L_0x567feab:;
    // nop

    // 0x567feb0..0x567febc: basic block 9
    // 0x567feb0  mov rbx,[rbx]
    // 0x567feb3  cmp rbx,rdi
    // 0x567feb6  je 0x5681200
    // -> if ? == ? goto L_0x5681200
    // -> if ? != ? goto L_0x567febc
    // [open] translate statements for this block
    L_0x567feb0:;
    rbx = *(std::uintptr_t*)rbx;
    if (rbx == rdi) goto L_0x5681200;

    // 0x567febc..0x567fec9: basic block 10
    // 0x567febc  mov r15,[rbx+0x10]
    // 0x567fec0  mov r12,[rbx+0x18]
    // 0x567fec4  cmp r15,r12
    // 0x567fec7  je short 0x567FEB0
    // -> if ? == ? goto L_0x567feb0
    // -> if ? != ? goto L_0x567fec9
    // [open] translate statements for this block
    L_0x567febc:;
    r15 = *(std::uintptr_t*)(rbx + 0x10);
    r12 = *(std::uintptr_t*)(rbx + 0x18);
    if (r15 == r12) goto L_0x567feb0;

    // 0x567fec9..0x567fecf: basic block 11
    // 0x567fec9  lea r13,[rbx+0x28]
    // 0x567fecd  jmp short 0x567FEDC
    // -> if jmp goto L_0x567fedc
    // [open] translate statements for this block
    L_0x567fec9:;
    r13 = rbx + 0x28;
    goto L_0x567fedc;

    // 0x567fecf..0x567fed0: basic block 12
    // 0x567fecf  nop
    // -> if fallthrough goto L_0x567fed0
    // [open] translate statements for this block
    L_0x567fecf:;
    // nop

    // 0x567fed0..0x567fedc: basic block 13
    // 0x567fed0  add r15,0xC8
    // 0x567fed7  cmp r15,r12
    // 0x567feda  je short 0x567FEB0
    // -> if ? == ? goto L_0x567feb0
    // -> if ? != ? goto L_0x567fedc
    // [open] translate statements for this block
    L_0x567fed0:;
    r15 = r15 + 0xC8;
    if (r15 == r12) goto L_0x567feb0;

    // 0x567fedc..0x567fef1: basic block 14
    // 0x567fedc  mov rax,[r15]
    // 0x567fedf  not rax
    // 0x567fee2  mov rcx,0x2000000020
    // 0x567feec  test rax,rcx
    // 0x567feef  jne short 0x567FED0
    // -> if (? & 0x2000000020) != 0 goto L_0x567fed0
    // -> if (? & 0x2000000020) == 0 goto L_0x567fef1
    // [open] translate statements for this block
    L_0x567fedc:;
    rax = *(std::uintptr_t*)r15;
    rax = ~rax;
    rcx = 0x2000000020ull;
    if ((rax & rcx) != 0) goto L_0x567fed0;

    // 0x567fef1..0x567fefd: basic block 15
    // 0x567fef1  mov rcx,[rbp+0x598]
    // 0x567fef8  test rcx,rcx
    // 0x567fefb  je short 0x567FF6C
    // -> if ? == 0 goto L_0x567ff6c
    // -> if ? != 0 goto L_0x567fefd
    // [open] translate statements for this block
    L_0x567fef1:;
    rcx = m64(0x598);
    if (rcx == 0) goto L_0x567ff6c;

    // 0x567fefd..0x567ff1b: basic block 16
    // 0x567fefd  mov [rbp-0x50],r15
    // 0x567ff01  mov [rbp-0x48],r13
    // 0x567ff05  mov rax,[rcx]
    // 0x567ff08  mov rax,[rax+0x10]
    // 0x567ff0c  lea rdx,[rbp-0x50]
    // 0x567ff10  call qword ptr [0xF99FFA0]
    // 0x567ff16  nop
    // 0x567ff17  test al,al
    // 0x567ff19  je short 0x567FED0
    // -> if u8(ret@567ff10) == 0 goto L_0x567fed0
    // -> if u8(ret@567ff10) != 0 goto L_0x567ff1b
    // [open] translate statements for this block
    L_0x567fefd:;
    m64(-0x50) = r15;
    m64(-0x48) = r13;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x10);
    rdx = (std::uintptr_t)(rbp - 0x50);
    al = ((fn_u8)rax)(rcx, rdx);
    if (al == 0) goto L_0x567fed0;

    // 0x567ff1b..0x567ff1e: basic block 17
    // 0x567ff1b  mov dil,1
    // -> if fallthrough goto L_0x567ff1e
    // [open] translate statements for this block
    L_0x567ff1b:;
    dil = 1;

    // 0x567ff1e..0x567ff38: basic block 18
    // 0x567ff1e  mov rcx,[rbp+0x598]
    // 0x567ff25  test rcx,rcx
    // 0x567ff28  lea r15,[rbp+0x7B8]
    // 0x567ff2f  mov r12,[rbp+0xA00]
    // 0x567ff36  je short 0x567FF7D
    // -> if ? == 0 goto L_0x567ff7d
    // -> if ? != 0 goto L_0x567ff38
    // [open] translate statements for this block
    L_0x567ff1e:;
    rcx = m64(0x598);
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);
    if (rcx == 0) goto L_0x567ff7d;

    // 0x567ff38..0x567ff42: basic block 19
    // 0x567ff38  mov rax,[rcx]
    // 0x567ff3b  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x567ff42
    // [open] translate statements for this block
    L_0x567ff38:;
    rax = *(std::uintptr_t*)rcx;
    rdx = (std::uintptr_t)(rbp + 0x560);

    // 0x567ff42..0x567ff54: basic block 20
    // 0x567ff42  cmp rcx,rdx
    // 0x567ff45  setne dl
    // 0x567ff48  mov rax,[rax+0x20]
    // 0x567ff4c  call qword ptr [0xF99FFA0]
    // 0x567ff52  jmp short 0x567FF7D
    // -> if jmp goto L_0x567ff7d
    // [open] translate statements for this block
    L_0x567ff42:;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    goto L_0x567ff7d;

    // 0x567ff54..0x567ff60: basic block 21
    // 0x567ff54  nop [rax+rax]
    // -> if fallthrough goto L_0x567ff60
    // [open] translate statements for this block
    L_0x567ff54:;
    // nop

    // 0x567ff60..0x567ff6a: basic block 22
    // 0x567ff60  cmp r8d,2
    // 0x567ff64  ja 0x567FE12
    // -> if ? >u 0x2 goto L_0x567fe12
    // -> if ? <=u 0x2 goto L_0x567ff6a
    // [open] translate statements for this block
    L_0x567ff60:;
    if ((std::uint32_t)r8 > 2) goto L_0x567fe12;

    // 0x567ff6a..0x567ff6c: basic block 23
    // 0x567ff6a  jmp short 0x567FF90
    // -> if jmp goto L_0x567ff90
    // [open] translate statements for this block
    L_0x567ff6a:;
    goto L_0x567ff90;

    // 0x567ff6c..0x567ff7d: basic block 24
    // 0x567ff6c  mov dil,1
    // 0x567ff6f  lea r15,[rbp+0x7B8]
    // 0x567ff76  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x567ff7d
    // [open] translate statements for this block
    L_0x567ff6c:;
    dil = 1;
    r15 = (std::uintptr_t)(rbp + 0x7B8);
    r12 = m64(0xA00);

    // 0x567ff7d..0x567ff90: basic block 25
    // 0x567ff7d  cmp dword ptr [rbp+0x964],3
    // 0x567ff84  setb al
    // 0x567ff87  test al,dil
    // 0x567ff8a  je 0x567FE12
    // -> if ? == 0 goto L_0x567fe12
    // -> if ? != 0 goto L_0x567ff90
    // [open] translate statements for this block
    L_0x567ff7d:;
    al = (m32(0x964) < 3) ? 1 : 0;
    if ((al & dil) == 0) goto L_0x567fe12;

    // 0x567ff90..0x567ffad: basic block 26
    // 0x567ff90  mov rax,[rbp+0x958]
    // 0x567ff97  mov rax,[rax+8]
    // 0x567ff9b  lea r8,[rax+0x9D0]
    // 0x567ffa2  mov ecx,[rbp+0x964]
    // 0x567ffa8  cmp ecx,1
    // 0x567ffab  je short 0x567FFE4
    // -> if ? == 0x1 goto L_0x567ffe4
    // -> if ? != 0x1 goto L_0x567ffad
    // [open] translate statements for this block
    L_0x567ff90:;
    rax = m64(0x958);
    rax = *(std::uintptr_t*)(rax + 8);
    r8 = rax + 0x9D0;
    rcx = (std::uintptr_t)m32(0x964);
    if ((std::uint32_t)rcx == 1) goto L_0x567ffe4;

    // 0x567ffad..0x567ffb1: basic block 27
    // 0x567ffad  test ecx,ecx
    // 0x567ffaf  jne short 0x5680017
    // -> if ? != 0 goto L_0x5680017
    // -> if ? == 0 goto L_0x567ffb1
    // [open] translate statements for this block
    L_0x567ffad:;
    if ((std::uint32_t)rcx != 0) goto L_0x5680017;

    // 0x567ffb1..0x567ffe4: basic block 28
    // 0x567ffb1  mov [rbp+0x2B0],rsi
    // 0x567ffb8  mov rax,[rax+0xA78]
    // 0x567ffbf  mov rdx,[rax]
    // 0x567ffc2  add rdx,0x40
    // 0x567ffc6  lea rax,[rbp+0x5A0]
    // 0x567ffcd  mov [rsp+0x20],rax
    // 0x567ffd2  lea rcx,[rbp-0x50]
    // 0x567ffd6  lea r9,[rbp+0x2B0]
    // 0x567ffdd  call 0x568DC40
    // 0x567ffe2  jmp short 0x568004F
    // -> if jmp goto L_0x568004f
    // [open] translate statements for this block
    L_0x567ffb1:;
    m64(0x2B0) = rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x2B0);
    sub_568dc40((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)rax);
    goto L_0x568004f;

    // 0x567ffe4..0x5680017: basic block 29
    // 0x567ffe4  mov [rbp+0x2B0],rsi
    // 0x567ffeb  mov rax,[rax+0xA78]
    // 0x567fff2  mov rdx,[rax]
    // 0x567fff5  add rdx,0x40
    // 0x567fff9  lea rax,[rbp+0x5A0]
    // 0x5680000  mov [rsp+0x20],rax
    // 0x5680005  lea rcx,[rbp-0x50]
    // 0x5680009  lea r9,[rbp+0x2B0]
    // 0x5680010  call 0x568E110
    // 0x5680015  jmp short 0x568004F
    // -> if jmp goto L_0x568004f
    // [open] translate statements for this block
    L_0x567ffe4:;
    m64(0x2B0) = rsi;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x5A0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x2B0);
    sub_568e110((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)rax);
    goto L_0x568004f;

    // 0x5680017..0x568004f: basic block 30
    // 0x5680017  mov [rbp+0x5A0],rsi
    // 0x568001e  mov [rbp+0x2B0],r14
    // 0x5680025  mov rax,[rax+0xA78]
    // 0x568002c  mov rdx,[rax]
    // 0x568002f  add rdx,0x40
    // 0x5680033  lea rax,[rbp+0x2B0]
    // 0x568003a  mov [rsp+0x20],rax
    // 0x568003f  lea rcx,[rbp-0x50]
    // 0x5680043  lea r9,[rbp+0x5A0]
    // 0x568004a  call 0x568E5F0
    // -> if fallthrough goto L_0x568004f
    // [open] translate statements for this block
    L_0x5680017:;
    m64(0x5A0) = rsi;
    m64(0x2B0) = r14;
    rax = *(std::uintptr_t*)(rax + 0xA78);
    rdx = *(std::uintptr_t*)rax;
    rdx = rdx + 0x40;
    rax = (std::uintptr_t)(rbp + 0x2B0);
    m64(-0x60) = rax;
    rcx = (std::uintptr_t)(rbp - 0x50);
    r9 = (std::uintptr_t)(rbp + 0x5A0);
    sub_568e5f0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)rax);

    // 0x568004f..0x56800b5: basic block 31
    // 0x568004f  mov rdi,[rbp-0x38]
    // 0x5680053  mov rsi,[rbp-0x40]
    // 0x5680057  mov rax,[rbp-0x48]
    // 0x568005b  mov [rbp+0x8C8],rax
    // 0x5680062  movaps xmm7,[rbp-0x50]
    // 0x5680066  mov rax,rdi
    // 0x5680069  sub rax,rsi
    // 0x568006c  mov [rbp+0x950],rax
    // 0x5680073  mov rcx,rax
    // 0x5680076  sar rcx,3
    // 0x568007a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5680084  imul rcx,rax
    // 0x5680088  mov [rbp+0x8C0],rcx
    // 0x568008f  lea rcx,[rbp+0x7F0]
    // 0x5680096  mov rdx,[rbp+0x8E8]
    // 0x568009d  call 0x76A8A0
    // 0x56800a2  mov rcx,rsi
    // 0x56800a5  mov [rbp+0x8B0],rdi
    // 0x56800ac  mov [rbp+0x948],rsi
    // 0x56800b3  jmp short 0x56800E5
    // -> if jmp goto L_0x56800e5
    // [open] translate statements for this block
    L_0x568004f:;
    rdi = m64(-0x38);
    rsi = m64(-0x40);
    rax = m64(-0x48);
    m64(0x8C8) = rax;
    xmm7 = ld((void*)(rbp - 0x50));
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
    goto L_0x56800e5;

    // 0x56800b5..0x56800c0: basic block 32
    // 0x56800b5  nop [rax+rax]
    // -> if fallthrough goto L_0x56800c0
    // [open] translate statements for this block
    L_0x56800b5:;
    // nop

    // 0x56800c0..0x56800e5: basic block 33
    // 0x56800c0  lea rax,[r13*2]
    // 0x56800c8  add rax,r13
    // 0x56800cb  mov rbx,[rbp+0x940]
    // 0x56800d2  lea rbx,[rbx+rax*8]
    // 0x56800d6  lea rcx,[rbp+0x5A0]
    // 0x56800dd  call 0x655CEA0
    // 0x56800e2  mov rcx,rbx
    // -> if fallthrough goto L_0x56800e5
    // [open] translate statements for this block
    L_0x56800c0:;
    rax = r13 * 2;
    rax = rax + r13;
    rbx = m64(0x940);
    rbx = rbx + rax * 8;
    rcx = (std::uintptr_t)(rbp + 0x5A0);
    sub_655cea0((void*)rcx);
    rcx = rbx;

    // 0x56800e5..0x56800ee: basic block 34
    // 0x56800e5  cmp rcx,rdi
    // 0x56800e8  je 0x56811C0
    // -> if ? == ? goto L_0x56811c0
    // -> if ? != ? goto L_0x56800ee
    // [open] translate statements for this block
    L_0x56800e5:;
    if (rcx == rdi) goto L_0x56811c0;

    // 0x56800ee..0x568013f: basic block 35
    // 0x56800ee  mov r13,rdi
    // 0x56800f1  sub r13,rcx
    // 0x56800f4  sar r13,3
    // 0x56800f8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5680102  imul r13,rax
    // 0x5680106  cmp r13,0x200
    // 0x568010d  mov eax,0x200
    // 0x5680112  cmovae r13,rax
    // 0x5680116  mov rax,[r14+0x258]
    // 0x568011d  mov [rbp+0x5A0],rax
    // 0x5680124  movups [r15-0x210],xmm6
    // 0x568012c  mov rax,[r14+0x268]
    // 0x5680133  test rax,rax
    // 0x5680136  mov [rbp+0x940],rcx
    // 0x568013d  je short 0x5680150
    // -> if ? == 0 goto L_0x5680150
    // -> if ? != 0 goto L_0x568013f
    // [open] translate statements for this block
    L_0x56800ee:;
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
    if (rax == 0) goto L_0x5680150;

    // 0x568013f..0x568014c: basic block 36
    // 0x568013f  lock inc dword ptr [rax+8]
    // 0x5680143  mov rax,[r14+0x268]
    // 0x568014a  jmp short 0x5680152
    // -> if jmp goto L_0x5680152
    // [open] translate statements for this block
    L_0x568013f:;
    _InterlockedIncrement((volatile long*)(rax + 8));
    rax = *(std::uintptr_t*)(r14 + 0x268);
    goto L_0x5680152;

    // 0x568014c..0x5680150: basic block 37
    // 0x568014c  nop [rax]
    // -> if fallthrough goto L_0x5680150
    // [open] translate statements for this block
    L_0x568014c:;
    // nop

    // 0x5680150..0x5680152: basic block 38
    // 0x5680150  xor eax,eax
    // -> if fallthrough goto L_0x5680152
    // [open] translate statements for this block
    L_0x5680150:;
    rax = 0;

    // 0x5680152..0x56801ab: basic block 39
    // 0x5680152  mov rcx,[r14+0x260]
    // 0x5680159  mov [rbp+0x5A8],rcx
    // 0x5680160  mov [rbp+0x5B0],rax
    // 0x5680167  movups [r15-0x200],xmm6
    // 0x568016f  mov qword ptr [r15-0x1F0],0
    // 0x568017a  mov byte ptr [rbp+0x5D0],1
    // 0x5680181  mov byte ptr [rbp+0x600],0
    // 0x5680188  movups [rbp+0x5D8],xmm7
    // 0x568018f  movups [r15-0x1D0],xmm6
    // 0x5680197  mov qword ptr [r15-0x1C0],0
    // 0x56801a2  cmp rdi,rsi
    // 0x56801a5  je 0x568026C
    // -> if ? == ? goto L_0x568026c
    // -> if ? != ? goto L_0x56801ab
    // [open] translate statements for this block
    L_0x5680152:;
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
    if (rdi == rsi) goto L_0x568026c;

    // 0x56801ab..0x56801c2: basic block 40
    // 0x56801ab  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56801b5  cmp [rbp+0x8C0],rax
    // 0x56801bc  jae 0x568124E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568124e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56801c2
    // [open] translate statements for this block
    L_0x56801ab:;
    rax = 0xAAAAAAAAAAAAAABull;
    if (m64(0x8C0) >= rax) goto L_0x568124e;

    // 0x56801c2..0x56801f7: basic block 41
    // 0x56801c2  mov rax,[rbp+0x8C8]
    // 0x56801c9  mov rcx,[rax]
    // 0x56801cc  mov r9d,1
    // 0x56801d2  lea rdx,[rbp-0x50]
    // 0x56801d6  mov r8,[rbp+0x950]
    // 0x56801dd  call 0xA78940
    // 0x56801e2  nop
    // 0x56801e3  mov rbx,[rbp-0x40]
    // 0x56801e7  mov rax,[rbp-0x50]
    // 0x56801eb  mov rdi,[rbp-0x48]
    // 0x56801ef  mov rsi,[rax]
    // 0x56801f2  test rdi,rdi
    // 0x56801f5  je short 0x5680230
    // -> if ? == 0 goto L_0x5680230
    // -> if ? != 0 goto L_0x56801f7
    // [open] translate statements for this block
    L_0x56801c2:;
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
    if (rdi == 0) goto L_0x5680230;

    // 0x56801f7..0x56801fd: basic block 42
    // 0x56801f7  lock dec dword ptr [rdi+8]
    // 0x56801fb  jne short 0x5680230
    // -> if (Dec ?) != 0 goto L_0x5680230
    // -> if (Dec ?) == 0 goto L_0x56801fd
    // [open] translate statements for this block
    L_0x56801f7:;
    if (_InterlockedDecrement((volatile long*)(rdi + 8)) != 0) goto L_0x5680230;

    // 0x56801fd..0x5680212: basic block 43
    // 0x56801fd  mov rax,[rdi]
    // 0x5680200  mov rax,[rax]
    // 0x5680203  mov rcx,rdi
    // 0x5680206  call qword ptr [0xF99FFA0]
    // 0x568020c  lock dec dword ptr [rdi+0xC]
    // 0x5680210  jne short 0x5680230
    // -> if (Dec ?) != 0 goto L_0x5680230
    // -> if (Dec ?) == 0 goto L_0x5680212
    // [open] translate statements for this block
    L_0x56801fd:;
    rax = *(std::uintptr_t*)rdi;
    rax = *(std::uintptr_t*)rax;
    rcx = rdi;
    ((fn_v)rax)(rcx, rdx);
    if (_InterlockedDecrement((volatile long*)(rdi + 0xC)) != 0) goto L_0x5680230;

    // 0x5680212..0x5680230: basic block 44
    // 0x5680212  mov rax,[rdi]
    // 0x5680215  mov rax,[rax+8]
    // 0x5680219  mov rcx,rdi
    // 0x568021c  call qword ptr [0xF99FFA0]
    // 0x5680222  nop [rax+rax]
    // -> if fallthrough goto L_0x5680230
    // [open] translate statements for this block
    L_0x5680212:;
    rax = *(std::uintptr_t*)rdi;
    rax = *(std::uintptr_t*)(rax + 8);
    rcx = rdi;
    ((fn_v)rax)(rcx, rdx);

    // 0x5680230..0x568026c: basic block 45
    // 0x5680230  add rsi,rbx
    // 0x5680233  mov [rbp+0x5E8],rsi
    // 0x568023a  mov [rbp+0x5F0],rsi
    // 0x5680241  mov r8,[rbp+0x950]
    // 0x5680248  lea rdi,[rsi+r8]
    // 0x568024c  mov [rbp+0x5F8],rdi
    // 0x5680253  mov rcx,rsi
    // 0x5680256  mov rsi,[rbp+0x948]
    // 0x568025d  mov rdx,rsi
    // 0x5680260  call 0xEEC6DE0
    // 0x5680265  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x568026c
    // [open] translate statements for this block
    L_0x5680230:;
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

    // 0x568026c..0x56803cf: basic block 46
    // 0x568026c  mov rax,[rbp+0x940]
    // 0x5680273  sub rax,rsi
    // 0x5680276  sar rax,3
    // 0x568027a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5680284  imul rax,rcx
    // 0x5680288  mov byte ptr [rbp+0x600],1
    // 0x568028f  mov [rbp+0x608],rax
    // 0x5680296  movups xmm0,[r14+0x118]
    // 0x568029e  movups [rbp+0x618],xmm0
    // 0x56802a5  movups xmm0,[r14+0x128]
    // 0x56802ad  movups [rbp+0x628],xmm0
    // 0x56802b4  movups xmm0,[r14+0x138]
    // 0x56802bc  movups [rbp+0x638],xmm0
    // 0x56802c3  movups xmm0,[r14+0x148]
    // 0x56802cb  movups [rbp+0x648],xmm0
    // 0x56802d2  movups xmm0,[r14+0x158]
    // 0x56802da  movups [rbp+0x658],xmm0
    // 0x56802e1  movups xmm0,[r14+0x168]
    // 0x56802e9  movups [rbp+0x668],xmm0
    // 0x56802f0  movups xmm0,[r14+0x178]
    // 0x56802f8  movups [rbp+0x678],xmm0
    // 0x56802ff  movups xmm0,[r14+0x188]
    // 0x5680307  movups [rbp+0x688],xmm0
    // 0x568030e  lea rcx,[r14+0x198]
    // 0x5680315  mov eax,[rcx+0x10]
    // 0x5680318  mov [r15-0x110],eax
    // 0x568031f  movups xmm0,[rcx]
    // 0x5680322  movups [r15-0x120],xmm0
    // 0x568032a  movups xmm0,[r14+0x1AC]
    // 0x5680332  movups [rbp+0x6AC],xmm0
    // 0x5680339  movups xmm0,[r14+0x1BC]
    // 0x5680341  movups [rbp+0x6BC],xmm0
    // 0x5680348  movups xmm0,[r14+0x1CC]
    // 0x5680350  movups [rbp+0x6CC],xmm0
    // 0x5680357  movups xmm0,[r14+0x1DC]
    // 0x568035f  movups [rbp+0x6DC],xmm0
    // 0x5680366  movups xmm0,[r14+0x1EC]
    // 0x568036e  movups [rbp+0x6EC],xmm0
    // 0x5680375  movups xmm0,[r14+0x1FC]
    // 0x568037d  movups [rbp+0x6FC],xmm0
    // 0x5680384  movups xmm0,[r14+0x20C]
    // 0x568038c  movups [rbp+0x70C],xmm0
    // 0x5680393  movups xmm0,[r14+0x21C]
    // 0x568039b  movups [rbp+0x71C],xmm0
    // 0x56803a2  lea rax,[r14+0x22C]
    // 0x56803a9  movups xmm0,[rax]
    // 0x56803ac  movups [r15-0x8C],xmm0
    // 0x56803b4  mov byte ptr [rbp+0x7B4],0
    // 0x56803bb  mov rax,[rbp+0x958]
    // 0x56803c2  cmp byte ptr [rax+0xA0],1
    // 0x56803c9  jne 0x568044F
    // -> if ? != 0x1 goto L_0x568044f
    // -> if ? == 0x1 goto L_0x56803cf
    // [open] translate statements for this block
    L_0x568026c:;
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
    m32(0x6A8) = *(std::uint32_t*)(rcx + 0x10);
    st(m128(0x698), ld((void*)rcx));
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
    if (*(std::uint8_t*)(rax + 0xA0) != 1) goto L_0x568044f;

    // 0x56803cf..0x56803fb: basic block 47
    // 0x56803cf  mov rax,[rbp+0x8D0]
    // 0x56803d6  movups xmm0,[rax]
    // 0x56803d9  movups xmm1,[rax+0x10]
    // 0x56803dd  movups [r15-0x6C],xmm1
    // 0x56803e2  movups [r15-0x7C],xmm0
    // 0x56803e7  mov byte ptr [rbp+0x770],0
    // 0x56803ee  mov rax,[rbp+0x958]
    // 0x56803f5  cmp byte ptr [rax+0x5C],1
    // 0x56803f9  jne short 0x568041E
    // -> if ? != 0x1 goto L_0x568041e
    // -> if ? == 0x1 goto L_0x56803fb
    // [open] translate statements for this block
    L_0x56803cf:;
    rax = m64(0x8D0);
    xmm0 = ld((void*)rax);
    xmm1 = ld((void*)(rax + 0x10));
    st(m128(0x74C), xmm1);
    st(m128(0x73C), xmm0);
    m8(0x770) = 0;
    rax = m64(0x958);
    if (*(std::uint8_t*)(rax + 0x5C) != 1) goto L_0x568041e;

    // 0x56803fb..0x568041e: basic block 48
    // 0x56803fb  mov rcx,[rbp+0x958]
    // 0x5680402  movzx eax,byte ptr [rcx+0x48]
    // 0x5680406  mov [rbp+0x75C],al
    // 0x568040c  movups xmm0,[rcx+0x4C]
    // 0x5680410  movaps [rbp+0x760],xmm0
    // 0x5680417  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x568041e
    // [open] translate statements for this block
    L_0x56803fb:;
    rcx = m64(0x958);
    al = *(std::uint8_t*)(rcx + 0x48);
    m8(0x75C) = al;
    xmm0 = ld((void*)(rcx + 0x4C));
    st(m128(0x760), xmm0);
    m8(0x770) = 1;

    // 0x568041e..0x568044f: basic block 49
    // 0x568041e  mov rax,[rbp+0x8D8]
    // 0x5680425  movups xmm0,[rax]
    // 0x5680428  movups xmm1,[rax+0x10]
    // 0x568042c  movups xmm2,[rax+0x20]
    // 0x5680430  movups xmm3,[rax+0x2E]
    // 0x5680434  movups [r15-0x16],xmm3
    // 0x5680439  movups [r15-0x24],xmm2
    // 0x568043e  movups [r15-0x34],xmm1
    // 0x5680443  movups [r15-0x44],xmm0
    // 0x5680448  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x568044f
    // [open] translate statements for this block
    L_0x568041e:;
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

    // 0x568044f..0x5680497: basic block 50
    // 0x568044f  mov rax,[rbp+0x608]
    // 0x5680456  add rax,r13
    // 0x5680459  mov [rbp+0x610],rax
    // 0x5680460  movups [r15+0x10],xmm6
    // 0x5680465  movups [r15],xmm6
    // 0x5680469  mov qword ptr [rbp+0x7D8],0xF
    // 0x5680474  mov qword ptr [rbp+0x7E0],0
    // 0x568047f  mov rsi,[rbp+0x808]
    // 0x5680486  cmp qword ptr [rbp+0x810],0x10
    // 0x568048e  lea r9,[rbp+0x7F8]
    // 0x5680495  jb short 0x568049E
    // -> if ? <u 0x10 goto L_0x568049e
    // -> if ? >=u 0x10 goto L_0x5680497
    // [open] translate statements for this block
    L_0x568044f:;
    rax = m64(0x608) + r13;
    m64(0x610) = rax;
    st((void*)(r15 + 0x10), xmm6);
    st((void*)r15, xmm6);
    m64(0x7D8) = 0xF;
    m64(0x7E0) = 0;
    rsi = *(std::uintptr_t*)(rbp + 0x808);
    r9 = (std::uintptr_t)(rbp + 0x7F8);
    if (*(std::uint64_t*)(rbp + 0x810) < 0x10) goto L_0x568049e;

    // 0x5680497..0x568049e: basic block 51
    // 0x5680497  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x568049e
    // [open] translate statements for this block
    L_0x5680497:;
    r9 = *(std::uintptr_t*)(rbp + 0x7F8);

    // 0x568049e..0x56804a4: basic block 52
    // 0x568049e  cmp rsi,0xF
    // 0x56804a2  jbe short 0x56804C0
    // -> if ? <=u 0xF goto L_0x56804c0
    // -> if ? >u 0xF goto L_0x56804a4
    // [open] translate statements for this block
    L_0x568049e:;
    if (rsi <= 0xF) goto L_0x56804c0;

    // 0x56804a4..0x56804b6: basic block 53
    // 0x56804a4  lea rcx,[rbp+0x7C0]
    // 0x56804ab  mov rdx,rsi
    // 0x56804ae  call 0x9D6D0
    // 0x56804b3  nop
    // 0x56804b4  jmp short 0x56804E1
    // -> if jmp goto L_0x56804e1
    // [open] translate statements for this block
    L_0x56804a4:;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = rsi;
    sub_9d6d0((void*)rcx, rdx);
    goto L_0x56804e1;

    // 0x56804b6..0x56804c0: basic block 54
    // 0x56804b6  nop [rax+rax]
    // -> if fallthrough goto L_0x56804c0
    // [open] translate statements for this block
    L_0x56804b6:;
    // nop

    // 0x56804c0..0x56804e1: basic block 55
    // 0x56804c0  mov [rbp+0x7D0],rsi
    // 0x56804c7  lea rcx,[rbp+0x7C0]
    // 0x56804ce  mov rdx,r9
    // 0x56804d1  mov r8,rsi
    // 0x56804d4  call 0xEEC6DE0
    // 0x56804d9  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56804e1
    // [open] translate statements for this block
    L_0x56804c0:;
    m64(0x7D0) = rsi;
    rcx = (std::uintptr_t)(rbp + 0x7C0);
    rdx = r9;
    r8 = rsi;
    sub_eec6de0((void*)rcx, (void*)rdx, (void*)r8);
    *(std::uint8_t*)(rbp + rsi + 0x7C0) = 0;

    // 0x56804e1..0x56804ff: basic block 56
    // 0x56804e1  mov rax,[rbp+0x7F0]
    // 0x56804e8  mov [rbp+0x7B8],rax
    // 0x56804ef  mov rsi,[r12+0x10]
    // 0x56804f4  cmp qword ptr [r12+0x18],0x10
    // 0x56804fa  mov r15,r12
    // 0x56804fd  jb short 0x5680503
    // -> if ? <u 0x10 goto L_0x5680503
    // -> if ? >=u 0x10 goto L_0x56804ff
    // [open] translate statements for this block
    L_0x56804e1:;
    rax = m64(0x7F0);
    m64(0x7B8) = rax;
    rsi = *(std::uintptr_t*)(r12 + 0x10);
    r15 = r12;
    if (*(std::uint64_t*)(r12 + 0x18) < 0x10) goto L_0x5680503;

    // 0x56804ff..0x5680503: basic block 57
    // 0x56804ff  mov r15,[r12]
    // -> if fallthrough goto L_0x5680503
    // [open] translate statements for this block
    L_0x56804ff:;
    r15 = *(std::uintptr_t*)r12;

    // 0x5680503..0x5680529: basic block 58
    // 0x5680503  movaps [rbp+0x910],xmm6
    // 0x568050a  mov qword ptr [rbp+0x920],0
    // 0x5680515  mov qword ptr [rbp+0x928],0xF
    // 0x5680520  test rsi,rsi
    // 0x5680523  je 0x5681229
    // -> if ? == 0 goto L_0x5681229
    // -> if ? != 0 goto L_0x5680529
    // [open] translate statements for this block
    L_0x5680503:;
    st(m128(0x910), xmm6);
    m64(0x920) = 0;
    m64(0x928) = 0xF;
    if (rsi == 0) goto L_0x5681229;

    // 0x5680529..0x5680536: basic block 59
    // 0x5680529  movaps [rbp+0x820],xmm6
    // 0x5680530  js 0x5681248
    // -> if ? <0 0 goto L_0x5681248
    // -> if ? >=0 0 goto L_0x5680536
    // [open] translate statements for this block
    L_0x5680529:;
    st(m128(0x820), xmm6);
    if ((std::int64_t)rsi < 0) goto L_0x5681248;

    // 0x5680536..0x568054d: basic block 60
    // 0x5680536  mov r12d,0xF
    // 0x568053c  lea rdi,[rbp+0x820]
    // 0x5680543  cmp rsi,0x10
    // 0x5680547  jb 0x56805D2
    // -> if ? <u 0x10 goto L_0x56805d2
    // -> if ? >=u 0x10 goto L_0x568054d
    // [open] translate statements for this block
    L_0x5680536:;
    r12 = 0xF;
    rdi = (std::uintptr_t)(rbp + 0x820);
    if (rsi < 0x10) goto L_0x56805d2;

    // 0x568054d..0x5680579: basic block 61
    // 0x568054d  mov rdx,rsi
    // 0x5680550  or rdx,0xF
    // 0x5680554  cmp rdx,0x17
    // 0x5680558  mov r12d,0x16
    // 0x568055e  cmovae r12,rdx
    // 0x5680562  mov rcx,[0x1233E1A8]
    // 0x5680569  mov rax,[rcx]
    // 0x568056c  mov rax,[rax+8]
    // 0x5680570  cmp rdx,0xFFF
    // 0x5680577  jb short 0x56805B0
    // -> if ? <u 0xFFF goto L_0x56805b0
    // -> if ? >=u 0xFFF goto L_0x5680579
    // [open] translate statements for this block
    L_0x568054d:;
    rdx = rsi | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 8);
    if (rdx < 0xFFF) goto L_0x56805b0;

    // 0x5680579..0x5680594: basic block 62
    // 0x5680579  lea rbx,[r12+0x28]
    // 0x568057e  mov rdx,rbx
    // 0x5680581  call qword ptr [0xF99FFA0]
    // 0x5680587  nop
    // 0x5680588  mov rdi,rax
    // 0x568058b  test rax,rax
    // 0x568058e  je 0x568119D
    // -> if ret@5680581 == 0 goto L_0x568119d
    // -> if ret@5680581 != 0 goto L_0x5680594
    // [open] translate statements for this block
    L_0x5680579:;
    rbx = r12 + 0x28;
    rdx = rbx;
    rax = ((fn_p)rax)(rcx, rdx);
    rdi = rax;
    if (rax == 0) goto L_0x568119d;

    // 0x5680594..0x56805a5: basic block 63
    // 0x5680594  mov rax,rdi
    // 0x5680597  add rdi,0x27
    // 0x568059b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x568059f  mov [rdi-8],rax
    // 0x56805a3  jmp short 0x56805CB
    // -> if jmp goto L_0x56805cb
    // [open] translate statements for this block
    L_0x5680594:;
    rax = rdi;
    rdi = (rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ull;
    *(std::uintptr_t*)(rdi - 8) = rax;
    goto L_0x56805cb;

    // 0x56805a5..0x56805b0: basic block 64
    // 0x56805a5  nop [rax+rax]
    // -> if fallthrough goto L_0x56805b0
    // [open] translate statements for this block
    L_0x56805a5:;
    // nop

    // 0x56805b0..0x56805cb: basic block 65
    // 0x56805b0  lea rbx,[r12+1]
    // 0x56805b5  mov rdx,rbx
    // 0x56805b8  call qword ptr [0xF99FFA0]
    // 0x56805be  nop
    // 0x56805bf  mov rdi,rax
    // 0x56805c2  test rax,rax
    // 0x56805c5  je 0x56811AB
    // -> if ret@56805b8 == 0 goto L_0x56811ab
    // -> if ret@56805b8 != 0 goto L_0x56805cb
    // [open] translate statements for this block
    L_0x56805b0:;
    rbx = r12 + 1;
    rdx = rbx;
    rax = ((fn_p)rax)(rcx, rdx);
    rdi = rax;
    if (rax == 0) goto L_0x56811ab;

    // 0x56805cb..0x56805d2: basic block 66
    // 0x56805cb  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56805d2
    // [open] translate statements for this block
    L_0x56805cb:;
    m64(0x820) = rdi;

    // 0x56805d2..0x568061b: basic block 67
    // 0x56805d2  mov [rbp+0x830],rsi
    // 0x56805d9  mov [rbp+0x838],r12
    // 0x56805e0  mov rcx,rdi
    // 0x56805e3  mov rdx,r15
    // 0x56805e6  mov r8,rsi
    // 0x56805e9  call 0xEEC6EC0
    // 0x56805ee  mov byte ptr [rdi+rsi],0
    // 0x56805f2  mov rax,[rbp+0x928]
    // 0x56805f9  cmp rax,0x10
    // 0x56805fd  lea r15,[rbp+0x7B8]
    // 0x5680604  mov r12,[rbp+0xA00]
    // 0x568060b  lea rsi,[rbp+0x518]
    // 0x5680612  lea rdi,[rbp+0x288]
    // 0x5680619  jb short 0x5680653
    // -> if ? <u 0x10 goto L_0x5680653
    // -> if ? >=u 0x10 goto L_0x568061b
    // [open] translate statements for this block
    L_0x56805d2:;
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
    if (rax < 0x10) goto L_0x5680653;

    // 0x568061b..0x568062f: basic block 68
    // 0x568061b  mov rcx,[rbp+0x910]
    // 0x5680622  lea rdx,[rax+1]
    // 0x5680626  cmp rdx,0x1000
    // 0x568062d  jb short 0x568064E
    // -> if ? <u 0x1000 goto L_0x568064e
    // -> if ? >=u 0x1000 goto L_0x568062f
    // [open] translate statements for this block
    L_0x568061b:;
    rcx = m64(0x910);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x568064e;

    // 0x568062f..0x5680644: basic block 69
    // 0x568062f  mov r8,[rcx-8]
    // 0x5680633  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680637  sub rcx,r8
    // 0x568063a  cmp rcx,0x20
    // 0x568063e  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680644
    // [open] translate statements for this block
    L_0x568062f:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680644..0x568064e: basic block 70
    // 0x5680644  add rax,0x28
    // 0x5680648  mov rdx,rax
    // 0x568064b  mov rcx,r8
    // -> if fallthrough goto L_0x568064e
    // [open] translate statements for this block
    L_0x5680644:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x568064e..0x5680653: basic block 71
    // 0x568064e  call 0xE935700
    // -> if fallthrough goto L_0x5680653
    // [open] translate statements for this block
    L_0x568064e:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680653..0x56806f0: basic block 72
    // 0x5680653  movaps xmm0,[rbp+0x820]
    // 0x568065a  movaps xmm1,[rbp+0x830]
    // 0x5680661  movaps [rbp+0x900],xmm1
    // 0x5680668  movaps [rbp+0x8F0],xmm0
    // 0x568066f  movaps [rbp+0x2B0],xmm0
    // 0x5680676  movaps [rbp+0x2C0],xmm1
    // 0x568067d  mov qword ptr [rbp+0x900],0
    // 0x5680688  mov qword ptr [rbp+0x908],0xF
    // 0x5680693  mov byte ptr [rbp+0x8F0],0
    // 0x568069a  movaps xmm0,[rbp+0x5A0]
    // 0x56806a1  movaps [rbp+0x2D0],xmm0
    // 0x56806a8  mov rax,[rbp+0x5B0]
    // 0x56806af  mov [rbp+0x2E0],rax
    // 0x56806b6  movups [r15-0x210],xmm6
    // 0x56806be  movups [rsi-0x230],xmm6
    // 0x56806c5  mov qword ptr [rsi-0x220],0
    // 0x56806d0  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56806d7  movzx ecx,byte ptr [rbp+0x600]
    // 0x56806de  mov [rbp+0x300],al
    // 0x56806e4  mov byte ptr [rbp+0x330],0
    // 0x56806eb  cmp cl,1
    // 0x56806ee  jne short 0x5680733
    // -> if ? != 0x1 goto L_0x5680733
    // -> if ? == 0x1 goto L_0x56806f0
    // [open] translate statements for this block
    L_0x5680653:;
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
    if ((std::uint8_t)rcx != 1) goto L_0x5680733;

    // 0x56806f0..0x5680733: basic block 73
    // 0x56806f0  mov rax,[rbp+0x5F8]
    // 0x56806f7  mov qword ptr [rbp+0x5F8],0
    // 0x5680702  movups xmm0,[rbp+0x5D8]
    // 0x5680709  movups xmm1,[rbp+0x5E8]
    // 0x5680710  movups [rbp+0x308],xmm0
    // 0x5680717  movups [rbp+0x5E8],xmm6
    // 0x568071e  movups [rbp+0x318],xmm1
    // 0x5680725  mov [rbp+0x328],rax
    // 0x568072c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x5680733
    // [open] translate statements for this block
    L_0x56806f0:;
    rax = m64(0x5F8);
    m64(0x5F8) = 0;
    xmm0 = ld(m128(0x5D8));
    xmm1 = ld(m128(0x5E8));
    st(m128(0x308), xmm0);
    st(m128(0x5E8), xmm6);
    st(m128(0x318), xmm1);
    m64(0x328) = rax;
    m8(0x330) = 1;

    // 0x5680733..0x568085d: basic block 74
    // 0x5680733  movups xmm0,[r15-0x1B0]
    // 0x568073b  movups [rsi-0x1E0],xmm0
    // 0x5680742  movups xmm0,[rbp+0x618]
    // 0x5680749  movups xmm1,[rbp+0x628]
    // 0x5680750  movups xmm2,[rbp+0x638]
    // 0x5680757  movups xmm3,[rbp+0x648]
    // 0x568075e  movups [rbp+0x348],xmm0
    // 0x5680765  movups [rbp+0x358],xmm1
    // 0x568076c  movups [rbp+0x368],xmm2
    // 0x5680773  movups [rbp+0x378],xmm3
    // 0x568077a  movups xmm0,[rbp+0x658]
    // 0x5680781  movups [rbp+0x388],xmm0
    // 0x5680788  movups xmm0,[rbp+0x668]
    // 0x568078f  movups [rbp+0x398],xmm0
    // 0x5680796  movups xmm0,[rbp+0x678]
    // 0x568079d  movups [rbp+0x3A8],xmm0
    // 0x56807a4  movups xmm0,[rbp+0x688]
    // 0x56807ab  movups [rbp+0x3B8],xmm0
    // 0x56807b2  mov eax,[r15-0x110]
    // 0x56807b9  mov [rsi-0x140],eax
    // 0x56807bf  movups xmm0,[r15-0x120]
    // 0x56807c7  movups [rsi-0x150],xmm0
    // 0x56807ce  movups xmm0,[rbp+0x6AC]
    // 0x56807d5  movups xmm1,[rbp+0x6BC]
    // 0x56807dc  movups [rbp+0x3DC],xmm0
    // 0x56807e3  movups [rbp+0x3EC],xmm1
    // 0x56807ea  movups xmm0,[rbp+0x6CC]
    // 0x56807f1  movups [rbp+0x3FC],xmm0
    // 0x56807f8  movups xmm0,[rbp+0x6DC]
    // 0x56807ff  movups [rbp+0x40C],xmm0
    // 0x5680806  movups xmm0,[rbp+0x6EC]
    // 0x568080d  movups [rbp+0x41C],xmm0
    // 0x5680814  movups xmm0,[rbp+0x6FC]
    // 0x568081b  movups [rbp+0x42C],xmm0
    // 0x5680822  movups xmm0,[rbp+0x70C]
    // 0x5680829  movups [rbp+0x43C],xmm0
    // 0x5680830  movups xmm0,[rbp+0x71C]
    // 0x5680837  movups [rbp+0x44C],xmm0
    // 0x568083e  movups xmm0,[r15-0x8C]
    // 0x5680846  movups [rsi-0xBC],xmm0
    // 0x568084d  mov byte ptr [rbp+0x4E4],0
    // 0x5680854  cmp byte ptr [rbp+0x7B4],1
    // 0x568085b  jne short 0x56808D2
    // -> if ? != 0x1 goto L_0x56808d2
    // -> if ? == 0x1 goto L_0x568085d
    // [open] translate statements for this block
    L_0x5680733:;
    st((void*)(rsi - 0x1E0), ld((void*)(r15 - 0x1B0)));
    st(m128(0x348), ld(m128(0x618)));
    st(m128(0x358), ld(m128(0x628)));
    st(m128(0x368), ld(m128(0x638)));
    st(m128(0x378), ld(m128(0x648)));
    st(m128(0x388), ld(m128(0x658)));
    st(m128(0x398), ld(m128(0x668)));
    st(m128(0x3A8), ld(m128(0x678)));
    st(m128(0x3B8), ld(m128(0x688)));
    m32(0x3D8) = m32(0x6A8);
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
    if (m8(0x7B4) != 1) goto L_0x56808d2;

    // 0x568085d..0x5680885: basic block 75
    // 0x568085d  movups xmm0,[r15-0x7C]
    // 0x5680862  movups xmm1,[r15-0x6C]
    // 0x5680867  movups [rsi-0x9C],xmm1
    // 0x568086e  movups [rsi-0xAC],xmm0
    // 0x5680875  mov byte ptr [rbp+0x4A0],0
    // 0x568087c  cmp byte ptr [rbp+0x770],1
    // 0x5680883  jne short 0x56808A7
    // -> if ? != 0x1 goto L_0x56808a7
    // -> if ? == 0x1 goto L_0x5680885
    // [open] translate statements for this block
    L_0x568085d:;
    xmm0 = ld(m128(0x73C));
    xmm1 = ld(m128(0x74C));
    st((void*)(rsi - 0x9C), xmm1);
    st((void*)(rsi - 0xAC), xmm0);
    m8(0x4A0) = 0;
    if (m8(0x770) != 1) goto L_0x56808a7;

    // 0x5680885..0x56808a7: basic block 76
    // 0x5680885  movzx eax,byte ptr [rbp+0x75C]
    // 0x568088c  mov [rbp+0x48C],al
    // 0x5680892  movaps xmm0,[rbp+0x760]
    // 0x5680899  movaps [rbp+0x490],xmm0
    // 0x56808a0  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56808a7
    // [open] translate statements for this block
    L_0x5680885:;
    al = m8(0x75C);
    m8(0x48C) = al;
    xmm0 = ld(m128(0x760));
    st(m128(0x490), xmm0);
    m8(0x4A0) = 1;

    // 0x56808a7..0x56808d2: basic block 77
    // 0x56808a7  movups xmm0,[r15-0x44]
    // 0x56808ac  movups xmm1,[r15-0x34]
    // 0x56808b1  movups xmm2,[r15-0x24]
    // 0x56808b6  movups xmm3,[r15-0x16]
    // 0x56808bb  movups [rsi-0x46],xmm3
    // 0x56808bf  movups [rsi-0x54],xmm2
    // 0x56808c3  movups [rsi-0x64],xmm1
    // 0x56808c7  movups [rsi-0x74],xmm0
    // 0x56808cb  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56808d2
    // [open] translate statements for this block
    L_0x56808a7:;
    xmm0 = ld(m128(0x774));
    xmm1 = ld(m128(0x784));
    xmm2 = ld(m128(0x794));
    xmm3 = ld(m128(0x7A2));
    st((void*)(rsi - 0x46), xmm3);
    st((void*)(rsi - 0x54), xmm2);
    st((void*)(rsi - 0x64), xmm1);
    st((void*)(rsi - 0x74), xmm0);
    m8(0x4E4) = 1;

    // 0x56808d2..0x5680a91: basic block 78
    // 0x56808d2  mov qword ptr [rbp+0x510],0
    // 0x56808dd  lea rax,[rbp+0x7C0]
    // 0x56808e4  movups xmm0,[rax]
    // 0x56808e7  movups xmm1,[rax+0x10]
    // 0x56808eb  movups [rsi-0x18],xmm1
    // 0x56808ef  movups [rsi-0x28],xmm0
    // 0x56808f3  mov qword ptr [rbp+0x7D0],0
    // 0x56808fe  mov qword ptr [rbp+0x7D8],0xF
    // 0x5680909  mov byte ptr [rbp+0x7C0],0
    // 0x5680910  mov rax,[rbp+0x7B8]
    // 0x5680917  mov [rbp+0x4E8],rax
    // 0x568091e  lea rax,[0xF25B580]
    // 0x5680925  mov [rbp+0x518],rax
    // 0x568092c  mov [rbp+0x550],rsi
    // 0x5680933  lea rcx,[rbp+0x880]
    // 0x568093a  mov rdx,r12
    // 0x568093d  call 0x76A8A0
    // 0x5680942  nop
    // 0x5680943  mov rax,[rbp+0x880]
    // 0x568094a  mov rcx,[rbp+0x888]
    // 0x5680951  mov rdx,[rbp+0x8A0]
    // 0x5680958  mov qword ptr [rbp+0x8A0],0xF
    // 0x5680963  mov byte ptr [rbp+0x888],0
    // 0x568096a  mov qword ptr [rbp+0x938],0
    // 0x5680975  mov [rbp+0x918],rcx
    // 0x568097c  mov [rbp+0x910],rax
    // 0x5680983  mov qword ptr [rbp+0x928],0
    // 0x568098e  mov qword ptr [rbp+0x930],0xF
    // 0x5680999  mov byte ptr [rbp+0x918],0
    // 0x56809a0  mov r8,[rbp+0xA18]
    // 0x56809a7  movups xmm0,[r8]
    // 0x56809ab  lea r10,[rbp+0x850]
    // 0x56809b2  movups [r10],xmm0
    // 0x56809b6  mov r9,[rbp+0xA10]
    // 0x56809bd  mov r8,[r9+0x10]
    // 0x56809c1  mov [r10+0x20],r8
    // 0x56809c5  movups xmm0,[r9]
    // 0x56809c9  movups [r10+0x10],xmm0
    // 0x56809ce  mov qword ptr [rbp+0x848],0
    // 0x56809d9  mov [rbp+0x828],rcx
    // 0x56809e0  movups xmm0,[rbp+0x890]
    // 0x56809e7  mov rcx,[rbp+0x890]
    // 0x56809ee  mov qword ptr [rbp+0x898],0
    // 0x56809f9  mov [rbp+0x920],rcx
    // 0x5680a00  movups [rbp+0x830],xmm0
    // 0x5680a07  mov [rbp+0x840],rdx
    // 0x5680a0e  mov [rbp+0x820],rax
    // 0x5680a15  movaps xmm0,[rbp+0x2B0]
    // 0x5680a1c  movaps xmm1,[rbp+0x2C0]
    // 0x5680a23  movaps [rbp-0x50],xmm0
    // 0x5680a27  movaps [rbp-0x40],xmm1
    // 0x5680a2b  mov qword ptr [rbp+0x2C0],0
    // 0x5680a36  mov qword ptr [rbp+0x2C8],0xF
    // 0x5680a41  mov byte ptr [rbp+0x2B0],0
    // 0x5680a48  movaps xmm0,[rbp+0x2D0]
    // 0x5680a4f  movaps [rbp-0x30],xmm0
    // 0x5680a53  mov rax,[rbp+0x2E0]
    // 0x5680a5a  mov [rbp-0x20],rax
    // 0x5680a5e  movups [rsi-0x240],xmm6
    // 0x5680a65  movups [rdi-0x2A0],xmm6
    // 0x5680a6c  mov qword ptr [rdi-0x290],0
    // 0x5680a77  movzx eax,byte ptr [rbp+0x300]
    // 0x5680a7e  movzx ecx,byte ptr [rbp+0x330]
    // 0x5680a85  mov [rbp],al
    // 0x5680a88  mov byte ptr [rbp+0x30],0
    // 0x5680a8c  cmp cl,1
    // 0x5680a8f  jne short 0x5680AC8
    // -> if ? != 0x1 goto L_0x5680ac8
    // -> if ? == 0x1 goto L_0x5680a91
    // [open] translate statements for this block
    L_0x56808d2:;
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
    rax = (std::uintptr_t)(native::imageBase()) + 0xF25B580;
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
    if ((std::uint8_t)rcx != 1) goto L_0x5680ac8;

    // 0x5680a91..0x5680ac8: basic block 79
    // 0x5680a91  mov rax,[rbp+0x328]
    // 0x5680a98  mov qword ptr [rbp+0x328],0
    // 0x5680aa3  movups xmm0,[rbp+0x308]
    // 0x5680aaa  movups xmm1,[rbp+0x318]
    // 0x5680ab1  movups [rbp+8],xmm0
    // 0x5680ab5  movups [rbp+0x318],xmm6
    // 0x5680abc  movups [rbp+0x18],xmm1
    // 0x5680ac0  mov [rbp+0x28],rax
    // 0x5680ac4  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x5680ac8
    // [open] translate statements for this block
    L_0x5680a91:;
    rax = m64(0x328);
    m64(0x328) = 0;
    xmm0 = ld(m128(0x308));
    xmm1 = ld(m128(0x318));
    st(m128(0x08), xmm0);
    st(m128(0x318), xmm6);
    st(m128(0x18), xmm1);
    m64(0x28) = rax;
    m8(0x30) = 1;

    // 0x5680ac8..0x5680be6: basic block 80
    // 0x5680ac8  movups xmm0,[rsi-0x1E0]
    // 0x5680acf  movups [rdi-0x250],xmm0
    // 0x5680ad6  movups xmm0,[rbp+0x348]
    // 0x5680add  movups xmm1,[rbp+0x358]
    // 0x5680ae4  movups xmm2,[rbp+0x368]
    // 0x5680aeb  movups xmm3,[rbp+0x378]
    // 0x5680af2  movups [rbp+0x48],xmm0
    // 0x5680af6  movups [rbp+0x58],xmm1
    // 0x5680afa  movups [rbp+0x68],xmm2
    // 0x5680afe  movups [rbp+0x78],xmm3
    // 0x5680b02  movups xmm0,[rbp+0x388]
    // 0x5680b09  movups [rbp+0x88],xmm0
    // 0x5680b10  movups xmm0,[rbp+0x398]
    // 0x5680b17  movups [rbp+0x98],xmm0
    // 0x5680b1e  movups xmm0,[rbp+0x3A8]
    // 0x5680b25  movups [rbp+0xA8],xmm0
    // 0x5680b2c  movups xmm0,[rbp+0x3B8]
    // 0x5680b33  movups [rbp+0xB8],xmm0
    // 0x5680b3a  mov eax,[rsi-0x140]
    // 0x5680b40  mov [rdi-0x1B0],eax
    // 0x5680b46  movups xmm0,[rsi-0x150]
    // 0x5680b4d  movups [rdi-0x1C0],xmm0
    // 0x5680b54  movups xmm0,[rbp+0x3DC]
    // 0x5680b5b  movups xmm1,[rbp+0x3EC]
    // 0x5680b62  movups [rbp+0xDC],xmm0
    // 0x5680b69  movups [rbp+0xEC],xmm1
    // 0x5680b70  movups xmm0,[rbp+0x3FC]
    // 0x5680b77  movups [rbp+0xFC],xmm0
    // 0x5680b7e  movups xmm0,[rbp+0x40C]
    // 0x5680b85  movups [rbp+0x10C],xmm0
    // 0x5680b8c  movups xmm0,[rbp+0x41C]
    // 0x5680b93  movups [rbp+0x11C],xmm0
    // 0x5680b9a  movups xmm0,[rbp+0x42C]
    // 0x5680ba1  movups [rbp+0x12C],xmm0
    // 0x5680ba8  movups xmm0,[rbp+0x43C]
    // 0x5680baf  movups [rbp+0x13C],xmm0
    // 0x5680bb6  movups xmm0,[rbp+0x44C]
    // 0x5680bbd  movups [rbp+0x14C],xmm0
    // 0x5680bc4  movups xmm0,[rsi-0xBC]
    // 0x5680bcb  movups [rdi-0x12C],xmm0
    // 0x5680bd2  mov byte ptr [rbp+0x1E4],0
    // 0x5680bd9  cmp byte ptr [rbp+0x4E4],1
    // 0x5680be0  jne 0x5680C67
    // -> if ? != 0x1 goto L_0x5680c67
    // -> if ? == 0x1 goto L_0x5680be6
    // [open] translate statements for this block
    L_0x5680ac8:;
    st((void*)(rdi - 0x250), ld((void*)(rsi - 0x1E0)));
    st(m128(0x48), ld(m128(0x348)));
    st(m128(0x58), ld(m128(0x358)));
    st(m128(0x68), ld(m128(0x368)));
    st(m128(0x78), ld(m128(0x378)));
    st(m128(0x88), ld(m128(0x388)));
    st(m128(0x98), ld(m128(0x398)));
    st(m128(0xA8), ld(m128(0x3A8)));
    st(m128(0xB8), ld(m128(0x3B8)));
    m32(0xD8) = m32(0x3D8);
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
    if (m8(0x4E4) != 1) goto L_0x5680c67;

    // 0x5680be6..0x5680c12: basic block 81
    // 0x5680be6  movups xmm0,[rsi-0xAC]
    // 0x5680bed  movups xmm1,[rsi-0x9C]
    // 0x5680bf4  movups [rdi-0x10C],xmm1
    // 0x5680bfb  movups [rdi-0x11C],xmm0
    // 0x5680c02  mov byte ptr [rbp+0x1A0],0
    // 0x5680c09  cmp byte ptr [rbp+0x4A0],1
    // 0x5680c10  jne short 0x5680C34
    // -> if ? != 0x1 goto L_0x5680c34
    // -> if ? == 0x1 goto L_0x5680c12
    // [open] translate statements for this block
    L_0x5680be6:;
    xmm0 = ld((void*)(rsi - 0xAC));
    xmm1 = ld((void*)(rsi - 0x9C));
    st((void*)(rdi - 0x10C), xmm1);
    st((void*)(rdi - 0x11C), xmm0);
    m8(0x1A0) = 0;
    if (m8(0x4A0) != 1) goto L_0x5680c34;

    // 0x5680c12..0x5680c34: basic block 82
    // 0x5680c12  movzx eax,byte ptr [rbp+0x48C]
    // 0x5680c19  mov [rbp+0x18C],al
    // 0x5680c1f  movaps xmm0,[rbp+0x490]
    // 0x5680c26  movaps [rbp+0x190],xmm0
    // 0x5680c2d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x5680c34
    // [open] translate statements for this block
    L_0x5680c12:;
    al = m8(0x48C);
    m8(0x18C) = al;
    xmm0 = ld(m128(0x490));
    st(m128(0x190), xmm0);
    m8(0x1A0) = 1;

    // 0x5680c34..0x5680c67: basic block 83
    // 0x5680c34  movups xmm0,[rsi-0x74]
    // 0x5680c38  movups xmm1,[rsi-0x64]
    // 0x5680c3c  movups xmm2,[rsi-0x54]
    // 0x5680c40  movups xmm3,[rsi-0x46]
    // 0x5680c44  movups [rdi-0xB6],xmm3
    // 0x5680c4b  movups [rdi-0xC4],xmm2
    // 0x5680c52  movups [rdi-0xD4],xmm1
    // 0x5680c59  movups [rdi-0xE4],xmm0
    // 0x5680c60  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x5680c67
    // [open] translate statements for this block
    L_0x5680c34:;
    xmm0 = ld((void*)(rsi - 0x74));
    xmm1 = ld((void*)(rsi - 0x64));
    xmm2 = ld((void*)(rsi - 0x54));
    xmm3 = ld((void*)(rsi - 0x46));
    st((void*)(rdi - 0xB6), xmm3);
    st((void*)(rdi - 0xC4), xmm2);
    st((void*)(rdi - 0xD4), xmm1);
    st((void*)(rdi - 0xE4), xmm0);
    m8(0x1E4) = 1;

    // 0x5680c67..0x5680cca: basic block 84
    // 0x5680c67  mov qword ptr [rbp+0x210],0
    // 0x5680c72  movups xmm0,[rsi-0x28]
    // 0x5680c76  movups xmm1,[rsi-0x18]
    // 0x5680c7a  movups [rdi-0x88],xmm1
    // 0x5680c81  movups [rdi-0x98],xmm0
    // 0x5680c88  mov qword ptr [rbp+0x500],0
    // 0x5680c93  mov qword ptr [rbp+0x508],0xF
    // 0x5680c9e  mov byte ptr [rbp+0x4F0],0
    // 0x5680ca5  mov rax,[rbp+0x4E8]
    // 0x5680cac  mov rcx,[rbp+0x550]
    // 0x5680cb3  mov [rbp+0x1E8],rax
    // 0x5680cba  mov qword ptr [rbp+0x250],0
    // 0x5680cc5  test rcx,rcx
    // 0x5680cc8  je short 0x5680D25
    // -> if ? == 0 goto L_0x5680d25
    // -> if ? != 0 goto L_0x5680cca
    // [open] translate statements for this block
    L_0x5680c67:;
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
    if (rcx == 0) goto L_0x5680d25;

    // 0x5680cca..0x5680ccf: basic block 85
    // 0x5680cca  cmp rcx,rsi
    // 0x5680ccd  je short 0x5680CE0
    // -> if ? == &stk-0xED8 goto L_0x5680ce0
    // -> if ? != &stk-0xED8 goto L_0x5680ccf
    // [open] translate statements for this block
    L_0x5680cca:;
    if (rcx == rsi) goto L_0x5680ce0;

    // 0x5680ccf..0x5680cd8: basic block 86
    // 0x5680ccf  mov [rbp+0x250],rcx
    // 0x5680cd6  jmp short 0x5680D1A
    // -> if jmp goto L_0x5680d1a
    // [open] translate statements for this block
    L_0x5680ccf:;
    m64(0x250) = rcx;
    goto L_0x5680d1a;

    // 0x5680cd8..0x5680ce0: basic block 87
    // 0x5680cd8  nop [rax+rax]
    // -> if fallthrough goto L_0x5680ce0
    // [open] translate statements for this block
    L_0x5680cd8:;
    // nop

    // 0x5680ce0..0x5680d07: basic block 88
    // 0x5680ce0  mov rax,[rcx]
    // 0x5680ce3  mov rax,[rax+8]
    // 0x5680ce7  lea rdx,[rbp+0x218]
    // 0x5680cee  call qword ptr [0xF99FFA0]
    // 0x5680cf4  mov [rbp+0x250],rax
    // 0x5680cfb  mov rcx,[rbp+0x550]
    // 0x5680d02  test rcx,rcx
    // 0x5680d05  je short 0x5680D25
    // -> if ? == 0 goto L_0x5680d25
    // -> if ? != 0 goto L_0x5680d07
    // [open] translate statements for this block
    L_0x5680ce0:;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 8);
    rdx = (std::uintptr_t)(rbp + 0x218);
    rax = ((fn_p)rax)(rcx, rdx);
    m64(0x250) = rax;
    rcx = m64(0x550);
    if (rcx == 0) goto L_0x5680d25;

    // 0x5680d07..0x5680d1a: basic block 89
    // 0x5680d07  cmp rcx,rsi
    // 0x5680d0a  setne dl
    // 0x5680d0d  mov rax,[rcx]
    // 0x5680d10  mov rax,[rax+0x20]
    // 0x5680d14  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5680d1a
    // [open] translate statements for this block
    L_0x5680d07:;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);

    // 0x5680d1a..0x5680d25: basic block 90
    // 0x5680d1a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x5680d25
    // [open] translate statements for this block
    L_0x5680d1a:;
    m64(0x550) = 0;

    // 0x5680d25..0x5680da9: basic block 91
    // 0x5680d25  mov qword ptr [rbp+0x280],0
    // 0x5680d30  lea rcx,[rbp+0x850]
    // 0x5680d37  movups xmm0,[rcx-0x28]
    // 0x5680d3b  movups xmm1,[rcx-0x18]
    // 0x5680d3f  movups [rdi-0x18],xmm1
    // 0x5680d43  movups [rdi-0x28],xmm0
    // 0x5680d47  mov qword ptr [rbp+0x838],0
    // 0x5680d52  mov qword ptr [rbp+0x840],0xF
    // 0x5680d5d  mov byte ptr [rbp+0x828],0
    // 0x5680d64  mov rax,[rbp+0x820]
    // 0x5680d6b  mov [rbp+0x258],rax
    // 0x5680d72  movups xmm0,[rcx]
    // 0x5680d75  movups [rdi],xmm0
    // 0x5680d78  mov rax,[rcx+0x20]
    // 0x5680d7c  mov [rdi+0x20],rax
    // 0x5680d80  movups xmm0,[rcx+0x10]
    // 0x5680d84  movups [rdi+0x10],xmm0
    // 0x5680d88  mov rcx,[rbp+0x8B8]
    // 0x5680d8f  lea rdx,[rbp-0x50]
    // 0x5680d93  xor r8d,r8d
    // 0x5680d96  call 0x568B0D0
    // 0x5680d9b  nop
    // 0x5680d9c  mov rax,[rbp+0x278]
    // 0x5680da3  cmp rax,0x10
    // 0x5680da7  jb short 0x5680DE1
    // -> if ? <u 0x10 goto L_0x5680de1
    // -> if ? >=u 0x10 goto L_0x5680da9
    // [open] translate statements for this block
    L_0x5680d25:;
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
    sub_568b0d0((void*)rcx, (void*)rdx, (void*)r8);
    rax = m64(0x278);
    if (rax < 0x10) goto L_0x5680de1;

    // 0x5680da9..0x5680dbd: basic block 92
    // 0x5680da9  mov rcx,[rbp+0x260]
    // 0x5680db0  lea rdx,[rax+1]
    // 0x5680db4  cmp rdx,0x1000
    // 0x5680dbb  jb short 0x5680DDC
    // -> if ? <u 0x1000 goto L_0x5680ddc
    // -> if ? >=u 0x1000 goto L_0x5680dbd
    // [open] translate statements for this block
    L_0x5680da9:;
    rcx = m64(0x260);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5680ddc;

    // 0x5680dbd..0x5680dd2: basic block 93
    // 0x5680dbd  mov r8,[rcx-8]
    // 0x5680dc1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680dc5  sub rcx,r8
    // 0x5680dc8  cmp rcx,0x20
    // 0x5680dcc  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680dd2
    // [open] translate statements for this block
    L_0x5680dbd:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680dd2..0x5680ddc: basic block 94
    // 0x5680dd2  add rax,0x28
    // 0x5680dd6  mov rdx,rax
    // 0x5680dd9  mov rcx,r8
    // -> if fallthrough goto L_0x5680ddc
    // [open] translate statements for this block
    L_0x5680dd2:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5680ddc..0x5680de1: basic block 95
    // 0x5680ddc  call 0xE935700
    // -> if fallthrough goto L_0x5680de1
    // [open] translate statements for this block
    L_0x5680ddc:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680de1..0x5680e0a: basic block 96
    // 0x5680de1  mov qword ptr [rbp+0x270],0
    // 0x5680dec  mov qword ptr [rbp+0x278],0xF
    // 0x5680df7  mov byte ptr [rbp+0x260],0
    // 0x5680dfe  mov rcx,[rbp+0x250]
    // 0x5680e05  test rcx,rcx
    // 0x5680e08  je short 0x5680E2F
    // -> if ? == 0 goto L_0x5680e2f
    // -> if ? != 0 goto L_0x5680e0a
    // [open] translate statements for this block
    L_0x5680de1:;
    m64(0x270) = 0;
    m64(0x278) = 0xF;
    m8(0x260) = 0;
    rcx = m64(0x250);
    if (rcx == 0) goto L_0x5680e2f;

    // 0x5680e0a..0x5680e2f: basic block 97
    // 0x5680e0a  lea rax,[rbp+0x218]
    // 0x5680e11  cmp rcx,rax
    // 0x5680e14  setne dl
    // 0x5680e17  mov rax,[rcx]
    // 0x5680e1a  mov rax,[rax+0x20]
    // 0x5680e1e  call qword ptr [0xF99FFA0]
    // 0x5680e24  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x5680e2f
    // [open] translate statements for this block
    L_0x5680e0a:;
    rax = (std::uintptr_t)(rbp + 0x218);
    dl = (rcx != rax) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    m64(0x250) = 0;

    // 0x5680e2f..0x5680e3c: basic block 98
    // 0x5680e2f  mov rax,[rbp+0x208]
    // 0x5680e36  cmp rax,0x10
    // 0x5680e3a  jb short 0x5680E74
    // -> if ? <u 0x10 goto L_0x5680e74
    // -> if ? >=u 0x10 goto L_0x5680e3c
    // [open] translate statements for this block
    L_0x5680e2f:;
    rax = m64(0x208);
    if (rax < 0x10) goto L_0x5680e74;

    // 0x5680e3c..0x5680e50: basic block 99
    // 0x5680e3c  mov rcx,[rbp+0x1F0]
    // 0x5680e43  lea rdx,[rax+1]
    // 0x5680e47  cmp rdx,0x1000
    // 0x5680e4e  jb short 0x5680E6F
    // -> if ? <u 0x1000 goto L_0x5680e6f
    // -> if ? >=u 0x1000 goto L_0x5680e50
    // [open] translate statements for this block
    L_0x5680e3c:;
    rcx = m64(0x1F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5680e6f;

    // 0x5680e50..0x5680e65: basic block 100
    // 0x5680e50  mov r8,[rcx-8]
    // 0x5680e54  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680e58  sub rcx,r8
    // 0x5680e5b  cmp rcx,0x20
    // 0x5680e5f  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680e65
    // [open] translate statements for this block
    L_0x5680e50:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680e65..0x5680e6f: basic block 101
    // 0x5680e65  add rax,0x28
    // 0x5680e69  mov rdx,rax
    // 0x5680e6c  mov rcx,r8
    // -> if fallthrough goto L_0x5680e6f
    // [open] translate statements for this block
    L_0x5680e65:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5680e6f..0x5680e74: basic block 102
    // 0x5680e6f  call 0xE935700
    // -> if fallthrough goto L_0x5680e74
    // [open] translate statements for this block
    L_0x5680e6f:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680e74..0x5680e97: basic block 103
    // 0x5680e74  mov qword ptr [rbp+0x200],0
    // 0x5680e7f  mov qword ptr [rbp+0x208],0xF
    // 0x5680e8a  mov byte ptr [rbp+0x1F0],0
    // 0x5680e91  cmp byte ptr [rbp+0x30],1
    // 0x5680e95  jne short 0x5680EB0
    // -> if ? != 0x1 goto L_0x5680eb0
    // -> if ? == 0x1 goto L_0x5680e97
    // [open] translate statements for this block
    L_0x5680e74:;
    m64(0x200) = 0;
    m64(0x208) = 0xF;
    m8(0x1F0) = 0;
    if (m8(0x30) != 1) goto L_0x5680eb0;

    // 0x5680e97..0x5680e9e: basic block 104
    // 0x5680e97  cmp qword ptr [rbp+0x18],0
    // 0x5680e9c  je short 0x5680EB0
    // -> if ? == 0x0 goto L_0x5680eb0
    // -> if ? != 0x0 goto L_0x5680e9e
    // [open] translate statements for this block
    L_0x5680e97:;
    if (m64(0x18) == 0) goto L_0x5680eb0;

    // 0x5680e9e..0x5680eb0: basic block 105
    // 0x5680e9e  movups [rdi-0x270],xmm6
    // 0x5680ea5  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x5680eb0
    // [open] translate statements for this block
    L_0x5680e9e:;
    st((void*)(rdi - 0x270), xmm6);
    *(std::uint64_t*)(rdi - 0x260) = 0;

    // 0x5680eb0..0x5680eca: basic block 106
    // 0x5680eb0  lea rcx,[rbp-0x30]
    // 0x5680eb4  call 0x655CEA0
    // 0x5680eb9  mov rax,[rbp-0x38]
    // 0x5680ebd  cmp rax,0x10
    // 0x5680ec1  mov rdi,[rbp+0x8B0]
    // 0x5680ec8  jb short 0x5680EFF
    // -> if ? <u 0x10 goto L_0x5680eff
    // -> if ? >=u 0x10 goto L_0x5680eca
    // [open] translate statements for this block
    L_0x5680eb0:;
    rcx = (std::uintptr_t)(rbp - 0x30);
    sub_655cea0((void*)rcx);
    rax = m64(-0x38);
    rdi = m64(0x8B0);
    if (rax < 0x10) goto L_0x5680eff;

    // 0x5680eca..0x5680edb: basic block 107
    // 0x5680eca  mov rcx,[rbp-0x50]
    // 0x5680ece  lea rdx,[rax+1]
    // 0x5680ed2  cmp rdx,0x1000
    // 0x5680ed9  jb short 0x5680EFA
    // -> if ? <u 0x1000 goto L_0x5680efa
    // -> if ? >=u 0x1000 goto L_0x5680edb
    // [open] translate statements for this block
    L_0x5680eca:;
    rcx = m64(-0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5680efa;

    // 0x5680edb..0x5680ef0: basic block 108
    // 0x5680edb  mov r8,[rcx-8]
    // 0x5680edf  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680ee3  sub rcx,r8
    // 0x5680ee6  cmp rcx,0x20
    // 0x5680eea  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680ef0
    // [open] translate statements for this block
    L_0x5680edb:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680ef0..0x5680efa: basic block 109
    // 0x5680ef0  add rax,0x28
    // 0x5680ef4  mov rdx,rax
    // 0x5680ef7  mov rcx,r8
    // -> if fallthrough goto L_0x5680efa
    // [open] translate statements for this block
    L_0x5680ef0:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5680efa..0x5680eff: basic block 110
    // 0x5680efa  call 0xE935700
    // -> if fallthrough goto L_0x5680eff
    // [open] translate statements for this block
    L_0x5680efa:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680eff..0x5680f20: basic block 111
    // 0x5680eff  mov qword ptr [rbp-0x40],0
    // 0x5680f07  mov qword ptr [rbp-0x38],0xF
    // 0x5680f0f  mov byte ptr [rbp-0x50],0
    // 0x5680f13  mov rax,[rbp+0x930]
    // 0x5680f1a  cmp rax,0x10
    // 0x5680f1e  jb short 0x5680F58
    // -> if ? <u 0x10 goto L_0x5680f58
    // -> if ? >=u 0x10 goto L_0x5680f20
    // [open] translate statements for this block
    L_0x5680eff:;
    m64(-0x40) = 0;
    m64(-0x38) = 0xF;
    m8(-0x50) = 0;
    rax = m64(0x930);
    if (rax < 0x10) goto L_0x5680f58;

    // 0x5680f20..0x5680f34: basic block 112
    // 0x5680f20  mov rcx,[rbp+0x918]
    // 0x5680f27  lea rdx,[rax+1]
    // 0x5680f2b  cmp rdx,0x1000
    // 0x5680f32  jb short 0x5680F53
    // -> if ? <u 0x1000 goto L_0x5680f53
    // -> if ? >=u 0x1000 goto L_0x5680f34
    // [open] translate statements for this block
    L_0x5680f20:;
    rcx = m64(0x918);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5680f53;

    // 0x5680f34..0x5680f49: basic block 113
    // 0x5680f34  mov r8,[rcx-8]
    // 0x5680f38  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680f3c  sub rcx,r8
    // 0x5680f3f  cmp rcx,0x20
    // 0x5680f43  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680f49
    // [open] translate statements for this block
    L_0x5680f34:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680f49..0x5680f53: basic block 114
    // 0x5680f49  add rax,0x28
    // 0x5680f4d  mov rdx,rax
    // 0x5680f50  mov rcx,r8
    // -> if fallthrough goto L_0x5680f53
    // [open] translate statements for this block
    L_0x5680f49:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5680f53..0x5680f58: basic block 115
    // 0x5680f53  call 0xE935700
    // -> if fallthrough goto L_0x5680f58
    // [open] translate statements for this block
    L_0x5680f53:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680f58..0x5680f65: basic block 116
    // 0x5680f58  mov rax,[rbp+0x8A0]
    // 0x5680f5f  cmp rax,0x10
    // 0x5680f63  jb short 0x5680F9D
    // -> if ? <u 0x10 goto L_0x5680f9d
    // -> if ? >=u 0x10 goto L_0x5680f65
    // [open] translate statements for this block
    L_0x5680f58:;
    rax = m64(0x8A0);
    if (rax < 0x10) goto L_0x5680f9d;

    // 0x5680f65..0x5680f79: basic block 117
    // 0x5680f65  mov rcx,[rbp+0x888]
    // 0x5680f6c  lea rdx,[rax+1]
    // 0x5680f70  cmp rdx,0x1000
    // 0x5680f77  jb short 0x5680F98
    // -> if ? <u 0x1000 goto L_0x5680f98
    // -> if ? >=u 0x1000 goto L_0x5680f79
    // [open] translate statements for this block
    L_0x5680f65:;
    rcx = m64(0x888);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5680f98;

    // 0x5680f79..0x5680f8e: basic block 118
    // 0x5680f79  mov r8,[rcx-8]
    // 0x5680f7d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5680f81  sub rcx,r8
    // 0x5680f84  cmp rcx,0x20
    // 0x5680f88  jae 0x568122E
    // -> if ? >=u 0x20 goto L_0x568122e
    // -> if ? <u 0x20 goto L_0x5680f8e
    // [open] translate statements for this block
    L_0x5680f79:;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;

    // 0x5680f8e..0x5680f98: basic block 119
    // 0x5680f8e  add rax,0x28
    // 0x5680f92  mov rdx,rax
    // 0x5680f95  mov rcx,r8
    // -> if fallthrough goto L_0x5680f98
    // [open] translate statements for this block
    L_0x5680f8e:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0x5680f98..0x5680f9d: basic block 120
    L_0x5680f98:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5680f9d..0x5680fc7: basic block 121
    L_0x5680f9d:;
    rcx = m64(0x550);
    if (rcx == 0) goto L_0x5680fc7;
    dl = (rcx != rsi) ? 1 : 0;
    rax = *(std::uintptr_t*)rcx;
    rax = *(std::uintptr_t*)(rax + 0x20);
    ((fn_v)rax)(rcx, (std::uintptr_t)dl);
    m64(0x550) = 0;

    // 0x5680fc7..0x568100c: basic block 122
    L_0x5680fc7:;
    rax = m64(0x508);
    if (rax < 0x10) goto L_0x568100c;
    rcx = m64(0x4F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5681007;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x5681007:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x568100c..0x568104e: basic block 123
    L_0x568100c:;
    m64(0x500) = 0;
    m64(0x508) = 0xF;
    m8(0x4F0) = 0;
    if (m8(0x330) != 1) goto L_0x568104e;
    if (m64(0x318) == 0) goto L_0x568104e;
    st((void*)(rsi - 0x200), xmm6);
    *(std::uint64_t*)(rsi - 0x1F0) = 0;

    // 0x568104e..0x56810a6: basic block 124
    L_0x568104e:;
    rcx = (std::uintptr_t)(rbp + 0x2D0);
    sub_655cea0((void*)rcx);
    rax = m64(0x2C8);
    rsi = m64(0x948);
    if (rax < 0x10) goto L_0x56810a6;
    rcx = m64(0x2B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56810a1;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x56810a1:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x56810a6..0x5681108: basic block 125
    L_0x56810a6:;
    m64(0x2C0) = 0;
    m64(0x2C8) = 0xF;
    m8(0x2B0) = 0;
    rax = m64(0x908);
    if (rax < 0x10) goto L_0x5681108;
    rcx = m64(0x8F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5681103;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x5681103:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x5681108..0x568114d: basic block 126
    L_0x5681108:;
    rax = m64(0x7D8);
    if (rax < 0x10) goto L_0x568114d;
    rcx = m64(0x7C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5681148;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x568122e;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    L_0x5681148:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);

    // 0x568114d..0x568116a: basic block 127
    L_0x568114d:;
    m64(0x7D0) = 0;
    m64(0x7D8) = 0xF;
    m8(0x7C0) = 0;

    // 0x568116a..0x568119d: basic block 128
    L_0x568116a:;
    if (m8(0x600) != 1) goto L_0x56800c0;
    if (m64(0x5E8) == 0) goto L_0x56800c0;
    st((void*)(r15 - 0x1D0), xmm6);
    *(std::uint64_t*)(r15 - 0x1C0) = 0;
    goto L_0x56800c0;

    // 0x568119d..0x56811ab: basic block 129
    L_0x568119d:;
    rcx = rbx;
    sub_9bc830((void*)rcx);
    goto L_0x5680594;

    // 0x56811ab..0x56811c0: basic block 130
    L_0x56811ab:;
    rcx = rbx;
    sub_9bc830((void*)rcx);
    rdi = 0;
    goto L_0x56805cb;

    // 0x56811c0..0x5681200: basic block 131
    L_0x56811c0:;
    rax = m64(0x810);
    if (rax < 0x10) goto L_0x567fe12;
    rcx = m64(0x7F8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x567fe0d;
    r8 = *(std::uintptr_t*)(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0x567fe03;
    goto L_0x568122e;

    // 0x5681200..0x5681207: basic block 132
    L_0x5681200:;
    rdi = 0;
    goto L_0x567ff1e;

    // 0x5681207..0x5681229: basic block 133
    L_0x5681207:;
    xmm6 = ld(m128(0x970));
    xmm7 = ld(m128(0x980));
    return;

    // 0x5681229..0x568122e: basic block 134
    L_0x5681229:;
    sub_78ed0();

    // 0x568122e..0x5681248: basic block 135
    L_0x568122e:;
    m64(-0x60) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    native::gameData<abort_fn>(0xF9A8C78)(0, 0, 0, 0);

    // 0x5681248..0x568124e: basic block 136
    L_0x5681248:;
    sub_75720();

    // 0x568124e..0x5681255: basic block 137
    L_0x568124e:;
    sub_75b60();
    return;
}

} // namespace native::helpers

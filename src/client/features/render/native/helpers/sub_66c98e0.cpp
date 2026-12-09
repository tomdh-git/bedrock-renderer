// LIFT 0x66c98e0 size 0x13f2 1.26.62.01 sub_66c98e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c98e0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

namespace {
using U = std::uint64_t;
using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;
inline U LD(const void* p){ U v; std::memcpy(&v, p, 8); return v; }
inline u32 LD32(const void* p){ u32 v; std::memcpy(&v, p, 4); return v; }
inline u16 LD16(const void* p){ u16 v; std::memcpy(&v, p, 2); return v; }
inline u8 LD8(const void* p){ u8 v; std::memcpy(&v, p, 1); return v; }
inline float LDF(const void* p){ float v; std::memcpy(&v, p, 4); return v; }
inline double LDD(const void* p){ double v; std::memcpy(&v, p, 8); return v; }
inline void ST(void* p, U v){ std::memcpy(p, &v, 8); }
inline void ST32(void* p, u32 v){ std::memcpy(p, &v, 4); }
inline void ST16(void* p, u16 v){ std::memcpy(p, &v, 2); }
inline void ST8(void* p, u8 v){ std::memcpy(p, &v, 1); }
inline void STF(void* p, float v){ std::memcpy(p, &v, 4); }
inline void STD(void* p, double v){ std::memcpy(p, &v, 8); }
template<class F> inline F as_fn(U x){ F f; std::memcpy(&f, &x, sizeof(f)); return f; }
inline U guard_call(U g, U v){ U vt = LD((void*)g); U fn = LD((void*)(vt + 0x10)); return as_fn<U(*)(U,U)>(fn)(g, v); }
}

extern "C" {
void sub_6769ee0(void*, void*, void*, U, float);
void sub_676a670(void*, void*, void*);
void sub_6764990(void*, void*);
void sub_e869ff0(void*, void*);
void* sub_5aba5c0(U);
void sub_675f3b0(void*, void*);
void sub_675fb30(void*, void*);
void sub_6762270(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_6765870(void*, void*, void*);
void sub_5aba6d0(void*, void*, void*);
void* sub_eec6ec0(void*, const void*, std::size_t);
void sub_676a480(void*);
void sub_e935700(void*);
void sub_78ed0();
}

// Verbatim call instructions from the disassembly of [0x66c98e0, 0x66cacd2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c9945  call 0x6769EE0
0x66c9979  call qword ptr [0xF99FFA0]
0x66c9a09  call 0x676A670
0x66c9a3c  call 0x6764990
0x66c9a60  call 0x6764990
0x66c9ade  call 0xE869FF0
0x66c9cc3  call 0x5ABA5C0
0x66c9d13  call 0x675F3B0
0x66c9d4c  call qword ptr [0xF99FFA0]
0x66c9d66  call 0x675FB30
0x66c9d81  call qword ptr [0xF99FFA0]
0x66c9db1  call 0x6762270
0x66c9de2  call qword ptr [0xF99FFA0]
0x66c9e0f  call 0xE869FF0
0x66c9e4c  call 0x6760710
0x66c9e67  call qword ptr [0xF99FFA0]
0x66c9ea1  call qword ptr [0xF99FFA0]
0x66c9f40  call 0x6760A80
0x66c9f5b  call qword ptr [0xF99FFA0]
0x66c9f8d  call qword ptr [0xF99FFA0]
0x66c9fcc  call 0x1EF6F90
0x66c9fe7  call qword ptr [0xF99FFA0]
0x66ca01a  call qword ptr [0xF99FFA0]
0x66ca04a  call 0x6760E60
0x66ca065  call qword ptr [0xF99FFA0]
0x66ca096  call qword ptr [0xF99FFA0]
0x66ca0d5  call 0x1EF6F90
0x66ca0f0  call qword ptr [0xF99FFA0]
0x66ca11b  call qword ptr [0xF99FFA0]
0x66ca14b  call 0x6760E60
0x66ca166  call qword ptr [0xF99FFA0]
0x66ca19d  call qword ptr [0xF99FFA0]
0x66ca1cd  call 0x6760E60
0x66ca1e8  call qword ptr [0xF99FFA0]
0x66ca211  call qword ptr [0xF99FFA0]
0x66ca241  call 0x6760E60
0x66ca25c  call qword ptr [0xF99FFA0]
0x66ca293  call qword ptr [0xF99FFA0]
0x66ca2c3  call 0x6760E60
0x66ca2de  call qword ptr [0xF99FFA0]
0x66ca307  call qword ptr [0xF99FFA0]
0x66ca343  call 0x6764990
0x66ca366  call 0x6765870
0x66ca381  call qword ptr [0xF99FFA0]
0x66ca3c1  call qword ptr [0xF99FFA0]
0x66ca3e5  call 0xEEC6EC0
0x66ca3fe  call 0x5ABA6D0
0x66ca419  call qword ptr [0xF99FFA0]
0x66ca427  call 0x676A480
0x66ca470  call qword ptr [0xF99FFA0]
0x66ca497  call qword ptr [0xF99FFA0]
0x66ca4e0  call qword ptr [0xF99FFA0]
0x66ca511  call qword ptr [0xF99FFA0]
0x66ca55f  call qword ptr [0xF99FFA0]
0x66ca5a0  call 0xE935700
0x66ca5c9  call 0x5ABA5C0
0x66ca632  call 0x675F3B0
0x66ca677  call qword ptr [0xF99FFA0]
0x66ca689  call 0x675FB30
0x66ca6a4  call qword ptr [0xF99FFA0]
0x66ca6d7  call 0x6762270
0x66ca70a  call qword ptr [0xF99FFA0]
0x66ca735  call 0xE869FF0
0x66ca76f  call 0x6760710
0x66ca78a  call qword ptr [0xF99FFA0]
0x66ca7ce  call qword ptr [0xF99FFA0]
0x66ca851  call 0x6760A80
0x66ca86c  call qword ptr [0xF99FFA0]
0x66ca8a5  call qword ptr [0xF99FFA0]
0x66ca8db  call 0x1EF6F90
0x66ca8f6  call qword ptr [0xF99FFA0]
0x66ca92f  call qword ptr [0xF99FFA0]
0x66ca95e  call 0x6760E60
0x66ca979  call qword ptr [0xF99FFA0]
0x66ca9b4  call qword ptr [0xF99FFA0]
0x66ca9ea  call 0x1EF6F90
0x66caa05  call qword ptr [0xF99FFA0]
0x66caa3e  call qword ptr [0xF99FFA0]
0x66caa6d  call 0x6760E60
0x66caa88  call qword ptr [0xF99FFA0]
0x66caab4  call qword ptr [0xF99FFA0]
0x66caae3  call 0x6760E60
0x66caafe  call qword ptr [0xF99FFA0]
0x66cab3b  call qword ptr [0xF99FFA0]
0x66cab6a  call 0x6760E60
0x66cab85  call qword ptr [0xF99FFA0]
0x66cabb1  call qword ptr [0xF99FFA0]
0x66cabe3  call 0x6760E60
0x66cabfe  call qword ptr [0xF99FFA0]
0x66cac3b  call qword ptr [0xF99FFA0]
0x66cac61  call 0xEEC6EC0
0x66cac7d  call 0x5ABA6D0
0x66cac98  call qword ptr [0xF99FFA0]
0x66cacb3  call 0x78ED0
0x66caccb  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66c98e0, 0x66cacd2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c98e0(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5, float a6) {
    alignas(16) u8 frame[0x600];
    u8* rbp = frame + 0x180;
    U rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    U rsi = a5;
    U rdi = a1;
    U g = native::gameData<U>(0x1233E1B0);
    // 0x66c98e0..0x66c991f: basic block 0
    // 0x66c98e0  push rbp
    // 0x66c98e1  push r15
    // 0x66c98e3  push r14
    // 0x66c98e5  push r13
    // 0x66c98e7  push r12
    // 0x66c98e9  push rsi
    // 0x66c98ea  push rdi
    // 0x66c98eb  push rbx
    // 0x66c98ec  sub rsp,0x398
    // 0x66c98f3  lea rbp,[rsp+0x80]
    // 0x66c98fb  mov qword ptr [rbp+0x310],0xFFFFFFFFFFFFFFFE
    // 0x66c9906  mov rax,rdx
    // 0x66c9909  mov rdi,rcx
    // 0x66c990c  mov rsi,[rbp+0x380]
    // 0x66c9913  mov rdx,[rdx]
    // 0x66c9916  test rdx,rdx
    // 0x66c9919  je 0x66CA5B2
    // -> if *(a1) == 0 goto L_0x66ca5b2
    // -> if *(a1) != 0 goto L_0x66c991f
    // translated translate statements for this block
    L_0x66c98e0:;
    ST(rbp + 0x310, (U)0xFFFFFFFFFFFFFFFEull);
    rax = a2;
    rdi = a1;
    rsi = a5;
    rdx = LD((void*)rax);
    if (rdx == 0) goto L_0x66ca5b2;

    // 0x66c991f..0x66c992c: basic block 1
    // 0x66c991f  mov r14,r8
    // 0x66c9922  cmp qword ptr [r8],0
    // 0x66c9926  je 0x66CA5B2
    // -> if *(a2) == 0x0 goto L_0x66ca5b2
    // -> if *(a2) != 0x0 goto L_0x66c992c
    // translated translate statements for this block
    L_0x66c991f:;
    r14 = a3;
    if (LD((void*)r14) == 0) goto L_0x66ca5b2;

    // 0x66c992c..0x66c996b: basic block 2
    // 0x66c992c  movss xmm0,[rbp+0x388]
    // 0x66c9934  mov r8,[rax+8]
    // 0x66c9938  movss [rsp+0x20],xmm0
    // 0x66c993e  lea rcx,[rbp+0x2E8]
    // 0x66c9945  call 0x6769EE0
    // 0x66c994a  mov r12,[rbp+0x2E8]
    // 0x66c9951  mov rax,[rbp+0x2F0]
    // 0x66c9958  mov rbx,r12
    // 0x66c995b  mov [rbp+0x300],rax
    // 0x66c9962  cmp r12,rax
    // 0x66c9965  je 0x66CA51F
    // translated translate statements for this block
    L_0x66c992c:;
    r8 = LD((void*)(rax + 8));
    sub_6769ee0((void*)(rbp + 0x2E8), (void*)rdx, (void*)r8, (U)0, LDF((void*)(rbp + 0x388)));
    r12 = LD((void*)(rbp + 0x2E8));
    rax = LD((void*)(rbp + 0x2F0));
    rbx = r12;
    ST(rbp + 0x300, rax);
    if (r12 == rax) goto L_0x66ca51f;

    // 0x66c996b..0x66c999e: basic block 3
    // 0x66c996b  mov rcx,[r14]
    // 0x66c996e  mov rax,[rcx]
    // 0x66c9971  mov rax,[rax+0x48]
    // 0x66c9975  lea rdx,[rbp-0x28]
    // 0x66c9979  call qword ptr [0xF99FFA0]
    // 0x66c997f  nop
    // 0x66c9980  mov rbx,[rbp+0x2E8]
    // 0x66c9987  mov r13,[rbp+0x2F0]
    // 0x66c998e  mov rax,r13
    // 0x66c9991  sub rax,rbx
    // 0x66c9994  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66c9998  je 0x66CACB3
    // translated translate statements for this block
    L_0x66c996b:;
    rcx = LD((void*)r14);
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x48));
    as_fn<void(*)(U,U)>(rax)(rcx, (U)(rbp - 0x28));
    rbx = LD((void*)(rbp + 0x2E8));
    r13 = LD((void*)(rbp + 0x2F0));
    rax = r13 - rbx;
    if (rax == (U)0xFFFFFFFFFFFFFFE0ull) goto L_0x66cacb3;

    // 0x66c999e..0x66c99b2: basic block 4
    // 0x66c999e  test rbx,rbx
    // 0x66c99a1  setne al
    // 0x66c99a4  test r13,r13
    // 0x66c99a7  sete cl
    // 0x66c99aa  or cl,al
    // 0x66c99ac  je 0x66CACB3
    // translated translate statements for this block
    L_0x66c999e:;
    if (!((rbx != 0) || (r13 == 0))) goto L_0x66cacb3;

    // 0x66c99b2..0x66c99c6: basic block 5
    // 0x66c99b2  test rbx,rbx
    // 0x66c99b5  setne al
    // 0x66c99b8  cmp r13,rbx
    // 0x66c99bb  sete cl
    // 0x66c99be  or cl,al
    // 0x66c99c0  je 0x66CACB3
    // translated translate statements for this block
    L_0x66c99b2:;
    if (!((rbx != 0) || (r13 == rbx))) goto L_0x66cacb3;

    // 0x66c99c6..0x66c99ea: basic block 6
    // 0x66c99c6  lea rax,[rbp+0x2C8]
    // 0x66c99cd  mov [rbp+0x2B8],rax
    // 0x66c99d4  mov rax,0x100000000
    // 0x66c99de  mov [rbp+0x2C0],rax
    // 0x66c99e5  cmp r13,rbx
    // 0x66c99e8  je short 0x66C9A18
    // translated translate statements for this block
    L_0x66c99c6:;
    rax = (U)(rbp + 0x2C8);
    ST(rbp + 0x2B8, rax);
    rax = 0x100000000ull;
    ST(rbp + 0x2C0, rax);
    if (r13 == rbx) goto L_0x66c9a18;

    // 0x66c99ea..0x66c9a00: basic block 7
    // 0x66c99ea  lea r14,[rbp+0x2B8]
    // 0x66c99f1  lea r15,[rbp+0xA0]
    // 0x66c99f8  nop [rax+rax]
    // -> if fallthrough goto L_0x66c9a00
    // translated translate statements for this block
    L_0x66c99ea:;
    r14 = (U)(rbp + 0x2B8);
    r15 = (U)(rbp + 0xA0);

    // 0x66c9a00..0x66c9a18: basic block 8
    // 0x66c9a00  mov rcx,r14
    // 0x66c9a03  mov rdx,r15
    // 0x66c9a06  mov r8,rbx
    // 0x66c9a09  call 0x676A670
    // 0x66c9a0e  nop
    // 0x66c9a0f  add rbx,0x20
    // 0x66c9a13  cmp rbx,r13
    // 0x66c9a16  jne short 0x66C9A00
    // translated translate statements for this block
    L_0x66c9a00:;
    sub_676a670((void*)r14, (void*)r15, (void*)rbx);
    rbx += 0x20;
    if (rbx != r13) goto L_0x66c9a00;

    // 0x66c9a18..0x66c9b0d: basic block 9
    // 0x66c9a18  lea r13,[rbp-0x48]
    // 0x66c9a1c  mov [rbp-0x58],r13
    // 0x66c9a20  mov r14,0x100000000
    // 0x66c9a2a  mov [rbp-0x50],r14
    // 0x66c9a2e  lea rbx,[rbp-0x58]
    // 0x66c9a32  lea rdx,[rbp+0x2B8]
    // 0x66c9a39  mov rcx,rbx
    // 0x66c9a3c  call 0x6764990
    // 0x66c9a41  lea rax,[rbp+0xB0]
    // 0x66c9a48  mov [rbp+0xA0],rax
    // 0x66c9a4f  mov [rbp+0xA8],r14
    // 0x66c9a56  lea rcx,[rbp+0xA0]
    // 0x66c9a5d  mov rdx,rbx
    // 0x66c9a60  call 0x6764990
    // 0x66c9a65  movzx eax,word ptr [rsi+4]
    // 0x66c9a69  mov [rbp+0xF0],ax
    // 0x66c9a70  movzx eax,word ptr [rsi+8]
    // 0x66c9a74  mov [rbp+0x100],ax
    // 0x66c9a7b  mov eax,[rsi+0x1C]
    // 0x66c9a7e  mov [rbp+0x118],eax
    // 0x66c9a84  movups xmm0,[rsi+0xC]
    // 0x66c9a88  movups [rbp+0x108],xmm0
    // 0x66c9a8f  movzx eax,byte ptr [rsi+0x20]
    // 0x66c9a93  mov [rbp+0x11C],al
    // 0x66c9a99  movups xmm0,[rsi+0x24]
    // 0x66c9a9d  movups [rbp+0x120],xmm0
    // 0x66c9aa4  movups xmm0,[rsi+0x34]
    // 0x66c9aa8  movups xmm1,[rsi+0x44]
    // 0x66c9aac  movups xmm2,[rsi+0x53]
    // 0x66c9ab0  movups [rbp+0x14F],xmm2
    // 0x66c9ab7  movups [rbp+0x140],xmm1
    // 0x66c9abe  movups [rbp+0x130],xmm0
    // 0x66c9ac5  mov rax,[rsi+0x68]
    // 0x66c9ac9  mov [rbp+0x160],rax
    // 0x66c9ad0  lea r14,[rbp+0x168]
    // 0x66c9ad7  lea rdx,[rsi+0x70]
    // 0x66c9adb  mov rcx,r14
    // 0x66c9ade  call 0xE869FF0
    // 0x66c9ae3  nop
    // 0x66c9ae4  mov rax,[rsi+0xE8]
    // 0x66c9aeb  mov [rbp+0x1E0],rax
    // 0x66c9af2  mov qword ptr [rsi+0xE8],0
    // 0x66c9afd  mov byte ptr [rbp+0x200],0xFF
    // 0x66c9b04  cmp byte ptr [rsi+0x108],0xFF
    // 0x66c9b0b  je short 0x66C9B32
    // translated translate statements for this block
    L_0x66c9a18:;
    r13 = (U)(rbp - 0x48);
    ST(rbp - 0x58, r13);
    r14 = 0x100000000ull;
    ST(rbp - 0x50, r14);
    rbx = (U)(rbp - 0x58);
    sub_6764990((void*)rbx, (void*)(rbp + 0x2B8));
    rax = (U)(rbp + 0xB0);
    ST(rbp + 0xA0, rax);
    ST(rbp + 0xA8, r14);
    sub_6764990((void*)(rbp + 0xA0), (void*)rbx);
    ST16(rbp + 0xF0, LD16((void*)(rsi + 4)));
    ST16(rbp + 0x100, LD16((void*)(rsi + 8)));
    ST32(rbp + 0x118, LD32((void*)(rsi + 0x1C)));
    std::memcpy((void*)(rbp + 0x108), (void*)(rsi + 0xC), 16);
    ST8(rbp + 0x11C, LD8((void*)(rsi + 0x20)));
    std::memcpy((void*)(rbp + 0x120), (void*)(rsi + 0x24), 16);
    std::memcpy((void*)(rbp + 0x14F), (void*)(rsi + 0x53), 16);
    std::memcpy((void*)(rbp + 0x140), (void*)(rsi + 0x44), 16);
    std::memcpy((void*)(rbp + 0x130), (void*)(rsi + 0x34), 16);
    ST(rbp + 0x160, LD((void*)(rsi + 0x68)));
    r14 = (U)(rbp + 0x168);
    sub_e869ff0((void*)r14, (void*)(rsi + 0x70));
    ST(rbp + 0x1E0, LD((void*)(rsi + 0xE8)));
    ST((void*)(rsi + 0xE8), 0);
    ST8(rbp + 0x200, 0xFF);
    if (LD8((void*)(rsi + 0x108)) == 0xFF) goto L_0x66c9b32;

    // 0x66c9b0d..0x66c9b32: basic block 10
    // 0x66c9b0d  movups xmm0,[rsi+0xF0]
    // 0x66c9b14  movups [rbp+0x1E8],xmm0
    // 0x66c9b1b  movsd xmm0,[rsi+0x100]
    // 0x66c9b23  movsd [rbp+0x1F8],xmm0
    // 0x66c9b2b  mov byte ptr [rbp+0x200],0
    // -> if fallthrough goto L_0x66c9b32
    // translated translate statements for this block
    L_0x66c9b0d:;
    std::memcpy((void*)(rbp + 0x1E8), (void*)(rsi + 0xF0), 16);
    STD(rbp + 0x1F8, LDD((void*)(rsi + 0x100)));
    ST8(rbp + 0x200, 0);

    // 0x66c9b32..0x66c9b56: basic block 11
    // 0x66c9b32  movups xmm0,[rsi+0x10C]
    // 0x66c9b39  movups [rbp+0x204],xmm0
    // 0x66c9b40  mov byte ptr [rbp+0x258],0xFF
    // 0x66c9b47  movzx eax,byte ptr [rsi+0x160]
    // 0x66c9b4e  movzx ecx,al
    // 0x66c9b51  cmp ecx,1
    // 0x66c9b54  jg short 0x66C9B94
    // translated translate statements for this block
    L_0x66c9b32:;
    std::memcpy((void*)(rbp + 0x204), (void*)(rsi + 0x10C), 16);
    ST8(rbp + 0x258, 0xFF);
    rax = LD8((void*)(rsi + 0x160));
    rcx = rax & 0xFF;
    if ((int)rcx > 1) goto L_0x66c9b94;

    // 0x66c9b56..0x66c9b5a: basic block 12
    // 0x66c9b56  test ecx,ecx
    // 0x66c9b58  jne short 0x66C9BA9
    // translated translate statements for this block
    L_0x66c9b56:;
    if (rcx != 0) goto L_0x66c9ba9;

    // 0x66c9b5a..0x66c9b94: basic block 13
    // 0x66c9b5a  movups xmm0,[rsi+0x120]
    // 0x66c9b61  movups [rbp+0x218],xmm0
    // 0x66c9b68  movups xmm0,[rsi+0x130]
    // 0x66c9b6f  movups [rbp+0x228],xmm0
    // 0x66c9b76  movups xmm0,[rsi+0x140]
    // 0x66c9b7d  movups [rbp+0x238],xmm0
    // 0x66c9b84  movups xmm0,[rsi+0x150]
    // 0x66c9b8b  movups [rbp+0x248],xmm0
    // 0x66c9b92  jmp short 0x66C9BDA
    // -> if jmp goto L_0x66c9bda
    // translated translate statements for this block
    L_0x66c9b5a:;
    std::memcpy((void*)(rbp + 0x218), (void*)(rsi + 0x120), 16);
    std::memcpy((void*)(rbp + 0x228), (void*)(rsi + 0x130), 16);
    std::memcpy((void*)(rbp + 0x238), (void*)(rsi + 0x140), 16);
    std::memcpy((void*)(rbp + 0x248), (void*)(rsi + 0x150), 16);
    goto L_0x66c9bda;

    // 0x66c9b94..0x66c9b99: basic block 14
    // 0x66c9b94  cmp ecx,2
    // 0x66c9b97  jne short 0x66C9BE0
    // translated translate statements for this block
    L_0x66c9b94:;
    if (rcx != 2) goto L_0x66c9be0;

    // 0x66c9b99..0x66c9ba9: basic block 15
    // 0x66c9b99  mov rcx,[rsi+0x120]
    // 0x66c9ba0  mov [rbp+0x218],rcx
    // 0x66c9ba7  jmp short 0x66C9BDA
    // -> if jmp goto L_0x66c9bda
    // translated translate statements for this block
    L_0x66c9b99:;
    rcx = LD((void*)(rsi + 0x120));
    ST(rbp + 0x218, rcx);
    goto L_0x66c9bda;

    // 0x66c9ba9..0x66c9bda: basic block 16
    // 0x66c9ba9  mov rcx,[rsi+0x130]
    // 0x66c9bb0  mov qword ptr [rsi+0x130],0
    // 0x66c9bbb  movups xmm0,[rsi+0x120]
    // 0x66c9bc2  xorps xmm1,xmm1
    // 0x66c9bc5  movups [rsi+0x120],xmm1
    // 0x66c9bcc  movups [rbp+0x218],xmm0
    // 0x66c9bd3  mov [rbp+0x228],rcx
    // -> if fallthrough goto L_0x66c9bda
    // translated translate statements for this block
    L_0x66c9ba9:;
    rcx = LD((void*)(rsi + 0x130));
    ST((void*)(rsi + 0x130), 0);
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x120), 16);
        std::memset((void*)(rsi + 0x120), 0, 16);
        std::memcpy((void*)(rbp + 0x218), t, 16);
    }
    ST(rbp + 0x228, rcx);

    // 0x66c9bda..0x66c9be0: basic block 17
    // 0x66c9bda  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66c9be0
    // translated translate statements for this block
    L_0x66c9bda:;
    ST8(rbp + 0x258, (u8)rax);

    // 0x66c9be0..0x66c9c33: basic block 18
    // 0x66c9be0  movups xmm0,[rsi+0x168]
    // 0x66c9be7  mov qword ptr [rsi+0x170],0
    // 0x66c9bf2  movups [rbp+0x260],xmm0
    // 0x66c9bf9  movups xmm0,[rsi+0x178]
    // 0x66c9c00  xorps xmm1,xmm1
    // 0x66c9c03  movups [rsi+0x178],xmm1
    // 0x66c9c0a  movups [rbp+0x270],xmm0
    // 0x66c9c11  mov rax,[rsi+0x188]
    // 0x66c9c18  mov [rbp+0x280],rax
    // 0x66c9c1f  mov byte ptr [rbp+0x298],0xFF
    // 0x66c9c26  movzx eax,byte ptr [rsi+0x1A0]
    // 0x66c9c2d  cmp rax,3
    // 0x66c9c31  ja short 0x66C9C9E
    // translated translate statements for this block
    L_0x66c9be0:;
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x168), 16);
        ST((void*)(rsi + 0x170), 0);
        std::memcpy((void*)(rbp + 0x260), t, 16);
    }
    {
        u8 t[16];
        std::memcpy(t, (void*)(rsi + 0x178), 16);
        std::memset((void*)(rsi + 0x178), 0, 16);
        std::memcpy((void*)(rbp + 0x270), t, 16);
    }
    ST(rbp + 0x280, LD((void*)(rsi + 0x188)));
    ST8(rbp + 0x298, 0xFF);
    rax = LD8((void*)(rsi + 0x1A0));
    if (rax > 3) goto L_0x66c9c9e;

    // 0x66c9c33..0x66c9c52: basic block 19
    // 0x66c9c33  lea rdx,[rbp+0x288]
    // 0x66c9c3a  lea rcx,[rsi+0x190]
    // 0x66c9c41  lea r8,[0xF2BFAA0]
    // 0x66c9c48  movsxd r9,[r8+rax*4]
    // 0x66c9c4c  add r9,r8
    // 0x66c9c4f  jmp r9
    // -> if switch@66c9c4f index in [1] goto L_0x66c9c52
    // -> if switch@66c9c4f index in [2] goto L_0x66c9c5e
    // -> if switch@66c9c4f index in [3] goto L_0x66c9c66
    // -> if switch@66c9c4f index in [0] goto L_0x66c9c98
    // translated translate statements for this block
    L_0x66c9c33:;
    rdx = (U)(rbp + 0x288);
    rcx = (U)(rsi + 0x190);
    switch (rax) {
    case 0: goto L_0x66c9c98;
    case 1: goto L_0x66c9c52;
    case 2: goto L_0x66c9c5e;
    case 3: goto L_0x66c9c66;
    }

    // 0x66c9c52..0x66c9c5e: basic block 20
    // 0x66c9c52  mov rcx,[rcx]
    // 0x66c9c55  mov [rbp+0x288],rcx
    // 0x66c9c5c  jmp short 0x66C9C98
    // -> if jmp goto L_0x66c9c98
    // translated translate statements for this block
    L_0x66c9c52:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x288, rcx);
    goto L_0x66c9c98;

    // 0x66c9c5e..0x66c9c66: basic block 21
    // 0x66c9c5e  movups xmm0,[rcx]
    // 0x66c9c61  movups [rdx],xmm0
    // 0x66c9c64  jmp short 0x66C9C98
    // -> if jmp goto L_0x66c9c98
    // translated translate statements for this block
    L_0x66c9c5e:;
    std::memcpy((void*)rdx, (void*)rcx, 16);
    goto L_0x66c9c98;

    // 0x66c9c66..0x66c9c78: basic block 22
    // 0x66c9c66  xorps xmm0,xmm0
    // 0x66c9c69  movups [rdx],xmm0
    // 0x66c9c6c  mov rdx,[rsi+0x198]
    // 0x66c9c73  test rdx,rdx
    // 0x66c9c76  je short 0x66C9C85
    // translated translate statements for this block
    L_0x66c9c66:;
    std::memset((void*)rdx, 0, 16);
    rdx = LD((void*)(rsi + 0x198));
    if (rdx == 0) goto L_0x66c9c85;

    // 0x66c9c78..0x66c9c85: basic block 23
    // 0x66c9c78  lock inc dword ptr [rdx+8]
    // 0x66c9c7c  mov rdx,[rsi+0x198]
    // 0x66c9c83  jmp short 0x66C9C87
    // -> if jmp goto L_0x66c9c87
    // translated translate statements for this block
    L_0x66c9c78:;
    _InterlockedIncrement((long*)(rdx + 8));
    rdx = LD((void*)(rsi + 0x198));
    goto L_0x66c9c87;

    // 0x66c9c85..0x66c9c87: basic block 24
    // 0x66c9c85  xor edx,edx
    // -> if fallthrough goto L_0x66c9c87
    // translated translate statements for this block
    L_0x66c9c85:;
    rdx = 0;

    // 0x66c9c87..0x66c9c98: basic block 25
    // 0x66c9c87  mov rcx,[rcx]
    // 0x66c9c8a  mov [rbp+0x288],rcx
    // 0x66c9c91  mov [rbp+0x290],rdx
    // -> if fallthrough goto L_0x66c9c98
    // translated translate statements for this block
    L_0x66c9c87:;
    rcx = LD((void*)rcx);
    ST(rbp + 0x288, rcx);
    ST(rbp + 0x290, rdx);

    // 0x66c9c98..0x66c9c9e: basic block 26
    // 0x66c9c98  mov [rbp+0x298],al
    // -> if fallthrough goto L_0x66c9c9e
    // translated translate statements for this block
    L_0x66c9c98:;
    ST8(rbp + 0x298, (u8)rax);

    // 0x66c9c9e..0x66c9dfe: basic block 27
    // 0x66c9c9e  mov rax,[rsi+0x1B8]
    // 0x66c9ca5  mov [rbp+0x2B0],rax
    // 0x66c9cac  movups xmm0,[rsi+0x1A8]
    // 0x66c9cb3  movups [rbp+0x2A0],xmm0
    // 0x66c9cba  mov ecx,0x9D0
    // 0x66c9cbf  add rcx,[rdi+0x10]
    // 0x66c9cc3  call 0x5ABA5C0
    // 0x66c9cc8  nop
    // 0x66c9cc9  mov rbx,rax
    // 0x66c9ccc  lea rdx,[rbp+0x260]
    // 0x66c9cd3  xorps xmm0,xmm0
    // 0x66c9cd6  movups [rbp+0x90],xmm0
    // 0x66c9cdd  movups [rbp+0x80],xmm0
    // 0x66c9ce4  movups [rbp+0x70],xmm0
    // 0x66c9ce8  movups [rbp+0x60],xmm0
    // 0x66c9cec  movups [rbp+0x50],xmm0
    // 0x66c9cf0  movups [rbp+0x40],xmm0
    // 0x66c9cf4  movups [rbp+0x30],xmm0
    // 0x66c9cf8  movups [rbp+0x20],xmm0
    // 0x66c9cfc  movups [rbp+0x10],xmm0
    // 0x66c9d00  movups [rbp],xmm0
    // 0x66c9d04  movups [rbp-0x10],xmm0
    // 0x66c9d08  movups [rbp-0x20],xmm0
    // 0x66c9d0c  lea rcx,[rax+0x780]
    // 0x66c9d13  call 0x675F3B0
    // 0x66c9d18  nop
    // 0x66c9d19  mov qword ptr [rbp-0x28],0x1000
    // 0x66c9d21  mov eax,[rbx+0x788]
    // 0x66c9d27  sub eax,[rbx+0x780]
    // 0x66c9d2d  shr eax,3
    // 0x66c9d30  imul eax,0xFFFF8BA3
    // 0x66c9d36  dec eax
    // 0x66c9d38  mov [rbp],ax
    // 0x66c9d3c  mov rcx,[0x1233E1B0]
    // 0x66c9d43  mov rax,[rcx]
    // 0x66c9d46  mov rax,[rax+0x10]
    // 0x66c9d4a  mov dl,0x4A
    // 0x66c9d4c  call qword ptr [0xF99FFA0]
    // 0x66c9d52  mov [rbp+0x30F],al
    // 0x66c9d58  lea rdx,[rbp+0x218]
    // 0x66c9d5f  lea rcx,[rbx+0x648]
    // 0x66c9d66  call 0x675FB30
    // 0x66c9d6b  nop
    // 0x66c9d6c  mov rcx,[0x1233E1B0]
    // 0x66c9d73  mov rax,[rcx]
    // 0x66c9d76  mov rax,[rax+0x10]
    // 0x66c9d7a  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c9d81  call qword ptr [0xF99FFA0]
    // 0x66c9d87  nop
    // 0x66c9d88  lea rdx,[rbp+0x1E8]
    // 0x66c9d8f  mov eax,[rbx+0x650]
    // 0x66c9d95  sub eax,[rbx+0x648]
    // 0x66c9d9b  shr eax,3
    // 0x66c9d9e  imul eax,0xFFFF8E39
    // 0x66c9da4  dec eax
    // 0x66c9da6  mov [rbp+0x1A],ax
    // 0x66c9daa  lea rcx,[rbx+0x660]
    // 0x66c9db1  call 0x6762270
    // 0x66c9db6  nop
    // 0x66c9db7  mov eax,[rbx+0x668]
    // 0x66c9dbd  sub eax,[rbx+0x660]
    // 0x66c9dc3  shr eax,2
    // 0x66c9dc6  imul eax,0xFFFF8BA3
    // 0x66c9dcc  dec eax
    // 0x66c9dce  mov [rbp+0x18],ax
    // 0x66c9dd2  mov rcx,[0x1233E1B0]
    // 0x66c9dd9  mov rax,[rcx]
    // 0x66c9ddc  mov rax,[rax+0x10]
    // 0x66c9de0  mov dl,0x4A
    // 0x66c9de2  call qword ptr [0xF99FFA0]
    // 0x66c9de8  mov [rbp+0x30F],al
    // 0x66c9dee  mov r15,[rbx+0x770]
    // 0x66c9df5  cmp r15,[rbx+0x778]
    // 0x66c9dfc  je short 0x66C9E3B
    // -> if *(ret@66c9cc3+0x770) == *(ret@66c9cc3+0x778) goto L_0x66c9e3b
    // -> if *(ret@66c9cc3+0x770) != *(ret@66c9cc3+0x778) goto L_0x66c9dfe
    // translated translate statements for this block
    L_0x66c9c9e:;
    ST(rbp + 0x2B0, LD((void*)(rsi + 0x1B8)));
    std::memcpy((void*)(rbp + 0x2A0), (void*)(rsi + 0x1A8), 16);
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rbx = (U)sub_5aba5c0(rcx);
    rdx = (U)(rbp + 0x260);
    std::memset((void*)(rbp - 0x20), 0, 0xC0);
    sub_675f3b0((void*)(rbx + 0x780), (void*)rdx);
    ST(rbp - 0x28, 0x1000);
    { u32 e = LD32((void*)(rbx + 0x788)) - LD32((void*)(rbx + 0x780)); e >>= 3; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 0, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)(rbx + 0x648), (void*)(rbp + 0x218));
    guard_call(g, LD8(rbp + 0x30F));
    { u32 e = LD32((void*)(rbx + 0x650)) - LD32((void*)(rbx + 0x648)); e >>= 3; e *= 0xFFFF8E39u; e -= 1; ST16(rbp + 0x1A, (u16)e); }
    sub_6762270((void*)(rbx + 0x660), (void*)(rbp + 0x1E8));
    { u32 e = LD32((void*)(rbx + 0x668)) - LD32((void*)(rbx + 0x660)); e >>= 2; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 0x18, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    r15 = LD((void*)(rbx + 0x770));
    if (r15 == LD((void*)(rbx + 0x778))) goto L_0x66c9e3b;

    // 0x66c9dfe..0x66c9e3b: basic block 28
    // 0x66c9dfe  mov rax,[rbp+0x160]
    // 0x66c9e05  mov [r15],rax
    // 0x66c9e08  lea rcx,[r15+8]
    // 0x66c9e0c  mov rdx,r14
    // 0x66c9e0f  call 0xE869FF0
    // 0x66c9e14  nop
    // 0x66c9e15  mov rax,[rbp+0x1E0]
    // 0x66c9e1c  mov [r15+0x80],rax
    // 0x66c9e23  mov qword ptr [rbp+0x1E0],0
    // 0x66c9e2e  add qword ptr [rbx+0x770],0x88
    // 0x66c9e39  jmp short 0x66C9E52
    // -> if jmp goto L_0x66c9e52
    // translated translate statements for this block
    L_0x66c9dfe:;
    ST((void*)(r15), LD((void*)(rbp + 0x160)));
    sub_e869ff0((void*)(r15 + 8), (void*)r14);
    ST((void*)(r15 + 0x80), LD((void*)(rbp + 0x1E0)));
    ST(rbp + 0x1E0, 0);
    ST((void*)(rbx + 0x770), LD((void*)(rbx + 0x770)) + 0x88);
    goto L_0x66c9e52;

    // 0x66c9e3b..0x66c9e52: basic block 29
    // 0x66c9e3b  lea r8,[rbp+0x160]
    // 0x66c9e42  lea rcx,[rbx+0x768]
    // 0x66c9e49  mov rdx,r15
    // 0x66c9e4c  call 0x6760710
    // 0x66c9e51  nop
    // -> if fallthrough goto L_0x66c9e52
    // translated translate statements for this block
    L_0x66c9e3b:;
    sub_6760710((void*)(rbx + 0x768), (void*)r15, (void*)(rbp + 0x160));

    // 0x66c9e52..0x66c9ec5: basic block 30
    // 0x66c9e52  mov rcx,[0x1233E1B0]
    // 0x66c9e59  mov rax,[rcx]
    // 0x66c9e5c  mov rax,[rax+0x10]
    // 0x66c9e60  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c9e67  call qword ptr [0xF99FFA0]
    // 0x66c9e6d  nop
    // 0x66c9e6e  mov qword ptr [rbp-0x28],0x3003000
    // 0x66c9e76  mov eax,[rbx+0x770]
    // 0x66c9e7c  sub eax,[rbx+0x768]
    // 0x66c9e82  shr eax,3
    // 0x66c9e85  imul eax,0xFFFFF0F1
    // 0x66c9e8b  dec eax
    // 0x66c9e8d  mov [rbp+2],ax
    // 0x66c9e91  mov rcx,[0x1233E1B0]
    // 0x66c9e98  mov rax,[rcx]
    // 0x66c9e9b  mov rax,[rax+0x10]
    // 0x66c9e9f  mov dl,0x4A
    // 0x66c9ea1  call qword ptr [0xF99FFA0]
    // 0x66c9ea7  nop
    // 0x66c9ea8  mov [rbp+0x30F],al
    // 0x66c9eae  lea r8,[rbp+0x108]
    // 0x66c9eb5  mov rdx,[rbx+0x758]
    // 0x66c9ebc  cmp rdx,[rbx+0x760]
    // 0x66c9ec3  je short 0x66C9F39
    // -> if *(ret@66c9cc3+0x758) == *(ret@66c9cc3+0x760) goto L_0x66c9f39
    // -> if *(ret@66c9cc3+0x758) != *(ret@66c9cc3+0x760) goto L_0x66c9ec5
    // translated translate statements for this block
    L_0x66c9e52:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x3003000);
    { u32 e = LD32((void*)(rbx + 0x770)) - LD32((void*)(rbx + 0x768)); e >>= 3; e *= 0xFFFFF0F1u; e -= 1; ST16(rbp + 2, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    r8 = (U)(rbp + 0x108);
    rdx = LD((void*)(rbx + 0x758));
    if (rdx == LD((void*)(rbx + 0x760))) goto L_0x66c9f39;

    // 0x66c9ec5..0x66c9f39: basic block 31
    // 0x66c9ec5  lea rax,[rbp+0x130]
    // 0x66c9ecc  mov ecx,[r8+0x10]
    // 0x66c9ed0  mov [rdx+0x10],ecx
    // 0x66c9ed3  movups xmm0,[r8]
    // 0x66c9ed7  movups [rdx],xmm0
    // 0x66c9eda  movzx ecx,byte ptr [rbp+0x11C]
    // 0x66c9ee1  mov [rdx+0x14],cl
    // 0x66c9ee4  movss xmm0,[rbp+0x120]
    // 0x66c9eec  movss [rdx+0x18],xmm0
    // 0x66c9ef1  movss xmm0,[rbp+0x124]
    // 0x66c9ef9  movss [rdx+0x1C],xmm0
    // 0x66c9efe  movss xmm0,[rbp+0x128]
    // 0x66c9f06  movss [rdx+0x20],xmm0
    // 0x66c9f0b  movss xmm0,[rbp+0x12C]
    // 0x66c9f13  movss [rdx+0x24],xmm0
    // 0x66c9f18  movups xmm0,[rax]
    // 0x66c9f1b  movups xmm1,[rax+0x10]
    // 0x66c9f1f  movups xmm2,[rax+0x1F]
    // 0x66c9f23  movups [rdx+0x28],xmm0
    // 0x66c9f27  movups [rdx+0x38],xmm1
    // 0x66c9f2b  movups [rdx+0x47],xmm2
    // 0x66c9f2f  add qword ptr [rbx+0x758],0x58
    // 0x66c9f37  jmp short 0x66C9F46
    // -> if jmp goto L_0x66c9f46
    // translated translate statements for this block
    L_0x66c9ec5:;
    rax = (U)(rbp + 0x130);
    ST32((void*)(rdx + 0x10), LD32((void*)(r8 + 0x10)));
    std::memcpy((void*)rdx, (void*)r8, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rbp + 0x11C)));
    STF((void*)(rdx + 0x18), LDF((void*)(rbp + 0x120)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rbp + 0x124)));
    STF((void*)(rdx + 0x20), LDF((void*)(rbp + 0x128)));
    STF((void*)(rdx + 0x24), LDF((void*)(rbp + 0x12C)));
    std::memcpy((void*)(rdx + 0x28), (void*)rax, 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rax + 0x10), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rax + 0x1F), 16);
    ST((void*)(rbx + 0x758), LD((void*)(rbx + 0x758)) + 0x58);
    goto L_0x66c9f46;

    // 0x66c9f39..0x66c9f46: basic block 32
    // 0x66c9f39  lea rcx,[rbx+0x750]
    // 0x66c9f40  call 0x6760A80
    // 0x66c9f45  nop
    // -> if fallthrough goto L_0x66c9f46
    // translated translate statements for this block
    L_0x66c9f39:;
    sub_6760a80((void*)(rbx + 0x750), (void*)rdx, (void*)r8);

    // 0x66c9f46..0x66c9faa: basic block 33
    // 0x66c9f46  mov rcx,[0x1233E1B0]
    // 0x66c9f4d  mov rax,[rcx]
    // 0x66c9f50  mov rax,[rax+0x10]
    // 0x66c9f54  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c9f5b  call qword ptr [0xF99FFA0]
    // 0x66c9f61  nop
    // 0x66c9f62  mov eax,[rbx+0x758]
    // 0x66c9f68  sub eax,[rbx+0x750]
    // 0x66c9f6e  shr eax,3
    // 0x66c9f71  imul eax,0xFFFF8BA3
    // 0x66c9f77  dec eax
    // 0x66c9f79  mov [rbp+4],ax
    // 0x66c9f7d  mov rcx,[0x1233E1B0]
    // 0x66c9f84  mov rax,[rcx]
    // 0x66c9f87  mov rax,[rax+0x10]
    // 0x66c9f8b  mov dl,0x4A
    // 0x66c9f8d  call qword ptr [0xF99FFA0]
    // 0x66c9f93  nop
    // 0x66c9f94  mov [rbp+0x30F],al
    // 0x66c9f9a  mov rdx,[rbx+0x8A8]
    // 0x66c9fa1  cmp rdx,[rbx+0x8B0]
    // 0x66c9fa8  je short 0x66C9FBE
    // -> if *(ret@66c9cc3+0x8A8) == *(ret@66c9cc3+0x8B0) goto L_0x66c9fbe
    // -> if *(ret@66c9cc3+0x8A8) != *(ret@66c9cc3+0x8B0) goto L_0x66c9faa
    // translated translate statements for this block
    L_0x66c9f46:;
    guard_call(g, LD8(rbp + 0x30F));
    { u32 e = LD32((void*)(rbx + 0x758)) - LD32((void*)(rbx + 0x750)); e >>= 3; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 4, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x8A8));
    if (rdx == LD((void*)(rbx + 0x8B0))) goto L_0x66c9fbe;

    // 0x66c9faa..0x66c9fbe: basic block 34
    // 0x66c9faa  movzx eax,word ptr [rbp+0x100]
    // 0x66c9fb1  mov [rdx],ax
    // 0x66c9fb4  add qword ptr [rbx+0x8A8],2
    // 0x66c9fbc  jmp short 0x66C9FD2
    // -> if jmp goto L_0x66c9fd2
    // translated translate statements for this block
    L_0x66c9faa:;
    ST16((void*)rdx, LD16((void*)(rbp + 0x100)));
    ST((void*)(rbx + 0x8A8), LD((void*)(rbx + 0x8A8)) + 2);
    goto L_0x66c9fd2;

    // 0x66c9fbe..0x66c9fd2: basic block 35
    // 0x66c9fbe  lea r8,[rbp+0x100]
    // 0x66c9fc5  lea rcx,[rbx+0x8A0]
    // 0x66c9fcc  call 0x1EF6F90
    // 0x66c9fd1  nop
    // -> if fallthrough goto L_0x66c9fd2
    // translated translate statements for this block
    L_0x66c9fbe:;
    sub_1ef6f90((void*)(rbx + 0x8A0), (void*)rdx, (void*)(rbp + 0x100));

    // 0x66c9fd2..0x66ca037: basic block 36
    // 0x66c9fd2  mov rcx,[0x1233E1B0]
    // 0x66c9fd9  mov rax,[rcx]
    // 0x66c9fdc  mov rax,[rax+0x10]
    // 0x66c9fe0  movzx edx,byte ptr [rbp+0x30F]
    // 0x66c9fe7  call qword ptr [0xF99FFA0]
    // 0x66c9fed  nop
    // 0x66c9fee  mov qword ptr [rbp-0x28],0x3007001
    // 0x66c9ff6  mov eax,[rbx+0x8A8]
    // 0x66c9ffc  sub eax,[rbx+0x8A0]
    // 0x66ca002  shr eax,1
    // 0x66ca004  dec eax
    // 0x66ca006  mov [rbp-0x18],ax
    // 0x66ca00a  mov rcx,[0x1233E1B0]
    // 0x66ca011  mov rax,[rcx]
    // 0x66ca014  mov rax,[rax+0x10]
    // 0x66ca018  mov dl,0x4A
    // 0x66ca01a  call qword ptr [0xF99FFA0]
    // 0x66ca020  nop
    // 0x66ca021  mov [rbp+0x30F],al
    // 0x66ca027  mov rdx,[rbx+0x200]
    // 0x66ca02e  cmp rdx,[rbx+0x208]
    // 0x66ca035  je short 0x66CA043
    // -> if *(ret@66c9cc3+0x200) == *(ret@66c9cc3+0x208) goto L_0x66ca043
    // -> if *(ret@66c9cc3+0x200) != *(ret@66c9cc3+0x208) goto L_0x66ca037
    // translated translate statements for this block
    L_0x66c9fd2:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x3007001);
    { u32 e = LD32((void*)(rbx + 0x8A8)) - LD32((void*)(rbx + 0x8A0)); e >>= 1; e -= 1; ST16(rbp - 0x18, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x200));
    if (rdx == LD((void*)(rbx + 0x208))) goto L_0x66ca043;

    // 0x66ca037..0x66ca043: basic block 37
    // 0x66ca037  inc rdx
    // 0x66ca03a  mov [rbx+0x200],rdx
    // 0x66ca041  jmp short 0x66CA050
    // -> if jmp goto L_0x66ca050
    // translated translate statements for this block
    L_0x66ca037:;
    rdx += 1;
    ST((void*)(rbx + 0x200), rdx);
    goto L_0x66ca050;

    // 0x66ca043..0x66ca050: basic block 38
    // 0x66ca043  lea rcx,[rbx+0x1F8]
    // 0x66ca04a  call 0x6760E60
    // 0x66ca04f  nop
    // -> if fallthrough goto L_0x66ca050
    // translated translate statements for this block
    L_0x66ca043:;
    sub_6760e60((void*)(rbx+0x1F8), (void*)rdx);

    // 0x66ca050..0x66ca0b3: basic block 39
    // 0x66ca050  mov rcx,[0x1233E1B0]
    // 0x66ca057  mov rax,[rcx]
    // 0x66ca05a  mov rax,[rax+0x10]
    // 0x66ca05e  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca065  call qword ptr [0xF99FFA0]
    // 0x66ca06b  nop
    // 0x66ca06c  mov qword ptr [rbp-0x20],0x80
    // 0x66ca074  mov eax,[rbx+0x1F8]
    // 0x66ca07a  not eax
    // 0x66ca07c  add eax,[rbx+0x200]
    // 0x66ca082  mov [rbp+0x76],ax
    // 0x66ca086  mov rcx,[0x1233E1B0]
    // 0x66ca08d  mov rax,[rcx]
    // 0x66ca090  mov rax,[rax+0x10]
    // 0x66ca094  mov dl,0x4A
    // 0x66ca096  call qword ptr [0xF99FFA0]
    // 0x66ca09c  nop
    // 0x66ca09d  mov [rbp+0x30F],al
    // 0x66ca0a3  mov rdx,[rbx+0x698]
    // 0x66ca0aa  cmp rdx,[rbx+0x6A0]
    // 0x66ca0b1  je short 0x66CA0C7
    // -> if *(ret@66c9cc3+0x698) == *(ret@66c9cc3+0x6A0) goto L_0x66ca0c7
    // -> if *(ret@66c9cc3+0x698) != *(ret@66c9cc3+0x6A0) goto L_0x66ca0b3
    // translated translate statements for this block
    L_0x66ca050:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x20, 0x80);
    { u32 e = (~LD32((void*)(rbx + 0x1F8))) + LD32((void*)(rbx + 0x200)); ST16(rbp + 0x76, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x698));
    if (rdx == LD((void*)(rbx + 0x6A0))) goto L_0x66ca0c7;

    // 0x66ca0b3..0x66ca0c7: basic block 40
    // 0x66ca0b3  movzx eax,word ptr [rbp+0xF0]
    // 0x66ca0ba  mov [rdx],ax
    // 0x66ca0bd  add qword ptr [rbx+0x698],2
    // 0x66ca0c5  jmp short 0x66CA0DB
    // -> if jmp goto L_0x66ca0db
    // translated translate statements for this block
    L_0x66ca0b3:;
    ST16((void*)rdx, LD16((void*)(rbp + 0xF0)));
    ST((void*)(rbx + 0x698), LD((void*)(rbx + 0x698)) + 2);
    goto L_0x66ca0db;

    // 0x66ca0c7..0x66ca0db: basic block 41
    // 0x66ca0c7  lea r8,[rbp+0xF0]
    // 0x66ca0ce  lea rcx,[rbx+0x690]
    // 0x66ca0d5  call 0x1EF6F90
    // 0x66ca0da  nop
    // -> if fallthrough goto L_0x66ca0db
    // translated translate statements for this block
    L_0x66ca0c7:;
    sub_1ef6f90((void*)(rbx + 0x690), (void*)rdx, (void*)(rbp + 0xF0));

    // 0x66ca0db..0x66ca138: basic block 42
    // 0x66ca0db  mov rcx,[0x1233E1B0]
    // 0x66ca0e2  mov rax,[rcx]
    // 0x66ca0e5  mov rax,[rax+0x10]
    // 0x66ca0e9  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca0f0  call qword ptr [0xF99FFA0]
    // 0x66ca0f6  nop
    // 0x66ca0f7  mov eax,[rbx+0x698]
    // 0x66ca0fd  sub eax,[rbx+0x690]
    // 0x66ca103  shr eax,1
    // 0x66ca105  dec eax
    // 0x66ca107  mov [rbp+0x14],ax
    // 0x66ca10b  mov rcx,[0x1233E1B0]
    // 0x66ca112  mov rax,[rcx]
    // 0x66ca115  mov rax,[rax+0x10]
    // 0x66ca119  mov dl,0x4A
    // 0x66ca11b  call qword ptr [0xF99FFA0]
    // 0x66ca121  nop
    // 0x66ca122  mov [rbp+0x30F],al
    // 0x66ca128  mov rdx,[rbx+0x308]
    // 0x66ca12f  cmp rdx,[rbx+0x310]
    // 0x66ca136  je short 0x66CA144
    // -> if *(ret@66c9cc3+0x308) == *(ret@66c9cc3+0x310) goto L_0x66ca144
    // -> if *(ret@66c9cc3+0x308) != *(ret@66c9cc3+0x310) goto L_0x66ca138
    // translated translate statements for this block
    L_0x66ca0db:;
    guard_call(g, LD8(rbp + 0x30F));
    { u32 e = LD32((void*)(rbx + 0x698)) - LD32((void*)(rbx + 0x690)); e >>= 1; e -= 1; ST16(rbp + 0x14, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x308));
    if (rdx == LD((void*)(rbx + 0x310))) goto L_0x66ca144;

    // 0x66ca138..0x66ca144: basic block 43
    // 0x66ca138  inc rdx
    // 0x66ca13b  mov [rbx+0x308],rdx
    // 0x66ca142  jmp short 0x66CA151
    // -> if jmp goto L_0x66ca151
    // translated translate statements for this block
    L_0x66ca138:;
    rdx += 1;
    ST((void*)(rbx + 0x308), rdx);
    goto L_0x66ca151;

    // 0x66ca144..0x66ca151: basic block 44
    // 0x66ca144  lea rcx,[rbx+0x300]
    // 0x66ca14b  call 0x6760E60
    // 0x66ca150  nop
    // -> if fallthrough goto L_0x66ca151
    // translated translate statements for this block
    L_0x66ca144:;
    sub_6760e60((void*)(rbx+0x300), (void*)rdx);

    // 0x66ca151..0x66ca1ba: basic block 45
    // 0x66ca151  mov rcx,[0x1233E1B0]
    // 0x66ca158  mov rax,[rcx]
    // 0x66ca15b  mov rax,[rax+0x10]
    // 0x66ca15f  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca166  call qword ptr [0xF99FFA0]
    // 0x66ca16c  nop
    // 0x66ca16d  mov rax,0x1000000003407001
    // 0x66ca177  mov [rbp-0x28],rax
    // 0x66ca17b  mov eax,[rbx+0x300]
    // 0x66ca181  not eax
    // 0x66ca183  add eax,[rbx+0x308]
    // 0x66ca189  mov [rbp+0x60],ax
    // 0x66ca18d  mov rcx,[0x1233E1B0]
    // 0x66ca194  mov rax,[rcx]
    // 0x66ca197  mov rax,[rax+0x10]
    // 0x66ca19b  mov dl,0x4A
    // 0x66ca19d  call qword ptr [0xF99FFA0]
    // 0x66ca1a3  nop
    // 0x66ca1a4  mov [rbp+0x30F],al
    // 0x66ca1aa  mov rdx,[rbx+0x578]
    // 0x66ca1b1  cmp rdx,[rbx+0x580]
    // 0x66ca1b8  je short 0x66CA1C6
    // -> if *(ret@66c9cc3+0x578) == *(ret@66c9cc3+0x580) goto L_0x66ca1c6
    // -> if *(ret@66c9cc3+0x578) != *(ret@66c9cc3+0x580) goto L_0x66ca1ba
    // translated translate statements for this block
    L_0x66ca151:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1000000003407001ull);
    { u32 e = (~LD32((void*)(rbx + 0x300))) + LD32((void*)(rbx + 0x308)); ST16(rbp + 0x60, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x578));
    if (rdx == LD((void*)(rbx + 0x580))) goto L_0x66ca1c6;

    // 0x66ca1ba..0x66ca1c6: basic block 46
    // 0x66ca1ba  inc rdx
    // 0x66ca1bd  mov [rbx+0x578],rdx
    // 0x66ca1c4  jmp short 0x66CA1D3
    // -> if jmp goto L_0x66ca1d3
    // translated translate statements for this block
    L_0x66ca1ba:;
    rdx += 1;
    ST((void*)(rbx + 0x578), rdx);
    goto L_0x66ca1d3;

    // 0x66ca1c6..0x66ca1d3: basic block 47
    // 0x66ca1c6  lea rcx,[rbx+0x570]
    // 0x66ca1cd  call 0x6760E60
    // 0x66ca1d2  nop
    // -> if fallthrough goto L_0x66ca1d3
    // translated translate statements for this block
    L_0x66ca1c6:;
    sub_6760e60((void*)(rbx+0x570), (void*)rdx);

    // 0x66ca1d3..0x66ca22e: basic block 48
    // 0x66ca1d3  mov rcx,[0x1233E1B0]
    // 0x66ca1da  mov rax,[rcx]
    // 0x66ca1dd  mov rax,[rax+0x10]
    // 0x66ca1e1  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca1e8  call qword ptr [0xF99FFA0]
    // 0x66ca1ee  nop
    // 0x66ca1ef  mov eax,[rbx+0x570]
    // 0x66ca1f5  not eax
    // 0x66ca1f7  add eax,[rbx+0x578]
    // 0x66ca1fd  mov [rbp+0x2C],ax
    // 0x66ca201  mov rcx,[0x1233E1B0]
    // 0x66ca208  mov rax,[rcx]
    // 0x66ca20b  mov rax,[rax+0x10]
    // 0x66ca20f  mov dl,0x4A
    // 0x66ca211  call qword ptr [0xF99FFA0]
    // 0x66ca217  nop
    // 0x66ca218  mov [rbp+0x30F],al
    // 0x66ca21e  mov rdx,[rbx+0x6E0]
    // 0x66ca225  cmp rdx,[rbx+0x6E8]
    // 0x66ca22c  je short 0x66CA23A
    // -> if *(ret@66c9cc3+0x6E0) == *(ret@66c9cc3+0x6E8) goto L_0x66ca23a
    // -> if *(ret@66c9cc3+0x6E0) != *(ret@66c9cc3+0x6E8) goto L_0x66ca22e
    // translated translate statements for this block
    L_0x66ca1d3:;
    guard_call(g, LD8(rbp + 0x30F));
    { u32 e = (~LD32((void*)(rbx + 0x570))) + LD32((void*)(rbx + 0x578)); ST16(rbp + 0x2C, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x6E0));
    if (rdx == LD((void*)(rbx + 0x6E8))) goto L_0x66ca23a;

    // 0x66ca22e..0x66ca23a: basic block 49
    // 0x66ca22e  inc rdx
    // 0x66ca231  mov [rbx+0x6E0],rdx
    // 0x66ca238  jmp short 0x66CA247
    // -> if jmp goto L_0x66ca247
    // translated translate statements for this block
    L_0x66ca22e:;
    rdx += 1;
    ST((void*)(rbx + 0x6E0), rdx);
    goto L_0x66ca247;

    // 0x66ca23a..0x66ca247: basic block 50
    // 0x66ca23a  lea rcx,[rbx+0x6D8]
    // 0x66ca241  call 0x6760E60
    // 0x66ca246  nop
    // -> if fallthrough goto L_0x66ca247
    // translated translate statements for this block
    L_0x66ca23a:;
    sub_6760e60((void*)(rbx+0x6D8), (void*)rdx);

    // 0x66ca247..0x66ca2b0: basic block 51
    // 0x66ca247  mov rcx,[0x1233E1B0]
    // 0x66ca24e  mov rax,[rcx]
    // 0x66ca251  mov rax,[rax+0x10]
    // 0x66ca255  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca25c  call qword ptr [0xF99FFA0]
    // 0x66ca262  nop
    // 0x66ca263  mov rax,0x1000000403487001
    // 0x66ca26d  mov [rbp-0x28],rax
    // 0x66ca271  mov eax,[rbx+0x6D8]
    // 0x66ca277  not eax
    // 0x66ca279  add eax,[rbx+0x6E0]
    // 0x66ca27f  mov [rbp+0xE],ax
    // 0x66ca283  mov rcx,[0x1233E1B0]
    // 0x66ca28a  mov rax,[rcx]
    // 0x66ca28d  mov rax,[rax+0x10]
    // 0x66ca291  mov dl,0x4A
    // 0x66ca293  call qword ptr [0xF99FFA0]
    // 0x66ca299  nop
    // 0x66ca29a  mov [rbp+0x30F],al
    // 0x66ca2a0  mov rdx,[rbx+0x890]
    // 0x66ca2a7  cmp rdx,[rbx+0x898]
    // 0x66ca2ae  je short 0x66CA2BC
    // -> if *(ret@66c9cc3+0x890) == *(ret@66c9cc3+0x898) goto L_0x66ca2bc
    // -> if *(ret@66c9cc3+0x890) != *(ret@66c9cc3+0x898) goto L_0x66ca2b0
    // translated translate statements for this block
    L_0x66ca247:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1000000403487001ull);
    { u32 e = (~LD32((void*)(rbx + 0x6D8))) + LD32((void*)(rbx + 0x6E0)); ST16(rbp + 0xE, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rbx + 0x890));
    if (rdx == LD((void*)(rbx + 0x898))) goto L_0x66ca2bc;

    // 0x66ca2b0..0x66ca2bc: basic block 52
    // 0x66ca2b0  inc rdx
    // 0x66ca2b3  mov [rbx+0x890],rdx
    // 0x66ca2ba  jmp short 0x66CA2C9
    // -> if jmp goto L_0x66ca2c9
    // translated translate statements for this block
    L_0x66ca2b0:;
    rdx += 1;
    ST((void*)(rbx + 0x890), rdx);
    goto L_0x66ca2c9;

    // 0x66ca2bc..0x66ca2c9: basic block 53
    // 0x66ca2bc  lea rcx,[rbx+0x888]
    // 0x66ca2c3  call 0x6760E60
    // 0x66ca2c8  nop
    // -> if fallthrough goto L_0x66ca2c9
    // translated translate statements for this block
    L_0x66ca2bc:;
    sub_6760e60((void*)(rbx+0x888), (void*)rdx);

    // 0x66ca2c9..0x66ca324: basic block 54
    // 0x66ca2c9  mov rcx,[0x1233E1B0]
    // 0x66ca2d0  mov rax,[rcx]
    // 0x66ca2d3  mov rax,[rax+0x10]
    // 0x66ca2d7  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca2de  call qword ptr [0xF99FFA0]
    // 0x66ca2e4  nop
    // 0x66ca2e5  mov eax,[rbx+0x888]
    // 0x66ca2eb  not eax
    // 0x66ca2ed  add eax,[rbx+0x890]
    // 0x66ca2f3  mov [rbp-0x16],ax
    // 0x66ca2f7  mov rcx,[0x1233E1B0]
    // 0x66ca2fe  mov rax,[rcx]
    // 0x66ca301  mov rax,[rax+0x10]
    // 0x66ca305  mov dl,0x4A
    // 0x66ca307  call qword ptr [0xF99FFA0]
    // 0x66ca30d  nop
    // 0x66ca30e  mov [rbp+0x30F],al
    // 0x66ca314  mov rax,[rbx+0x590]
    // 0x66ca31b  cmp rax,[rbx+0x598]
    // 0x66ca322  je short 0x66CA352
    // -> if *(ret@66c9cc3+0x590) == *(ret@66c9cc3+0x598) goto L_0x66ca352
    // -> if *(ret@66c9cc3+0x590) != *(ret@66c9cc3+0x598) goto L_0x66ca324
    // translated translate statements for this block
    L_0x66ca2c9:;
    guard_call(g, LD8(rbp + 0x30F));
    { u32 e = (~LD32((void*)(rbx + 0x888))) + LD32((void*)(rbx + 0x890)); ST16(rbp - 0x16, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 0x590));
    if (rax == LD((void*)(rbx + 0x598))) goto L_0x66ca352;

    // 0x66ca324..0x66ca352: basic block 55
    // 0x66ca324  lea rcx,[rax+0x10]
    // 0x66ca328  mov [rax],rcx
    // 0x66ca32b  mov rcx,0x100000000
    // 0x66ca335  mov [rax+8],rcx
    // 0x66ca339  lea rdx,[rbp+0xA0]
    // 0x66ca340  mov rcx,rax
    // 0x66ca343  call 0x6764990
    // 0x66ca348  add qword ptr [rbx+0x590],0x30
    // 0x66ca350  jmp short 0x66CA36C
    // -> if jmp goto L_0x66ca36c
    // translated translate statements for this block
    L_0x66ca324:;
    rcx = rax + 0x10;
    ST((void*)rax, rcx);
    rcx = 0x100000000ull;
    ST((void*)(rax + 8), rcx);
    sub_6764990((void*)rax, (void*)(rbp + 0xA0));
    ST((void*)(rbx + 0x590), LD((void*)(rbx + 0x590)) + 0x30);
    goto L_0x66ca36c;

    // 0x66ca352..0x66ca36c: basic block 56
    // 0x66ca352  mov rcx,rbx
    // 0x66ca355  add rcx,0x588
    // 0x66ca35c  lea r8,[rbp+0xA0]
    // 0x66ca363  mov rdx,rax
    // 0x66ca366  call 0x6765870
    // 0x66ca36b  nop
    // -> if fallthrough goto L_0x66ca36c
    // translated translate statements for this block
    L_0x66ca352:;
    sub_6765870((void*)(rbx + 0x588), (void*)rax, (void*)(rbp + 0xA0));

    // 0x66ca36c..0x66ca3d8: basic block 57
    // 0x66ca36c  mov rcx,[0x1233E1B0]
    // 0x66ca373  mov rax,[rcx]
    // 0x66ca376  mov rax,[rax+0x10]
    // 0x66ca37a  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca381  call qword ptr [0xF99FFA0]
    // 0x66ca387  nop
    // 0x66ca388  mov rax,0x1000000603487003
    // 0x66ca392  mov [rbp-0x28],rax
    // 0x66ca396  mov eax,[rbx+0x590]
    // 0x66ca39c  sub eax,[rbx+0x588]
    // 0x66ca3a2  shr eax,4
    // 0x66ca3a5  imul eax,0xFFFFAAAB
    // 0x66ca3ab  dec eax
    // 0x66ca3ad  mov [rbp+0x2A],ax
    // 0x66ca3b1  mov rcx,[0x1233E1B0]
    // 0x66ca3b8  mov rax,[rcx]
    // 0x66ca3bb  mov rax,[rax+0x10]
    // 0x66ca3bf  mov dl,0x4A
    // 0x66ca3c1  call qword ptr [0xF99FFA0]
    // 0x66ca3c7  nop
    // 0x66ca3c8  mov [rbp+0x30F],al
    // 0x66ca3ce  mov rax,[rbx+8]
    // 0x66ca3d2  cmp rax,[rbx+0x10]
    // 0x66ca3d6  je short 0x66CA3F4
    // -> if *(ret@66c9cc3+0x8) == *(ret@66c9cc3+0x10) goto L_0x66ca3f4
    // -> if *(ret@66c9cc3+0x8) != *(ret@66c9cc3+0x10) goto L_0x66ca3d8
    // translated translate statements for this block
    L_0x66ca36c:;
    guard_call(g, LD8(rbp + 0x30F));
    ST(rbp - 0x28, 0x1000000603487003ull);
    { u32 e = LD32((void*)(rbx + 0x590)) - LD32((void*)(rbx + 0x588)); e >>= 4; e *= 0xFFFFAAABu; e -= 1; ST16(rbp + 0x2A, (u16)e); }
    ST8(rbp + 0x30F, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rbx + 8));
    if (rax == LD((void*)(rbx + 0x10))) goto L_0x66ca3f4;

    // 0x66ca3d8..0x66ca3f4: basic block 58
    // 0x66ca3d8  lea rdx,[rbp-0x28]
    // 0x66ca3dc  mov r8d,0xC8
    // 0x66ca3e2  mov rcx,rax
    // 0x66ca3e5  call 0xEEC6EC0
    // 0x66ca3ea  add qword ptr [rbx+8],0xC8
    // 0x66ca3f2  jmp short 0x66CA404
    // -> if jmp goto L_0x66ca404
    // translated translate statements for this block
    L_0x66ca3d8:;
    sub_eec6ec0((void*)rax, (void*)(rbp - 0x28), (std::size_t)0xC8);
    ST((void*)(rbx + 8), LD((void*)(rbx + 8)) + 0xC8);
    goto L_0x66ca404;

    // 0x66ca3f4..0x66ca404: basic block 59
    // 0x66ca3f4  lea r8,[rbp-0x28]
    // 0x66ca3f8  mov rcx,rbx
    // 0x66ca3fb  mov rdx,rax
    // 0x66ca3fe  call 0x5ABA6D0
    // 0x66ca403  nop
    // -> if fallthrough goto L_0x66ca404
    // translated translate statements for this block
    L_0x66ca3f4:;
    sub_5aba6d0((void*)rbx, (void*)rax, (void*)(rbp - 0x28));

    // 0x66ca404..0x66ca439: basic block 60
    // 0x66ca404  mov rcx,[0x1233E1B0]
    // 0x66ca40b  mov rax,[rcx]
    // 0x66ca40e  mov rax,[rax+0x10]
    // 0x66ca412  movzx edx,byte ptr [rbp+0x30F]
    // 0x66ca419  call qword ptr [0xF99FFA0]
    // 0x66ca41f  nop
    // 0x66ca420  lea rcx,[rbp+0xA0]
    // 0x66ca427  call 0x676A480
    // 0x66ca42c  mov rbx,[rbp-0x58]
    // 0x66ca430  mov r14d,[rbp-0x50]
    // 0x66ca434  test r14,r14
    // 0x66ca437  je short 0x66CA47C
    // translated translate statements for this block
    L_0x66ca404:;
    guard_call(g, LD8(rbp + 0x30F));
    sub_676a480((void*)(rbp + 0xA0));
    rbx = LD((void*)(rbp - 0x58));
    r14 = LD32((void*)(rbp - 0x50));
    if (r14 == 0) goto L_0x66ca47c;

    // 0x66ca439..0x66ca442: basic block 61
    // 0x66ca439  shl r14,5
    // 0x66ca43d  xor r15d,r15d
    // 0x66ca440  jmp short 0x66CA459
    // -> if jmp goto L_0x66ca459
    // translated translate statements for this block
    L_0x66ca439:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66ca459;

    // 0x66ca442..0x66ca450: basic block 62
    // 0x66ca442  nop [rax+rax]
    // -> if fallthrough goto L_0x66ca450
    // translated translate statements for this block
    L_0x66ca442:;
    ;

    // 0x66ca450..0x66ca459: basic block 63
    // 0x66ca450  add r15,0x20
    // 0x66ca454  cmp r14,r15
    // 0x66ca457  je short 0x66CA478
    // translated translate statements for this block
    L_0x66ca450:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66ca478;

    // 0x66ca459..0x66ca463: basic block 64
    // 0x66ca459  mov rcx,[rbx+r15+8]
    // 0x66ca45e  test rcx,rcx
    // 0x66ca461  je short 0x66CA450
    // translated translate statements for this block
    L_0x66ca459:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66ca450;

    // 0x66ca463..0x66ca469: basic block 65
    // 0x66ca463  lock dec dword ptr [rcx+0xC]
    // 0x66ca467  jne short 0x66CA450
    // translated translate statements for this block
    L_0x66ca463:;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66ca450;

    // 0x66ca469..0x66ca478: basic block 66
    // 0x66ca469  mov rax,[rcx]
    // 0x66ca46c  mov rax,[rax+8]
    // 0x66ca470  call qword ptr [0xF99FFA0]
    // 0x66ca476  jmp short 0x66CA450
    // -> if jmp goto L_0x66ca450
    // translated translate statements for this block
    L_0x66ca469:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66ca450;

    // 0x66ca478..0x66ca47c: basic block 67
    // 0x66ca478  mov rbx,[rbp-0x58]
    // -> if fallthrough goto L_0x66ca47c
    // translated translate statements for this block
    L_0x66ca478:;
    rbx = LD((void*)(rbp - 0x58));

    // 0x66ca47c..0x66ca481: basic block 68
    // 0x66ca47c  cmp r13,rbx
    // 0x66ca47f  je short 0x66CA49E
    // translated translate statements for this block
    L_0x66ca47c:;
    if (r13 == rbx) goto L_0x66ca49e;

    // 0x66ca481..0x66ca48d: basic block 69
    // 0x66ca481  mov rcx,[0x1233E1A8]
    // 0x66ca488  test rbx,rbx
    // 0x66ca48b  je short 0x66CA49E
    // translated translate statements for this block
    L_0x66ca481:;
    rcx = LD((void*)native::gameData<U>(0x1233E1A8));
    if (rbx == 0) goto L_0x66ca49e;

    // 0x66ca48d..0x66ca49e: basic block 70
    // 0x66ca48d  mov rax,[rcx]
    // 0x66ca490  mov rax,[rax+0x10]
    // 0x66ca494  mov rdx,rbx
    // 0x66ca497  call qword ptr [0xF99FFA0]
    // 0x66ca49d  nop
    // -> if fallthrough goto L_0x66ca49e
    // translated translate statements for this block
    L_0x66ca48d:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);

    // 0x66ca49e..0x66ca4b1: basic block 71
    // 0x66ca49e  mov rbx,[rbp+0x2B8]
    // 0x66ca4a5  mov r14d,[rbp+0x2C0]
    // 0x66ca4ac  test r14,r14
    // 0x66ca4af  je short 0x66CA4EF
    // translated translate statements for this block
    L_0x66ca49e:;
    rbx = LD((void*)(rbp + 0x2B8));
    r14 = LD32((void*)(rbp + 0x2C0));
    if (r14 == 0) goto L_0x66ca4ef;

    // 0x66ca4b1..0x66ca4ba: basic block 72
    // 0x66ca4b1  shl r14,5
    // 0x66ca4b5  xor r15d,r15d
    // 0x66ca4b8  jmp short 0x66CA4C9
    // -> if jmp goto L_0x66ca4c9
    // translated translate statements for this block
    L_0x66ca4b1:;
    r14 <<= 5;
    r15 = 0;
    goto L_0x66ca4c9;

    // 0x66ca4ba..0x66ca4c0: basic block 73
    // 0x66ca4ba  nop [rax+rax]
    // -> if fallthrough goto L_0x66ca4c0
    // translated translate statements for this block
    L_0x66ca4ba:;
    ;

    // 0x66ca4c0..0x66ca4c9: basic block 74
    // 0x66ca4c0  add r15,0x20
    // 0x66ca4c4  cmp r14,r15
    // 0x66ca4c7  je short 0x66CA4E8
    // translated translate statements for this block
    L_0x66ca4c0:;
    r15 += 0x20;
    if (r14 == r15) goto L_0x66ca4e8;

    // 0x66ca4c9..0x66ca4d3: basic block 75
    // 0x66ca4c9  mov rcx,[rbx+r15+8]
    // 0x66ca4ce  test rcx,rcx
    // 0x66ca4d1  je short 0x66CA4C0
    // translated translate statements for this block
    L_0x66ca4c9:;
    rcx = LD((void*)(rbx + r15 + 8));
    if (rcx == 0) goto L_0x66ca4c0;

    // 0x66ca4d3..0x66ca4d9: basic block 76
    // 0x66ca4d3  lock dec dword ptr [rcx+0xC]
    // 0x66ca4d7  jne short 0x66CA4C0
    // translated translate statements for this block
    L_0x66ca4d3:;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66ca4c0;

    // 0x66ca4d9..0x66ca4e8: basic block 77
    // 0x66ca4d9  mov rax,[rcx]
    // 0x66ca4dc  mov rax,[rax+8]
    // 0x66ca4e0  call qword ptr [0xF99FFA0]
    // 0x66ca4e6  jmp short 0x66CA4C0
    // -> if jmp goto L_0x66ca4c0
    // translated translate statements for this block
    L_0x66ca4d9:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66ca4c0;

    // 0x66ca4e8..0x66ca4ef: basic block 78
    // 0x66ca4e8  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x66ca4ef
    // translated translate statements for this block
    L_0x66ca4e8:;
    rbx = LD((void*)(rbp + 0x2B8));

    // 0x66ca4ef..0x66ca4fb: basic block 79
    // 0x66ca4ef  lea rax,[rbp+0x2C8]
    // 0x66ca4f6  cmp rax,rbx
    // 0x66ca4f9  je short 0x66CA518
    // translated translate statements for this block
    L_0x66ca4ef:;
    rax = (U)(rbp + 0x2C8);
    if (rax == rbx) goto L_0x66ca518;

    // 0x66ca4fb..0x66ca507: basic block 80
    // 0x66ca4fb  mov rcx,[0x1233E1A8]
    // 0x66ca502  test rbx,rbx
    // 0x66ca505  je short 0x66CA518
    // translated translate statements for this block
    L_0x66ca4fb:;
    rcx = LD((void*)native::gameData<U>(0x1233E1A8));
    if (rbx == 0) goto L_0x66ca518;

    // 0x66ca507..0x66ca518: basic block 81
    // 0x66ca507  mov rax,[rcx]
    // 0x66ca50a  mov rax,[rax+0x10]
    // 0x66ca50e  mov rdx,rbx
    // 0x66ca511  call qword ptr [0xF99FFA0]
    // 0x66ca517  nop
    // -> if fallthrough goto L_0x66ca518
    // translated translate statements for this block
    L_0x66ca507:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 0x10));
    as_fn<void(*)(U,U)>(rax)(rcx, rbx);

    // 0x66ca518..0x66ca51f: basic block 82
    // 0x66ca518  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66ca51f
    // translated translate statements for this block
    L_0x66ca518:;
    rbx = LD((void*)(rbp + 0x2E8));

    // 0x66ca51f..0x66ca528: basic block 83
    // 0x66ca51f  test rbx,rbx
    // 0x66ca522  je 0x66CA5A5
    // translated translate statements for this block
    L_0x66ca51f:;
    if (rbx == 0) goto L_0x66ca5a5;

    // 0x66ca528..0x66ca534: basic block 84
    // 0x66ca528  mov r14,[rbp+0x2F0]
    // 0x66ca52f  cmp rbx,r14
    // 0x66ca532  jne short 0x66CA549
    // translated translate statements for this block
    L_0x66ca528:;
    r14 = LD((void*)(rbp + 0x2F0));
    if (rbx != r14) goto L_0x66ca549;
    goto L_0x66ca56e;

    // 0x66ca534..0x66ca536: basic block 85
    // 0x66ca534  jmp short 0x66CA56E
    // -> if jmp goto L_0x66ca56e
    // translated translate statements for this block
    L_0x66ca534:;
    goto L_0x66ca56e;

    // 0x66ca536..0x66ca540: basic block 86
    // 0x66ca536  nop [rax+rax]
    // -> if fallthrough goto L_0x66ca540
    // translated translate statements for this block
    L_0x66ca536:;
    ;

    // 0x66ca540..0x66ca549: basic block 87
    // 0x66ca540  add rbx,0x20
    // 0x66ca544  cmp rbx,r14
    // 0x66ca547  je short 0x66CA567
    // translated translate statements for this block
    L_0x66ca540:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66ca567;

    // 0x66ca549..0x66ca552: basic block 88
    // 0x66ca549  mov rcx,[rbx+8]
    // 0x66ca54d  test rcx,rcx
    // 0x66ca550  je short 0x66CA540
    // translated translate statements for this block
    L_0x66ca549:;
    rcx = LD((void*)(rbx + 8));
    if (rcx == 0) goto L_0x66ca540;

    // 0x66ca552..0x66ca558: basic block 89
    // 0x66ca552  lock dec dword ptr [rcx+0xC]
    // 0x66ca556  jne short 0x66CA540
    // translated translate statements for this block
    L_0x66ca552:;
    if (_InterlockedDecrement((long*)(rcx + 0xC)) != 0) goto L_0x66ca540;

    // 0x66ca558..0x66ca567: basic block 90
    // 0x66ca558  mov rax,[rcx]
    // 0x66ca55b  mov rax,[rax+8]
    // 0x66ca55f  call qword ptr [0xF99FFA0]
    // 0x66ca565  jmp short 0x66CA540
    // -> if jmp goto L_0x66ca540
    // translated translate statements for this block
    L_0x66ca558:;
    rax = LD((void*)rcx);
    rax = LD((void*)(rax + 8));
    as_fn<void(*)(U)>(rax)(rcx);
    goto L_0x66ca540;

    // 0x66ca567..0x66ca56e: basic block 91
    // 0x66ca567  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66ca56e
    // translated translate statements for this block
    L_0x66ca567:;
    rbx = LD((void*)(rbp + 0x2E8));

    // 0x66ca56e..0x66ca581: basic block 92
    // 0x66ca56e  mov rdx,[rbp+0x2F8]
    // 0x66ca575  sub rdx,rbx
    // 0x66ca578  cmp rdx,0x1000
    // 0x66ca57f  jb short 0x66CA59D
    // translated translate statements for this block
    L_0x66ca56e:;
    rdx = LD((void*)(rbp + 0x2F8));
    rdx -= rbx;
    if (rdx < 0x1000) goto L_0x66ca59d;

    // 0x66ca581..0x66ca596: basic block 93
    // 0x66ca581  mov rax,[rbx-8]
    // 0x66ca585  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66ca589  sub rbx,rax
    // 0x66ca58c  cmp rbx,0x20
    // 0x66ca590  jae 0x66CACB8
    // translated translate statements for this block
    L_0x66ca581:;
    rax = LD((void*)(rbx - 8));
    rbx -= 8;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x66cacb8;

    // 0x66ca596..0x66ca59d: basic block 94
    // 0x66ca596  add rdx,0x27
    // 0x66ca59a  mov rbx,rax
    // -> if fallthrough goto L_0x66ca59d
    // translated translate statements for this block
    L_0x66ca596:;
    rdx += 0x27;
    rbx = rax;

    // 0x66ca59d..0x66ca5a5: basic block 95
    // 0x66ca59d  mov rcx,rbx
    // 0x66ca5a0  call 0xE935700
    // -> if fallthrough goto L_0x66ca5a5
    // translated translate statements for this block
    L_0x66ca59d:;
    sub_e935700((void*)rbx);

    // 0x66ca5a5..0x66ca5b2: basic block 96
    // 0x66ca5a5  cmp r12,[rbp+0x300]
    // 0x66ca5ac  jne 0x66CAC9F
    // translated translate statements for this block
    L_0x66ca5a5:;
    if (r12 != LD((void*)(rbp + 0x300))) goto L_0x66cac9f;

    // 0x66ca5b2..0x66ca726: basic block 97
    // 0x66ca5b2  mov ecx,0x9D0
    // 0x66ca5b7  add rcx,[rdi+0x10]
    // 0x66ca5bb  lea rbx,[rsi+0x120]
    // 0x66ca5c2  lea r14,[rsi+0x168]
    // 0x66ca5c9  call 0x5ABA5C0
    // 0x66ca5ce  mov rdi,rax
    // 0x66ca5d1  xorps xmm0,xmm0
    // 0x66ca5d4  movups [rbp+0x158],xmm0
    // 0x66ca5db  movups [rbp+0x148],xmm0
    // 0x66ca5e2  movups [rbp+0x138],xmm0
    // 0x66ca5e9  movups [rbp+0x128],xmm0
    // 0x66ca5f0  movups [rbp+0x118],xmm0
    // 0x66ca5f7  movups [rbp+0x108],xmm0
    // 0x66ca5fe  movups [rbp+0xF8],xmm0
    // 0x66ca605  movups [rbp+0xE8],xmm0
    // 0x66ca60c  movups [rbp+0xD8],xmm0
    // 0x66ca613  movups [rbp+0xC8],xmm0
    // 0x66ca61a  movups [rbp+0xB8],xmm0
    // 0x66ca621  movups [rbp+0xA8],xmm0
    // 0x66ca628  lea rcx,[rax+0x780]
    // 0x66ca62f  mov rdx,r14
    // 0x66ca632  call 0x675F3B0
    // 0x66ca637  mov qword ptr [rbp+0xA0],0x1000
    // 0x66ca642  mov eax,[rdi+0x788]
    // 0x66ca648  sub eax,[rdi+0x780]
    // 0x66ca64e  shr eax,3
    // 0x66ca651  imul eax,0xFFFF8BA3
    // 0x66ca657  dec eax
    // 0x66ca659  mov [rbp+0xC8],ax
    // 0x66ca660  lea r14,[rdi+0x648]
    // 0x66ca667  mov rcx,[0x1233E1B0]
    // 0x66ca66e  mov rax,[rcx]
    // 0x66ca671  mov rax,[rax+0x10]
    // 0x66ca675  mov dl,0x4A
    // 0x66ca677  call qword ptr [0xF99FFA0]
    // 0x66ca67d  mov [rbp+0x300],al
    // 0x66ca683  mov rcx,r14
    // 0x66ca686  mov rdx,rbx
    // 0x66ca689  call 0x675FB30
    // 0x66ca68e  nop
    // 0x66ca68f  mov rcx,[0x1233E1B0]
    // 0x66ca696  mov rax,[rcx]
    // 0x66ca699  mov rax,[rax+0x10]
    // 0x66ca69d  movzx edx,byte ptr [rbp+0x300]
    // 0x66ca6a4  call qword ptr [0xF99FFA0]
    // 0x66ca6aa  nop
    // 0x66ca6ab  lea rdx,[rsi+0xF0]
    // 0x66ca6b2  mov eax,[rdi+0x650]
    // 0x66ca6b8  sub eax,[rdi+0x648]
    // 0x66ca6be  shr eax,3
    // 0x66ca6c1  imul eax,0xFFFF8E39
    // 0x66ca6c7  dec eax
    // 0x66ca6c9  mov [rbp+0xE2],ax
    // 0x66ca6d0  lea rcx,[rdi+0x660]
    // 0x66ca6d7  call 0x6762270
    // 0x66ca6dc  mov eax,[rdi+0x668]
    // 0x66ca6e2  sub eax,[rdi+0x660]
    // 0x66ca6e8  shr eax,2
    // 0x66ca6eb  imul eax,0xFFFF8BA3
    // 0x66ca6f1  dec eax
    // 0x66ca6f3  mov [rbp+0xE0],ax
    // 0x66ca6fa  mov rcx,[0x1233E1B0]
    // 0x66ca701  mov rax,[rcx]
    // 0x66ca704  mov rax,[rax+0x10]
    // 0x66ca708  mov dl,0x4A
    // 0x66ca70a  call qword ptr [0xF99FFA0]
    // 0x66ca710  mov [rbp+0x300],al
    // 0x66ca716  mov rbx,[rdi+0x770]
    // 0x66ca71d  cmp rbx,[rdi+0x778]
    // 0x66ca724  je short 0x66CA761
    // -> if *(ret@66ca5c9+0x770) == *(ret@66ca5c9+0x778) goto L_0x66ca761
    // -> if *(ret@66ca5c9+0x770) != *(ret@66ca5c9+0x778) goto L_0x66ca726
    // translated translate statements for this block
    L_0x66ca5b2:;
    rcx = 0x9D0 + LD((void*)(rdi + 0x10));
    rdi = (U)sub_5aba5c0(rcx);
    std::memset((void*)(rbp + 0xA8), 0, 0xC0);
    sub_675f3b0((void*)(rdi + 0x780), (void*)(rsi + 0x168));
    ST(rbp + 0xA0, 0x1000);
    { u32 e = LD32((void*)(rdi + 0x788)) - LD32((void*)(rdi + 0x780)); e >>= 3; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 0xC8, (u16)e); }
    r14 = rdi + 0x648;
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    sub_675fb30((void*)(rdi + 0x648), (void*)(rsi + 0x120));
    guard_call(g, LD8(rbp + 0x300));
    { u32 e = LD32((void*)(rdi + 0x650)) - LD32((void*)(rdi + 0x648)); e >>= 3; e *= 0xFFFF8E39u; e -= 1; ST16(rbp + 0xE2, (u16)e); }
    sub_6762270((void*)(rdi + 0x660), (void*)(rsi + 0xF0));
    { u32 e = LD32((void*)(rdi + 0x668)) - LD32((void*)(rdi + 0x660)); e >>= 2; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 0xE0, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rbx = LD((void*)(rdi + 0x770));
    if (rbx == LD((void*)(rdi + 0x778))) goto L_0x66ca761;

    // 0x66ca726..0x66ca761: basic block 98
    // 0x66ca726  mov rax,[rsi+0x68]
    // 0x66ca72a  mov [rbx],rax
    // 0x66ca72d  lea rcx,[rbx+8]
    // 0x66ca731  lea rdx,[rsi+0x70]
    // 0x66ca735  call 0xE869FF0
    // 0x66ca73a  nop
    // 0x66ca73b  mov rax,[rsi+0xE8]
    // 0x66ca742  mov [rbx+0x80],rax
    // 0x66ca749  mov qword ptr [rsi+0xE8],0
    // 0x66ca754  add qword ptr [rdi+0x770],0x88
    // 0x66ca75f  jmp short 0x66CA775
    // -> if jmp goto L_0x66ca775
    // translated translate statements for this block
    L_0x66ca726:;
    ST((void*)(rbx), LD((void*)(rsi + 0x68)));
    sub_e869ff0((void*)(rbx + 8), (void*)(rsi + 0x70));
    ST((void*)(rbx + 0x80), LD((void*)(rsi + 0xE8)));
    ST((void*)(rsi + 0xE8), 0);
    ST((void*)(rdi + 0x770), LD((void*)(rdi + 0x770)) + 0x88);
    goto L_0x66ca775;

    // 0x66ca761..0x66ca775: basic block 99
    // 0x66ca761  lea r8,[rsi+0x68]
    // 0x66ca765  lea rcx,[rdi+0x768]
    // 0x66ca76c  mov rdx,rbx
    // 0x66ca76f  call 0x6760710
    // 0x66ca774  nop
    // -> if fallthrough goto L_0x66ca775
    // translated translate statements for this block
    L_0x66ca761:;
    sub_6760710((void*)(rdi + 0x768), (void*)rbx, (void*)(rsi + 0x68));

    // 0x66ca775..0x66ca7ea: basic block 100
    // 0x66ca775  mov rcx,[0x1233E1B0]
    // 0x66ca77c  mov rax,[rcx]
    // 0x66ca77f  mov rax,[rax+0x10]
    // 0x66ca783  movzx edx,byte ptr [rbp+0x300]
    // 0x66ca78a  call qword ptr [0xF99FFA0]
    // 0x66ca790  nop
    // 0x66ca791  mov qword ptr [rbp+0xA0],0x3003000
    // 0x66ca79c  mov eax,[rdi+0x770]
    // 0x66ca7a2  sub eax,[rdi+0x768]
    // 0x66ca7a8  lea rbx,[rsi+0xC]
    // 0x66ca7ac  shr eax,3
    // 0x66ca7af  imul eax,0xFFFFF0F1
    // 0x66ca7b5  dec eax
    // 0x66ca7b7  mov [rbp+0xCA],ax
    // 0x66ca7be  mov rcx,[0x1233E1B0]
    // 0x66ca7c5  mov rax,[rcx]
    // 0x66ca7c8  mov rax,[rax+0x10]
    // 0x66ca7cc  mov dl,0x4A
    // 0x66ca7ce  call qword ptr [0xF99FFA0]
    // 0x66ca7d4  mov [rbp+0x300],al
    // 0x66ca7da  mov rdx,[rdi+0x758]
    // 0x66ca7e1  cmp rdx,[rdi+0x760]
    // 0x66ca7e8  je short 0x66CA847
    // -> if *(ret@66ca5c9+0x758) == *(ret@66ca5c9+0x760) goto L_0x66ca847
    // -> if *(ret@66ca5c9+0x758) != *(ret@66ca5c9+0x760) goto L_0x66ca7ea
    // translated translate statements for this block
    L_0x66ca775:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3003000);
    rbx = rsi + 0xC;
    { u32 e = LD32((void*)(rdi + 0x770)) - LD32((void*)(rdi + 0x768)); e >>= 3; e *= 0xFFFFF0F1u; e -= 1; ST16(rbp + 0xCA, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x758));
    if (rdx == LD((void*)(rdi + 0x760))) goto L_0x66ca847;

    // 0x66ca7ea..0x66ca847: basic block 101
    // 0x66ca7ea  mov eax,[rbx+0x10]
    // 0x66ca7ed  mov [rdx+0x10],eax
    // 0x66ca7f0  movups xmm0,[rbx]
    // 0x66ca7f3  movups [rdx],xmm0
    // 0x66ca7f6  movzx eax,byte ptr [rsi+0x20]
    // 0x66ca7fa  mov [rdx+0x14],al
    // 0x66ca7fd  movss xmm0,[rsi+0x24]
    // 0x66ca802  movss [rdx+0x18],xmm0
    // 0x66ca807  movss xmm0,[rsi+0x28]
    // 0x66ca80c  movss [rdx+0x1C],xmm0
    // 0x66ca811  movss xmm0,[rsi+0x2C]
    // 0x66ca816  movss [rdx+0x20],xmm0
    // 0x66ca81b  movss xmm0,[rsi+0x30]
    // 0x66ca820  movss [rdx+0x24],xmm0
    // 0x66ca825  movups xmm0,[rsi+0x34]
    // 0x66ca829  movups xmm1,[rsi+0x44]
    // 0x66ca82d  movups xmm2,[rsi+0x53]
    // 0x66ca831  movups [rdx+0x28],xmm0
    // 0x66ca835  movups [rdx+0x38],xmm1
    // 0x66ca839  movups [rdx+0x47],xmm2
    // 0x66ca83d  add qword ptr [rdi+0x758],0x58
    // 0x66ca845  jmp short 0x66CA857
    // -> if jmp goto L_0x66ca857
    // translated translate statements for this block
    L_0x66ca7ea:;
    ST32((void*)(rdx + 0x10), LD32((void*)(rbx + 0x10)));
    std::memcpy((void*)rdx, (void*)rbx, 16);
    ST8((void*)(rdx + 0x14), LD8((void*)(rsi + 0x20)));
    STF((void*)(rdx + 0x18), LDF((void*)(rsi + 0x24)));
    STF((void*)(rdx + 0x1C), LDF((void*)(rsi + 0x28)));
    STF((void*)(rdx + 0x20), LDF((void*)(rsi + 0x2C)));
    STF((void*)(rdx + 0x24), LDF((void*)(rsi + 0x30)));
    std::memcpy((void*)(rdx + 0x28), (void*)(rsi + 0x34), 16);
    std::memcpy((void*)(rdx + 0x38), (void*)(rsi + 0x44), 16);
    std::memcpy((void*)(rdx + 0x47), (void*)(rsi + 0x53), 16);
    ST((void*)(rdi + 0x758), LD((void*)(rdi + 0x758)) + 0x58);
    goto L_0x66ca857;

    // 0x66ca847..0x66ca857: basic block 102
    // 0x66ca847  lea rcx,[rdi+0x750]
    // 0x66ca84e  mov r8,rbx
    // 0x66ca851  call 0x6760A80
    // 0x66ca856  nop
    // -> if fallthrough goto L_0x66ca857
    // translated translate statements for this block
    L_0x66ca847:;
    sub_6760a80((void*)(rdi + 0x750), (void*)rdx, (void*)rbx);

    // 0x66ca857..0x66ca8c1: basic block 103
    // 0x66ca857  mov rcx,[0x1233E1B0]
    // 0x66ca85e  mov rax,[rcx]
    // 0x66ca861  mov rax,[rax+0x10]
    // 0x66ca865  movzx edx,byte ptr [rbp+0x300]
    // 0x66ca86c  call qword ptr [0xF99FFA0]
    // 0x66ca872  nop
    // 0x66ca873  mov eax,[rdi+0x758]
    // 0x66ca879  sub eax,[rdi+0x750]
    // 0x66ca87f  lea rbx,[rsi+8]
    // 0x66ca883  shr eax,3
    // 0x66ca886  imul eax,0xFFFF8BA3
    // 0x66ca88c  dec eax
    // 0x66ca88e  mov [rbp+0xCC],ax
    // 0x66ca895  mov rcx,[0x1233E1B0]
    // 0x66ca89c  mov rax,[rcx]
    // 0x66ca89f  mov rax,[rax+0x10]
    // 0x66ca8a3  mov dl,0x4A
    // 0x66ca8a5  call qword ptr [0xF99FFA0]
    // 0x66ca8ab  mov [rbp+0x300],al
    // 0x66ca8b1  mov rdx,[rdi+0x8A8]
    // 0x66ca8b8  cmp rdx,[rdi+0x8B0]
    // 0x66ca8bf  je short 0x66CA8D1
    // -> if *(ret@66ca5c9+0x8A8) == *(ret@66ca5c9+0x8B0) goto L_0x66ca8d1
    // -> if *(ret@66ca5c9+0x8A8) != *(ret@66ca5c9+0x8B0) goto L_0x66ca8c1
    // translated translate statements for this block
    L_0x66ca857:;
    guard_call(g, LD8(rbp + 0x300));
    rbx = rsi + 8;
    { u32 e = LD32((void*)(rdi + 0x758)) - LD32((void*)(rdi + 0x750)); e >>= 3; e *= 0xFFFF8BA3u; e -= 1; ST16(rbp + 0xCC, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x8A8));
    if (rdx == LD((void*)(rdi + 0x8B0))) goto L_0x66ca8d1;

    // 0x66ca8c1..0x66ca8d1: basic block 104
    // 0x66ca8c1  movzx eax,word ptr [rbx]
    // 0x66ca8c4  mov [rdx],ax
    // 0x66ca8c7  add qword ptr [rdi+0x8A8],2
    // 0x66ca8cf  jmp short 0x66CA8E1
    // -> if jmp goto L_0x66ca8e1
    // translated translate statements for this block
    L_0x66ca8c1:;
    ST16((void*)rdx, LD16((void*)rbx));
    ST((void*)(rdi + 0x8A8), LD((void*)(rdi + 0x8A8)) + 2);
    goto L_0x66ca8e1;

    // 0x66ca8d1..0x66ca8e1: basic block 105
    // 0x66ca8d1  lea rcx,[rdi+0x8A0]
    // 0x66ca8d8  mov r8,rbx
    // 0x66ca8db  call 0x1EF6F90
    // 0x66ca8e0  nop
    // -> if fallthrough goto L_0x66ca8e1
    // translated translate statements for this block
    L_0x66ca8d1:;
    sub_1ef6f90((void*)(rdi + 0x8A0), (void*)rdx, (void*)rbx);

    // 0x66ca8e1..0x66ca94b: basic block 106
    // 0x66ca8e1  mov rcx,[0x1233E1B0]
    // 0x66ca8e8  mov rax,[rcx]
    // 0x66ca8eb  mov rax,[rax+0x10]
    // 0x66ca8ef  movzx edx,byte ptr [rbp+0x300]
    // 0x66ca8f6  call qword ptr [0xF99FFA0]
    // 0x66ca8fc  nop
    // 0x66ca8fd  mov qword ptr [rbp+0xA0],0x3007001
    // 0x66ca908  mov eax,[rdi+0x8A8]
    // 0x66ca90e  sub eax,[rdi+0x8A0]
    // 0x66ca914  shr eax,1
    // 0x66ca916  dec eax
    // 0x66ca918  mov [rbp+0xB0],ax
    // 0x66ca91f  mov rcx,[0x1233E1B0]
    // 0x66ca926  mov rax,[rcx]
    // 0x66ca929  mov rax,[rax+0x10]
    // 0x66ca92d  mov dl,0x4A
    // 0x66ca92f  call qword ptr [0xF99FFA0]
    // 0x66ca935  mov [rbp+0x300],al
    // 0x66ca93b  mov rdx,[rdi+0x200]
    // 0x66ca942  cmp rdx,[rdi+0x208]
    // 0x66ca949  je short 0x66CA957
    // -> if *(ret@66ca5c9+0x200) == *(ret@66ca5c9+0x208) goto L_0x66ca957
    // -> if *(ret@66ca5c9+0x200) != *(ret@66ca5c9+0x208) goto L_0x66ca94b
    // translated translate statements for this block
    L_0x66ca8e1:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3007001);
    { u32 e = LD32((void*)(rdi + 0x8A8)) - LD32((void*)(rdi + 0x8A0)); e >>= 1; e -= 1; ST16(rbp + 0xB0, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x200));
    if (rdx == LD((void*)(rdi + 0x208))) goto L_0x66ca957;

    // 0x66ca94b..0x66ca957: basic block 107
    // 0x66ca94b  inc rdx
    // 0x66ca94e  mov [rdi+0x200],rdx
    // 0x66ca955  jmp short 0x66CA964
    // -> if jmp goto L_0x66ca964
    // translated translate statements for this block
    L_0x66ca94b:;
    rdx += 1;
    ST((void*)(rdi + 0x200), rdx);
    goto L_0x66ca964;

    // 0x66ca957..0x66ca964: basic block 108
    // 0x66ca957  lea rcx,[rdi+0x1F8]
    // 0x66ca95e  call 0x6760E60
    // 0x66ca963  nop
    // -> if fallthrough goto L_0x66ca964
    // translated translate statements for this block
    L_0x66ca957:;
    sub_6760e60((void*)(rdi+0x1F8), (void*)rdx);

    // 0x66ca964..0x66ca9d0: basic block 109
    // 0x66ca964  mov rcx,[0x1233E1B0]
    // 0x66ca96b  mov rax,[rcx]
    // 0x66ca96e  mov rax,[rax+0x10]
    // 0x66ca972  movzx edx,byte ptr [rbp+0x300]
    // 0x66ca979  call qword ptr [0xF99FFA0]
    // 0x66ca97f  nop
    // 0x66ca980  add rsi,4
    // 0x66ca984  mov qword ptr [rbp+0xA8],0x80
    // 0x66ca98f  mov eax,[rdi+0x1F8]
    // 0x66ca995  not eax
    // 0x66ca997  add eax,[rdi+0x200]
    // 0x66ca99d  mov [rbp+0x13E],ax
    // 0x66ca9a4  mov rcx,[0x1233E1B0]
    // 0x66ca9ab  mov rax,[rcx]
    // 0x66ca9ae  mov rax,[rax+0x10]
    // 0x66ca9b2  mov dl,0x4A
    // 0x66ca9b4  call qword ptr [0xF99FFA0]
    // 0x66ca9ba  mov [rbp+0x300],al
    // 0x66ca9c0  mov rdx,[rdi+0x698]
    // 0x66ca9c7  cmp rdx,[rdi+0x6A0]
    // 0x66ca9ce  je short 0x66CA9E0
    // -> if *(ret@66ca5c9+0x698) == *(ret@66ca5c9+0x6A0) goto L_0x66ca9e0
    // -> if *(ret@66ca5c9+0x698) != *(ret@66ca5c9+0x6A0) goto L_0x66ca9d0
    // translated translate statements for this block
    L_0x66ca964:;
    guard_call(g, LD8(rbp + 0x300));
    rsi += 4;
    ST(rbp + 0xA8, 0x80);
    { u32 e = (~LD32((void*)(rdi + 0x1F8))) + LD32((void*)(rdi + 0x200)); ST16(rbp + 0x13E, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x698));
    if (rdx == LD((void*)(rdi + 0x6A0))) goto L_0x66ca9e0;

    // 0x66ca9d0..0x66ca9e0: basic block 110
    // 0x66ca9d0  movzx eax,word ptr [rsi]
    // 0x66ca9d3  mov [rdx],ax
    // 0x66ca9d6  add qword ptr [rdi+0x698],2
    // 0x66ca9de  jmp short 0x66CA9F0
    // -> if jmp goto L_0x66ca9f0
    // translated translate statements for this block
    L_0x66ca9d0:;
    ST16((void*)rdx, LD16((void*)rsi));
    ST((void*)(rdi + 0x698), LD((void*)(rdi + 0x698)) + 2);
    goto L_0x66ca9f0;

    // 0x66ca9e0..0x66ca9f0: basic block 111
    // 0x66ca9e0  lea rcx,[rdi+0x690]
    // 0x66ca9e7  mov r8,rsi
    // 0x66ca9ea  call 0x1EF6F90
    // 0x66ca9ef  nop
    // -> if fallthrough goto L_0x66ca9f0
    // translated translate statements for this block
    L_0x66ca9e0:;
    sub_1ef6f90((void*)(rdi + 0x690), (void*)rdx, (void*)rsi);

    // 0x66ca9f0..0x66caa5a: basic block 112
    // 0x66ca9f0  mov rcx,[0x1233E1B0]
    // 0x66ca9f7  mov rax,[rcx]
    // 0x66ca9fa  mov rax,[rax+0x10]
    // 0x66ca9fe  movzx edx,byte ptr [rbp+0x300]
    // 0x66caa05  call qword ptr [0xF99FFA0]
    // 0x66caa0b  nop
    // 0x66caa0c  mov qword ptr [rbp+0xA0],0x3407001
    // 0x66caa17  mov eax,[rdi+0x698]
    // 0x66caa1d  sub eax,[rdi+0x690]
    // 0x66caa23  shr eax,1
    // 0x66caa25  dec eax
    // 0x66caa27  mov [rbp+0xDC],ax
    // 0x66caa2e  mov rcx,[0x1233E1B0]
    // 0x66caa35  mov rax,[rcx]
    // 0x66caa38  mov rax,[rax+0x10]
    // 0x66caa3c  mov dl,0x4A
    // 0x66caa3e  call qword ptr [0xF99FFA0]
    // 0x66caa44  mov [rbp+0x300],al
    // 0x66caa4a  mov rdx,[rdi+0x308]
    // 0x66caa51  cmp rdx,[rdi+0x310]
    // 0x66caa58  je short 0x66CAA66
    // -> if *(ret@66ca5c9+0x308) == *(ret@66ca5c9+0x310) goto L_0x66caa66
    // -> if *(ret@66ca5c9+0x308) != *(ret@66ca5c9+0x310) goto L_0x66caa5a
    // translated translate statements for this block
    L_0x66ca9f0:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x3407001);
    { u32 e = LD32((void*)(rdi + 0x698)) - LD32((void*)(rdi + 0x690)); e >>= 1; e -= 1; ST16(rbp + 0xDC, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x308));
    if (rdx == LD((void*)(rdi + 0x310))) goto L_0x66caa66;

    // 0x66caa5a..0x66caa66: basic block 113
    // 0x66caa5a  inc rdx
    // 0x66caa5d  mov [rdi+0x308],rdx
    // 0x66caa64  jmp short 0x66CAA73
    // -> if jmp goto L_0x66caa73
    // translated translate statements for this block
    L_0x66caa5a:;
    rdx += 1;
    ST((void*)(rdi + 0x308), rdx);
    goto L_0x66caa73;

    // 0x66caa66..0x66caa73: basic block 114
    // 0x66caa66  lea rcx,[rdi+0x300]
    // 0x66caa6d  call 0x6760E60
    // 0x66caa72  nop
    // -> if fallthrough goto L_0x66caa73
    // translated translate statements for this block
    L_0x66caa66:;
    sub_6760e60((void*)(rdi+0x300), (void*)rdx);

    // 0x66caa73..0x66caad0: basic block 115
    // 0x66caa73  mov rcx,[0x1233E1B0]
    // 0x66caa7a  mov rax,[rcx]
    // 0x66caa7d  mov rax,[rax+0x10]
    // 0x66caa81  movzx edx,byte ptr [rbp+0x300]
    // 0x66caa88  call qword ptr [0xF99FFA0]
    // 0x66caa8e  nop
    // 0x66caa8f  mov eax,[rdi+0x300]
    // 0x66caa95  not eax
    // 0x66caa97  add eax,[rdi+0x308]
    // 0x66caa9d  mov [rbp+0x128],ax
    // 0x66caaa4  mov rcx,[0x1233E1B0]
    // 0x66caaab  mov rax,[rcx]
    // 0x66caaae  mov rax,[rax+0x10]
    // 0x66caab2  mov dl,0x4A
    // 0x66caab4  call qword ptr [0xF99FFA0]
    // 0x66caaba  mov [rbp+0x300],al
    // 0x66caac0  mov rdx,[rdi+0x578]
    // 0x66caac7  cmp rdx,[rdi+0x580]
    // 0x66caace  je short 0x66CAADC
    // -> if *(ret@66ca5c9+0x578) == *(ret@66ca5c9+0x580) goto L_0x66caadc
    // -> if *(ret@66ca5c9+0x578) != *(ret@66ca5c9+0x580) goto L_0x66caad0
    // translated translate statements for this block
    L_0x66caa73:;
    guard_call(g, LD8(rbp + 0x300));
    { u32 e = (~LD32((void*)(rdi + 0x300))) + LD32((void*)(rdi + 0x308)); ST16(rbp + 0x128, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x578));
    if (rdx == LD((void*)(rdi + 0x580))) goto L_0x66caadc;

    // 0x66caad0..0x66caadc: basic block 116
    // 0x66caad0  inc rdx
    // 0x66caad3  mov [rdi+0x578],rdx
    // 0x66caada  jmp short 0x66CAAE9
    // -> if jmp goto L_0x66caae9
    // translated translate statements for this block
    L_0x66caad0:;
    rdx += 1;
    ST((void*)(rdi + 0x578), rdx);
    goto L_0x66caae9;

    // 0x66caadc..0x66caae9: basic block 117
    // 0x66caadc  lea rcx,[rdi+0x570]
    // 0x66caae3  call 0x6760E60
    // 0x66caae8  nop
    // -> if fallthrough goto L_0x66caae9
    // translated translate statements for this block
    L_0x66caadc:;
    sub_6760e60((void*)(rdi+0x570), (void*)rdx);

    // 0x66caae9..0x66cab57: basic block 118
    // 0x66caae9  mov rcx,[0x1233E1B0]
    // 0x66caaf0  mov rax,[rcx]
    // 0x66caaf3  mov rax,[rax+0x10]
    // 0x66caaf7  movzx edx,byte ptr [rbp+0x300]
    // 0x66caafe  call qword ptr [0xF99FFA0]
    // 0x66cab04  nop
    // 0x66cab05  mov rax,0x1000000403407001
    // 0x66cab0f  mov [rbp+0xA0],rax
    // 0x66cab16  mov eax,[rdi+0x570]
    // 0x66cab1c  not eax
    // 0x66cab1e  add eax,[rdi+0x578]
    // 0x66cab24  mov [rbp+0xF4],ax
    // 0x66cab2b  mov rcx,[0x1233E1B0]
    // 0x66cab32  mov rax,[rcx]
    // 0x66cab35  mov rax,[rax+0x10]
    // 0x66cab39  mov dl,0x4A
    // 0x66cab3b  call qword ptr [0xF99FFA0]
    // 0x66cab41  mov [rbp+0x300],al
    // 0x66cab47  mov rdx,[rdi+0x6E0]
    // 0x66cab4e  cmp rdx,[rdi+0x6E8]
    // 0x66cab55  je short 0x66CAB63
    // -> if *(ret@66ca5c9+0x6E0) == *(ret@66ca5c9+0x6E8) goto L_0x66cab63
    // -> if *(ret@66ca5c9+0x6E0) != *(ret@66ca5c9+0x6E8) goto L_0x66cab57
    // translated translate statements for this block
    L_0x66caae9:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x1000000403407001ull);
    { u32 e = (~LD32((void*)(rdi + 0x570))) + LD32((void*)(rdi + 0x578)); ST16(rbp + 0xF4, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x6E0));
    if (rdx == LD((void*)(rdi + 0x6E8))) goto L_0x66cab63;

    // 0x66cab57..0x66cab63: basic block 119
    // 0x66cab57  inc rdx
    // 0x66cab5a  mov [rdi+0x6E0],rdx
    // 0x66cab61  jmp short 0x66CAB70
    // -> if jmp goto L_0x66cab70
    // translated translate statements for this block
    L_0x66cab57:;
    rdx += 1;
    ST((void*)(rdi + 0x6E0), rdx);
    goto L_0x66cab70;

    // 0x66cab63..0x66cab70: basic block 120
    // 0x66cab63  lea rcx,[rdi+0x6D8]
    // 0x66cab6a  call 0x6760E60
    // 0x66cab6f  nop
    // translated translate statements for this block
    L_0x66cab63:;
    sub_6760e60((void*)(rdi+0x6D8), (void*)rdx);

    // 0x66cab70..0x66cabd9: basic block 121
    // 0x66cab70  mov rcx,[0x1233E1B0]
    // 0x66cab77  mov rax,[rcx]
    // 0x66cab7a  mov rax,[rax+0x10]
    // 0x66cab7e  movzx edx,byte ptr [rbp+0x300]
    // 0x66cab85  call qword ptr [0xF99FFA0]
    // 0x66cab8b  nop
    // 0x66cab8c  mov eax,[rdi+0x6D8]
    // 0x66cab92  not eax
    // 0x66cab94  add eax,[rdi+0x6E0]
    // 0x66cab9a  mov [rbp+0xD6],ax
    // 0x66caba1  mov rcx,[0x1233E1B0]
    // 0x66caba8  mov rax,[rcx]
    // 0x66cabab  mov rax,[rax+0x10]
    // 0x66cabaf  mov dl,0x4A
    // 0x66cabb1  call qword ptr [0xF99FFA0]
    // 0x66cabb7  mov [rbp+0x300],al
    // 0x66cabbd  mov rdx,[rdi+0x890]
    // 0x66cabc4  cmp rdx,[rdi+0x898]
    // 0x66cabcb  je short 0x66CABD9
    // 0x66cabcd  inc rdx
    // 0x66cabd0  mov [rdi+0x890],rdx
    // 0x66cabd7  jmp short 0x66CABE9
    // translated translate statements for this block
    L_0x66cab70:;
    guard_call(g, LD8(rbp + 0x300));
    { u32 e = (~LD32((void*)(rdi + 0x6D8))) + LD32((void*)(rdi + 0x6E0)); ST16(rbp + 0xD6, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rdx = LD((void*)(rdi + 0x890));
    if (rdx == LD((void*)(rdi + 0x898))) goto L_0x66cabd9;
    rdx += 1;
    ST((void*)(rdi + 0x890), rdx);
    goto L_0x66cabe9;

    // 0x66cabd9..0x66cabe9: basic block 122
    // 0x66cabd9  mov rcx,rdi
    // 0x66cabdc  add rcx,0x888
    // 0x66cabe3  call 0x6760E60
    // 0x66cabe8  nop
    // translated translate statements for this block
    L_0x66cabd9:;
    sub_6760e60((void*)(rdi+0x888), (void*)rdx);

    // 0x66cabe9..0x66cac70: basic block 123
    // 0x66cabe9  mov rcx,[0x1233E1B0]
    // 0x66cabf0  mov rax,[rcx]
    // 0x66cabf3  mov rax,[rax+0x10]
    // 0x66cabf7  movzx edx,byte ptr [rbp+0x300]
    // 0x66cabfe  call qword ptr [0xF99FFA0]
    // 0x66cac04  nop
    // 0x66cac05  mov rax,0x1000000403487003
    // 0x66cac0f  mov [rbp+0xA0],rax
    // 0x66cac16  mov eax,[rdi+0x888]
    // 0x66cac1c  not eax
    // 0x66cac1e  add eax,[rdi+0x890]
    // 0x66cac24  mov [rbp+0xB2],ax
    // 0x66cac2b  mov rcx,[0x1233E1B0]
    // 0x66cac32  mov rax,[rcx]
    // 0x66cac35  mov rax,[rax+0x10]
    // 0x66cac39  mov dl,0x4A
    // 0x66cac3b  call qword ptr [0xF99FFA0]
    // 0x66cac41  mov [rbp+0x300],al
    // 0x66cac47  mov rax,[rdi+8]
    // 0x66cac4b  cmp rax,[rdi+0x10]
    // 0x66cac4f  je short 0x66CAC70
    // 0x66cac51  lea rdx,[rbp+0xA0]
    // 0x66cac58  mov r8d,0xC8
    // 0x66cac5e  mov rcx,rax
    // 0x66cac61  call 0xEEC6EC0
    // 0x66cac66  add qword ptr [rdi+8],0xC8
    // 0x66cac6e  jmp short 0x66CAC83
    // translated translate statements for this block
    L_0x66cabe9:;
    guard_call(g, LD8(rbp + 0x300));
    ST(rbp + 0xA0, 0x1000000403487003ull);
    { u32 e = (~LD32((void*)(rdi + 0x888))) + LD32((void*)(rdi + 0x890)); ST16(rbp + 0xB2, (u16)e); }
    ST8(rbp + 0x300, (u8)guard_call(g, 0x4A));
    rax = LD((void*)(rdi + 8));
    if (rax == LD((void*)(rdi + 0x10))) goto L_0x66cac70;
    sub_eec6ec0((void*)rax, (void*)(rbp + 0xA0), (std::size_t)0xC8);
    ST((void*)(rdi + 8), LD((void*)(rdi + 8)) + 0xC8);
    goto L_0x66cac83;

    // 0x66cac70..0x66cac83: basic block 124
    // 0x66cac70  lea r8,[rbp+0xA0]
    // 0x66cac77  mov rcx,rdi
    // 0x66cac7a  mov rdx,rax
    // 0x66cac7d  call 0x5ABA6D0
    // translated translate statements for this block
    L_0x66cac70:;
    sub_5aba6d0((void*)rdi, (void*)rax, (void*)(rbp + 0xA0));

    // 0x66cac83..0x66cac9f: basic block 125
    // 0x66cac83  mov rcx,[0x1233E1B0]
    // 0x66cac8a  mov rax,[rcx]
    // 0x66cac8d  mov rax,[rax+0x10]
    // 0x66cac91  movzx edx,byte ptr [rbp+0x300]
    // 0x66cac98  call qword ptr [0xF99FFA0]
    // 0x66cac9e  nop
    // translated translate statements for this block
    L_0x66cac83:;
    guard_call(g, LD8(rbp + 0x300));
    goto L_0x66cac9f;

    // 0x66cac9f..0x66cacb3: basic block 126
    // 0x66cac9f  add rsp,0x398
    // 0x66caca6  pop rbx
    // 0x66caca7  pop rdi
    // 0x66caca8  pop rsi
    // 0x66caca9  pop r12
    // 0x66cacab  pop r13
    // 0x66cacad  pop r14
    // 0x66cacaf  pop r15
    // 0x66cacb1  pop rbp
    // 0x66cacb2  ret
    // translated translate statements for this block
    L_0x66cac9f:;
    return;

    // 0x66cacb3..0x66cacb8: basic block 127
    // 0x66cacb3  call 0x78ED0
    // translated translate statements for this block
    L_0x66cacb3:;
    sub_78ed0();

    // 0x66cacb8..0x66cacd2: basic block 128
    // 0x66cacb8  mov qword ptr [rsp+0x20],0
    // 0x66cacc1  xor ecx,ecx
    // 0x66cacc3  xor edx,edx
    // 0x66cacc5  xor r8d,r8d
    // 0x66cacc8  xor r9d,r9d
    // 0x66caccb  call qword ptr [0xF9A8C78]
    // 0x66cacd1  int3
    // translated translate statements for this block
    L_0x66cacb8:;
    as_fn<void(*)(U,U,U,U,U)>(native::gameData<U>(0xF9A8C78))(0, 0, 0, 0, 0);
}


static_assert(sizeof(void*) == 8, "x64 layout");

LIFT_FN(sub_66c98e0, "sub_66c98e0", 0x66c98e0, sub_66c98e0, nullptr);
} // namespace native::helpers

// static_assert layout checks are declared in sub_66c98e0.h.


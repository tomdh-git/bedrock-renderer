// LIFT 0x568e110 size 0x444 1.26.62.01 sub_568e110
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568e110.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

extern "C" [[noreturn]] void sub_75b60();

LIFT_FN(sub_568e110, "sub_568e110", 0x568e110, sub_568e110, nullptr);

// Verbatim call instructions from the disassembly of [0x568e110, 0x568e554) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568e1c7  call 0xA78940
0x568e1f1  call qword ptr [0xF99FFA0]
0x568e208  call qword ptr [0xF99FFA0]
0x568e2ff  call 0xE93B480
0x568e386  call 0xA78940
0x568e3b3  call qword ptr [0xF99FFA0]
0x568e3cd  call qword ptr [0xF99FFA0]
0x568e3f6  call 0xEEC6DE0
0x568e45d  call 0x5689800
0x568e4a8  call 0xA78940
0x568e4d1  call qword ptr [0xF99FFA0]
0x568e4e7  call qword ptr [0xF99FFA0]
0x568e509  call 0xEEC6DE0
0x568e54e  call 0x75B60
#endif

// Ranges: every instruction of [0x568e110, 0x568e554) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568e110(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax=0, rbx=0, rcx=0, rdx=0, r8=0, r9=0, r10=0, rdi=0, rsi=0, r12=0, r13=0, r14=0, r15=0;
    std::uintptr_t bp8=0, bp10=0, bp18=0, bm08=0, bm10=0, bm18=0, bm20=0, bm28=0, bm30=0;
    struct { std::uintptr_t begin, finish, capacity; } out{};
    using GuardedFn = void (*)(void*);
    // 0x568e110..0x568e155: basic block 0
    // 0x568e110  push rbp
    // 0x568e111  push r15
    // 0x568e113  push r14
    // 0x568e115  push r13
    // 0x568e117  push r12
    // 0x568e119  push rsi
    // 0x568e11a  push rdi
    // 0x568e11b  push rbx
    // 0x568e11c  sub rsp,0xA8
    // 0x568e123  lea rbp,[rsp+0x80]
    // 0x568e12b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x568e133  mov r13,r9
    // 0x568e136  mov r14,r8
    // 0x568e139  mov rbx,rdx
    // 0x568e13c  mov r9,[r8+0x40]
    // 0x568e140  add r14,0x40
    // 0x568e144  cmp r9,r14
    // 0x568e147  mov [rbp+8],rcx
    // 0x568e14b  mov [rbp+0x10],rdx
    // 0x568e14f  je 0x568E229
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568e229
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568e155
    // [open] translate statements for this block
    L_0x568e110:;
    r13=(uintptr_t)a3;r14=(uintptr_t)a2;rbx=(uintptr_t)a1;r9=*reinterpret_cast<uintptr_t*>(r14+0x40);r14+=0x40;bp8=(uintptr_t)self;bp10=(uintptr_t)a1;if(r9==r14)goto L_0x568e229;

    // 0x568e155..0x568e170: basic block 1
    // 0x568e155  xor esi,esi
    // 0x568e157  mov rax,0x8F5C28F5C28F5C29
    // 0x568e161  mov rcx,r9
    // 0x568e164  nop [rax+rax]
    // -> if fallthrough goto L_0x568e170
    // [open] translate statements for this block
    L_0x568e155:;
    rsi=0;rax=0x8F5C28F5C28F5C29ULL;rcx=r9;

    // 0x568e170..0x568e18b: basic block 2
    // 0x568e170  mov rdx,[rcx+0x18]
    // 0x568e174  sub rdx,[rcx+0x10]
    // 0x568e178  mov rcx,[rcx]
    // 0x568e17b  sar rdx,3
    // 0x568e17f  imul rdx,rax
    // 0x568e183  add rsi,rdx
    // 0x568e186  cmp rcx,r14
    // 0x568e189  jne short 0x568E170
    // -> if ? != a2+0x40 goto L_0x568e170
    // -> if ? == a2+0x40 goto L_0x568e18b
    // [open] translate statements for this block
    L_0x568e170:;
    rdx=*reinterpret_cast<uintptr_t*>(rcx+0x18);rdx-=*reinterpret_cast<uintptr_t*>(rcx+0x10);rcx=*reinterpret_cast<uintptr_t*>(rcx);rdx=(uintptr_t)((intptr_t)rdx>>3);rdx*=rax;rsi+=rdx;if(rcx!=r14)goto L_0x568e170;

    // 0x568e18b..0x568e19b: basic block 3
    // 0x568e18b  mov rcx,[rbx]
    // 0x568e18e  test rsi,rsi
    // 0x568e191  mov [rbp+0x18],rcx
    // 0x568e195  je 0x568E230
    // -> if ? == 0 goto L_0x568e230
    // -> if ? != 0 goto L_0x568e19b
    // [open] translate statements for this block
    L_0x568e18b:;
    rcx=*reinterpret_cast<uintptr_t*>(rbx);bp18=rcx;if(rsi==0)goto L_0x568e230;

    // 0x568e19b..0x568e1ae: basic block 4
    // 0x568e19b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568e1a5  cmp rsi,rax
    // 0x568e1a8  jae 0x568E54E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568e54e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568e1ae
    // [open] translate statements for this block
    L_0x568e19b:;
    rax=0xAAAAAAAAAAAAAABULL;if(rsi>=rax)goto L_0x568e54e;

    // 0x568e1ae..0x568e1e1: basic block 5
    // 0x568e1ae  lea rax,[rsi*8]
    // 0x568e1b6  lea r8,[rax+rax*2]
    // 0x568e1ba  mov rcx,[rcx]
    // 0x568e1bd  lea rdx,[rbp-0x60]
    // 0x568e1c1  mov r9d,1
    // 0x568e1c7  call 0xA78940
    // 0x568e1cc  nop
    // 0x568e1cd  mov rdi,[rbp-0x50]
    // 0x568e1d1  mov rax,[rbp-0x60]
    // 0x568e1d5  mov r15,[rbp-0x58]
    // 0x568e1d9  mov r12,[rax]
    // 0x568e1dc  test r15,r15
    // 0x568e1df  je short 0x568E20E
    // -> if ? == 0 goto L_0x568e20e
    // -> if ? != 0 goto L_0x568e1e1
    // [open] translate statements for this block
    L_0x568e1ae:;
    rax=rsi*8;r8=rax+rax*2;rcx=*reinterpret_cast<uintptr_t*>(rcx);native::helpers::sub_a78940((void*)rcx,&out,(void*)r8,(void*)1);rdi=out.capacity;rax=out.begin;r15=out.finish;r12=*reinterpret_cast<uintptr_t*>(rax);if(r15==0)goto L_0x568e20e;

    // 0x568e1e1..0x568e1e8: basic block 6
    // 0x568e1e1  lock dec dword ptr [r15+8]
    // 0x568e1e6  jne short 0x568E20E
    // -> if (Dec ?) != 0 goto L_0x568e20e
    // -> if (Dec ?) == 0 goto L_0x568e1e8
    // [open] translate statements for this block
    L_0x568e1e1:;
    if(_InterlockedDecrement((volatile long*)(r15+8))!=0)goto L_0x568e20e;

    // 0x568e1e8..0x568e1fe: basic block 7
    // 0x568e1e8  mov rax,[r15]
    // 0x568e1eb  mov rax,[rax]
    // 0x568e1ee  mov rcx,r15
    // 0x568e1f1  call qword ptr [0xF99FFA0]
    // 0x568e1f7  lock dec dword ptr [r15+0xC]
    // 0x568e1fc  jne short 0x568E20E
    // -> if (Dec ?) != 0 goto L_0x568e20e
    // -> if (Dec ?) == 0 goto L_0x568e1fe
    // [open] translate statements for this block
    L_0x568e1e8:;
    rax=*reinterpret_cast<uintptr_t*>(r15);rax=*reinterpret_cast<uintptr_t*>(rax);rcx=r15;reinterpret_cast<GuardedFn>(rax)((void*)rcx);if(_InterlockedDecrement((volatile long*)(r15+0xc))!=0)goto L_0x568e20e;

    // 0x568e1fe..0x568e20e: basic block 8
    // 0x568e1fe  mov rax,[r15]
    // 0x568e201  mov rax,[rax+8]
    // 0x568e205  mov rcx,r15
    // 0x568e208  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568e20e
    // [open] translate statements for this block
    L_0x568e1fe:;
    rax=*reinterpret_cast<uintptr_t*>(r15);rax=*reinterpret_cast<uintptr_t*>(rax+8);rcx=r15;reinterpret_cast<GuardedFn>(rax)((void*)rcx);

    // 0x568e20e..0x568e224: basic block 9
    // 0x568e20e  mov r15,r12
    // 0x568e211  add r15,rdi
    // 0x568e214  lea rax,[rsi+rsi*2]
    // 0x568e218  lea rsi,[r15+rax*8]
    // 0x568e21c  mov r9,[r14]
    // 0x568e21f  cmp r9,r14
    // 0x568e222  jne short 0x568E23E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568e23e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568e224
    // [open] translate statements for this block
    L_0x568e20e:;
    r15=r12+rdi;rax=rsi+rsi*2;rsi=r15+rax*8;r9=*reinterpret_cast<uintptr_t*>(r14);if(r9!=r14)goto L_0x568e23e;

    // 0x568e224..0x568e229: basic block 10
    // 0x568e224  jmp 0x568E514
    // -> if jmp goto L_0x568e514
    // [open] translate statements for this block
    L_0x568e224:;
    goto L_0x568e514;

    // 0x568e229..0x568e230: basic block 11
    // 0x568e229  mov rax,[rbx]
    // 0x568e22c  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x568e230
    // [open] translate statements for this block
    L_0x568e229:;
    rax=*reinterpret_cast<uintptr_t*>(rbx);bp18=rax;

    // 0x568e230..0x568e23e: basic block 12
    // 0x568e230  xor esi,esi
    // 0x568e232  xor r15d,r15d
    // 0x568e235  cmp r9,r14
    // 0x568e238  je 0x568E514
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568e514
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568e23e
    // [open] translate statements for this block
    L_0x568e230:;
    rsi=0;r15=0;if(r9==r14)goto L_0x568e514;

    // 0x568e23e..0x568e255: basic block 13
    // 0x568e23e  mov [rbp-0x20],r14
    // 0x568e242  mov r8,0x2002407020
    // 0x568e24c  mov r12,r15
    // 0x568e24f  mov [rbp-0x28],r13
    // 0x568e253  jmp short 0x568E26D
    // -> if jmp goto L_0x568e26d
    // [open] translate statements for this block
    L_0x568e23e:;
    bm20=r14;r8=0x2002407020ULL;r12=r15;bm28=r13;goto L_0x568e26d;

    // 0x568e255..0x568e260: basic block 14
    // 0x568e255  nop [rax+rax]
    // -> if fallthrough goto L_0x568e260
    // [open] translate statements for this block
    L_0x568e255:;
    ;

    // 0x568e260..0x568e26d: basic block 15
    // 0x568e260  mov r9,[r9]
    // 0x568e263  cmp r9,[rbp-0x20]
    // 0x568e267  je 0x568E42D
    // -> if ? == ? goto L_0x568e42d
    // -> if ? != ? goto L_0x568e26d
    // [open] translate statements for this block
    L_0x568e260:;
    r9=*reinterpret_cast<uintptr_t*>(r9);if(r9==bm20)goto L_0x568e42d;

    // 0x568e26d..0x568e27a: basic block 16
    // 0x568e26d  mov rbx,[r9+0x10]
    // 0x568e271  mov r10,[r9+0x18]
    // 0x568e275  cmp rbx,r10
    // 0x568e278  je short 0x568E260
    // -> if ? == ? goto L_0x568e260
    // -> if ? != ? goto L_0x568e27a
    // [open] translate statements for this block
    L_0x568e26d:;
    rbx=*reinterpret_cast<uintptr_t*>(r9+0x10);r10=*reinterpret_cast<uintptr_t*>(r9+0x18);if(rbx==r10)goto L_0x568e260;

    // 0x568e27a..0x568e28c: basic block 17
    // 0x568e27a  lea rax,[r9+0x28]
    // 0x568e27e  mov [rbp-0x18],rax
    // 0x568e282  mov [rbp-0x10],r9
    // 0x568e286  mov [rbp-8],r10
    // 0x568e28a  jmp short 0x568E2C7
    // -> if jmp goto L_0x568e2c7
    // [open] translate statements for this block
    L_0x568e27a:;
    rax=r9+0x28;bm18=rax;bm10=r9;bm08=r10;goto L_0x568e2c7;

    // 0x568e28c..0x568e290: basic block 18
    // 0x568e28c  nop [rax]
    // -> if fallthrough goto L_0x568e290
    // [open] translate statements for this block
    L_0x568e28c:;
    ;

    // 0x568e290..0x568e2a5: basic block 19
    // 0x568e290  movzx eax,word ptr [rbx+0x3C]
    // 0x568e294  mov rcx,[r9+0x6A0]
    // 0x568e29b  movzx r14d,word ptr [rcx+rax*2]
    // 0x568e2a0  cmp r12,rsi
    // 0x568e2a3  je short 0x568E322
    // -> if ? == ? goto L_0x568e322
    // -> if ? != ? goto L_0x568e2a5
    // [open] translate statements for this block
    L_0x568e290:;
    rax=*reinterpret_cast<uint16_t*>(rbx+0x3c);rcx=*reinterpret_cast<uintptr_t*>(r9+0x6a0);r14=*reinterpret_cast<uint16_t*>(rcx+rax*2);if(r12==rsi)goto L_0x568e322;

    // 0x568e2a5..0x568e2bb: basic block 20
    // 0x568e2a5  mov [r12],r14
    // 0x568e2a9  mov [r12+8],rbx
    // 0x568e2ae  mov rax,[rbp-0x18]
    // 0x568e2b2  mov [r12+0x10],rax
    // 0x568e2b7  add r12,0x18
    // -> if fallthrough goto L_0x568e2bb
    // [open] translate statements for this block
    L_0x568e2a5:;
    *reinterpret_cast<uintptr_t*>(r12)=r14;*reinterpret_cast<uintptr_t*>(r12+8)=rbx;rax=bm18;*reinterpret_cast<uintptr_t*>(r12+0x10)=rax;r12+=0x18;

    // 0x568e2bb..0x568e2c7: basic block 21
    // 0x568e2bb  add rbx,0xC8
    // 0x568e2c2  cmp rbx,r10
    // 0x568e2c5  je short 0x568E260
    // -> if ? == ? goto L_0x568e260
    // -> if ? != ? goto L_0x568e2c7
    // [open] translate statements for this block
    L_0x568e2bb:;
    rbx+=0xc8;if(rbx==r10)goto L_0x568e260;

    // 0x568e2c7..0x568e2d5: basic block 22
    // 0x568e2c7  mov rax,[rbx]
    // 0x568e2ca  mov rcx,rax
    // 0x568e2cd  not rcx
    // 0x568e2d0  test rcx,r8
    // 0x568e2d3  jne short 0x568E2BB
    // -> if (? & 0x2002407020) != 0 goto L_0x568e2bb
    // -> if (? & 0x2002407020) == 0 goto L_0x568e2d5
    // [open] translate statements for this block
    L_0x568e2c7:;
    rax=*reinterpret_cast<uintptr_t*>(rbx);rcx=~rax;if((rcx&r8)!=0)goto L_0x568e2bb;

    // 0x568e2d5..0x568e2d9: basic block 23
    // 0x568e2d5  test al,1
    // 0x568e2d7  je short 0x568E290
    // -> if (? & 0x1) == 0 goto L_0x568e290
    // -> if (? & 0x1) != 0 goto L_0x568e2d9
    // [open] translate statements for this block
    L_0x568e2d5:;
    if((rax&1)==0)goto L_0x568e290;

    // 0x568e2d9..0x568e2e9: basic block 24
    // 0x568e2d9  mov rdi,[r13]
    // 0x568e2dd  mov rcx,[rdi]
    // 0x568e2e0  mov rdx,[rdi+8]
    // 0x568e2e4  cmp rcx,rdx
    // 0x568e2e7  je short 0x568E290
    // -> if ? == ? goto L_0x568e290
    // -> if ? != ? goto L_0x568e2e9
    // [open] translate statements for this block
    L_0x568e2d9:;
    rdi=*reinterpret_cast<uintptr_t*>(r13);rcx=*reinterpret_cast<uintptr_t*>(rdi);rdx=*reinterpret_cast<uintptr_t*>(rdi+8);if(rcx==rdx)goto L_0x568e290;

    // 0x568e2e9..0x568e2f5: basic block 25
    // 0x568e2e9  mov rax,[r9+0x8B0]
    // 0x568e2f0  test rax,rax
    // 0x568e2f3  je short 0x568E290
    // -> if ? == 0 goto L_0x568e290
    // -> if ? != 0 goto L_0x568e2f5
    // [open] translate statements for this block
    L_0x568e2e9:;
    rax=*reinterpret_cast<uintptr_t*>(r9+0x8b0);if(rax==0)goto L_0x568e290;

    // 0x568e2f5..0x568e320: basic block 26
    // 0x568e2f5  movzx r8d,word ptr [rbx+0x10]
    // 0x568e2fa  movzx r8d,word ptr [rax+r8*2]
    // 0x568e2ff  call 0xE93B480
    // 0x568e304  mov r10,[rbp-8]
    // 0x568e308  mov r8,0x2002407020
    // 0x568e312  mov r9,[rbp-0x10]
    // 0x568e316  cmp rax,[rdi+8]
    // 0x568e31a  jne 0x568E290
    // -> if ret@568e2ff != ? goto L_0x568e290
    // -> if ret@568e2ff == ? goto L_0x568e320
    // [open] translate statements for this block
    L_0x568e2f5:;
    r8=*reinterpret_cast<uint16_t*>(rbx+0x10);r8=*reinterpret_cast<uint16_t*>(rax+r8*2);rax=(uintptr_t)native::sub_e93b480((wchar_t*)rcx,(wchar_t*)rdx,(wchar_t)r8);r10=bm08;r8=0x2002407020ULL;r9=bm10;if(rax!=*reinterpret_cast<uintptr_t*>(rdi+8))goto L_0x568e290;

    // 0x568e320..0x568e322: basic block 27
    // 0x568e320  jmp short 0x568E2BB
    // -> if jmp goto L_0x568e2bb
    // [open] translate statements for this block
    L_0x568e320:;
    goto L_0x568e2bb;

    // 0x568e322..0x568e3a0: basic block 28
    // 0x568e322  mov [rbp-0x30],r15
    // 0x568e326  sub r12,r15
    // 0x568e329  mov rax,r12
    // 0x568e32c  sar rax,3
    // 0x568e330  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568e33a  imul rax,rcx
    // 0x568e33e  lea rdi,[rax+1]
    // 0x568e342  mov r13,rax
    // 0x568e345  shr r13,1
    // 0x568e348  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x568e352  mov rcx,rdx
    // 0x568e355  sub rcx,r13
    // 0x568e358  add r13,rax
    // 0x568e35b  cmp r13,rdi
    // 0x568e35e  cmovbe r13,rdi
    // 0x568e362  cmp rax,rcx
    // 0x568e365  cmova r13,rdx
    // 0x568e369  lea rax,[r13*8]
    // 0x568e371  lea r8,[rax+rax*2]
    // 0x568e375  mov rax,[rbp+0x18]
    // 0x568e379  mov rcx,[rax]
    // 0x568e37c  mov r9d,1
    // 0x568e382  lea rdx,[rbp-0x60]
    // 0x568e386  call 0xA78940
    // 0x568e38b  nop
    // 0x568e38c  mov rcx,[rbp-0x50]
    // 0x568e390  mov rax,[rbp-0x60]
    // 0x568e394  mov rsi,[rbp-0x58]
    // 0x568e398  mov r15,[rax]
    // 0x568e39b  test rsi,rsi
    // 0x568e39e  je short 0x568E3D7
    // -> if ? == 0 goto L_0x568e3d7
    // -> if ? != 0 goto L_0x568e3a0
    // [open] translate statements for this block
    L_0x568e322:;
    bm30=r15;r12-=r15;rax=(uintptr_t)((intptr_t)r12>>3);rax*=0xAAAAAAAAAAAAAAABULL;rdi=rax+1;r13=rax>>1;rdx=0xAAAAAAAAAAAAAAAULL;rcx=rdx-r13;r13+=rax;if(r13<=rdi)r13=rdi;if(rax>rcx)r13=rdx;rax=r13*8;r8=rax+rax*2;rax=bp18;rcx=*reinterpret_cast<uintptr_t*>(rax);native::helpers::sub_a78940((void*)rcx,&out,(void*)r8,(void*)1);rcx=out.capacity;rax=out.begin;rsi=out.finish;r15=*reinterpret_cast<uintptr_t*>(rax);if(rsi==0)goto L_0x568e3d7;

    // 0x568e3a0..0x568e3a6: basic block 29
    // 0x568e3a0  lock dec dword ptr [rsi+8]
    // 0x568e3a4  jne short 0x568E3D7
    // -> if (Dec ?) != 0 goto L_0x568e3d7
    // -> if (Dec ?) == 0 goto L_0x568e3a6
    // [open] translate statements for this block
    L_0x568e3a0:;
    if(_InterlockedDecrement((volatile long*)(rsi+8))!=0)goto L_0x568e3d7;

    // 0x568e3a6..0x568e3c3: basic block 30
    // 0x568e3a6  mov rax,[rsi]
    // 0x568e3a9  mov rax,[rax]
    // 0x568e3ac  mov [rbp],rcx
    // 0x568e3b0  mov rcx,rsi
    // 0x568e3b3  call qword ptr [0xF99FFA0]
    // 0x568e3b9  mov rcx,[rbp]
    // 0x568e3bd  lock dec dword ptr [rsi+0xC]
    // 0x568e3c1  jne short 0x568E3D7
    // -> if (Dec ?) != 0 goto L_0x568e3d7
    // -> if (Dec ?) == 0 goto L_0x568e3c3
    // [open] translate statements for this block
    L_0x568e3a6:;
    rax=*reinterpret_cast<uintptr_t*>(rsi);rax=*reinterpret_cast<uintptr_t*>(rax);bm08=rcx;rcx=rsi;reinterpret_cast<GuardedFn>(rax)((void*)rcx);rcx=bm08;if(_InterlockedDecrement((volatile long*)(rsi+0xc))!=0)goto L_0x568e3d7;

    // 0x568e3c3..0x568e3d7: basic block 31
    // 0x568e3c3  mov rax,[rsi]
    // 0x568e3c6  mov rax,[rax+8]
    // 0x568e3ca  mov rcx,rsi
    // 0x568e3cd  call qword ptr [0xF99FFA0]
    // 0x568e3d3  mov rcx,[rbp]
    // -> if fallthrough goto L_0x568e3d7
    // [open] translate statements for this block
    L_0x568e3c3:;
    rax=*reinterpret_cast<uintptr_t*>(rsi);rax=*reinterpret_cast<uintptr_t*>(rax+8);rcx=rsi;reinterpret_cast<GuardedFn>(rax)((void*)rcx);rcx=bm08;

    // 0x568e3d7..0x568e42d: basic block 32
    // 0x568e3d7  add r15,rcx
    // 0x568e3da  mov [r12+r15],r14
    // 0x568e3de  mov [r12+r15+8],rbx
    // 0x568e3e3  mov rax,[rbp-0x18]
    // 0x568e3e7  mov [r12+r15+0x10],rax
    // 0x568e3ec  mov rcx,r15
    // 0x568e3ef  mov rdx,[rbp-0x30]
    // 0x568e3f3  mov r8,r12
    // 0x568e3f6  call 0xEEC6DE0
    // 0x568e3fb  lea rax,[rdi+rdi*2]
    // 0x568e3ff  lea r12,[r15+rax*8]
    // 0x568e403  lea rax,[r13*2]
    // 0x568e40b  add rax,r13
    // 0x568e40e  lea rsi,[r15+rax*8]
    // 0x568e412  mov r13,[rbp-0x28]
    // 0x568e416  mov r9,[rbp-0x10]
    // 0x568e41a  mov r8,0x2002407020
    // 0x568e424  mov r10,[rbp-8]
    // 0x568e428  jmp 0x568E2BB
    // -> if jmp goto L_0x568e2bb
    // [open] translate statements for this block
    L_0x568e3d7:;
    r15+=rcx;*reinterpret_cast<uintptr_t*>(r12+r15)=r14;*reinterpret_cast<uintptr_t*>(r12+r15+8)=rbx;rax=bm18;*reinterpret_cast<uintptr_t*>(r12+r15+0x10)=rax;native::sub_eec6de0((void*)r15,(const void*)bm30,(uint64_t)r12);rax=rdi*3;r12=r15+rax*8;rax=r13*3;rsi=r15+rax*8;r13=bm28;r9=bm10;r8=0x2002407020ULL;r10=bm08;goto L_0x568e2bb;

    // 0x568e42d..0x568e436: basic block 33
    // 0x568e42d  cmp r15,r12
    // 0x568e430  je 0x568E514
    // -> if ? == ? goto L_0x568e514
    // -> if ? != ? goto L_0x568e436
    // [open] translate statements for this block
    L_0x568e42d:;
    if(r15==r12)goto L_0x568e514;

    // 0x568e436..0x568e498: basic block 34
    // 0x568e436  mov rbx,r12
    // 0x568e439  sub rbx,r15
    // 0x568e43c  mov rsi,rbx
    // 0x568e43f  sar rsi,3
    // 0x568e443  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568e44d  imul rsi,rax
    // 0x568e451  mov r13,r15
    // 0x568e454  mov rcx,r15
    // 0x568e457  mov rdx,r12
    // 0x568e45a  mov r8,rsi
    // 0x568e45d  call 0x5689800
    // 0x568e462  mov r15,[rbp+8]
    // 0x568e466  mov rax,[rbp+0x10]
    // 0x568e46a  mov [r15],rax
    // 0x568e46d  mov rcx,[rbp+0x18]
    // 0x568e471  mov [r15+8],rcx
    // 0x568e475  xorps xmm0,xmm0
    // 0x568e478  movups [r15+0x10],xmm0
    // 0x568e47d  mov qword ptr [r15+0x20],0
    // 0x568e485  mov rax,0xAAAAAAAAAAAAAAB
    // 0x568e48f  cmp rsi,rax
    // 0x568e492  jae 0x568E54E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568e54e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568e498
    // [open] translate statements for this block
    L_0x568e436:;
    rbx=r12-r15;rsi=(uintptr_t)((intptr_t)rbx>>3);rsi*=0xAAAAAAAAAAAAAAABULL;r13=r15;native::helpers::sub_5689800(reinterpret_cast<SortElement*>(r15),reinterpret_cast<SortElement*>(r12),(int64_t)rsi);r15=bp8;rax=bp10;*reinterpret_cast<uintptr_t*>(r15)=rax;rcx=bp18;*reinterpret_cast<uintptr_t*>(r15+8)=rcx;*reinterpret_cast<uintptr_t*>(r15+0x10)=0;*reinterpret_cast<uintptr_t*>(r15+0x18)=0;*reinterpret_cast<uintptr_t*>(r15+0x20)=0;if(rsi>=0xAAAAAAAAAAAAAABULL)goto L_0x568e54e;

    // 0x568e498..0x568e4c2: basic block 35
    // 0x568e498  mov rcx,[rcx]
    // 0x568e49b  lea rdx,[rbp-0x60]
    // 0x568e49f  mov r9d,1
    // 0x568e4a5  mov r8,rbx
    // 0x568e4a8  call 0xA78940
    // 0x568e4ad  nop
    // 0x568e4ae  mov rdi,[rbp-0x50]
    // 0x568e4b2  mov rax,[rbp-0x60]
    // 0x568e4b6  mov rsi,[rbp-0x58]
    // 0x568e4ba  mov r14,[rax]
    // 0x568e4bd  test rsi,rsi
    // 0x568e4c0  je short 0x568E4ED
    // -> if ? == 0 goto L_0x568e4ed
    // -> if ? != 0 goto L_0x568e4c2
    // [open] translate statements for this block
    L_0x568e498:;
    rcx=*reinterpret_cast<uintptr_t*>(rcx);native::helpers::sub_a78940((void*)rcx,&out,(void*)rbx,(void*)1);rdi=out.capacity;rax=out.begin;rsi=out.finish;r14=*reinterpret_cast<uintptr_t*>(rax);if(rsi==0)goto L_0x568e4ed;

    // 0x568e4c2..0x568e4c8: basic block 36
    // 0x568e4c2  lock dec dword ptr [rsi+8]
    // 0x568e4c6  jne short 0x568E4ED
    // -> if (Dec ?) != 0 goto L_0x568e4ed
    // -> if (Dec ?) == 0 goto L_0x568e4c8
    // [open] translate statements for this block
    L_0x568e4c2:;
    if(_InterlockedDecrement((volatile long*)(rsi+8))!=0)goto L_0x568e4ed;

    // 0x568e4c8..0x568e4dd: basic block 37
    // 0x568e4c8  mov rax,[rsi]
    // 0x568e4cb  mov rax,[rax]
    // 0x568e4ce  mov rcx,rsi
    // 0x568e4d1  call qword ptr [0xF99FFA0]
    // 0x568e4d7  lock dec dword ptr [rsi+0xC]
    // 0x568e4db  jne short 0x568E4ED
    // -> if (Dec ?) != 0 goto L_0x568e4ed
    // -> if (Dec ?) == 0 goto L_0x568e4dd
    // [open] translate statements for this block
    L_0x568e4c8:;
    rax=*reinterpret_cast<uintptr_t*>(rsi);rax=*reinterpret_cast<uintptr_t*>(rax);rcx=rsi;reinterpret_cast<GuardedFn>(rax)((void*)rcx);if(_InterlockedDecrement((volatile long*)(rsi+0xc))!=0)goto L_0x568e4ed;

    // 0x568e4dd..0x568e4ed: basic block 38
    // 0x568e4dd  mov rax,[rsi]
    // 0x568e4e0  mov rax,[rax+8]
    // 0x568e4e4  mov rcx,rsi
    // 0x568e4e7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x568e4ed
    // [open] translate statements for this block
    L_0x568e4dd:;
    rax=*reinterpret_cast<uintptr_t*>(rsi);rax=*reinterpret_cast<uintptr_t*>(rax+8);rcx=rsi;reinterpret_cast<GuardedFn>(rax)((void*)rcx);

    // 0x568e4ed..0x568e514: basic block 39
    // 0x568e4ed  add r14,rdi
    // 0x568e4f0  mov [r15+0x10],r14
    // 0x568e4f4  mov [r15+0x18],r14
    // 0x568e4f8  lea rsi,[r14+rbx]
    // 0x568e4fc  mov [r15+0x20],rsi
    // 0x568e500  mov rcx,r14
    // 0x568e503  mov rdx,r13
    // 0x568e506  mov r8,rbx
    // 0x568e509  call 0xEEC6DE0
    // 0x568e50e  mov [r15+0x18],rsi
    // 0x568e512  jmp short 0x568E537
    // -> if jmp goto L_0x568e537
    // [open] translate statements for this block
    L_0x568e4ed:;
    r14+=rdi;*reinterpret_cast<uintptr_t*>(r15+0x10)=r14;*reinterpret_cast<uintptr_t*>(r15+0x18)=r14;rsi=r14+rbx;*reinterpret_cast<uintptr_t*>(r15+0x20)=rsi;native::sub_eec6de0((void*)r14,(const void*)r13,(uint64_t)rbx);*reinterpret_cast<uintptr_t*>(r15+0x18)=rsi;goto L_0x568e537;

    // 0x568e514..0x568e537: basic block 40
    // 0x568e514  mov r15,[rbp+8]
    // 0x568e518  mov rax,[rbp+0x10]
    // 0x568e51c  mov [r15],rax
    // 0x568e51f  mov rax,[rbp+0x18]
    // 0x568e523  mov [r15+8],rax
    // 0x568e527  xorps xmm0,xmm0
    // 0x568e52a  movups [r15+0x10],xmm0
    // 0x568e52f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x568e537
    // [open] translate statements for this block
    L_0x568e514:;
    r15=bp8;rax=bp10;*reinterpret_cast<uintptr_t*>(r15)=rax;rax=bp18;*reinterpret_cast<uintptr_t*>(r15+8)=rax;*reinterpret_cast<uintptr_t*>(r15+0x10)=0;*reinterpret_cast<uintptr_t*>(r15+0x18)=0;*reinterpret_cast<uintptr_t*>(r15+0x20)=0;

    // 0x568e537..0x568e54e: basic block 41
    // 0x568e537  mov rax,r15
    // 0x568e53a  add rsp,0xA8
    // 0x568e541  pop rbx
    // 0x568e542  pop rdi
    // 0x568e543  pop rsi
    // 0x568e544  pop r12
    // 0x568e546  pop r13
    // 0x568e548  pop r14
    // 0x568e54a  pop r15
    // 0x568e54c  pop rbp
    // 0x568e54d  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568e537:;
    return (void*)r15;

    // 0x568e54e..0x568e554: basic block 42
    // 0x568e54e  call 0x75B60
    // 0x568e553  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568e54e:;
    sub_75b60();


}

} // namespace native::helpers

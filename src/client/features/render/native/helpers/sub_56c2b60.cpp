// LIFT 0x56c2b60 size 0x3c9 1.26.62.01 sub_56c2b60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c2b60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <atomic>
#include <cstring>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56c2b60, "sub_56c2b60", 0x56c2b60, sub_56c2b60, nullptr);

// Verbatim call instructions from the disassembly of [0x56c2b60, 0x56c2f29) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c2c07  call 0xA78940
0x56c2c34  call qword ptr [0xF99FFA0]
0x56c2c4e  call qword ptr [0xF99FFA0]
0x56c2d6d  call 0xA78940
0x56c2d9a  call qword ptr [0xF99FFA0]
0x56c2db4  call qword ptr [0xF99FFA0]
0x56c2de1  call 0xEEC6DE0
0x56c2e48  call 0x5689800
0x56c2e87  call 0xA78940
0x56c2eb1  call qword ptr [0xF99FFA0]
0x56c2ec8  call qword ptr [0xF99FFA0]
0x56c2eea  call 0xEEC6DE0
0x56c2f23  call 0x75B60
#endif

// Ranges: every instruction of [0x56c2b60, 0x56c2f29) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c2b60(void* self, void* a1, void* a2) {
    using U = std::uint64_t;
    U rsi=0, rax=0, rbx=0, rdi=0, r13=0, r14=0, r15=0, r12=0, rdxv=0, r8v=0, r9v=0, rcxv=0;
    U count=0, capacity=0, required=0, oldCount=0, oldCapacity=0, delta=0, temp=0;
    void* scan=nullptr; void* scanEnd=nullptr; void* slotBase=nullptr; void* savedBegin=nullptr;
    void* shared=nullptr; void* vtable=nullptr; void* fnptr=nullptr; void* outputBegin=nullptr; void* outputOwner=nullptr;
    alignas(16) std::uint8_t stackTmp[0x80]{};
    auto readq=[](void* p)->U { U v; std::memcpy(&v,p,8); return v; };
    auto writeq=[](void* p,U v) { std::memcpy(p,&v,8); };
    auto dec32=[](void* p)->std::uint32_t { return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(p))); };
    auto indirect=[](void* target, void* obj) { using F=void(__fastcall*)(void*); reinterpret_cast<F>(target)(obj); };
    void* frame = stackTmp + 0x60;
    void* r12p=a1; void* r14p=self; void* r8p=a2; void* rbp8=nullptr;
    // 0x56c2b60..0x56c2b9e: basic block 0
    // 0x56c2b60  push rbp
    // 0x56c2b61  push r15
    // 0x56c2b63  push r14
    // 0x56c2b65  push r13
    // 0x56c2b67  push r12
    // 0x56c2b69  push rsi
    // 0x56c2b6a  push rdi
    // 0x56c2b6b  push rbx
    // 0x56c2b6c  sub rsp,0x98
    // 0x56c2b73  lea rbp,[rsp+0x80]
    // 0x56c2b7b  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
    // 0x56c2b83  mov r12,rdx
    // 0x56c2b86  mov r14,rcx
    // 0x56c2b89  mov rcx,[r8+0x40]
    // 0x56c2b8d  add r8,0x40
    // 0x56c2b91  cmp rcx,r8
    // 0x56c2b94  mov [rbp+8],r8
    // 0x56c2b98  je 0x56C2C7A
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c2c7a
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c2b9e
    L_0x56c2b60:;
    r12=reinterpret_cast<U>(a1); r14=reinterpret_cast<U>(self); r8v=reinterpret_cast<U>(a2);
    rcxv=readq(reinterpret_cast<void*>(r8v+0x40)); r8v+=0x40; rbp8=reinterpret_cast<void*>(r8v);
    if (rcxv==r8v) goto L_0x56c2c7a;

    // 0x56c2b9e..0x56c2bb0: basic block 1
    // 0x56c2b9e  xor esi,esi
    // 0x56c2ba0  mov rax,0x8F5C28F5C28F5C29
    // 0x56c2baa  mov r9,rcx
    // 0x56c2bad  nop [rax]
    // -> if fallthrough goto L_0x56c2bb0
    L_0x56c2b9e:;
    rsi=0; rax=0x8F5C28F5C28F5C29ULL; r9v=rcxv;
    goto L_0x56c2bb0;

    // 0x56c2bb0..0x56c2bcb: basic block 2
    // 0x56c2bb0  mov rdx,[rcx+0x18]
    // 0x56c2bb4  sub rdx,[rcx+0x10]
    // 0x56c2bb8  mov rcx,[rcx]
    // 0x56c2bbb  sar rdx,3
    // 0x56c2bbf  imul rdx,rax
    // 0x56c2bc3  add rsi,rdx
    // 0x56c2bc6  cmp rcx,r8
    // 0x56c2bc9  jne short 0x56C2BB0
    // -> if ? != a2+0x40 goto L_0x56c2bb0
    // -> if ? == a2+0x40 goto L_0x56c2bcb
    L_0x56c2bb0:;
    rdxv=readq(reinterpret_cast<void*>(rcxv+0x18))-readq(reinterpret_cast<void*>(rcxv+0x10));
    rcxv=readq(reinterpret_cast<void*>(rcxv)); rdxv=static_cast<U>(static_cast<std::int64_t>(rdxv)/8);
    rdxv*=rax; rsi+=rdxv; if (rcxv!=r8v) goto L_0x56c2bb0;
    rdxv=readq(a1); if (!rsi) goto L_0x56c2c8d; goto L_0x56c2bd8;

    // 0x56c2bcb..0x56c2bd8: basic block 3
    // 0x56c2bcb  mov rdx,[r12]
    // 0x56c2bcf  test rsi,rsi
    // 0x56c2bd2  je 0x56C2C8D
    // -> if ? == 0 goto L_0x56c2c8d
    // -> if ? != 0 goto L_0x56c2bd8
    L_0x56c2bcb:;
    rdxv=readq(a1); if (!rsi) goto L_0x56c2c8d; goto L_0x56c2bd8;

    // 0x56c2bd8..0x56c2beb: basic block 4
    // 0x56c2bd8  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c2be2  cmp rsi,rax
    // 0x56c2be5  jae 0x56C2F23
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c2f23
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c2beb
    L_0x56c2bd8:;
    if (rsi>=0x0AAAAAAAAAAAAAABULL) goto L_0x56c2f23;
    r8v=rsi*24; rbx=rdxv; rcxv=readq(reinterpret_cast<void*>(rdxv));
    rax=reinterpret_cast<U>(frame)-0x60;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcxv),reinterpret_cast<void*>(rax),reinterpret_cast<void*>(r8v),reinterpret_cast<void*>(1));
    goto L_0x56c2beb;

    // 0x56c2beb..0x56c2c24: basic block 5
    // 0x56c2beb  lea rax,[rsi*8]
    // 0x56c2bf3  lea r8,[rax+rax*2]
    // 0x56c2bf7  mov rbx,rdx
    // 0x56c2bfa  mov rcx,[rdx]
    // 0x56c2bfd  lea rdx,[rbp-0x60]
    // 0x56c2c01  mov r9d,1
    // 0x56c2c07  call 0xA78940
    // 0x56c2c0c  nop
    // 0x56c2c0d  mov rdi,[rbp-0x50]
    // 0x56c2c11  mov rax,[rbp-0x60]
    // 0x56c2c15  mov r15,[rbp-0x58]
    // 0x56c2c19  mov r13,[rax]
    // 0x56c2c1c  test r15,r15
    // 0x56c2c1f  mov rdx,rbx
    // 0x56c2c22  je short 0x56C2C57
    // -> if ? == 0 goto L_0x56c2c57
    // -> if ? != 0 goto L_0x56c2c24
    L_0x56c2beb:;
    rdi=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x50));
    rax=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x60));
    r15=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x58)); r13=readq(reinterpret_cast<void*>(rax));
    rdxv=rbx; if (!r15) goto L_0x56c2c57; goto L_0x56c2c24;

    // 0x56c2c24..0x56c2c2b: basic block 6
    // 0x56c2c24  lock dec dword ptr [r15+8]
    // 0x56c2c29  jne short 0x56C2C57
    // -> if (Dec ?) != 0 goto L_0x56c2c57
    // -> if (Dec ?) == 0 goto L_0x56c2c2b
    L_0x56c2c24:;
    if (dec32(reinterpret_cast<void*>(r15+8))!=0) goto L_0x56c2c57; goto L_0x56c2c2b;

    // 0x56c2c2b..0x56c2c44: basic block 7
    // 0x56c2c2b  mov rax,[r15]
    // 0x56c2c2e  mov rax,[rax]
    // 0x56c2c31  mov rcx,r15
    // 0x56c2c34  call qword ptr [0xF99FFA0]
    // 0x56c2c3a  mov rdx,rbx
    // 0x56c2c3d  lock dec dword ptr [r15+0xC]
    // 0x56c2c42  jne short 0x56C2C57
    // -> if (Dec ?) != 0 goto L_0x56c2c57
    // -> if (Dec ?) == 0 goto L_0x56c2c44
    L_0x56c2c2b:;
    vtable=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(r15))); fnptr=reinterpret_cast<void*>(readq(vtable));
    indirect(fnptr,reinterpret_cast<void*>(r15)); rdxv=rbx;
    if (dec32(reinterpret_cast<void*>(r15+0xC))!=0) goto L_0x56c2c57; goto L_0x56c2c44;

    // 0x56c2c44..0x56c2c57: basic block 8
    // 0x56c2c44  mov rax,[r15]
    // 0x56c2c47  mov rax,[rax+8]
    // 0x56c2c4b  mov rcx,r15
    // 0x56c2c4e  call qword ptr [0xF99FFA0]
    // 0x56c2c54  mov rdx,rbx
    // -> if fallthrough goto L_0x56c2c57
    L_0x56c2c44:;
    vtable=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(r15)));
    fnptr=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(reinterpret_cast<U>(vtable)+8)));
    indirect(fnptr,reinterpret_cast<void*>(r15)); rdxv=rbx; goto L_0x56c2c57;

    // 0x56c2c57..0x56c2c75: basic block 9
    // 0x56c2c57  add r13,rdi
    // 0x56c2c5a  lea rax,[rsi+rsi*2]
    // 0x56c2c5e  lea rax,[rax*8]
    // 0x56c2c66  add rax,r13
    // 0x56c2c69  mov r8,[rbp+8]
    // 0x56c2c6d  mov rcx,[r8]
    // 0x56c2c70  cmp rcx,r8
    // 0x56c2c73  jne short 0x56C2C9E
    // -> if ? != ? goto L_0x56c2c9e
    // -> if ? == ? goto L_0x56c2c75
    L_0x56c2c57:;
    r13+=rdi; rax=r13+rsi*24;
    r8v=reinterpret_cast<U>(rbp8); rcxv=readq(rbp8);
    if (rcxv!=r8v) goto L_0x56c2c9e; goto L_0x56c2c75;

    // 0x56c2c75..0x56c2c7a: basic block 10
    // 0x56c2c75  jmp 0x56C2EF5
    // -> if jmp goto L_0x56c2ef5
    L_0x56c2c75:;
    goto L_0x56c2ef5;

    // 0x56c2c7a..0x56c2c88: basic block 11
    // 0x56c2c7a  mov rdx,[r12]
    // 0x56c2c7e  xor eax,eax
    // 0x56c2c80  xor r13d,r13d
    // 0x56c2c83  cmp rcx,r8
    // 0x56c2c86  jne short 0x56C2C9E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c2c9e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c2c88
    L_0x56c2c7a:;
    rdxv=readq(a1); rax=0; r13=0;
    if (rcxv!=r8v) goto L_0x56c2c9e; goto L_0x56c2c88;

    // 0x56c2c88..0x56c2c8d: basic block 12
    // 0x56c2c88  jmp 0x56C2EF5
    // -> if jmp goto L_0x56c2ef5
    L_0x56c2c88:;
    goto L_0x56c2ef5;

    // 0x56c2c8d..0x56c2c9e: basic block 13
    // 0x56c2c8d  xor eax,eax
    // 0x56c2c8f  xor r13d,r13d
    // 0x56c2c92  mov rcx,r9
    // 0x56c2c95  cmp rcx,r8
    // 0x56c2c98  je 0x56C2EF5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c2ef5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c2c9e
    L_0x56c2c8d:;
    rax=0; r13=0; rcxv=r9v;
    if (rcxv==r8v) goto L_0x56c2ef5; goto L_0x56c2c9e;

    // 0x56c2c9e..0x56c2cab: basic block 14
    // 0x56c2c9e  mov [rbp-8],r12
    // 0x56c2ca2  mov [rbp-0x10],r14
    // 0x56c2ca6  mov r15,r13
    // 0x56c2ca9  jmp short 0x56C2CC1
    // -> if jmp goto L_0x56c2cc1
    L_0x56c2c9e:;
    writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-8),r12);
    writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x10),r14); r15=r13;
    goto L_0x56c2cc1;

    // 0x56c2cab..0x56c2cb0: basic block 15
    // 0x56c2cab  nop [rax+rax]
    // -> if fallthrough goto L_0x56c2cb0
    L_0x56c2cab:;
    goto L_0x56c2cb0;

    // 0x56c2cb0..0x56c2cc1: basic block 16
    // 0x56c2cb0  mov rcx,[rbp-0x18]
    // 0x56c2cb4  mov rcx,[rcx]
    // 0x56c2cb7  cmp rcx,[rbp+8]
    // 0x56c2cbb  je 0x56C2E10
    // -> if ? == ? goto L_0x56c2e10
    // -> if ? != ? goto L_0x56c2cc1
    L_0x56c2cb0:;
    rcxv=readq(reinterpret_cast<void*>(readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x18))));
    if (rcxv==reinterpret_cast<U>(rbp8)) goto L_0x56c2e10; goto L_0x56c2cc1;

    // 0x56c2cc1..0x56c2cd2: basic block 17
    // 0x56c2cc1  mov rsi,[rcx+0x10]
    // 0x56c2cc5  mov r8,[rcx+0x18]
    // 0x56c2cc9  cmp rsi,r8
    // 0x56c2ccc  mov [rbp-0x18],rcx
    // 0x56c2cd0  je short 0x56C2CB0
    // -> if ? == ? goto L_0x56c2cb0
    // -> if ? != ? goto L_0x56c2cd2
    L_0x56c2cc1:;
    scan=reinterpret_cast<void*>(rcxv); rsi=readq(reinterpret_cast<void*>(rcxv+0x10));
    r8v=readq(reinterpret_cast<void*>(rcxv+0x18)); writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x18),rcxv);
    if (rsi==r8v) goto L_0x56c2cb0; goto L_0x56c2cd2;

    // 0x56c2cd2..0x56c2ce0: basic block 18
    // 0x56c2cd2  lea rdi,[rcx+0x28]
    // 0x56c2cd6  mov [rbp-0x28],r8
    // 0x56c2cda  mov [rbp-0x20],rdi
    // 0x56c2cde  jmp short 0x56C2CFF
    // -> if jmp goto L_0x56c2cff
    L_0x56c2cd2:;
    rdi=rcxv+0x28; writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x28),r8v);
    writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x20),rdi); goto L_0x56c2cff;

    // 0x56c2ce0..0x56c2cf3: basic block 19
    // 0x56c2ce0  mov qword ptr [r15],0
    // 0x56c2ce7  mov [r15+8],rsi
    // 0x56c2ceb  mov [r15+0x10],rdi
    // 0x56c2cef  add r15,0x18
    // -> if fallthrough goto L_0x56c2cf3
    L_0x56c2ce0:;
    writeq(reinterpret_cast<void*>(r15),0); writeq(reinterpret_cast<void*>(r15+8),rsi);
    writeq(reinterpret_cast<void*>(r15+0x10),rdi); r15+=0x18; goto L_0x56c2cf3;

    // 0x56c2cf3..0x56c2cff: basic block 20
    // 0x56c2cf3  add rsi,0xC8
    // 0x56c2cfa  cmp rsi,r8
    // 0x56c2cfd  je short 0x56C2CB0
    // -> if ? == ? goto L_0x56c2cb0
    // -> if ? != ? goto L_0x56c2cff
    L_0x56c2cf3:;
    rsi+=0xC8; if (rsi==r8v) goto L_0x56c2cb0; goto L_0x56c2cff;

    // 0x56c2cff..0x56c2d05: basic block 21
    // 0x56c2cff  test byte ptr [rsi+7],4
    // 0x56c2d03  je short 0x56C2CF3
    // -> if (? & 0x4) == 0 goto L_0x56c2cf3
    // -> if (? & 0x4) != 0 goto L_0x56c2d05
    L_0x56c2cff:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi+7)&4)==0) goto L_0x56c2cf3; goto L_0x56c2d05;

    // 0x56c2d05..0x56c2d0a: basic block 22
    // 0x56c2d05  cmp r15,rax
    // 0x56c2d08  jne short 0x56C2CE0
    // -> if ? != ? goto L_0x56c2ce0
    // -> if ? == ? goto L_0x56c2d0a
    L_0x56c2d05:;
    if (r15!=rax) goto L_0x56c2ce0; goto L_0x56c2d0a;

    // 0x56c2d0a..0x56c2d87: basic block 23
    // 0x56c2d0a  mov [rbp-0x30],r13
    // 0x56c2d0e  sub r15,r13
    // 0x56c2d11  mov rax,r15
    // 0x56c2d14  sar rax,3
    // 0x56c2d18  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c2d22  imul rax,rcx
    // 0x56c2d26  lea rbx,[rax+1]
    // 0x56c2d2a  mov r14,rax
    // 0x56c2d2d  shr r14,1
    // 0x56c2d30  mov r8,0xAAAAAAAAAAAAAAA
    // 0x56c2d3a  mov rcx,r8
    // 0x56c2d3d  sub rcx,r14
    // 0x56c2d40  add r14,rax
    // 0x56c2d43  cmp r14,rbx
    // 0x56c2d46  cmovbe r14,rbx
    // 0x56c2d4a  cmp rax,rcx
    // 0x56c2d4d  cmova r14,r8
    // 0x56c2d51  lea rax,[r14*8]
    // 0x56c2d59  lea r8,[rax+rax*2]
    // 0x56c2d5d  mov r12,rdx
    // 0x56c2d60  mov rcx,[rdx]
    // 0x56c2d63  mov r9d,1
    // 0x56c2d69  lea rdx,[rbp-0x60]
    // 0x56c2d6d  call 0xA78940
    // 0x56c2d72  nop
    // 0x56c2d73  mov rcx,[rbp-0x50]
    // 0x56c2d77  mov rax,[rbp-0x60]
    // 0x56c2d7b  mov rdi,[rbp-0x58]
    // 0x56c2d7f  mov r13,[rax]
    // 0x56c2d82  test rdi,rdi
    // 0x56c2d85  je short 0x56C2DBE
    // -> if ? == 0 goto L_0x56c2dbe
    // -> if ? != 0 goto L_0x56c2d87
    L_0x56c2d0a:;
    writeq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x30),r13);
    delta=r15-r13; r15=delta; rax=static_cast<U>(static_cast<std::int64_t>(delta)/24); rbx=rax+1;
    r14=rax; r14>>=1; r8v=0x0AAAAAAAAAAAAAAAULL; rcxv=r8v-r14; r14+=rax;
    if (r14<=rbx) r14=rbx; if (rax>rcxv) r14=r8v;
    r8v=r14*24; r12=rdxv; rcxv=readq(reinterpret_cast<void*>(rdxv)); r9v=1;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcxv),reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x60),reinterpret_cast<void*>(r8v),reinterpret_cast<void*>(r9v));
    rcxv=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x50));
    rax=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x60)); rdi=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x58));
    r13=readq(reinterpret_cast<void*>(rax));
    if (!rdi) goto L_0x56c2dbe; goto L_0x56c2d87;

    // 0x56c2d87..0x56c2d8d: basic block 24
    // 0x56c2d87  lock dec dword ptr [rdi+8]
    // 0x56c2d8b  jne short 0x56C2DBE
    // -> if (Dec ?) != 0 goto L_0x56c2dbe
    // -> if (Dec ?) == 0 goto L_0x56c2d8d
    L_0x56c2d87:;
    if (dec32(reinterpret_cast<void*>(rdi+8))!=0) goto L_0x56c2dbe; goto L_0x56c2d8d;

    // 0x56c2d8d..0x56c2daa: basic block 25
    // 0x56c2d8d  mov rax,[rdi]
    // 0x56c2d90  mov rax,[rax]
    // 0x56c2d93  mov [rbp],rcx
    // 0x56c2d97  mov rcx,rdi
    // 0x56c2d9a  call qword ptr [0xF99FFA0]
    // 0x56c2da0  mov rcx,[rbp]
    // 0x56c2da4  lock dec dword ptr [rdi+0xC]
    // 0x56c2da8  jne short 0x56C2DBE
    // -> if (Dec ?) != 0 goto L_0x56c2dbe
    // -> if (Dec ?) == 0 goto L_0x56c2daa
    L_0x56c2d8d:;
    fnptr=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(readq(reinterpret_cast<void*>(rdi)))));
    writeq(frame,rcxv); indirect(fnptr,reinterpret_cast<void*>(rdi)); rcxv=readq(frame);
    if (dec32(reinterpret_cast<void*>(rdi+0xC))!=0) goto L_0x56c2dbe; goto L_0x56c2daa;

    // 0x56c2daa..0x56c2dbe: basic block 26
    // 0x56c2daa  mov rax,[rdi]
    // 0x56c2dad  mov rax,[rax+8]
    // 0x56c2db1  mov rcx,rdi
    // 0x56c2db4  call qword ptr [0xF99FFA0]
    // 0x56c2dba  mov rcx,[rbp]
    // -> if fallthrough goto L_0x56c2dbe
    L_0x56c2daa:;
    fnptr=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(readq(reinterpret_cast<void*>(rdi))+8)));
    indirect(fnptr,reinterpret_cast<void*>(rdi)); rcxv=readq(frame); goto L_0x56c2dbe;

    // 0x56c2dbe..0x56c2e10: basic block 27
    // 0x56c2dbe  add r13,rcx
    // 0x56c2dc1  mov qword ptr [r15+r13],0
    // 0x56c2dc9  mov [r15+r13+8],rsi
    // 0x56c2dce  mov rdi,[rbp-0x20]
    // 0x56c2dd2  mov [r15+r13+0x10],rdi
    // 0x56c2dd7  mov rcx,r13
    // 0x56c2dda  mov rdx,[rbp-0x30]
    // 0x56c2dde  mov r8,r15
    // 0x56c2de1  call 0xEEC6DE0
    // 0x56c2de6  lea rax,[rbx+rbx*2]
    // 0x56c2dea  lea r15,[rax*8]
    // 0x56c2df2  add r15,r13
    // 0x56c2df5  lea rax,[r14+r14*2]
    // 0x56c2df9  lea rax,[rax*8]
    // 0x56c2e01  add rax,r13
    // 0x56c2e04  mov rdx,r12
    // 0x56c2e07  mov r8,[rbp-0x28]
    // 0x56c2e0b  jmp 0x56C2CF3
    // -> if jmp goto L_0x56c2cf3
    L_0x56c2dbe:;
    r13+=rcxv; writeq(reinterpret_cast<void*>(r15+r13),0);
    writeq(reinterpret_cast<void*>(r15+r13+8),rsi);
    rdi=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x20));
    writeq(reinterpret_cast<void*>(r15+r13+0x10),rdi);
    native::sub_eec6de0(reinterpret_cast<void*>(r13),reinterpret_cast<void*>(readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x30))),r15);
    r15=r13+rbx*24; rax=r13+r14*24;
    rdxv=r12; r8v=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x28)); goto L_0x56c2cf3;

    // 0x56c2e10..0x56c2e21: basic block 28
    // 0x56c2e10  cmp r13,r15
    // 0x56c2e13  mov r14,[rbp-0x10]
    // 0x56c2e17  mov r12,[rbp-8]
    // 0x56c2e1b  je 0x56C2EF5
    // -> if ? == ? goto L_0x56c2ef5
    // -> if ? != ? goto L_0x56c2e21
    L_0x56c2e10:;
    r14=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x10));
    r12=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-8));
    if (r13==r15) goto L_0x56c2ef5; goto L_0x56c2e21;

    // 0x56c2e21..0x56c2e77: basic block 29
    // 0x56c2e21  mov rbx,r15
    // 0x56c2e24  sub rbx,r13
    // 0x56c2e27  mov rdi,rbx
    // 0x56c2e2a  sar rdi,3
    // 0x56c2e2e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c2e38  imul rdi,rax
    // 0x56c2e3c  mov rcx,r13
    // 0x56c2e3f  mov rsi,rdx
    // 0x56c2e42  mov rdx,r15
    // 0x56c2e45  mov r8,rdi
    // 0x56c2e48  call 0x5689800
    // 0x56c2e4d  mov [r14],r12
    // 0x56c2e50  mov [r14+8],rsi
    // 0x56c2e54  xorps xmm0,xmm0
    // 0x56c2e57  movups [r14+0x10],xmm0
    // 0x56c2e5c  mov qword ptr [r14+0x20],0
    // 0x56c2e64  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c2e6e  cmp rdi,rax
    // 0x56c2e71  jae 0x56C2F23
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c2f23
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c2e77
    L_0x56c2e21:;
    rbx=r15-r13; rdi=static_cast<U>(static_cast<std::int64_t>(rbx)/24);
    rcxv=r13; rsi=rdxv; rdxv=r15;
    native::helpers::sub_5689800(reinterpret_cast<native::helpers::SortElement*>(rcxv),reinterpret_cast<native::helpers::SortElement*>(rdxv),static_cast<std::int64_t>(rdi));
    writeq(reinterpret_cast<void*>(r14),r12); writeq(reinterpret_cast<void*>(r14+8),rsi);
    writeq(reinterpret_cast<void*>(r14+0x10),0); writeq(reinterpret_cast<void*>(r14+0x18),0); writeq(reinterpret_cast<void*>(r14+0x20),0);
    if (rdi>=0x0AAAAAAAAAAAAAABULL) goto L_0x56c2f23; goto L_0x56c2e77;

    // 0x56c2e77..0x56c2ea1: basic block 30
    // 0x56c2e77  mov rcx,[rsi]
    // 0x56c2e7a  lea rdx,[rbp-0x60]
    // 0x56c2e7e  mov r9d,1
    // 0x56c2e84  mov r8,rbx
    // 0x56c2e87  call 0xA78940
    // 0x56c2e8c  nop
    // 0x56c2e8d  mov rsi,[rbp-0x50]
    // 0x56c2e91  mov rax,[rbp-0x60]
    // 0x56c2e95  mov r15,[rbp-0x58]
    // 0x56c2e99  mov rdi,[rax]
    // 0x56c2e9c  test r15,r15
    // 0x56c2e9f  je short 0x56C2ECE
    // -> if ? == 0 goto L_0x56c2ece
    // -> if ? != 0 goto L_0x56c2ea1
    L_0x56c2e77:;
    rcxv=readq(reinterpret_cast<void*>(rsi));
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcxv),reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x60),reinterpret_cast<void*>(rbx),reinterpret_cast<void*>(1));
    rsi=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x50));
    rax=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x60)); r15=readq(reinterpret_cast<void*>(reinterpret_cast<U>(frame)-0x58));
    rdi=readq(reinterpret_cast<void*>(rax)); if (!r15) goto L_0x56c2ece; goto L_0x56c2ea1;

    // 0x56c2ea1..0x56c2ea8: basic block 31
    // 0x56c2ea1  lock dec dword ptr [r15+8]
    // 0x56c2ea6  jne short 0x56C2ECE
    // -> if (Dec ?) != 0 goto L_0x56c2ece
    // -> if (Dec ?) == 0 goto L_0x56c2ea8
    L_0x56c2ea1:;
    if (dec32(reinterpret_cast<void*>(r15+8))!=0) goto L_0x56c2ece; goto L_0x56c2ea8;

    // 0x56c2ea8..0x56c2ebe: basic block 32
    // 0x56c2ea8  mov rax,[r15]
    // 0x56c2eab  mov rax,[rax]
    // 0x56c2eae  mov rcx,r15
    // 0x56c2eb1  call qword ptr [0xF99FFA0]
    // 0x56c2eb7  lock dec dword ptr [r15+0xC]
    // 0x56c2ebc  jne short 0x56C2ECE
    // -> if (Dec ?) != 0 goto L_0x56c2ece
    // -> if (Dec ?) == 0 goto L_0x56c2ebe
    L_0x56c2ea8:;
    fnptr=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(readq(reinterpret_cast<void*>(r15)))));
    indirect(fnptr,reinterpret_cast<void*>(r15));
    if (dec32(reinterpret_cast<void*>(r15+0xC))!=0) goto L_0x56c2ece; goto L_0x56c2ebe;

    // 0x56c2ebe..0x56c2ece: basic block 33
    // 0x56c2ebe  mov rax,[r15]
    // 0x56c2ec1  mov rax,[rax+8]
    // 0x56c2ec5  mov rcx,r15
    // 0x56c2ec8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c2ece
    L_0x56c2ebe:;
    fnptr=reinterpret_cast<void*>(readq(reinterpret_cast<void*>(readq(reinterpret_cast<void*>(r15))+8)));
    indirect(fnptr,reinterpret_cast<void*>(r15)); goto L_0x56c2ece;

    // 0x56c2ece..0x56c2ef5: basic block 34
    // 0x56c2ece  add rdi,rsi
    // 0x56c2ed1  mov [r14+0x10],rdi
    // 0x56c2ed5  mov [r14+0x18],rdi
    // 0x56c2ed9  lea rsi,[rdi+rbx]
    // 0x56c2edd  mov [r14+0x20],rsi
    // 0x56c2ee1  mov rcx,rdi
    // 0x56c2ee4  mov rdx,r13
    // 0x56c2ee7  mov r8,rbx
    // 0x56c2eea  call 0xEEC6DE0
    // 0x56c2eef  mov [r14+0x18],rsi
    // 0x56c2ef3  jmp short 0x56C2F0C
    // -> if jmp goto L_0x56c2f0c
    L_0x56c2ece:;
    rdi+=rsi; writeq(reinterpret_cast<void*>(r14+0x10),rdi); writeq(reinterpret_cast<void*>(r14+0x18),rdi);
    rsi=rdi+rbx; writeq(reinterpret_cast<void*>(r14+0x20),rsi);
    native::sub_eec6de0(reinterpret_cast<void*>(rdi),reinterpret_cast<void*>(r13),rbx);
    writeq(reinterpret_cast<void*>(r14+0x18),rsi); goto L_0x56c2f0c;

    // 0x56c2ef5..0x56c2f0c: basic block 35
    // 0x56c2ef5  mov [r14],r12
    // 0x56c2ef8  mov [r14+8],rdx
    // 0x56c2efc  xorps xmm0,xmm0
    // 0x56c2eff  movups [r14+0x10],xmm0
    // 0x56c2f04  mov qword ptr [r14+0x20],0
    // -> if fallthrough goto L_0x56c2f0c
    L_0x56c2ef5:;
    writeq(reinterpret_cast<void*>(r14),r12); writeq(reinterpret_cast<void*>(r14+8),rdxv);
    writeq(reinterpret_cast<void*>(r14+0x10),0); writeq(reinterpret_cast<void*>(r14+0x18),0); writeq(reinterpret_cast<void*>(r14+0x20),0);
    goto L_0x56c2f0c;

    // 0x56c2f0c..0x56c2f23: basic block 36
    // 0x56c2f0c  mov rax,r14
    // 0x56c2f0f  add rsp,0x98
    // 0x56c2f16  pop rbx
    // 0x56c2f17  pop rdi
    // 0x56c2f18  pop rsi
    // 0x56c2f19  pop r12
    // 0x56c2f1b  pop r13
    // 0x56c2f1d  pop r14
    // 0x56c2f1f  pop r15
    // 0x56c2f21  pop rbp
    // 0x56c2f22  ret
    // -> (fall-through / ret / end)
    L_0x56c2f0c:;
    return reinterpret_cast<void*>(r14);

    // 0x56c2f23..0x56c2f29: basic block 37
    // 0x56c2f23  call 0x75B60
    // 0x56c2f28  int3
    // -> (fall-through / ret / end)
    L_0x56c2f23:;
    sub_75b60(); __debugbreak();
}

} // namespace native::helpers

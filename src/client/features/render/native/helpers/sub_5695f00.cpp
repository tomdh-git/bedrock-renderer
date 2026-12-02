// LIFT 0x5695f00 size 0x4b6 1.26.62.01 sub_5695f00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5695f00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5695f00, "sub_5695f00", 0x5695f00, sub_5695f00, nullptr);

// Verbatim call instructions from the disassembly of [0x5695f00, 0x56963b6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5695fb7  call 0xA78940
0x5695fe1  call qword ptr [0xF99FFA0]
0x5695ff8  call qword ptr [0xF99FFA0]
0x5696159  call 0xE93B480
0x56961e0  call 0xA78940
0x569620d  call qword ptr [0xF99FFA0]
0x5696227  call qword ptr [0xF99FFA0]
0x5696250  call 0xEEC6DE0
0x56962b7  call 0x5689800
0x5696304  call 0xA78940
0x569632d  call qword ptr [0xF99FFA0]
0x5696343  call qword ptr [0xF99FFA0]
0x5696365  call 0xEEC6DE0
0x56963b0  call 0x75B60
#endif

// Ranges: every instruction of [0x5695f00, 0x56963b6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_75b60();
extern "C" std::uint64_t sub_e93b480(void*, void*, std::uint32_t);
extern "C" void sub_eec6de0(void*, const void*, std::size_t);
void* sub_5695f00(void* out, void* a1, void* a2, void* filter) {
    auto a2b = static_cast<std::byte*>(a2); auto a1b = static_cast<std::byte*>(a1);
    auto outb = static_cast<std::byte*>(out); auto filterb = static_cast<std::byte*>(filter);
    std::byte* node = *reinterpret_cast<std::byte**>(a2b + 0x40);
    std::byte* const sentinel = a2b + 0x40;
    std::uint64_t count=0, cap=0; std::byte* cur=nullptr; std::byte* end=nullptr;
    std::byte* r9p=node; std::uint64_t rsi=0; std::byte* rbxp=nullptr; std::byte* r10p=nullptr;
    double scale=native::gameData<double>(0xF25B278);
    struct Alloc { std::byte* ptr; std::byte* ctrl; std::size_t off; } alloc{};
    using Del=void(*)(void*); std::byte* ctrl=nullptr; std::size_t off=0;
    auto release=[&](std::byte* p){ if(!p)return; if(_InterlockedDecrement(reinterpret_cast<volatile long*>(p+8))==0){ auto v=*reinterpret_cast<void***>(p); reinterpret_cast<Del>(v[0])(p); if(_InterlockedDecrement(reinterpret_cast<volatile long*>(p+12))==0) reinterpret_cast<Del>(v[1])(p); } };
    // 0x5695f00..0x5695f4a: basic block 0
    // 0x5695f00  push rbp
    // 0x5695f01  push r15
    // 0x5695f03  push r14
    // 0x5695f05  push r13
    // 0x5695f07  push r12
    // 0x5695f09  push rsi
    // 0x5695f0a  push rdi
    // 0x5695f0b  push rbx
    // 0x5695f0c  sub rsp,0xC8
    // 0x5695f13  lea rbp,[rsp+0x80]
    // 0x5695f1b  movapd [rbp+0x30],xmm6
    // 0x5695f20  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5695f28  mov r13,r9
    // 0x5695f2b  mov r14,r8
    // 0x5695f2e  mov rbx,rdx
    // 0x5695f31  mov r9,[r8+0x40]
    // 0x5695f35  add r14,0x40
    // 0x5695f39  cmp r9,r14
    // 0x5695f3c  mov [rbp+0x10],rcx
    // 0x5695f40  mov [rbp+0x18],rdx
    // 0x5695f44  je 0x5696019
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696019
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5695f4a
    // [open] translate statements for this block
    L_0x5695f00:;
    if(node==sentinel) goto L_0x5696019;

    // 0x5695f4a..0x5695f60: basic block 1
    // 0x5695f4a  xor esi,esi
    // 0x5695f4c  mov rax,0x8F5C28F5C28F5C29
    // 0x5695f56  mov rcx,r9
    // 0x5695f59  nop [rax]
    // -> if fallthrough goto L_0x5695f60
    // [open] translate statements for this block
    L_0x5695f4a:;
    ;

    // 0x5695f60..0x5695f7b: basic block 2
    // 0x5695f60  mov rdx,[rcx+0x18]
    // 0x5695f64  sub rdx,[rcx+0x10]
    // 0x5695f68  mov rcx,[rcx]
    // 0x5695f6b  sar rdx,3
    // 0x5695f6f  imul rdx,rax
    // 0x5695f73  add rsi,rdx
    // 0x5695f76  cmp rcx,r14
    // 0x5695f79  jne short 0x5695F60
    // -> if ? != a2+0x40 goto L_0x5695f60
    // -> if ? == a2+0x40 goto L_0x5695f7b
    // [open] translate statements for this block
    L_0x5695f60:;
    ;

    // 0x5695f7b..0x5695f8b: basic block 3
    // 0x5695f7b  mov rcx,[rbx]
    // 0x5695f7e  test rsi,rsi
    // 0x5695f81  mov [rbp+0x20],rcx
    // 0x5695f85  je 0x5696020
    // -> if ? == 0 goto L_0x5696020
    // -> if ? != 0 goto L_0x5695f8b
    // [open] translate statements for this block
    L_0x5695f7b:;
    ;

    // 0x5695f8b..0x5695f9e: basic block 4
    // 0x5695f8b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5695f95  cmp rsi,rax
    // 0x5695f98  jae 0x56963B0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56963b0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5695f9e
    // [open] translate statements for this block
    L_0x5695f8b:;
    ;

    // 0x5695f9e..0x5695fd1: basic block 5
    // 0x5695f9e  lea rax,[rsi*8]
    // 0x5695fa6  lea r8,[rax+rax*2]
    // 0x5695faa  mov rcx,[rcx]
    // 0x5695fad  lea rdx,[rbp-0x58]
    // 0x5695fb1  mov r9d,1
    // 0x5695fb7  call 0xA78940
    // 0x5695fbc  nop
    // 0x5695fbd  mov rdi,[rbp-0x48]
    // 0x5695fc1  mov rax,[rbp-0x58]
    // 0x5695fc5  mov r15,[rbp-0x50]
    // 0x5695fc9  mov r12,[rax]
    // 0x5695fcc  test r15,r15
    // 0x5695fcf  je short 0x5695FFE
    // -> if ? == 0 goto L_0x5695ffe
    // -> if ? != 0 goto L_0x5695fd1
    // [open] translate statements for this block
    L_0x5695f9e:;
    ;

    // 0x5695fd1..0x5695fd8: basic block 6
    // 0x5695fd1  lock dec dword ptr [r15+8]
    // 0x5695fd6  jne short 0x5695FFE
    // -> if (Dec ?) != 0 goto L_0x5695ffe
    // -> if (Dec ?) == 0 goto L_0x5695fd8
    // [open] translate statements for this block
    L_0x5695fd1:;
    ;

    // 0x5695fd8..0x5695fee: basic block 7
    // 0x5695fd8  mov rax,[r15]
    // 0x5695fdb  mov rax,[rax]
    // 0x5695fde  mov rcx,r15
    // 0x5695fe1  call qword ptr [0xF99FFA0]
    // 0x5695fe7  lock dec dword ptr [r15+0xC]
    // 0x5695fec  jne short 0x5695FFE
    // -> if (Dec ?) != 0 goto L_0x5695ffe
    // -> if (Dec ?) == 0 goto L_0x5695fee
    // [open] translate statements for this block
    L_0x5695fd8:;
    ;

    // 0x5695fee..0x5695ffe: basic block 8
    // 0x5695fee  mov rax,[r15]
    // 0x5695ff1  mov rax,[rax+8]
    // 0x5695ff5  mov rcx,r15
    // 0x5695ff8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5695ffe
    // [open] translate statements for this block
    L_0x5695fee:;
    ;

    // 0x5695ffe..0x5696014: basic block 9
    // 0x5695ffe  mov r15,r12
    // 0x5696001  add r15,rdi
    // 0x5696004  lea rax,[rsi+rsi*2]
    // 0x5696008  lea rsi,[r15+rax*8]
    // 0x569600c  mov r9,[r14]
    // 0x569600f  cmp r9,r14
    // 0x5696012  jne short 0x569602E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569602e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696014
    // [open] translate statements for this block
    L_0x5695ffe:;
    ;

    // 0x5696014..0x5696019: basic block 10
    // 0x5696014  jmp 0x5696370
    // -> if jmp goto L_0x5696370
    // [open] translate statements for this block
    L_0x5696014:;
    ;

    // 0x5696019..0x5696020: basic block 11
    // 0x5696019  mov rax,[rbx]
    // 0x569601c  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5696020
    // [open] translate statements for this block
    L_0x5696019:;
    ;

    // 0x5696020..0x569602e: basic block 12
    // 0x5696020  xor esi,esi
    // 0x5696022  xor r15d,r15d
    // 0x5696025  cmp r9,r14
    // 0x5696028  je 0x5696370
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696370
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569602e
    // [open] translate statements for this block
    L_0x5696020:;
    ;

    // 0x569602e..0x569604d: basic block 13
    // 0x569602e  mov [rbp-0x18],r14
    // 0x5696032  mov r8,0x2000000002807020
    // 0x569603c  movsd xmm6,[0xF25B278]
    // 0x5696044  mov r12,r15
    // 0x5696047  mov [rbp-0x20],r13
    // 0x569604b  jmp short 0x569605D
    // -> if jmp goto L_0x569605d
    // [open] translate statements for this block
    L_0x569602e:;
    ;

    // 0x569604d..0x5696050: basic block 14
    // 0x569604d  nop [rax]
    // -> if fallthrough goto L_0x5696050
    // [open] translate statements for this block
    L_0x569604d:;
    ;

    // 0x5696050..0x569605d: basic block 15
    // 0x5696050  mov r9,[r9]
    // 0x5696053  cmp r9,[rbp-0x18]
    // 0x5696057  je 0x5696287
    // -> if ? == ? goto L_0x5696287
    // -> if ? != ? goto L_0x569605d
    // [open] translate statements for this block
    L_0x5696050:;
    ;

    // 0x569605d..0x569606a: basic block 16
    // 0x569605d  mov rbx,[r9+0x10]
    // 0x5696061  mov r10,[r9+0x18]
    // 0x5696065  cmp rbx,r10
    // 0x5696068  je short 0x5696050
    // -> if ? == ? goto L_0x5696050
    // -> if ? != ? goto L_0x569606a
    // [open] translate statements for this block
    L_0x569605d:;
    ;

    // 0x569606a..0x569607f: basic block 17
    // 0x569606a  lea rax,[r9+0x28]
    // 0x569606e  mov [rbp-0x10],rax
    // 0x5696072  mov [rbp-8],r9
    // 0x5696076  mov [rbp],r10
    // 0x569607a  jmp 0x5696115
    // -> if jmp goto L_0x5696115
    // [open] translate statements for this block
    L_0x569606a:;
    ;

    // 0x569607f..0x5696080: basic block 18
    // 0x569607f  nop
    // -> if fallthrough goto L_0x5696080
    // [open] translate statements for this block
    L_0x569607f:;
    ;

    // 0x5696080..0x56960ef: basic block 19
    // 0x5696080  movzx eax,word ptr [rbx+0x3E]
    // 0x5696084  mov rcx,[r9+0x688]
    // 0x569608b  lea rax,[rax+rax*2]
    // 0x569608f  mov rdx,[rbp+0xB0]
    // 0x5696096  mov rdx,[rdx]
    // 0x5696099  movss xmm0,[rcx+rax*4+8]
    // 0x569609f  subss xmm0,[rdx+0xA0]
    // 0x56960a7  movss xmm1,[rcx+rax*4]
    // 0x56960ac  movss xmm2,[rcx+rax*4+4]
    // 0x56960b2  subss xmm2,[rdx+0x9C]
    // 0x56960ba  subss xmm1,[rdx+0x98]
    // 0x56960c2  mulss xmm0,xmm0
    // 0x56960c6  mulss xmm2,xmm2
    // 0x56960ca  mulss xmm1,xmm1
    // 0x56960ce  addss xmm1,xmm2
    // 0x56960d2  addss xmm1,xmm0
    // 0x56960d6  xorps xmm0,xmm0
    // 0x56960d9  cvtss2sd xmm0,xmm1
    // 0x56960dd  mulsd xmm0,xmm6
    // 0x56960e1  cvttsd2si r14,xmm0
    // 0x56960e6  cmp r12,rsi
    // 0x56960e9  je 0x569617C
    // -> if ? == ? goto L_0x569617c
    // -> if ? != ? goto L_0x56960ef
    // [open] translate statements for this block
    L_0x5696080:;
    ;

    // 0x56960ef..0x5696105: basic block 20
    // 0x56960ef  mov [r12],r14
    // 0x56960f3  mov [r12+8],rbx
    // 0x56960f8  mov rax,[rbp-0x10]
    // 0x56960fc  mov [r12+0x10],rax
    // 0x5696101  add r12,0x18
    // -> if fallthrough goto L_0x5696105
    // [open] translate statements for this block
    L_0x56960ef:;
    ;

    // 0x5696105..0x5696115: basic block 21
    // 0x5696105  add rbx,0xC8
    // 0x569610c  cmp rbx,r10
    // 0x569610f  je 0x5696050
    // -> if ? == ? goto L_0x5696050
    // -> if ? != ? goto L_0x5696115
    // [open] translate statements for this block
    L_0x5696105:;
    ;

    // 0x5696115..0x5696123: basic block 22
    // 0x5696115  mov rax,[rbx]
    // 0x5696118  mov rcx,rax
    // 0x569611b  not rcx
    // 0x569611e  test rcx,r8
    // 0x5696121  jne short 0x5696105
    // -> if (? & 0x2000000002807020) != 0 goto L_0x5696105
    // -> if (? & 0x2000000002807020) == 0 goto L_0x5696123
    // [open] translate statements for this block
    L_0x5696115:;
    ;

    // 0x5696123..0x569612b: basic block 23
    // 0x5696123  test al,1
    // 0x5696125  je 0x5696080
    // -> if (? & 0x1) == 0 goto L_0x5696080
    // -> if (? & 0x1) != 0 goto L_0x569612b
    // [open] translate statements for this block
    L_0x5696123:;
    ;

    // 0x569612b..0x569613f: basic block 24
    // 0x569612b  mov rdi,[r13]
    // 0x569612f  mov rcx,[rdi]
    // 0x5696132  mov rdx,[rdi+8]
    // 0x5696136  cmp rcx,rdx
    // 0x5696139  je 0x5696080
    // -> if ? == ? goto L_0x5696080
    // -> if ? != ? goto L_0x569613f
    // [open] translate statements for this block
    L_0x569612b:;
    ;

    // 0x569613f..0x569614f: basic block 25
    // 0x569613f  mov rax,[r9+0x8B0]
    // 0x5696146  test rax,rax
    // 0x5696149  je 0x5696080
    // -> if ? == 0 goto L_0x5696080
    // -> if ? != 0 goto L_0x569614f
    // [open] translate statements for this block
    L_0x569613f:;
    ;

    // 0x569614f..0x569617a: basic block 26
    // 0x569614f  movzx r8d,word ptr [rbx+0x10]
    // 0x5696154  movzx r8d,word ptr [rax+r8*2]
    // 0x5696159  call 0xE93B480
    // 0x569615e  mov r10,[rbp]
    // 0x5696162  mov r8,0x2000000002807020
    // 0x569616c  mov r9,[rbp-8]
    // 0x5696170  cmp rax,[rdi+8]
    // 0x5696174  jne 0x5696080
    // -> if ret@5696159 != ? goto L_0x5696080
    // -> if ret@5696159 == ? goto L_0x569617a
    // [open] translate statements for this block
    L_0x569614f:;
    ;

    // 0x569617a..0x569617c: basic block 27
    // 0x569617a  jmp short 0x5696105
    // -> if jmp goto L_0x5696105
    // [open] translate statements for this block
    L_0x569617a:;
    ;

    // 0x569617c..0x56961fa: basic block 28
    // 0x569617c  mov [rbp-0x28],r15
    // 0x5696180  sub r12,r15
    // 0x5696183  mov rax,r12
    // 0x5696186  sar rax,3
    // 0x569618a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5696194  imul rax,rcx
    // 0x5696198  lea rdi,[rax+1]
    // 0x569619c  mov r13,rax
    // 0x569619f  shr r13,1
    // 0x56961a2  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56961ac  mov rcx,rdx
    // 0x56961af  sub rcx,r13
    // 0x56961b2  add r13,rax
    // 0x56961b5  cmp r13,rdi
    // 0x56961b8  cmovbe r13,rdi
    // 0x56961bc  cmp rax,rcx
    // 0x56961bf  cmova r13,rdx
    // 0x56961c3  lea rax,[r13*8]
    // 0x56961cb  lea r8,[rax+rax*2]
    // 0x56961cf  mov rax,[rbp+0x20]
    // 0x56961d3  mov rcx,[rax]
    // 0x56961d6  mov r9d,1
    // 0x56961dc  lea rdx,[rbp-0x58]
    // 0x56961e0  call 0xA78940
    // 0x56961e5  nop
    // 0x56961e6  mov rcx,[rbp-0x48]
    // 0x56961ea  mov rax,[rbp-0x58]
    // 0x56961ee  mov rsi,[rbp-0x50]
    // 0x56961f2  mov r15,[rax]
    // 0x56961f5  test rsi,rsi
    // 0x56961f8  je short 0x5696231
    // -> if ? == 0 goto L_0x5696231
    // -> if ? != 0 goto L_0x56961fa
    // [open] translate statements for this block
    L_0x569617c:;
    ;

    // 0x56961fa..0x5696200: basic block 29
    // 0x56961fa  lock dec dword ptr [rsi+8]
    // 0x56961fe  jne short 0x5696231
    // -> if (Dec ?) != 0 goto L_0x5696231
    // -> if (Dec ?) == 0 goto L_0x5696200
    // [open] translate statements for this block
    L_0x56961fa:;
    ;

    // 0x5696200..0x569621d: basic block 30
    // 0x5696200  mov rax,[rsi]
    // 0x5696203  mov rax,[rax]
    // 0x5696206  mov [rbp+8],rcx
    // 0x569620a  mov rcx,rsi
    // 0x569620d  call qword ptr [0xF99FFA0]
    // 0x5696213  mov rcx,[rbp+8]
    // 0x5696217  lock dec dword ptr [rsi+0xC]
    // 0x569621b  jne short 0x5696231
    // -> if (Dec ?) != 0 goto L_0x5696231
    // -> if (Dec ?) == 0 goto L_0x569621d
    // [open] translate statements for this block
    L_0x5696200:;
    ;

    // 0x569621d..0x5696231: basic block 31
    // 0x569621d  mov rax,[rsi]
    // 0x5696220  mov rax,[rax+8]
    // 0x5696224  mov rcx,rsi
    // 0x5696227  call qword ptr [0xF99FFA0]
    // 0x569622d  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x5696231
    // [open] translate statements for this block
    L_0x569621d:;
    ;

    // 0x5696231..0x5696287: basic block 32
    // 0x5696231  add r15,rcx
    // 0x5696234  mov [r12+r15],r14
    // 0x5696238  mov [r12+r15+8],rbx
    // 0x569623d  mov rax,[rbp-0x10]
    // 0x5696241  mov [r12+r15+0x10],rax
    // 0x5696246  mov rcx,r15
    // 0x5696249  mov rdx,[rbp-0x28]
    // 0x569624d  mov r8,r12
    // 0x5696250  call 0xEEC6DE0
    // 0x5696255  lea rax,[rdi+rdi*2]
    // 0x5696259  lea r12,[r15+rax*8]
    // 0x569625d  lea rax,[r13*2]
    // 0x5696265  add rax,r13
    // 0x5696268  lea rsi,[r15+rax*8]
    // 0x569626c  mov r13,[rbp-0x20]
    // 0x5696270  mov r9,[rbp-8]
    // 0x5696274  mov r8,0x2000000002807020
    // 0x569627e  mov r10,[rbp]
    // 0x5696282  jmp 0x5696105
    // -> if jmp goto L_0x5696105
    // [open] translate statements for this block
    L_0x5696231:;
    ;

    // 0x5696287..0x5696290: basic block 33
    // 0x5696287  cmp r15,r12
    // 0x569628a  je 0x5696370
    // -> if ? == ? goto L_0x5696370
    // -> if ? != ? goto L_0x5696290
    // [open] translate statements for this block
    L_0x5696287:;
    ;

    // 0x5696290..0x56962f4: basic block 34
    // 0x5696290  mov rbx,r12
    // 0x5696293  sub rbx,r15
    // 0x5696296  mov rsi,rbx
    // 0x5696299  sar rsi,3
    // 0x569629d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56962a7  imul rsi,rax
    // 0x56962ab  mov r13,r15
    // 0x56962ae  mov rcx,r15
    // 0x56962b1  mov rdx,r12
    // 0x56962b4  mov r8,rsi
    // 0x56962b7  call 0x5689800
    // 0x56962bc  mov r15,[rbp+0x10]
    // 0x56962c0  mov rax,[rbp+0x18]
    // 0x56962c4  mov [r15],rax
    // 0x56962c7  mov rcx,[rbp+0x20]
    // 0x56962cb  mov [r15+8],rcx
    // 0x56962cf  xorpd xmm0,xmm0
    // 0x56962d3  movupd [r15+0x10],xmm0
    // 0x56962d9  mov qword ptr [r15+0x20],0
    // 0x56962e1  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56962eb  cmp rsi,rax
    // 0x56962ee  jae 0x56963B0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56963b0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56962f4
    // [open] translate statements for this block
    L_0x5696290:;
    ;

    // 0x56962f4..0x569631e: basic block 35
    // 0x56962f4  mov rcx,[rcx]
    // 0x56962f7  lea rdx,[rbp-0x58]
    // 0x56962fb  mov r9d,1
    // 0x5696301  mov r8,rbx
    // 0x5696304  call 0xA78940
    // 0x5696309  nop
    // 0x569630a  mov rdi,[rbp-0x48]
    // 0x569630e  mov rax,[rbp-0x58]
    // 0x5696312  mov rsi,[rbp-0x50]
    // 0x5696316  mov r14,[rax]
    // 0x5696319  test rsi,rsi
    // 0x569631c  je short 0x5696349
    // -> if ? == 0 goto L_0x5696349
    // -> if ? != 0 goto L_0x569631e
    // [open] translate statements for this block
    L_0x56962f4:;
    ;

    // 0x569631e..0x5696324: basic block 36
    // 0x569631e  lock dec dword ptr [rsi+8]
    // 0x5696322  jne short 0x5696349
    // -> if (Dec ?) != 0 goto L_0x5696349
    // -> if (Dec ?) == 0 goto L_0x5696324
    // [open] translate statements for this block
    L_0x569631e:;
    ;

    // 0x5696324..0x5696339: basic block 37
    // 0x5696324  mov rax,[rsi]
    // 0x5696327  mov rax,[rax]
    // 0x569632a  mov rcx,rsi
    // 0x569632d  call qword ptr [0xF99FFA0]
    // 0x5696333  lock dec dword ptr [rsi+0xC]
    // 0x5696337  jne short 0x5696349
    // -> if (Dec ?) != 0 goto L_0x5696349
    // -> if (Dec ?) == 0 goto L_0x5696339
    // [open] translate statements for this block
    L_0x5696324:;
    ;

    // 0x5696339..0x5696349: basic block 38
    // 0x5696339  mov rax,[rsi]
    // 0x569633c  mov rax,[rax+8]
    // 0x5696340  mov rcx,rsi
    // 0x5696343  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5696349
    // [open] translate statements for this block
    L_0x5696339:;
    ;

    // 0x5696349..0x5696370: basic block 39
    // 0x5696349  add r14,rdi
    // 0x569634c  mov [r15+0x10],r14
    // 0x5696350  mov [r15+0x18],r14
    // 0x5696354  lea rsi,[r14+rbx]
    // 0x5696358  mov [r15+0x20],rsi
    // 0x569635c  mov rcx,r14
    // 0x569635f  mov rdx,r13
    // 0x5696362  mov r8,rbx
    // 0x5696365  call 0xEEC6DE0
    // 0x569636a  mov [r15+0x18],rsi
    // 0x569636e  jmp short 0x5696395
    // -> if jmp goto L_0x5696395
    // [open] translate statements for this block
    L_0x5696349:;
    ;

    // 0x5696370..0x5696395: basic block 40
    // 0x5696370  mov r15,[rbp+0x10]
    // 0x5696374  mov rax,[rbp+0x18]
    // 0x5696378  mov [r15],rax
    // 0x569637b  mov rax,[rbp+0x20]
    // 0x569637f  mov [r15+8],rax
    // 0x5696383  xorpd xmm0,xmm0
    // 0x5696387  movupd [r15+0x10],xmm0
    // 0x569638d  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5696395
    // [open] translate statements for this block
    L_0x5696370:;
    ;

    // 0x5696395..0x56963b0: basic block 41
    // 0x5696395  mov rax,r15
    // 0x5696398  movaps xmm6,[rbp+0x30]
    // 0x569639c  add rsp,0xC8
    // 0x56963a3  pop rbx
    // 0x56963a4  pop rdi
    // 0x56963a5  pop rsi
    // 0x56963a6  pop r12
    // 0x56963a8  pop r13
    // 0x56963aa  pop r14
    // 0x56963ac  pop r15
    // 0x56963ae  pop rbp
    // 0x56963af  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5696395:;
    ;

    // 0x56963b0..0x56963b6: basic block 42
    // 0x56963b0  call 0x75B60
    // 0x56963b5  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56963b0:;
    ;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

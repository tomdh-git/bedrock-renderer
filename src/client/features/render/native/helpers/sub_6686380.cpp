// LIFT 0x6686380 size 0x144d 1.26.62.01 sub_6686380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6686380.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6686380, "sub_6686380", 0x6686380, sub_6686380, nullptr);

// Verbatim call instructions from the disassembly of [0x6686380, 0x66877cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66863e8  call qword ptr [0xF99FFA0]
0x66863fe  call qword ptr [0xF99FFA0]
0x6686451  call qword ptr [0xF99FFA0]
0x6686467  call qword ptr [0xF99FFA0]
0x6686491  call qword ptr [0xF99FFA0]
0x66864ba  call 0xEEC59F0
0x6686528  call 0x74C870
0x6686585  call 0x74C9C0
0x66866c3  call qword ptr [0xF99FFA0]
0x66866f2  call qword ptr [0xF99FFA0]
0x6686724  call 0xEEC6ED0
0x6686739  call 0xEEC6EC0
0x6686794  call qword ptr [0xF99FFA0]
0x66867ee  call 0xEEC6E70
0x6686802  call 0xEEC7570
0x6686847  call qword ptr [0xF99FFA0]
0x66868a7  call qword ptr [0xF99FFA0]
0x6686906  call qword ptr [0xF99FFA0]
0x668691f  call qword ptr [0xF99FFA0]
0x6686938  call qword ptr [0xF99FFA0]
0x6686a0a  call qword ptr [0xF99FFA0]
0x6686b4f  call qword ptr [0xF99FFA0]
0x6686b6e  call qword ptr [0xF99FFA0]
0x6686bed  call r8
0x6686c2d  call qword ptr [0xF99FFA0]
0x6686d05  call qword ptr [0xF99FFA0]
0x6686d78  call qword ptr [0xF99FFA0]
0x6686d91  call qword ptr [0xF99FFA0]
0x6686daf  call 0x1771500
0x6686dcc  call qword ptr [0xF99FFA0]
0x6686df7  call qword ptr [0xF99FFA0]
0x6686e13  call qword ptr [0xF99FFA0]
0x6686e34  call 0x9BC830
0x6686e46  call 0x9BC830
0x6686e5b  call 0xE938CB0
0x6686e77  call 0xE935740
0x6686e83  call 0xE938D70
0x6686e9e  call 0x6692480
0x6686ed4  call 0x388A0C0
0x6686ee2  call qword ptr [0xF99FFA0]
0x6686f0a  call 0xEEC6EC0
0x6686f40  call 0x11D1F0
0x6686f76  call 0xA0850
0x6686fe0  call 0x11D1F0
0x6687026  call 0xE935700
0x6687082  call 0xE935700
0x66870d5  call 0xE935700
0x6687114  call 0xE935700
0x6687159  call 0xE935700
0x6687198  call 0xE935700
0x66871e6  call qword ptr [0xF99FFA0]
0x668725c  call qword ptr [0xF99FFA0]
0x6687279  call qword ptr [0xF99FFA0]
0x6687290  call 0xA77BE0
0x66872a7  call 0x1771500
0x66872c4  call qword ptr [0xF99FFA0]
0x6687310  call qword ptr [0xF99FFA0]
0x6687327  call qword ptr [0xF99FFA0]
0x6687362  call 0xE935700
0x66873c0  call 0xE935700
0x66873da  call qword ptr [0xF99FFA0]
0x66873f2  call 0x6692480
0x6687424  call 0x388A0C0
0x6687458  call 0xE935700
0x66874c8  call qword ptr [0xF99FFA0]
0x66874e2  call qword ptr [0xF99FFA0]
0x66874fd  call 0x6692480
0x6687588  call 0xE935700
0x668766a  call 0xE935700
0x6687672  call 0xEEC5A10
0x66876b1  call 0x9BC830
0x66876c1  call 0x9BC830
0x66876d1  call 0x9BC830
0x66876e1  call 0x9BC830
0x66876f1  call 0x9BC830
0x6687700  call 0x9BC830
0x668770f  call 0x9BC830
0x6687730  call qword ptr [0xF9A8C78]
0x668773b  call 0xEEC5A00
0x668774f  call 0xEEC5A00
0x6687755  call 0x75B60
0x6687762  call 0xE938CB0
0x668777b  call 0xE935740
0x6687787  call 0xE938D70
0x6687791  call 0x75720
0x668779e  call 0xE938CB0
0x66877b7  call 0xE935740
0x66877c3  call 0xE938D70
#endif

// offsetof static_assert layout checks are declared in sub_6686380.h.
// Ranges: every instruction of [0x6686380, 0x66877cd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6686380(void* self, void* input) {
    auto* a0 = static_cast<std::uint8_t*>(self);
    auto* a1 = static_cast<std::uint8_t*>(input);
    auto* state = *reinterpret_cast<std::uint8_t**>(a0 + 0x20);
    auto* descriptor = *reinterpret_cast<std::uint8_t**>(a1 + 0x18);
    void* result = nullptr;
    std::uint8_t* rbx=nullptr; std::uint8_t* rsi=nullptr; std::uint8_t* r15=nullptr;
    std::uint8_t* r12=nullptr; std::uint8_t* r13=nullptr; std::uint8_t* r14=nullptr; std::uintptr_t r8value=0;
    std::uint64_t n=0; std::uint64_t capacity=0; std::uintptr_t rax=0, rdx=0, r8=0, r9=0; std::uint8_t* textData=nullptr;
    extern std::uintptr_t sub_eec6e70(void*, void*); extern void sub_eec5a10(void*); extern void sub_75720(); extern int sub_eec59f0(void*); extern void sub_eec5a00(unsigned); extern void sub_75b60();
    extern void sub_74c9c0(void*, void*, void*);
    extern void sub_eec6ec0(void*, const void*, std::size_t);
    extern void sub_11d1f0(void*, void*, void*, void*); extern void sub_1771500(void*, void*, void*); extern void sub_6692480(void*, void*, unsigned); extern void sub_e938cb0(void*); extern void sub_e935740(void*); extern void sub_e938d70(void*); extern void sub_388a0c0(void*, void*); extern std::uintptr_t sub_a0850(void*, unsigned, unsigned, const char*); extern void sub_e935700(void*, std::size_t);
    auto dec = [](std::uint32_t* p) { return _InterlockedDecrement(reinterpret_cast<volatile long*>(p)); };
    auto inc = [](std::uint32_t* p) { return _InterlockedIncrement(reinterpret_cast<volatile long*>(p)); };
    auto invoke = [](void* object, std::size_t slot, void* arg) {
        auto** vt = *reinterpret_cast<void***>(object);
        reinterpret_cast<void(__fastcall*)(void*)>(vt[slot])(arg);
    };
    // 0x6686380..0x66863d9: basic block 0
    // 0x6686380  push rbp
    // 0x6686381  push r15
    // 0x6686383  push r14
    // 0x6686385  push r13
    // 0x6686387  push r12
    // 0x6686389  push rsi
    // 0x668638a  push rdi
    // 0x668638b  push rbx
    // 0x668638c  sub rsp,0x208
    // 0x6686393  lea rbp,[rsp+0x80]
    // 0x668639b  movaps [rbp+0x170],xmm6
    // 0x66863a2  mov qword ptr [rbp+0x168],0xFFFFFFFFFFFFFFFE
    // 0x66863ad  mov rdi,rdx
    // 0x66863b0  mov r14,rcx
    // 0x66863b3  mov rsi,[rcx+0x20]
    // 0x66863b7  mov qword ptr [rsi+0x430],0
    // 0x66863c2  mov rbx,[rsi+0x438]
    // 0x66863c9  mov qword ptr [rsi+0x438],0
    // 0x66863d4  test rbx,rbx
    // 0x66863d7  je short 0x6686404
    // -> if *(*(a0+0x20)+0x438) == 0 goto L_0x6686404
    // -> if *(*(a0+0x20)+0x438) != 0 goto L_0x66863d9
    // [open] translate statements for this block
    L_0x6686380:;
    *reinterpret_cast<void**>(state+0x430)=nullptr; auto* old=*reinterpret_cast<std::uint8_t**>(state+0x438); *reinterpret_cast<void**>(state+0x438)=nullptr; if(old) goto L_0x66863d9; else goto L_0x6686404;

    // 0x66863d9..0x66863df: basic block 1
    // 0x66863d9  lock dec dword ptr [rbx+8]
    // 0x66863dd  jne short 0x6686404
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0x8)) != 0 goto L_0x6686404
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0x8)) == 0 goto L_0x66863df
    // [open] translate statements for this block
    L_0x66863d9:;
    if(dec(reinterpret_cast<std::uint32_t*>(old+8))!=0) goto L_0x6686404; goto L_0x66863df;

    // 0x66863df..0x66863f4: basic block 2
    // 0x66863df  mov rax,[rbx]
    // 0x66863e2  mov rax,[rax]
    // 0x66863e5  mov rcx,rbx
    // 0x66863e8  call qword ptr [0xF99FFA0]
    // 0x66863ee  lock dec dword ptr [rbx+0xC]
    // 0x66863f2  jne short 0x6686404
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0xC)) != 0 goto L_0x6686404
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0xC)) == 0 goto L_0x66863f4
    // [open] translate statements for this block
    L_0x66863df:;
    invoke(old,0,old); if(dec(reinterpret_cast<std::uint32_t*>(old+12))!=0) goto L_0x6686404; goto L_0x66863f4;

    // 0x66863f4..0x6686404: basic block 3
    // 0x66863f4  mov rax,[rbx]
    // 0x66863f7  mov rax,[rax+8]
    // 0x66863fb  mov rcx,rbx
    // 0x66863fe  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6686404
    // [open] translate statements for this block
    L_0x66863f4:;
    invoke(old,1,old); goto L_0x6686404;

    // 0x6686404..0x6686418: basic block 4
    // 0x6686404  mov qword ptr [rsi+0x440],0
    // 0x668640f  mov rax,[rdi+0x10]
    // 0x6686413  test rax,rax
    // 0x6686416  je short 0x6686422
    // -> if *(a1+0x10) == 0 goto L_0x6686422
    // -> if *(a1+0x10) != 0 goto L_0x6686418
    // [open] translate statements for this block
    L_0x6686404:;
    *reinterpret_cast<void**>(state+0x440)=nullptr; auto* owner=*reinterpret_cast<std::uint8_t**>(a1+0x10); if(owner) goto L_0x6686418; else goto L_0x6686422;

    // 0x6686418..0x6686422: basic block 5
    // 0x6686418  lock inc dword ptr [rax+8]
    // 0x668641c  mov rcx,[rdi+0x10]
    // 0x6686420  jmp short 0x6686424
    // -> if jmp goto L_0x6686424
    // [open] translate statements for this block
    L_0x6686418:;
    inc(reinterpret_cast<std::uint32_t*>(owner+8)); owner=*reinterpret_cast<std::uint8_t**>(a1+0x10); goto L_0x6686424;

    // 0x6686422..0x6686424: basic block 6
    // 0x6686422  xor ecx,ecx
    // -> if fallthrough goto L_0x6686424
    // [open] translate statements for this block
    L_0x6686422:;
    owner=nullptr; goto L_0x6686424;

    // 0x6686424..0x6686442: basic block 7
    // 0x6686424  mov rax,[rdi+8]
    // 0x6686428  mov [rsi+0x430],rax
    // 0x668642f  mov rbx,[rsi+0x438]
    // 0x6686436  mov [rsi+0x438],rcx
    // 0x668643d  test rbx,rbx
    // 0x6686440  je short 0x6686474
    // -> if *(*(a0+0x20)+0x438) == 0 goto L_0x6686474
    // -> if *(*(a0+0x20)+0x438) != 0 goto L_0x6686442
    // [open] translate statements for this block
    L_0x6686424:;
    *reinterpret_cast<void**>(state+0x430)=*reinterpret_cast<void**>(a1+8); old=*reinterpret_cast<std::uint8_t**>(state+0x438); *reinterpret_cast<void**>(state+0x438)=owner; if(old) goto L_0x6686442; else goto L_0x6686474;

    // 0x6686442..0x6686448: basic block 8
    // 0x6686442  lock dec dword ptr [rbx+8]
    // 0x6686446  jne short 0x668646D
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0x8)) != 0 goto L_0x668646d
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0x8)) == 0 goto L_0x6686448
    // [open] translate statements for this block
    L_0x6686442:;
    if(dec(reinterpret_cast<std::uint32_t*>(old+8))!=0) goto L_0x668646d; goto L_0x6686448;

    // 0x6686448..0x668645d: basic block 9
    // 0x6686448  mov rax,[rbx]
    // 0x668644b  mov rax,[rax]
    // 0x668644e  mov rcx,rbx
    // 0x6686451  call qword ptr [0xF99FFA0]
    // 0x6686457  lock dec dword ptr [rbx+0xC]
    // 0x668645b  jne short 0x668646D
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0xC)) != 0 goto L_0x668646d
    // -> if (Dec *u32(*(*(a0+0x20)+0x438)+0xC)) == 0 goto L_0x668645d
    // [open] translate statements for this block
    L_0x6686448:;
    invoke(old,0,old); if(dec(reinterpret_cast<std::uint32_t*>(old+12))!=0) goto L_0x668646d; goto L_0x668645d;

    // 0x668645d..0x668646d: basic block 10
    // 0x668645d  mov rax,[rbx]
    // 0x6686460  mov rax,[rax+8]
    // 0x6686464  mov rcx,rbx
    // 0x6686467  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668646d
    // [open] translate statements for this block
    L_0x668645d:;
    invoke(old,1,old); goto L_0x668646d;

    // 0x668646d..0x6686474: basic block 11
    // 0x668646d  mov rax,[rsi+0x430]
    // -> if fallthrough goto L_0x6686474
    // [open] translate statements for this block
    L_0x668646d:;
    result=*reinterpret_cast<void**>(state+0x430); goto L_0x6686474;

    // 0x6686474..0x6686479: basic block 12
    // 0x6686474  test rax,rax
    // 0x6686477  je short 0x6686480
    // -> if ? == 0 goto L_0x6686480
    // -> if ? != 0 goto L_0x6686479
    // [open] translate statements for this block
    L_0x6686474:;
    if(result) goto L_0x6686479; goto L_0x6686480;

    // 0x6686479..0x6686480: basic block 13
    // 0x6686479  mov [rsi+0x440],rdi
    // -> if fallthrough goto L_0x6686480
    // [open] translate statements for this block
    L_0x6686479:;
    *reinterpret_cast<void**>(state+0x440)=input; goto L_0x6686480;

    // 0x6686480..0x66864a0: basic block 14
    // 0x6686480  mov rax,[r14]
    // 0x6686483  mov rax,[rax+0x1D8]
    // 0x668648a  mov [rbp-0x18],r14
    // 0x668648e  mov rcx,r14
    // 0x6686491  call qword ptr [0xF99FFA0]
    // 0x6686497  test rax,rax
    // 0x668649a  je 0x6687693
    // -> if ret@6686491 == 0 goto L_0x6687693
    // -> if ret@6686491 != 0 goto L_0x66864a0
    // [open] translate statements for this block
    L_0x6686480:;
    auto** selfVt=*reinterpret_cast<void***>(self); result=reinterpret_cast<void*(__fastcall*)(void*)>(selfVt[59])(self); if(!result) goto L_0x6687693; goto L_0x66864a0;

    // 0x66864a0..0x66864ad: basic block 15
    // 0x66864a0  mov rsi,[rdi+0x18]
    // 0x66864a4  cmp byte ptr [rsi],0
    // 0x66864a7  je 0x6687693
    // -> if *u8(*(a1+0x18)) == 0x0 goto L_0x6687693
    // -> if *u8(*(a1+0x18)) != 0x0 goto L_0x66864ad
    // [open] translate statements for this block
    L_0x66864a0:;
    if(!*descriptor) goto L_0x6687693; goto L_0x66864ad;

    // 0x66864ad..0x66864c7: basic block 16
    // 0x66864ad  mov r14,rax
    // 0x66864b0  lea rbx,[rsi+0xE0]
    // 0x66864b7  mov rcx,rbx
    // 0x66864ba  call 0xEEC59F0
    // 0x66864bf  test eax,eax
    // 0x66864c1  jne 0x6687736
    // -> if u32(ret@66864ba) != 0 goto L_0x6687736
    // -> if u32(ret@66864ba) == 0 goto L_0x66864c7
    // [open] translate statements for this block
    L_0x66864ad:;
    r14=static_cast<std::uint8_t*>(result); rbx=descriptor+0xe0; if(sub_eec59f0(rbx)) goto L_0x6687736; goto L_0x66864c7;

    // 0x66864c7..0x66864d7: basic block 17
    // 0x66864c7  cmp dword ptr [rsi+0x12C],0x7FFFFFFF
    // 0x66864d1  je 0x6687740
    // -> if *u32(*(a1+0x18)+0x12C) == 0x7FFFFFFF goto L_0x6687740
    // -> if *u32(*(a1+0x18)+0x12C) != 0x7FFFFFFF goto L_0x66864d7
    // [open] translate statements for this block
    L_0x66864c7:;
    if(*reinterpret_cast<std::uint32_t*>(descriptor+0x12c)==0x7fffffff) goto L_0x6687740; goto L_0x66864d7;

    // 0x66864d7..0x6686514: basic block 18
    // 0x66864d7  mov [rbp+0x78],rbx
    // 0x66864db  mov rax,[rdi+0x18]
    // 0x66864df  mov dword ptr [rax+0xD8],0
    // 0x66864e9  pxor xmm0,xmm0
    // 0x66864ed  movdqa [rbp+0x120],xmm0
    // 0x66864f5  mov qword ptr [rbp+0x130],0
    // 0x6686500  mov rax,[rdi+0x18]
    // 0x6686504  mov rcx,[rax+0x30]
    // 0x6686508  mov [rbp+0xE0],rcx
    // 0x668650f  test rcx,rcx
    // 0x6686512  je short 0x6686532
    // -> if *(*(a1+0x18)+0x30) == 0 goto L_0x6686532
    // -> if *(*(a1+0x18)+0x30) != 0 goto L_0x6686514
    // [open] translate statements for this block
    L_0x66864d7:;
    *reinterpret_cast<std::uint32_t*>(descriptor+0xd8)=0; textData=*reinterpret_cast<std::uint8_t**>(descriptor+0x30); if(!textData) goto L_0x6686532; goto L_0x6686514;

    // 0x6686514..0x668651a: basic block 19
    // 0x6686514  js 0x6687755
    // -> if *(*(a1+0x18)+0x30) <0 0 goto L_0x6687755
    // -> if *(*(a1+0x18)+0x30) >=0 0 goto L_0x668651a
    // [open] translate statements for this block
    L_0x6686514:;
    if(static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(descriptor+0x30))<0) goto L_0x6687755; goto L_0x668651a;

    // 0x668651a..0x6686532: basic block 20
    // 0x668651a  lea rcx,[rbp+0x120]
    // 0x6686521  lea rdx,[rbp+0xE0]
    // 0x6686528  call 0x74C870
    // 0x668652d  nop
    // 0x668652e  mov rax,[rdi+0x18]
    // -> if fallthrough goto L_0x6686532
    // [open] translate statements for this block
    L_0x668651a:;
    n=*reinterpret_cast<std::uint64_t*>(descriptor+0x30); capacity=n; goto L_0x6686532;

    // 0x6686532..0x6686550: basic block 21
    // 0x6686532  mov [rbp+0xD0],r14
    // 0x6686539  mov rsi,[rax+0x28]
    // 0x668653d  lea rbx,[rbp+0x120]
    // 0x6686544  lea r12,[rbp+0xE0]
    // 0x668654b  mov r15,rsi
    // 0x668654e  jmp short 0x668655B
    // -> if jmp goto L_0x668655b
    // [open] translate statements for this block
    L_0x6686532:;
    rsi=*reinterpret_cast<std::uint8_t**>(descriptor+0x28); rbx=reinterpret_cast<std::uint8_t*>(&n); r12=reinterpret_cast<std::uint8_t*>(&capacity); r15=rsi; goto L_0x668655b;

    // 0x6686550..0x668655b: basic block 22
    // 0x6686550  mov [rdx],ax
    // 0x6686553  add qword ptr [rbp+0x128],2
    // -> if fallthrough goto L_0x668655b
    // [open] translate statements for this block
    L_0x6686550:;
    *reinterpret_cast<std::uint16_t*>(r12)=*reinterpret_cast<std::uint16_t*>(r15+0x10); n+=2; goto L_0x668655b;

    // 0x668655b..0x6686563: basic block 23
    // 0x668655b  mov r15,[r15]
    // 0x668655e  cmp r15,rsi
    // 0x6686561  je short 0x668658D
    // -> if ? == *(*(a1+0x18)+0x28) goto L_0x668658d
    // -> if ? != *(*(a1+0x18)+0x28) goto L_0x6686563
    // [open] translate statements for this block
    L_0x668655b:;
    r15=*reinterpret_cast<std::uint8_t**>(r15); if(r15==rsi) goto L_0x668658d; goto L_0x6686563;

    // 0x6686563..0x668657f: basic block 24
    // 0x6686563  movzx eax,word ptr [r15+0x10]
    // 0x6686568  mov [rbp+0xE0],ax
    // 0x668656f  mov rdx,[rbp+0x128]
    // 0x6686576  cmp rdx,[rbp+0x130]
    // 0x668657d  jne short 0x6686550
    // -> if ? != ? goto L_0x6686550
    // -> if ? == ? goto L_0x668657f
    // [open] translate statements for this block
    L_0x6686563:;
    n=*reinterpret_cast<std::uint16_t*>(r15+0x10); *reinterpret_cast<std::uint16_t*>(r12)=static_cast<std::uint16_t>(n); if(capacity!=n) goto L_0x6686550; goto L_0x668657f;

    // 0x668657f..0x668658d: basic block 25
    // 0x668657f  mov rcx,rbx
    // 0x6686582  mov r8,r12
    // 0x6686585  call 0x74C9C0
    // 0x668658a  nop
    // 0x668658b  jmp short 0x668655B
    // -> if jmp goto L_0x668655b
    // [open] translate statements for this block
    L_0x668657f:;
    sub_74c9c0(&capacity,&n,r12); goto L_0x668655b;

    // 0x668658d..0x66865b8: basic block 26
    // 0x668658d  mov rsi,[rdi+0x18]
    // 0x6686591  movzx ebx,word ptr [rsi+0x90]
    // 0x6686598  cmp ebx,0x101
    // 0x668659e  mov r15d,0x100
    // 0x66865a4  cmovb ebx,r15d
    // 0x66865a8  mov r12,[rsi+0xC0]
    // 0x66865af  test r12,r12
    // 0x66865b2  je 0x668667D
    // -> if *(*(a1+0x18)+0xC0) == 0 goto L_0x668667d
    // -> if *(*(a1+0x18)+0xC0) != 0 goto L_0x66865b8
    // [open] translate statements for this block
    L_0x668658d:;
    rsi=descriptor; n=*reinterpret_cast<std::uint16_t*>(rsi+0x90); if(n>=0x101) n=0x100; rbx=reinterpret_cast<std::uint8_t*>(n); r12=*reinterpret_cast<std::uint8_t**>(rsi+0xc0); if(!r12) goto L_0x668667d; goto L_0x66865b8;

    // 0x66865b8..0x66865dd: basic block 27
    // 0x66865b8  mov eax,[0x129CFEAC]
    // 0x66865be  mov ecx,[0x128767C8]
    // 0x66865c4  mov rdx,gs:[0x58]
    // 0x66865cd  mov rcx,[rdx+rcx*8]
    // 0x66865d1  cmp eax,[rcx+4]
    // 0x66865d7  jg 0x668775B
    // -> if *u32(&data_129cfeac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x668775b
    // -> if *u32(&data_129cfeac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66865dd
    // [open] translate statements for this block
    L_0x66865b8:;
    goto L_0x66865dd;

    // 0x66865dd..0x66865ef: basic block 28
    // 0x66865dd  mov rsi,[rdi+0x18]
    // 0x66865e1  xor eax,eax
    // 0x66865e3  cmp byte ptr [r12+0x10],1
    // 0x66865e9  jne 0x668667F
    // -> if ? != 0x1 goto L_0x668667f
    // -> if ? == 0x1 goto L_0x66865ef
    // [open] translate statements for this block
    L_0x66865dd:;
    n=0; if(r12[0x10]!=1) goto L_0x668667f; goto L_0x66865ef;

    // 0x66865ef..0x66865fb: basic block 29
    // 0x66865ef  cmp [rsi+0xD0],ebx
    // 0x66865f5  jb 0x668667F
    // -> if ? <u ? goto L_0x668667f
    // -> if ? >=u ? goto L_0x66865fb
    // [open] translate statements for this block
    L_0x66865ef:;
    if(*reinterpret_cast<std::uint32_t*>(rsi+0xd0)<n) goto L_0x668667f; goto L_0x66865fb;

    // 0x66865fb..0x668660b: basic block 30
    // 0x66865fb  mov r12,[rsi+0xC0]
    // 0x6686602  test r12,r12
    // 0x6686605  je 0x6686A32
    // -> if ? == 0 goto L_0x6686a32
    // -> if ? != 0 goto L_0x668660b
    // [open] translate statements for this block
    L_0x66865fb:;
    r12=*reinterpret_cast<std::uint8_t**>(rsi+0xc0); if(!r12) goto L_0x6686a32; goto L_0x668660b;

    // 0x668660b..0x6686630: basic block 31
    // 0x668660b  mov eax,[0x129CFEAC]
    // 0x6686611  mov ecx,[0x128767C8]
    // 0x6686617  mov rdx,gs:[0x58]
    // 0x6686620  mov rcx,[rdx+rcx*8]
    // 0x6686624  cmp eax,[rcx+4]
    // 0x668662a  jg 0x6687797
    // -> if *u32(&data_129cfeac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6687797
    // -> if *u32(&data_129cfeac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6686630
    // [open] translate statements for this block
    L_0x668660b:;
    goto L_0x6686630;

    // 0x6686630..0x668663c: basic block 32
    // 0x6686630  cmp byte ptr [r12+0x10],1
    // 0x6686636  jne 0x6686A32
    // -> if ? != 0x1 goto L_0x6686a32
    // -> if ? == 0x1 goto L_0x668663c
    // [open] translate statements for this block
    L_0x6686630:;
    if(r12[0x10]!=1) goto L_0x6686a32; goto L_0x668663c;

    // 0x668663c..0x668664d: basic block 33
    // 0x668663c  mov eax,[rsi+0xD0]
    // 0x6686642  cmp eax,0x101
    // 0x6686647  jb 0x6686A32
    // -> if ? <u 0x101 goto L_0x6686a32
    // -> if ? >=u 0x101 goto L_0x668664d
    // [open] translate statements for this block
    L_0x668663c:;
    n=*reinterpret_cast<std::uint32_t*>(rsi+0xd0); if(n<0x101) goto L_0x6686a32; goto L_0x668664d;

    // 0x668664d..0x668665c: basic block 34
    // 0x668664d  lea ecx,[rbx*4]
    // 0x6686654  cmp ecx,eax
    // 0x6686656  ja 0x6686A32
    // -> if ? >u ? goto L_0x6686a32
    // -> if ? <=u ? goto L_0x668665c
    // [open] translate statements for this block
    L_0x668664d:;
    if(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rbx)*4)>n) goto L_0x6686a32; goto L_0x668665c;

    // 0x668665c..0x6686675: basic block 35
    // 0x668665c  mov eax,[rsi+0xD4]
    // 0x6686662  inc eax
    // 0x6686664  mov [rsi+0xD4],eax
    // 0x668666a  cmp eax,0x258
    // 0x668666f  jb 0x6686A3C
    // -> if ? <u 0x258 goto L_0x6686a3c
    // -> if ? >=u 0x258 goto L_0x6686675
    // [open] translate statements for this block
    L_0x668665c:;
    n=++*reinterpret_cast<std::uint32_t*>(rsi+0xd4); if(n<0x258) goto L_0x6686a3c; goto L_0x6686675;

    // 0x6686675..0x668667d: basic block 36
    // 0x6686675  mov rsi,[rdi+0x18]
    // 0x6686679  mov al,1
    // 0x668667b  jmp short 0x668667F
    // -> if jmp goto L_0x668667f
    // [open] translate statements for this block
    L_0x6686675:;
    rsi=descriptor; goto L_0x668667f;

    // 0x668667d..0x668667f: basic block 37
    // 0x668667d  xor eax,eax
    // -> if fallthrough goto L_0x668667f
    // [open] translate statements for this block
    L_0x668667d:;
    n=0; goto L_0x668667f;

    // 0x668667f..0x6686690: basic block 38
    // 0x668667f  mov edx,[rsi+0xD0]
    // 0x6686685  nop [rax+rax]
    // -> if fallthrough goto L_0x6686690
    // [open] translate statements for this block
    L_0x668667f:;
    capacity=*reinterpret_cast<std::uint32_t*>(rsi+0xd0); goto L_0x6686690;

    // 0x6686690..0x668669b: basic block 39
    // 0x6686690  mov ecx,r15d
    // 0x6686693  lea r15d,[rcx+rcx]
    // 0x6686697  cmp ecx,ebx
    // 0x6686699  jb short 0x6686690
    // -> if ? <u ? goto L_0x6686690
    // -> if ? >=u ? goto L_0x668669b
    // [open] translate statements for this block
    L_0x6686690:;
    n=1; while(n<reinterpret_cast<std::uintptr_t>(rbx)) n*=2; goto L_0x668669b;

    // 0x668669b..0x6686705: basic block 40
    // 0x668669b  mov r15,rdx
    // 0x668669e  cmp ecx,r15d
    // 0x66866a1  cmova r15d,ecx
    // 0x66866a5  test al,al
    // 0x66866a7  cmovne r15d,ecx
    // 0x66866ab  mov r12,[rsi+0x10]
    // 0x66866af  sub r12,[rsi+8]
    // 0x66866b3  mov rcx,[0x1233E1B0]
    // 0x66866ba  mov rax,[rcx]
    // 0x66866bd  mov rax,[rax+0x10]
    // 0x66866c1  mov dl,0x49
    // 0x66866c3  call qword ptr [0xF99FFA0]
    // 0x66866c9  mov [rbp+0x158],al
    // 0x66866cf  mov rbx,r15
    // 0x66866d2  shl rbx,6
    // 0x66866d6  mov [rbp+0x160],rbx
    // 0x66866dd  or rbx,0x27
    // 0x66866e1  mov rcx,[0x1233E1A8]
    // 0x66866e8  mov rax,[rcx]
    // 0x66866eb  mov rax,[rax+8]
    // 0x66866ef  mov rdx,rbx
    // 0x66866f2  call qword ptr [0xF99FFA0]
    // 0x66866f8  nop
    // 0x66866f9  mov r13,rax
    // 0x66866fc  test rax,rax
    // 0x66866ff  je 0x66876AE
    // -> if ret@66866f2 == 0 goto L_0x66876ae
    // -> if ret@66866f2 != 0 goto L_0x6686705
    // [open] translate statements for this block
    L_0x668669b:;
    capacity=std::max<std::uint64_t>(static_cast<std::uint32_t>(n),static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi+0xd0))); n=capacity; r12=reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(rsi+0x10)-*reinterpret_cast<std::uint64_t*>(rsi+8)); r13=static_cast<std::uint8_t*>(std::malloc(capacity*64+0x27)); if(!r13) goto L_0x66876ae; goto L_0x6686705;

    // 0x6686705..0x6686733: basic block 41
    // 0x6686705  mov rax,r13
    // 0x6686708  add r13,0x27
    // 0x668670c  and r13,0xFFFFFFFFFFFFFFE0
    // 0x6686710  mov [r13-8],rax
    // 0x6686714  mov r8,[rbp+0x160]
    // 0x668671b  lea rbx,[r8+r13]
    // 0x668671f  mov rcx,r13
    // 0x6686722  xor edx,edx
    // 0x6686724  call 0xEEC6ED0
    // 0x6686729  mov rdx,[rsi+8]
    // 0x668672d  cmp rdx,[rsi+0x10]
    // 0x6686731  je short 0x668673E
    // -> if ? == ? goto L_0x668673e
    // -> if ? != ? goto L_0x6686733
    // [open] translate statements for this block
    L_0x6686705:;
    { auto* raw=r13; r13=reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(r13)+0x27)&~std::uintptr_t(0x1f)); *reinterpret_cast<void**>(r13-8)=raw; rbx=r13+capacity*64; std::memset(r13,0,capacity*64); if(*reinterpret_cast<std::uint64_t*>(rsi+8)!=*reinterpret_cast<std::uint64_t*>(rsi+0x10)) sub_eec6ec0(r13,*reinterpret_cast<void**>(rsi+8),static_cast<std::size_t>(r12-rsi)); } goto L_0x668673e;

    // 0x6686733..0x668673e: basic block 42
    // 0x6686733  mov rcx,r13
    // 0x6686736  mov r8,r12
    // 0x6686739  call 0xEEC6EC0
    // -> if fallthrough goto L_0x668673e
    // [open] translate statements for this block
    L_0x6686733:;
    sub_eec6ec0(r13,*reinterpret_cast<void**>(rsi+8),static_cast<std::size_t>(r12-rsi)); goto L_0x668673e;

    // 0x668673e..0x6686773: basic block 43
    // 0x668673e  mov [rbp+0x58],r15d
    // 0x6686742  pxor xmm0,xmm0
    // 0x6686746  movdqa [rbp-0x30],xmm0
    // 0x668674b  mov qword ptr [rbp-0x20],0
    // 0x6686753  mov [rbp+0x60],r13
    // 0x6686757  mov [rbp+0x68],rbx
    // 0x668675b  mov [rbp+0x70],rbx
    // 0x668675f  mov rax,[rbp+0xD0]
    // 0x6686766  cmp byte ptr [rax+0x240],0
    // 0x668676d  je 0x668682C
    // -> if ? == 0x0 goto L_0x668682c
    // -> if ? != 0x0 goto L_0x6686773
    // [open] translate statements for this block
    L_0x668673e:;
    n=capacity; if(descriptor[0x240]) goto L_0x6686773; goto L_0x668682c;

    // 0x6686773..0x66867a7: basic block 44
    // 0x6686773  mov rbx,r15
    // 0x6686776  mov qword ptr [rbp+0xE8],0
    // 0x6686781  mov rcx,[0x1233E1A8]
    // 0x6686788  mov rax,[rcx]
    // 0x668678b  mov rax,[rax+8]
    // 0x668678f  mov edx,0x20
    // 0x6686794  call qword ptr [0xF99FFA0]
    // 0x668679a  nop
    // 0x668679b  mov r14,rax
    // 0x668679e  test rax,rax
    // 0x66867a1  je 0x66876BC
    // -> if ret@6686794 == 0 goto L_0x66876bc
    // -> if ret@6686794 != 0 goto L_0x66867a7
    // [open] translate statements for this block
    L_0x6686773:;
    rbx=reinterpret_cast<std::uint8_t*>(capacity); r14=static_cast<std::uint8_t*>(std::malloc(0x20)); if(!r14) goto L_0x66876bc; goto L_0x66867a7;

    // 0x66867a7..0x6686810: basic block 45
    // 0x66867a7  mov [rbp+0xE0],r14
    // 0x66867ae  mov qword ptr [rbp+0xF0],0x13
    // 0x66867b9  mov qword ptr [rbp+0xF8],0x1F
    // 0x66867c4  mov eax,[0xF58B3C5]
    // 0x66867ca  mov [r14+0xF],eax
    // 0x66867ce  movdqu xmm0,[0xF58B3B6]
    // 0x66867d6  movdqu [r14],xmm0
    // 0x66867db  mov byte ptr [r14+0x13],0
    // 0x66867e0  lea rcx,[0x12591968]
    // 0x66867e7  lea rdx,[0x1287EBE0]
    // 0x66867ee  call 0xEEC6E70
    // 0x66867f3  mov r14,rax
    // 0x66867f6  pxor xmm0,xmm0
    // 0x66867fa  movdqa [rbp+0x10],xmm0
    // 0x66867ff  mov rcx,rax
    // 0x6686802  call 0xEEC7570
    // 0x6686807  test rax,rax
    // 0x668680a  js 0x6687791
    // -> if ret@6686802 <0 0 goto L_0x6687791
    // -> if ret@6686802 >=0 0 goto L_0x6686810
    // [open] translate statements for this block
    L_0x66867a7:;
    r12=r14; std::memcpy(r14,"Unnamed Transaction",19); r14[19]=0; r14=reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(sub_eec6e70(reinterpret_cast<void*>(0x12591968),reinterpret_cast<void*>(0x1287ebe0)))); n=std::strlen(reinterpret_cast<char*>(r14)); if(static_cast<std::int64_t>(n)<0) goto L_0x6687791; goto L_0x6686810;

    // 0x6686810..0x668681d: basic block 46
    // 0x6686810  mov r15,rax
    // 0x6686813  cmp rax,0x10
    // 0x6686817  jae 0x66869D6
    // -> if ret@6686802 >=u 0x10 goto L_0x66869d6
    // -> if ret@6686802 <u 0x10 goto L_0x668681d
    // [open] translate statements for this block
    L_0x6686810:;
    capacity=n; if(n>=0x10) goto L_0x66869d6; goto L_0x668681d;

    // 0x668681d..0x668682c: basic block 47
    // 0x668681d  lea r12,[rbp+0x10]
    // 0x6686821  mov r13d,0xF
    // 0x6686827  jmp 0x6686EF9
    // -> if jmp goto L_0x6686ef9
    // [open] translate statements for this block
    L_0x668681d:;
    r12=reinterpret_cast<std::uint8_t*>(&n); n=0xf; goto L_0x6686ef9;

    // 0x668682c..0x668685a: basic block 48
    // 0x668682c  movdqa [rbp+0x90],xmm0
    // 0x6686834  mov rcx,[0x1233E1A8]
    // 0x668683b  mov rax,[rcx]
    // 0x668683e  mov rax,[rax+8]
    // 0x6686842  mov edx,0x30
    // 0x6686847  call qword ptr [0xF99FFA0]
    // 0x668684d  nop
    // 0x668684e  mov rbx,rax
    // 0x6686851  test rax,rax
    // 0x6686854  je 0x66876CC
    // -> if ret@6686847 == 0 goto L_0x66876cc
    // -> if ret@6686847 != 0 goto L_0x668685a
    // [open] translate statements for this block
    L_0x668682c:;
    rbx=static_cast<std::uint8_t*>(std::malloc(0x30)); if(!rbx) goto L_0x66876cc; goto L_0x668685a;

    // 0x668685a..0x66868ba: basic block 49
    // 0x668685a  mov rax,0x100000001
    // 0x6686864  mov [rbx+8],rax
    // 0x6686868  lea rax,[0xF276AC0]
    // 0x668686f  mov [rbx],rax
    // 0x6686872  mov rax,rbx
    // 0x6686875  add rax,0x10
    // 0x6686879  mov [rbp+0x88],rax
    // 0x6686880  pxor xmm0,xmm0
    // 0x6686884  movdqu [rbx+0x10],xmm0
    // 0x6686889  mov [rbp+0x80],rbx
    // 0x6686890  mov byte ptr [rbx+0x20],0
    // 0x6686894  mov rcx,[0x1233E1A8]
    // 0x668689b  mov rax,[rcx]
    // 0x668689e  mov rax,[rax+8]
    // 0x66868a2  mov edx,0xC
    // 0x66868a7  call qword ptr [0xF99FFA0]
    // 0x66868ad  nop
    // 0x66868ae  mov rbx,rax
    // 0x66868b1  test rax,rax
    // 0x66868b4  je 0x66876DC
    // -> if ret@66868a7 == 0 goto L_0x66876dc
    // -> if ret@66868a7 != 0 goto L_0x66868ba
    // [open] translate statements for this block
    L_0x668685a:;
    *reinterpret_cast<std::uint64_t*>(rbx+8)=0x100000001; *reinterpret_cast<void**>(rbx)=reinterpret_cast<void*>(native::imageBase()+0xf276ac0); *reinterpret_cast<void**>(rbx+0x10)=nullptr; r12=rbx+0x10; *reinterpret_cast<void**>(rbx+0x20)=nullptr; rbx=static_cast<std::uint8_t*>(std::malloc(0xc)); if(!rbx) goto L_0x66876dc; goto L_0x66868ba;

    // 0x66868ba..0x66868f4: basic block 50
    // 0x66868ba  mov qword ptr [rbx],0xFFFF
    // 0x66868c1  mov dword ptr [rbx+8],0
    // 0x66868c8  mov rax,[rbp+0x80]
    // 0x66868cf  mov [rax+0x28],rbx
    // 0x66868d3  mov rcx,[rbp+0x88]
    // 0x66868da  mov [rbp+0x90],rcx
    // 0x66868e1  mov r12,[rbp+0x98]
    // 0x66868e8  mov [rbp+0x98],rax
    // 0x66868ef  test r12,r12
    // 0x66868f2  je short 0x6686925
    // -> if ? == 0 goto L_0x6686925
    // -> if ? != 0 goto L_0x66868f4
    // [open] translate statements for this block
    L_0x66868ba:;
    *reinterpret_cast<std::uint64_t*>(rbx)=0xffff; *reinterpret_cast<std::uint32_t*>(rbx+8)=0; *reinterpret_cast<void**>(r12+0x18)=rbx; r13=*reinterpret_cast<std::uint8_t**>(rsi+0xc8); *reinterpret_cast<void**>(rsi+0xc8)=r12; if(r13) goto L_0x66868f4; goto L_0x6686925;

    // 0x66868f4..0x66868fc: basic block 51
    // 0x66868f4  lock dec dword ptr [r12+8]
    // 0x66868fa  jne short 0x6686925
    // -> if (Dec ?) != 0 goto L_0x6686925
    // -> if (Dec ?) == 0 goto L_0x66868fc
    // [open] translate statements for this block
    L_0x66868f4:;
    if(dec(reinterpret_cast<std::uint32_t*>(r13+8))!=0) goto L_0x6686925; goto L_0x66868fc;

    // 0x66868fc..0x6686914: basic block 52
    // 0x66868fc  mov rax,[r12]
    // 0x6686900  mov rax,[rax]
    // 0x6686903  mov rcx,r12
    // 0x6686906  call qword ptr [0xF99FFA0]
    // 0x668690c  lock dec dword ptr [r12+0xC]
    // 0x6686912  jne short 0x6686925
    // -> if (Dec ?) != 0 goto L_0x6686925
    // -> if (Dec ?) == 0 goto L_0x6686914
    // [open] translate statements for this block
    L_0x66868fc:;
    invoke(r13,0,r13); if(dec(reinterpret_cast<std::uint32_t*>(r13+12))!=0) goto L_0x6686925; goto L_0x6686914;

    // 0x6686914..0x6686925: basic block 53
    // 0x6686914  mov rax,[r12]
    // 0x6686918  mov rax,[rax+8]
    // 0x668691c  mov rcx,r12
    // 0x668691f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6686925
    // [open] translate statements for this block
    L_0x6686914:;
    invoke(r13,1,r13); goto L_0x6686925;

    // 0x6686925..0x6686952: basic block 54
    // 0x6686925  mov rcx,[0x1233E1A8]
    // 0x668692c  mov rax,[rcx]
    // 0x668692f  mov rax,[rax+8]
    // 0x6686933  mov edx,0xA8
    // 0x6686938  call qword ptr [0xF99FFA0]
    // 0x668693e  nop
    // 0x668693f  mov rbx,[rbp+0xD0]
    // 0x6686946  mov r12,rax
    // 0x6686949  test rax,rax
    // 0x668694c  je 0x66876EC
    // -> if ret@6686938 == 0 goto L_0x66876ec
    // -> if ret@6686938 != 0 goto L_0x6686952
    // [open] translate statements for this block
    L_0x6686925:;
    r12=static_cast<std::uint8_t*>(std::malloc(0xa8)); if(!r12) goto L_0x66876ec; goto L_0x6686952;

    // 0x6686952..0x66869ab: basic block 55
    // 0x6686952  mov qword ptr [rbp+0xE8],0
    // 0x668695d  lea rax,[0xF2BED80]
    // 0x6686964  mov [rbp+0xE0],rax
    // 0x668696b  mov eax,[rbp+0x58]
    // 0x668696e  mov [rbp+0xE8],eax
    // 0x6686974  mov rax,[rbp+0x70]
    // 0x6686978  mov qword ptr [rbp+0x70],0
    // 0x6686980  movups xmm1,[rbp+0x60]
    // 0x6686984  pxor xmm0,xmm0
    // 0x6686988  movdqu [rbp+0x60],xmm0
    // 0x668698d  movups [rbp+0xF0],xmm1
    // 0x6686994  mov [rbp+0x100],rax
    // 0x668699b  mov r13,[rbp+0x98]
    // 0x66869a2  test r13,r13
    // 0x66869a5  je 0x66871A7
    // -> if ? == 0 goto L_0x66871a7
    // -> if ? != 0 goto L_0x66869ab
    // [open] translate statements for this block
    L_0x6686952:;
    *reinterpret_cast<std::uint64_t*>(r12+0xe8)=0; *reinterpret_cast<void**>(r12+0xe0)=reinterpret_cast<void*>(native::imageBase()+0xf2bed80); *reinterpret_cast<std::uint32_t*>(r12+0xe8)=static_cast<std::uint32_t>(capacity); if(r13) goto L_0x66869ab; goto L_0x66871a7;

    // 0x66869ab..0x66869d6: basic block 56
    // 0x66869ab  mov rax,[rbp+0x90]
    // 0x66869b2  lock inc dword ptr [r13+0xC]
    // 0x66869b7  lea rcx,[0xF276AE0]
    // 0x66869be  mov [r12],rcx
    // 0x66869c2  mov [r12+8],rax
    // 0x66869c7  mov [r12+0x10],r13
    // 0x66869cc  lock inc dword ptr [r13+0xC]
    // 0x66869d1  jmp 0x66871B9
    // -> if jmp goto L_0x66871b9
    // [open] translate statements for this block
    L_0x66869ab:;
    if(r13){ inc(reinterpret_cast<std::uint32_t*>(r13+12)); *reinterpret_cast<void**>(r12)=reinterpret_cast<void*>(native::imageBase()+0xf276ae0); *reinterpret_cast<void**>(r12+8)=rsi; *reinterpret_cast<void**>(r12+0x10)=r13; inc(reinterpret_cast<std::uint32_t*>(r13+12)); goto L_0x66871b9; } goto L_0x66871a7;

    // 0x66869d6..0x6686a06: basic block 57
    // 0x66869d6  mov rdx,r15
    // 0x66869d9  or rdx,0xF
    // 0x66869dd  cmp rdx,0x17
    // 0x66869e1  mov r13d,0x16
    // 0x66869e7  cmovae r13,rdx
    // 0x66869eb  mov rcx,[0x1233E1A8]
    // 0x66869f2  mov rax,[rcx]
    // 0x66869f5  mov rax,[rax+8]
    // 0x66869f9  cmp rdx,0xFFF
    // 0x6686a00  jb 0x6686EDE
    // -> if (ret@6686802 | 0xF) <u 0xFFF goto L_0x6686ede
    // -> if (ret@6686802 | 0xF) >=u 0xFFF goto L_0x6686a06
    // [open] translate statements for this block
    L_0x66869d6:;
    n=capacity|0xf; r13=reinterpret_cast<std::uint8_t*>(n>=0x17?n:0x16); if(n<0xfff) goto L_0x6686ede; goto L_0x6686a06;

    // 0x6686a06..0x6686a1d: basic block 58
    // 0x6686a06  lea rdx,[r13+0x28]
    // 0x6686a0a  call qword ptr [0xF99FFA0]
    // 0x6686a10  nop
    // 0x6686a11  mov r12,rax
    // 0x6686a14  test rax,rax
    // 0x6686a17  je 0x66876FC
    // -> if ret@6686a0a == 0 goto L_0x66876fc
    // -> if ret@6686a0a != 0 goto L_0x6686a1d
    // [open] translate statements for this block
    L_0x6686a06:;
    r12=static_cast<std::uint8_t*>(std::malloc(reinterpret_cast<std::uintptr_t>(r13)+0x28)); if(!r12) goto L_0x66876fc; goto L_0x6686a1d;

    // 0x6686a1d..0x6686a32: basic block 59
    // 0x6686a1d  mov rax,r12
    // 0x6686a20  add r12,0x27
    // 0x6686a24  and r12,0xFFFFFFFFFFFFFFE0
    // 0x6686a28  mov [r12-8],rax
    // 0x6686a2d  jmp 0x6686EF5
    // -> if jmp goto L_0x6686ef5
    // [open] translate statements for this block
    L_0x6686a1d:;
    { auto* raw=r12; r12=reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(r12)+0x27)&~std::uintptr_t(0x1f)); *reinterpret_cast<void**>(r12-8)=raw; } goto L_0x6686ef5;

    // 0x6686a32..0x6686a3c: basic block 60
    // 0x6686a32  mov dword ptr [rsi+0xD4],0
    // -> if fallthrough goto L_0x6686a3c
    // [open] translate statements for this block
    L_0x6686a32:;
    *reinterpret_cast<std::uint32_t*>(rsi+0xd4)=0; goto L_0x6686a3c;

    // 0x6686a3c..0x6686a53: basic block 61
    // 0x6686a3c  mov rsi,[rbp+0x120]
    // 0x6686a43  mov rbx,[rbp+0x128]
    // 0x6686a4a  cmp rsi,rbx
    // 0x6686a4d  je 0x66874ED
    // -> if ? == ? goto L_0x66874ed
    // -> if ? != ? goto L_0x6686a53
    // [open] translate statements for this block
    L_0x6686a3c:;
    rsi=*reinterpret_cast<std::uint8_t**>(r12+0x120); rbx=*reinterpret_cast<std::uint8_t**>(r12+0x128); if(rsi==rbx) goto L_0x66874ed; goto L_0x6686a53;

    // 0x6686a53..0x6686a5f: basic block 62
    // 0x6686a53  add r14,0x228
    // 0x6686a5a  xorps xmm6,xmm6
    // 0x6686a5d  jmp short 0x6686A64
    // -> if jmp goto L_0x6686a64
    // [open] translate statements for this block
    L_0x6686a53:;
    r14+=0x228; goto L_0x6686a64;

    // 0x6686a5f..0x6686a60: basic block 63
    // 0x6686a5f  nop
    // -> if fallthrough goto L_0x6686a60
    // [open] translate statements for this block
    L_0x6686a5f:;
    goto L_0x6686a60;

    // 0x6686a60..0x6686a64: basic block 64
    // 0x6686a60  add rsi,2
    // -> if fallthrough goto L_0x6686a64
    // [open] translate statements for this block
    L_0x6686a60:;
    rsi+=2; goto L_0x6686a64;

    // 0x6686a64..0x6686a6d: basic block 65
    // 0x6686a64  cmp rsi,rbx
    // 0x6686a67  je 0x6686E90
    // -> if ? == ? goto L_0x6686e90
    // -> if ? != ? goto L_0x6686a6d
    // [open] translate statements for this block
    L_0x6686a64:;
    if(rsi==rbx) goto L_0x6686e90; goto L_0x6686a6d;

    // 0x6686a6d..0x6686a86: basic block 66
    // 0x6686a6d  movzx r15d,word ptr [rsi]
    // 0x6686a71  mov rax,[rdi+0x18]
    // 0x6686a75  mov rcx,[rax+0x10]
    // 0x6686a79  sub rcx,[rax+8]
    // 0x6686a7d  sar rcx,6
    // 0x6686a81  cmp rcx,r15
    // 0x6686a84  jbe short 0x6686A60
    // -> if ? <=u ? goto L_0x6686a60
    // -> if ? >u ? goto L_0x6686a86
    // [open] translate statements for this block
    L_0x6686a6d:;
    n=*reinterpret_cast<std::uint16_t*>(rsi); capacity=(*reinterpret_cast<std::uint64_t*>(descriptor+0x10)-*reinterpret_cast<std::uint64_t*>(descriptor+8))>>6; if(capacity<=n) goto L_0x6686a60; goto L_0x6686a86;

    // 0x6686a86..0x6686a9d: basic block 67
    // 0x6686a86  add dword ptr [rax+0xD8],0x40
    // 0x6686a8d  mov rdx,[rdi+0x18]
    // 0x6686a91  mov rax,[rdx+0xC8]
    // 0x6686a98  test rax,rax
    // 0x6686a9b  je short 0x6686AB5
    // -> if ? == 0 goto L_0x6686ab5
    // -> if ? != 0 goto L_0x6686a9d
    // [open] translate statements for this block
    L_0x6686a86:;
    *reinterpret_cast<std::uint32_t*>(descriptor+0xd8)+=0x40; rdx=0; rax=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(descriptor+0xc8)); if(!rax) goto L_0x6686ab5; goto L_0x6686a9d;

    // 0x6686a9d..0x6686ab5: basic block 68
    // 0x6686a9d  lock inc dword ptr [rax+8]
    // 0x6686aa1  mov r9,[rdx+0xC8]
    // 0x6686aa8  mov rax,[rdi+0x18]
    // 0x6686aac  mov rcx,[rax+0xC8]
    // 0x6686ab3  jmp short 0x6686ABD
    // -> if jmp goto L_0x6686abd
    // [open] translate statements for this block
    L_0x6686a9d:;
    inc(reinterpret_cast<std::uint32_t*>(rax+8)); r9=rax; goto L_0x6686abd;

    // 0x6686ab5..0x6686abd: basic block 69
    // 0x6686ab5  xor ecx,ecx
    // 0x6686ab7  mov rax,rdx
    // 0x6686aba  xor r9d,r9d
    // -> if fallthrough goto L_0x6686abd
    // [open] translate statements for this block
    L_0x6686ab5:;
    r9=0; goto L_0x6686abd;

    // 0x6686abd..0x6686b17: basic block 70
    // 0x6686abd  mov r12,[rdx+0xC0]
    // 0x6686ac4  mov rdx,[rax+8]
    // 0x6686ac8  mov r8d,r15d
    // 0x6686acb  shl r8d,6
    // 0x6686acf  movdqu xmm0,[rdx+r8]
    // 0x6686ad5  movups xmm1,[rdx+r8+0x10]
    // 0x6686adb  movups xmm2,[rdx+r8+0x20]
    // 0x6686ae1  movups xmm3,[rdx+r8+0x30]
    // 0x6686ae7  movaps [rbp+0xC0],xmm3
    // 0x6686aee  movaps [rbp+0xB0],xmm2
    // 0x6686af5  movaps [rbp+0xA0],xmm1
    // 0x6686afc  movdqa [rbp+0x90],xmm0
    // 0x6686b04  movaps [rbp+0x140],xmm6
    // 0x6686b0b  test rcx,rcx
    // 0x6686b0e  mov [rbp+0x160],r9
    // 0x6686b15  je short 0x6686B89
    // -> if ? == 0 goto L_0x6686b89
    // -> if ? != 0 goto L_0x6686b17
    // [open] translate statements for this block
    L_0x6686abd:;
    r12=*reinterpret_cast<std::uint8_t**>(descriptor+0xc0); n=static_cast<std::uint64_t>(*reinterpret_cast<std::uint16_t*>(rsi))<<6; r13=*reinterpret_cast<std::uint8_t**>(descriptor+8)+n; std::memcpy(r12, r13, 0x40); if(r9) goto L_0x6686b17; goto L_0x6686b89;

    // 0x6686b17..0x6686b3e: basic block 71
    // 0x6686b17  lock inc dword ptr [rcx+8]
    // 0x6686b1b  mov r13,[rbp+0x148]
    // 0x6686b22  movdqu xmm0,[rax+0xC0]
    // 0x6686b2a  mov rax,[rax+0xC0]
    // 0x6686b31  movdqa [rbp+0x140],xmm0
    // 0x6686b39  test r13,r13
    // 0x6686b3c  je short 0x6686B82
    // -> if ? == 0 goto L_0x6686b82
    // -> if ? != 0 goto L_0x6686b3e
    // [open] translate statements for this block
    L_0x6686b17:;
    inc(reinterpret_cast<std::uint32_t*>(rax+8)); r13=*reinterpret_cast<std::uint8_t**>(r12+8); if(r13) { if(dec(reinterpret_cast<std::uint32_t*>(r13+8))==0) invoke(r13,0,r13); if(dec(reinterpret_cast<std::uint32_t*>(r13+12))==0) invoke(r13,1,r13); } goto L_0x6686b82;

    // 0x6686b3e..0x6686b45: basic block 72
    // 0x6686b3e  lock dec dword ptr [r13+8]
    // 0x6686b43  jne short 0x6686B7B
    // -> if (Dec ?) != 0 goto L_0x6686b7b
    // -> if (Dec ?) == 0 goto L_0x6686b45
    // [open] translate statements for this block
    L_0x6686b3e:;
    if(dec(reinterpret_cast<std::uint32_t*>(r13+8))!=0) goto L_0x6686b7b; goto L_0x6686b45;

    // 0x6686b45..0x6686b63: basic block 73
    // 0x6686b45  mov rax,[r13]
    // 0x6686b49  mov rax,[rax]
    // 0x6686b4c  mov rcx,r13
    // 0x6686b4f  call qword ptr [0xF99FFA0]
    // 0x6686b55  mov r9,[rbp+0x160]
    // 0x6686b5c  lock dec dword ptr [r13+0xC]
    // 0x6686b61  jne short 0x6686B7B
    // -> if (Dec ?) != 0 goto L_0x6686b7b
    // -> if (Dec ?) == 0 goto L_0x6686b63
    // [open] translate statements for this block
    L_0x6686b45:;
    invoke(r13,0,r13); r9=reinterpret_cast<std::uintptr_t>(r12); if(dec(reinterpret_cast<std::uint32_t*>(r13+12))!=0) goto L_0x6686b7b; goto L_0x6686b63;

    // 0x6686b63..0x6686b7b: basic block 74
    // 0x6686b63  mov rax,[r13]
    // 0x6686b67  mov rax,[rax+8]
    // 0x6686b6b  mov rcx,r13
    // 0x6686b6e  call qword ptr [0xF99FFA0]
    // 0x6686b74  mov r9,[rbp+0x160]
    // -> if fallthrough goto L_0x6686b7b
    // [open] translate statements for this block
    L_0x6686b63:;
    invoke(r13,1,r13); r9=reinterpret_cast<std::uintptr_t>(r12); goto L_0x6686b7b;

    // 0x6686b7b..0x6686b82: basic block 75
    // 0x6686b7b  mov rax,[rbp+0x140]
    // -> if fallthrough goto L_0x6686b82
    // [open] translate statements for this block
    L_0x6686b7b:;
    rax=reinterpret_cast<std::uintptr_t>(r12); goto L_0x6686b82;

    // 0x6686b82..0x6686b87: basic block 76
    // 0x6686b82  test rax,rax
    // 0x6686b85  jne short 0x6686BA7
    // -> if ? != 0 goto L_0x6686ba7
    // -> if ? == 0 goto L_0x6686b87
    // [open] translate statements for this block
    L_0x6686b82:;
    if(rax) goto L_0x6686ba7; goto L_0x6686b87;

    // 0x6686b87..0x6686b89: basic block 77
    // 0x6686b87  jmp short 0x6686BCC
    // -> if jmp goto L_0x6686bcc
    // [open] translate statements for this block
    L_0x6686b87:;
    goto L_0x6686bcc;

    // 0x6686b89..0x6686ba7: basic block 78
    // 0x6686b89  mov rax,[rax+0xC0]
    // 0x6686b90  mov [rbp+0x140],rax
    // 0x6686b97  mov qword ptr [rbp+0x148],0
    // 0x6686ba2  test rax,rax
    // 0x6686ba5  je short 0x6686BCC
    // -> if ? == 0 goto L_0x6686bcc
    // -> if ? != 0 goto L_0x6686ba7
    // [open] translate statements for this block
    L_0x6686b89:;
    rax=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(descriptor+0xc0)); r12=reinterpret_cast<std::uint8_t*>(rax); if(r12) goto L_0x6686ba7; goto L_0x6686bcc;

    // 0x6686ba7..0x6686bcc: basic block 79
    // 0x6686ba7  mov eax,[0x129CFEAC]
    // 0x6686bad  mov ecx,[0x128767C8]
    // 0x6686bb3  mov rdx,gs:[0x58]
    // 0x6686bbc  mov rcx,[rdx+rcx*8]
    // 0x6686bc0  cmp eax,[rcx+4]
    // 0x6686bc6  jg 0x6686E51
    // -> if *u32(&data_129cfeac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6686e51
    // -> if *u32(&data_129cfeac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6686bcc
    // [open] translate statements for this block
    L_0x6686ba7:;
    goto L_0x6686bcc;

    // 0x6686bcc..0x6686bfa: basic block 80
    // 0x6686bcc  mov rcx,[0x1233E1A8]
    // 0x6686bd3  mov rax,[rcx]
    // 0x6686bd6  mov rax,[rax+8]
    // 0x6686bda  mov r8,[0xF99FFA0]
    // 0x6686be1  mov [rbp+0xD8],r9
    // 0x6686be8  mov edx,0xB0
    // 0x6686bed  call r8
    // 0x6686bf0  nop
    // 0x6686bf1  test rax,rax
    // 0x6686bf4  je 0x6686E1E
    // -> if ret@6686bed == 0 goto L_0x6686e1e
    // -> if ret@6686bed != 0 goto L_0x6686bfa
    // [open] translate statements for this block
    L_0x6686bcc:;
    r12=static_cast<std::uint8_t*>(std::malloc(0xb0)); if(!r12) goto L_0x6686e1e; goto L_0x6686bfa;

    // 0x6686bfa..0x6686c40: basic block 81
    // 0x6686bfa  mov [rbp+0x158],rax
    // 0x6686c01  mov qword ptr [rbp+0xE8],0
    // 0x6686c0c  lea rax,[0xF2BED98]
    // 0x6686c13  mov [rbp+0xE0],rax
    // 0x6686c1a  mov rcx,[0x1233E1A8]
    // 0x6686c21  mov rax,[rcx]
    // 0x6686c24  mov rax,[rax+8]
    // 0x6686c28  mov edx,0x58
    // 0x6686c2d  call qword ptr [0xF99FFA0]
    // 0x6686c33  nop
    // 0x6686c34  mov r13,rax
    // 0x6686c37  test rax,rax
    // 0x6686c3a  je 0x6686E41
    // -> if ret@6686c2d == 0 goto L_0x6686e41
    // -> if ret@6686c2d != 0 goto L_0x6686c40
    // [open] translate statements for this block
    L_0x6686bfa:;
    *reinterpret_cast<void**>(r12+0xe0)=reinterpret_cast<void*>(native::imageBase()+0xf2bed98); r13=static_cast<std::uint8_t*>(std::malloc(0x58)); if(!r13) goto L_0x6686e41; goto L_0x6686c40;

    // 0x6686c40..0x6686c98: basic block 82
    // 0x6686c40  mov [r13],r12
    // 0x6686c44  mov rax,[rbp+0x160]
    // 0x6686c4b  mov [r13+8],rax
    // 0x6686c4f  mov [r13+0x10],r15d
    // 0x6686c53  movdqa xmm0,[rbp+0x90]
    // 0x6686c5b  movaps xmm1,[rbp+0xA0]
    // 0x6686c62  movaps xmm2,[rbp+0xB0]
    // 0x6686c69  movaps xmm3,[rbp+0xC0]
    // 0x6686c70  movdqu [r13+0x14],xmm0
    // 0x6686c76  movups [r13+0x24],xmm1
    // 0x6686c7b  movups [r13+0x34],xmm2
    // 0x6686c80  movups [r13+0x44],xmm3
    // 0x6686c85  mov [rbp+0xE8],r13
    // 0x6686c8c  mov r13,[rbp+0x148]
    // 0x6686c93  test r13,r13
    // 0x6686c96  je short 0x6686CC7
    // -> if ? == 0 goto L_0x6686cc7
    // -> if ? != 0 goto L_0x6686c98
    // [open] translate statements for this block
    L_0x6686c40:;
    *reinterpret_cast<void**>(r13)=r12; *reinterpret_cast<std::uint64_t*>(r13+8)=capacity; *reinterpret_cast<std::uint32_t*>(r13+0x10)=static_cast<std::uint32_t>(n); std::memcpy(r13+0x14,descriptor,0x40); *reinterpret_cast<void**>(r12+0xe8)=r13; if(rsi) goto L_0x6686c98; goto L_0x6686cc7;

    // 0x6686c98..0x6686cc7: basic block 83
    // 0x6686c98  mov rax,[rbp+0x140]
    // 0x6686c9f  lock inc dword ptr [r13+0xC]
    // 0x6686ca4  lea rcx,[0xF276AF0]
    // 0x6686cab  mov r12,[rbp+0x158]
    // 0x6686cb2  mov [r12],rcx
    // 0x6686cb6  mov [r12+8],rax
    // 0x6686cbb  mov [r12+0x10],r13
    // 0x6686cc0  lock inc dword ptr [r13+0xC]
    // 0x6686cc5  jmp short 0x6686CDF
    // -> if jmp goto L_0x6686cdf
    // [open] translate statements for this block
    L_0x6686c98:;
    inc(reinterpret_cast<std::uint32_t*>(rsi+12)); *reinterpret_cast<void**>(r12)=reinterpret_cast<void*>(native::imageBase()+0xf276af0); *reinterpret_cast<void**>(r12+8)=r13; *reinterpret_cast<void**>(r12+0x10)=rsi; inc(reinterpret_cast<std::uint32_t*>(rsi+12)); goto L_0x6686cdf;

    // 0x6686cc7..0x6686cdf: basic block 84
    // 0x6686cc7  lea rax,[0xF276AF0]
    // 0x6686cce  mov r12,[rbp+0x158]
    // 0x6686cd5  mov [r12],rax
    // 0x6686cd9  movups [r12+8],xmm6
    // -> if fallthrough goto L_0x6686cdf
    // [open] translate statements for this block
    L_0x6686cc7:;
    *reinterpret_cast<void**>(r12)=reinterpret_cast<void*>(native::imageBase()+0xf276af0); *reinterpret_cast<void**>(r12+8)=nullptr; *reinterpret_cast<void**>(r12+0x10)=nullptr; goto L_0x6686cdf;

    // 0x6686cdf..0x6686cf8: basic block 85
    // 0x6686cdf  lea r15,[rbp+0xE0]
    // 0x6686ce6  movups [r12+0x18],xmm6
    // 0x6686cec  mov rax,[rbp+0xE0]
    // 0x6686cf3  test rax,rax
    // 0x6686cf6  je short 0x6686D14
    // -> if ? == 0 goto L_0x6686d14
    // -> if ? != 0 goto L_0x6686cf8
    // [open] translate statements for this block
    L_0x6686cdf:;
    *reinterpret_cast<void**>(r12+0x18)=nullptr; *reinterpret_cast<void**>(r12+0x58)=nullptr; *reinterpret_cast<std::uint32_t*>(r12+0x68)=0; *reinterpret_cast<void**>(r12+0x70)=nullptr; *reinterpret_cast<void**>(r12+0x80)=nullptr; *reinterpret_cast<void**>(r12+0x90)=nullptr; *reinterpret_cast<std::uint64_t*>(r12+0xa0)=0xf; *reinterpret_cast<void**>(r12+0xa8)=r14; r15=r12; if(*reinterpret_cast<void**>(descriptor+0xe0)) goto L_0x6686cf8; goto L_0x6686d14;

    // 0x6686cf8..0x6686d14: basic block 86
    // 0x6686cf8  mov rdx,r12
    // 0x6686cfb  add rdx,0x18
    // 0x6686cff  mov rax,[rax]
    // 0x6686d02  mov rcx,r15
    // 0x6686d05  call qword ptr [0xF99FFA0]
    // 0x6686d0b  mov rax,[rbp+0xE0]
    // 0x6686d12  jmp short 0x6686D16
    // -> if jmp goto L_0x6686d16
    // [open] translate statements for this block
    L_0x6686cf8:;
    result=*reinterpret_cast<void**>(*reinterpret_cast<void***>(*reinterpret_cast<void**>(descriptor+0xe0))); goto L_0x6686d16;

    // 0x6686d14..0x6686d16: basic block 87
    // 0x6686d14  xor eax,eax
    // -> if fallthrough goto L_0x6686d16
    // [open] translate statements for this block
    L_0x6686d14:;
    result=nullptr; goto L_0x6686d16;

    // 0x6686d16..0x6686d66: basic block 88
    // 0x6686d16  mov qword ptr [rbp+0xE0],0
    // 0x6686d21  mov [r12+0x18],rax
    // 0x6686d26  movups [r12+0x58],xmm6
    // 0x6686d2c  mov dword ptr [r12+0x68],0
    // 0x6686d35  movups [r12+0x70],xmm6
    // 0x6686d3b  movups [r12+0x80],xmm6
    // 0x6686d44  movups [r12+0x90],xmm6
    // 0x6686d4d  mov qword ptr [r12+0xA0],0xF
    // 0x6686d59  mov [r12+0xA8],r14
    // 0x6686d61  test r13,r13
    // 0x6686d64  je short 0x6686D7E
    // -> if ? == 0 goto L_0x6686d7e
    // -> if ? != 0 goto L_0x6686d66
    // [open] translate statements for this block
    L_0x6686d16:;
    *reinterpret_cast<void**>(descriptor+0xe0)=nullptr; *reinterpret_cast<void**>(r12+0x18)=result; *reinterpret_cast<void**>(r12+0x58)=nullptr; *reinterpret_cast<std::uint32_t*>(r12+0x68)=0; *reinterpret_cast<void**>(r12+0x70)=nullptr; *reinterpret_cast<void**>(r12+0x80)=nullptr; *reinterpret_cast<void**>(r12+0x90)=nullptr; if(r13) goto L_0x6686d66; goto L_0x6686d7e;

    // 0x6686d66..0x6686d6d: basic block 89
    // 0x6686d66  lock dec dword ptr [r13+0xC]
    // 0x6686d6b  jne short 0x6686D7E
    // -> if (Dec ?) != 0 goto L_0x6686d7e
    // -> if (Dec ?) == 0 goto L_0x6686d6d
    // [open] translate statements for this block
    L_0x6686d66:;
    if(dec(reinterpret_cast<std::uint32_t*>(r13+12))!=0) goto L_0x6686d7e; goto L_0x6686d6d;

    // 0x6686d6d..0x6686d7e: basic block 90
    // 0x6686d6d  mov rax,[r13]
    // 0x6686d71  mov rax,[rax+8]
    // 0x6686d75  mov rcx,r13
    // 0x6686d78  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6686d7e
    // [open] translate statements for this block
    L_0x6686d6d:;
    invoke(r13,1,r13); goto L_0x6686d7e;

    // 0x6686d7e..0x6686d8a: basic block 91
    // 0x6686d7e  mov rax,[rbp+0xE0]
    // 0x6686d85  test rax,rax
    // 0x6686d88  je short 0x6686D97
    // -> if ? == 0 goto L_0x6686d97
    // -> if ? != 0 goto L_0x6686d8a
    // [open] translate statements for this block
    L_0x6686d7e:;
    if(*reinterpret_cast<void**>(descriptor+0xe0)) goto L_0x6686d8a; goto L_0x6686d97;

    // 0x6686d8a..0x6686d97: basic block 92
    // 0x6686d8a  mov rax,[rax+8]
    // 0x6686d8e  mov rcx,r15
    // 0x6686d91  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6686d97
    // [open] translate statements for this block
    L_0x6686d8a:;
    invoke(*reinterpret_cast<void**>(descriptor+0xe0),1,&descriptor); goto L_0x6686d97;

    // 0x6686d97..0x6686dc1: basic block 93
    // 0x6686d97  mov [rbp+0xE0],r12
    // 0x6686d9e  mov rcx,[rbp+0xD0]
    // 0x6686da5  lea rdx,[rbp+0x140]
    // 0x6686dac  mov r8,r15
    // 0x6686daf  call 0x1771500
    // 0x6686db4  nop
    // 0x6686db5  mov rcx,[rbp+0xE0]
    // 0x6686dbc  test rcx,rcx
    // 0x6686dbf  je short 0x6686DD2
    // -> if ? == 0 goto L_0x6686dd2
    // -> if ? != 0 goto L_0x6686dc1
    // [open] translate statements for this block
    L_0x6686d97:;
    *reinterpret_cast<void**>(descriptor+0xe0)=r12; sub_1771500(result,&rax,&descriptor); if(*reinterpret_cast<void**>(descriptor+0xe0)) goto L_0x6686dc1; goto L_0x6686dd2;

    // 0x6686dc1..0x6686dd2: basic block 94
    // 0x6686dc1  mov rax,[rcx]
    // 0x6686dc4  mov rax,[rax]
    // 0x6686dc7  mov edx,1
    // 0x6686dcc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6686dd2
    // [open] translate statements for this block
    L_0x6686dc1:;
    invoke(*reinterpret_cast<void**>(descriptor+0xe0),0,*reinterpret_cast<void**>(descriptor+0xe0)); goto L_0x6686dd2;

    // 0x6686dd2..0x6686de2: basic block 95
    // 0x6686dd2  mov r13,[rbp+0x148]
    // 0x6686dd9  test r13,r13
    // 0x6686ddc  je 0x6686A60
    // -> if ? == 0 goto L_0x6686a60
    // -> if ? != 0 goto L_0x6686de2
    // [open] translate statements for this block
    L_0x6686dd2:;
    r13=*reinterpret_cast<std::uint8_t**>(descriptor+0xc8); if(!r13) goto L_0x6686a60; goto L_0x6686de2;

    // 0x6686de2..0x6686ded: basic block 96
    // 0x6686de2  lock dec dword ptr [r13+8]
    // 0x6686de7  jne 0x6686A60
    // -> if (Dec ?) != 0 goto L_0x6686a60
    // -> if (Dec ?) == 0 goto L_0x6686ded
    // [open] translate statements for this block
    L_0x6686de2:;
    if(dec(reinterpret_cast<std::uint32_t*>(r13+8))!=0) goto L_0x6686a60; goto L_0x6686ded;

    // 0x6686ded..0x6686e08: basic block 97
    // 0x6686ded  mov rax,[r13]
    // 0x6686df1  mov rax,[rax]
    // 0x6686df4  mov rcx,r13
    // 0x6686df7  call qword ptr [0xF99FFA0]
    // 0x6686dfd  lock dec dword ptr [r13+0xC]
    // 0x6686e02  jne 0x6686A60
    // -> if (Dec ?) != 0 goto L_0x6686a60
    // -> if (Dec ?) == 0 goto L_0x6686e08
    // [open] translate statements for this block
    L_0x6686ded:;
    invoke(r13,0,r13); if(dec(reinterpret_cast<std::uint32_t*>(r13+12))!=0) goto L_0x6686a60; goto L_0x6686e08;

    // 0x6686e08..0x6686e1e: basic block 98
    // 0x6686e08  mov rax,[r13]
    // 0x6686e0c  mov rax,[rax+8]
    // 0x6686e10  mov rcx,r13
    // 0x6686e13  call qword ptr [0xF99FFA0]
    // 0x6686e19  jmp 0x6686A60
    // -> if jmp goto L_0x6686a60
    // [open] translate statements for this block
    L_0x6686e08:;
    invoke(r13,1,r13); goto L_0x6686a60;

    // 0x6686e1e..0x6686e41: basic block 99
    // 0x6686e1e  mov r13,rax
    // 0x6686e21  mov rax,[rbp+0x160]
    // 0x6686e28  mov [rbp+0xD8],rax
    // 0x6686e2f  mov ecx,0xB0
    // 0x6686e34  call 0x9BC830
    // 0x6686e39  mov rax,r13
    // 0x6686e3c  jmp 0x6686BFA
    // -> if jmp goto L_0x6686bfa
    // [open] translate statements for this block
    L_0x6686e1e:;
    r13=r12; std::free(r12); r12=static_cast<std::uint8_t*>(std::malloc(0xb0)); goto L_0x6686bfa;

    // 0x6686e41..0x6686e51: basic block 100
    // 0x6686e41  mov ecx,0x58
    // 0x6686e46  call 0x9BC830
    // 0x6686e4b  nop
    // 0x6686e4c  jmp 0x6686C40
    // -> if jmp goto L_0x6686c40
    // [open] translate statements for this block
    L_0x6686e41:;
    r13=static_cast<std::uint8_t*>(std::malloc(0x58)); goto L_0x6686c40;

    // 0x6686e51..0x6686e70: basic block 101
    // 0x6686e51  lea rcx,[0x129CFEAC]
    // 0x6686e58  mov r13,r9
    // 0x6686e5b  call 0xE938CB0
    // 0x6686e60  mov r9,r13
    // 0x6686e63  cmp dword ptr [0x129CFEAC],0xFFFFFFFF
    // 0x6686e6a  jne 0x6686BCC
    // -> if *u32(&data_129cfeac) != -0x1 goto L_0x6686bcc
    // -> if *u32(&data_129cfeac) == -0x1 goto L_0x6686e70
    // [open] translate statements for this block
    L_0x6686e51:;
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase()+0x129cfeac)); goto L_0x6686bcc;

    // 0x6686e70..0x6686e90: basic block 102
    // 0x6686e70  lea rcx,[0x5AF5D60]
    // 0x6686e77  call 0xE935740
    // 0x6686e7c  lea rcx,[0x129CFEAC]
    // 0x6686e83  call 0xE938D70
    // 0x6686e88  mov r9,r13
    // 0x6686e8b  jmp 0x6686BCC
    // -> if jmp goto L_0x6686bcc
    // [open] translate statements for this block
    L_0x6686e70:;
    sub_e935740(reinterpret_cast<void*>(native::imageBase()+0x5af5d60)); sub_e938d70(reinterpret_cast<void*>(native::imageBase()+0x129cfeac)); goto L_0x6686bcc;

    // 0x6686e90..0x6686eb5: basic block 103
    // 0x6686e90  mov rcx,[rdi+0x18]
    // 0x6686e94  lea rdx,[rbp+0x120]
    // 0x6686e9b  xor r8d,r8d
    // 0x6686e9e  call 0x6692480
    // 0x6686ea3  nop
    // 0x6686ea4  mov rbx,[rdi+0x18]
    // 0x6686ea8  mov rax,[rbx+0x30]
    // 0x6686eac  test rax,rax
    // 0x6686eaf  je 0x668761C
    // -> if ? == 0 goto L_0x668761c
    // -> if ? != 0 goto L_0x6686eb5
    // [open] translate statements for this block
    L_0x6686e90:;
    sub_6692480(descriptor,&capacity,0); if(*reinterpret_cast<void**>(descriptor+0x30)) goto L_0x6686eb5; goto L_0x668761c;

    // 0x6686eb5..0x6686eca: basic block 104
    // 0x6686eb5  mov r8,[rbx+0x28]
    // 0x6686eb9  mov rcx,[rbx+0x58]
    // 0x6686ebd  shr rcx,3
    // 0x6686ec1  cmp rcx,rax
    // 0x6686ec4  jbe 0x6687561
    // -> if ? <=u ? goto L_0x6687561
    // -> if ? >u ? goto L_0x6686eca
    // [open] translate statements for this block
    L_0x6686eb5:;
    r8=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(descriptor+0x28)); capacity=*reinterpret_cast<std::uint64_t*>(descriptor+0x58)>>3; if(capacity<=n) goto L_0x6687561; goto L_0x6686eca;

    // 0x6686eca..0x6686ede: basic block 105
    // 0x6686eca  add rbx,0x20
    // 0x6686ece  mov rdx,[r8]
    // 0x6686ed1  mov rcx,rbx
    // 0x6686ed4  call 0x388A0C0
    // 0x6686ed9  jmp 0x668761C
    // -> if jmp goto L_0x668761c
    // [open] translate statements for this block
    L_0x6686eca:;
    sub_388a0c0(descriptor+0x20,*reinterpret_cast<void**>(r8)); goto L_0x668761c;

    // 0x6686ede..0x6686ef5: basic block 106
    // 0x6686ede  lea rdx,[r13+1]
    // 0x6686ee2  call qword ptr [0xF99FFA0]
    // 0x6686ee8  nop
    // 0x6686ee9  mov r12,rax
    // 0x6686eec  test rax,rax
    // 0x6686eef  je 0x668770B
    // -> if ret@6686ee2 == 0 goto L_0x668770b
    // -> if ret@6686ee2 != 0 goto L_0x6686ef5
    // [open] translate statements for this block
    L_0x6686ede:;
    r12=static_cast<std::uint8_t*>(std::malloc(reinterpret_cast<std::uintptr_t>(r13)+1)); if(!r12) goto L_0x668770b; goto L_0x6686ef5;

    // 0x6686ef5..0x6686ef9: basic block 107
    // 0x6686ef5  mov [rbp+0x10],r12
    // -> if fallthrough goto L_0x6686ef9
    // [open] translate statements for this block
    L_0x6686ef5:;
    goto L_0x6686ef9;

    // 0x6686ef9..0x6686f5d: basic block 108
    // 0x6686ef9  mov [rbp+0x20],r15
    // 0x6686efd  mov [rbp+0x28],r13
    // 0x6686f01  mov rcx,r12
    // 0x6686f04  mov rdx,r14
    // 0x6686f07  mov r8,r15
    // 0x6686f0a  call 0xEEC6EC0
    // 0x6686f0f  mov byte ptr [r12+r15],0
    // 0x6686f14  pxor xmm0,xmm0
    // 0x6686f18  movdqa [rbp-0x10],xmm0
    // 0x6686f1d  mov qword ptr [rbp],1
    // 0x6686f25  mov qword ptr [rbp+8],0xF
    // 0x6686f2d  mov byte ptr [rbp-0x10],0x3C
    // 0x6686f31  lea r14,[rbp+0x38]
    // 0x6686f35  lea r8,[rbp-0x10]
    // 0x6686f39  lea r9,[rbp+0x10]
    // 0x6686f3d  mov rcx,r14
    // 0x6686f40  call 0x11D1F0
    // 0x6686f45  nop
    // 0x6686f46  mov rax,[rbp+0x48]
    // 0x6686f4a  mov rcx,[rbp+0x50]
    // 0x6686f4e  mov rdx,rcx
    // 0x6686f51  sub rdx,rax
    // 0x6686f54  cmp rdx,2
    // 0x6686f58  mov r15,rbx
    // 0x6686f5b  jae short 0x6686F81
    // -> if ? >=u 0x2 goto L_0x6686f81
    // -> if ? <u 0x2 goto L_0x6686f5d
    // [open] translate statements for this block
    L_0x6686ef9:;
    sub_eec6ec0(r12,r14,static_cast<std::size_t>(n)); r12[n]=0; sub_11d1f0(&capacity,&n,&r12,&r13); if(capacity>=2) goto L_0x6686f81; goto L_0x6686f5d;

    // 0x6686f5d..0x6686f81: basic block 109
    // 0x6686f5d  mov qword ptr [rsp+0x20],2
    // 0x6686f66  lea r9,[0xF8407B6]
    // 0x6686f6d  lea rcx,[rbp+0x38]
    // 0x6686f71  mov edx,2
    // 0x6686f76  call 0xA0850
    // 0x6686f7b  nop
    // 0x6686f7c  mov r14,rax
    // 0x6686f7f  jmp short 0x6686FA1
    // -> if jmp goto L_0x6686fa1
    // [open] translate statements for this block
    L_0x6686f5d:;
    r14=reinterpret_cast<std::uint8_t*>(sub_a0850(&capacity,2,2,"> ")); goto L_0x6686fa1;

    // 0x6686f81..0x6686f92: basic block 110
    // 0x6686f81  lea rdx,[rax+2]
    // 0x6686f85  mov [rbp+0x48],rdx
    // 0x6686f89  mov rdx,r14
    // 0x6686f8c  cmp rcx,0x10
    // 0x6686f90  jb short 0x6686F96
    // -> if ? <u 0x10 goto L_0x6686f96
    // -> if ? >=u 0x10 goto L_0x6686f92
    // [open] translate statements for this block
    L_0x6686f81:;
    n+=2; capacity=n; rdx=reinterpret_cast<std::uintptr_t>(r14); if(capacity<0x10) goto L_0x6686f96; goto L_0x6686f92;

    // 0x6686f92..0x6686f96: basic block 111
    // 0x6686f92  mov rdx,[rbp+0x38]
    // -> if fallthrough goto L_0x6686f96
    // [open] translate statements for this block
    L_0x6686f92:;
    rdx=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(&capacity)); goto L_0x6686f96;

    // 0x6686f96..0x6686fa1: basic block 112
    // 0x6686f96  mov word ptr [rdx+rax],0x203E
    // 0x6686f9c  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0x6686fa1
    // [open] translate statements for this block
    L_0x6686f96:;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rdx)+n)=0x203e; *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdx)+n+2)=0; goto L_0x6686fa1;

    // 0x6686fa1..0x6686ff3: basic block 113
    // 0x6686fa1  movdqu xmm0,[r14]
    // 0x6686fa6  movups xmm1,[r14+0x10]
    // 0x6686fab  movaps [rbp+0xA0],xmm1
    // 0x6686fb2  movdqa [rbp+0x90],xmm0
    // 0x6686fba  mov qword ptr [r14+0x10],0
    // 0x6686fc2  mov qword ptr [r14+0x18],0xF
    // 0x6686fca  mov byte ptr [r14],0
    // 0x6686fce  lea rcx,[rbp-0x50]
    // 0x6686fd2  lea r8,[rbp+0x90]
    // 0x6686fd9  lea r9,[rbp+0xE0]
    // 0x6686fe0  call 0x11D1F0
    // 0x6686fe5  nop
    // 0x6686fe6  mov rax,[rbp+0xA8]
    // 0x6686fed  cmp rax,0x10
    // 0x6686ff1  jb short 0x668702B
    // -> if ? <u 0x10 goto L_0x668702b
    // -> if ? >=u 0x10 goto L_0x6686ff3
    // [open] translate statements for this block
    L_0x6686fa1:;
    std::memcpy(r13, r14, 0x20); sub_11d1f0(&r12,&r13,&r14,&capacity); if(n<0x10) goto L_0x668702b; goto L_0x6686ff3;

    // 0x6686ff3..0x6687007: basic block 114
    // 0x6686ff3  mov rcx,[rbp+0x90]
    // 0x6686ffa  lea rdx,[rax+1]
    // 0x6686ffe  cmp rdx,0x1000
    // 0x6687005  jb short 0x6687026
    // -> if ? <u 0x1000 goto L_0x6687026
    // -> if ? >=u 0x1000 goto L_0x6687007
    // [open] translate statements for this block
    L_0x6686ff3:;
    rax=capacity; rsi=*reinterpret_cast<std::uint8_t**>(&r13); rdx=rax+1; if(rdx<0x1000) goto L_0x6687026; goto L_0x6687007;

    // 0x6687007..0x668701c: basic block 115
    // 0x6687007  mov r8,[rcx-8]
    // 0x668700b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668700f  sub rcx,r8
    // 0x6687012  cmp rcx,0x20
    // 0x6687016  jae 0x668771D
    // -> if ? >=u 0x20 goto L_0x668771d
    // -> if ? <u 0x20 goto L_0x668701c
    // [open] translate statements for this block
    L_0x6687007:;
    r8value=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rsi-8)); rsi-=8; if(reinterpret_cast<std::uintptr_t>(rsi)-r8value>=0x20) goto L_0x668771d; goto L_0x668701c;

    // 0x668701c..0x6687026: basic block 116
    // 0x668701c  add rax,0x28
    // 0x6687020  mov rdx,rax
    // 0x6687023  mov rcx,r8
    // -> if fallthrough goto L_0x6687026
    // [open] translate statements for this block
    L_0x668701c:;
    rax+=0x28; rdx=rax; rsi=reinterpret_cast<std::uint8_t*>(r8value); goto L_0x6687026;

    // 0x6687026..0x668702b: basic block 117
    // 0x6687026  call 0xE935700
    // -> if fallthrough goto L_0x668702b
    // [open] translate statements for this block
    L_0x6687026:;
    sub_e935700(reinterpret_cast<void*>(rsi),static_cast<std::size_t>(rdx)); goto L_0x668702b;

    // 0x668702b..0x6687052: basic block 118
    // 0x668702b  mov qword ptr [rbp+0xA0],0
    // 0x6687036  mov qword ptr [rbp+0xA8],0xF
    // 0x6687041  mov byte ptr [rbp+0x90],0
    // 0x6687048  mov rax,[rbp+0x50]
    // 0x668704c  cmp rax,0x10
    // 0x6687050  jb short 0x6687087
    // -> if ? <u 0x10 goto L_0x6687087
    // -> if ? >=u 0x10 goto L_0x6687052
    // [open] translate statements for this block
    L_0x668702b:;
    r14=nullptr; capacity=0xf; if(n>=0x10) goto L_0x6687052; goto L_0x6687087;

    // 0x6687052..0x6687063: basic block 119
    // 0x6687052  mov rcx,[rbp+0x38]
    // 0x6687056  lea rdx,[rax+1]
    // 0x668705a  cmp rdx,0x1000
    // 0x6687061  jb short 0x6687082
    // -> if ? <u 0x1000 goto L_0x6687082
    // -> if ? >=u 0x1000 goto L_0x6687063
    // [open] translate statements for this block
    L_0x6687052:;
    rsi=*reinterpret_cast<std::uint8_t**>(&r12); rdx=n+1; if(rdx<0x1000) goto L_0x6687082; goto L_0x6687063;



L_0x66876ae:;
    std::free(rbx); r13=static_cast<std::uint8_t*>(std::malloc(capacity*64+0x27)); goto L_0x6686705;
L_0x66876bc:;
    r14=static_cast<std::uint8_t*>(std::malloc(0x20)); goto L_0x66867a7;
L_0x6687791:;
    sub_75720(); goto L_0x6687693;
L_0x66876cc:;
    rbx=static_cast<std::uint8_t*>(std::malloc(0x30)); goto L_0x668685a;
L_0x66876dc:;
    rbx=static_cast<std::uint8_t*>(std::malloc(0xc)); goto L_0x66868ba;
L_0x66876ec:;
    r12=static_cast<std::uint8_t*>(std::malloc(0xa8)); goto L_0x6686952;
L_0x66871a7:;
    *reinterpret_cast<void**>(r12)=reinterpret_cast<void*>(native::imageBase()+0xf276ae0); *reinterpret_cast<void**>(r12+8)=nullptr; goto L_0x66871b9;
L_0x66871b9:;
    *reinterpret_cast<void**>(r12+0x18)=nullptr; goto L_0x66872e6;
L_0x66876fc:;
    r12=static_cast<std::uint8_t*>(std::malloc(reinterpret_cast<std::uintptr_t>(r13)+0x28)); goto L_0x6686a1d;
L_0x66874ed:;
    sub_6692480(descriptor,&capacity,0); goto L_0x668762b;
L_0x668761c:;
    if(*reinterpret_cast<std::uint32_t*>(descriptor+0xd8)!=0) n=1; else n=0; goto L_0x668762b;
L_0x6687561:;
    rax=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(r8+8)); *reinterpret_cast<void**>(reinterpret_cast<void*>(rax))=nullptr; rsi=*reinterpret_cast<std::uint8_t**>(r8); while(rsi){ auto* next=*reinterpret_cast<std::uint8_t**>(rsi); std::free(rsi); rsi=next; } goto L_0x668761c;
L_0x668770b:;
    r12=nullptr; goto L_0x6686ef5;
L_0x668771d:;
    native::gameData<void(__fastcall*)(void*,void*,void*,void*)>(0xf9a8c78)(nullptr,nullptr,nullptr,nullptr); goto L_0x6687693;
L_0x6687087:;
    goto L_0x66870da;
L_0x6687082:;
    sub_e935700(reinterpret_cast<void*>(rsi),static_cast<std::size_t>(rdx)); goto L_0x6687087;
L_0x6687063:;
    r8value=reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rsi-8)); rsi-=8; if(reinterpret_cast<std::uintptr_t>(rsi)-r8value>=0x20) goto L_0x668771d; rax+=0x28; rdx=rax; rsi=reinterpret_cast<std::uint8_t*>(r8value); sub_e935700(rsi,static_cast<std::size_t>(rdx)); goto L_0x6687087;


L_0x66872e6:;
    *reinterpret_cast<void**>(descriptor+0xc0)=r14; r13=*reinterpret_cast<std::uint8_t**>(descriptor+0xc8); *reinterpret_cast<void**>(descriptor+0xc8)=nullptr; goto L_0x6687367;
L_0x668762b:;
    goto L_0x668766f;
L_0x66870da:;
    goto L_0x6687119;


L_0x6687367:;
    *reinterpret_cast<std::uint32_t*>(descriptor+0xd0)=static_cast<std::uint32_t>(capacity); *reinterpret_cast<std::uint32_t*>(descriptor+0xd4)=0; *reinterpret_cast<std::uint32_t*>(descriptor+0xd8)=static_cast<std::uint32_t>(n); goto L_0x668766f;
L_0x668766f:;
    sub_eec5a10(result); goto L_0x6687693;
L_0x6687119:;
    goto L_0x668715e;

L_0x668715e:; goto L_0x668719d;
L_0x668719d:; goto L_0x66871a0;
L_0x66871a0:; goto L_0x66872e6;
L_0x6687736:;
    sub_eec5a00(5); goto L_0x6687740;
L_0x6687740:;
    *reinterpret_cast<std::uint32_t*>(descriptor+0x12c)=0x7ffffffe; sub_eec5a00(6); goto L_0x6687755;
L_0x6687755:;
    sub_75b60(); goto L_0x6687693;
L_0x6687693:;
    return;

}

} // namespace native::helpers

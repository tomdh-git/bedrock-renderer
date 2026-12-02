// LIFT 0x5695480 size 0x444 1.26.62.01 sub_5695480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5695480.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5695480, "sub_5695480", 0x5695480, sub_5695480, nullptr);

// Verbatim call instructions from the disassembly of [0x5695480, 0x56958c4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5695537  call 0xA78940
0x5695561  call qword ptr [0xF99FFA0]
0x5695578  call qword ptr [0xF99FFA0]
0x569566f  call 0xE93B480
0x56956f6  call 0xA78940
0x5695723  call qword ptr [0xF99FFA0]
0x569573d  call qword ptr [0xF99FFA0]
0x5695766  call 0xEEC6DE0
0x56957cd  call 0x5689800
0x5695818  call 0xA78940
0x5695841  call qword ptr [0xF99FFA0]
0x5695857  call qword ptr [0xF99FFA0]
0x5695879  call 0xEEC6DE0
0x56958be  call 0x75B60
#endif

// Ranges: every instruction of [0x5695480, 0x56958c4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5695480(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax=0, rbx=0, rcx=0, rdx=0, r8=0, r9=0, r10=0, r12=0, r13=0, r14=0, r15=0, rsi=0, rdi=0;
    std::uintptr_t outp=0, bp10=0, bp18=0, bp0=0, bm8=0, bm10=0, bm18=0, bm20=0, bm28=0, bm30=0;
    struct { std::uintptr_t f0,f8,f10,f18; } alloc_out{};
    using GuardedFn = void (*)(void*);
    // 0x5695480..0x56954c5: basic block 0
    // 0x5695480  push rbp
    // 0x5695481  push r15
    // 0x5695483  push r14
    // 0x5695485  push r13
    // 0x5695487  push r12
    // 0x5695489  push rsi
    // 0x569548a  push rdi
    // 0x569548b  push rbx
    // 0x569548c  sub rsp,0xA8
    // 0x5695493  lea rbp,[rsp+0x80]
    // 0x569549b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x56954a3  mov r13,r9
    // 0x56954a6  mov r14,r8
    // 0x56954a9  mov rbx,rdx
    // 0x56954ac  mov r9,[r8+0x40]
    // 0x56954b0  add r14,0x40
    // 0x56954b4  cmp r9,r14
    // 0x56954b7  mov [rbp+8],rcx
    // 0x56954bb  mov [rbp+0x10],rdx
    // 0x56954bf  je 0x5695599
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695599
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56954c5
    //  translate statements for this block
    L_0x5695480:;
    r13=reinterpret_cast<std::uintptr_t>(a3); r14=reinterpret_cast<std::uintptr_t>(a2); rbx=reinterpret_cast<std::uintptr_t>(a1); r9=*reinterpret_cast<std::uintptr_t*>(r14+0x40); r14+=0x40; outp=reinterpret_cast<std::uintptr_t>(self); bp10=reinterpret_cast<std::uintptr_t>(a1); if(r9==r14) goto L_0x5695599;

    // 0x56954c5..0x56954e0: basic block 1
    // 0x56954c5  xor esi,esi
    // 0x56954c7  mov rax,0x8F5C28F5C28F5C29
    // 0x56954d1  mov rcx,r9
    // 0x56954d4  nop [rax+rax]
    // -> if fallthrough goto L_0x56954e0
    //  translate statements for this block
    L_0x56954c5:;
    rsi=0; rax=0x8F5C28F5C28F5C29ULL; rcx=r9;

    // 0x56954e0..0x56954fb: basic block 2
    // 0x56954e0  mov rdx,[rcx+0x18]
    // 0x56954e4  sub rdx,[rcx+0x10]
    // 0x56954e8  mov rcx,[rcx]
    // 0x56954eb  sar rdx,3
    // 0x56954ef  imul rdx,rax
    // 0x56954f3  add rsi,rdx
    // 0x56954f6  cmp rcx,r14
    // 0x56954f9  jne short 0x56954E0
    // -> if ? != a2+0x40 goto L_0x56954e0
    // -> if ? == a2+0x40 goto L_0x56954fb
    //  translate statements for this block
    L_0x56954e0:;
    rdx=*reinterpret_cast<std::uintptr_t*>(rcx+0x18); rdx-=*reinterpret_cast<std::uintptr_t*>(rcx+0x10); rcx=*reinterpret_cast<std::uintptr_t*>(rcx); rdx=static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx)>>3); rdx*=rax; rsi+=rdx; if(rcx!=r14) goto L_0x56954e0;

    // 0x56954fb..0x569550b: basic block 3
    // 0x56954fb  mov rcx,[rbx]
    // 0x56954fe  test rsi,rsi
    // 0x5695501  mov [rbp+0x18],rcx
    // 0x5695505  je 0x56955A0
    // -> if ? == 0 goto L_0x56955a0
    // -> if ? != 0 goto L_0x569550b
    //  translate statements for this block
    L_0x56954fb:;
    rcx=*reinterpret_cast<std::uintptr_t*>(rbx); bp18=rcx; if(rsi==0) goto L_0x56955a0;

    // 0x569550b..0x569551e: basic block 4
    // 0x569550b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5695515  cmp rsi,rax
    // 0x5695518  jae 0x56958BE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56958be
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569551e
    //  translate statements for this block
    L_0x569550b:;
    rax=0xAAAAAAAAAAAAAABULL; if(rsi>=rax) goto L_0x56958be;

    // 0x569551e..0x5695551: basic block 5
    // 0x569551e  lea rax,[rsi*8]
    // 0x5695526  lea r8,[rax+rax*2]
    // 0x569552a  mov rcx,[rcx]
    // 0x569552d  lea rdx,[rbp-0x60]
    // 0x5695531  mov r9d,1
    // 0x5695537  call 0xA78940
    // 0x569553c  nop
    // 0x569553d  mov rdi,[rbp-0x50]
    // 0x5695541  mov rax,[rbp-0x60]
    // 0x5695545  mov r15,[rbp-0x58]
    // 0x5695549  mov r12,[rax]
    // 0x569554c  test r15,r15
    // 0x569554f  je short 0x569557E
    // -> if ? == 0 goto L_0x569557e
    // -> if ? != 0 goto L_0x5695551
    //  translate statements for this block
    L_0x569551e:;
    rax=rsi*8; r8=rax+rax*2; rcx=*reinterpret_cast<std::uintptr_t*>(rcx); native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(r8),reinterpret_cast<void*>(1)); rdi=alloc_out.f10; rax=alloc_out.f0; r15=alloc_out.f8; r12=*reinterpret_cast<std::uintptr_t*>(rax); if(r15==0) goto L_0x569557e;

    // 0x5695551..0x5695558: basic block 6
    // 0x5695551  lock dec dword ptr [r15+8]
    // 0x5695556  jne short 0x569557E
    // -> if (Dec ?) != 0 goto L_0x569557e
    // -> if (Dec ?) == 0 goto L_0x5695558
    //  translate statements for this block
    L_0x5695551:;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r15+8))!=0) goto L_0x569557e;
    

    // 0x5695558..0x569556e: basic block 7
    // 0x5695558  mov rax,[r15]
    // 0x569555b  mov rax,[rax]
    // 0x569555e  mov rcx,r15
    // 0x5695561  call qword ptr [0xF99FFA0]
    // 0x5695567  lock dec dword ptr [r15+0xC]
    // 0x569556c  jne short 0x569557E
    // -> if (Dec ?) != 0 goto L_0x569557e
    // -> if (Dec ?) == 0 goto L_0x569556e
    //  translate statements for this block
    L_0x5695558:;
    rax=*reinterpret_cast<std::uintptr_t*>(r15); rax=*reinterpret_cast<std::uintptr_t*>(rax); rcx=r15; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx)); if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r15+0xC))!=0) goto L_0x569557e;
    

    // 0x569556e..0x569557e: basic block 8
    // 0x569556e  mov rax,[r15]
    // 0x5695571  mov rax,[rax+8]
    // 0x5695575  mov rcx,r15
    // 0x5695578  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569557e
    //  translate statements for this block
    L_0x569556e:;
    rax=*reinterpret_cast<std::uintptr_t*>(r15); rax=*reinterpret_cast<std::uintptr_t*>(rax+8); rcx=r15; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    

    // 0x569557e..0x5695594: basic block 9
    // 0x569557e  mov r15,r12
    // 0x5695581  add r15,rdi
    // 0x5695584  lea rax,[rsi+rsi*2]
    // 0x5695588  lea rsi,[r15+rax*8]
    // 0x569558c  mov r9,[r14]
    // 0x569558f  cmp r9,r14
    // 0x5695592  jne short 0x56955AE
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56955ae
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695594
    //  translate statements for this block
    L_0x569557e:;
    r15=r12; r15+=rdi; rax=rsi+rsi*2; rsi=r15+rax*8; r9=*reinterpret_cast<std::uintptr_t*>(r14); if(r9!=r14) goto L_0x56955ae;
    

    // 0x5695594..0x5695599: basic block 10
    // 0x5695594  jmp 0x5695884
    // -> if jmp goto L_0x5695884
    //  translate statements for this block
    L_0x5695594:;
    goto L_0x5695884;
    

    // 0x5695599..0x56955a0: basic block 11
    // 0x5695599  mov rax,[rbx]
    // 0x569559c  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x56955a0
    //  translate statements for this block
    L_0x5695599:;
    rax=*reinterpret_cast<std::uintptr_t*>(rbx); bp18=rax;
    

    // 0x56955a0..0x56955ae: basic block 12
    // 0x56955a0  xor esi,esi
    // 0x56955a2  xor r15d,r15d
    // 0x56955a5  cmp r9,r14
    // 0x56955a8  je 0x5695884
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5695884
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56955ae
    //  translate statements for this block
    L_0x56955a0:;
    rsi=0; r15=0; if(r9==r14) goto L_0x5695884;
    

    // 0x56955ae..0x56955c5: basic block 13
    // 0x56955ae  mov [rbp-0x20],r14
    // 0x56955b2  mov r8,0x400002407020
    // 0x56955bc  mov r12,r15
    // 0x56955bf  mov [rbp-0x28],r13
    // 0x56955c3  jmp short 0x56955DD
    // -> if jmp goto L_0x56955dd
    //  translate statements for this block
    L_0x56955ae:;
    bm20=r14; r8=0x400002407020ULL; r12=r15; bm28=r13; goto L_0x56955dd;
    

    // 0x56955c5..0x56955d0: basic block 14
    // 0x56955c5  nop [rax+rax]
    // -> if fallthrough goto L_0x56955d0
    //  translate statements for this block
    L_0x56955c5:;
    ;
    

    // 0x56955d0..0x56955dd: basic block 15
    // 0x56955d0  mov r9,[r9]
    // 0x56955d3  cmp r9,[rbp-0x20]
    // 0x56955d7  je 0x569579D
    // -> if ? == ? goto L_0x569579d
    // -> if ? != ? goto L_0x56955dd
    //  translate statements for this block
    L_0x56955d0:;
    r9=*reinterpret_cast<std::uintptr_t*>(r9); if(r9==bm20) goto L_0x569579d;
    

    // 0x56955dd..0x56955ea: basic block 16
    // 0x56955dd  mov rbx,[r9+0x10]
    // 0x56955e1  mov r10,[r9+0x18]
    // 0x56955e5  cmp rbx,r10
    // 0x56955e8  je short 0x56955D0
    // -> if ? == ? goto L_0x56955d0
    // -> if ? != ? goto L_0x56955ea
    //  translate statements for this block
    L_0x56955dd:;
    rbx=*reinterpret_cast<std::uintptr_t*>(r9+0x10); r10=*reinterpret_cast<std::uintptr_t*>(r9+0x18); if(rbx==r10) goto L_0x56955d0;
    

    // 0x56955ea..0x56955fc: basic block 17
    // 0x56955ea  lea rax,[r9+0x28]
    // 0x56955ee  mov [rbp-0x18],rax
    // 0x56955f2  mov [rbp-0x10],r9
    // 0x56955f6  mov [rbp-8],r10
    // 0x56955fa  jmp short 0x5695637
    // -> if jmp goto L_0x5695637
    //  translate statements for this block
    L_0x56955ea:;
    rax=r9+0x28; bm18=rax; bm10=r9; bm8=r10; goto L_0x5695637;
    

    // 0x56955fc..0x5695600: basic block 18
    // 0x56955fc  nop [rax]
    // -> if fallthrough goto L_0x5695600
    //  translate statements for this block
    L_0x56955fc:;
    ;
    

    // 0x5695600..0x5695615: basic block 19
    // 0x5695600  movzx eax,word ptr [rbx+0x3C]
    // 0x5695604  mov rcx,[r9+0x6A0]
    // 0x569560b  movzx r14d,word ptr [rcx+rax*2]
    // 0x5695610  cmp r12,rsi
    // 0x5695613  je short 0x5695692
    // -> if ? == ? goto L_0x5695692
    // -> if ? != ? goto L_0x5695615
    //  translate statements for this block
    L_0x5695600:;
    rax=*reinterpret_cast<std::uint16_t*>(rbx+0x3C); rcx=*reinterpret_cast<std::uintptr_t*>(r9+0x6A0); r14=*reinterpret_cast<std::uint16_t*>(rcx+rax*2); if(r12==rsi) goto L_0x5695692;
    

    // 0x5695615..0x569562b: basic block 20
    // 0x5695615  mov [r12],r14
    // 0x5695619  mov [r12+8],rbx
    // 0x569561e  mov rax,[rbp-0x18]
    // 0x5695622  mov [r12+0x10],rax
    // 0x5695627  add r12,0x18
    // -> if fallthrough goto L_0x569562b
    //  translate statements for this block
    L_0x5695615:;
    *reinterpret_cast<std::uintptr_t*>(r12)=r14; *reinterpret_cast<std::uintptr_t*>(r12+8)=rbx; rax=bm18; *reinterpret_cast<std::uintptr_t*>(r12+0x10)=rax; r12+=0x18;
    

    // 0x569562b..0x5695637: basic block 21
    // 0x569562b  add rbx,0xC8
    // 0x5695632  cmp rbx,r10
    // 0x5695635  je short 0x56955D0
    // -> if ? == ? goto L_0x56955d0
    // -> if ? != ? goto L_0x5695637
    //  translate statements for this block
    L_0x569562b:;
    rbx+=0xC8; if(rbx==r10) goto L_0x56955d0;
    

    // 0x5695637..0x5695645: basic block 22
    // 0x5695637  mov rax,[rbx]
    // 0x569563a  mov rcx,rax
    // 0x569563d  not rcx
    // 0x5695640  test rcx,r8
    // 0x5695643  jne short 0x569562B
    // -> if (? & 0x400002407020) != 0 goto L_0x569562b
    // -> if (? & 0x400002407020) == 0 goto L_0x5695645
    //  translate statements for this block
    L_0x5695637:;
    rax=*reinterpret_cast<std::uintptr_t*>(rbx); rcx=~rax; if((rcx&r8)!=0) goto L_0x569562b;
    

    // 0x5695645..0x5695649: basic block 23
    // 0x5695645  test al,1
    // 0x5695647  je short 0x5695600
    // -> if (? & 0x1) == 0 goto L_0x5695600
    // -> if (? & 0x1) != 0 goto L_0x5695649
    //  translate statements for this block
    L_0x5695645:;
    if((rax&1U)==0) goto L_0x5695600;
    

    // 0x5695649..0x5695659: basic block 24
    // 0x5695649  mov rdi,[r13]
    // 0x569564d  mov rcx,[rdi]
    // 0x5695650  mov rdx,[rdi+8]
    // 0x5695654  cmp rcx,rdx
    // 0x5695657  je short 0x5695600
    // -> if ? == ? goto L_0x5695600
    // -> if ? != ? goto L_0x5695659
    //  translate statements for this block
    L_0x5695649:;
    rdi=*reinterpret_cast<std::uintptr_t*>(r13); rcx=*reinterpret_cast<std::uintptr_t*>(rdi); rdx=*reinterpret_cast<std::uintptr_t*>(rdi+8); if(rcx==rdx) goto L_0x5695600;
    

    // 0x5695659..0x5695665: basic block 25
    // 0x5695659  mov rax,[r9+0x8B0]
    // 0x5695660  test rax,rax
    // 0x5695663  je short 0x5695600
    // -> if ? == 0 goto L_0x5695600
    // -> if ? != 0 goto L_0x5695665
    //  translate statements for this block
    L_0x5695659:;
    rax=*reinterpret_cast<std::uintptr_t*>(r9+0x8B0); if(rax==0) goto L_0x5695600;
    

    // 0x5695665..0x5695690: basic block 26
    // 0x5695665  movzx r8d,word ptr [rbx+0x10]
    // 0x569566a  movzx r8d,word ptr [rax+r8*2]
    // 0x569566f  call 0xE93B480
    // 0x5695674  mov r10,[rbp-8]
    // 0x5695678  mov r8,0x400002407020
    // 0x5695682  mov r9,[rbp-0x10]
    // 0x5695686  cmp rax,[rdi+8]
    // 0x569568a  jne 0x5695600
    // -> if ret@569566f != ? goto L_0x5695600
    // -> if ret@569566f == ? goto L_0x5695690
    //  translate statements for this block
    L_0x5695665:;
    r8=*reinterpret_cast<std::uint16_t*>(rbx+0x10); r8=*reinterpret_cast<std::uint16_t*>(rax+r8*2); rax=reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx),reinterpret_cast<wchar_t*>(rdx),static_cast<wchar_t>(r8))); r10=bm8; r8=0x400002407020ULL; r9=bm10; if(rax!=*reinterpret_cast<std::uintptr_t*>(rdi+8)) goto L_0x5695600;
    

    // 0x5695690..0x5695692: basic block 27
    // 0x5695690  jmp short 0x569562B
    // -> if jmp goto L_0x569562b
    //  translate statements for this block
    L_0x5695690:;
    goto L_0x569562b;
    

    // 0x5695692..0x5695710: basic block 28
    // 0x5695692  mov [rbp-0x30],r15
    // 0x5695696  sub r12,r15
    // 0x5695699  mov rax,r12
    // 0x569569c  sar rax,3
    // 0x56956a0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56956aa  imul rax,rcx
    // 0x56956ae  lea rdi,[rax+1]
    // 0x56956b2  mov r13,rax
    // 0x56956b5  shr r13,1
    // 0x56956b8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56956c2  mov rcx,rdx
    // 0x56956c5  sub rcx,r13
    // 0x56956c8  add r13,rax
    // 0x56956cb  cmp r13,rdi
    // 0x56956ce  cmovbe r13,rdi
    // 0x56956d2  cmp rax,rcx
    // 0x56956d5  cmova r13,rdx
    // 0x56956d9  lea rax,[r13*8]
    // 0x56956e1  lea r8,[rax+rax*2]
    // 0x56956e5  mov rax,[rbp+0x18]
    // 0x56956e9  mov rcx,[rax]
    // 0x56956ec  mov r9d,1
    // 0x56956f2  lea rdx,[rbp-0x60]
    // 0x56956f6  call 0xA78940
    // 0x56956fb  nop
    // 0x56956fc  mov rcx,[rbp-0x50]
    // 0x5695700  mov rax,[rbp-0x60]
    // 0x5695704  mov rsi,[rbp-0x58]
    // 0x5695708  mov r15,[rax]
    // 0x569570b  test rsi,rsi
    // 0x569570e  je short 0x5695747
    // -> if ? == 0 goto L_0x5695747
    // -> if ? != 0 goto L_0x5695710
    //  translate statements for this block
    L_0x5695692:;
    bm30=r15; r12-=r15; rax=r12; rax=static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax)>>3); rcx=0xAAAAAAAAAAAAAAABULL; rax*=rcx; rdi=rax+1; r13=rax; r13>>=1; rdx=0xAAAAAAAAAAAAAAAULL; rcx=rdx-r13; r13+=rax; if(r13<=rdi) r13=rdi; if(rax>rcx) r13=rdx; rax=r13*8; r8=rax+rax*2; rax=bp18; rcx=*reinterpret_cast<std::uintptr_t*>(rax); native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(r8),reinterpret_cast<void*>(1)); rcx=alloc_out.f10; rax=alloc_out.f0; rsi=alloc_out.f8; r15=*reinterpret_cast<std::uintptr_t*>(rax); if(rsi==0) goto L_0x5695747;
    

    // 0x5695710..0x5695716: basic block 29
    // 0x5695710  lock dec dword ptr [rsi+8]
    // 0x5695714  jne short 0x5695747
    // -> if (Dec ?) != 0 goto L_0x5695747
    // -> if (Dec ?) == 0 goto L_0x5695716
    //  translate statements for this block
    L_0x5695710:;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi+8))!=0) goto L_0x5695747;
    

    // 0x5695716..0x5695733: basic block 30
    // 0x5695716  mov rax,[rsi]
    // 0x5695719  mov rax,[rax]
    // 0x569571c  mov [rbp],rcx
    // 0x5695720  mov rcx,rsi
    // 0x5695723  call qword ptr [0xF99FFA0]
    // 0x5695729  mov rcx,[rbp]
    // 0x569572d  lock dec dword ptr [rsi+0xC]
    // 0x5695731  jne short 0x5695747
    // -> if (Dec ?) != 0 goto L_0x5695747
    // -> if (Dec ?) == 0 goto L_0x5695733
    //  translate statements for this block
    L_0x5695716:;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi); rax=*reinterpret_cast<std::uintptr_t*>(rax); bp0=rcx; rcx=rsi; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx)); rcx=bp0; if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi+0xC))!=0) goto L_0x5695747;
    

    // 0x5695733..0x5695747: basic block 31
    // 0x5695733  mov rax,[rsi]
    // 0x5695736  mov rax,[rax+8]
    // 0x569573a  mov rcx,rsi
    // 0x569573d  call qword ptr [0xF99FFA0]
    // 0x5695743  mov rcx,[rbp]
    // -> if fallthrough goto L_0x5695747
    //  translate statements for this block
    L_0x5695733:;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi); rax=*reinterpret_cast<std::uintptr_t*>(rax+8); rcx=rsi; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx)); rcx=bp0;
    

    // 0x5695747..0x569579d: basic block 32
    // 0x5695747  add r15,rcx
    // 0x569574a  mov [r12+r15],r14
    // 0x569574e  mov [r12+r15+8],rbx
    // 0x5695753  mov rax,[rbp-0x18]
    // 0x5695757  mov [r12+r15+0x10],rax
    // 0x569575c  mov rcx,r15
    // 0x569575f  mov rdx,[rbp-0x30]
    // 0x5695763  mov r8,r12
    // 0x5695766  call 0xEEC6DE0
    // 0x569576b  lea rax,[rdi+rdi*2]
    // 0x569576f  lea r12,[r15+rax*8]
    // 0x5695773  lea rax,[r13*2]
    // 0x569577b  add rax,r13
    // 0x569577e  lea rsi,[r15+rax*8]
    // 0x5695782  mov r13,[rbp-0x28]
    // 0x5695786  mov r9,[rbp-0x10]
    // 0x569578a  mov r8,0x400002407020
    // 0x5695794  mov r10,[rbp-8]
    // 0x5695798  jmp 0x569562B
    // -> if jmp goto L_0x569562b
    //  translate statements for this block
    L_0x5695747:;
    r15+=rcx; *reinterpret_cast<std::uintptr_t*>(r12+r15)=r14; *reinterpret_cast<std::uintptr_t*>(r12+r15+8)=rbx; rax=bm18; *reinterpret_cast<std::uintptr_t*>(r12+r15+0x10)=rax; native::sub_eec6de0(reinterpret_cast<void*>(r15),reinterpret_cast<const void*>(bm30),r12); rax=rdi+rdi*2; r12=r15+rax*8; rax=r13*2; rax+=r13; rsi=r15+rax*8; r13=bm28; r9=bm10; r8=0x400002407020ULL; r10=bm8; goto L_0x569562b;
    

    // 0x569579d..0x56957a6: basic block 33
    // 0x569579d  cmp r15,r12
    // 0x56957a0  je 0x5695884
    // -> if ? == ? goto L_0x5695884
    // -> if ? != ? goto L_0x56957a6
    //  translate statements for this block
    L_0x569579d:;
    if(r15==r12) goto L_0x5695884;
    

    // 0x56957a6..0x5695808: basic block 34
    // 0x56957a6  mov rbx,r12
    // 0x56957a9  sub rbx,r15
    // 0x56957ac  mov rsi,rbx
    // 0x56957af  sar rsi,3
    // 0x56957b3  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56957bd  imul rsi,rax
    // 0x56957c1  mov r13,r15
    // 0x56957c4  mov rcx,r15
    // 0x56957c7  mov rdx,r12
    // 0x56957ca  mov r8,rsi
    // 0x56957cd  call 0x5689800
    // 0x56957d2  mov r15,[rbp+8]
    // 0x56957d6  mov rax,[rbp+0x10]
    // 0x56957da  mov [r15],rax
    // 0x56957dd  mov rcx,[rbp+0x18]
    // 0x56957e1  mov [r15+8],rcx
    // 0x56957e5  xorps xmm0,xmm0
    // 0x56957e8  movups [r15+0x10],xmm0
    // 0x56957ed  mov qword ptr [r15+0x20],0
    // 0x56957f5  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56957ff  cmp rsi,rax
    // 0x5695802  jae 0x56958BE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56958be
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5695808
    //  translate statements for this block
    L_0x56957a6:;
    rbx=r12-r15; rsi=rbx; rsi=static_cast<std::uintptr_t>(static_cast<std::int64_t>(rsi)>>3); rax=0xAAAAAAAAAAAAAAABULL; rsi*=rax; r13=r15; rcx=r15; rdx=r12; r8=rsi; native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx),reinterpret_cast<SortElement*>(rdx),static_cast<std::int64_t>(r8)); r15=outp; *reinterpret_cast<std::uintptr_t*>(r15)=bp10; rcx=bp18; *reinterpret_cast<std::uintptr_t*>(r15+8)=rcx; *reinterpret_cast<std::uintptr_t*>(r15+0x10)=0; *reinterpret_cast<std::uintptr_t*>(r15+0x18)=0; *reinterpret_cast<std::uintptr_t*>(r15+0x20)=0; rax=0xAAAAAAAAAAAAAABULL; if(rsi>=rax) goto L_0x56958be;
    

    // 0x5695808..0x5695832: basic block 35
    // 0x5695808  mov rcx,[rcx]
    // 0x569580b  lea rdx,[rbp-0x60]
    // 0x569580f  mov r9d,1
    // 0x5695815  mov r8,rbx
    // 0x5695818  call 0xA78940
    // 0x569581d  nop
    // 0x569581e  mov rdi,[rbp-0x50]
    // 0x5695822  mov rax,[rbp-0x60]
    // 0x5695826  mov rsi,[rbp-0x58]
    // 0x569582a  mov r14,[rax]
    // 0x569582d  test rsi,rsi
    // 0x5695830  je short 0x569585D
    // -> if ? == 0 goto L_0x569585d
    // -> if ? != 0 goto L_0x5695832
    //  translate statements for this block
    L_0x5695808:;
    rcx=*reinterpret_cast<std::uintptr_t*>(rcx); native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(rbx),reinterpret_cast<void*>(1)); rdi=alloc_out.f10; rax=alloc_out.f0; rsi=alloc_out.f8; r14=*reinterpret_cast<std::uintptr_t*>(rax); if(rsi==0) goto L_0x569585d;
    

    // 0x5695832..0x5695838: basic block 36
    // 0x5695832  lock dec dword ptr [rsi+8]
    // 0x5695836  jne short 0x569585D
    // -> if (Dec ?) != 0 goto L_0x569585d
    // -> if (Dec ?) == 0 goto L_0x5695838
    //  translate statements for this block
    L_0x5695832:;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi+8))!=0) goto L_0x569585d;
    

    // 0x5695838..0x569584d: basic block 37
    // 0x5695838  mov rax,[rsi]
    // 0x569583b  mov rax,[rax]
    // 0x569583e  mov rcx,rsi
    // 0x5695841  call qword ptr [0xF99FFA0]
    // 0x5695847  lock dec dword ptr [rsi+0xC]
    // 0x569584b  jne short 0x569585D
    // -> if (Dec ?) != 0 goto L_0x569585d
    // -> if (Dec ?) == 0 goto L_0x569584d
    //  translate statements for this block
    L_0x5695838:;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi); rax=*reinterpret_cast<std::uintptr_t*>(rax); rcx=rsi; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx)); if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi+0xC))!=0) goto L_0x569585d;
    

    // 0x569584d..0x569585d: basic block 38
    // 0x569584d  mov rax,[rsi]
    // 0x5695850  mov rax,[rax+8]
    // 0x5695854  mov rcx,rsi
    // 0x5695857  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569585d
    //  translate statements for this block
    L_0x569584d:;
    rax=*reinterpret_cast<std::uintptr_t*>(rsi); rax=*reinterpret_cast<std::uintptr_t*>(rax+8); rcx=rsi; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    

    // 0x569585d..0x5695884: basic block 39
    // 0x569585d  add r14,rdi
    // 0x5695860  mov [r15+0x10],r14
    // 0x5695864  mov [r15+0x18],r14
    // 0x5695868  lea rsi,[r14+rbx]
    // 0x569586c  mov [r15+0x20],rsi
    // 0x5695870  mov rcx,r14
    // 0x5695873  mov rdx,r13
    // 0x5695876  mov r8,rbx
    // 0x5695879  call 0xEEC6DE0
    // 0x569587e  mov [r15+0x18],rsi
    // 0x5695882  jmp short 0x56958A7
    // -> if jmp goto L_0x56958a7
    //  translate statements for this block
    L_0x569585d:;
    r14+=rdi; *reinterpret_cast<std::uintptr_t*>(r15+0x10)=r14; *reinterpret_cast<std::uintptr_t*>(r15+0x18)=r14; rsi=r14+rbx; *reinterpret_cast<std::uintptr_t*>(r15+0x20)=rsi; native::sub_eec6de0(reinterpret_cast<void*>(r14),reinterpret_cast<const void*>(r13),rbx); *reinterpret_cast<std::uintptr_t*>(r15+0x18)=rsi; goto L_0x56958a7;
    

    // 0x5695884..0x56958a7: basic block 40
    // 0x5695884  mov r15,[rbp+8]
    // 0x5695888  mov rax,[rbp+0x10]
    // 0x569588c  mov [r15],rax
    // 0x569588f  mov rax,[rbp+0x18]
    // 0x5695893  mov [r15+8],rax
    // 0x5695897  xorps xmm0,xmm0
    // 0x569589a  movups [r15+0x10],xmm0
    // 0x569589f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56958a7
    //  translate statements for this block
    L_0x5695884:;
    r15=outp; *reinterpret_cast<std::uintptr_t*>(r15)=bp10; *reinterpret_cast<std::uintptr_t*>(r15+8)=bp18; *reinterpret_cast<std::uintptr_t*>(r15+0x10)=0; *reinterpret_cast<std::uintptr_t*>(r15+0x18)=0; *reinterpret_cast<std::uintptr_t*>(r15+0x20)=0;
    

    // 0x56958a7..0x56958be: basic block 41
    // 0x56958a7  mov rax,r15
    // 0x56958aa  add rsp,0xA8
    // 0x56958b1  pop rbx
    // 0x56958b2  pop rdi
    // 0x56958b3  pop rsi
    // 0x56958b4  pop r12
    // 0x56958b6  pop r13
    // 0x56958b8  pop r14
    // 0x56958ba  pop r15
    // 0x56958bc  pop rbp
    // 0x56958bd  ret
    // -> (fall-through / ret / end)
    //  translate statements for this block
    L_0x56958a7:;
    return reinterpret_cast<void*>(r15);
    

    // 0x56958be..0x56958c4: basic block 42
    // 0x56958be  call 0x75B60
    // 0x56958c3  int3
    // -> (fall-through / ret / end)
    //  translate statements for this block
    L_0x56958be:;
    sub_75b60();
    

    return nullptr;
}

} // namespace native::helpers

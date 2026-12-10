// LIFT 0xc260050 size 0x6c6 1.26.62.01 BgfxFrameBuilder::endFrame

#include "client/features/render/native/dragon/sub_c260050.h"
#include "client/features/render/native/Lift.h"

#ifdef BS2_TESTBED
namespace {
    uintptr_t gTestbedImageBase = 0x140000000;
}
extern "C" uintptr_t RewriteRegistry_imageBase_override() {
    return gTestbedImageBase;
}
uintptr_t RewriteRegistry::imageBase() {
    return RewriteRegistry_imageBase_override();
}
static_assert(sizeof(RewriteRegistry) > 0, "RewriteRegistry used");
#endif

// Layout assertions (verified against disassembly)
static_assert(offsetof(native::dragon::BgfxFrameBuilder, mode) == 0x8, "BgfxFrameBuilder mode");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, queue1) == 0x48, "BgfxFrameBuilder queue1");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, queue2) == 0x58, "BgfxFrameBuilder queue2");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, queue3) == 0x68, "BgfxFrameBuilder queue3");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, queue4) == 0x78, "BgfxFrameBuilder queue4");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, futureA_ptr) == 0x88, "BgfxFrameBuilder futureA_ptr");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, futureA_ctrl) == 0x90, "BgfxFrameBuilder futureA_ctrl");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, somePtr) == 0x138, "BgfxFrameBuilder somePtr");
static_assert(offsetof(native::dragon::BgfxFrameBuilder, timestampBase) == 0x150, "BgfxFrameBuilder timestampBase");

static_assert(offsetof(native::dragon::EndFrame_Arg1, ptr) == 0x38, "EndFrame_Arg1 ptr");
static_assert(offsetof(native::dragon::EndFrame_Arg2, ptr) == 0x38, "EndFrame_Arg2 ptr");
static_assert(offsetof(native::dragon::EndFrame_Arg3, ptr) == 0x38, "EndFrame_Arg3 ptr");

static_assert(offsetof(native::dragon::EndFrame_Arg_PointedObject, vtable) == 0x0, "EndFrame_Arg_PointedObject vtable");
static_assert(offsetof(native::dragon::EndFrame_Arg_PointedObject, vtable_slot2) == 0x10, "EndFrame_Arg_PointedObject vtable_slot2");

static_assert(offsetof(native::dragon::AllocatedObject, vtable) == 0x0, "AllocatedObject vtable");
static_assert(offsetof(native::dragon::AllocatedObject, field_8) == 0x8, "AllocatedObject field_8");
static_assert(offsetof(native::dragon::AllocatedObject, field_48) == 0x48, "AllocatedObject field_48");
static_assert(offsetof(native::dragon::AllocatedObject, field_e8) == 0xe8, "AllocatedObject field_e8");

namespace native::dragon {

#if 0
0xc260050  push rbp
0xc260051  push r15
0xc260053  push r14
0xc260055  push r13
0xc260057  push r12
0xc260059  push rsi
0xc26005a  push rdi
0xc26005b  push rbx
0xc26005c  sub rsp,0xC8
0xc260063  lea rbp,[rsp+0x80]
0xc26006b  movaps [rbp+0x30],xmm6
0xc26006f  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
0xc260077  mov r14,r9
0xc26007a  mov rdi,r8
0xc26007d  mov rbx,rdx
0xc260080  mov rsi,rcx
0xc260083  call 0xC25F960
0xc260088  cmp qword ptr [rdi+0x38],0
0xc26008d  je 0xC2602EE
0xc260093  mov [rbp+0x18],r14
0xc260097  mov [rbp+0x20],rbx
0xc26009b  mov rax,[rsi+0x150]
0xc2600a2  mov [rbp-0x58],rax
0xc2600a6  mov rcx,[rdi+0x38]
0xc2600aa  test rcx,rcx
0xc2600ad  je 0xC260710
0xc2600b3  mov rax,[rcx]
0xc2600b6  mov rax,[rax+0x10]
0xc2600ba  lea rdx,[rbp+0x10]
0xc2600be  lea r8,[rbp-0x58]
0xc2600c2  call qword ptr [0xF99FFA0]
0xc2600c8  cmp qword ptr [rbp+0x10],0
0xc2600cd  je 0xC2602E6
0xc2600d3  call 0xEEC5920
0xc2600d8  mov r15,rax
0xc2600db  call 0xEEC5930
0xc2600e0  mov r13,0xB2F4FC0794908CF3
0xc2600ea  cmp r15,0x16E3600
0xc2600f1  je short 0xC260105
0xc2600f3  cmp r15,0x989680
0xc2600fa  jne short 0xC260156
0xc2600fc  imul r15,rax,0x64
0xc260100  jmp 0xC26019D
0xc260105  mov rcx,rax
0xc260108  imul r13
0xc26010b  mov r8,rdx
0xc26010e  add r8,rcx
0xc260111  mov rax,r8
0xc260114  shr rax,0x3F
0xc260118  sar r8,0x18
0xc26011c  add r8,rax
0xc26011f  imul rax,r8,0x16E3600
0xc260126  sub rcx,rax
0xc260129  imul rcx,0x3B9ACA00
0xc260130  mov rax,rcx
0xc260133  imul r13
0xc260136  mov r15,rdx
0xc260139  imul rax,r8,0x3B9ACA00
0xc260140  add r15,rcx
0xc260143  mov rcx,r15
0xc260146  shr rcx,0x3F
0xc26014a  sar r15,0x18
0xc26014e  add r15,rcx
0xc260151  add r15,rax
0xc260154  jmp short 0xC26019D
0xc260156  mov rcx,rax
0xc260159  or rcx,r15
0xc26015c  shr rcx,0x20
0xc260160  je short 0xC260169
0xc260162  cqo
0xc260164  idiv r15
0xc260167  jmp short 0xC26016E
0xc260169  xor edx,edx
0xc26016b  div r15d
0xc26016e  imul rcx,rax,0x3B9ACA00
0xc260175  imul rax,rdx,0x3B9ACA00
0xc26017c  mov rdx,rax
0xc26017f  or rdx,r15
0xc260182  shr rdx,0x20
0xc260186  je short 0xC260192
0xc260188  cqo
0xc26018a  idiv r15
0xc26018d  mov r15,rax
0xc260190  jmp short 0xC26019A
0xc260192  xor edx,edx
0xc260194  div r15d
0xc260197  mov r15d,eax
0xc26019a  add r15,rcx
0xc26019d  mov rax,[rbp+0x10]
0xc2601a1  test rax,rax
0xc2601a4  jle short 0xC2601C5
0xc2601a6  lea rcx,[rax+r15]
0xc2601aa  sar rcx,0x3F
0xc2601ae  mov rdx,0x8000000000000000
0xc2601b8  xor rdx,rcx
0xc2601bb  add rax,r15
0xc2601be  cmovo rax,rdx
0xc2601c2  mov r15,rax
0xc2601c5  mov rbx,0x4E94914F0000
0xc2601cf  mov r14,0x431BDE82D7B634DB
0xc2601d9  jmp short 0xC2601E5
0xc2601db  nop [rax+rax]
0xc2601e0  call 0xE9431A4
0xc2601e5  call 0xEEC5920
0xc2601ea  mov r12,rax
0xc2601ed  call 0xEEC5930
0xc2601f2  cmp r12,0x16E3600
0xc2601f9  je short 0xC260210
0xc2601fb  cmp r12,0x989680
0xc260202  jne short 0xC260260
0xc260204  imul rdx,rax,0x64
0xc260208  jmp 0xC2602A6
0xc26020d  nop [rax]
0xc260210  mov rcx,rax
0xc260213  imul r13
0xc260216  mov r8,rdx
0xc260219  add r8,rcx
0xc26021c  mov rax,r8
0xc26021f  shr rax,0x3F
0xc260223  sar r8,0x18
0xc260227  add r8,rax
0xc26022a  imul rax,r8,0x16E3600
0xc260231  sub rcx,rax
0xc260234  imul rcx,0x3B9ACA00
0xc26023b  mov rax,rcx
0xc26023e  imul r13
0xc260241  imul rax,r8,0x3B9ACA00
0xc260248  add rdx,rcx
0xc26024b  mov rcx,rdx
0xc26024e  shr rcx,0x3F
0xc260252  sar rdx,0x18
0xc260256  add rdx,rcx
0xc260259  jmp short 0xC2602A3
0xc26025b  nop [rax+rax]
0xc260260  mov rcx,rax
0xc260263  or rcx,r12
0xc260266  shr rcx,0x20
0xc26026a  je short 0xC260276
0xc26026c  cqo
0xc26026e  idiv r12
0xc260271  mov rcx,rax
0xc260274  jmp short 0xC26027D
0xc260276  xor edx,edx
0xc260278  div r12d
0xc26027b  mov ecx,eax
0xc26027d  imul rax,rdx,0x3B9ACA00
0xc260284  mov rdx,rax
0xc260287  or rdx,r12
0xc26028a  shr rdx,0x20
0xc26028e  je short 0xC260297
0xc260290  cqo
0xc260292  idiv r12
0xc260295  jmp short 0xC26029C
0xc260297  xor edx,edx
0xc260299  div r12d
0xc26029c  imul rdx,rcx,0x3B9ACA00
0xc2602a3  add rdx,rax
0xc2602a6  mov r8,r15
0xc2602a9  sub r8,rdx
0xc2602ac  jle short 0xC2602E6
0xc2602ae  mov ecx,0x5265C00
0xc2602b3  cmp r8,rbx
0xc2602b6  jg 0xC2601E0
0xc2602bc  mov rax,r8
0xc2602bf  imul r14
0xc2602c2  mov rax,rdx
0xc2602c5  shr rax,0x3F
0xc2602c9  sar rdx,0x12
0xc2602cd  add rdx,rax
0xc2602d0  imul rax,rdx,0xF4240
0xc2602d7  xor ecx,ecx
0xc2602d9  cmp rax,r8
0xc2602dc  setl cl
0xc2602df  add ecx,edx
0xc2602e1  jmp 0xC2601E0
0xc2602e6  mov rbx,[rbp+0x20]
0xc2602ea  mov r14,[rbp+0x18]
0xc2602ee  cmp qword ptr [r14+0x38],0
0xc2602f3  je short 0xC260324
0xc2602f5  mov rax,[rsi+0x150]
0xc2602fc  mov [rbp-0x58],rax
0xc260300  mov rcx,[r14+0x38]
0xc260304  test rcx,rcx
0xc260307  je 0xC260710
0xc26030d  mov rax,[rcx]
0xc260310  mov rax,[rax+0x10]
0xc260314  lea rdx,[rbp+0x10]
0xc260318  lea r8,[rbp-0x58]
0xc26031c  call qword ptr [0xF99FFA0]
0xc260322  jmp short 0xC26032C
0xc260324  mov qword ptr [rbp+0x10],0
0xc26032c  mov rcx,[rsi+0x48]
0xc260330  call 0xC25FE20
0xc260335  mov rcx,[rsi+0x58]
0xc260339  call 0xC25FE20
0xc26033e  mov rcx,[rsi+0x68]
0xc260342  mov qword ptr [rbp-0x20],0
0xc26034a  call 0xABD50
0xc26034f  nop
0xc260350  test rax,rax
0xc260353  je short 0xC260362
0xc260355  lea rdx,[rbp-0x58]
0xc260359  mov rcx,rax
0xc26035c  call 0xAC130
0xc260361  nop
0xc260362  mov rcx,[rbp-0x20]
0xc260366  test rcx,rcx
0xc260369  je short 0xC260382
0xc26036b  lea rax,[rbp-0x58]
0xc26036f  cmp rcx,rax
0xc260372  setne dl
0xc260375  mov rax,[rcx]
0xc260378  mov rax,[rax+0x20]
0xc26037c  call qword ptr [0xF99FFA0]
0xc260382  mov rcx,[rsi+0x78]
0xc260386  mov qword ptr [rbp-0x20],0
0xc26038e  call 0xABD50
0xc260393  nop
0xc260394  test rax,rax
0xc260397  je short 0xC2603A6
0xc260399  lea rdx,[rbp-0x58]
0xc26039d  mov rcx,rax
0xc2603a0  call 0xAC130
0xc2603a5  nop
0xc2603a6  mov rcx,[rbp-0x20]
0xc2603aa  test rcx,rcx
0xc2603ad  je short 0xC2603C6
0xc2603af  lea rax,[rbp-0x58]
0xc2603b3  cmp rcx,rax
0xc2603b6  setne dl
0xc2603b9  mov rax,[rcx]
0xc2603bc  mov rax,[rax+0x20]
0xc2603c0  call qword ptr [0xF99FFA0]
0xc2603c6  mov [rbp-0x58],rsi
0xc2603ca  lea rdx,[rbp-0x50]
0xc2603ce  mov qword ptr [rbp-0x18],0
0xc2603d6  mov rcx,[rbx+0x38]
0xc2603da  test rcx,rcx
0xc2603dd  je short 0xC2603F5
0xc2603df  mov rax,[rcx]
0xc2603e2  mov rax,[rax]
0xc2603e5  call qword ptr [0xF99FFA0]
0xc2603eb  nop
0xc2603ec  mov rbx,rax
0xc2603ef  mov [rbp-0x18],rax
0xc2603f3  jmp short 0xC2603F7
0xc2603f5  xor ebx,ebx
0xc2603f7  cmp qword ptr [rdi+0x38],0
0xc2603fc  setne [rbp-0x10]
0xc260400  mov rax,[rbp+0x10]
0xc260404  mov [rbp-8],rax
0xc260408  mov rcx,[0x1233E1A8]
0xc26040f  mov rax,[rcx]
0xc260412  mov rax,[rax+8]
0xc260416  mov r8,[0xF99FFA0]
0xc26041d  mov [rbp],rbx
0xc260421  mov edx,0xF8
0xc260426  call r8
0xc260429  nop
0xc26042a  mov rdi,rax
0xc26042d  test rax,rax
0xc260430  je 0xC2606EC
0xc260436  mov rax,0x100000001
0xc260440  mov [rdi+8],rax
0xc260444  lea rax,[0xF478670]
0xc26044b  mov [rbp+0x20],rdi
0xc26044f  mov [rdi],rax
0xc260452  mov rcx,[0x1233E1A8]
0xc260459  mov rax,[rcx]
0xc26045c  mov rax,[rax+8]
0xc260460  mov edx,0x60
0xc260465  call qword ptr [0xF99FFA0]
0xc26046b  nop
0xc26046c  mov rdi,rax
0xc26046f  test rax,rax
0xc260472  je 0xC260700
0xc260478  lea rax,[0xF478780]
0xc26047f  mov [rdi],rax
0xc260482  mov rax,[rbp-0x58]
0xc260486  mov [rdi+8],rax
0xc26048a  mov qword ptr [rdi+0x48],0
0xc260492  mov rcx,[rbp-0x18]
0xc260496  test rcx,rcx
0xc260499  mov [rbp+0x18],rdi
0xc26049d  je short 0xC2604BF
0xc26049f  mov rdx,rdi
0xc2604a2  add rdx,0x10
0xc2604a6  mov rax,[rcx]
0xc2604a9  mov rax,[rax]
0xc2604ac  mov [rbp+8],rdx
0xc2604b0  call qword ptr [0xF99FFA0]
0xc2604b6  nop
0xc2604b7  mov rdi,[rbp+0x18]
0xc2604bb  mov [rdi+0x48],rax
0xc2604bf  lea rax,[rbp-0x10]
0xc2604c3  movups xmm0,[rax]
0xc2604c6  movups [rdi+0x50],xmm0
0xc2604ca  mov rbx,[rbp+0x20]
0xc2604ce  mov dword ptr [rbx+0x10],0
0xc2604d5  lea rcx,[rbx+0x18]
0xc2604d9  xorps xmm6,xmm6
0xc2604dc  movups [rbx+0x18],xmm6
0xc2604e0  movups [rbx+0x28],xmm6
0xc2604e4  movups [rbx+0x38],xmm6
0xc2604e8  movups [rbx+0x48],xmm6
0xc2604ec  mov qword ptr [rbx+0x58],0
0xc2604f4  call 0xEEC5860
0xc2604f9  lea rcx,[rbx+0x60]
0xc2604fd  mov dword ptr [rbx+0x60],0
0xc260504  movups [rbx+0x68],xmm6
0xc260508  movups [rbx+0x78],xmm6
0xc26050c  movups [rbx+0x88],xmm6
0xc260513  movups [rbx+0x98],xmm6
0xc26051a  mov qword ptr [rbx+0xA8],0
0xc260525  mov edx,2
0xc26052a  call 0xEEC5870
0xc26052f  lea rdx,[rbx+0xB0]
0xc260536  mov qword ptr [rbx+0xE8],0
0xc260541  mov rax,[rdi]
0xc260544  mov rax,[rax]
0xc260547  mov rcx,rdi
0xc26054a  mov [rbp+8],rdx
0xc26054e  call qword ptr [0xF99FFA0]
0xc260554  nop
0xc260555  mov rbx,[rbp+0x20]
0xc260559  mov rdi,rbx
0xc26055c  add rdi,0x10
0xc260560  mov [rbx+0xE8],rax
0xc260567  mov byte ptr [rbx+0xF0],0
0xc26056e  mov rcx,[rbp+0x18]
0xc260572  mov rax,[rcx]
0xc260575  mov rax,[rax+0x20]
0xc260579  mov dl,1
0xc26057b  call qword ptr [0xF99FFA0]
0xc260581  mov [rsi+0x88],rdi
0xc260588  mov rdi,[rsi+0x90]
0xc26058f  mov [rsi+0x90],rbx
0xc260596  test rdi,rdi
0xc260599  je short 0xC2605C6
0xc26059b  lock dec dword ptr [rdi+8]
0xc26059f  jne short 0xC2605C6
0xc2605a1  mov rax,[rdi]
0xc2605a4  mov rax,[rax]
0xc2605a7  mov rcx,rdi
0xc2605aa  call qword ptr [0xF99FFA0]
0xc2605b0  lock dec dword ptr [rdi+0xC]
0xc2605b4  jne short 0xC2605C6
0xc2605b6  mov rax,[rdi]
0xc2605b9  mov rax,[rax+8]
0xc2605bd  mov rcx,rdi
0xc2605c0  call qword ptr [0xF99FFA0]
0xc2605c6  mov rcx,[rbp-0x18]
0xc2605ca  test rcx,rcx
0xc2605cd  je short 0xC2605E6
0xc2605cf  lea rax,[rbp-0x50]
0xc2605d3  cmp rcx,rax
0xc2605d6  setne dl
0xc2605d9  mov rax,[rcx]
0xc2605dc  mov rax,[rax+0x20]
0xc2605e0  call qword ptr [0xF99FFA0]
0xc2605e6  cmp dword ptr [rsi+8],0
0xc2605ea  je short 0xC260611
0xc2605ec  mov rdi,[rsi+0x138]
0xc2605f3  test rdi,rdi
0xc2605f6  je short 0xC260611
0xc2605f8  mov rax,[rsi+0x90]
0xc2605ff  test rax,rax
0xc260602  je short 0xC260622
0xc260604  lock inc dword ptr [rax+8]
0xc260608  mov rax,[rsi+0x90]
0xc26060f  jmp short 0xC260624
0xc260611  mov rcx,[rsi+0x88]
0xc260618  call 0x76EE90
0xc26061d  jmp 0xC2606D4
0xc260622  xor eax,eax
0xc260624  mov rcx,[rsi+0x88]
0xc26062b  lea rdx,[0xF478830]
0xc260632  mov [rbp-0x58],rdx
0xc260636  mov [rbp-0x50],rcx
0xc26063a  mov [rbp-0x48],rax
0xc26063e  lea rax,[rbp-0x58]
0xc260642  mov [rbp-0x20],rax
0xc260646  mov esi,1
0xc26064b  lock xadd [rdi+0x90],rsi
0xc260654  lea rcx,[rdi+0x98]
0xc26065b  call 0xABD50
0xc260660  nop
0xc260661  test rax,rax
0xc260664  je short 0xC260673
0xc260666  lea rdx,[rbp-0x58]
0xc26066a  mov rcx,rax
0xc26066d  call 0xAC130
0xc260672  nop
0xc260673  lea rcx,[rdi+0x350]
0xc26067a  call 0xEEC5B90
0xc26067f  mov rax,[rdi+0x98]
0xc260686  test rax,rax
0xc260689  je short 0xC2606A5
0xc26068b  nop [rax+rax]
0xc260690  mov rcx,[rax+0x20]
0xc260694  mov rcx,[rax+0x28]
0xc260698  mov rcx,[rax+8]
0xc26069c  lea rax,[rcx-8]
0xc2606a0  test rcx,rcx
0xc2606a3  jne short 0xC260690
0xc2606a5  inc rsi
0xc2606a8  mov rcx,rdi
0xc2606ab  mov rdx,rsi
0xc2606ae  call 0xC266BA0
0xc2606b3  nop
0xc2606b4  mov rcx,[rbp-0x20]
0xc2606b8  test rcx,rcx
0xc2606bb  je short 0xC2606D4
0xc2606bd  lea rax,[rbp-0x58]
0xc2606c1  cmp rcx,rax
0xc2606c4  setne dl
0xc2606c7  mov rax,[rcx]
0xc2606ca  mov rax,[rax+0x20]
0xc2606ce  call qword ptr [0xF99FFA0]
0xc2606d4  movaps xmm6,[rbp+0x30]
0xc2606d8  add rsp,0xC8
0xc2606df  pop rbx
0xc2606e0  pop rdi
0xc2606e1  pop rsi
0xc2606e2  pop r12
0xc2606e4  pop r13
0xc2606e6  pop r14
0xc2606e8  pop r15
0xc2606ea  pop rbp
0xc2606eb  ret
0xc2606ec  mov [rbp],rbx
0xc2606f0  mov ecx,0xF8
0xc2606f5  call 0x9BC830
0xc2606fa  nop
0xc2606fb  jmp 0xC260436
0xc260700  mov ecx,0x60
0xc260705  call 0x9BC830
0xc26070a  nop
0xc26070b  jmp 0xC260478
0xc260710  call 0xEEC59E0
0xc260715  int3
0xc260716  nop [rax+rax]
0xc260720  mov [rsp+0x10],rdx
0xc260725  push rbp
0xc260726  push r15
0xc260728  push r14
0xc26072a  push r13
0xc26072c  push r12
0xc26072e  push rsi
0xc26072f  push rdi
0xc260730  push rbx
0xc260731  sub rsp,0x38
0xc260735  lea rbp,[rdx+0x80]
0xc26073c  movaps [rsp+0x20],xmm6
0xc260741  mov rcx,[rbp-0x18]
0xc260745  test rcx,rcx
0xc260748  je short 0xC260761
0xc26074a  lea rax,[rbp-0x50]
0xc26074e  cmp rcx,rax
0xc260751  setne dl
0xc260754  mov rax,[rcx]
0xc260757  mov rax,[rax+0x20]
0xc26075b  call qword ptr [0xF99FFA0]
0xc260761  movaps xmm6,[rsp+0x20]
0xc260766  add rsp,0x38
0xc26076a  pop rbx
0xc26076b  pop rdi
0xc26076c  pop rsi
0xc26076d  pop r12
0xc26076f  pop r13
0xc260771  pop r14
0xc260773  pop r15
0xc260775  pop rbp
0xc260776  ret
0xc260777  nop [rax+rax]
0xc260780  mov [rsp+0x10],rdx
0xc260785  push rbp
0xc260786  push r15
0xc260788  push r14
0xc26078a  push r13
0xc26078c  push r12
0xc26078e  push rsi
0xc26078f  push rdi
0xc260790  push rbx
0xc260791  sub rsp,0x38
0xc260795  lea rbp,[rdx+0x80]
0xc26079c  movaps [rsp+0x20],xmm6
0xc2607a1  mov rax,[rbp+8]
0xc2607a5  mov rcx,[rbp+0x18]
0xc2607a9  mov rsi,rcx
0xc2607ac  mov rcx,[rcx+0x48]
0xc2607b0  test rcx,rcx
0xc2607b3  je short 0xC2607D0
0xc2607b5  cmp rcx,rax
0xc2607b8  setne dl
0xc2607bb  mov rax,[rcx]
0xc2607be  mov rax,[rax+0x20]
0xc2607c2  call qword ptr [0xF99FFA0]
0xc2607c8  mov qword ptr [rsi+0x48],0
0xc2607d0  mov edx,0x60
0xc2607d5  mov rcx,rsi
0xc2607d8  call 0xE935700
0xc2607dd  movaps xmm6,[rsp+0x20]
0xc2607e2  add rsp,0x38
0xc2607e6  pop rbx
0xc2607e7  pop rdi
0xc2607e8  pop rsi
0xc2607e9  pop r12
0xc2607eb  pop r13
0xc2607ed  pop r14
0xc2607ef  pop r15
0xc2607f1  pop rbp
0xc2607f2  ret
0xc2607f3  nop [rax+rax]
0xc260800  mov [rsp+0x10],rdx
0xc260805  push rbp
0xc260806  push r15
0xc260808  push r14
0xc26080a  push r13
0xc26080c  push r12
0xc26080e  push rsi
0xc26080f  push rdi
0xc260810  push rbx
0xc260811  sub rsp,0x38
0xc260815  lea rbp,[rdx+0x80]
0xc26081c  movaps [rsp+0x20],xmm6
0xc260821  mov rdx,[rbp+8]
0xc260825  mov rsi,[rbp+0x18]
0xc260829  mov rax,[rbp+0x20]
0xc26082d  mov rcx,[rax+0xE8]
0xc260834  test rcx,rcx
0xc260837  je short 0xC26085B
0xc260839  cmp rcx,rdx
0xc26083c  setne dl
0xc26083f  mov rax,[rcx]
0xc260842  mov rax,[rax+0x20]
0xc260846  call qword ptr [0xF99FFA0]
0xc26084c  mov rax,[rbp+0x20]
0xc260850  mov qword ptr [rax+0xE8],0
0xc26085b  mov rcx,rsi
0xc26085e  mov rax,[rsi]
0xc260861  mov rax,[rax+0x20]
0xc260865  mov dl,1
0xc260867  call qword ptr [0xF99FFA0]
0xc26086d  movaps xmm6,[rsp+0x20]
0xc260872  add rsp,0x38
0xc260876  pop rbx
0xc260877  pop rdi
0xc260878  pop rsi
0xc260879  pop r12
0xc26087b  pop r13
0xc26087d  pop r14
0xc26087f  pop r15
0xc260881  pop rbp
0xc260882  ret
0xc260883  nop [rax+rax]
0xc260890  mov [rsp+0x10],rdx
0xc260895  push rbp
0xc260896  push r15
0xc260898  push r14
0xc26089a  push r13
0xc26089c  push r12
0xc26089e  push rsi
0xc26089f  push rdi
0xc2608a0  push rbx
0xc2608a1  sub rsp,0x38
0xc2608a5  lea rbp,[rdx+0x80]
0xc2608ac  movaps [rsp+0x20],xmm6
0xc2608b1  mov edx,0xF8
0xc2608b6  mov rcx,[rbp+0x20]
0xc2608ba  call 0xE935700
0xc2608bf  mov rax,[rbp-0x18]
0xc2608c3  mov [rbp],rax
0xc2608c7  movaps xmm6,[rsp+0x20]
0xc2608cc  add rsp,0x38
0xc2608d0  pop rbx
0xc2608d1  pop rdi
0xc2608d2  pop rsi
0xc2608d3  pop r12
0xc2608d5  pop r13
0xc2608d7  pop r14
0xc2608d9  pop r15
0xc2608db  pop rbp
0xc2608dc  ret
0xc2608dd  nop [rax]
0xc2608e0  mov [rsp+0x10],rdx
0xc2608e5  push rbp
0xc2608e6  push r15
0xc2608e8  push r14
0xc2608ea  push r13
0xc2608ec  push r12
0xc2608ee  push rsi
0xc2608ef  push rdi
0xc2608f0  push rbx
0xc2608f1  sub rsp,0x38
0xc2608f5  lea rbp,[rdx+0x80]
0xc2608fc  movaps [rsp+0x20],xmm6
0xc260901  mov rcx,[rbp-0x20]
0xc260905  test rcx,rcx
0xc260908  je short 0xC260921
#endif

void sub_c260050(BgfxFrameBuilder* thisPtr, EndFrame_Arg1* arg1, EndFrame_Arg2* arg2, EndFrame_Arg3* arg3) {
    BgfxFrameBuilder* rsi = thisPtr;
    EndFrame_Arg1* rbx = arg1;
    EndFrame_Arg2* rdi = arg2;
    EndFrame_Arg3* r14 = arg3;

    StackFrame_58 frame58 = {};
    void* outPtr = nullptr;
    void* savedRb = nullptr;
    AllocatedObject* allocated1 = nullptr;
    AllocatedObject2* allocated2 = nullptr;

    ::native::dragon::sub_c25f960(reinterpret_cast<::native::dragon::GraphicsTasks_WaitForPreviousFrame*>(rsi));

    if (rdi->ptr != nullptr) {
        frame58.timestampBase = rsi->timestampBase;

        EndFrame_Arg_PointedObject* arg2Obj = reinterpret_cast<EndFrame_Arg_PointedObject*>(rdi->ptr);
        if (arg2Obj == nullptr) { sub_eec59e0(); __debugbreak(); }

        void* vtable = arg2Obj->vtable;
        VTableFn2 vtableFn2 = *reinterpret_cast<VTableFn2*>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        vtableFn2(arg2Obj, &outPtr, &frame58.timestampBase);

        if (outPtr != nullptr) {
            uint64_t r15_val = sub_eec5920();
            uint64_t rdx_val = sub_eec5930();

            constexpr uint64_t MAGIC1 = 0xB2F4FC0794908CF3;
            constexpr uint64_t MULT1 = 0x16E3600;
            constexpr uint64_t MULT2 = 0x989680;
            constexpr uint64_t SCALE = 0x3B9ACA00;

            if (r15_val == MULT1) {
                uint64_t high;
                uint64_t low = _umul128(rdx_val, MAGIC1, &high);
                uint64_t r8 = low + rdx_val;
                uint64_t rax = r8 >> 63;
                r8 >>= 24;
                r8 += rax;
                rax = r8 * MULT1;
                uint64_t rcx = rdx_val - rax;
                rcx *= SCALE;
                rax = rcx;
                low = _umul128(rax, MAGIC1, &high);
                r15_val = high;
                rax = r8 * SCALE;
                r15_val += rcx;
                rcx = r15_val >> 63;
                r15_val >>= 24;
                r15_val += rcx;
                r15_val += rax;
            } else if (r15_val == MULT2) {
                r15_val = rdx_val * 0x64;
            } else {
                r15_val = rdx_val / r15_val;
            }

            uintptr_t rax_val = reinterpret_cast<uintptr_t>(outPtr);
            if ((int64_t)rax_val > 0) r15_val = rax_val + r15_val;

            constexpr uint64_t THRESHOLD = 0x4E94914F0000;

            bool firstIteration = true;
            while (true) {
                if (!firstIteration) {
                    reinterpret_cast<void(*)()>(native::imageBase() + 0xE9431A4)();
                }
                firstIteration = false;
                uint64_t r12_val = sub_eec5920();
                rdx_val = sub_eec5930();

                if (r12_val == MULT1) {
                    uint64_t high;
                    uint64_t low = _umul128(rdx_val, MAGIC1, &high);
                    uint64_t r8 = low + rdx_val;
                    uint64_t rax = r8 >> 63;
                    r8 >>= 24;
                    r8 += rax;
                    rax = r8 * MULT1;
                    uint64_t rcx = rdx_val - rax;
                    rcx *= SCALE;
                    rax = rcx;
                    low = _umul128(rax, MAGIC1, &high);
                    rdx_val = high;
                    rax = r8 * SCALE;
                    rdx_val += rcx;
                    rcx = rdx_val >> 63;
                    rdx_val >>= 24;
                    rdx_val += rcx;
                } else if (r12_val == MULT2) {
                    rdx_val = rdx_val * 0x64;
                } else {
                    rdx_val = rdx_val / r12_val;
                }

                rdx_val += rax_val;
                uint64_t r8_val = r15_val - rdx_val;
                if (r8_val <= rdx_val) break;
                if (r8_val > THRESHOLD) continue;
            }
        }
    }

    if (r14->ptr != nullptr) {
        frame58.timestampBase = rsi->timestampBase;

        EndFrame_Arg_PointedObject* arg3Obj = reinterpret_cast<EndFrame_Arg_PointedObject*>(r14->ptr);
        if (arg3Obj == nullptr) { sub_eec59e0(); __debugbreak(); }

        void* vtable = arg3Obj->vtable;
        VTableFn2 vtableFn2 = *reinterpret_cast<VTableFn2*>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        outPtr = nullptr;
        vtableFn2(arg3Obj, &outPtr, &frame58.timestampBase);
    } else {
        outPtr = nullptr;
    }

    ::native::sub_c25fe20(rsi->queue1);
    ::native::sub_c25fe20(rsi->queue2);

    frame58.savedPtr1 = nullptr;
    void* tmp1 = reinterpret_cast<void*>(::native::helpers::sub_abd50(rsi->queue3));
    if (tmp1 != nullptr) ::native::helpers::sub_ac130(tmp1, &frame58);
    if (frame58.savedPtr1 != nullptr) {
        void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        vtableFn4(frame58.savedPtr1, true);
    }

    frame58.savedPtr1 = nullptr;
    void* tmp2 = reinterpret_cast<void*>(::native::helpers::sub_abd50(rsi->queue4));
    if (tmp2 != nullptr) ::native::helpers::sub_ac130(tmp2, &frame58);
    if (frame58.savedPtr1 != nullptr) {
        void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        vtableFn4(frame58.savedPtr1, true);
    }

    frame58.timestampBase = reinterpret_cast<uint64_t>(rsi);
    savedRb = nullptr;

    if (rbx->ptr != nullptr) {
        void* arg1Obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx->ptr) + 0x38);
        if (arg1Obj != nullptr) {
            void* vtable = *reinterpret_cast<void**>(arg1Obj);
            VTableFn0 vtableFn0 = *reinterpret_cast<VTableFn0*>(vtable);
            vtableFn0(arg1Obj);
            savedRb = nullptr;
        }
    } else {
        savedRb = nullptr;
    }

    void* allocatorObj = *reinterpret_cast<void**>(kDataSlot1233E1A8Ptr());
    void* allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    using AllocFn = void* (*)(void* self, uint32_t size);
    AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocatorVtable) + 8);
    allocated1 = reinterpret_cast<AllocatedObject*>(allocFn(allocatorObj, 0xF8));

    if (allocated1 == nullptr) {
        allocated1 = reinterpret_cast<AllocatedObject*>(boundary::sub_9bc830(0xF8));
        if (allocated1 == nullptr) return;
    }

    allocated1->field_8 = 0x100000001;
    allocated1->vtable = kVtablePtr1();

    allocatorObj = *reinterpret_cast<void**>(kDataSlot1233E1A8Ptr());
    allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocatorVtable) + 8);
    allocated2 = reinterpret_cast<AllocatedObject2*>(allocFn(allocatorObj, 0x60));

    if (allocated2 == nullptr) {
        allocated2 = reinterpret_cast<AllocatedObject2*>(boundary::sub_9bc830(0x60));
        if (allocated2 == nullptr) return;
    }

    allocated2->vtable = kVtablePtr2();
    allocated2->field_8 = frame58.timestampBase;
    allocated2->field_48 = nullptr;

    if (savedRb != nullptr) {
        void* vtable = *reinterpret_cast<void**>(savedRb);
        VTableFn0 vtableFn0 = *reinterpret_cast<VTableFn0*>(vtable);
        vtableFn0(savedRb);
    }

    allocated1->field_e8 = nullptr;
    sub_eec5860();
    sub_eec5870(2);

    void* vtable2 = *reinterpret_cast<void**>(allocated2);
    VTableFn0 vtableFn0_2 = *reinterpret_cast<VTableFn0*>(vtable2);
    void* rdx_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0xB0);
    vtableFn0_2(allocated2);
    allocated1->field_e8 = rdx_val;

    void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0x10);
    allocated1->field_e8 = rdi_ptr;
    allocated1->field_f0 = 0;

    void* vtable3 = *reinterpret_cast<void**>(allocated2);
    VTableFn4 vtableFn4_2 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable3) + 0x20);
    vtableFn4_2(allocated2, true);

    rsi->futureA_ptr = rdi_ptr;
    void* oldCtrl = rsi->futureA_ctrl;
    rsi->futureA_ctrl = rbx;

    if (oldCtrl != nullptr) {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(oldCtrl) + 8);
        if (--(*ref1) == 0) {
            void* vtable = *reinterpret_cast<void**>(oldCtrl);
            VTableFn0 vtableFn0 = *reinterpret_cast<VTableFn0*>(vtable);
            vtableFn0(oldCtrl);
        }
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(oldCtrl) + 0xC);
        if (--(*ref2) == 0) {
            void* vtable = *reinterpret_cast<void**>(oldCtrl);
            VTableFn1 vtableFn1 = *reinterpret_cast<VTableFn1*>(reinterpret_cast<uintptr_t>(vtable) + 8);
            vtableFn1(oldCtrl);
        }
    }

    if (savedRb != nullptr) {
        void* vtable = *reinterpret_cast<void**>(savedRb);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        vtableFn4(savedRb, true);
    }

    if (rsi->mode == 0) {
        boundary::sub_76ee90(rsi->futureA_ctrl);
    } else {
        void* somePtr = rsi->somePtr;
        if (somePtr != nullptr) {
            void* ctrl = rsi->futureA_ctrl;
            if (ctrl != nullptr) {
                uint32_t* ref = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(ctrl) + 8);
                ++(*ref);
            }

            uint32_t esi_val = 1;
            volatile long* counter = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(somePtr) + 0x90);
            _InterlockedExchangeAdd(counter, 1);

            void* tmp3 = reinterpret_cast<void*>(::native::helpers::sub_abd50(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(somePtr) + 0x98)));
            if (tmp3 != nullptr) ::native::helpers::sub_ac130(tmp3, &frame58);

            sub_eec5b90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(somePtr) + 0x350));

            void* listHead = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(somePtr) + 0x98);
            while (listHead != nullptr) {
                void* n1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(listHead) + 0x20);
                n1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(n1) + 0x28);
                n1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(n1) + 0x8);
                listHead = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(n1) - 8);
            }

            esi_val += 1;
            ::native::helpers::sub_c266ba0(somePtr, reinterpret_cast<void*>(static_cast<uintptr_t>(esi_val)), 0);

            if (frame58.savedPtr1 != nullptr) {
                void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
                VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
                vtableFn4(frame58.savedPtr1, true);
            }
        }
    }

    return;
}

LIFT_FN(sub_c260050, "sub_c260050", 0xc260050, sub_c260050, nullptr);

} // namespace native::dragon

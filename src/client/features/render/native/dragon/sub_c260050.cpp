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
  c260050  push rbp
  c260051  push r15
  c260053  push r14
  c260055  push r13
  c260057  push r12
  c260059  push rsi
  c26005a  push rdi
  c26005b  push rbx
  c26005c  sub rsp,0xC8
  c260063  lea rbp,[rsp+0x80]
  c26006b  movaps [rbp+0x30],xmm6
  c26006f  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
  c260077  mov r14,r9
  c26007a  mov rdi,r8
  c26007d  mov rbx,rdx
  c260080  mov rsi,rcx
  c260083  call 0xC25F960
  c260088  cmp qword ptr [rdi+0x38],0
  c26008d  je 0xC2602EE
  c260093  mov [rbp+0x18],r14
  c260097  mov [rbp+0x20],rbx
  c26009b  mov rax,[rsi+0x150]
  c2600a2  mov [rbp-0x58],rax
  c2600a6  mov rcx,[rdi+0x38]
  c2600aa  test rcx,rcx
  c2600ad  je 0xC260710
  c2600b3  mov rax,[rcx]
  c2600b6  mov rax,[rax+0x10]
  c2600ba  lea rdx,[rbp+0x10]
  c2600be  lea r8,[rbp-0x58]
  c2600c2  call qword ptr [0xF99FFA0]
  c2600c8  cmp qword ptr [rbp+0x10],0
  c2600cd  je 0xC2602E6
  c2600d3  call 0xEEC5920
  c2600d8  mov r15,rax
  c2600db  call 0xEEC5930
  c2600e0  mov r13,0xB2F4FC0794908CF3
  c2600ea  cmp r15,0x16E3600
  c2600f1  je short 0xC260105
  c2600f3  cmp r15,0x989680
  c2600fa  jne short 0xC260156
  c2600fc  imul r15,rax,0x64
  c260100  jmp 0xC26019D
  c260105  mov rcx,rax
  c260108  imul r13
  c26010b  mov r8,rdx
  c26010e  add r8,rcx
  c260111  mov rax,r8
  c260114  shr rax,0x3F
  c260118  sar r8,0x18
  c26011c  add r8,rax
  c26011f  imul rax,r8,0x16E3600
  c260126  sub rcx,rax
  c260129  imul rcx,0x3B9ACA00
  c260130  mov rax,rcx
  c260133  imul r13
  c260136  mov r15,rdx
  c260139  imul rax,r8,0x3B9ACA00
  c260140  add r15,rcx
  c260143  mov rcx,r15
  c260146  shr rcx,0x3F
  c26014a  sar r15,0x18
  c26014e  add r15,rcx
  c260151  add r15,rax
  c260154  jmp short 0xC26019D
  c260156  mov rcx,rax
  c260159  or rcx,r15
  c26015c  shr rcx,0x20
  c260160  je short 0xC260169
  c260162  cqo
  c260164  idiv r15
  c260167  jmp short 0xC26016E
  c260169  xor edx,edx
  c26016b  div r15d
  c26016e  imul rcx,rax,0x3B9ACA00
  c260175  imul rax,rdx,0x3B9ACA00
  c26017c  mov rdx,rax
  c26017f  or rdx,r15
  c260182  shr rdx,0x20
  c260186  je short 0xC260192
  c260188  cqo
  c26018a  idiv r15
  c26018d  mov r15,rax
  c260190  jmp short 0xC26019A
  c260192  xor edx,edx
  c260194  div r15d
  c260197  mov r15d,eax
  c26019a  add r15,rcx
  c26019d  mov rax,[rbp+0x10]
  c2601a1  test rax,rax
  c2601a4  jle short 0xC2601C5
  c2601a6  lea rcx,[rax+r15]
  c2601aa  sar rcx,0x3F
  c2601ae  mov rdx,0x8000000000000000
  c2601b8  xor rdx,rcx
  c2601bb  add rax,r15
  c2601be  cmovo rax,rdx
  c2601c2  mov r15,rax
  c2601c5  mov rbx,0x4E94914F0000
  c2601cf  mov r14,0x431BDE82D7B634DB
  c2601d9  jmp short 0xC2601E5
  c2601db  nop [rax+rax]
  c2601e0  call 0xE9431A4
  c2601e5  call 0xEEC5920
  c2601ea  mov r12,rax
  c2601ed  call 0xEEC5930
  c2601f2  cmp r12,0x16E3600
  c2601f9  je short 0xC260210
  c2601fb  cmp r12,0x989680
  c260202  jne short 0xC260260
  c260204  imul rdx,rax,0x64
  c260208  jmp 0xC2602A6
  c26020d  nop [rax]
  c260210  mov rcx,rax
  c260213  imul r13
  c260216  mov r8,rdx
  c260219  add r8,rcx
  c26021c  mov rax,r8
  c26021f  shr rax,0x3F
  c260223  sar r8,0x18
  c260227  add r8,rax
  c26022a  imul rax,r8,0x16E3600
  c260231  sub rcx,rax
  c260234  imul rcx,0x3B9ACA00
  c26023b  mov rax,rcx
  c26023e  imul r13
  c260241  imul rax,r8,0x3B9ACA00
  c260248  add rdx,rcx
  c26024b  mov rcx,rdx
  c26024e  shr rcx,0x3F
  c260252  sar rdx,0x18
  c260256  add rdx,rcx
  c260259  jmp short 0xC2602A3
  c26025b  nop [rax+rax]
  c260260  mov rcx,rax
  c260263  or rcx,r12
  c260266  shr rcx,0x20
  c26026a  je short 0xC260276
  c26026c  cqo
  c26026e  idiv r12
  c260271  mov rcx,rax
  c260274  jmp short 0xC26027D
  c260276  xor edx,edx
  c260278  div r12d
  c26027b  mov ecx,eax
  c26027d  imul rax,rdx,0x3B9ACA00
  c260284  mov rdx,rax
  c260287  or rdx,r12
  c26028a  shr rdx,0x20
  c26028e  je short 0xC260297
  c260290  cqo
  c260292  idiv r12
  c260295  jmp short 0xC26029C
  c260297  xor edx,edx
  c260299  div r12d
  c26029c  imul rdx,rcx,0x3B9ACA00
  c2602a3  add rdx,rax
  c2602a6  mov r8,r15
  c2602a9  sub r8,rdx
  c2602ac  jle short 0xC2602E6
  c2602ae  mov ecx,0x5265C00
  c2602b3  cmp r8,rbx
  c2602b6  jg 0xC2601E0
  c2602bc  mov rax,r8
  c2602bf  imul r14
  c2602c2  mov rax,rdx
  c2602c5  shr rax,0x3F
  c2602c9  sar rdx,0x12
  c2602cd  add rdx,rax
  c2602d0  imul rax,rdx,0xF4240
  c2602d7  xor ecx,ecx
  c2602d9  cmp rax,r8
  c2602dc  setl cl
  c2602df  add ecx,edx
  c2602e1  jmp 0xC2601E0
  c2602e6  mov rbx,[rbp+0x20]
  c2602ea  mov r14,[rbp+0x18]
  c2602ee  cmp qword ptr [r14+0x38],0
  c2602f3  je short 0xC260324
  c2602f5  mov rax,[rsi+0x150]
  c2602fc  mov [rbp-0x58],rax
  c260300  mov rcx,[r14+0x38]
  c260304  test rcx,rcx
  c260307  je 0xC260710
  c26030d  mov rax,[rcx]
  c260310  mov rax,[rax+0x10]
  c260314  lea rdx,[rbp+0x10]
  c260318  lea r8,[rbp-0x58]
  c26031c  call qword ptr [0xF99FFA0]
  c260322  jmp short 0xC26032C
  c260324  mov qword ptr [rbp+0x10],0
  c26032c  mov rcx,[rsi+0x48]
  c260330  call 0xC25FE20
  c260335  mov rcx,[rsi+0x58]
  c260339  call 0xC25FE20
  c26033e  mov rcx,[rsi+0x68]
  c260342  mov qword ptr [rbp-0x20],0
  c26034a  call 0xABD50
  c26034f  nop
  c260350  test rax,rax
  c260353  je short 0xC260362
  c260355  lea rdx,[rbp-0x58]
  c260359  mov rcx,rax
  c26035c  call 0xAC130
  c260361  nop
  c260362  mov rcx,[rbp-0x20]
  c260366  test rcx,rcx
  c260369  je short 0xC260382
  c26036b  lea rax,[rbp-0x58]
  c26036f  cmp rcx,rax
  c260372  setne dl
  c260375  mov rax,[rcx]
  c260378  mov rax,[rax+0x20]
  c26037c  call qword ptr [0xF99FFA0]
  c260382  mov rcx,[rsi+0x78]
  c260386  mov qword ptr [rbp-0x20],0
  c26038e  call 0xABD50
  c260393  nop
  c260394  test rax,rax
  c260397  je short 0xC2603A6
  c260399  lea rdx,[rbp-0x58]
  c26039d  mov rcx,rax
  c2603a0  call 0xAC130
  c2603a5  nop
  c2603a6  mov rcx,[rbp-0x20]
  c2603aa  test rcx,rcx
  c2603ad  je short 0xC2603C6
  c2603af  lea rax,[rbp-0x58]
  c2603b3  cmp rcx,rax
  c2603b6  setne dl
  c2603b9  mov rax,[rcx]
  c2603bc  mov rax,[rax+0x20]
  c2603c0  call qword ptr [0xF99FFA0]
  c2603c6  mov [rbp-0x58],rsi
  c2603ca  lea rdx,[rbp-0x50]
  c2603ce  mov qword ptr [rbp-0x18],0
  c2603d6  mov rcx,[rbx+0x38]
  c2603da  test rcx,rcx
  c2603dd  je short 0xC2603F5
  c2603df  mov rax,[rcx]
  c2603e2  mov rax,[rax]
  c2603e5  call qword ptr [0xF99FFA0]
  c2603eb  nop
  c2603ec  mov rbx,rax
  c2603ef  mov [rbp-0x18],rax
  c2603f3  jmp short 0xC2603F7
  c2603f5  xor ebx,ebx
  c2603f7  cmp qword ptr [rdi+0x38],0
  c2603fc  setne [rbp-0x10]
  c260400  mov rax,[rbp+0x10]
  c260404  mov [rbp-8],rax
  c260408  mov rcx,[0x1233E1A8]
  c26040f  mov rax,[rcx]
  c260412  mov rax,[rax+8]
  c260416  mov r8,[0xF99FFA0]
  c26041d  mov [rbp],rbx
  c260421  mov edx,0xF8
  c260426  call r8
  c260429  nop
  c26042a  mov rdi,rax
  c26042d  test rax,rax
  c260430  je 0xC2606EC
  c260436  mov rax,0x100000001
  c260440  mov [rdi+8],rax
  c260444  lea rax,[0xF478670]
  c26044b  mov [rbp+0x20],rdi
  c26044f  mov [rdi],rax
  c260452  mov rcx,[0x1233E1A8]
  c260459  mov rax,[rcx]
  c26045c  mov rax,[rax+8]
  c260460  mov edx,0x60
  c260465  call qword ptr [0xF99FFA0]
  c26046b  nop
  c26046c  mov rdi,rax
  c26046f  test rax,rax
  c260472  je 0xC260700
  c260478  lea rax,[0xF478780]
  c26047f  mov [rdi],rax
  c260482  mov rax,[rbp-0x58]
  c260486  mov [rdi+8],rax
  c26048a  mov qword ptr [rdi+0x48],0
  c260492  mov rcx,[rbp-0x18]
  c260496  test rcx,rcx
  c260499  mov [rbp+0x18],rdi
  c26049d  je short 0xC2604BF
  c26049f  mov rdx,rdi
  c2604a2  add rdx,0x10
  c2604a6  mov rax,[rcx]
  c2604a9  mov rax,[rax]
  c2604ac  mov [rbp+8],rdx
  c2604b0  call qword ptr [0xF99FFA0]
  c2604b6  nop
  c2604b7  mov rdi,[rbp+0x18]
  c2604bb  mov [rdi+0x48],rax
  c2604bf  lea rax,[rbp-0x10]
  c2604c3  movups xmm0,[rax]
  c2604c6  movups [rdi+0x50],xmm0
  c2604ca  mov rbx,[rbp+0x20]
  c2604ce  mov dword ptr [rbx+0x10],0
  c2604d5  lea rcx,[rbx+0x18]
  c2604d9  xorps xmm6,xmm6
  c2604dc  movups [rbx+0x18],xmm6
  c2604e0  movups [rbx+0x28],xmm6
  c2604e4  movups [rbx+0x38],xmm6
  c2604e8  movups [rbx+0x48],xmm6
  c2604ec  mov qword ptr [rbx+0x58],0
  c2604f4  call 0xEEC5860
  c2604f9  lea rcx,[rbx+0x60]
  c2604fd  mov dword ptr [rbx+0x60],0
  c260504  movups [rbx+0x68],xmm6
  c260508  movups [rbx+0x78],xmm6
  c26050c  movups [rbx+0x88],xmm6
  c260513  movups [rbx+0x98],xmm6
  c26051a  mov qword ptr [rbx+0xA8],0
  c260525  mov edx,2
  c26052a  call 0xEEC5870
  c26052f  lea rdx,[rbx+0xB0]
  c260536  mov qword ptr [rbx+0xE8],0
  c260541  mov rax,[rdi]
  c260544  mov rax,[rax]
  c260547  mov rcx,rdi
  c26054a  mov [rbp+8],rdx
  c26054e  call qword ptr [0xF99FFA0]
  c260554  nop
  c260555  mov rbx,[rbp+0x20]
  c260559  mov rdi,rbx
  c26055c  add rdi,0x10
  c260560  mov [rbx+0xE8],rax
  c260567  mov byte ptr [rbx+0xF0],0
  c260572  mov rax,[rcx]
  c260575  mov rax,[rax+0x20]
  c260579  mov dl,1
  c26057b  call qword ptr [0xF99FFA0]
  c260581  mov [rsi+0x88],rdi
  c260588  mov rdi,[rsi+0x90]
  c26058f  mov [rsi+0x90],rbx
  c260596  test rdi,rdi
  c260599  je short 0xC2605C6
  c26059b  lock dec dword ptr [rdi+8]
  c26059f  jne short 0xC2605C6
  c2605a1  mov rax,[rdi]
  c2605a4  mov rax,[rax]
  c2605a7  mov rcx,rdi
  c2605aa  call qword ptr [0xF99FFA0]
  c2605b0  lock dec dword ptr [rdi+0xC]
  c2605b4  jne short 0xC2605C6
  c2605b6  mov rax,[rdi]
  c2605b9  mov rax,[rax+8]
  c2605bd  mov rcx,rdi
  c2605c0  call qword ptr [0xF99FFA0]
  c2605c6  mov rcx,[rbp-0x18]
  c2605ca  test rcx,rcx
  c2605cd  je short 0xC2605E6
  c2605cf  lea rax,[rbp-0x50]
  c2605d3  cmp rcx,rax
  c2605d6  setne dl
  c2605d9  mov rax,[rcx]
  c2605dc  mov rax,[rax+0x20]
  c2605e0  call qword ptr [0xF99FFA0]
  c2605e6  cmp dword ptr [rsi+8],0
  c2605ea  je short 0xC260611
  c2605ec  mov rdi,[rsi+0x138]
  c2605f3  test rdi,rdi
  c2605f6  je short 0xC260611
  c2605f8  mov rax,[rsi+0x90]
  c2605ff  test rax,rax
  c260602  je short 0xC260622
  c260604  lock inc dword ptr [rax+8]
  c260608  mov rax,[rsi+0x90]
  c26060f  jmp short 0xC260624
  c260611  mov rcx,[rsi+0x88]
  c260618  call 0x76EE90
  c26061d  jmp 0xC2606D4
  c260622  xor eax,eax
  c260624  mov rcx,[rsi+0x88]
  c26062b  lea rdx,[0xF478830]
  c260632  mov [rbp-0x58],rdx
  c260636  mov [rbp-0x50],rcx
  c26063a  mov [rbp-0x48],rax
  c26063e  lea rax,[rbp-0x58]
  c260642  mov [rbp-0x20],rax
  c260646  mov esi,1
  c26064b  lock xadd [rdi+0x90],rsi
  c260654  lea rcx,[rdi+0x98]
  c26065b  call 0xABD50
  c260660  nop
  c260661  test rax,rax
  c260664  je short 0xC260673
  c260666  lea rdx,[rbp-0x58]
  c26066a  mov rcx,rax
  c26066d  call 0xAC130
  c260672  nop
  c260673  lea rcx,[rdi+0x350]
  c26067a  call 0xEEC5B90
  c26067f  mov rax,[rdi+0x98]
  c260686  test rax,rax
  c260689  je short 0xC2606A5
  c26068b  nop [rax+rax]
  c260690  mov rcx,[rax+0x20]
  c260694  mov rcx,[rax+0x28]
  c260698  mov rcx,[rax+8]
  c26069c  lea rax,[rcx-8]
  c2606a0  test rcx,rcx
  c2606a3  jne short 0xC260690
  c2606a5  inc rsi
  c2606a8  mov rcx,rdi
  c2606ab  mov rdx,rsi
  c2606ae  call 0xC266BA0
  c2606b3  nop
  c2606b4  mov rcx,[rbp-0x20]
  c2606b8  test rcx,rcx
  c2606bb  je short 0xC2606D4
  c2606bd  lea rax,[rbp-0x58]
  c2606c1  cmp rcx,rax
  c2606c4  setne dl
  c2606c7  mov rax,[rcx]
  c2606ca  mov rax,[rax+0x20]
  c2606ce  call qword ptr [0xF99FFA0]
  c2606d4  movaps xmm6,[rbp+0x30]
  c2606d8  add rsp,0xC8
  c2606df  pop rbx
  c2606e0  pop rdi
  c2606e1  pop rsi
  c2606e2  pop r12
  c2606e4  pop r13
  c2606e6  pop r14
  c2606e8  pop r15
  c2606ea  pop rbp
  c2606eb  ret
  c2606ec  mov [rbp],rbx
  c2606f0  mov ecx,0xF8
  c2606f5  call 0x9BC830
  c2606fa  nop
  c2606fb  jmp 0xC260436
  c260700  mov ecx,0x60
  c260705  call 0x9BC830
  c26070a  nop
  c26070b  jmp 0xC260478
  c260710  call 0xEEC59E0
  c260715  int3
  c260716  nop [rax+rax]
#endif

// Helper for 128-bit signed division: returns quotient, sets *rem to remainder
// Uses _div128 intrinsic (MSVC x64) which does: (high:low) / divisor -> quotient, remainder in *rem
static inline int64_t div128_signed(int64_t high, int64_t low, int64_t divisor, int64_t* rem) {
    return _div128(high, low, divisor, rem);
}

// Helper for 128-bit unsigned division by 32-bit divisor
static inline uint64_t div128_by32(uint64_t high, uint64_t low, uint32_t divisor, uint32_t* rem) {
    // MSVC doesn't have _udiv128; emulate using 64-bit division when high < divisor
    // For the general case, use long double as fallback (rare path)
    if (high == 0) {
        *rem = static_cast<uint32_t>(low % divisor);
        return low / divisor;
    }
    long double num = (long double)high * 18446744073709551616.0L + (long double)low;
    uint64_t quot = (uint64_t)(num / (long double)divisor);
    uint64_t rem64 = (uint64_t)(num - (long double)quot * (long double)divisor);
    *rem = static_cast<uint32_t>(rem64);
    return quot;
}

void sub_c260050(BgfxFrameBuilder* thisPtr, EndFrame_Arg1* arg1, EndFrame_Arg2* arg2, EndFrame_Arg3* arg3) {
    // 0xc260050..0xc260082: prologue + arg saves
    BgfxFrameBuilder* rsi = thisPtr;
    EndFrame_Arg1* rbx = arg1;
    EndFrame_Arg2* rdi = arg2;
    EndFrame_Arg3* r14 = arg3;

    StackFrame_58 frame58 = {};
    void* outPtr = nullptr;
    void* savedRb = nullptr;
    AllocatedObject* allocated1 = nullptr;
    AllocatedObject2* allocated2 = nullptr;

    // 0xc260083: call sub_c25f960
    // 0xc260083  call 0xC25F960
    ::native::dragon::sub_c25f960(reinterpret_cast<::native::dragon::GraphicsTasks_WaitForPreviousFrame*>(rsi));

    // 0xc260088..0xc2602e5: arg2 path
    // 0xc260088  cmp qword ptr [rdi+0x38],0
    // 0xc26008d  je 0xC2602EE
    if (rdi->ptr != nullptr) {
        // 0xc260093..0xc2600a2: save r14, rbx; copy timestampBase
        // 0xc260093  mov [rbp+0x18],r14
        // 0xc260097  mov [rbp+0x20],rbx
        // 0xc26009b  mov rax,[rsi+0x150]
        // 0xc2600a2  mov [rbp-0x58],rax
        frame58.timestampBase = rsi->timestampBase;

        // 0xc2600a6..0xc2600c2: load arg2->ptr, null check -> kill block, vcall slot2
        // 0xc2600a6  mov rcx,[rdi+0x38]
        // 0xc2600aa  test rcx,rcx
        // 0xc2600ad  je 0xC260710
        // 0xc2600b3  mov rax,[rcx]
        // 0xc2600b6  mov rax,[rax+0x10]
        // 0xc2600ba  lea rdx,[rbp+0x10]
        // 0xc2600be  lea r8,[rbp-0x58]
        // 0xc2600c2  call qword ptr [0xF99FFA0]
        EndFrame_Arg_PointedObject* arg2Obj = reinterpret_cast<EndFrame_Arg_PointedObject*>(rdi->ptr);
        if (arg2Obj == nullptr) { sub_eec59e0(); }

        void* vtable = arg2Obj->vtable;
        VTableFn2 vtableFn2 = *reinterpret_cast<VTableFn2*>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        vtableFn2(arg2Obj, &outPtr, &frame58.timestampBase);

        // 0xc2600c8..0xc2602e5: if outPtr != 0
        // 0xc2600c8  cmp qword ptr [rbp+0x10],0
        // 0xc2600cd  je 0xC2602E6
        if (outPtr != nullptr) {
            // 0xc2600d3..0xc2600e0: r15 = sub_eec5920(); rdx = sub_eec5930(); r13 = MAGIC1
            // 0xc2600d3  call 0xEEC5920
            // 0xc2600d8  mov r15,rax
            // 0xc2600db  call 0xEEC5930
            // 0xc2600e0  mov r13,0xB2F4FC0794908CF3
            uint64_t r15_val = sub_eec5920();
            uint64_t rdx_val = sub_eec5930();

            constexpr uint64_t MAGIC1 = 0xB2F4FC0794908CF3;
            constexpr uint64_t MULT1 = 0x16E3600;
            constexpr uint64_t MULT2 = 0x989680;
            constexpr uint64_t SCALE = 0x3B9ACA00;

            // 0xc2600ea..0xc26019c: three-way on r15
            // 0xc2600ea  cmp r15,0x16E3600
            // 0xc2600f1  je short 0xC260105
            // 0xc2600f3  cmp r15,0x989680
            // 0xc2600fa  jne short 0xC260156
            if (r15_val == MULT1) {
                // loc_c260105..0xc260151
                // 0xc260105  mov rcx,rax
                // 0xc260108  imul r13
                // 0xc26010b  mov r8,rdx
                // 0xc26010e  add r8,rcx
                // 0xc260111  mov rax,r8
                // 0xc260114  shr rax,0x3F
                // 0xc260118  sar r8,0x18
                // 0xc26011c  add r8,rax
                // 0xc26011f  imul rax,r8,0x16E3600
                // 0xc260126  sub rcx,rax
                // 0xc260129  imul rcx,0x3B9ACA00
                // 0xc260130  mov rax,rcx
                // 0xc260133  imul r13
                // 0xc260136  mov r15,rdx
                // 0xc260139  imul rax,r8,0x3B9ACA00
                // 0xc260140  add r15,rcx
                // 0xc260143  mov rcx,r15
                // 0xc260146  shr rcx,0x3F
                // 0xc26014a  sar r15,0x18
                // 0xc26014e  add r15,rcx
                // 0xc260151  add r15,rax
                int64_t high;
                (void)_mul128(static_cast<int64_t>(rdx_val), static_cast<int64_t>(MAGIC1), &high);
                uint64_t r8 = static_cast<uint64_t>(high) + rdx_val;
                int64_t rax_s = static_cast<int64_t>(r8 >> 63);
                r8 = static_cast<uint64_t>(static_cast<int64_t>(r8) >> 24);
                r8 += static_cast<uint64_t>(rax_s);
                uint64_t rax = r8 * MULT1;
                uint64_t rcx = rdx_val - rax;
                rcx *= SCALE;
                rax = rcx;
                (void)_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(MAGIC1), &high);
                r15_val = static_cast<uint64_t>(high);
                rax = r8 * SCALE;
                r15_val += rcx;
                rcx = r15_val >> 63;
                r15_val = static_cast<uint64_t>(static_cast<int64_t>(r15_val) >> 24);
                r15_val += rcx;
                r15_val += rax;
            } else if (r15_val == MULT2) {
                // loc_c2600fc..0xc260100
                // 0xc2600fc  imul r15,rax,0x64
                r15_val = rdx_val * 0x64;
            } else {
                // loc_c260156..0xc26019a
                // 0xc260156  mov rcx,rax
                // 0xc260159  or rcx,r15
                // 0xc26015c  shr rcx,0x20
                // 0xc260160  je short 0xC260169
                // 0xc260162  cqo
                // 0xc260164  idiv r15
                // 0xc260167  jmp short 0xC26016E
                // 0xc260169  xor edx,edx
                // 0xc26016b  div r15d
                // 0xc26016e  imul rcx,rax,0x3B9ACA00
                // 0xc260175  imul rax,rdx,0x3B9ACA00
                // 0xc26017c  mov rdx,rax
                // 0xc26017f  or rdx,r15
                // 0xc260182  shr rdx,0x20
                // 0xc260186  je short 0xC260192
                // 0xc260188  cqo
                // 0xc26018a  idiv r15
                // 0xc26018d  mov r15,rax
                // 0xc260190  jmp short 0xC26019A
                // 0xc260192  xor edx,edx
                // 0xc260194  div r15d
                // 0xc260197  mov r15d,eax
                // 0xc26019a  add r15,rcx
                uint64_t rcx = rdx_val | r15_val;
                rcx >>= 32;
                uint64_t quotient = 0;
                uint64_t remainder = 0;
                if (rcx != 0) {
                    // 128-bit signed division: rdx_val / r15_val
                    int64_t high = static_cast<int64_t>(static_cast<int64_t>(rdx_val) >> 63);
                    int64_t rem;
                    quotient = static_cast<uint64_t>(div128_signed(high, static_cast<int64_t>(rdx_val), static_cast<int64_t>(r15_val), &rem));
                    remainder = static_cast<uint64_t>(rem);
                } else {
                    // 64-bit division by 32-bit; quotient truncated to eax by div r15d
                    quotient = static_cast<uint64_t>(static_cast<uint32_t>(rdx_val / static_cast<uint32_t>(r15_val)));
                    remainder = static_cast<uint64_t>(static_cast<uint32_t>(rdx_val % static_cast<uint32_t>(r15_val)));
                }
                rcx = quotient * SCALE;
                uint64_t rax = remainder * SCALE;
                uint64_t rdx = rax;
                rdx |= r15_val;
                rdx >>= 32;
                if (rdx != 0) {
                    // 128-bit signed division: rax / r15_val
                    int64_t high = static_cast<int64_t>(static_cast<int64_t>(rax) >> 63);
                    int64_t rem;
                    r15_val = static_cast<uint64_t>(div128_signed(high, static_cast<int64_t>(rax), static_cast<int64_t>(r15_val), &rem));
                } else {
                    r15_val = static_cast<uint32_t>(rax / static_cast<uint32_t>(r15_val));
                }
                r15_val += rcx;
            }

            // 0xc26019d..0xc2601c2: saturation on outPtr
            // 0xc26019d  mov rax,[rbp+0x10]
            // 0xc2601a1  test rax,rax
            // 0xc2601a4  jle short 0xC2601C5
            // 0xc2601a6  lea rcx,[rax+r15]
            // 0xc2601aa  sar rcx,0x3F
            // 0xc2601ae  mov rdx,0x8000000000000000
            // 0xc2601b8  xor rdx,rcx
            // 0xc2601bb  add rax,r15
            // 0xc2601be  cmovo rax,rdx
            // 0xc2601c2  mov r15,rax
            int64_t rax_val = reinterpret_cast<int64_t>(outPtr);
            if (rax_val > 0) {
                uint64_t sum_u = static_cast<uint64_t>(rax_val) + r15_val;
                int64_t rcx_s = static_cast<int64_t>(sum_u) >> 63;
                uint64_t rdx_u = 0x8000000000000000ULL ^ static_cast<uint64_t>(rcx_s);
                int64_t b_s = static_cast<int64_t>(r15_val);
                bool ovf = ((rax_val > 0) == (b_s > 0)) && ((static_cast<int64_t>(sum_u) > 0) != (rax_val > 0));
                r15_val = ovf ? rdx_u : sum_u;
            }

            // 0xc2601c5..0xc2601e5: rbx=THRESHOLD, r14=MAGIC2, jmp to loop entry (SKIPS first sub_e9431a4)
            // 0xc2601c5  mov rbx,0x4E94914F0000
            // 0xc2601cf  mov r14,0x431BDE82D7B634DB
            // 0xc2601d9  jmp short 0xC2601E5
            constexpr uint64_t THRESHOLD = 0x4E94914F0000;
            constexpr uint64_t MAGIC2 = 0x431BDE82D7B634DB;

            bool firstIteration = true;
            uint32_t e9431a4Arg = 0;
            while (true) {
                // 0xc2601e5..0xc2601ed: loop entry - r12 = sub_eec5920(); rdx = sub_eec5930()
                // 0xc2601e0  call 0xE9431A4  (only on subsequent iterations)
                // 0xc2601e5  call 0xEEC5920
                // 0xc2601ea  mov r12,rax
                // 0xc2601ed  call 0xEEC5930
                if (!firstIteration) {
                    // 0xc2601e0: call sub_e9431a4(rcx from previous iteration tail)
                    sub_e9431a4(e9431a4Arg);
                }
                firstIteration = false;

                uint64_t r12_val = sub_eec5920();
                rdx_val = sub_eec5930();

                // 0xc2601f2..0xc2602a3: three-way on r12 producing rdx_val
                // 0xc2601f2  cmp r12,0x16E3600
                // 0xc2601f9  je short 0xC260210
                // 0xc2601fb  cmp r12,0x989680
                // 0xc260202  jne short 0xC260260
                if (r12_val == MULT1) {
                    // loc_c260210..0xc260256 -> 0xc2602a3
                    // 0xc260210  mov rcx,rax
                    // 0xc260213  imul r13
                    // 0xc260216  mov r8,rdx
                    // 0xc260219  add r8,rcx
                    // 0xc26021c  mov rax,r8
                    // 0xc26021f  shr rax,0x3F
                    // 0xc260223  sar r8,0x18
                    // 0xc260227  add r8,rax
                    // 0xc26022a  imul rax,r8,0x16E3600
                    // 0xc260231  sub rcx,rax
                    // 0xc260234  imul rcx,0x3B9ACA00
                    // 0xc26023b  mov rax,rcx
                    // 0xc26023e  imul r13
                    // 0xc260241  imul rax,r8,0x3B9ACA00
                    // 0xc260248  add rdx,rcx
                    // 0xc26024b  mov rcx,rdx
                    // 0xc26024e  shr rcx,0x3F
                    // 0xc260252  sar rdx,0x18
                    // 0xc260256  add rdx,rcx
                    // 0xc260259  jmp short 0xC2602A3
                    int64_t high;
                    (void)_mul128(static_cast<int64_t>(rdx_val), static_cast<int64_t>(MAGIC1), &high);
                    uint64_t r8 = static_cast<uint64_t>(high) + rdx_val;
                    int64_t rax_s = static_cast<int64_t>(r8 >> 63);
                    r8 = static_cast<uint64_t>(static_cast<int64_t>(r8) >> 24);
                    r8 += static_cast<uint64_t>(rax_s);
                    uint64_t rax = r8 * MULT1;
                    uint64_t rcx = rdx_val - rax;
                    rcx *= SCALE;
                    rax = rcx;
                    (void)_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(MAGIC1), &high);
                    rdx_val = static_cast<uint64_t>(high);
                    rax = r8 * SCALE;
                    rdx_val += rcx;
                    rcx = rdx_val >> 63;
                    rdx_val = static_cast<uint64_t>(static_cast<int64_t>(rdx_val) >> 24);
                    rdx_val += rcx;
                    rdx_val += rax;
                } else if (r12_val == MULT2) {
                    // loc_c260204..0xc260208 -> 0xc2602a6
                    // 0xc260204  imul rdx,rax,0x64
                    rdx_val = rdx_val * 0x64;
                } else {
                    // loc_c260260..0xc26029c -> 0xc2602a3
                    // 0xc260260  mov rcx,rax
                    // 0xc260263  or rcx,r12
                    // 0xc260266  shr rcx,0x20
                    // 0xc26026a  je short 0xC260276
                    // 0xc26026c  cqo
                    // 0xc26026e  idiv r12
                    // 0xc260271  mov rcx,rax
                    // 0xc260274  jmp short 0xC26027D
                    // 0xc260276  xor edx,edx
                    // 0xc260278  div r12d
                    // 0xc26027b  mov ecx,eax
                    // 0xc26027d  imul rax,rdx,0x3B9ACA00
                    // 0xc260284  mov rdx,rax
                    // 0xc260287  or rdx,r12
                    // 0xc26028a  shr rdx,0x20
                    // 0xc26028e  je short 0xC260297
                    // 0xc260290  cqo
                    // 0xc260292  idiv r12
                    // 0xc260295  jmp short 0xC26029C
                    // 0xc260297  xor edx,edx
                    // 0xc260299  div r12d
                    // 0xc26029c  imul rdx,rcx,0x3B9ACA00
                    uint64_t rcx = rdx_val | r12_val;
                    rcx >>= 32;
                    uint64_t quotient = 0;
                    uint64_t remainder = 0;
                    if (rcx != 0) {
                        // 128-bit signed division: rdx_val / r12_val
                        int64_t high = static_cast<int64_t>(static_cast<int64_t>(rdx_val) >> 63);
                        int64_t rem;
                        quotient = static_cast<uint64_t>(div128_signed(high, static_cast<int64_t>(rdx_val), static_cast<int64_t>(r12_val), &rem));
                        remainder = static_cast<uint64_t>(rem);
                    } else {
                        // 64-bit division by 32-bit; quotient truncated to eax by div r12d
                        quotient = static_cast<uint64_t>(static_cast<uint32_t>(rdx_val / static_cast<uint32_t>(r12_val)));
                        remainder = static_cast<uint64_t>(static_cast<uint32_t>(rdx_val % static_cast<uint32_t>(r12_val)));
                    }
                    // rcx = quotient (in quotient variable)
                    uint64_t rax = remainder * SCALE;
                    rdx_val = rax;
                    rdx_val |= r12_val;
                    rdx_val >>= 32;
                    if (rdx_val != 0) {
                        // 128-bit signed division: rax / r12_val
                        int64_t high = static_cast<int64_t>(static_cast<int64_t>(rax) >> 63);
                        int64_t rem;
                        rdx_val = static_cast<uint64_t>(div128_signed(high, static_cast<int64_t>(rax), static_cast<int64_t>(r12_val), &rem));
                    } else {
                        rdx_val = static_cast<uint32_t>(rax / static_cast<uint32_t>(r12_val));
                    }
                    uint64_t second_quotient = rdx_val;
                    rdx_val = quotient * SCALE;
                    rdx_val += second_quotient;
                }

                // 0xc2602a6..0xc2602e1: compare and threshold
                // 0xc2602a6  mov r8,r15
                // 0xc2602a9  sub r8,rdx
                // 0xc2602ac  jle short 0xC2602E6
                // 0xc2602ae  mov ecx,0x5265C00
                // 0xc2602b3  cmp r8,rbx
                // 0xc2602b6  jg 0xC2601E0
                // 0xc2602bc  mov rax,r8
                // 0xc2602bf  imul r14
                // 0xc2602c2  mov rax,rdx
                // 0xc2602c5  shr rax,0x3F
                // 0xc2602c9  sar rdx,0x12
                // 0xc2602cd  add rdx,rax
                // 0xc2602d0  imul rax,rdx,0xF4240
                // 0xc2602d7  xor ecx,ecx
                // 0xc2602d9  cmp rax,r8
                // 0xc2602dc  setl cl
                // 0xc2602df  add ecx,edx
                // 0xc2602e1  jmp 0xC2601E0
                uint64_t r8_val = r15_val - rdx_val;
                if (static_cast<int64_t>(r8_val) <= 0) {
                    break;
                }
                // 0xc2602ae..0xc2602b6: mov ecx,0x5265C00; cmp r8,rbx; jg loc_c2601e0
                e9431a4Arg = 0x5265C00;
                if (static_cast<int64_t>(r8_val) > static_cast<int64_t>(THRESHOLD)) {
                    continue; // jmp 0xc2601e0 (calls sub_e9431a4 at top of next iteration)
                }
                // else: ecx = computed rcx argument for sub_e9431a4 (0xc2602bc..0xc2602df)
                uint64_t rax = r8_val;
                int64_t high;
                uint64_t low = _umul128(rax, MAGIC2, reinterpret_cast<uint64_t*>(&high));
                rax = static_cast<uint64_t>(high) >> 63;
                high >>= 0x12;
                high += rax;
                rax = high * 0xF4240;
                uint32_t ecx = (static_cast<int64_t>(rax) < static_cast<int64_t>(r8_val) ? 1 : 0) + static_cast<uint32_t>(high & 0xFFFFFFFF);
                e9431a4Arg = ecx;
                // fall through to next iteration (calls sub_e9431a4 at top)
            }
        }
    }

    // 0xc2602e6..0xc26032b: arg3 path
    // 0xc2602e6  mov rbx,[rbp+0x20]
    // 0xc2602ea  mov r14,[rbp+0x18]
    // 0xc2602ee  cmp qword ptr [r14+0x38],0
    // 0xc2602f3  je short 0xC260324
    rbx = arg1;
    r14 = arg3;
    if (r14->ptr != nullptr) {
        frame58.timestampBase = rsi->timestampBase;
        EndFrame_Arg_PointedObject* arg3Obj = reinterpret_cast<EndFrame_Arg_PointedObject*>(r14->ptr);
        if (arg3Obj == nullptr) { sub_eec59e0(); }

        void* vtable = arg3Obj->vtable;
        VTableFn2 vtableFn2 = *reinterpret_cast<VTableFn2*>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        outPtr = nullptr;
        vtableFn2(arg3Obj, &outPtr, &frame58.timestampBase);
    } else {
        outPtr = nullptr;
    }

    // 0xc26032c..0xc2603c5: queue processing
    // 0xc26032c..0xc260339: sub_c25fe20(queue1), sub_c25fe20(queue2)
    // 0xc26032c  mov rcx,[rsi+0x48]
    // 0xc260330  call 0xC25FE20
    // 0xc260335  mov rcx,[rsi+0x58]
    // 0xc260339  call 0xC25FE20
    ::native::sub_c25fe20(rsi->queue1);
    ::native::sub_c25fe20(rsi->queue2);

    // 0xc26033e..0xc260381: queue3 -> sub_abd50 -> sub_ac130 -> possible slot4 vcall
    // 0xc26033e  mov rcx,[rsi+0x68]
    // 0xc260342  mov qword ptr [rbp-0x20],0
    // 0xc26034a  call 0xABD50
    // 0xc260350  test rax,rax
    // 0xc260353  je short 0xC260362
    // 0xc260355  lea rdx,[rbp-0x58]
    // 0xc260359  mov rcx,rax
    // 0xc26035c  call 0xAC130
    // 0xc260362  mov rcx,[rbp-0x20]
    // 0xc260366  test rcx,rcx
    // 0xc260369  je short 0xC260382
    // 0xc26036b  lea rax,[rbp-0x58]
    // 0xc26036f  cmp rcx,rax
    // 0xc260372  setne dl
    // 0xc260375  mov rax,[rcx]
    // 0xc260378  mov rax,[rax+0x20]
    // 0xc26037c  call qword ptr [0xF99FFA0]
    frame58.savedPtr1 = nullptr;
    void* tmp1 = reinterpret_cast<void*>(::native::helpers::sub_abd50(rsi->queue3));
    if (tmp1 != nullptr) ::native::helpers::sub_ac130(tmp1, &frame58);
    if (frame58.savedPtr1 != nullptr) {
        void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        bool flag = (frame58.savedPtr1 != &frame58);
        vtableFn4(frame58.savedPtr1, flag);
    }

    // 0xc260382..0xc2603c5: queue4 -> sub_abd50 -> sub_ac130 -> possible slot4 vcall
    // 0xc260382  mov rcx,[rsi+0x78]
    // 0xc260386  mov qword ptr [rbp-0x20],0
    // 0xc26038e  call 0xABD50
    // 0xc260394  test rax,rax
    // 0xc260397  je short 0xC2603A6
    // 0xc260399  lea rdx,[rbp-0x58]
    // 0xc26039d  mov rcx,rax
    // 0xc2603a0  call 0xAC130
    // 0xc2603a6  mov rcx,[rbp-0x20]
    // 0xc2603aa  test rcx,rcx
    // 0xc2603ad  je short 0xC2603C6
    // 0xc2603af  lea rax,[rbp-0x58]
    // 0xc2603b3  cmp rcx,rax
    // 0xc2603b6  setne dl
    // 0xc2603b9  mov rax,[rcx]
    // 0xc2603bc  mov rax,[rax+0x20]
    // 0xc2603c0  call qword ptr [0xF99FFA0]
    frame58.savedPtr1 = nullptr;
    void* tmp2 = reinterpret_cast<void*>(::native::helpers::sub_abd50(rsi->queue4));
    if (tmp2 != nullptr) ::native::helpers::sub_ac130(tmp2, &frame58);
    if (frame58.savedPtr1 != nullptr) {
        void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        bool flag = (frame58.savedPtr1 != &frame58);
        vtableFn4(frame58.savedPtr1, flag);
    }

    // 0xc2603c6..0xc260407: arg1 path + arg2HasPtr + save outPtr
    // 0xc2603c6  mov [rbp-0x58],rsi
    // 0xc2603ca  lea rdx,[rbp-0x50]
    // 0xc2603ce  mov qword ptr [rbp-0x18],0
    // 0xc2603d6  mov rcx,[rbx+0x38]
    // 0xc2603da  test rcx,rcx
    // 0xc2603dd  je short 0xC2603F5
    // 0xc2603df  mov rax,[rcx]
    // 0xc2603e2  mov rax,[rax]
    // 0xc2603e5  call qword ptr [0xF99FFA0]
    // 0xc2603eb  nop
    // 0xc2603ec  mov rbx,rax
    // 0xc2603ef  mov [rbp-0x18],rax
    // 0xc2603f3  jmp short 0xC2603F7
    // 0xc2603f5  xor ebx,ebx
    // 0xc2603f7  cmp qword ptr [rdi+0x38],0
    // 0xc2603fc  setne [rbp-0x10]
    frame58.timestampBase = reinterpret_cast<uint64_t>(rsi);
    savedRb = nullptr;

    if (rbx->ptr != nullptr) {
        // 0xc2603d6..0xc2603ef: rcx = [rbx+0x38] (arg1Obj); slot0(arg1Obj) -> rax; rbx = rax; [rbp-0x18] = rax (savedRb)
        void* arg1Obj = rbx->ptr;
        void* vtable = *reinterpret_cast<void**>(arg1Obj);
        using VTableFn0Ret = void* (*)(void* self);
        VTableFn0Ret vtableFn0 = *reinterpret_cast<VTableFn0Ret*>(vtable);
        savedRb = vtableFn0(arg1Obj);
    }

    // 0xc2603f7..0xc260404: [rbp-0x10] = (arg2->ptr != 0); [rbp-8] = outPtr
    uint8_t arg2HasPtr = (rdi->ptr != nullptr) ? 1 : 0;

    // 0xc260408..0xc260435: Allocator 1 (size 0xF8)
    // 0xc260408  mov rcx,[0x1233E1A8]
    // 0xc26040f  mov rax,[rcx]
    // 0xc260412  mov rax,[rax+8]
    // 0xc260416  mov r8,[0xF99FFA0]
    // 0xc26041d  mov [rbp],rbx
    // 0xc260421  mov edx,0xF8
    // 0xc260426  call r8
    // 0xc260429  nop
    // 0xc26042a  mov rdi,rax
    // 0xc26042d  test rax,rax
    // 0xc260430  je 0xC2606EC
    void* allocatorObj = *reinterpret_cast<void**>(kDataSlot1233E1A8Ptr());
    void* allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    using AllocFn = void* (*)(void* self, uint32_t size);
    AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocatorVtable) + 8);
    allocated1 = reinterpret_cast<AllocatedObject*>(allocFn(allocatorObj, 0xF8));

    // 0xc2606ec..0xc2606fb: retry via boundary sub_9bc830
    // 0xc2606ec  mov [rbp],rbx
    // 0xc2606f0  mov ecx,0xF8
    // 0xc2606f5  call 0x9BC830
    // 0xc2606fa  nop
    // 0xc2606fb  jmp 0xC260436
    if (allocated1 == nullptr) {
        allocated1 = reinterpret_cast<AllocatedObject*>(::native::boundary::sub_9bc830(0xF8));
    }

    // 0xc260436..0xc26044f: init allocated1
    // 0xc260436  mov rax,0x100000001
    // 0xc260440  mov [rdi+8],rax
    // 0xc260444  lea rax,[0xF478670]
    // 0xc26044b  mov [rbp+0x20],rdi
    // 0xc26044f  mov [rdi],rax
    allocated1->field_8 = 0x100000001;
    allocated1->vtable = kVtablePtr1();

    // 0xc260452..0xc260477: Allocator 2 (size 0x60) via CFG thunk [0xF99FFA0]
    // 0xc260452  mov rcx,[0x1233E1A8]
    // 0xc260459  mov rax,[rcx]
    // 0xc26045c  mov rax,[rax+8]
    // 0xc260460  mov edx,0x60
    // 0xc260465  call qword ptr [0xF99FFA0]
    // 0xc26046b  nop
    // 0xc26046c  mov rdi,rax
    // 0xc26046f  test rax,rax
    // 0xc260472  je 0xC260700
    allocatorObj = *reinterpret_cast<void**>(kDataSlot1233E1A8Ptr());
    allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocatorVtable) + 8);
    allocated2 = reinterpret_cast<AllocatedObject2*>(allocFn(allocatorObj, 0x60));

    // 0xc260700..0xc26070b: retry via boundary sub_9bc830
    // 0xc260700  mov ecx,0x60
    // 0xc260705  call 0x9BC830
    // 0xc26070a  nop
    // 0xc26070b  jmp 0xC260478
    if (allocated2 == nullptr) {
        allocated2 = reinterpret_cast<AllocatedObject2*>(::native::boundary::sub_9bc830(0x60));
    }

    // 0xc260478..0xc2604be: init allocated2
    // 0xc260478  lea rax,[0xF478780]
    // 0xc26047f  mov [rdi],rax
    // 0xc260482  mov rax,[rbp-0x58]
    // 0xc260486  mov [rdi+8],rax
    // 0xc26048a  mov qword ptr [rdi+0x48],0
    allocated2->vtable = kVtablePtr2();
    allocated2->field_8 = frame58.timestampBase;
    allocated2->field_48 = nullptr;

    // 0xc260492..0xc2604bb: if savedRb != null: vcall slot0(savedRb, allocated2+0x10)
    // 0xc260492  mov rcx,[rbp-0x18]
    // 0xc260496  test rcx,rcx
    // 0xc260499  mov [rbp+0x18],rdi
    // 0xc26049d  je short 0xC2604BF
    // 0xc26049f  mov rdx,rdi
    // 0xc2604a2  add rdx,0x10
    // 0xc2604a6  mov rax,[rcx]
    // 0xc2604a9  mov rax,[rax]
    // 0xc2604ac  mov [rbp+8],rdx
    // 0xc2604b0  call qword ptr [0xF99FFA0]
    // 0xc2604b6  nop
    // 0xc2604b7  mov rdi,[rbp+0x18]
    // 0xc2604bb  mov [rdi+0x48],rax
    if (savedRb != nullptr) {
        // 0xc26049f..0xc2604bb: rdx = allocated2+0x10; slot0(savedRb, rdx) -> rax; [allocated2+0x48] = rax
        void* vtable = *reinterpret_cast<void**>(savedRb);
        using VTableFn0TwoArg = void* (*)(void* self, void* arg2);
        VTableFn0TwoArg vtableFn0 = *reinterpret_cast<VTableFn0TwoArg*>(vtable);
        void* slot0Res = vtableFn0(savedRb, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated2) + 0x10));
        allocated2->field_48 = slot0Res;
    }

    // 0xc2604bf..0xc2604c6: movups [rbp-0x10] -> allocated2+0x50 (16 bytes: arg2HasPtr + savedOutPtr)
    // 0xc2604bf  lea rax,[rbp-0x10]
    // 0xc2604c3  movups xmm0,[rax]
    // 0xc2604c6  movups [rdi+0x50],xmm0
    // frame58 layout: [rbp-0x10] = arg2HasPtr (byte), [rbp-8] = savedOutPtr
    // We need to pack these 16 bytes. Use a local struct.
    struct { uint8_t arg2HasPtr; uint8_t pad[7]; void* savedOutPtr; } copyData = { arg2HasPtr, {}, outPtr };
    __m128i xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&copyData));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated2) + 0x50), xmm0);

    // 0xc2604ca..0xc2604f3: zero allocated1 fields
    // 0xc2604ca  mov rbx,[rbp+0x20]
    // 0xc2604ce  mov dword ptr [rbx+0x10],0
    // 0xc2604d5  lea rcx,[rbx+0x18]
    // 0xc2604d9  xorps xmm6,xmm6
    // 0xc2604dc  movups [rbx+0x18],xmm6
    // 0xc2604e0  movups [rbx+0x28],xmm6
    // 0xc2604e4  movups [rbx+0x38],xmm6
    // 0xc2604e8  movups [rbx+0x48],xmm6
    // 0xc2604ec  mov qword ptr [rbx+0x58],0
    allocated1->field_8 = 0x100000001; // already set
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(allocated1) + 0x10) = 0;
    __m128i xmm6 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x18), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x28), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x38), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x48), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(allocated1) + 0x58) = 0;

    // 0xc2604f4: call sub_eec5860(rcx = allocated1+0x18, set at 0xc2604d5)
    // 0xc2604f4  call 0xEEC5860
    sub_eec5860(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0x18));

    // 0xc2604f9..0xc26052a: more zeroing + call sub_eec5870(allocated1+0x60, 2)
    // 0xc2604f9  lea rcx,[rbx+0x60]
    // 0xc2604fd  mov dword ptr [rbx+0x60],0
    // 0xc260504  movups [rbx+0x68],xmm6
    // 0xc260508  movups [rbx+0x78],xmm6
    // 0xc26050c  movups [rbx+0x88],xmm6
    // 0xc260513  movups [rbx+0x98],xmm6
    // 0xc26051a  mov qword ptr [rbx+0xA8],0
    // 0xc260525  mov edx,2
    // 0xc26052a  call 0xEEC5870
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(allocated1) + 0x60) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x68), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x78), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x88), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(allocated1) + 0x98), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(allocated1) + 0xA8) = 0;
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0x60), 2);

    // 0xc26052f..0xc26054d: lea rdx, [rbx+0xB0]; rbx->field_e8 = 0; vcall slot0(allocated2, rdx)
    // 0xc26052f  lea rdx,[rbx+0xB0]
    // 0xc260536  mov qword ptr [rbx+0xE8],0
    // 0xc260541  mov rax,[rdi]
    // 0xc260544  mov rax,[rax]
    // 0xc260547  mov rcx,rdi
    // 0xc26054a  mov [rbp+8],rdx
    // 0xc26054e  call qword ptr [0xF99FFA0]
    void* rdx_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0xB0);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocated1) + 0xE8) = nullptr;

    void* vtable2 = *reinterpret_cast<void**>(allocated2);
    using VTableFn0TwoArg2 = void* (*)(void* self, void* arg2);
    VTableFn0TwoArg2 vtableFn0_2 = *reinterpret_cast<VTableFn0TwoArg2*>(vtable2);
    // 0xc260547..0xc26054e: rcx = allocated2, rdx = allocated1+0xB0, call slot0 -> rax
    void* slot0Res2 = vtableFn0_2(allocated2, rdx_val);

    // 0xc260555..0xc26057a: allocated1->field_e8 = rax (return); allocated1+0x10 -> rdi; allocated1->field_f0=0; vcall slot4(allocated2, true)
    // 0xc260555  mov rbx,[rbp+0x20]
    // 0xc260559  mov rdi,rbx
    // 0xc26055c  add rdi,0x10
    // 0xc260560  mov [rbx+0xE8],rax
    // 0xc260567  mov byte ptr [rbx+0xF0],0
    // 0xc260572  mov rax,[rcx]
    // 0xc260575  mov rax,[rax+0x20]
    // 0xc260579  mov dl,1
    // 0xc26057b  call qword ptr [0xF99FFA0]
    // 0xc260560: [allocated1+0xE8] = rax (return of slot0 call above)
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocated1) + 0xE8) = slot0Res2;
    void* rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(allocated1) + 0x10);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(allocated1) + 0xF0) = 0;

    void* vtable3 = *reinterpret_cast<void**>(allocated2);
    VTableFn4 vtableFn4_2 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable3) + 0x20);
    vtableFn4_2(allocated2, true);

    // 0xc260581..0xc2605c5: futureA_ptr = rdi; oldCtrl = futureA_ctrl; futureA_ctrl = allocated1; refcount dec chain
    // 0xc260581  mov [rsi+0x88],rdi
    // 0xc260588  mov rdi,[rsi+0x90]
    // 0xc26058f  mov [rsi+0x90],rbx
    // 0xc260596  test rdi,rdi
    // 0xc260599  je short 0xC2605C6
    // 0xc26059b  lock dec dword ptr [rdi+8]
    // 0xc26059f  jne short 0xC2605C6
    // 0xc2605a1  mov rax,[rdi]
    // 0xc2605a4  mov rax,[rax]
    // 0xc2605a7  mov rcx,rdi
    // 0xc2605aa  call qword ptr [0xF99FFA0]
    // 0xc2605b0  lock dec dword ptr [rdi+0xC]
    // 0xc2605b4  jne short 0xC2605C6
    // 0xc2605b6  mov rax,[rdi]
    // 0xc2605b9  mov rax,[rax+8]
    // 0xc2605bd  mov rcx,rdi
    // 0xc2605c0  call qword ptr [0xF99FFA0]
    rsi->futureA_ptr = rdi_ptr;
    void* oldCtrl = rsi->futureA_ctrl;
    rsi->futureA_ctrl = allocated1;

    if (oldCtrl != nullptr) {
        // 0xc26059b..0xc26059f: lock dec [oldCtrl+8]; jne 0xC2605C6 (skips second dec AND second call)
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(oldCtrl) + 8);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref1)) == 0) {
            void* vtable = *reinterpret_cast<void**>(oldCtrl);
            VTableFn0 vtableFn0 = *reinterpret_cast<VTableFn0*>(vtable);
            vtableFn0(oldCtrl);
            // 0xc2605b0..0xc2605c0: lock dec [oldCtrl+0xC]; jne 0xC2605C6; slot1(oldCtrl)
            uint32_t* ref2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(oldCtrl) + 0xC);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref2)) == 0) {
                void* vtable2 = *reinterpret_cast<void**>(oldCtrl);
                VTableFn1 vtableFn1 = *reinterpret_cast<VTableFn1*>(reinterpret_cast<uintptr_t>(vtable2) + 8);
                vtableFn1(oldCtrl);
            }
        }
    }

    // 0xc2605c6..0xc2605e5: if savedRb != null: slot4(savedRb, flag) where flag = (savedRb != &[rbp-0x50])
    // 0xc2605c6  mov rcx,[rbp-0x18]
    // 0xc2605ca  test rcx,rcx
    // 0xc2605cd  je short 0xC2605E6
    // 0xc2605cf  lea rax,[rbp-0x50]
    // 0xc2605d3  cmp rcx,rax
    // 0xc2605d6  setne dl
    // 0xc2605d9  mov rax,[rcx]
    // 0xc2605dc  mov rax,[rax+0x20]
    // 0xc2605e0  call qword ptr [0xF99FFA0]
    if (savedRb != nullptr) {
        void* vtable = *reinterpret_cast<void**>(savedRb);
        VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        // lea rax,[rbp-0x50]: frame58 is based at [rbp-0x58], so [rbp-0x50] = &frame58 + 8
        bool flag = (savedRb != reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&frame58.timestampBase) + 8));
        vtableFn4(savedRb, flag);
    }

    // 0xc2605e6..0xc2606d3: mode check and final path
    // 0xc2605e6  cmp dword ptr [rsi+8],0
    // 0xc2605ea  je short 0xC260611
    if (rsi->mode == 0) {
        // 0xc260611..0xc26061d: call boundary::sub_76ee90(futureA_ctrl)
        // 0xc260611  mov rcx,[rsi+0x88]
        // 0xc260618  call 0x76EE90
        ::native::boundary::sub_76ee90(rsi->futureA_ptr);
    } else {
        // 0xc2605ec..0xc260610: somePtr path
        // 0xc2605ec  mov rdi,[rsi+0x138]
        // 0xc2605f3  test rdi,rdi
        // 0xc2605f6  je short 0xC260611
        // 0xc2605f8  mov rax,[rsi+0x90]
        // 0xc2605ff  test rax,rax
        // 0xc260602  je short 0xC260622
        // 0xc260604  lock inc dword ptr [rax+8]
        // 0xc260608  mov rax,[rsi+0x90]
        // 0xc26060f  jmp short 0xC260624
        // 0xc260611  mov rcx,[rsi+0x88]
        // 0xc260618  call 0x76EE90
        // 0xc26061d  jmp 0xC2606D4
        // 0xc260622  xor eax,eax
        // 0xc260624  mov rcx,[rsi+0x88]
        // 0xc26062b  lea rdx,[0xF478830]
        // 0xc260632  mov [rbp-0x58],rdx
        // 0xc260636  mov [rbp-0x50],rcx
        // 0xc26063a  mov [rbp-0x48],rax
        // 0xc26063e  lea rax,[rbp-0x58]
        // 0xc260642  mov [rbp-0x20],rax
        // 0xc260646  mov esi,1
        // 0xc26064b  lock xadd [rdi+0x90],rsi
        // 0xc260654  lea rcx,[rdi+0x98]
        // 0xc26065b  call 0xABD50
        // 0xc260661  test rax,rax
        // 0xc260664  je short 0xC260673
        // 0xc260666  lea rdx,[rbp-0x58]
        // 0xc26066a  mov rcx,rax
        // 0xc26066d  call 0xAC130
        // 0xc260673  lea rcx,[rdi+0x350]
        // 0xc26067a  call 0xEEC5B90
        // 0xc26067f  mov rax,[rdi+0x98]
        // 0xc260686  test rax,rax
        // 0xc260689  je short 0xC2606A5
        // 0xc26068b  nop [rax+rax]
        // 0xc260690  mov rcx,[rax+0x20]
        // 0xc260694  mov rcx,[rax+0x28]
        // 0xc260698  mov rcx,[rax+8]
        // 0xc26069c  lea rax,[rcx-8]
        // 0xc2606a0  test rcx,rcx
        // 0xc2606a3  jne short 0xC260690
        // 0xc2606a5  inc rsi
        // 0xc2606a8  mov rcx,rdi
        // 0xc2606ab  mov rdx,rsi
        // 0xc2606ae  call 0xC266BA0
        // 0xc2606b3  nop
        // 0xc2606b4  mov rcx,[rbp-0x20]
        // 0xc2606b8  test rcx,rcx
        // 0xc2606bb  je short 0xC2606D4
        // 0xc2606bd  lea rax,[rbp-0x58]
        // 0xc2606c1  cmp rcx,rax
        // 0xc2606c4  setne dl
        // 0xc2606c7  mov rax,[rcx]
        // 0xc2606ca  mov rax,[rax+0x20]
        // 0xc2606ce  call qword ptr [0xF99FFA0]
        void* somePtr = rsi->somePtr;
        if (somePtr == nullptr) {
            // 0xc2605f6 je 0xC260611: rcx = [rsi+0x88]; call sub_76ee90(futureA_ptr); jmp exit
            ::native::boundary::sub_76ee90(rsi->futureA_ptr);
        } else {
            void* ctrl = rsi->futureA_ctrl;
            if (ctrl != nullptr) {
                uint32_t* ref = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(ctrl) + 8);
                _InterlockedIncrement(reinterpret_cast<volatile long*>(ref));
            }

            // 0xc260624..0xc260642: frame58 = {vtable F478830, futureA_ptr, ctrlOr0}; frame58.savedPtr1 = &frame58
            frame58.timestampBase = reinterpret_cast<uint64_t>(kDataSlotF478830Ptr());
            *reinterpret_cast<void**>(reinterpret_cast<char*>(&frame58) + 8) = rsi->futureA_ptr;
            *reinterpret_cast<void**>(reinterpret_cast<char*>(&frame58) + 0x10) = ctrl;
            frame58.savedPtr1 = &frame58;

            uint32_t esi_val = 1;
            volatile long* counter = reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(somePtr) + 0x90);
            esi_val = static_cast<uint32_t>(_InterlockedExchangeAdd(counter, 1));

            // 0xc260654..0xc260672: sub_abd50(somePtr+0x98) -> sub_ac130
            void* tmp3 = reinterpret_cast<void*>(::native::helpers::sub_abd50(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(somePtr) + 0x98)));
            if (tmp3 != nullptr) ::native::helpers::sub_ac130(tmp3, &frame58);

            // 0xc260673..0xc26067a: call sub_eec5b90(somePtr+0x350)
            sub_eec5b90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(somePtr) + 0x350));

            // 0xc26067f..0xc2606a3: traverse list at somePtr+0x98
            // 0xc260690  mov rcx,[rax+0x20]
            // 0xc260694  mov rcx,[rax+0x28]
            // 0xc260698  mov rcx,[rax+8]
            // 0xc26069c  lea rax,[rcx-8]
            void* cur = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(somePtr) + 0x98);
            while (cur != nullptr) {
                volatile void* deadA = *reinterpret_cast<void* volatile*>(reinterpret_cast<uintptr_t>(cur) + 0x20);
                volatile void* deadB = *reinterpret_cast<void* volatile*>(reinterpret_cast<uintptr_t>(cur) + 0x28);
                (void)deadA;
                (void)deadB;
                void* nxt = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cur) + 0x8);
                cur = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nxt) - 8);
                if (nxt == nullptr) {
                    break;
                }
            }

            // 0xc2606a5..0xc2606ae: inc rsi (old xadd value + 1); mov rdx,rsi; call sub_c266ba0(somePtr, esi_val+1, r8_leftover)
            ::native::helpers::sub_c266ba0(somePtr, reinterpret_cast<void*>(static_cast<uintptr_t>(esi_val) + 1), 0);

            // 0xc2606b4..0xc2606ce: if frame58.savedPtr1 != null: flag = (savedPtr1 != &frame58); slot4
            if (frame58.savedPtr1 != nullptr) {
                void* vtable = *reinterpret_cast<void**>(frame58.savedPtr1);
                VTableFn4 vtableFn4 = *reinterpret_cast<VTableFn4*>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
                bool flag = (frame58.savedPtr1 != &frame58);
                vtableFn4(frame58.savedPtr1, flag);
            }
        }
    }

    // 0xc2606d4..0xc2606eb: epilogue
    return;
}

LIFT_FN(sub_c260050, "sub_c260050", 0xc260050, sub_c260050, nullptr);

} // namespace native::dragon
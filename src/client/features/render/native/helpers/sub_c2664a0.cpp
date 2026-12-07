// LIFT 0xc2664a0 size 0x426 1.26.62.01 sub_c2664a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2664a0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_8f1e10.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void sub_e938cb0(std::int32_t* pOnce);
void sub_e938d70(std::int32_t* pOnce);
int sub_e935740(void (*fn)());
std::uint32_t sub_eec58f0();
int sub_eec5ba0(void* cnd, void* mtx);
}

namespace native::helpers {

LIFT_FN(sub_c2664a0, "sub_c2664a0", 0xc2664a0, sub_c2664a0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2664a0, 0xc2668c6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc26650f  call 0x39A7D40
0xc266527  call 0xEEC58F0
0xc2665b6  call 0x39A7D40
0xc2665d6  call 0x8F1E10
0xc2665fa  call 0x77A2500
0xc26664b  call 0x39A7D40
0xc266665  call 0xEEC59F0
0xc2666b2  call 0xEEC5BA0
0xc2666c6  call 0xEEC5A10
0xc2666e3  call 0x77A2500
0xc266708  call 0x77A2500
0xc26672d  call 0xE938CB0
0xc266783  call 0x2FE330
0xc266790  call 0xE935740
0xc26679c  call 0xE938D70
0xc2667ad  call 0xE938CB0
0xc266803  call 0x2FE330
0xc266810  call 0xE935740
0xc26681c  call 0xE938D70
0xc26682b  call 0xEEC5A00
0xc266840  call 0xEEC5A00
0xc26684d  call 0xE938CB0
0xc2668a3  call 0x2FE330
0xc2668b0  call 0xE935740
0xc2668bc  call 0xE938D70
#endif

// Ranges: every instruction of [0xc2664a0, 0xc2668c6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_c2664a0(sub_c2664a0_rcx* self) {
    sub_c2664a0_rcx* rsi = self;
    std::uint8_t srcBuf[0x40]{}; // rbp-0x50..rbp-0x11
    std::uintptr_t traceSite1 = 0; // rbp-0x10
    std::uint8_t traceActive1 = 0; // rbp-0x08
    sub_77a2500_rdx traceOut1{};   // rbp+0x00..rbp+0x0f
    alignas(16) std::uint64_t traceInitGuid[2]{}; // rbp+0x10..rbp+0x1f
    alignas(16) std::uint64_t traceInitArg[2]{};  // rbp+0x20..rbp+0x2f
    std::uintptr_t traceSite2 = 0; // rbp+0x38
    std::uint64_t traceActive2 = 0; // rbp+0x40
    sub_77a2500_rdx traceOut2{};   // rbp+0x48..rbp+0x57

    std::uint32_t* threadIt = nullptr;
    std::uint32_t* threadEnd = nullptr;
    std::uint32_t curThreadId = 0;
    std::uint64_t initialWork = 0;
    std::uint64_t finalWork = 0;

    // 0xc2664a0..0xc2664e9: basic block 0
    // 0xc2664a0  push rbp
    // 0xc2664a1  push r15
    // 0xc2664a3  push r14
    // 0xc2664a5  push r12
    // 0xc2664a7  push rsi
    // 0xc2664a8  push rdi
    // 0xc2664a9  push rbx
    // 0xc2664aa  sub rsp,0xE0
    // 0xc2664b1  lea rbp,[rsp+0x80]
    // 0xc2664b9  mov qword ptr [rbp+0x58],0xFFFFFFFFFFFFFFFE
    // 0xc2664c1  mov rsi,rcx
    // 0xc2664c4  mov eax,[0x12AEBA68]
    // 0xc2664ca  mov ecx,[0x128767C8]
    // 0xc2664d0  mov rdx,gs:[0x58]
    // 0xc2664d9  mov rcx,[rdx+rcx*8]
    // 0xc2664dd  cmp eax,[rcx+4]
    // 0xc2664e3  jg 0xC266726
    L_0xc2664a0:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aeba68);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc266726;
    }

    // 0xc2664e9..0xc266527: basic block 1
    // 0xc2664e9  lea rcx,[0x12AEB930]
    // 0xc2664f0  mov [rbp-0x10],rcx
    // 0xc2664f4  mov byte ptr [rbp-8],0
    // 0xc2664f8  lea rdi,[rbp]
    // 0xc2664fc  mov qword ptr [rbp+8],0
    // 0xc266504  mov byte ptr [rbp-0x18],0
    // 0xc266508  lea r8,[rbp-0x50]
    // 0xc26650c  mov rdx,rdi
    // 0xc26650f  call 0x39A7D40
    // 0xc266514  mov [rbp-8],al
    // 0xc266517  mov rax,[rsi+0x3B8]
    // 0xc26651e  cmp rax,[rsi+0x3C0]
    // 0xc266525  je short 0xC26656B
    L_0xc2664e9:;
    traceSite1 = native::imageBase() + 0x12aeb930;
    traceActive1 = 0;
    traceOut1.f8 = 0;
    srcBuf[0x38] = 0;
    traceActive1 = static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite1), &traceOut1, srcBuf));
    if (rsi->f3b8 == rsi->f3c0) goto L_0xc26656b;

    // 0xc266527..0xc266543: basic block 2
    // 0xc266527  call 0xEEC58F0
    // 0xc26652c  mov rcx,[rsi+0x3B8]
    // 0xc266533  mov rdx,[rsi+0x3C0]
    // 0xc26653a  cmp rcx,rdx
    // 0xc26653d  je 0xC266600
    L_0xc266527:;
    curThreadId = sub_eec58f0();
    threadIt = rsi->f3b8;
    threadEnd = rsi->f3c0;
    if (threadIt == threadEnd) goto L_0xc266600;

    // 0xc266543..0xc266550: basic block 3
    // 0xc266543  nop [rax+rax]
    L_0xc266543:;

    // 0xc266550..0xc266554: basic block 4
    // 0xc266550  cmp [rcx],eax
    // 0xc266552  je short 0xC266562
    L_0xc266550:;
    if (*threadIt == curThreadId) goto L_0xc266562;

    // 0xc266554..0xc26655d: basic block 5
    // 0xc266554  add rcx,4
    // 0xc266558  cmp rcx,rdx
    // 0xc26655b  jne short 0xC266550
    L_0xc266554:;
    ++threadIt;
    if (threadIt != threadEnd) goto L_0xc266550;

    // 0xc26655d..0xc266562: basic block 6
    // 0xc26655d  jmp 0xC266600
    L_0xc26655d:;
    goto L_0xc266600;

    // 0xc266562..0xc26656b: basic block 7
    // 0xc266562  cmp rcx,rdx
    // 0xc266565  je 0xC266600
    L_0xc266562:;
    if (threadIt == threadEnd) goto L_0xc266600;

    // 0xc26656b..0xc266590: basic block 8
    // 0xc26656b  mov eax,[0x12AEBBA8]
    // 0xc266571  mov ecx,[0x128767C8]
    // 0xc266577  mov rdx,gs:[0x58]
    // 0xc266580  mov rcx,[rdx+rcx*8]
    // 0xc266584  cmp eax,[rcx+4]
    // 0xc26658a  jg 0xC266846
    L_0xc26656b:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aebba8);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc266846;
    }

    // 0xc266590..0xc2665d0: basic block 9
    // 0xc266590  lea rcx,[0x12AEBA70]
    // 0xc266597  mov [rbp+0x38],rcx
    // 0xc26659b  mov byte ptr [rbp+0x40],0
    // 0xc26659f  lea rbx,[rbp+0x48]
    // 0xc2665a3  mov qword ptr [rbp+0x50],0
    // 0xc2665ab  mov byte ptr [rbp-0x18],0
    // 0xc2665af  lea r8,[rbp-0x50]
    // 0xc2665b3  mov rdx,rbx
    // 0xc2665b6  call 0x39A7D40
    // 0xc2665bb  nop
    // 0xc2665bc  mov [rbp+0x40],al
    // 0xc2665bf  lea r14,[rbp-0x50]
    // 0xc2665c3  nop [rax+rax]
    L_0xc266590:;
    traceSite2 = native::imageBase() + 0x12aeba70;
    traceActive2 = (traceActive2 & ~0xFFULL);
    traceOut2.f8 = 0;
    srcBuf[0x38] = 0;
    traceActive2 = (traceActive2 & ~0xFFULL) | static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite2), &traceOut2, srcBuf));

    // 0xc2665d0..0xc2665e2: basic block 10
    // 0xc2665d0  mov rcx,rsi
    // 0xc2665d3  mov rdx,r14
    // 0xc2665d6  call 0x8F1E10
    // 0xc2665db  nop
    // 0xc2665dc  cmp byte ptr [rbp-0x50],0
    // 0xc2665e0  je short 0xC2665D0
    L_0xc2665d0:;
    sub_8f1e10(reinterpret_cast<sub_8f1e10_rcx*>(rsi), reinterpret_cast<sub_8f1e10_rdx*>(srcBuf));
    if (srcBuf[0] == 0) goto L_0xc2665d0;

    // 0xc2665e2..0xc2665e8: basic block 11
    // 0xc2665e2  cmp byte ptr [rbp+0x40],1
    // 0xc2665e6  jne short 0xC266600
    L_0xc2665e2:;
    if (static_cast<std::uint8_t>(traceActive2) != 1) goto L_0xc266600;

    // 0xc2665e8..0xc266600: basic block 12
    // 0xc2665e8  mov r8,[rbp+0x38]
    // 0xc2665ec  add r8,0x60
    // 0xc2665f0  lea rcx,[0x1244FD00]
    // 0xc2665f7  mov rdx,rbx
    // 0xc2665fa  call 0x77A2500
    // 0xc2665ff  nop
    L_0xc2665e8:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut2,
                reinterpret_cast<sub_77a2500_r8*>(traceSite2 + 0x60));

    // 0xc266600..0xc266625: basic block 13
    // 0xc266600  mov eax,[0x12AEBCE8]
    // 0xc266606  mov ecx,[0x128767C8]
    // 0xc26660c  mov rdx,gs:[0x58]
    // 0xc266615  mov rcx,[rdx+rcx*8]
    // 0xc266619  cmp eax,[rcx+4]
    // 0xc26661f  jg 0xC2667A6
    L_0xc266600:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aebce8);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc2667a6;
    }

    // 0xc266625..0xc266672: basic block 14
    // 0xc266625  lea rcx,[0x12AEBBB0]
    // 0xc26662c  mov [rbp+0x38],rcx
    // 0xc266630  mov byte ptr [rbp+0x40],0
    // 0xc266634  lea rbx,[rbp+0x48]
    // 0xc266638  mov qword ptr [rbp+0x50],0
    // 0xc266640  mov byte ptr [rbp-0x18],0
    // 0xc266644  lea r8,[rbp-0x50]
    // 0xc266648  mov rdx,rbx
    // 0xc26664b  call 0x39A7D40
    // 0xc266650  nop
    // 0xc266651  mov [rbp+0x40],al
    // 0xc266654  mov r12,[rsi+0x90]
    // 0xc26665b  lea r14,[rsi+0x300]
    // 0xc266662  mov rcx,r14
    // 0xc266665  call 0xEEC59F0
    // 0xc26666a  test eax,eax
    // 0xc26666c  jne 0xC266826
    L_0xc266625:;
    traceSite2 = native::imageBase() + 0x12aebbb0;
    traceActive2 = (traceActive2 & ~0xFFULL);
    traceOut2.f8 = 0;
    srcBuf[0x38] = 0;
    traceActive2 = (traceActive2 & ~0xFFULL) | static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite2), &traceOut2, srcBuf));
    initialWork = rsi->f90;
    if (native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(&rsi->f300)) != 0) goto L_0xc266826;

    // 0xc266672..0xc266682: basic block 15
    // 0xc266672  cmp dword ptr [rsi+0x34C],0x7FFFFFFF
    // 0xc26667c  je 0xC266831
    L_0xc266672:;
    if (rsi->f34c == 0x7FFFFFFF) goto L_0xc266831;

    // 0xc266682..0xc26668e: basic block 16
    // 0xc266682  mov rax,[rsi+0x90]
    // 0xc266689  test rax,rax
    // 0xc26668c  je short 0xC2666C3
    L_0xc266682:;
    if (rsi->f90 == 0) goto L_0xc2666c3;

    // 0xc26668e..0xc2666a0: basic block 17
    // 0xc26668e  lea r15,[rsi+0x350]
    // 0xc266695  nop [rax+rax]
    L_0xc26668e:;

    // 0xc2666a0..0xc2666ac: basic block 18
    // 0xc2666a0  mov rax,[rsi+0x90]
    // 0xc2666a7  cmp r12,rax
    // 0xc2666aa  jne short 0xC2666C3
    L_0xc2666a0:;
    if (initialWork != rsi->f90) goto L_0xc2666c3;

    // 0xc2666ac..0xc2666c3: basic block 19
    // 0xc2666ac  mov rcx,r15
    // 0xc2666af  mov rdx,r14
    // 0xc2666b2  call 0xEEC5BA0
    // 0xc2666b7  mov rax,[rsi+0x90]
    // 0xc2666be  test rax,rax
    // 0xc2666c1  jne short 0xC2666A0
    L_0xc2666ac:;
    sub_eec5ba0(&rsi->f350, &rsi->f300);
    if (rsi->f90 != 0) goto L_0xc2666a0;

    // 0xc2666c3..0xc2666d1: basic block 20
    // 0xc2666c3  mov rcx,r14
    // 0xc2666c6  call 0xEEC5A10
    // 0xc2666cb  cmp byte ptr [rbp+0x40],1
    // 0xc2666cf  jne short 0xC2666E9
    L_0xc2666c3:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(&rsi->f300));
    if (static_cast<std::uint8_t>(traceActive2) != 1) goto L_0xc2666e9;

    // 0xc2666d1..0xc2666e9: basic block 21
    // 0xc2666d1  mov r8,[rbp+0x38]
    // 0xc2666d5  add r8,0x60
    // 0xc2666d9  lea rcx,[0x1244FD00]
    // 0xc2666e0  mov rdx,rbx
    // 0xc2666e3  call 0x77A2500
    // 0xc2666e8  nop
    L_0xc2666d1:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut2,
                reinterpret_cast<sub_77a2500_r8*>(traceSite2 + 0x60));

    // 0xc2666e9..0xc2666f6: basic block 22
    // 0xc2666e9  mov rsi,[rsi+0x90]
    // 0xc2666f0  cmp byte ptr [rbp-8],1
    // 0xc2666f4  jne short 0xC26670E
    L_0xc2666e9:;
    finalWork = rsi->f90;
    if (traceActive1 != 1) goto L_0xc26670e;

    // 0xc2666f6..0xc26670e: basic block 23
    // 0xc2666f6  mov r8,[rbp-0x10]
    // 0xc2666fa  add r8,0x60
    // 0xc2666fe  lea rcx,[0x1244FD00]
    // 0xc266705  mov rdx,rdi
    // 0xc266708  call 0x77A2500
    // 0xc26670d  nop
    L_0xc2666f6:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut1,
                reinterpret_cast<sub_77a2500_r8*>(traceSite1 + 0x60));

    // 0xc26670e..0xc266726: basic block 24
    // 0xc26670e  test rsi,rsi
    // 0xc266711  sete al
    // 0xc266714  add rsp,0xE0
    // 0xc26671b  pop rbx
    // 0xc26671c  pop rdi
    // 0xc26671d  pop rsi
    // 0xc26671e  pop r12
    // 0xc266720  pop r14
    // 0xc266722  pop r15
    // 0xc266724  pop rbp
    // 0xc266725  ret
    L_0xc26670e:;
    return finalWork == 0;

    // 0xc266726..0xc26673f: basic block 25
    // 0xc266726  lea rcx,[0x12AEBA68]
    // 0xc26672d  call 0xE938CB0
    // 0xc266732  cmp dword ptr [0x12AEBA68],0xFFFFFFFF
    // 0xc266739  jne 0xC2664E9
    L_0xc266726:;
    sub_e938cb0(&native::gameData<std::int32_t>(0x12aeba68));
    if (native::gameData<std::int32_t>(0x12aeba68) != -1) goto L_0xc2664e9;

    // 0xc26673f..0xc2667a6: basic block 26
    // 0xc26673f  lea rax,[0xF5C5960]
    // 0xc266746  mov [rbp+0x38],rax
    // 0xc26674a  mov qword ptr [rbp+0x40],9
    // 0xc266752  movups xmm0,[0xF09B698]
    // 0xc266759  movaps [rbp+0x20],xmm0
    // 0xc26675d  lea rax,[0xF478690]
    // 0xc266764  mov [rsp+0x28],rax
    // 0xc266769  mov dword ptr [rsp+0x20],0
    // 0xc266771  lea rcx,[0x12AEB930]
    // 0xc266778  lea rdx,[rbp+0x20]
    // 0xc26677c  lea r9,[rbp+0x38]
    // 0xc266780  mov r8b,2
    // 0xc266783  call 0x2FE330
    // 0xc266788  nop
    // 0xc266789  lea rcx,[0xC266AB0]
    // 0xc266790  call 0xE935740
    // 0xc266795  lea rcx,[0x12AEBA68]
    // 0xc26679c  call 0xE938D70
    // 0xc2667a1  jmp 0xC2664E9
    L_0xc26673f:;
    traceSite2 = native::imageBase() + 0xf5c5960;
    traceActive2 = 9;
    std::memcpy(traceInitArg, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aeb930),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitArg),
               2,
               reinterpret_cast<sub_2fe330_r9*>(&traceSite2),
               0,
               reinterpret_cast<void*>(native::imageBase() + 0xf478690));
    sub_e935740(reinterpret_cast<void (*)()>(native::imageBase() + 0xc266ab0));
    sub_e938d70(&native::gameData<std::int32_t>(0x12aeba68));
    goto L_0xc2664e9;

    // 0xc2667a6..0xc2667bf: basic block 27
    // 0xc2667a6  lea rcx,[0x12AEBCE8]
    // 0xc2667ad  call 0xE938CB0
    // 0xc2667b2  cmp dword ptr [0x12AEBCE8],0xFFFFFFFF
    // 0xc2667b9  jne 0xC266625
    L_0xc2667a6:;
    sub_e938cb0(&native::gameData<std::int32_t>(0x12aebce8));
    if (native::gameData<std::int32_t>(0x12aebce8) != -1) goto L_0xc266625;

    // 0xc2667bf..0xc266826: basic block 28
    // 0xc2667bf  lea rax,[0xF5B3A95]
    // 0xc2667c6  mov [rbp+0x20],rax
    // 0xc2667ca  mov qword ptr [rbp+0x28],0x13
    // 0xc2667d2  movups xmm0,[0xF09B698]
    // 0xc2667d9  movaps [rbp+0x10],xmm0
    // 0xc2667dd  lea rax,[0xF4786D0]
    // 0xc2667e4  mov [rsp+0x28],rax
    // 0xc2667e9  mov dword ptr [rsp+0x20],0xFF0000
    // 0xc2667f1  lea rcx,[0x12AEBBB0]
    // 0xc2667f8  lea rdx,[rbp+0x10]
    // 0xc2667fc  lea r9,[rbp+0x20]
    // 0xc266800  mov r8b,2
    // 0xc266803  call 0x2FE330
    // 0xc266808  nop
    // 0xc266809  lea rcx,[0xC266AD0]
    // 0xc266810  call 0xE935740
    // 0xc266815  lea rcx,[0x12AEBCE8]
    // 0xc26681c  call 0xE938D70
    // 0xc266821  jmp 0xC266625
    L_0xc2667bf:;
    traceInitArg[0] = native::imageBase() + 0xf5b3a95;
    traceInitArg[1] = 0x13;
    std::memcpy(traceInitGuid, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aebbb0),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitGuid),
               2,
               reinterpret_cast<sub_2fe330_r9*>(traceInitArg),
               0xFF0000,
               reinterpret_cast<void*>(native::imageBase() + 0xf4786d0));
    sub_e935740(reinterpret_cast<void (*)()>(native::imageBase() + 0xc266ad0));
    sub_e938d70(&native::gameData<std::int32_t>(0x12aebce8));
    goto L_0xc266625;

    // 0xc266826..0xc266831: basic block 29
    // 0xc266826  mov ecx,5
    // 0xc26682b  call 0xEEC5A00
    // 0xc266830  nop
    L_0xc266826:;
    native::sub_eec5a00(5);

    // 0xc266831..0xc266846: basic block 30
    // 0xc266831  mov dword ptr [rsi+0x34C],0x7FFFFFFE
    // 0xc26683b  mov ecx,6
    // 0xc266840  call 0xEEC5A00
    // 0xc266845  nop
    L_0xc266831:;
    rsi->f34c = 0x7FFFFFFE;
    native::sub_eec5a00(6);

    // 0xc266846..0xc26685f: basic block 31
    // 0xc266846  lea rcx,[0x12AEBBA8]
    // 0xc26684d  call 0xE938CB0
    // 0xc266852  cmp dword ptr [0x12AEBBA8],0xFFFFFFFF
    // 0xc266859  jne 0xC266590
    L_0xc266846:;
    sub_e938cb0(&native::gameData<std::int32_t>(0x12aebba8));
    if (native::gameData<std::int32_t>(0x12aebba8) != -1) goto L_0xc266590;

    // 0xc26685f..0xc2668c6: basic block 32
    // 0xc26685f  lea rax,[0xF5B3725]
    // 0xc266866  mov [rbp+0x20],rax
    // 0xc26686a  mov qword ptr [rbp+0x28],0x15
    // 0xc266872  movups xmm0,[0xF09B698]
    // 0xc266879  movaps [rbp+0x10],xmm0
    // 0xc26687d  lea rax,[0xF4786B0]
    // 0xc266884  mov [rsp+0x28],rax
    // 0xc266889  mov dword ptr [rsp+0x20],0
    // 0xc266891  lea rcx,[0x12AEBA70]
    // 0xc266898  lea rdx,[rbp+0x10]
    // 0xc26689c  lea r9,[rbp+0x20]
    // 0xc2668a0  mov r8b,2
    // 0xc2668a3  call 0x2FE330
    // 0xc2668a8  nop
    // 0xc2668a9  lea rcx,[0xC266AC0]
    // 0xc2668b0  call 0xE935740
    // 0xc2668b5  lea rcx,[0x12AEBBA8]
    // 0xc2668bc  call 0xE938D70
    // 0xc2668c1  jmp 0xC266590
    L_0xc26685f:;
    traceInitArg[0] = native::imageBase() + 0xf5b3725;
    traceInitArg[1] = 0x15;
    std::memcpy(traceInitGuid, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aeba70),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitGuid),
               2,
               reinterpret_cast<sub_2fe330_r9*>(traceInitArg),
               0,
               reinterpret_cast<void*>(native::imageBase() + 0xf4786b0));
    sub_e935740(reinterpret_cast<void (*)()>(native::imageBase() + 0xc266ac0));
    sub_e938d70(&native::gameData<std::int32_t>(0x12aebba8));
    goto L_0xc266590;
}

} // namespace native::helpers

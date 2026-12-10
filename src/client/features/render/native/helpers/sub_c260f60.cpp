// LIFT 0xc260f60 size 0x426 1.26.62.01 sub_c260f60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c260f60.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_8f1e10.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"


namespace native::helpers {

LIFT_FN(sub_c260f60, "sub_c260f60", 0xc260f60, sub_c260f60, nullptr);

// Verbatim call instructions from the disassembly of [0xc260f60, 0xc261386) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc260fcf  call 0x39A7D40
0xc260fe7  call 0xEEC58F0
0xc261076  call 0x39A7D40
0xc261096  call 0x8F1E10
0xc2610ba  call 0x77A2500
0xc26110b  call 0x39A7D40
0xc261125  call 0xEEC59F0
0xc261172  call 0xEEC5BA0
0xc261186  call 0xEEC5A10
0xc2611a3  call 0x77A2500
0xc2611c8  call 0x77A2500
0xc2611ed  call 0xE938CB0
0xc261243  call 0x2FE330
0xc261250  call 0xE935740
0xc26125c  call 0xE938D70
0xc26126d  call 0xE938CB0
0xc2612c3  call 0x2FE330
0xc2612d0  call 0xE935740
0xc2612dc  call 0xE938D70
0xc2612eb  call 0xEEC5A00
0xc261300  call 0xEEC5A00
0xc26130d  call 0xE938CB0
0xc261363  call 0x2FE330
0xc261370  call 0xE935740
0xc26137c  call 0xE938D70
#endif

// Ranges: every instruction of [0xc260f60, 0xc261386) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Layout note: the offsetof() static_assert layout checks for sub_c260f60_rcx/rbp/rsp live in
// sub_c260f60.h (the header pins every field offset with static_assert).

// rbp+0x38 holds the trace-site pointer and rbp+0x40 the active/len word; they are
// passed as one 16-byte object (r9) to sub_2fe330, so model them as one struct.
struct sub_c260f60_trace_site {
    std::uintptr_t site;
    std::uint64_t flag;
};

bool sub_c260f60(sub_c260f60_rcx* self) {
    sub_c260f60_rcx* rsi = self;
    std::uint8_t srcBuf[0x40]{}; // rbp-0x50..rbp-0x11 scope object
    std::uintptr_t traceSite1 = 0; // rbp-0x10
    std::uint8_t traceActive1 = 0; // rbp-0x08
    sub_77a2500_rdx traceOut1{};   // rbp+0x00..rbp+0x0f
    alignas(16) std::uint64_t traceInitGuid[2]{}; // rbp+0x10..rbp+0x1f
    alignas(16) std::uint64_t traceInitArg[2]{};  // rbp+0x20..rbp+0x2f
    sub_c260f60_trace_site traceSite2{}; // rbp+0x38..rbp+0x47
    sub_77a2500_rdx traceOut2{};   // rbp+0x48..rbp+0x57

    std::uint32_t* threadIt = nullptr;
    std::uint32_t* threadEnd = nullptr;
    std::uint32_t curThreadId = 0;
    std::uint64_t initialWork = 0;
    std::uint64_t finalWork = 0;

    // Boundary calls: these os/init routines are not lifted in this unit, so every
    // call is routed through native::Boundary exactly as the framework requires.
    static native::Boundary<void, std::int32_t*> b_onceHeader{"sub_e938cb0"};
    static native::Boundary<void, std::int32_t*> b_onceFooter{"sub_e938d70"};
    static native::Boundary<int, void (*)()> b_createWait{"sub_e935740"};
    static native::Boundary<std::uint32_t> b_threadId{"sub_eec58f0"};
    static native::Boundary<int, void*, void*> b_cndWait{"sub_eec5ba0"};
    // sub_eec5a00 is a [[noreturn]] tail-jump thunk; calling the noreturn declaration
    // would let the compiler delete every block after it (the emulator does return).
    static native::Boundary<void, int> b_throw{"sub_eec5a00"};

    // 0xc260f60..0xc260fa9: basic block 0
    // 0xc260f60  push rbp
    // 0xc260f61  push r15
    // 0xc260f63  push r14
    // 0xc260f65  push r12
    // 0xc260f67  push rsi
    // 0xc260f68  push rdi
    // 0xc260f69  push rbx
    // 0xc260f6a  sub rsp,0xE0
    // 0xc260f71  lea rbp,[rsp+0x80]
    // 0xc260f79  mov qword ptr [rbp+0x58],0xFFFFFFFFFFFFFFFE
    // 0xc260f81  mov rsi,rcx
    // 0xc260f84  mov eax,[0x12AEB428]
    // 0xc260f8a  mov ecx,[0x128767C8]
    // 0xc260f90  mov rdx,gs:[0x58]
    // 0xc260f99  mov rcx,[rdx+rcx*8]
    // 0xc260f9d  cmp eax,[rcx+4]
    // 0xc260fa3  jg 0xC2611E6
    L_0xc260f60:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aeb428);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc2611e6;
    }

    // 0xc260fa9..0xc260fe7: basic block 1
    // 0xc260fa9  lea rcx,[0x12AEB2F0]
    // 0xc260fb0  mov [rbp-0x10],rcx
    // 0xc260fb4  mov byte ptr [rbp-8],0
    // 0xc260fb8  lea rdi,[rbp]
    // 0xc260fbc  mov qword ptr [rbp+8],0
    // 0xc260fc4  mov byte ptr [rbp-0x18],0
    // 0xc260fc8  lea r8,[rbp-0x50]
    // 0xc260fcc  mov rdx,rdi
    // 0xc260fcf  call 0x39A7D40
    // 0xc260fd4  mov [rbp-8],al
    // 0xc260fd7  mov rax,[rsi+0x3B8]
    // 0xc260fde  cmp rax,[rsi+0x3C0]
    // 0xc260fe5  je short 0xC26102B
    L_0xc260fa9:;
    traceSite1 = native::imageBase() + 0x12aeb2f0;
    traceActive1 = 0;
    traceOut1.f8 = 0;
    srcBuf[0x38] = 0;
    traceActive1 = static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite1), &traceOut1, srcBuf));
    if (rsi->f3b8 == rsi->f3c0) goto L_0xc26102b;

    // 0xc260fe7..0xc261003: basic block 2
    // 0xc260fe7  call 0xEEC58F0
    // 0xc260fec  mov rcx,[rsi+0x3B8]
    // 0xc260ff3  mov rdx,[rsi+0x3C0]
    // 0xc260ffa  cmp rcx,rdx
    // 0xc260ffd  je 0xC2610C0
    L_0xc260fe7:;
    curThreadId = b_threadId();
    threadIt = rsi->f3b8;
    threadEnd = rsi->f3c0;
    if (threadIt == threadEnd) goto L_0xc2610c0;

    // 0xc261003..0xc261010: basic block 3
    // 0xc261003  nop [rax+rax]
    L_0xc261003:;

    // 0xc261010..0xc261014: basic block 4
    // 0xc261010  cmp [rcx],eax
    // 0xc261012  je short 0xC261022
    L_0xc261010:;
    if (*threadIt == curThreadId) goto L_0xc261022;

    // 0xc261014..0xc26101d: basic block 5
    // 0xc261014  add rcx,4
    // 0xc261018  cmp rcx,rdx
    // 0xc26101b  jne short 0xC261010
    L_0xc261014:;
    ++threadIt;
    if (threadIt != threadEnd) goto L_0xc261010;

    // 0xc26101d..0xc261022: basic block 6
    // 0xc26101d  jmp 0xC2610C0
    L_0xc26101d:;
    goto L_0xc2610c0;

    // 0xc261022..0xc26102b: basic block 7
    // 0xc261022  cmp rcx,rdx
    // 0xc261025  je 0xC2610C0
    L_0xc261022:;
    if (threadIt == threadEnd) goto L_0xc2610c0;

    // 0xc26102b..0xc261050: basic block 8
    // 0xc26102b  mov eax,[0x12AEB568]
    // 0xc261031  mov ecx,[0x128767C8]
    // 0xc261037  mov rdx,gs:[0x58]
    // 0xc261040  mov rcx,[rdx+rcx*8]
    // 0xc261044  cmp eax,[rcx+4]
    // 0xc26104a  jg 0xC261306
    L_0xc26102b:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aeb568);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc261306;
    }

    // 0xc261050..0xc261090: basic block 9
    // 0xc261050  lea rcx,[0x12AEB430]
    // 0xc261057  mov [rbp+0x38],rcx
    // 0xc26105b  mov byte ptr [rbp+0x40],0
    // 0xc26105f  lea rbx,[rbp+0x48]
    // 0xc261063  mov qword ptr [rbp+0x50],0
    // 0xc26106b  mov byte ptr [rbp-0x18],0
    // 0xc26106f  lea r8,[rbp-0x50]
    // 0xc261073  mov rdx,rbx
    // 0xc261076  call 0x39A7D40
    // 0xc26107b  nop
    // 0xc26107c  mov [rbp+0x40],al
    // 0xc26107f  lea r14,[rbp-0x50]
    // 0xc261083  nop [rax+rax]
    L_0xc261050:;
    traceSite2.site = native::imageBase() + 0x12aeb430;
    traceSite2.flag = (traceSite2.flag & ~0xFFULL);
    traceOut2.f8 = 0;
    srcBuf[0x38] = 0;
    traceSite2.flag = (traceSite2.flag & ~0xFFULL) | static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite2.site), &traceOut2, srcBuf));

    // 0xc261090..0xc2610a2: basic block 10
    // 0xc261090  mov rcx,rsi
    // 0xc261093  mov rdx,r14
    // 0xc261096  call 0x8F1E10
    // 0xc26109b  nop
    // 0xc26109c  cmp byte ptr [rbp-0x50],0
    // 0xc2610a0  je short 0xC261090
    L_0xc261090:;
    sub_8f1e10(reinterpret_cast<sub_8f1e10_rcx*>(rsi), reinterpret_cast<sub_8f1e10_rdx*>(srcBuf));
    if (srcBuf[0] == 0) goto L_0xc261090;

    // 0xc2610a2..0xc2610a8: basic block 11
    // 0xc2610a2  cmp byte ptr [rbp+0x40],1
    // 0xc2610a6  jne short 0xC2610C0
    L_0xc2610a2:;
    if (static_cast<std::uint8_t>(traceSite2.flag) != 1) goto L_0xc2610c0;

    // 0xc2610a8..0xc2610c0: basic block 12
    // 0xc2610a8  mov r8,[rbp+0x38]
    // 0xc2610ac  add r8,0x60
    // 0xc2610b0  lea rcx,[0x1244FD00]
    // 0xc2610b7  mov rdx,rbx
    // 0xc2610ba  call 0x77A2500
    // 0xc2610bf  nop
    L_0xc2610a8:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut2,
                reinterpret_cast<sub_77a2500_r8*>(traceSite2.site + 0x60));

    // 0xc2610c0..0xc2610e5: basic block 13
    // 0xc2610c0  mov eax,[0x12AEB6A8]
    // 0xc2610c6  mov ecx,[0x128767C8]
    // 0xc2610cc  mov rdx,gs:[0x58]
    // 0xc2610d5  mov rcx,[rdx+rcx*8]
    // 0xc2610d9  cmp eax,[rcx+4]
    // 0xc2610df  jg 0xC261266
    L_0xc2610c0:;
    {
        std::int32_t guard = native::gameData<std::int32_t>(0x12aeb6a8);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767c8);
        auto* tlsArray = reinterpret_cast<const std::uintptr_t*>(__readgsqword(0x58));
        auto* tlsBlock = reinterpret_cast<const std::int32_t*>(tlsArray[tlsIdx]);
        if (guard > tlsBlock[1]) goto L_0xc261266;
    }

    // 0xc2610e5..0xc261132: basic block 14
    // 0xc2610e5  lea rcx,[0x12AEB570]
    // 0xc2610ec  mov [rbp+0x38],rcx
    // 0xc2610f0  mov byte ptr [rbp+0x40],0
    // 0xc2610f4  lea rbx,[rbp+0x48]
    // 0xc2610f8  mov qword ptr [rbp+0x50],0
    // 0xc261100  mov byte ptr [rbp-0x18],0
    // 0xc261104  lea r8,[rbp-0x50]
    // 0xc261108  mov rdx,rbx
    // 0xc26110b  call 0x39A7D40
    // 0xc261110  nop
    // 0xc261111  mov [rbp+0x40],al
    // 0xc261114  mov r12,[rsi+0x90]
    // 0xc26111b  lea r14,[rsi+0x300]
    // 0xc261122  mov rcx,r14
    // 0xc261125  call 0xEEC59F0
    // 0xc26112a  test eax,eax
    // 0xc26112c  jne 0xC2612E6
    L_0xc2610e5:;
    traceSite2.site = native::imageBase() + 0x12aeb570;
    traceSite2.flag = (traceSite2.flag & ~0xFFULL);
    traceOut2.f8 = 0;
    srcBuf[0x38] = 0;
    traceSite2.flag = (traceSite2.flag & ~0xFFULL) | static_cast<std::uint8_t>(
        sub_39a7d40(reinterpret_cast<void*>(traceSite2.site), &traceOut2, srcBuf));
    initialWork = rsi->f90;
    if (native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(&rsi->f300)) != 0) goto L_0xc2612e6;

    // 0xc261132..0xc261142: basic block 15
    // 0xc261132  cmp dword ptr [rsi+0x34C],0x7FFFFFFF
    // 0xc26113c  je 0xC2612F1
    L_0xc261132:;
    if (rsi->f34c == 0x7FFFFFFF) goto L_0xc2612f1;

    // 0xc261142..0xc26114e: basic block 16
    // 0xc261142  mov rax,[rsi+0x90]
    // 0xc261149  test rax,rax
    // 0xc26114c  je short 0xC261183
    L_0xc261142:;
    if (rsi->f90 == 0) goto L_0xc261183;

    // 0xc26114e..0xc261160: basic block 17
    // 0xc26114e  lea r15,[rsi+0x350]
    // 0xc261155  nop [rax+rax]
    L_0xc26114e:;

    // 0xc261160..0xc26116c: basic block 18
    // 0xc261160  mov rax,[rsi+0x90]
    // 0xc261167  cmp r12,rax
    // 0xc26116a  jne short 0xC261183
    L_0xc261160:;
    if (initialWork != rsi->f90) goto L_0xc261183;

    // 0xc26116c..0xc261183: basic block 19
    // 0xc26116c  mov rcx,r15
    // 0xc26116f  mov rdx,r14
    // 0xc261172  call 0xEEC5BA0
    // 0xc261177  mov rax,[rsi+0x90]
    // 0xc26117e  test rax,rax
    // 0xc261181  jne short 0xC261160
    L_0xc26116c:;
    b_cndWait(&rsi->f350, &rsi->f300);
    if (rsi->f90 != 0) goto L_0xc261160;

    // 0xc261183..0xc261191: basic block 20
    // 0xc261183  mov rcx,r14
    // 0xc261186  call 0xEEC5A10
    // 0xc26118b  cmp byte ptr [rbp+0x40],1
    // 0xc26118f  jne short 0xC2611A9
    L_0xc261183:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(&rsi->f300));
    if (static_cast<std::uint8_t>(traceSite2.flag) != 1) goto L_0xc2611a9;

    // 0xc261191..0xc2611a9: basic block 21
    // 0xc261191  mov r8,[rbp+0x38]
    // 0xc261195  add r8,0x60
    // 0xc261199  lea rcx,[0x1244FD00]
    // 0xc2611a0  mov rdx,rbx
    // 0xc2611a3  call 0x77A2500
    // 0xc2611a8  nop
    L_0xc261191:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut2,
                reinterpret_cast<sub_77a2500_r8*>(traceSite2.site + 0x60));

    // 0xc2611a9..0xc2611b6: basic block 22
    // 0xc2611a9  mov rsi,[rsi+0x90]
    // 0xc2611b0  cmp byte ptr [rbp-8],1
    // 0xc2611b4  jne short 0xC2611CE
    L_0xc2611a9:;
    finalWork = rsi->f90;
    if (traceActive1 != 1) goto L_0xc2611ce;

    // 0xc2611b6..0xc2611ce: basic block 23
    // 0xc2611b6  mov r8,[rbp-0x10]
    // 0xc2611ba  add r8,0x60
    // 0xc2611be  lea rcx,[0x1244FD00]
    // 0xc2611c5  mov rdx,rdi
    // 0xc2611c8  call 0x77A2500
    // 0xc2611cd  nop
    L_0xc2611b6:;
    sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244fd00),
                &traceOut1,
                reinterpret_cast<sub_77a2500_r8*>(traceSite1 + 0x60));

    // 0xc2611ce..0xc2611e6: basic block 24
    // 0xc2611ce  test rsi,rsi
    // 0xc2611d1  sete al
    // 0xc2611d4  add rsp,0xE0
    // 0xc2611db  pop rbx
    // 0xc2611dc  pop rdi
    // 0xc2611dd  pop rsi
    // 0xc2611de  pop r12
    // 0xc2611e0  pop r14
    // 0xc2611e2  pop r15
    // 0xc2611e4  pop rbp
    // 0xc2611e5  ret
    L_0xc2611ce:;
    return finalWork == 0;

    // 0xc2611e6..0xc2611ff: basic block 25
    // 0xc2611e6  lea rcx,[0x12AEB428]
    // 0xc2611ed  call 0xE938CB0
    // 0xc2611f2  cmp dword ptr [0x12AEB428],0xFFFFFFFF
    // 0xc2611f9  jne 0xC260FA9
    L_0xc2611e6:;
    b_onceHeader(&native::gameData<std::int32_t>(0x12aeb428));
    if (native::gameData<std::int32_t>(0x12aeb428) != -1) goto L_0xc260fa9;

    // 0xc2611ff..0xc261266: basic block 26
    // 0xc2611ff  lea rax,[0xF5C5960]
    // 0xc261206  mov [rbp+0x38],rax
    // 0xc26120a  mov qword ptr [rbp+0x40],9
    // 0xc261212  movups xmm0,[0xF09B698]
    // 0xc261219  movaps [rbp+0x20],xmm0
    // 0xc26121d  lea rax,[0xF478328]
    // 0xc261224  mov [rsp+0x28],rax
    // 0xc261229  mov dword ptr [rsp+0x20],0
    // 0xc261231  lea rcx,[0x12AEB2F0]
    // 0xc261238  lea rdx,[rbp+0x20]
    // 0xc26123c  lea r9,[rbp+0x38]
    // 0xc261240  mov r8b,2
    // 0xc261243  call 0x2FE330
    // 0xc261248  nop
    // 0xc261249  lea rcx,[0xC261570]
    // 0xc261250  call 0xE935740
    // 0xc261255  lea rcx,[0x12AEB428]
    // 0xc26125c  call 0xE938D70
    // 0xc261261  jmp 0xC260FA9
    L_0xc2611ff:;
    traceSite2.site = native::imageBase() + 0xf5c5960;
    traceSite2.flag = 9;
    std::memcpy(traceInitArg, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aeb2f0),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitArg),
               2,
               reinterpret_cast<sub_2fe330_r9*>(&traceSite2),
               0,
               reinterpret_cast<void*>(native::imageBase() + 0xf478328));
    b_createWait(reinterpret_cast<void (*)()>(native::imageBase() + 0xc261570));
    b_onceFooter(&native::gameData<std::int32_t>(0x12aeb428));
    goto L_0xc260fa9;

    // 0xc261266..0xc26127f: basic block 27
    // 0xc261266  lea rcx,[0x12AEB6A8]
    // 0xc26126d  call 0xE938CB0
    // 0xc261272  cmp dword ptr [0x12AEB6A8],0xFFFFFFFF
    // 0xc261279  jne 0xC2610E5
    L_0xc261266:;
    b_onceHeader(&native::gameData<std::int32_t>(0x12aeb6a8));
    if (native::gameData<std::int32_t>(0x12aeb6a8) != -1) goto L_0xc2610e5;

    // 0xc26127f..0xc2612e6: basic block 28
    // 0xc26127f  lea rax,[0xF5B3A95]
    // 0xc261286  mov [rbp+0x20],rax
    // 0xc26128a  mov qword ptr [rbp+0x28],0x13
    // 0xc261292  movups xmm0,[0xF09B698]
    // 0xc261299  movaps [rbp+0x10],xmm0
    // 0xc26129d  lea rax,[0xF478368]
    // 0xc2612a4  mov [rsp+0x28],rax
    // 0xc2612a9  mov dword ptr [rsp+0x20],0xFF0000
    // 0xc2612b1  lea rcx,[0x12AEB570]
    // 0xc2612b8  lea rdx,[rbp+0x10]
    // 0xc2612bc  lea r9,[rbp+0x20]
    // 0xc2612c0  mov r8b,2
    // 0xc2612c3  call 0x2FE330
    // 0xc2612c8  nop
    // 0xc2612c9  lea rcx,[0xC261590]
    // 0xc2612d0  call 0xE935740
    // 0xc2612d5  lea rcx,[0x12AEB6A8]
    // 0xc2612dc  call 0xE938D70
    // 0xc2612e1  jmp 0xC2610E5
    L_0xc26127f:;
    traceInitArg[0] = native::imageBase() + 0xf5b3a95;
    traceInitArg[1] = 0x13;
    std::memcpy(traceInitGuid, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aeb570),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitGuid),
               2,
               reinterpret_cast<sub_2fe330_r9*>(traceInitArg),
               0xFF0000,
               reinterpret_cast<void*>(native::imageBase() + 0xf478368));
    b_createWait(reinterpret_cast<void (*)()>(native::imageBase() + 0xc261590));
    b_onceFooter(&native::gameData<std::int32_t>(0x12aeb6a8));
    goto L_0xc2610e5;

    // 0xc2612e6..0xc2612f1: basic block 29
    // 0xc2612e6  mov ecx,5
    // 0xc2612eb  call 0xEEC5A00
    // 0xc2612f0  nop
    L_0xc2612e6:;
    b_throw(5);

    // 0xc2612f1..0xc261306: basic block 30
    // 0xc2612f1  mov dword ptr [rsi+0x34C],0x7FFFFFFE
    // 0xc2612fb  mov ecx,6
    // 0xc261300  call 0xEEC5A00
    // 0xc261305  nop
    L_0xc2612f1:;
    rsi->f34c = 0x7FFFFFFE;
    b_throw(6);

    // 0xc261306..0xc26131f: basic block 31
    // 0xc261306  lea rcx,[0x12AEB568]
    // 0xc26130d  call 0xE938CB0
    // 0xc261312  cmp dword ptr [0x12AEB568],0xFFFFFFFF
    // 0xc261319  jne 0xC261050
    L_0xc261306:;
    b_onceHeader(&native::gameData<std::int32_t>(0x12aeb568));
    if (native::gameData<std::int32_t>(0x12aeb568) != -1) goto L_0xc261050;

    // 0xc26131f..0xc261386: basic block 32
    // 0xc26131f  lea rax,[0xF5B3725]
    // 0xc261326  mov [rbp+0x20],rax
    // 0xc26132a  mov qword ptr [rbp+0x28],0x15
    // 0xc261332  movups xmm0,[0xF09B698]
    // 0xc261339  movaps [rbp+0x10],xmm0
    // 0xc26133d  lea rax,[0xF478348]
    // 0xc261344  mov [rsp+0x28],rax
    // 0xc261349  mov dword ptr [rsp+0x20],0
    // 0xc261351  lea rcx,[0x12AEB430]
    // 0xc261358  lea rdx,[rbp+0x10]
    // 0xc26135c  lea r9,[rbp+0x20]
    // 0xc261360  mov r8b,2
    // 0xc261363  call 0x2FE330
    // 0xc261368  nop
    // 0xc261369  lea rcx,[0xC261580]
    // 0xc261370  call 0xE935740
    // 0xc261375  lea rcx,[0x12AEB568]
    // 0xc26137c  call 0xE938D70
    // 0xc261381  jmp 0xC261050
    L_0xc26131f:;
    traceInitArg[0] = native::imageBase() + 0xf5b3725;
    traceInitArg[1] = 0x15;
    std::memcpy(traceInitGuid, &native::gameData<std::uint8_t>(0xf09b698), 16);
    sub_2fe330(&native::gameData<sub_2fe330_rcx>(0x12aeb430),
               reinterpret_cast<const sub_2fe330_rdx*>(traceInitGuid),
               2,
               reinterpret_cast<sub_2fe330_r9*>(traceInitArg),
               0,
               reinterpret_cast<void*>(native::imageBase() + 0xf478348));
    b_createWait(reinterpret_cast<void (*)()>(native::imageBase() + 0xc261580));
    b_onceFooter(&native::gameData<std::int32_t>(0x12aeb568));
    goto L_0xc261050;
}

} // namespace native::helpers

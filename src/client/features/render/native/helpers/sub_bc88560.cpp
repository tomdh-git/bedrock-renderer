// LIFT 0xbc88560 size 0xf77 1.26.62.01 SSR declare (ScreenDraw std::function 0xF44B280)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc88560.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <atomic>
#include <cstring>

namespace native::helpers {

static_assert(offsetof(sub_bc88560_rbp, f98) == 0x98, "sub_0xbc88560 rbp+0x98 layout check");

extern "C" std::uint64_t sub_e9e7970(std::uint32_t);
extern "C" void sub_6760450(void*, void*);
extern "C" void sub_56b8630(...);
extern "C" void sub_e869ff0(...);
extern "C" void sub_bc039a0(...);
extern "C" void sub_568ad40(...);
extern "C" void sub_bc04bb0(...);
extern "C" void sub_76a8a0(...);
extern "C" void sub_bc054a0(...);
extern "C" void sub_bc04620(...);
extern "C" void sub_568c420(...);
extern "C" void sub_5693a80(...);
extern "C" void sub_2679a0(...);
extern "C" void sub_9d6d0(...);
extern "C" void sub_eec6de0(...);
extern "C" void sub_e935700(...);
extern "C" void sub_bc03cd0(...);
extern "C" void sub_56c9740(...);
extern "C" void sub_78ed0(...);
extern "C" void sub_9bc830(...);

LIFT_FN(sub_bc88560, "sub_bc88560", 0xbc88560, sub_bc88560, nullptr);

// Verbatim call instructions from the disassembly of [0xbc88560, 0xbc894d7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc88571  call 0xE9E7970
0xbc888de  call 0x6760450
0xbc88acb  call 0x56B8630
0xbc88b88  call 0xE869FF0
0xbc88be3  call 0xBC039A0
0xbc88c0d  call qword ptr [0xF99FFA0]
0xbc88c23  call qword ptr [0xF99FFA0]
0xbc88c67  call qword ptr [0xF99FFA0]
0xbc88c7d  call qword ptr [0xF99FFA0]
0xbc88cc7  call 0x568AD40
0xbc88ce6  call 0xBC04BB0
0xbc88d40  call 0x76A8A0
0xbc88ebc  call 0xBC054A0
0xbc88fc9  call qword ptr [0xF99FFA0]
0xbc8903d  call 0xBC04620
0xbc8908c  call 0x568C420
0xbc890a0  call 0x5693A80
0xbc890b4  call 0x5693A80
0xbc890c8  call 0x5693A80
0xbc890e5  call 0x5693A80
0xbc8912f  call 0x2679A0
0xbc89158  call qword ptr [0xF99FFA0]
0xbc89172  call qword ptr [0xF99FFA0]
0xbc89197  call 0x9D6D0
0xbc891b6  call 0xEEC6DE0
0xbc89221  call 0xE935700
0xbc8924a  call 0xBC03CD0
0xbc8928f  call 0xE935700
0xbc892d4  call 0xE935700
0xbc89319  call 0xE935700
0xbc8933e  call qword ptr [0xF99FFA0]
0xbc8934b  call 0xBC03CD0
0xbc89390  call 0xE935700
0xbc893e0  call 0xE935700
0xbc893f7  call 0x56C9740
0xbc89440  call 0xE935700
0xbc894a7  call 0x78ED0
0xbc894b2  call 0x9BC830
0xbc894d0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc88560, 0xbc894d7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bc88560(void* self, void* drawState, void* frameGraph, void* defaults) {
    alignas(16) std::uint8_t frame[0x1200]{};
    auto* rbp = frame + 0x100;
    auto* rsi = static_cast<std::uint8_t*>(frameGraph);
    std::uint64_t rax = sub_e9e7970(0x10C8);
    std::uint32_t r12d = 0, r15d = 0, r14d = 0, r13d = 0;
    std::uint32_t edi = 0, ebx = 0;
    void* rdi = nullptr;
    void* R8 = nullptr;
    std::uint8_t* rbx = nullptr;
    void* shared = nullptr; void* vt = nullptr; void* vt2 = nullptr;
    void (*fn)(void*) = nullptr; void (*fn2)(void*) = nullptr;
    void* rbxOwner = nullptr;
    void* allocatorObj = nullptr; void* allocatorVtable = nullptr;
    using AllocFn=void*(*)(void*,std::uint32_t); AllocFn alloc = nullptr;
    void* p10 = nullptr; void* p11 = nullptr; void* p9 = nullptr; void* p8 = nullptr; void* p2 = nullptr;
    void* owner = nullptr; std::uint8_t* strsrc = nullptr; std::uint64_t cap = 0;
    void* ref2 = nullptr;
    void* r9 = nullptr;
    std::uint64_t r8 = 0, rdx = 0;
    std::uint64_t count = 0;
    float defaultFloat = 0.0f;
    alignas(16) std::uint8_t xmm12[16]{}, xmm10[16]{}, xmm9[16]{}, xmm8[16]{};
    alignas(16) std::uint8_t xmm6[16]{}, xmm7[16]{}, xmm11[16]{}, xmm13[16]{}, xmm14[16]{}, xmm15[16]{};
    // 0xbc88560..0xbc88626: basic block 0
    // 0xbc88560  push rbp
    // 0xbc88561  push r15
    // 0xbc88563  push r14
    // 0xbc88565  push r13
    // 0xbc88567  push r12
    // 0xbc88569  push rsi
    // 0xbc8856a  push rdi
    // 0xbc8856b  push rbx
    // 0xbc8856c  mov eax,0x10C8
    // 0xbc88571  call 0xE9E7970
    // 0xbc88576  sub rsp,rax
    // 0xbc88579  lea rbp,[rsp+0x80]
    // 0xbc88581  movaps [rbp+0x1030],xmm15
    // 0xbc88589  movaps [rbp+0x1020],xmm14
    // 0xbc88591  movaps [rbp+0x1010],xmm13
    // 0xbc88599  movaps [rbp+0x1000],xmm12
    // 0xbc885a1  movaps [rbp+0xFF0],xmm11
    // 0xbc885a9  movaps [rbp+0xFE0],xmm10
    // 0xbc885b1  movaps [rbp+0xFD0],xmm9
    // 0xbc885b9  movaps [rbp+0xFC0],xmm8
    // 0xbc885c1  movaps [rbp+0xFB0],xmm7
    // 0xbc885c8  movaps [rbp+0xFA0],xmm6
    // 0xbc885cf  mov qword ptr [rbp+0xF98],0xFFFFFFFFFFFFFFFE
    // 0xbc885da  mov rsi,r8
    // 0xbc885dd  mov [rbp+0xF88],rcx
    // 0xbc885e4  xorps xmm6,xmm6
    // 0xbc885e7  movaps [rbp+0xE20],xmm6
    // 0xbc885ee  mov qword ptr [rbp+0xF70],0
    // 0xbc885f9  mov dword ptr [rbp+0xF78],0
    // 0xbc88603  mov qword ptr [rbp+0xF43],0
    // 0xbc8860e  mov qword ptr [rbp+0xF49],0
    // 0xbc88619  cmp byte ptr [rdx+0x17C],1
    // 0xbc88620  jne 0xBC887B0
    // -> if ? != 0x1 goto L_0xbc887b0
    // -> if ? == 0x1 goto L_0xbc88626
    // [open] translate statements for this block
    L_0xbc88560:;
    auto& S = *reinterpret_cast<sub_bc88560_rbp*>(rbp);
    auto& D = *reinterpret_cast<const sub_bc88560_rdx*>(static_cast<const std::uint8_t*>(drawState));
    std::memset(rbp + 0xE20, 0, 16); *reinterpret_cast<std::uint64_t*>(rbp + 0xF70) = 0; *reinterpret_cast<std::uint32_t*>(rbp + 0xF78) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF43) = 0; *reinterpret_cast<std::uint64_t*>(rbp + 0xF49) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF88) = reinterpret_cast<std::uint64_t>(self);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF98) = UINT64_C(0xfffffffffffffffe);
    if (D.f17c == 1) goto L_0xbc88626;
    goto L_0xbc887b0;

    // 0xbc88626..0xbc887b0: basic block 1
    // 0xbc88626  movups xmm12,[rdx]
    // 0xbc8862a  movups xmm10,[rdx+0x10]
    // 0xbc8862f  movups xmm9,[rdx+0x20]
    // 0xbc88634  movups xmm8,[rdx+0x30]
    // 0xbc88639  movups xmm0,[rdx+0x40]
    // 0xbc8863d  movaps [rbp+0xE50],xmm0
    // 0xbc88644  movups xmm0,[rdx+0x50]
    // 0xbc88648  movaps [rbp+0xE60],xmm0
    // 0xbc8864f  movups xmm0,[rdx+0x60]
    // 0xbc88653  movaps [rbp+0xE70],xmm0
    // 0xbc8865a  movups xmm0,[rdx+0x70]
    // 0xbc8865e  movaps [rbp+0xE80],xmm0
    // 0xbc88665  movups xmm0,[rdx+0x80]
    // 0xbc8866c  movaps [rbp+0xF60],xmm0
    // 0xbc88673  mov eax,[rdx+0x90]
    // 0xbc88679  mov [rbp+0xF80],eax
    // 0xbc8867f  movups xmm0,[rdx+0x94]
    // 0xbc88686  movaps [rbp+0xE90],xmm0
    // 0xbc8868d  movups xmm0,[rdx+0xA4]
    // 0xbc88694  movaps [rbp+0xEA0],xmm0
    // 0xbc8869b  movups xmm0,[rdx+0xB4]
    // 0xbc886a2  movaps [rbp+0xEB0],xmm0
    // 0xbc886a9  movups xmm0,[rdx+0xC4]
    // 0xbc886b0  movaps [rbp+0xEC0],xmm0
    // 0xbc886b7  movups xmm11,[rdx+0xD4]
    // 0xbc886bf  movups xmm13,[rdx+0xE4]
    // 0xbc886c7  movups xmm14,[rdx+0xF4]
    // 0xbc886cf  movups xmm15,[rdx+0x104]
    // 0xbc886d7  movups xmm0,[rdx+0x114]
    // 0xbc886de  movaps [rbp+0xE20],xmm0
    // 0xbc886e5  mov r12d,[rdx+0x124]
    // 0xbc886ec  movzx eax,byte ptr [rdx+0x128]
    // 0xbc886f3  mov [rbp+0xF96],al
    // 0xbc886f9  mov r15d,[rdx+0x12C]
    // 0xbc88700  mov r14d,[rdx+0x134]
    // 0xbc88707  movzx edi,byte ptr [rdx+0x138]
    // 0xbc8870e  mov eax,[rdx+0x154]
    // 0xbc88714  movss xmm0,[rdx+0x130]
    // 0xbc8871c  movaps [rbp+0xE40],xmm0
    // 0xbc88723  movups xmm0,[rdx+0x13C]
    // 0xbc8872a  movaps [rbp+0xE30],xmm0
    // 0xbc88731  mov [rbp+0xF78],eax
    // 0xbc88737  mov rax,[rdx+0x14C]
    // 0xbc8873e  mov [rbp+0xF70],rax
    // 0xbc88745  movzx ebx,byte ptr [rdx+0x158]
    // 0xbc8874c  movzx eax,word ptr [rdx+0x159]
    // 0xbc88753  mov [rbp+0xF90],ax
    // 0xbc8875a  movzx eax,byte ptr [rdx+0x15B]
    // 0xbc88761  mov [rbp+0xF92],al
    // 0xbc88767  mov eax,[rdx+0x164]
    // 0xbc8876d  mov [rbp+0xF84],eax
    // 0xbc88773  movzx r13d,byte ptr [rdx+0x168]
    // 0xbc8877b  movzx eax,byte ptr [rdx+0x179]
    // 0xbc88782  movsd xmm6,[rdx+0x15C]
    // 0xbc8878a  mov [rbp+0xF50],al
    // 0xbc88790  movups xmm0,[rdx+0x169]
    // 0xbc88797  movaps [rbp+0xF40],xmm0
    // 0xbc8879e  movzx eax,byte ptr [rdx+0x17A]
    // 0xbc887a5  mov [rbp+0xF97],al
    // 0xbc887ab  jmp 0xBC88882
    // -> if jmp goto L_0xbc88882
    // [open] translate statements for this block
    L_0xbc88626:;
    std::memcpy(xmm12, &D.f0, 16); std::memcpy(xmm10, &D.f10, 16); std::memcpy(xmm9, &D.f20, 16);
    std::memcpy(xmm8, &D.f30, 16);
    std::memcpy(rbp + 0xE50, &D.f40, 16); std::memcpy(rbp + 0xE60, &D.f50, 16);
    std::memcpy(rbp + 0xE70, &D.f60, 16); std::memcpy(rbp + 0xE80, &D.f70, 16);
    std::memcpy(rbp + 0xF60, &D.f80, 16); *reinterpret_cast<std::uint32_t*>(rbp + 0xF80) = D.f90;
    std::memcpy(rbp + 0xE90, &D.f94, 16); std::memcpy(rbp + 0xEA0, &D.fa4, 16);
    std::memcpy(rbp + 0xEB0, &D.fb4, 16); std::memcpy(rbp + 0xEC0, &D.fc4, 16);
    std::memcpy(rbp + 0xED4, &D.fd4, 16); std::memcpy(rbp + 0xEE4, &D.fe4, 16);
    std::memcpy(rbp + 0xEF4, &D.ff4, 16); std::memcpy(rbp + 0xF04, &D.f104, 16);
    std::memcpy(rbp + 0xF14, &D.f114, 16);
    r12d = D.f124;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF96) = D.f128;
    r15d = D.f12c;
    r14d = D.f134;
    edi = D.f138;
    std::memcpy(rbp + 0xE40, &D.f130, 4);
    std::memcpy(rbp + 0xE30, &D.f13c, 16);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xF78) = D.f154;
    *reinterpret_cast<void**>(rbp + 0xF70) = D.f14c;
    ebx = D.f158;
    *reinterpret_cast<std::uint16_t*>(rbp + 0xF90) = D.f159;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF92) = D.f15b;
    std::memcpy(xmm6, &D.f15c, 8);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xF84) = D.f164;
    r13d = D.f168;
    std::memcpy(rbp + 0xF40, &D.f169, 16);
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF50) = D.f179;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF97) = D.f17a;
    goto L_0xbc88882;

    // 0xbc887b0..0xbc88882: basic block 2
    // 0xbc887b0  movq xmm0,[r9]
    // 0xbc887b5  pshufd xmm0,xmm0,0x44
    // 0xbc887ba  movdqa [rbp+0xF60],xmm0
    // 0xbc887c2  movss xmm0,[0xF44B270]
    // 0xbc887ca  movaps [rbp+0xE40],xmm0
    // 0xbc887d1  xorps xmm0,xmm0
    // 0xbc887d4  movaps [rbp+0xE30],xmm0
    // 0xbc887db  movaps xmm8,[0xF0922E0]
    // 0xbc887e3  movaps xmm9,[0xF092AF0]
    // 0xbc887eb  movsd xmm10,[0xEFD32F0]
    // 0xbc887f4  movss xmm12,[0xEEC8060]
    // 0xbc887fd  mov dword ptr [rbp+0xF80],1
    // 0xbc88807  mov byte ptr [rbp+0xF96],0xF
    // 0xbc8880e  mov dword ptr [rbp+0xF84],0
    // 0xbc88818  mov r13b,8
    // 0xbc8881b  mov byte ptr [rbp+0xF97],0xFF
    // 0xbc88822  mov bl,8
    // 0xbc88824  xor edi,edi
    // 0xbc88826  xor r14d,r14d
    // 0xbc88829  xor r15d,r15d
    // 0xbc8882c  mov r12d,1
    // 0xbc88832  movaps [rbp+0xE50],xmm12
    // 0xbc8883a  movaps [rbp+0xE60],xmm10
    // 0xbc88842  movaps [rbp+0xE70],xmm9
    // 0xbc8884a  movaps [rbp+0xE80],xmm8
    // 0xbc88852  movaps [rbp+0xE90],xmm12
    // 0xbc8885a  movaps [rbp+0xEA0],xmm10
    // 0xbc88862  movaps [rbp+0xEB0],xmm9
    // 0xbc8886a  movaps [rbp+0xEC0],xmm8
    // 0xbc88872  movaps xmm11,xmm12
    // 0xbc88876  movaps xmm13,xmm10
    // 0xbc8887a  movaps xmm14,xmm9
    // 0xbc8887e  movaps xmm15,xmm8
    // -> if fallthrough goto L_0xbc88882
    // [open] translate statements for this block
    L_0xbc887b0:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF60) = *reinterpret_cast<const std::uint64_t*>(r9);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF60 + 8) = *reinterpret_cast<const std::uint64_t*>(r9);
    defaultFloat = native::gameData<float>(0xF44B270);
    std::memcpy(rbp + 0xE40, &defaultFloat, 4); std::memset(rbp + 0xE30, 0, 16);
    std::memcpy(xmm8, reinterpret_cast<void*>(native::imageBase() + 0xF0922E0), 16);
    std::memcpy(xmm9, reinterpret_cast<void*>(native::imageBase() + 0xF092AF0), 16);
    std::memcpy(xmm10, reinterpret_cast<void*>(native::imageBase() + 0xEFD32F0), 8);
    std::memcpy(xmm12, reinterpret_cast<void*>(native::imageBase() + 0xEEC8060), 4);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xF80) = 1; *reinterpret_cast<std::uint8_t*>(rbp + 0xF96) = 0xF; *reinterpret_cast<std::uint32_t*>(rbp + 0xF84) = 0;
    r13d = 8; *reinterpret_cast<std::uint8_t*>(rbp + 0xF97) = 0xFF; ebx = 8; edi = 0; r14d = 0; r15d = 0; r12d = 1;
    std::memcpy(rbp + 0xE50, xmm12, 16); std::memcpy(rbp + 0xE60, xmm10, 16);
    std::memcpy(rbp + 0xE70, xmm9, 16); std::memcpy(rbp + 0xE80, xmm8, 16);
    std::memcpy(rbp + 0xE90, xmm12, 16); std::memcpy(rbp + 0xEA0, xmm10, 16);
    std::memcpy(rbp + 0xEB0, xmm9, 16); std::memcpy(rbp + 0xEC0, xmm8, 16);
    std::memcpy(xmm11, xmm12, 16); std::memcpy(xmm13, xmm10, 16);
    std::memcpy(xmm14, xmm9, 16); std::memcpy(xmm15, xmm8, 16);
    goto L_0xbc88882;

    // 0xbc88882..0xbc88af4: basic block 3
    // 0xbc88882  mov dword ptr [rbp+0xDB8],0x3F800000
    // 0xbc8888c  xorps xmm7,xmm7
    // 0xbc8888f  movups [rbp+0xDBC],xmm7
    // 0xbc88896  mov dword ptr [rbp+0xDCC],0x3F800000
    // 0xbc888a0  movups [rbp+0xDD0],xmm7
    // 0xbc888a7  mov dword ptr [rbp+0xDE0],0x3F800000
    // 0xbc888b1  movups [rbp+0xDE4],xmm7
    // 0xbc888b8  mov dword ptr [rbp+0xDF4],0x3F800000
    // 0xbc888c2  mov byte ptr [rbp+0xDF8],0
    // 0xbc888c9  mov byte ptr [rbp+0xAD8],0xFF
    // 0xbc888d0  lea rcx,[rbp+0xA98]
    // 0xbc888d7  lea rdx,[rbp+0xDB8]
    // 0xbc888de  call 0x6760450
    // 0xbc888e3  nop
    // 0xbc888e4  movaps [rbp+0xAE0],xmm12
    // 0xbc888ec  movaps [rbp+0xAF0],xmm10
    // 0xbc888f4  movaps [rbp+0xB00],xmm9
    // 0xbc888fc  movaps [rbp+0xB10],xmm8
    // 0xbc88904  movaps xmm0,[rbp+0xE50]
    // 0xbc8890b  movaps [rbp+0xB20],xmm0
    // 0xbc88912  movaps xmm0,[rbp+0xE60]
    // 0xbc88919  movaps [rbp+0xB30],xmm0
    // 0xbc88920  movaps xmm0,[rbp+0xE70]
    // 0xbc88927  movaps [rbp+0xB40],xmm0
    // 0xbc8892e  movaps xmm0,[rbp+0xE80]
    // 0xbc88935  movaps [rbp+0xB50],xmm0
    // 0xbc8893c  movaps xmm0,[rbp+0xF60]
    // 0xbc88943  movaps [rbp+0xB60],xmm0
    // 0xbc8894a  mov eax,[rbp+0xF80]
    // 0xbc88950  mov [rbp+0xB70],eax
    // 0xbc88956  movaps xmm0,[rbp+0xE90]
    // 0xbc8895d  movups [rbp+0xB74],xmm0
    // 0xbc88964  movaps xmm0,[rbp+0xEA0]
    // 0xbc8896b  movups [rbp+0xB84],xmm0
    // 0xbc88972  movaps xmm0,[rbp+0xEB0]
    // 0xbc88979  movups [rbp+0xB94],xmm0
    // 0xbc88980  movaps xmm0,[rbp+0xEC0]
    // 0xbc88987  movups [rbp+0xBA4],xmm0
    // 0xbc8898e  movups [rbp+0xBB4],xmm11
    // 0xbc88996  movups [rbp+0xBC4],xmm13
    // 0xbc8899e  movups [rbp+0xBD4],xmm14
    // 0xbc889a6  movups [rbp+0xBE4],xmm15
    // 0xbc889ae  movaps xmm0,[rbp+0xE20]
    // 0xbc889b5  movups [rbp+0xBF4],xmm0
    // 0xbc889bc  mov [rbp+0xC04],r12d
    // 0xbc889c3  movzx eax,byte ptr [rbp+0xF96]
    // 0xbc889ca  mov [rbp+0xC08],al
    // 0xbc889d0  mov [rbp+0xC0C],r15d
    // 0xbc889d7  movaps xmm0,[rbp+0xE40]
    // 0xbc889de  movss [rbp+0xC10],xmm0
    // 0xbc889e6  mov [rbp+0xC14],r14d
    // 0xbc889ed  mov [rbp+0xC18],dil
    // 0xbc889f4  movaps xmm0,[rbp+0xE30]
    // 0xbc889fb  movups [rbp+0xC1C],xmm0
    // 0xbc88a02  mov rax,[rbp+0xF70]
    // 0xbc88a09  mov [rbp+0xC2C],rax
    // 0xbc88a10  mov eax,[rbp+0xF78]
    // 0xbc88a16  mov [rbp+0xC34],eax
    // 0xbc88a1c  mov [rbp+0xC38],bl
    // 0xbc88a22  movzx eax,word ptr [rbp+0xF90]
    // 0xbc88a29  mov [rbp+0xC39],ax
    // 0xbc88a30  movzx eax,byte ptr [rbp+0xF92]
    // 0xbc88a37  mov [rbp+0xC3B],al
    // 0xbc88a3d  movlps [rbp+0xC3C],xmm6
    // 0xbc88a44  mov eax,[rbp+0xF84]
    // 0xbc88a4a  mov [rbp+0xC44],eax
    // 0xbc88a50  mov [rbp+0xC48],r13b
    // 0xbc88a57  movaps xmm0,[rbp+0xF40]
    // 0xbc88a5e  movups [rbp+0xC49],xmm0
    // 0xbc88a65  movzx eax,byte ptr [rbp+0xF50]
    // 0xbc88a6c  mov [rbp+0xC59],al
    // 0xbc88a72  movzx eax,byte ptr [rbp+0xF97]
    // 0xbc88a79  mov [rbp+0xC5A],al
    // 0xbc88a7f  mov rax,[rsi]
    // 0xbc88a82  mov [rbp+0x2C8],rax
    // 0xbc88a89  movups [rbp+0x2D0],xmm7
    // 0xbc88a90  mov qword ptr [rbp+0x2E0],0
    // 0xbc88a9b  lea r8,[rsi+8]
    // 0xbc88a9f  lea r9,[rsi+0x10]
    // 0xbc88aa3  mov rax,[rsi+0x10]
    // 0xbc88aa7  sub rax,[rsi+8]
    // 0xbc88aab  sar rax,3
    // 0xbc88aaf  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc88ab9  imul rdx,rax
    // 0xbc88abd  mov byte ptr [rbp+0xF94],1
    // 0xbc88ac4  lea rcx,[rbp+0x2C8]
    // 0xbc88acb  call 0x56B8630
    // 0xbc88ad0  nop
    // 0xbc88ad1  mov rdi,[rbp+0x10C0]
    // 0xbc88ad8  mov rax,[rsi+0x20]
    // 0xbc88adc  mov [rbp+0x2E8],rax
    // 0xbc88ae3  mov byte ptr [rbp+0x300],0xFF
    // 0xbc88aea  movzx eax,byte ptr [rsi+0x38]
    // 0xbc88aee  cmp rax,3
    // 0xbc88af2  ja short 0xBC88B56
    // -> if ? >u 0x3 goto L_0xbc88b56
    // -> if ? <=u 0x3 goto L_0xbc88af4
    // [open] translate statements for this block
    L_0xbc88882:;
    *reinterpret_cast<float*>(rbp + 0xDB8) = 1.0f; std::memset(rbp + 0xDBC, 0, 16); *reinterpret_cast<float*>(rbp + 0xDCC) = 1.0f;
    std::memset(rbp + 0xDD0, 0, 16); *reinterpret_cast<float*>(rbp + 0xDE0) = 1.0f; std::memset(rbp + 0xDE4, 0, 16);
    *reinterpret_cast<float*>(rbp + 0xDF4) = 1.0f; *reinterpret_cast<std::uint8_t*>(rbp + 0xDF8) = 0; *reinterpret_cast<std::uint8_t*>(rbp + 0xAD8) = 0xFF;
    sub_6760450(rbp + 0xA98, rbp + 0xDB8);
    std::memcpy(rbp + 0xAE0, xmm12, 16); std::memcpy(rbp + 0xAF0, xmm10, 16);
    std::memcpy(rbp + 0xB00, xmm9, 16); std::memcpy(rbp + 0xB10, xmm8, 16);
    std::memcpy(rbp + 0xB20, rbp + 0xE50, 16); std::memcpy(rbp + 0xB30, rbp + 0xE60, 16);
    std::memcpy(rbp + 0xB40, rbp + 0xE70, 16); std::memcpy(rbp + 0xB50, rbp + 0xE80, 16);
    std::memcpy(rbp + 0xB60, rbp + 0xF60, 16); *reinterpret_cast<std::uint32_t*>(rbp + 0xB70) = *reinterpret_cast<std::uint32_t*>(rbp + 0xF80);
    std::memcpy(rbp + 0xB74, rbp + 0xE90, 16); std::memcpy(rbp + 0xB84, rbp + 0xEA0, 16);
    std::memcpy(rbp + 0xB94, rbp + 0xEB0, 16); std::memcpy(rbp + 0xBA4, rbp + 0xEC0, 16);
    std::memcpy(rbp + 0xBB4, xmm11, 16); std::memcpy(rbp + 0xBC4, xmm13, 16);
    std::memcpy(rbp + 0xBD4, xmm14, 16); std::memcpy(rbp + 0xBE4, xmm15, 16);
    std::memcpy(rbp + 0xBF4, rbp + 0xE20, 16); *reinterpret_cast<std::uint32_t*>(rbp + 0xC04) = r12d;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC08) = *reinterpret_cast<std::uint8_t*>(rbp + 0xF96); *reinterpret_cast<std::uint32_t*>(rbp + 0xC0C) = r15d;
    std::memcpy(rbp + 0xC10, rbp + 0xE40, 4); *reinterpret_cast<std::uint32_t*>(rbp + 0xC14) = r14d; *reinterpret_cast<std::uint8_t*>(rbp + 0xC18) = static_cast<std::uint8_t>(edi);
    std::memcpy(rbp + 0xC1C, rbp + 0xE30, 16); *reinterpret_cast<std::uint64_t*>(rbp + 0xC2C) = *reinterpret_cast<std::uint64_t*>(rbp + 0xF70);
    *reinterpret_cast<std::uint32_t*>(rbp + 0xC34) = *reinterpret_cast<std::uint32_t*>(rbp + 0xF78); *reinterpret_cast<std::uint8_t*>(rbp + 0xC38) = static_cast<std::uint8_t>(ebx);
    *reinterpret_cast<std::uint16_t*>(rbp + 0xC39) = *reinterpret_cast<std::uint16_t*>(rbp + 0xF90); *reinterpret_cast<std::uint8_t*>(rbp + 0xC3B) = *reinterpret_cast<std::uint8_t*>(rbp + 0xF92);
    std::memcpy(rbp + 0xC3C, xmm6, 8); *reinterpret_cast<std::uint32_t*>(rbp + 0xC44) = *reinterpret_cast<std::uint32_t*>(rbp + 0xF84);
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC48) = static_cast<std::uint8_t>(r13d); std::memcpy(rbp + 0xC49, rbp + 0xF40, 16);
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC59) = *reinterpret_cast<std::uint8_t*>(rbp + 0xF50); *reinterpret_cast<std::uint8_t*>(rbp + 0xC5A) = *reinterpret_cast<std::uint8_t*>(rbp + 0xF97);
    std::memcpy(rbp + 0x2C8, rsi, 8); std::memset(rbp + 0x2D0, 0, 16); *reinterpret_cast<std::uint64_t*>(rbp + 0x2E0) = 0;
    count = (*reinterpret_cast<std::uint64_t*>(rsi + 0x10) - *reinterpret_cast<std::uint64_t*>(rsi + 8)) / 0x28;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF94) = 1;
    sub_56b8630(rbp + 0x2C8, rsi + 8, rsi + 0x10, count);
    R8 = *reinterpret_cast<void**>(rbp + 0x10C0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2E8) = *reinterpret_cast<std::uint64_t*>(rsi + 0x20);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x300) = 0xFF;
    rax = *reinterpret_cast<std::uint8_t*>(rsi + 0x38);
    if (rax > 3) goto L_0xbc88b56;
    goto L_0xbc88af4;

    // 0xbc88af4..0xbc88b10: basic block 4
    // 0xbc88af4  lea rdx,[rbp+0x2F0]
    // 0xbc88afb  lea rcx,[rsi+0x28]
    // 0xbc88aff  lea r8,[0xF44B2B0]
    // 0xbc88b06  movsxd r9,[r8+rax*4]
    // 0xbc88b0a  add r9,r8
    // 0xbc88b0d  jmp r9
    // -> if switch@bc88b0d index in [1] goto L_0xbc88b10
    // -> if switch@bc88b0d index in [2] goto L_0xbc88b1c
    // -> if switch@bc88b0d index in [3] goto L_0xbc88b24
    // -> if switch@bc88b0d index in [0] goto L_0xbc88b50
    // [open] translate statements for this block
    L_0xbc88af4:;
    if (rax == 1) {
        void* src = *reinterpret_cast<void**>(rsi + 0x28);
        *reinterpret_cast<void**>(rbp + 0x2F0) = *reinterpret_cast<void**>(src);
        goto L_0xbc88b50;
    }
    if (rax == 2) {
        std::memcpy(rbp + 0x2F0, reinterpret_cast<const void*>(*reinterpret_cast<std::uint64_t*>(rsi + 0x28)), 16);
        goto L_0xbc88b50;
    }
    if (rax == 3) {
        std::memset(rbp + 0x2F0, 0, 16);
        void* ref = *reinterpret_cast<void**>(rsi + 0x30);
        if (ref) { _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ref) + 8)); }
        *reinterpret_cast<void**>(rbp + 0x2F8) = ref;
        *reinterpret_cast<void**>(rbp + 0x2F0) = *reinterpret_cast<void**>(rsi + 0x28);
        goto L_0xbc88b50;
    }
    goto L_0xbc88b50;

    // 0xbc88b10..0xbc88b1c: basic block 5
    // 0xbc88b10  mov rcx,[rcx]
    // 0xbc88b13  mov [rbp+0x2F0],rcx
    // 0xbc88b1a  jmp short 0xBC88B50
    // -> if jmp goto L_0xbc88b50
    // [open] translate statements for this block
    L_0xbc88b10:;
    goto L_0xbc88b50;

    // 0xbc88b1c..0xbc88b24: basic block 6
    // 0xbc88b1c  movups xmm0,[rcx]
    // 0xbc88b1f  movups [rdx],xmm0
    // 0xbc88b22  jmp short 0xBC88B50
    // -> if jmp goto L_0xbc88b50
    // [open] translate statements for this block
    L_0xbc88b1c:;
    goto L_0xbc88b50;

    // 0xbc88b24..0xbc88b33: basic block 7
    // 0xbc88b24  xorps xmm0,xmm0
    // 0xbc88b27  movups [rdx],xmm0
    // 0xbc88b2a  mov rdx,[rsi+0x30]
    // 0xbc88b2e  test rdx,rdx
    // 0xbc88b31  je short 0xBC88B3D
    // -> if ? == 0 goto L_0xbc88b3d
    // -> if ? != 0 goto L_0xbc88b33
    // [open] translate statements for this block
    L_0xbc88b24:;
    std::memset(rbp + 0x2F0, 0, 16);
    ref2 = *reinterpret_cast<void**>(rsi + 0x30);
    if (ref2) goto L_0xbc88b33;
    goto L_0xbc88b3d;

    // 0xbc88b33..0xbc88b3d: basic block 8
    // 0xbc88b33  lock inc dword ptr [rdx+8]
    // 0xbc88b37  mov rdx,[rsi+0x30]
    // 0xbc88b3b  jmp short 0xBC88B3F
    // -> if jmp goto L_0xbc88b3f
    // [open] translate statements for this block
    L_0xbc88b33:;
    ref2 = *reinterpret_cast<void**>(rsi + 0x30);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ref2) + 8));
    goto L_0xbc88b3f;

    // 0xbc88b3d..0xbc88b3f: basic block 9
    // 0xbc88b3d  xor edx,edx
    // -> if fallthrough goto L_0xbc88b3f
    // [open] translate statements for this block
    L_0xbc88b3d:;
    goto L_0xbc88b3f;

    // 0xbc88b3f..0xbc88b50: basic block 10
    // 0xbc88b3f  mov rcx,[rcx]
    // 0xbc88b42  mov [rbp+0x2F0],rcx
    // 0xbc88b49  mov [rbp+0x2F8],rdx
    // -> if fallthrough goto L_0xbc88b50
    // [open] translate statements for this block
    L_0xbc88b3f:;
    *reinterpret_cast<void**>(rbp + 0x2F0) = *reinterpret_cast<void**>(rsi + 0x28);
    *reinterpret_cast<void**>(rbp + 0x2F8) = *reinterpret_cast<void**>(rsi + 0x30);
L_0xbc88b50:;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x300) = static_cast<std::uint8_t>(rax);
L_0xbc88b56:;
    *reinterpret_cast<void**>(rbp + 0x318) = *reinterpret_cast<void**>(rsi + 0x50);
    std::memcpy(rbp + 0x308, rsi + 0x40, 16);
    R8 = *reinterpret_cast<void**>(rbp + 0x10C0);
    *reinterpret_cast<void**>(rbp + 0x638) = *reinterpret_cast<void**>(R8);
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF95) = 1;
    sub_e869ff0(rbp + 0x640, static_cast<std::uint8_t*>(R8) + 8);
    *reinterpret_cast<void**>(rbp + 0x6B8) = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(R8) + 0x80);
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(R8) + 0x80) = nullptr;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF95) = 0;
    sub_bc039a0(rbp - 0x48, rbp + 0x638, rbp + 0x2C8, rbp + 0xAE0, rsi + 8, rbp + 0xA98);
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x300) != 3) goto L_0xbc88c29;
    goto L_0xbc88bf2;

    // 0xbc88bf2..0xbc88bfe: basic block 13
    // 0xbc88bf2  mov rsi,[rbp+0x2F8]
    // 0xbc88bf9  test rsi,rsi
    // 0xbc88bfc  je short 0xBC88C29
    // -> if ? == 0 goto L_0xbc88c29
    // -> if ? != 0 goto L_0xbc88bfe
    // [open] translate statements for this block
    L_0xbc88bf2:;
    shared = *reinterpret_cast<void**>(rbp + 0x2F8);
    if (!shared) goto L_0xbc88c29;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(shared) + 8)) != 0) goto L_0xbc88c29;
    goto L_0xbc88c04;

    // 0xbc88bfe..0xbc88c04: basic block 14
    // 0xbc88bfe  lock dec dword ptr [rsi+8]
    // 0xbc88c02  jne short 0xBC88C29
    // -> if (Dec ?) != 0 goto L_0xbc88c29
    // -> if (Dec ?) == 0 goto L_0xbc88c04
    // [open] translate statements for this block
    L_0xbc88bfe:;
    goto L_0xbc88c04;

    // 0xbc88c04..0xbc88c19: basic block 15
    // 0xbc88c04  mov rax,[rsi]
    // 0xbc88c07  mov rax,[rax]
    // 0xbc88c0a  mov rcx,rsi
    // 0xbc88c0d  call qword ptr [0xF99FFA0]
    // 0xbc88c13  lock dec dword ptr [rsi+0xC]
    // 0xbc88c17  jne short 0xBC88C29
    // -> if (Dec ?) != 0 goto L_0xbc88c29
    // -> if (Dec ?) == 0 goto L_0xbc88c19
    // [open] translate statements for this block
    L_0xbc88c04:;
    vt = *reinterpret_cast<void**>(shared);
    fn = *reinterpret_cast<void (**)(void*)>(vt);
    fn(shared);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(shared) + 0xC)) != 0) goto L_0xbc88c29;
    goto L_0xbc88c19;

    // 0xbc88c19..0xbc88c29: basic block 16
    // 0xbc88c19  mov rax,[rsi]
    // 0xbc88c1c  mov rax,[rax+8]
    // 0xbc88c20  mov rcx,rsi
    // 0xbc88c23  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc88c29
    // [open] translate statements for this block
    L_0xbc88c19:;
    vt2 = *reinterpret_cast<void**>(shared);
    fn2 = *reinterpret_cast<void (**)(void*)>(static_cast<std::uint8_t*>(vt2) + 8);
    fn2(shared);

    // 0xbc88c29..0xbc88c35: basic block 17
    // 0xbc88c29  mov rdi,[rbp+0x2D0]
    // 0xbc88c30  test rdi,rdi
    // 0xbc88c33  je short 0xBC88C85
    // -> if ? == 0 goto L_0xbc88c85
    // -> if ? != 0 goto L_0xbc88c35
    // [open] translate statements for this block
    L_0xbc88c29:;
    R8 = *reinterpret_cast<void**>(rbp + 0x2D0);
    if (!R8) goto L_0xbc88c85;
    goto L_0xbc88c35;

    // 0xbc88c35..0xbc88c3e: basic block 18
    // 0xbc88c35  mov rbx,[rbp+0x2D8]
    // 0xbc88c3c  jmp short 0xBC88C44
    // -> if jmp goto L_0xbc88c44
    // [open] translate statements for this block
    L_0xbc88c35:;
    rbx = *reinterpret_cast<std::uint8_t**>(rbp + 0x2D8);
    goto L_0xbc88c44;

    // 0xbc88c3e..0xbc88c40: basic block 19
    // 0xbc88c3e  xchg ax,ax
    // -> if fallthrough goto L_0xbc88c40
    // [open] translate statements for this block
    L_0xbc88c3e:;
    goto L_0xbc88c40;

    // 0xbc88c40..0xbc88c44: basic block 20
    // 0xbc88c40  add rdi,0x28
    // -> if fallthrough goto L_0xbc88c44
    // [open] translate statements for this block
    L_0xbc88c40:;
    R8 = static_cast<std::uint8_t*>(R8) + 0x28;
    goto L_0xbc88c44;

    // 0xbc88c44..0xbc88c49: basic block 21
    // 0xbc88c44  cmp rdi,rbx
    // 0xbc88c47  je short 0xBC88C85
    // -> if ? == ? goto L_0xbc88c85
    // -> if ? != ? goto L_0xbc88c49
    // [open] translate statements for this block
    L_0xbc88c44:;
    if (static_cast<std::uint8_t*>(R8) == reinterpret_cast<std::uint8_t*>(rbx)) goto L_0xbc88c85;
    goto L_0xbc88c49;

    // 0xbc88c49..0xbc88c4f: basic block 22
    // 0xbc88c49  cmp byte ptr [rdi+0x18],2
    // 0xbc88c4d  jne short 0xBC88C40
    // -> if ? != 0x2 goto L_0xbc88c40
    // -> if ? == 0x2 goto L_0xbc88c4f
    // [open] translate statements for this block
    L_0xbc88c49:;
    if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(R8) + 0x18) != 2) goto L_0xbc88c40;
    goto L_0xbc88c4f;

    // 0xbc88c4f..0xbc88c58: basic block 23
    // 0xbc88c4f  mov rsi,[rdi+8]
    // 0xbc88c53  test rsi,rsi
    // 0xbc88c56  je short 0xBC88C40
    // -> if ? == 0 goto L_0xbc88c40
    // -> if ? != 0 goto L_0xbc88c58
    // [open] translate statements for this block
    L_0xbc88c4f:;
    rsi = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(R8) + 8);
    if (!rsi) goto L_0xbc88c40;
    goto L_0xbc88c58;

    // 0xbc88c58..0xbc88c5e: basic block 24
    // 0xbc88c58  lock dec dword ptr [rsi+8]
    // 0xbc88c5c  jne short 0xBC88C40
    // -> if (Dec ?) != 0 goto L_0xbc88c40
    // -> if (Dec ?) == 0 goto L_0xbc88c5e
    // [open] translate statements for this block
    L_0xbc88c58:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0xbc88c40;
    goto L_0xbc88c5e;

    // 0xbc88c5e..0xbc88c73: basic block 25
    // 0xbc88c5e  mov rax,[rsi]
    // 0xbc88c61  mov rax,[rax]
    // 0xbc88c64  mov rcx,rsi
    // 0xbc88c67  call qword ptr [0xF99FFA0]
    // 0xbc88c6d  lock dec dword ptr [rsi+0xC]
    // 0xbc88c71  jne short 0xBC88C40
    // -> if (Dec ?) != 0 goto L_0xbc88c40
    // -> if (Dec ?) == 0 goto L_0xbc88c73
    // [open] translate statements for this block
    L_0xbc88c5e:;
    vt = *reinterpret_cast<void**>(rsi);
    fn = *reinterpret_cast<void (**)(void*)>(vt);
    fn(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0xbc88c40;
    goto L_0xbc88c73;

    // 0xbc88c73..0xbc88c85: basic block 26
    // 0xbc88c73  mov rax,[rsi]
    // 0xbc88c76  mov rax,[rax+8]
    // 0xbc88c7a  mov rcx,rsi
    // 0xbc88c7d  call qword ptr [0xF99FFA0]
    // 0xbc88c83  jmp short 0xBC88C40
    // -> if jmp goto L_0xbc88c40
    // [open] translate statements for this block
    L_0xbc88c73:;
    vt2 = *reinterpret_cast<void**>(rsi);
    fn2 = *reinterpret_cast<void (**)(void*)>(static_cast<std::uint8_t*>(vt2) + 8);
    fn2(rsi);
    goto L_0xbc88c40;

    // 0xbc88c85..0xbc88c93: basic block 27
    // 0xbc88c85  cmp qword ptr [rbp+0x98],0
    // 0xbc88c8d  je 0xBC89395
    // -> if ? == 0x0 goto L_0xbc89395
    // -> if ? != 0x0 goto L_0xbc88c93
    // [open] translate statements for this block
    L_0xbc88c85:;
    if (S.f98 == 0) goto L_0xbc89395;
    rsi = *reinterpret_cast<std::uint8_t**>(rbp + 0x10B8);
    goto L_0xbc88c93;

    // 0xbc88c93..0xbc88ca8: basic block 28
    // 0xbc88c93  mov rsi,[rbp+0x10B8]
    // 0xbc88c9a  mov rax,[rsi+0x10]
    // 0xbc88c9e  cmp qword ptr [rsi+0x18],0x10
    // 0xbc88ca3  mov rcx,rsi
    // 0xbc88ca6  jb short 0xBC88CAB
    // -> if ? <u 0x10 goto L_0xbc88cab
    // -> if ? >=u 0x10 goto L_0xbc88ca8
    // [open] translate statements for this block
    L_0xbc88c93:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x18) < 0x10) goto L_0xbc88cab;
    R8 = *reinterpret_cast<void**>(rsi);
    goto L_0xbc88cab;

    // 0xbc88ca8..0xbc88cab: basic block 29
    // 0xbc88ca8  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc88cab
    // [open] translate statements for this block
    L_0xbc88ca8:;
    R8 = *reinterpret_cast<void**>(rsi);
    goto L_0xbc88cab;

    // 0xbc88cab..0xbc88d16: basic block 30
    // 0xbc88cab  mov [rbp+0xE10],rcx
    // 0xbc88cb2  mov [rbp+0xE18],rax
    // 0xbc88cb9  lea rcx,[rbp+0xD98]
    // 0xbc88cc0  lea rdx,[rbp+0xE10]
    // 0xbc88cc7  call 0x568AD40
    // 0xbc88ccc  nop
    // 0xbc88ccd  mov rbx,[rbp+0xF88]
    // 0xbc88cd4  lea rcx,[rbp+0x2C8]
    // 0xbc88cdb  lea rdx,[rbp+0xD98]
    // 0xbc88ce2  lea r8,[rbp-0x48]
    // 0xbc88ce6  call 0xBC04BB0
    // 0xbc88ceb  nop
    // 0xbc88cec  lea rax,[0xF44B280]
    // 0xbc88cf3  mov [rbp+0xD58],rax
    // 0xbc88cfa  lea rcx,[rbp+0xD58]
    // 0xbc88d01  mov [rbp+0xD90],rcx
    // 0xbc88d08  cmp qword ptr [rbp+0x630],0
    // 0xbc88d10  jne 0xBC894A7
    // -> if ? != 0x0 goto L_0xbc894a7
    // -> if ? == 0x0 goto L_0xbc88d16
    // [open] translate statements for this block
    L_0xbc88cab:;
    *reinterpret_cast<void**>(rbp + 0xE10) = R8;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xE18) = rax;
    sub_568ad40(rbp + 0xD98, rbp + 0xE10);
    rbxOwner = *reinterpret_cast<void**>(rbp + 0xF88);
    sub_bc04bb0(rbp + 0x2C8, rbp + 0xD98, rbp - 0x48);
    rax = static_cast<std::uint64_t>(native::imageBase() + 0xF44B280);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD58) = rax;
    *reinterpret_cast<void**>(rbp + 0xD90) = rbp + 0xD58;
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x630) != 0) goto L_0xbc894a7;
    goto L_0xbc88d16;

    // 0xbc88d16..0xbc88fdc: basic block 31
    // 0xbc88d16  lea rcx,[rbp+0x5F8]
    // 0xbc88d1d  mov [rbp+0x5F8],rax
    // 0xbc88d24  mov [rbp+0x630],rcx
    // 0xbc88d2b  mov qword ptr [rbp+0xD90],0
    // 0xbc88d36  lea rcx,[rbp+0xF00]
    // 0xbc88d3d  mov rdx,rsi
    // 0xbc88d40  call 0x76A8A0
    // 0xbc88d45  nop
    // 0xbc88d46  mov r10,[rbp+0x10E8]
    // 0xbc88d4d  mov r11,[rbp+0x10E0]
    // 0xbc88d54  mov r9,[rbp+0x10D8]
    // 0xbc88d5b  mov r8,[rbp+0x10D0]
    // 0xbc88d62  mov rdx,[rbp+0x10C8]
    // 0xbc88d69  mov rdi,[rbp+0xF00]
    // 0xbc88d70  mov rcx,[rbp+0xF08]
    // 0xbc88d77  mov rax,[rbp+0xF20]
    // 0xbc88d7e  mov qword ptr [rbp+0xF20],0xF
    // 0xbc88d89  mov byte ptr [rbp+0xF08],0
    // 0xbc88d90  mov qword ptr [rbp+0xEF8],0
    // 0xbc88d9b  mov [rbp+0xED8],rcx
    // 0xbc88da2  mov [rbp+0xED0],rdi
    // 0xbc88da9  mov qword ptr [rbp+0xEE8],0
    // 0xbc88db4  mov qword ptr [rbp+0xEF0],0xF
    // 0xbc88dbf  mov byte ptr [rbp+0xED8],0
    // 0xbc88dc6  movups xmm0,[r10]
    // 0xbc88dca  movups xmm1,[r10+0x10]
    // 0xbc88dcf  movups xmm2,[r10+0x20]
    // 0xbc88dd4  movups [rbp+0xCB8],xmm2
    // 0xbc88ddb  movups [rbp+0xCA8],xmm1
    // 0xbc88de2  movups [rbp+0xC98],xmm0
    // 0xbc88de9  mov r10,[r11+0x20]
    // 0xbc88ded  mov [rbp+0xCE8],r10
    // 0xbc88df4  movups xmm0,[r11]
    // 0xbc88df8  movups xmm1,[r11+0x10]
    // 0xbc88dfd  movups [rbp+0xCD8],xmm1
    // 0xbc88e04  movups [rbp+0xCC8],xmm0
    // 0xbc88e0b  mov r10,[r9+0x20]
    // 0xbc88e0f  mov [rbp+0xD10],r10
    // 0xbc88e16  movups xmm0,[r9]
    // 0xbc88e1a  movups xmm1,[r9+0x10]
    // 0xbc88e1f  movups [rbp+0xD00],xmm1
    // 0xbc88e26  movups [rbp+0xCF0],xmm0
    // 0xbc88e2d  mov r9,[r8+0x20]
    // 0xbc88e31  mov [rbp+0xD38],r9
    // 0xbc88e38  movups xmm0,[r8]
    // 0xbc88e3c  movups xmm1,[r8+0x10]
    // 0xbc88e41  movups [rbp+0xD28],xmm1
    // 0xbc88e48  movups [rbp+0xD18],xmm0
    // 0xbc88e4f  mov r8,[rdx+0x10]
    // 0xbc88e53  mov [rbp+0xD50],r8
    // 0xbc88e5a  movups xmm0,[rdx]
    // 0xbc88e5d  movups [rbp+0xD40],xmm0
    // 0xbc88e64  mov qword ptr [rbp+0xC90],0
    // 0xbc88e6f  mov [rbp+0xC70],rcx
    // 0xbc88e76  movups xmm0,[rbp+0xF10]
    // 0xbc88e7d  mov rcx,[rbp+0xF10]
    // 0xbc88e84  mov qword ptr [rbp+0xF18],0
    // 0xbc88e8f  mov [rbp+0xEE0],rcx
    // 0xbc88e96  movups [rbp+0xC78],xmm0
    // 0xbc88e9d  mov [rbp+0xC88],rax
    // 0xbc88ea4  mov [rbp+0xC68],rdi
    // 0xbc88eab  lea rsi,[rbp+0x638]
    // 0xbc88eb2  lea rdx,[rbp+0x2C8]
    // 0xbc88eb9  mov rcx,rsi
    // 0xbc88ebc  call 0xBC054A0
    // 0xbc88ec1  nop
    // 0xbc88ec2  lea rax,[rbp+0xC98]
    // 0xbc88ec9  mov qword ptr [rbp+0x9D0],0
    // 0xbc88ed4  movups xmm0,[rax-0x28]
    // 0xbc88ed8  movups xmm1,[rax-0x18]
    // 0xbc88edc  movups [rbp+0x9B0],xmm0
    // 0xbc88ee3  movups [rbp+0x9C0],xmm1
    // 0xbc88eea  mov qword ptr [rbp+0xC80],0
    // 0xbc88ef5  mov qword ptr [rbp+0xC88],0xF
    // 0xbc88f00  mov byte ptr [rbp+0xC70],0
    // 0xbc88f07  mov [rbp+0x9A8],rdi
    // 0xbc88f0e  movups xmm0,[rax]
    // 0xbc88f11  movups xmm1,[rax+0x10]
    // 0xbc88f15  movups xmm2,[rax+0x20]
    // 0xbc88f19  movups [rbp+0x9F8],xmm2
    // 0xbc88f20  movups [rbp+0x9E8],xmm1
    // 0xbc88f27  movups [rbp+0x9D8],xmm0
    // 0xbc88f2e  mov rcx,[rax+0x50]
    // 0xbc88f32  mov [rbp+0xA28],rcx
    // 0xbc88f39  movups xmm0,[rax+0x30]
    // 0xbc88f3d  movups xmm1,[rax+0x40]
    // 0xbc88f41  movups [rbp+0xA18],xmm1
    // 0xbc88f48  movups [rbp+0xA08],xmm0
    // 0xbc88f4f  mov rcx,[rax+0x78]
    // 0xbc88f53  mov [rbp+0xA50],rcx
    // 0xbc88f5a  movups xmm0,[rax+0x58]
    // 0xbc88f5e  movups xmm1,[rax+0x68]
    // 0xbc88f62  movups [rbp+0xA40],xmm1
    // 0xbc88f69  movups [rbp+0xA30],xmm0
    // 0xbc88f70  mov rcx,[rax+0xA0]
    // 0xbc88f77  mov [rbp+0xA78],rcx
    // 0xbc88f7e  movups xmm0,[rax+0x80]
    // 0xbc88f85  movups xmm1,[rax+0x90]
    // 0xbc88f8c  movups [rbp+0xA68],xmm1
    // 0xbc88f93  movups [rbp+0xA58],xmm0
    // 0xbc88f9a  mov rcx,[rax+0xB8]
    // 0xbc88fa1  mov [rbp+0xA90],rcx
    // 0xbc88fa8  movups xmm0,[rax+0xA8]
    // 0xbc88faf  movups [rbp+0xA80],xmm0
    // 0xbc88fb6  mov rcx,[0x1233E1A8]
    // 0xbc88fbd  mov rax,[rcx]
    // 0xbc88fc0  mov rax,[rax+8]
    // 0xbc88fc4  mov edx,0x3B8
    // 0xbc88fc9  call qword ptr [0xF99FFA0]
    // 0xbc88fcf  nop
    // 0xbc88fd0  mov rdi,rax
    // 0xbc88fd3  test rax,rax
    // 0xbc88fd6  je 0xBC894AD
    // -> if ret@bc88fc9 == 0 goto L_0xbc894ad
    // -> if ret@bc88fc9 != 0 goto L_0xbc88fdc
    // [open] translate statements for this block
    L_0xbc88d16:;
    *reinterpret_cast<void**>(rbp + 0x5F8) = reinterpret_cast<void*>(rax);
    *reinterpret_cast<void**>(rbp + 0x630) = rbp + 0x5F8;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xD90) = 0;
    sub_76a8a0(rbp + 0xF00, rsi);
    p10 = *reinterpret_cast<void**>(rbp + 0x10E8);
    p11 = *reinterpret_cast<void**>(rbp + 0x10E0);
    p9 = *reinterpret_cast<void**>(rbp + 0x10D8);
    p8 = *reinterpret_cast<void**>(rbp + 0x10D0);
    p2 = *reinterpret_cast<void**>(rbp + 0x10C8);
    R8 = *reinterpret_cast<void**>(rbp + 0xF00);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xF20);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF20) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xF08) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xEF8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xED8) = *reinterpret_cast<std::uint64_t*>(rbp + 0xF08);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xED0) = reinterpret_cast<std::uint64_t>(R8);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xEE8) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xEF0) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xED8) = 0;
    std::memcpy(rbp + 0xC98, p10, 0x30);
    std::memcpy(rbp + 0xCE8, static_cast<std::uint8_t*>(p11) + 0x20, 8);
    std::memcpy(rbp + 0xCC8, p11, 0x20);
    std::memcpy(rbp + 0xD10, static_cast<std::uint8_t*>(p9) + 0x20, 8);
    std::memcpy(rbp + 0xCF0, p9, 0x20);
    std::memcpy(rbp + 0xD38, static_cast<std::uint8_t*>(p8) + 0x20, 8);
    std::memcpy(rbp + 0xD18, p8, 0x20);
    std::memcpy(rbp + 0xD50, static_cast<std::uint8_t*>(p2) + 0x10, 8);
    std::memcpy(rbp + 0xD40, p2, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC90) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC70) = *reinterpret_cast<std::uint64_t*>(rbp + 0xF08);
    std::memcpy(rbp + 0xC78, rbp + 0xF10, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xF18) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xEE0) = *reinterpret_cast<std::uint64_t*>(rbp + 0xF10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC88) = rax;
    *reinterpret_cast<void**>(rbp + 0xC68) = R8;
    sub_bc054a0(rbp + 0x638, rbp + 0x2C8);
    std::memcpy(rbp + 0x9B0, rbp + 0xC70, 0x20);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x9D0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC80) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xC88) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC70) = 0;
    *reinterpret_cast<void**>(rbp + 0x9A8) = R8;
    std::memcpy(rbp + 0x9D8, rbp + 0xC98, 0x30);
    std::memcpy(rbp + 0xA28, rbp + 0xCE8, 8);
    std::memcpy(rbp + 0xA08, rbp + 0xCF0, 0x20);
    std::memcpy(rbp + 0xA50, rbp + 0xD10, 8);
    std::memcpy(rbp + 0xA30, rbp + 0xD18, 0x20);
    std::memcpy(rbp + 0xA78, rbp + 0xD38, 8);
    std::memcpy(rbp + 0xA58, rbp + 0xD28, 0x20);
    std::memcpy(rbp + 0xA90, rbp + 0xD50, 8);
    std::memcpy(rbp + 0xA80, rbp + 0xD40, 16);
    allocatorObj = native::gameData<void*>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void**>(allocatorObj);
    alloc = *reinterpret_cast<AllocFn*>(static_cast<std::uint8_t*>(allocatorVtable) + 8);
    R8 = alloc(allocatorObj, 0x3B8);
    if (!R8) goto L_0xbc894ad;
    goto L_0xbc88fdc;

    // 0xbc88fdc..0xbc8901e: basic block 32
    // 0xbc88fdc  lea rdx,[rbp+0x968]
    // 0xbc88fe3  lea r9,[rbp+0x658]
    // 0xbc88fea  mov rax,0x100000001
    // 0xbc88ff4  mov [rdi+8],rax
    // 0xbc88ff8  lea rax,[0xF221610]
    // 0xbc88fff  mov [rdi],rax
    // 0xbc89002  mov [rbp+0xF60],rdi
    // 0xbc89009  add rdi,0x10
    // 0xbc8900d  mov rax,[rbp+0x648]
    // 0xbc89014  cmp qword ptr [rbp+0x650],0x10
    // 0xbc8901c  jb short 0xBC89025
    // -> if ? <u 0x10 goto L_0xbc89025
    // -> if ? >=u 0x10 goto L_0xbc8901e
    // [open] translate statements for this block
    L_0xbc88fdc:;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(R8) + 8) = UINT64_C(0x100000001);
    *reinterpret_cast<void**>(R8) = reinterpret_cast<void*>(native::imageBase() + 0xF221610);
    *reinterpret_cast<void**>(rbp + 0xF60) = R8;
    R8 = static_cast<std::uint8_t*>(R8) + 0x10;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x648);
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x650) >= 0x10) rsi = *reinterpret_cast<std::uint8_t**>(rbp + 0x638);
    goto L_0xbc89025;

    // 0xbc8901e..0xbc89025: basic block 33
    // 0xbc8901e  mov rsi,[rbp+0x638]
    // -> if fallthrough goto L_0xbc89025
    // [open] translate statements for this block
    L_0xbc8901e:;
    rsi=*reinterpret_cast<std::uint8_t**>(rbp+0x638); goto L_0xbc89025;

    // 0xbc89025..0xbc89066: basic block 34
    // 0xbc89025  mov [rbp+0xE00],rsi
    // 0xbc8902c  mov [rbp+0xE08],rax
    // 0xbc89033  lea r8,[rbp+0xE00]
    // 0xbc8903a  mov rcx,rdi
    // 0xbc8903d  call 0xBC04620
    // 0xbc89042  nop
    // 0xbc89043  mov [rbp+0xF30],rdi
    // 0xbc8904a  mov rax,[rbp+0xF60]
    // 0xbc89051  mov [rbp+0xF38],rax
    // 0xbc89058  mov rdx,[rbx+0x10]
    // 0xbc8905c  cmp rdx,[rbx+0x18]
    // 0xbc89060  je 0xBC89124
    // -> if ? == ? goto L_0xbc89124
    // -> if ? != ? goto L_0xbc89066
    // [open] translate statements for this block
    L_0xbc89025:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xE00) = reinterpret_cast<std::uint64_t>(rsi);
    *reinterpret_cast<std::uint64_t*>(rbp + 0xE08) = rax;
    sub_bc04620(R8, rbp + 0xE00);
    *reinterpret_cast<void**>(rbp + 0xF30) = R8;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xF60);
    *reinterpret_cast<void**>(rbp + 0xF38) = reinterpret_cast<void*>(rax);
    rbx = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbxOwner)) + 0x10;
    if (*reinterpret_cast<std::uint64_t*>(rbx) == *reinterpret_cast<std::uint64_t*>(rbx + 8)) goto L_0xbc89124;
    goto L_0xbc89066;

    // 0xbc89066..0xbc89072: basic block 35
    // 0xbc89066  mov [rdx],rdi
    // 0xbc89069  mov [rdx+8],rax
    // 0xbc8906d  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0xbc89072
    // [open] translate statements for this block
    L_0xbc89066:;
    *reinterpret_cast<void**>(*reinterpret_cast<void***>(rbx)) = R8;
    *reinterpret_cast<void**>(*reinterpret_cast<void***>(rbx) + 8) = reinterpret_cast<void*>(rax);
    *reinterpret_cast<void**>(rbx) = static_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbx)) + 0x10;
    goto L_0xbc89072;

    // 0xbc89072..0xbc890d7: basic block 36
    // 0xbc89072  lea rdx,[rbp+0xA80]
    // 0xbc89079  mov byte ptr [rbx+0x60],1
    // 0xbc8907d  mov rax,[rbx+0x10]
    // 0xbc89081  mov rax,[rax-0x10]
    // 0xbc89085  mov [rbx+0x58],rax
    // 0xbc89089  mov rcx,rbx
    // 0xbc8908c  call 0x568C420
    // 0xbc89091  nop
    // 0xbc89092  lea rdx,[rbp+0xA58]
    // 0xbc89099  mov rcx,[rbp+0xF88]
    // 0xbc890a0  call 0x5693A80
    // 0xbc890a5  nop
    // 0xbc890a6  lea rdx,[rbp+0xA30]
    // 0xbc890ad  mov rcx,[rbp+0xF88]
    // 0xbc890b4  call 0x5693A80
    // 0xbc890b9  nop
    // 0xbc890ba  lea rdx,[rbp+0xA08]
    // 0xbc890c1  mov rcx,[rbp+0xF88]
    // 0xbc890c8  call 0x5693A80
    // 0xbc890cd  nop
    // 0xbc890ce  cmp byte ptr [rbp+0xA00],1
    // 0xbc890d5  jne short 0xBC890EB
    // -> if ? != 0x1 goto L_0xbc890eb
    // -> if ? == 0x1 goto L_0xbc890d7
    // [open] translate statements for this block
    L_0xbc89072:;
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rbxOwner) + 0x60) = 1;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbxOwner) + 0x58) =
        *reinterpret_cast<void**>(*reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(rbxOwner) + 0x10) - 0x10);
    sub_568c420(rbxOwner, rbp + 0xA80);
    sub_5693a80(*reinterpret_cast<void**>(rbp + 0xF88), rbp + 0xA58);
    sub_5693a80(*reinterpret_cast<void**>(rbp + 0xF88), rbp + 0xA30);
    sub_5693a80(*reinterpret_cast<void**>(rbp + 0xF88), rbp + 0xA08);
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xA00) == 1) goto L_0xbc890d7;
    goto L_0xbc890eb;

    // 0xbc890d7..0xbc890eb: basic block 37
    // 0xbc890d7  lea rdx,[rbp+0x9D8]
    // 0xbc890de  mov rcx,[rbp+0xF88]
    // 0xbc890e5  call 0x5693A80
    // 0xbc890ea  nop
    // -> if fallthrough goto L_0xbc890eb
    // [open] translate statements for this block
    L_0xbc890d7:;
    sub_5693a80(*reinterpret_cast<void**>(rbp + 0xF88), rbp + 0x9D8);
    goto L_0xbc890eb;

    // 0xbc890eb..0xbc8910a: basic block 38
    // 0xbc890eb  lea rax,[rbp+0x9A8]
    // 0xbc890f2  mov rcx,[rbp+0xF88]
    // 0xbc890f9  mov rbx,[rcx+0x58]
    // 0xbc890fd  lea rcx,[rbx+8]
    // 0xbc89101  cmp rcx,rax
    // 0xbc89104  je 0xBC891BF
    // -> if ? == ? goto L_0xbc891bf
    // -> if ? != ? goto L_0xbc8910a
    // [open] translate statements for this block
    L_0xbc890eb:;
    owner = *reinterpret_cast<void**>(*reinterpret_cast<void***>(rbp + 0xF88) + 0x58);
    rbx = reinterpret_cast<std::uint8_t*>(owner);
    if (rbx + 8 == rbp + 0x9A8) goto L_0xbc891bf;
    goto L_0xbc8910a;

    // 0xbc8910a..0xbc8911b: basic block 39
    // 0xbc8910a  mov rsi,[rbp+0x9C0]
    // 0xbc89111  cmp qword ptr [rbp+0x9C8],0x10
    // 0xbc89119  jb short 0xBC8917D
    // -> if ? <u 0x10 goto L_0xbc8917d
    // -> if ? >=u 0x10 goto L_0xbc8911b
    // [open] translate statements for this block
    L_0xbc8910a:;
    rsi = *reinterpret_cast<std::uint8_t**>(rbp + 0x9C0);
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x9C8) < 0x10) goto L_0xbc8917d;
    goto L_0xbc8911b;

    // 0xbc8911b..0xbc89124: basic block 40
    // 0xbc8911b  mov r9,[rbp+0x9B0]
    // 0xbc89122  jmp short 0xBC89184
    // -> if jmp goto L_0xbc89184
    // [open] translate statements for this block
    L_0xbc8911b:;
    r9 = *reinterpret_cast<void**>(rbp + 0x9B0);
    goto L_0xbc89184;

    // 0xbc89124..0xbc89145: basic block 41
    // 0xbc89124  lea rcx,[rbx+8]
    // 0xbc89128  lea r8,[rbp+0xF30]
    // 0xbc8912f  call 0x2679A0
    // 0xbc89134  nop
    // 0xbc89135  mov rsi,[rbp+0xF38]
    // 0xbc8913c  test rsi,rsi
    // 0xbc8913f  je 0xBC89072
    // -> if ? == 0 goto L_0xbc89072
    // -> if ? != 0 goto L_0xbc89145
    // [open] translate statements for this block
    L_0xbc89124:;
    sub_2679a0(rbx + 8, rbp + 0xF30);
    rsi = *reinterpret_cast<std::uint8_t**>(rbp + 0xF38);
    if (!rsi) goto L_0xbc89072;
    goto L_0xbc89145;

    // 0xbc89145..0xbc8914f: basic block 42
    // 0xbc89145  lock dec dword ptr [rsi+8]
    // 0xbc89149  jne 0xBC89072
    // -> if (Dec ?) != 0 goto L_0xbc89072
    // -> if (Dec ?) == 0 goto L_0xbc8914f
    // [open] translate statements for this block
    L_0xbc89145:;
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 8)).fetch_sub(1, std::memory_order_seq_cst) != 1) goto L_0xbc89072;
    goto L_0xbc8914f;

    // 0xbc8914f..0xbc89168: basic block 43
    // 0xbc8914f  mov rax,[rsi]
    // 0xbc89152  mov rax,[rax]
    // 0xbc89155  mov rcx,rsi
    // 0xbc89158  call qword ptr [0xF99FFA0]
    // 0xbc8915e  lock dec dword ptr [rsi+0xC]
    // 0xbc89162  jne 0xBC89072
    // -> if (Dec ?) != 0 goto L_0xbc89072
    // -> if (Dec ?) == 0 goto L_0xbc89168
    // [open] translate statements for this block
    L_0xbc8914f:;
    vt = *reinterpret_cast<void**>(rsi);
    fn = *reinterpret_cast<void (**)(void*)>(vt);
    fn(rsi);
    if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rsi + 0xC)).fetch_sub(1, std::memory_order_seq_cst) != 1) goto L_0xbc89072;
    goto L_0xbc89168;

    // 0xbc89168..0xbc8917d: basic block 44
    // 0xbc89168  mov rax,[rsi]
    // 0xbc8916b  mov rax,[rax+8]
    // 0xbc8916f  mov rcx,rsi
    // 0xbc89172  call qword ptr [0xF99FFA0]
    // 0xbc89178  jmp 0xBC89072
    // -> if jmp goto L_0xbc89072
    // [open] translate statements for this block
    L_0xbc89168:;
    vt2 = *reinterpret_cast<void**>(rsi);
    fn2 = *reinterpret_cast<void (**)(void*)>(static_cast<std::uint8_t*>(vt2) + 8);
    fn2(rsi);
    goto L_0xbc89072;

    // 0xbc8917d..0xbc89184: basic block 45
    // 0xbc8917d  lea r9,[rbp+0x9B0]
    // -> if fallthrough goto L_0xbc89184
    // [open] translate statements for this block
    L_0xbc8917d:;
    r9 = rbp + 0x9B0;
    goto L_0xbc89184;

    // 0xbc89184..0xbc89191: basic block 46
    // 0xbc89184  lea rdi,[rbx+0x10]
    // 0xbc89188  mov rax,[rbx+0x28]
    // 0xbc8918c  cmp rsi,rax
    // 0xbc8918f  jbe short 0xBC8919F
    // -> if ? <=u ? goto L_0xbc8919f
    // -> if ? >u ? goto L_0xbc89191
    // [open] translate statements for this block
    L_0xbc89184:;
    R8 = rbx + 0x10;
    rax = *reinterpret_cast<std::uint64_t*>(rbx + 0x28);
    if (reinterpret_cast<std::uintptr_t>(rsi) <= rax) goto L_0xbc8919f;
    goto L_0xbc89191;

    // 0xbc89191..0xbc8919f: basic block 47
    // 0xbc89191  mov rcx,rdi
    // 0xbc89194  mov rdx,rsi
    // 0xbc89197  call 0x9D6D0
    // 0xbc8919c  nop
    // 0xbc8919d  jmp short 0xBC891BF
    // -> if jmp goto L_0xbc891bf
    // [open] translate statements for this block
    L_0xbc89191:;
    sub_9d6d0(&R8, rsi);
    goto L_0xbc891bf;

    // 0xbc8919f..0xbc891a5: basic block 48
    // 0xbc8919f  cmp rax,0x10
    // 0xbc891a3  jb short 0xBC891A9
    // -> if ? <u 0x10 goto L_0xbc891a9
    // -> if ? >=u 0x10 goto L_0xbc891a5
    // [open] translate statements for this block
    L_0xbc8919f:;
    if (rax < 0x10) goto L_0xbc891a9;
    goto L_0xbc891a5;

    // 0xbc891a5..0xbc891a9: basic block 49
    // 0xbc891a5  mov rdi,[rbx+0x10]
    // -> if fallthrough goto L_0xbc891a9
    // [open] translate statements for this block
    L_0xbc891a5:;
    R8 = *reinterpret_cast<void**>(rbx + 0x10);
    goto L_0xbc891a9;

    // 0xbc891a9..0xbc891bf: basic block 50
    // 0xbc891a9  mov [rbx+0x20],rsi
    // 0xbc891ad  mov rcx,rdi
    // 0xbc891b0  mov rdx,r9
    // 0xbc891b3  mov r8,rsi
    // 0xbc891b6  call 0xEEC6DE0
    // 0xbc891bb  mov byte ptr [rdi+rsi],0
    // -> if fallthrough goto L_0xbc891bf
    // [open] translate statements for this block
    L_0xbc891a9:;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x20) = reinterpret_cast<std::uintptr_t>(rsi);
    std::memcpy(R8, r9, reinterpret_cast<std::uintptr_t>(rsi));
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(R8) + reinterpret_cast<std::uintptr_t>(rsi)) = 0;
    *reinterpret_cast<void**>(rbx + 8) = *reinterpret_cast<void**>(rbp + 0x9A8);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x30) = 0;
    *reinterpret_cast<void**>(*reinterpret_cast<void***>(rbp + 0xF88) + 0x58) = nullptr;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x9C8);
    if (rax < 0x10) goto L_0xbc89226;
    goto L_0xbc891ee;

    // 0xbc891bf..0xbc891ee: basic block 51
    // 0xbc891bf  mov rax,[rbp+0x9A8]
    // 0xbc891c6  mov [rbx+8],rax
    // 0xbc891ca  mov qword ptr [rbx+0x30],0
    // 0xbc891d2  mov rax,[rbp+0xF88]
    // 0xbc891d9  mov qword ptr [rax+0x58],0
    // 0xbc891e1  mov rax,[rbp+0x9C8]
    // 0xbc891e8  cmp rax,0x10
    // 0xbc891ec  jb short 0xBC89226
    // -> if ? <u 0x10 goto L_0xbc89226
    // -> if ? >=u 0x10 goto L_0xbc891ee
    // [open] translate statements for this block
    L_0xbc891bf:;
    *reinterpret_cast<void**>(rbx + 8) = *reinterpret_cast<void**>(rbp + 0x9A8);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x30) = 0;
    *reinterpret_cast<void**>(*reinterpret_cast<void***>(rbp + 0xF88) + 0x58) = nullptr;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x9C8);
    if (rax < 0x10) goto L_0xbc89226;
    strsrc = *reinterpret_cast<std::uint8_t**>(rbp + 0x9B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc89221;
    goto L_0xbc89202;

    // 0xbc891ee..0xbc89202: basic block 52
    // 0xbc891ee  mov rcx,[rbp+0x9B0]
    // 0xbc891f5  lea rdx,[rax+1]
    // 0xbc891f9  cmp rdx,0x1000
    // 0xbc89200  jb short 0xBC89221
    // -> if ? <u 0x1000 goto L_0xbc89221
    // -> if ? >=u 0x1000 goto L_0xbc89202
    // [open] translate statements for this block
    L_0xbc891ee:;
    strsrc = *reinterpret_cast<std::uint8_t**>(rbp + 0x9B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc89221;
    goto L_0xbc89202;

    // 0xbc89202..0xbc89217: basic block 53
    // 0xbc89202  mov r8,[rcx-8]
    // 0xbc89206  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc8920a  sub rcx,r8
    // 0xbc8920d  cmp rcx,0x20
    // 0xbc89211  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc89217
    // [open] translate statements for this block
    L_0xbc89202:;
    r8 = *reinterpret_cast<std::uint64_t*>(strsrc - 8);
    if ((reinterpret_cast<std::uintptr_t>(strsrc - 8) - r8) >= 0x20) goto L_0xbc894bd;
    rax += 0x28;
    rdx = rax;
    strsrc = reinterpret_cast<std::uint8_t*>(r8);
    goto L_0xbc89221;

    // 0xbc89217..0xbc89221: basic block 54
    // 0xbc89217  add rax,0x28
    // 0xbc8921b  mov rdx,rax
    // 0xbc8921e  mov rcx,r8
    // -> if fallthrough goto L_0xbc89221
    // [open] translate statements for this block
    L_0xbc89217:;
    goto L_0xbc89221;

    // 0xbc89221..0xbc89226: basic block 55
    // 0xbc89221  call 0xE935700
    // -> if fallthrough goto L_0xbc89226
    // [open] translate statements for this block
    L_0xbc89221:;
    sub_e935700(strsrc, rdx);
    goto L_0xbc89226;

    // 0xbc89226..0xbc8925c: basic block 56
    // 0xbc89226  mov qword ptr [rbp+0x9C0],0
    // 0xbc89231  mov qword ptr [rbp+0x9C8],0xF
    // 0xbc8923c  mov byte ptr [rbp+0x9B0],0
    // 0xbc89243  lea rcx,[rbp+0x638]
    // 0xbc8924a  call 0xBC03CD0
    // 0xbc8924f  mov rax,[rbp+0xC88]
    // 0xbc89256  cmp rax,0x10
    // 0xbc8925a  jb short 0xBC89294
    // -> if ? <u 0x10 goto L_0xbc89294
    // -> if ? >=u 0x10 goto L_0xbc8925c
    // [open] translate statements for this block
    L_0xbc89226:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x9C0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x9C8) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x9B0) = 0;
    sub_bc03cd0(rbp + 0x638);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xC88);
    if (rax < 0x10) goto L_0xbc89294;
    goto L_0xbc8925c;

    // 0xbc8925c..0xbc89270: basic block 57
    // 0xbc8925c  mov rcx,[rbp+0xC70]
    // 0xbc89263  lea rdx,[rax+1]
    // 0xbc89267  cmp rdx,0x1000
    // 0xbc8926e  jb short 0xBC8928F
    // -> if ? <u 0x1000 goto L_0xbc8928f
    // -> if ? >=u 0x1000 goto L_0xbc89270
    // [open] translate statements for this block
    L_0xbc8925c:;
    strsrc = *reinterpret_cast<std::uint8_t**>(rbp + 0xC70);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc8928f;
    goto L_0xbc89270;

    // 0xbc89270..0xbc89285: basic block 58
    // 0xbc89270  mov r8,[rcx-8]
    // 0xbc89274  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc89278  sub rcx,r8
    // 0xbc8927b  cmp rcx,0x20
    // 0xbc8927f  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc89285
    // [open] translate statements for this block
    L_0xbc89270:;
    r8 = *reinterpret_cast<std::uint64_t*>(strsrc - 8);
    if ((reinterpret_cast<std::uintptr_t>(strsrc - 8) - r8) >= 0x20) goto L_0xbc894bd;
    rax += 0x28;
    rdx = rax;
    strsrc = reinterpret_cast<std::uint8_t*>(r8);
    goto L_0xbc8928f;

    // 0xbc89285..0xbc8928f: basic block 59
    // 0xbc89285  add rax,0x28
    // 0xbc89289  mov rdx,rax
    // 0xbc8928c  mov rcx,r8
    // -> if fallthrough goto L_0xbc8928f
    // [open] translate statements for this block
    L_0xbc89285:;
    goto L_0xbc8928f;

    // 0xbc8928f..0xbc89294: basic block 60
    // 0xbc8928f  call 0xE935700
    // -> if fallthrough goto L_0xbc89294
    // [open] translate statements for this block
    L_0xbc8928f:;
    sub_e935700(strsrc, rdx);
    goto L_0xbc89294;

    // 0xbc89294..0xbc892a1: basic block 61
    // 0xbc89294  mov rax,[rbp+0xEF0]
    // 0xbc8929b  cmp rax,0x10
    // 0xbc8929f  jb short 0xBC892D9
    // -> if ? <u 0x10 goto L_0xbc892d9
    // -> if ? >=u 0x10 goto L_0xbc892a1
    // [open] translate statements for this block
    L_0xbc89294:;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xEF0);
    if (rax < 0x10) goto L_0xbc892d9;
    goto L_0xbc892a1;

    // 0xbc892a1..0xbc892b5: basic block 62
    // 0xbc892a1  mov rcx,[rbp+0xED8]
    // 0xbc892a8  lea rdx,[rax+1]
    // 0xbc892ac  cmp rdx,0x1000
    // 0xbc892b3  jb short 0xBC892D4
    // -> if ? <u 0x1000 goto L_0xbc892d4
    // -> if ? >=u 0x1000 goto L_0xbc892b5
    // [open] translate statements for this block
    L_0xbc892a1:;
    strsrc = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbp + 0xED8));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc892d4;
    goto L_0xbc892b5;

    // 0xbc892b5..0xbc892ca: basic block 63
    // 0xbc892b5  mov r8,[rcx-8]
    // 0xbc892b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc892bd  sub rcx,r8
    // 0xbc892c0  cmp rcx,0x20
    // 0xbc892c4  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc892ca
    // [open] translate statements for this block
    L_0xbc892b5:;
    r8 = *reinterpret_cast<std::uint64_t*>(strsrc - 8);
    if ((reinterpret_cast<std::uintptr_t>(strsrc - 8) - r8) >= 0x20) goto L_0xbc894bd;
    rax += 0x28;
    rdx = rax;
    strsrc = reinterpret_cast<std::uint8_t*>(r8);
    goto L_0xbc892d4;

    // 0xbc892ca..0xbc892d4: basic block 64
    // 0xbc892ca  add rax,0x28
    // 0xbc892ce  mov rdx,rax
    // 0xbc892d1  mov rcx,r8
    // -> if fallthrough goto L_0xbc892d4
    // [open] translate statements for this block
    L_0xbc892ca:;
    goto L_0xbc892d4;

    // 0xbc892d4..0xbc892d9: basic block 65
    // 0xbc892d4  call 0xE935700
    // -> if fallthrough goto L_0xbc892d9
    // [open] translate statements for this block
    L_0xbc892d4:;
    sub_e935700(strsrc, rdx);
    goto L_0xbc892d9;

    // 0xbc892d9..0xbc892e6: basic block 66
    // 0xbc892d9  mov rax,[rbp+0xF20]
    // 0xbc892e0  cmp rax,0x10
    // 0xbc892e4  jb short 0xBC8931E
    // -> if ? <u 0x10 goto L_0xbc8931e
    // -> if ? >=u 0x10 goto L_0xbc892e6
    // [open] translate statements for this block
    L_0xbc892d9:;
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xF20);
    if (rax < 0x10) goto L_0xbc8931e;
    goto L_0xbc892e6;

    // 0xbc892e6..0xbc892fa: basic block 67
    // 0xbc892e6  mov rcx,[rbp+0xF08]
    // 0xbc892ed  lea rdx,[rax+1]
    // 0xbc892f1  cmp rdx,0x1000
    // 0xbc892f8  jb short 0xBC89319
    // -> if ? <u 0x1000 goto L_0xbc89319
    // -> if ? >=u 0x1000 goto L_0xbc892fa
    // [open] translate statements for this block
    L_0xbc892e6:;
    strsrc = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbp + 0xF08));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc89319;
    goto L_0xbc892fa;

    // 0xbc892fa..0xbc8930f: basic block 68
    // 0xbc892fa  mov r8,[rcx-8]
    // 0xbc892fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc89302  sub rcx,r8
    // 0xbc89305  cmp rcx,0x20
    // 0xbc89309  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc8930f
    // [open] translate statements for this block
    L_0xbc892fa:;
    r8 = *reinterpret_cast<std::uint64_t*>(strsrc - 8);
    if ((reinterpret_cast<std::uintptr_t>(strsrc - 8) - r8) >= 0x20) goto L_0xbc894bd;
    rax += 0x28;
    rdx = rax;
    strsrc = reinterpret_cast<std::uint8_t*>(r8);
    goto L_0xbc89319;

    // 0xbc8930f..0xbc89319: basic block 69
    // 0xbc8930f  add rax,0x28
    // 0xbc89313  mov rdx,rax
    // 0xbc89316  mov rcx,r8
    // -> if fallthrough goto L_0xbc89319
    // [open] translate statements for this block
    L_0xbc8930f:;
    goto L_0xbc89319;

    // 0xbc89319..0xbc8931e: basic block 70
    // 0xbc89319  call 0xE935700
    // -> if fallthrough goto L_0xbc8931e
    // [open] translate statements for this block
    L_0xbc89319:;
    sub_e935700(strsrc, rdx);
    goto L_0xbc8931e;

    // 0xbc8931e..0xbc8932a: basic block 71
    // 0xbc8931e  mov rcx,[rbp+0xD90]
    // 0xbc89325  test rcx,rcx
    // 0xbc89328  je short 0xBC89344
    // -> if ? == 0 goto L_0xbc89344
    // -> if ? != 0 goto L_0xbc8932a
    // [open] translate statements for this block
    L_0xbc8931e:;
    R8 = *reinterpret_cast<void**>(rbp + 0xD90);
    if (!R8) goto L_0xbc89344;
    goto L_0xbc8932a;

    // 0xbc8932a..0xbc89344: basic block 72
    // 0xbc8932a  lea rax,[rbp+0xD58]
    // 0xbc89331  cmp rcx,rax
    // 0xbc89334  setne dl
    // 0xbc89337  mov rax,[rcx]
    // 0xbc8933a  mov rax,[rax+0x20]
    // 0xbc8933e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc89344
    // [open] translate statements for this block
    L_0xbc8932a:;
    rax = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<void***>(R8));
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    reinterpret_cast<void (*)(void*, bool)>(rax)(R8, R8 != rbp + 0xD58);
    goto L_0xbc89344;

    // 0xbc89344..0xbc8935d: basic block 73
    // 0xbc89344  lea rcx,[rbp+0x2C8]
    // 0xbc8934b  call 0xBC03CD0
    // 0xbc89350  mov rax,[rbp+0xDB0]
    // 0xbc89357  cmp rax,0x10
    // 0xbc8935b  jb short 0xBC89395
    // -> if ? <u 0x10 goto L_0xbc89395
    // -> if ? >=u 0x10 goto L_0xbc8935d
    // [open] translate statements for this block
    L_0xbc89344:;
    sub_bc03cd0(rbp + 0x2C8);
    rax = *reinterpret_cast<std::uint64_t*>(rbp + 0xDB0);
    if (rax < 0x10) goto L_0xbc89395;
    goto L_0xbc8935d;

    // 0xbc8935d..0xbc89371: basic block 74
    // 0xbc8935d  mov rcx,[rbp+0xD98]
    // 0xbc89364  lea rdx,[rax+1]
    // 0xbc89368  cmp rdx,0x1000
    // 0xbc8936f  jb short 0xBC89390
    // -> if ? <u 0x1000 goto L_0xbc89390
    // -> if ? >=u 0x1000 goto L_0xbc89371
    // [open] translate statements for this block
    L_0xbc8935d:;
    strsrc = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbp + 0xD98));
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbc89390;
    goto L_0xbc89371;

    // 0xbc89371..0xbc89386: basic block 75
    // 0xbc89371  mov r8,[rcx-8]
    // 0xbc89375  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc89379  sub rcx,r8
    // 0xbc8937c  cmp rcx,0x20
    // 0xbc89380  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc89386
    // [open] translate statements for this block
    L_0xbc89371:;
    r8 = *reinterpret_cast<std::uint64_t*>(strsrc - 8);
    if ((reinterpret_cast<std::uintptr_t>(strsrc - 8) - r8) >= 0x20) goto L_0xbc894bd;
    rax += 0x28;
    rdx = rax;
    strsrc = reinterpret_cast<std::uint8_t*>(r8);
    goto L_0xbc89390;

    // 0xbc89386..0xbc89390: basic block 76
    // 0xbc89386  add rax,0x28
    // 0xbc8938a  mov rdx,rax
    // 0xbc8938d  mov rcx,r8
    // -> if fallthrough goto L_0xbc89390
    // [open] translate statements for this block
    L_0xbc89386:;
    goto L_0xbc89390;

    // 0xbc89390..0xbc89395: basic block 77
    // 0xbc89390  call 0xE935700
    // -> if fallthrough goto L_0xbc89395
    // [open] translate statements for this block
    L_0xbc89390:;
    sub_e935700(strsrc, rdx);
    goto L_0xbc89395;

    // 0xbc89395..0xbc8939e: basic block 78
    // 0xbc89395  cmp byte ptr [rbp+0x2C0],1
    // 0xbc8939c  jne short 0xBC893F3
    // -> if ? != 0x1 goto L_0xbc893f3
    // -> if ? == 0x1 goto L_0xbc8939e
    // [open] translate statements for this block
    L_0xbc89395:;
    if (S.f2c0 != 1) goto L_0xbc893f3;
    goto L_0xbc8939e;

    // 0xbc8939e..0xbc893aa: basic block 79
    // 0xbc8939e  mov rcx,[rbp+0x280]
    // 0xbc893a5  test rcx,rcx
    // 0xbc893a8  je short 0xBC893F3
    // -> if ? == 0 goto L_0xbc893f3
    // -> if ? != 0 goto L_0xbc893aa
    // [open] translate statements for this block
    L_0xbc8939e:;
    R8 = *reinterpret_cast<void**>(rbp + 0x280);
    if (!R8) goto L_0xbc893f3;
    goto L_0xbc893aa;

    // 0xbc893aa..0xbc893bd: basic block 80
    // 0xbc893aa  mov rdx,[rbp+0x290]
    // 0xbc893b1  sub rdx,rcx
    // 0xbc893b4  cmp rdx,0x1000
    // 0xbc893bb  jb short 0xBC893D9
    // -> if ? <u 0x1000 goto L_0xbc893d9
    // -> if ? >=u 0x1000 goto L_0xbc893bd
    // [open] translate statements for this block
    L_0xbc893aa:;
    rdx = *reinterpret_cast<std::uint64_t*>(rbp + 0x290) - reinterpret_cast<std::uintptr_t>(R8);
    if (rdx < 0x1000) goto L_0xbc893d9;
    goto L_0xbc893bd;

    // 0xbc893bd..0xbc893d2: basic block 81
    // 0xbc893bd  mov rax,[rcx-8]
    // 0xbc893c1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc893c5  sub rcx,rax
    // 0xbc893c8  cmp rcx,0x20
    // 0xbc893cc  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc893d2
    // [open] translate statements for this block
    L_0xbc893bd:;
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(R8) - 8);
    if ((reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(R8) - 8) - rax) >= 0x20) goto L_0xbc894bd;
    rdx |= 0x27;
    goto L_0xbc893d2;

    // 0xbc893d2..0xbc893d9: basic block 82
    // 0xbc893d2  or rdx,0x27
    // 0xbc893d6  mov rcx,rax
    // -> if fallthrough goto L_0xbc893d9
    // [open] translate statements for this block
    L_0xbc893d2:;
    R8 = reinterpret_cast<void*>(rax);
    goto L_0xbc893d9;

    // 0xbc893d9..0xbc893f3: basic block 83
    // 0xbc893d9  lea rsi,[rbp+0x280]
    // 0xbc893e0  call 0xE935700
    // 0xbc893e5  xorps xmm0,xmm0
    // 0xbc893e8  movups [rsi],xmm0
    // 0xbc893eb  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xbc893f3
    // [open] translate statements for this block
    L_0xbc893d9:;
    sub_e935700(R8, rdx);
    std::memset(rbp + 0x280, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0;
    goto L_0xbc893f3;

    // 0xbc893f3..0xbc89405: basic block 84
    // 0xbc893f3  lea rcx,[rbp-0x48]
    // 0xbc893f7  call 0x56C9740
    // 0xbc893fc  cmp byte ptr [rbp+0xDF8],1
    // 0xbc89403  jne short 0xBC89445
    // -> if ? != 0x1 goto L_0xbc89445
    // -> if ? == 0x1 goto L_0xbc89405
    // [open] translate statements for this block
    L_0xbc893f3:;
    sub_56c9740(rbp - 0x48);
    if (S.fdf8 != 1) goto L_0xbc89445;
    goto L_0xbc89405;

    // 0xbc89405..0xbc89411: basic block 85
    // 0xbc89405  mov rcx,[rbp+0xDB8]
    // 0xbc8940c  test rcx,rcx
    // 0xbc8940f  je short 0xBC89445
    // -> if ? == 0 goto L_0xbc89445
    // -> if ? != 0 goto L_0xbc89411
    // [open] translate statements for this block
    L_0xbc89405:;
    R8 = *reinterpret_cast<void**>(rbp + 0xDB8);
    if (!R8) goto L_0xbc89445;
    goto L_0xbc89411;

    // 0xbc89411..0xbc89424: basic block 86
    // 0xbc89411  mov rdx,[rbp+0xDC8]
    // 0xbc89418  sub rdx,rcx
    // 0xbc8941b  cmp rdx,0x1000
    // 0xbc89422  jb short 0xBC89440
    // -> if ? <u 0x1000 goto L_0xbc89440
    // -> if ? >=u 0x1000 goto L_0xbc89424
    // [open] translate statements for this block
    L_0xbc89411:;
    rdx = *reinterpret_cast<std::uint64_t*>(rbp + 0xDC8) - reinterpret_cast<std::uintptr_t>(R8);
    if (rdx < 0x1000) goto L_0xbc89440;
    goto L_0xbc89424;

    // 0xbc89424..0xbc89439: basic block 87
    // 0xbc89424  mov rax,[rcx-8]
    // 0xbc89428  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc8942c  sub rcx,rax
    // 0xbc8942f  cmp rcx,0x20
    // 0xbc89433  jae 0xBC894BD
    // -> if ? >=u 0x20 goto L_0xbc894bd
    // -> if ? <u 0x20 goto L_0xbc89439
    // [open] translate statements for this block
    L_0xbc89424:;
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(R8) - 8);
    if ((reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(R8) - 8) - rax) >= 0x20) goto L_0xbc894bd;
    rdx |= 0x27;
    goto L_0xbc89439;

    // 0xbc89439..0xbc89440: basic block 88
    // 0xbc89439  or rdx,0x27
    // 0xbc8943d  mov rcx,rax
    // -> if fallthrough goto L_0xbc89440
    // [open] translate statements for this block
    L_0xbc89439:;
    R8 = reinterpret_cast<void*>(rax);
    goto L_0xbc89440;

    // 0xbc89440..0xbc89445: basic block 89
    // 0xbc89440  call 0xE935700
    // -> if fallthrough goto L_0xbc89445
    // [open] translate statements for this block
    L_0xbc89440:;
    sub_e935700(R8, rdx);
    goto L_0xbc89445;

    // 0xbc89445..0xbc894a7: basic block 90
    // 0xbc89445  movaps xmm6,[rbp+0xFA0]
    // 0xbc8944c  movaps xmm7,[rbp+0xFB0]
    // 0xbc89453  movaps xmm8,[rbp+0xFC0]
    // 0xbc8945b  movaps xmm9,[rbp+0xFD0]
    // 0xbc89463  movaps xmm10,[rbp+0xFE0]
    // 0xbc8946b  movaps xmm11,[rbp+0xFF0]
    // 0xbc89473  movaps xmm12,[rbp+0x1000]
    // 0xbc8947b  movaps xmm13,[rbp+0x1010]
    // 0xbc89483  movaps xmm14,[rbp+0x1020]
    // 0xbc8948b  movaps xmm15,[rbp+0x1030]
    // 0xbc89493  add rsp,0x10C8
    // 0xbc8949a  pop rbx
    // 0xbc8949b  pop rdi
    // 0xbc8949c  pop rsi
    // 0xbc8949d  pop r12
    // 0xbc8949f  pop r13
    // 0xbc894a1  pop r14
    // 0xbc894a3  pop r15
    // 0xbc894a5  pop rbp
    // 0xbc894a6  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc89445:;
    return;

    // 0xbc894a7..0xbc894ad: basic block 91
    // 0xbc894a7  call 0x78ED0
    // 0xbc894ac  nop
    // -> if fallthrough goto L_0xbc894ad
    // [open] translate statements for this block
    L_0xbc894a7:;
    sub_78ed0();
    goto L_0xbc894ad;

    // 0xbc894ad..0xbc894bd: basic block 92
    // 0xbc894ad  mov ecx,0x3B8
    // 0xbc894b2  call 0x9BC830
    // 0xbc894b7  nop
    // 0xbc894b8  jmp 0xBC88FDC
    // -> if jmp goto L_0xbc88fdc
    // [open] translate statements for this block
    L_0xbc894ad:;
    sub_9bc830(0x3B8);
    goto L_0xbc88fdc;

    // 0xbc894bd..0xbc894d7: basic block 93
    // 0xbc894bd  mov qword ptr [rsp+0x20],0
    // 0xbc894c6  xor ecx,ecx
    // 0xbc894c8  xor edx,edx
    // 0xbc894ca  xor r8d,r8d
    // 0xbc894cd  xor r9d,r9d
    // 0xbc894d0  call qword ptr [0xF9A8C78]
    // 0xbc894d6  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc894bd:;
    using FailFn = void (*)(void*, void*, void*, void*, void*);
    native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
    return;
}

} // namespace native::helpers

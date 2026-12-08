// LIFT 0x5668d90 size 0x7c7 1.26.62.01 sub_5668d90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5668d90.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_56c9080.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"
#include "client/features/render/native/helpers/sub_56c9930.h"
#include "client/features/render/native/helpers/sub_56c9570.h"
#include "client/features/render/native/helpers/sub_56c9740.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

struct U128 { std::uint64_t lo; std::uint64_t hi; };
using FailFn = void (*)(void*, void*, void*, void*, void*);
using sub_56c9080_5 = std::uintptr_t (*)(void*, void*, void*, void*, void*);

extern "C" void* sub_76a8a0(void* dst, const void* src);

static_assert(offsetof(sub_5668d90_rbp, f610) == 0x610, "sub_5668d90 frame layout");
static_assert(offsetof(sub_5668d90_rbp, f93c) == 0x93c, "sub_5668d90 frame layout");

LIFT_FN(sub_5668d90, "sub_5668d90", 0x5668d90, sub_5668d90, nullptr);

// Verbatim call instructions from the disassembly of [0x5668d90, 0x5669557) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5668fa1  call 0x56B8630
0x566905e  call 0xE86B370
0x5669094  call 0x56C9080
0x56690be  call qword ptr [0xF99FFA0]
0x56690d4  call qword ptr [0xF99FFA0]
0x5669117  call qword ptr [0xF99FFA0]
0x566912d  call qword ptr [0xF99FFA0]
0x5669179  call 0x568AD40
0x56691c6  call 0x56C9FC0
0x56691f2  call 0x76A8A0
0x5669328  call 0x56C9FC0
0x5669368  call qword ptr [0xF99FFA0]
0x566938e  call qword ptr [0xF99FFA0]
0x5669433  call 0x56C9930
0x5669440  call 0x56C9570
0x566945e  call qword ptr [0xF99FFA0]
0x5669472  call 0x56C9740
0x56694b7  call 0xE935700
0x5669515  call 0xE935700
0x5669524  call 0x56C9740
0x5669550  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x5668d90, 0x5669557) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

bool sub_5668d90(void* a1, void* a2, void* a3, std::uint32_t a4, void* a5,
                 void* a6, void* a7, void* a8, void* a9, void* a10, void* a11) {
    // 0x5668d90..0x5668fc3: basic block 0
    // 0x5668d90  push rbp
    // 0x5668d91  push r15
    // 0x5668d93  push r14
    // 0x5668d95  push r12
    // 0x5668d97  push rsi
    // 0x5668d98  push rdi
    // 0x5668d99  push rbx
    // 0x5668d9a  sub rsp,0xC40
    // 0x5668da1  lea rbp,[rsp+0x80]
    // 0x5668da9  mov qword ptr [rbp+0xBB8],0xFFFFFFFFFFFFFFFE
    // 0x5668db4  mov rsi,rcx
    // 0x5668db7  mov rdi,[rbp+0xC40]
    // 0x5668dbe  mov rbx,[rbp+0xC28]
    // 0x5668dc5  mov r14,[rbp+0xC20]
    // 0x5668dcc  xorps xmm0,xmm0
    // 0x5668dcf  movups [rbp+0xA50],xmm0
    // 0x5668dd6  mov rax,[rdx]
    // 0x5668dd9  mov rcx,[r8]
    // 0x5668ddc  mov dword ptr [rbp+0x93C],0x3F800000
    // 0x5668de6  movups [rbp+0x940],xmm0
    // 0x5668ded  mov dword ptr [rbp+0x950],0x3F800000
    // 0x5668df7  movups [rbp+0x954],xmm0
    // 0x5668dfe  mov dword ptr [rbp+0x964],0x3F800000
    // 0x5668e08  movups [rbp+0x968],xmm0
    // 0x5668e0f  movsd xmm1,[0xEFD3400]
    // 0x5668e17  movsd [rbp+0x978],xmm1
    // 0x5668e1f  movups [rbp+0x980],xmm0
    // 0x5668e26  mov dword ptr [rbp+0x990],0x3F800000
    // 0x5668e30  movups [rbp+0x994],xmm0
    // 0x5668e37  mov dword ptr [rbp+0x9A4],0x3F800000
    // 0x5668e41  movups [rbp+0x9A8],xmm0
    // 0x5668e48  mov dword ptr [rbp+0x9B8],0x3F800000
    // 0x5668e52  mov [rbp+0x9BC],rcx
    // 0x5668e59  mov [rbp+0x9C4],rax
    // 0x5668e60  mov rax,0x3F80000000000001
    // 0x5668e6a  mov [rbp+0x9CC],rax
    // 0x5668e71  movups [rbp+0x9D4],xmm0
    // 0x5668e78  mov dword ptr [rbp+0x9E4],0x3F800000
    // 0x5668e82  movups [rbp+0x9E8],xmm0
    // 0x5668e89  mov dword ptr [rbp+0x9F8],0x3F800000
    // 0x5668e93  movups [rbp+0x9FC],xmm0
    // 0x5668e9a  movsd [rbp+0xA0C],xmm1
    // 0x5668ea2  movups [rbp+0xA14],xmm0
    // 0x5668ea9  mov dword ptr [rbp+0xA24],0x3F800000
    // 0x5668eb3  movups [rbp+0xA28],xmm0
    // 0x5668eba  mov dword ptr [rbp+0xA38],0x3F800000
    // 0x5668ec4  movups [rbp+0xA3C],xmm0
    // 0x5668ecb  mov dword ptr [rbp+0xA4C],0x3F800000
    // 0x5668ed5  mov [rbp+0xA60],r9d
    // 0x5668edc  mov byte ptr [rbp+0xA64],0xF
    // 0x5668ee3  mov dword ptr [rbp+0xA68],0
    // 0x5668eed  mov word ptr [rbp+0xA6C],0
    // 0x5668ef6  mov byte ptr [rbp+0xA6E],2
    // 0x5668efd  mov dword ptr [rbp+0xA70],0
    // 0x5668f07  mov byte ptr [rbp+0xA74],0
    // 0x5668f0e  movups [rbp+0xA84],xmm0
    // 0x5668f15  movups [rbp+0xA78],xmm0
    // 0x5668f1c  mov byte ptr [rbp+0xA94],8
    // 0x5668f23  mov qword ptr [rbp+0xA98],0
    // 0x5668f2e  mov dword ptr [rbp+0xAA0],0
    // 0x5668f38  mov byte ptr [rbp+0xAA4],8
    // 0x5668f3f  mov qword ptr [rbp+0xAA8],0
    // 0x5668f4a  mov qword ptr [rbp+0xAAE],0
    // 0x5668f55  mov byte ptr [rbp+0xAB6],0xFF
    // 0x5668f5c  mov rax,[r14]
    // 0x5668f5f  mov [rbp+0x610],rax
    // 0x5668f66  movups [rbp+0x618],xmm0
    // 0x5668f6d  mov qword ptr [rbp+0x628],0
    // 0x5668f78  lea r8,[r14+8]
    // 0x5668f7c  mov rax,[r14+0x10]
    // 0x5668f80  sub rax,[r14+8]
    // 0x5668f84  lea r9,[r14+0x10]
    // 0x5668f88  sar rax,3
    // 0x5668f8c  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0x5668f96  imul rdx,rax
    // 0x5668f9a  lea rcx,[rbp+0x610]
    // 0x5668fa1  call 0x56B8630
    // 0x5668fa6  mov rax,[r14+0x20]
    // 0x5668faa  mov [rbp+0x630],rax
    // 0x5668fb1  mov byte ptr [rbp+0x648],0xFF
    // 0x5668fb8  movzx eax,byte ptr [r14+0x38]
    // 0x5668fbd  cmp rax,3
    // 0x5668fc1  ja short 0x5669025
    // -> if ? >u 0x3 goto L_0x5669025
    // -> if ? <=u 0x3 goto L_0x5668fc3
    L_0x5668d90:;
    auto cp16 = [](void* d, const void* s) {
        auto* dd = static_cast<std::uint8_t*>(d);
        const auto* ss = static_cast<const std::uint8_t*>(s);
        for (int n = 0; n < 16; ++n) { *dd++ = *ss++; }
    };
    auto zero16 = [](void* d) {
        auto* dd = static_cast<std::uint8_t*>(d);
        for (int n = 0; n < 16; ++n) { *dd++ = 0; }
    };
    std::uint8_t* b14 = reinterpret_cast<std::uint8_t*>(a5);
    std::uint64_t* q14 = reinterpret_cast<std::uint64_t*>(b14);
    std::uint8_t* b6 = reinterpret_cast<std::uint8_t*>(a6);
    std::uint8_t* b8 = reinterpret_cast<std::uint8_t*>(a8);
    std::uint8_t* b9 = reinterpret_cast<std::uint8_t*>(a9);
    std::uint8_t* b10 = reinterpret_cast<std::uint8_t*>(a10);
    std::uint8_t* b11 = reinterpret_cast<std::uint8_t*>(a11);
    std::uint64_t a2v = *reinterpret_cast<std::uint64_t*>(a2);
    std::uint64_t a3v = *reinterpret_cast<std::uint64_t*>(a3);
    alignas(16) RenderResource outRes;
    alignas(16) std::uint8_t m93c[0x118];
    alignas(16) std::uint8_t mA50[0xE8];
    alignas(16) std::uint8_t b38[0x30];
    alignas(16) std::uint8_t b68[0x28];
    alignas(16) std::uint64_t s610[4];
    alignas(16) std::uint8_t cmd[0x3A0];
    alignas(16) std::uint8_t mat630[0x2A0];
    alignas(16) std::uint8_t obj8F8mem[0x40];
    StringObj b98;
    std::uint8_t idx = 0;
    std::uint8_t dl = 0;
    std::uint64_t* val638 = reinterpret_cast<std::uint64_t*>(mat630 + 0x08);
    std::uint64_t* ref640 = reinterpret_cast<std::uint64_t*>(mat630 + 0x10);
    std::uint8_t* beg = nullptr;
    std::uint8_t* endp = nullptr;
    std::uint8_t* r8v = nullptr;
    void* p = nullptr;
    void* tmp = nullptr;
    void* res = nullptr;
    void* p930 = nullptr;
    void* obj8F8 = nullptr;
    void* r14b = nullptr;
    void* data = nullptr;
    void* stack5 = nullptr;
    std::uint64_t sz = 0;
    std::uint64_t diff = 0;
    std::uint64_t cnt = 0;
    std::uint64_t len = 0;
    std::uint64_t cap = 0;
    std::uint64_t rb = 0;
    std::uint64_t rdxv = 0;
    std::uint64_t r8v2 = 0;
    U128 u{}, v{}, w{}, s0{}, s1{};
    double dv = 0.0;
    bool ret = false;

    *reinterpret_cast<float*>(m93c + 0x000) = 1.0f;
    zero16(m93c + 0x004);
    *reinterpret_cast<float*>(m93c + 0x014) = 1.0f;
    zero16(m93c + 0x018);
    *reinterpret_cast<float*>(m93c + 0x028) = 1.0f;
    zero16(m93c + 0x02C);
    dv = ::native::gameData<double>(0xEFD3400);
    *reinterpret_cast<double*>(m93c + 0x03C) = dv;
    zero16(m93c + 0x044);
    *reinterpret_cast<float*>(m93c + 0x054) = 1.0f;
    zero16(m93c + 0x058);
    *reinterpret_cast<float*>(m93c + 0x068) = 1.0f;
    zero16(m93c + 0x06C);
    *reinterpret_cast<float*>(m93c + 0x07C) = 1.0f;
    *reinterpret_cast<std::uint64_t*>(m93c + 0x080) = a3v;
    *reinterpret_cast<std::uint64_t*>(m93c + 0x088) = a2v;
    *reinterpret_cast<std::uint64_t*>(m93c + 0x090) = 0x3F80000000000001ULL;
    zero16(m93c + 0x098);
    *reinterpret_cast<float*>(m93c + 0x0A8) = 1.0f;
    zero16(m93c + 0x0AC);
    *reinterpret_cast<float*>(m93c + 0x0BC) = 1.0f;
    zero16(m93c + 0x0C0);
    *reinterpret_cast<double*>(m93c + 0x0D0) = dv;
    zero16(m93c + 0x0D8);
    *reinterpret_cast<float*>(m93c + 0x0E8) = 1.0f;
    zero16(m93c + 0x0EC);
    *reinterpret_cast<float*>(m93c + 0x0FC) = 1.0f;
    zero16(m93c + 0x100);
    *reinterpret_cast<float*>(m93c + 0x110) = 1.0f;

    zero16(mA50 + 0x00);
    *reinterpret_cast<std::uint32_t*>(mA50 + 0x10) = a4;
    mA50[0x14] = 0xF;
    *reinterpret_cast<std::uint32_t*>(mA50 + 0x18) = 0;
    *reinterpret_cast<std::uint16_t*>(mA50 + 0x1C) = 0;
    mA50[0x1E] = 2;
    *reinterpret_cast<std::uint32_t*>(mA50 + 0x20) = 0;
    mA50[0x24] = 0;
    zero16(mA50 + 0x34);
    zero16(mA50 + 0x28);
    mA50[0x44] = 8;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x48) = 0;
    *reinterpret_cast<std::uint32_t*>(mA50 + 0x50) = 0;
    mA50[0x54] = 8;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x58) = 0;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x5E) = 0;
    mA50[0x66] = 0xFF;

    s610[0] = q14[0];
    s610[1] = 0;
    s610[2] = 0;
    s610[3] = 0;
    diff = q14[2] - q14[1];
    diff = static_cast<std::uint64_t>(static_cast<std::int64_t>(diff) >> 3);
    cnt = 0xCCCCCCCCCCCCCCCDULL * diff;
    sub_56b8630(static_cast<void*>(s610), reinterpret_cast<void*>(cnt), b14 + 0x08, b14 + 0x10);

    *reinterpret_cast<std::uint64_t*>(mat630 + 0x00) = q14[4];
    mat630[0x18] = 0xFF;
    idx = b14[0x38];
    if (idx > 3) goto L_0x5669025;

    // 0x5668fc3..0x5668fdf: basic block 1
    // 0x5668fc3  lea rdx,[rbp+0x638]
    // 0x5668fca  lea rcx,[r14+0x28]
    // 0x5668fce  lea r8,[0xF25CC58]
    // 0x5668fd5  movsxd r9,[r8+rax*4]
    // 0x5668fd9  add r9,r8
    // 0x5668fdc  jmp r9
    // -> if switch@5668fdc index in [1] goto L_0x5668fdf
    // -> if switch@5668fdc index in [2] goto L_0x5668feb
    // -> if switch@5668fdc index in [3] goto L_0x5668ff3
    // -> if switch@5668fdc index in [0] goto L_0x566901f
    L_0x5668fc3:;
    switch (idx) {
    case 0: goto L_0x566901f;
    case 1: goto L_0x5668fdf;
    case 2: goto L_0x5668feb;
    case 3: goto L_0x5668ff3;
    }

    // 0x5668fdf..0x5668feb: basic block 2
    // 0x5668fdf  mov rcx,[rcx]
    // 0x5668fe2  mov [rbp+0x638],rcx
    // 0x5668fe9  jmp short 0x566901F
    // -> if jmp goto L_0x566901f
    L_0x5668fdf:;
    *val638 = q14[5];
    goto L_0x566901f;

    // 0x5668feb..0x5668ff3: basic block 3
    // 0x5668feb  movups xmm0,[rcx]
    // 0x5668fee  movups [rdx],xmm0
    // 0x5668ff1  jmp short 0x566901F
    // -> if jmp goto L_0x566901f
    L_0x5668feb:;
    cp16(val638, b14 + 0x28);
    goto L_0x566901f;

    // 0x5668ff3..0x5669002: basic block 4
    // 0x5668ff3  xorps xmm0,xmm0
    // 0x5668ff6  movups [rdx],xmm0
    // 0x5668ff9  mov rdx,[r14+0x30]
    // 0x5668ffd  test rdx,rdx
    // 0x5669000  je short 0x566900C
    // -> if ? == 0 goto L_0x566900c
    // -> if ? != 0 goto L_0x5669002
    L_0x5668ff3:;
    zero16(val638);
    p = reinterpret_cast<void*>(q14[6]);
    if (p == nullptr) goto L_0x566900c;

    // 0x5669002..0x566900c: basic block 5
    // 0x5669002  lock inc dword ptr [rdx+8]
    // 0x5669006  mov rdx,[r14+0x30]
    // 0x566900a  jmp short 0x566900E
    // -> if jmp goto L_0x566900e
    L_0x5669002:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8));
    p = reinterpret_cast<void*>(q14[6]);
    goto L_0x566900e;

    // 0x566900c..0x566900e: basic block 6
    // 0x566900c  xor edx,edx
    // -> if fallthrough goto L_0x566900e
    L_0x566900c:;
    p = nullptr;

    // 0x566900e..0x566901f: basic block 7
    // 0x566900e  mov rcx,[rcx]
    // 0x5669011  mov [rbp+0x638],rcx
    // 0x5669018  mov [rbp+0x640],rdx
    // -> if fallthrough goto L_0x566901f
    L_0x566900e:;
    *val638 = q14[5];
    *ref640 = reinterpret_cast<std::uint64_t>(p);

    // 0x566901f..0x5669025: basic block 8
    // 0x566901f  mov [rbp+0x648],al
    // -> if fallthrough goto L_0x5669025
    L_0x566901f:;
    mat630[0x18] = idx;

    // 0x5669025..0x56690a3: basic block 9
    // 0x5669025  mov rax,[r14+0x50]
    // 0x5669029  mov [rbp+0x660],rax
    // 0x5669030  movups xmm0,[r14+0x40]
    // 0x5669035  movups [rbp+0x650],xmm0
    // 0x566903c  mov rax,[rbx]
    // 0x566903f  mov rax,[rax+0x18]
    // 0x5669043  mov rax,[rax]
    // 0x5669046  mov [rbp+0x270],rax
    // 0x566904d  lea rcx,[rbp+0x278]
    // 0x5669054  mov r8,[rdi]
    // 0x5669057  mov rdx,[rax+0x170]
    // 0x566905e  call 0xE86B370
    // 0x5669063  nop
    // 0x5669064  mov rax,[rbp+0xC30]
    // 0x566906b  add rax,8
    // 0x566906f  mov [rbp+0x2F0],rdi
    // 0x5669076  mov [rsp+0x20],rax
    // 0x566907b  lea rcx,[rbp-0x58]
    // 0x566907f  lea rdx,[rbp+0x270]
    // 0x5669086  lea r8,[rbp+0x610]
    // 0x566908d  lea r9,[rbp+0x93C]
    // 0x5669094  call 0x56C9080
    // 0x5669099  nop
    // 0x566909a  cmp byte ptr [rbp+0x648],3
    // 0x56690a1  jne short 0x56690DA
    // -> if ? != 0x3 goto L_0x56690da
    // -> if ? == 0x3 goto L_0x56690a3
    L_0x5669025:;
    *reinterpret_cast<std::uint64_t*>(mat630 + 0x30) = q14[10];
    cp16(mat630 + 0x20, b14 + 0x40);
    beg = *reinterpret_cast<std::uint8_t**>(b6);
    beg = *reinterpret_cast<std::uint8_t**>(beg + 0x18);
    beg = *reinterpret_cast<std::uint8_t**>(beg);
    *reinterpret_cast<std::uint64_t*>(cmd + 0x00) = reinterpret_cast<std::uint64_t>(beg);
    sub_e86b370(reinterpret_cast<sub_e86b370_rcx*>(cmd + 0x08),
                reinterpret_cast<sub_e86b370_rdx*>(*reinterpret_cast<void**>(beg + 0x170)),
                reinterpret_cast<sub_e86b370_r8*>(*reinterpret_cast<void**>(b9)));
    *reinterpret_cast<std::uint64_t*>(cmd + 0x80) = reinterpret_cast<std::uint64_t>(b9);
    stack5 = static_cast<void*>(static_cast<std::uint8_t*>(a7) + 8);
    reinterpret_cast<sub_56c9080_5>(&sub_56c9080)(&outRes, cmd, s610, m93c, stack5);
    if (mat630[0x18] != 3) goto L_0x56690da;

    // 0x56690a3..0x56690af: basic block 10
    // 0x56690a3  mov rdi,[rbp+0x640]
    // 0x56690aa  test rdi,rdi
    // 0x56690ad  je short 0x56690DA
    // -> if ? == 0 goto L_0x56690da
    // -> if ? != 0 goto L_0x56690af
    L_0x56690a3:;
    p = reinterpret_cast<void*>(*ref640);
    if (p == nullptr) goto L_0x56690da;

    // 0x56690af..0x56690b5: basic block 11
    // 0x56690af  lock dec dword ptr [rdi+8]
    // 0x56690b3  jne short 0x56690DA
    // -> if (Dec ?) != 0 goto L_0x56690da
    // -> if (Dec ?) == 0 goto L_0x56690b5
    L_0x56690af:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8)) != 0) goto L_0x56690da;

    // 0x56690b5..0x56690ca: basic block 12
    // 0x56690b5  mov rax,[rdi]
    // 0x56690b8  mov rax,[rax]
    // 0x56690bb  mov rcx,rdi
    // 0x56690be  call qword ptr [0xF99FFA0]
    // 0x56690c4  lock dec dword ptr [rdi+0xC]
    // 0x56690c8  jne short 0x56690DA
    // -> if (Dec ?) != 0 goto L_0x56690da
    // -> if (Dec ?) == 0 goto L_0x56690ca
    L_0x56690b5:;
    tmp = *reinterpret_cast<void**>(p);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(tmp))(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 0xC)) != 0) goto L_0x56690da;

    // 0x56690ca..0x56690da: basic block 13
    // 0x56690ca  mov rax,[rdi]
    // 0x56690cd  mov rax,[rax+8]
    // 0x56690d1  mov rcx,rdi
    // 0x56690d4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56690da
    L_0x56690ca:;
    tmp = *reinterpret_cast<void**>(p);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(tmp) + 8))(p);

    // 0x56690da..0x56690e6: basic block 14
    // 0x56690da  mov rbx,[rbp+0x618]
    // 0x56690e1  test rbx,rbx
    // 0x56690e4  je short 0x5669135
    // -> if ? == 0 goto L_0x5669135
    // -> if ? != 0 goto L_0x56690e6
    L_0x56690da:;
    beg = reinterpret_cast<std::uint8_t*>(s610[1]);
    if (beg == nullptr) goto L_0x5669135;

    // 0x56690e6..0x56690ef: basic block 15
    // 0x56690e6  mov r14,[rbp+0x620]
    // 0x56690ed  jmp short 0x56690F4
    // -> if jmp goto L_0x56690f4
    L_0x56690e6:;
    endp = reinterpret_cast<std::uint8_t*>(s610[2]);
    goto L_0x56690f4;

    // 0x56690ef..0x56690f0: basic block 16
    // 0x56690ef  nop
    // -> if fallthrough goto L_0x56690f0
    L_0x56690ef:;

    // 0x56690f0..0x56690f4: basic block 17
    // 0x56690f0  add rbx,0x28
    // -> if fallthrough goto L_0x56690f4
    L_0x56690f0:;
    beg += 0x28;

    // 0x56690f4..0x56690f9: basic block 18
    // 0x56690f4  cmp rbx,r14
    // 0x56690f7  je short 0x5669135
    // -> if ? == ? goto L_0x5669135
    // -> if ? != ? goto L_0x56690f9
    L_0x56690f4:;
    if (beg == endp) goto L_0x5669135;

    // 0x56690f9..0x56690ff: basic block 19
    // 0x56690f9  cmp byte ptr [rbx+0x18],2
    // 0x56690fd  jne short 0x56690F0
    // -> if ? != 0x2 goto L_0x56690f0
    // -> if ? == 0x2 goto L_0x56690ff
    L_0x56690f9:;
    if (beg[0x18] != 2) goto L_0x56690f0;

    // 0x56690ff..0x5669108: basic block 20
    // 0x56690ff  mov rdi,[rbx+8]
    // 0x5669103  test rdi,rdi
    // 0x5669106  je short 0x56690F0
    // -> if ? == 0 goto L_0x56690f0
    // -> if ? != 0 goto L_0x5669108
    L_0x56690ff:;
    p = *reinterpret_cast<void**>(beg + 8);
    if (p == nullptr) goto L_0x56690f0;

    // 0x5669108..0x566910e: basic block 21
    // 0x5669108  lock dec dword ptr [rdi+8]
    // 0x566910c  jne short 0x56690F0
    // -> if (Dec ?) != 0 goto L_0x56690f0
    // -> if (Dec ?) == 0 goto L_0x566910e
    L_0x5669108:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 8)) != 0) goto L_0x56690f0;

    // 0x566910e..0x5669123: basic block 22
    // 0x566910e  mov rax,[rdi]
    // 0x5669111  mov rax,[rax]
    // 0x5669114  mov rcx,rdi
    // 0x5669117  call qword ptr [0xF99FFA0]
    // 0x566911d  lock dec dword ptr [rdi+0xC]
    // 0x5669121  jne short 0x56690F0
    // -> if (Dec ?) != 0 goto L_0x56690f0
    // -> if (Dec ?) == 0 goto L_0x5669123
    L_0x566910e:;
    tmp = *reinterpret_cast<void**>(p);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(tmp))(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p) + 0xC)) != 0) goto L_0x56690f0;

    // 0x5669123..0x5669135: basic block 23
    // 0x5669123  mov rax,[rdi]
    // 0x5669126  mov rax,[rax+8]
    // 0x566912a  mov rcx,rdi
    // 0x566912d  call qword ptr [0xF99FFA0]
    // 0x5669133  jmp short 0x56690F0
    // -> if jmp goto L_0x56690f0
    L_0x5669123:;
    tmp = *reinterpret_cast<void**>(p);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(tmp) + 8))(p);
    goto L_0x56690f0;

    // 0x5669135..0x5669145: basic block 24
    // 0x5669135  mov r14,[rbp+0x88]
    // 0x566913c  test r14,r14
    // 0x566913f  je 0x566951A
    // -> if ? == 0 goto L_0x566951a
    // -> if ? != 0 goto L_0x5669145
    L_0x5669135:;
    p = outRes.pUnkE0;
    r14b = p;
    if (p == nullptr) goto L_0x566951a;

    // 0x5669145..0x566915a: basic block 25
    // 0x5669145  mov rbx,[rbp+0xC38]
    // 0x566914c  mov rax,[rbx+0x10]
    // 0x5669150  cmp qword ptr [rbx+0x18],0x10
    // 0x5669155  mov rcx,rbx
    // 0x5669158  jb short 0x566915D
    // -> if ? <u 0x10 goto L_0x566915d
    // -> if ? >=u 0x10 goto L_0x566915a
    L_0x5669145:;
    len = *reinterpret_cast<std::uint64_t*>(b8 + 0x10);
    cap = *reinterpret_cast<std::uint64_t*>(b8 + 0x18);
    data = b8;
    if (cap < 0x10) goto L_0x566915d;

    // 0x566915a..0x566915d: basic block 26
    // 0x566915a  mov rcx,[rbx]
    // -> if fallthrough goto L_0x566915d
    L_0x566915a:;
    data = *reinterpret_cast<void**>(b8);

    // 0x566915d..0x566934c: basic block 27
    // 0x566915d  mov [rbp+0xB28],rcx
    // 0x5669164  mov [rbp+0xB30],rax
    // 0x566916b  lea rcx,[rbp+0xB98]
    // 0x5669172  lea rdx,[rbp+0xB28]
    // 0x5669179  call 0x568AD40
    // 0x566917e  nop
    // 0x566917f  movups xmm0,[rbp+0xB98]
    // 0x5669186  movups xmm1,[rbp+0xBA8]
    // 0x566918d  movaps [rbp+0x620],xmm1
    // 0x5669194  movaps [rbp+0x610],xmm0
    // 0x566919b  mov qword ptr [rbp+0xBA8],0
    // 0x56691a6  mov qword ptr [rbp+0xBB0],0xF
    // 0x56691b1  mov byte ptr [rbp+0xB98],0
    // 0x56691b8  lea rdi,[rbp+0x630]
    // 0x56691bf  lea rdx,[rbp-0x58]
    // 0x56691c3  mov rcx,rdi
    // 0x56691c6  call 0x56C9FC0
    // 0x56691cb  nop
    // 0x56691cc  lea r15,[rbp+0x8F8]
    // 0x56691d3  lea rax,[0xF25CA10]
    // 0x56691da  mov [rbp+0x8F8],rax
    // 0x56691e1  mov [rbp+0x930],r15
    // 0x56691e8  lea rcx,[rbp+0xB68]
    // 0x56691ef  mov rdx,rbx
    // 0x56691f2  call 0x76A8A0
    // 0x56691f7  nop
    // 0x56691f8  mov rax,[rbp+0xC50]
    // 0x56691ff  mov rcx,[rbp+0xC48]
    // 0x5669206  mov rbx,[rbp+0xB68]
    // 0x566920d  mov rdx,[rbp+0xB70]
    // 0x5669214  mov r8,[rbp+0xB78]
    // 0x566921b  mov byte ptr [rbp+0xB70],0
    // 0x5669222  mov qword ptr [rbp+0xB60],0
    // 0x566922d  mov [rbp+0xB40],rdx
    // 0x5669234  mov [rbp+0xB48],r8
    // 0x566923b  mov [rbp+0xB38],rbx
    // 0x5669242  mov qword ptr [rbp+0xB50],0
    // 0x566924d  mov qword ptr [rbp+0xB58],0xF
    // 0x5669258  mov byte ptr [rbp+0xB40],0
    // 0x566925f  movups xmm0,[rax]
    // 0x5669262  movups xmm1,[rax+0x10]
    // 0x5669266  movups [rbp+0xAE8],xmm0
    // 0x566926d  movups [rbp+0xAF8],xmm1
    // 0x5669274  mov rax,[rax+0x20]
    // 0x5669278  mov [rbp+0xB08],rax
    // 0x566927f  movups xmm0,[rcx]
    // 0x5669282  movups [rbp+0xB10],xmm0
    // 0x5669289  mov rax,[rcx+0x10]
    // 0x566928d  mov [rbp+0xB20],rax
    // 0x5669294  mov qword ptr [rbp+0xAE0],0
    // 0x566929f  mov [rbp+0xAC0],dl
    // 0x56692a5  mov rax,[rbp+0xB41]
    // 0x56692ac  mov [rbp+0xAC1],rax
    // 0x56692b3  mov [rbp+0xAC8],r8
    // 0x56692ba  movups xmm0,[rbp+0xB80]
    // 0x56692c1  mov qword ptr [rbp+0xB80],0
    // 0x56692cc  mov qword ptr [rbp+0xB88],0xF
    // 0x56692d7  movups [rbp+0xAD0],xmm0
    // 0x56692de  mov [rbp+0xAB8],rbx
    // 0x56692e5  movaps xmm0,[rbp+0x610]
    // 0x56692ec  movaps xmm1,[rbp+0x620]
    // 0x56692f3  movaps [rbp+0x280],xmm1
    // 0x56692fa  movaps [rbp+0x270],xmm0
    // 0x5669301  mov qword ptr [rbp+0x620],0
    // 0x566930c  mov qword ptr [rbp+0x628],0xF
    // 0x5669317  mov byte ptr [rbp+0x610],0
    // 0x566931e  lea rcx,[rbp+0x290]
    // 0x5669325  mov rdx,rdi
    // 0x5669328  call 0x56C9FC0
    // 0x566932d  nop
    // 0x566932e  lea r12,[rbp+0xAE8]
    // 0x5669335  mov qword ptr [rbp+0x590],0
    // 0x5669340  mov rcx,[rbp+0x930]
    // 0x5669347  test rcx,rcx
    // 0x566934a  je short 0x566939F
    // -> if ? == 0 goto L_0x566939f
    // -> if ? != 0 goto L_0x566934c
    L_0x566915d:;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0xD8) = reinterpret_cast<std::uint64_t>(data);
    *reinterpret_cast<std::uint64_t*>(mA50 + 0xE0) = len;
    sub_568ad40(&b98, reinterpret_cast<const SrcStringObj*>(mA50 + 0xD8));
    s610[0] = b98.f0[0];
    s610[1] = b98.f0[1];
    s610[2] = b98.f10[0];
    s610[3] = b98.f10[1];
    b98.f10[0] = 0;
    b98.f10[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&b98) = 0;
    sub_56c9fc0(reinterpret_cast<RenderResource*>(mat630), &outRes);
    obj8F8 = obj8F8mem;
    *reinterpret_cast<void**>(obj8F8mem) = reinterpret_cast<void*>(::native::imageBase() + 0xF25CA10);
    p930 = obj8F8;
    sub_76a8a0(b68, b8);
    rb = *reinterpret_cast<std::uint64_t*>(b68 + 0x00);
    rdxv = *reinterpret_cast<std::uint64_t*>(b68 + 0x08);
    r8v2 = *reinterpret_cast<std::uint64_t*>(b68 + 0x10);
    *reinterpret_cast<std::uint8_t*>(b68 + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x08) = rdxv;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x10) = r8v2;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x00) = rb;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(b38 + 0x20) = 0xF;
    *reinterpret_cast<std::uint8_t*>(b38 + 0x08) = 0;
    u = *reinterpret_cast<U128*>(b11);
    *reinterpret_cast<U128*>(mA50 + 0x98) = u;
    u = *reinterpret_cast<U128*>(b11 + 0x10);
    *reinterpret_cast<U128*>(mA50 + 0xA8) = u;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0xB8) = *reinterpret_cast<std::uint64_t*>(b11 + 0x20);
    v = *reinterpret_cast<U128*>(b10);
    *reinterpret_cast<U128*>(mA50 + 0xC0) = v;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0xD0) = *reinterpret_cast<std::uint64_t*>(b10 + 0x10);
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x90) = 0;
    mA50[0x70] = static_cast<std::uint8_t>(rdxv);
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x71) = *reinterpret_cast<std::uint64_t*>(b38 + 0x09);
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x78) = r8v2;
    w = *reinterpret_cast<U128*>(b68 + 0x18);
    *reinterpret_cast<std::uint64_t*>(b68 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(b68 + 0x20) = 0xF;
    *reinterpret_cast<U128*>(mA50 + 0x80) = w;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x68) = rb;
    s0 = *reinterpret_cast<U128*>(s610);
    s1 = *reinterpret_cast<U128*>(s610 + 2);
    *reinterpret_cast<U128*>(cmd + 0x10) = s1;
    *reinterpret_cast<U128*>(cmd + 0x00) = s0;
    s610[2] = 0;
    s610[3] = 0xF;
    *reinterpret_cast<std::uint8_t*>(s610) = 0;
    sub_56c9fc0(reinterpret_cast<RenderResource*>(cmd + 0x20), reinterpret_cast<RenderResource*>(mat630));
    *reinterpret_cast<std::uint64_t*>(cmd + 0x320) = 0;
    if (p930 == nullptr) goto L_0x566939f;

    // 0x566934c..0x5669351: basic block 28
    // 0x566934c  cmp rcx,r15
    // 0x566934f  je short 0x566935A
    // -> if ? == &stk-0xF40 goto L_0x566935a
    // -> if ? != &stk-0xF40 goto L_0x5669351
    L_0x566934c:;
    if (p930 == obj8F8) goto L_0x566935a;

    // 0x5669351..0x566935a: basic block 29
    // 0x5669351  mov [rbp+0x590],rcx
    // 0x5669358  jmp short 0x5669394
    // -> if jmp goto L_0x5669394
    L_0x5669351:;
    *reinterpret_cast<std::uint64_t*>(cmd + 0x320) = reinterpret_cast<std::uint64_t>(p930);
    goto L_0x5669394;

    // 0x566935a..0x5669381: basic block 30
    // 0x566935a  lea rdx,[rbp+0x558]
    // 0x5669361  mov rax,[rcx]
    // 0x5669364  mov rax,[rax+8]
    // 0x5669368  call qword ptr [0xF99FFA0]
    // 0x566936e  mov [rbp+0x590],rax
    // 0x5669375  mov rcx,[rbp+0x930]
    // 0x566937c  test rcx,rcx
    // 0x566937f  je short 0x566939F
    // -> if ? == 0 goto L_0x566939f
    // -> if ? != 0 goto L_0x5669381
    L_0x566935a:;
    tmp = *reinterpret_cast<void**>(p930);
    res = reinterpret_cast<void*(*)(void*, void*)>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(tmp) + 8))(p930, cmd + 0x2E8);
    *reinterpret_cast<std::uint64_t*>(cmd + 0x320) = reinterpret_cast<std::uint64_t>(res);
    if (p930 == nullptr) goto L_0x566939f;

    // 0x5669381..0x5669394: basic block 31
    // 0x5669381  cmp rcx,r15
    // 0x5669384  setne dl
    // 0x5669387  mov rax,[rcx]
    // 0x566938a  mov rax,[rax+0x20]
    // 0x566938e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5669394
    L_0x5669381:;
    dl = (p930 == obj8F8) ? 0 : 1;
    tmp = *reinterpret_cast<void**>(p930);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(tmp) + 0x20))(p930, dl);

    // 0x5669394..0x566939f: basic block 32
    // 0x5669394  mov qword ptr [rbp+0x930],0
    // -> if fallthrough goto L_0x566939f
    L_0x5669394:;
    p930 = nullptr;

    // 0x566939f..0x5669451: basic block 33
    // 0x566939f  mov qword ptr [rbp+0x5C0],0
    // 0x56693aa  movups xmm0,[r12-0x28]
    // 0x56693b0  movups xmm1,[r12-0x18]
    // 0x56693b6  movaps [rbp+0x5A0],xmm0
    // 0x56693bd  movaps [rbp+0x5B0],xmm1
    // 0x56693c4  mov qword ptr [rbp+0xAD0],0
    // 0x56693cf  mov qword ptr [rbp+0xAD8],0xF
    // 0x56693da  mov byte ptr [rbp+0xAC0],0
    // 0x56693e1  mov [rbp+0x598],rbx
    // 0x56693e8  movups xmm0,[r12]
    // 0x56693ed  movups xmm1,[r12+0x10]
    // 0x56693f3  movups [rbp+0x5C8],xmm0
    // 0x56693fa  movups [rbp+0x5D8],xmm1
    // 0x5669401  mov rax,[r12+0x20]
    // 0x5669406  mov [rbp+0x5E8],rax
    // 0x566940d  movups xmm0,[r12+0x28]
    // 0x5669413  movaps [rbp+0x5F0],xmm0
    // 0x566941a  mov rax,[r12+0x38]
    // 0x566941f  mov [rbp+0x600],rax
    // 0x5669426  lea rdx,[rbp+0x270]
    // 0x566942d  mov rcx,rsi
    // 0x5669430  xor r8d,r8d
    // 0x5669433  call 0x56C9930
    // 0x5669438  nop
    // 0x5669439  lea rcx,[rbp+0x270]
    // 0x5669440  call 0x56C9570
    // 0x5669445  mov rcx,[rbp+0x930]
    // 0x566944c  test rcx,rcx
    // 0x566944f  je short 0x566946F
    // -> if ? == 0 goto L_0x566946f
    // -> if ? != 0 goto L_0x5669451
    L_0x566939f:;
    *reinterpret_cast<std::uint64_t*>(cmd + 0x350) = 0;
    cp16(cmd + 0x330, mA50 + 0x70);
    cp16(cmd + 0x340, mA50 + 0x80);
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(mA50 + 0x88) = 0xF;
    *reinterpret_cast<std::uint8_t*>(mA50 + 0x70) = 0;
    *reinterpret_cast<std::uint64_t*>(cmd + 0x328) = rb;
    cp16(cmd + 0x358, mA50 + 0x98);
    cp16(cmd + 0x368, mA50 + 0xA8);
    *reinterpret_cast<std::uint64_t*>(cmd + 0x378) = *reinterpret_cast<std::uint64_t*>(mA50 + 0xB8);
    cp16(cmd + 0x380, mA50 + 0xC0);
    *reinterpret_cast<std::uint64_t*>(cmd + 0x390) = *reinterpret_cast<std::uint64_t*>(mA50 + 0xD0);
    sub_56c9930(a1, cmd, 0);
    sub_56c9570(cmd);
    if (p930 == nullptr) goto L_0x566946f;

    // 0x5669451..0x566946f: basic block 34
    // 0x5669451  cmp rcx,r15
    // 0x5669454  setne dl
    // 0x5669457  mov rax,[rcx]
    // 0x566945a  mov rax,[rax+0x20]
    // 0x566945e  call qword ptr [0xF99FFA0]
    // 0x5669464  mov qword ptr [rbp+0x930],0
    // -> if fallthrough goto L_0x566946f
    L_0x5669451:;
    dl = (p930 == obj8F8) ? 0 : 1;
    tmp = *reinterpret_cast<void**>(p930);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(tmp) + 0x20))(p930, dl);
    p930 = nullptr;

    // 0x566946f..0x5669484: basic block 35
    // 0x566946f  mov rcx,rdi
    // 0x5669472  call 0x56C9740
    // 0x5669477  mov rax,[rbp+0x628]
    // 0x566947e  cmp rax,0x10
    // 0x5669482  jb short 0x56694BC
    // -> if ? <u 0x10 goto L_0x56694bc
    // -> if ? >=u 0x10 goto L_0x5669484
    L_0x566946f:;
    sub_56c9740(mat630);
    sz = s610[3];
    if (sz < 0x10) goto L_0x56694bc;

    // 0x5669484..0x5669498: basic block 36
    // 0x5669484  mov rcx,[rbp+0x610]
    // 0x566948b  lea rdx,[rax+1]
    // 0x566948f  cmp rdx,0x1000
    // 0x5669496  jb short 0x56694B7
    // -> if ? <u 0x1000 goto L_0x56694b7
    // -> if ? >=u 0x1000 goto L_0x5669498
    L_0x5669484:;
    p = reinterpret_cast<void*>(s610[0]);
    sz = s610[3] + 1;
    if (sz < 0x1000) goto L_0x56694b7;

    // 0x5669498..0x56694ad: basic block 37
    // 0x5669498  mov r8,[rcx-8]
    // 0x566949c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56694a0  sub rcx,r8
    // 0x56694a3  cmp rcx,0x20
    // 0x56694a7  jae 0x566953D
    // -> if ? >=u 0x20 goto L_0x566953d
    // -> if ? <u 0x20 goto L_0x56694ad
    L_0x5669498:;
    r8v = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(p) - 8);
    p = static_cast<std::uint8_t*>(p) - 8;
    if (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(p) - r8v) >= 0x20) goto L_0x566953d;

    // 0x56694ad..0x56694b7: basic block 38
    // 0x56694ad  add rax,0x28
    // 0x56694b1  mov rdx,rax
    // 0x56694b4  mov rcx,r8
    // -> if fallthrough goto L_0x56694b7
    L_0x56694ad:;
    sz = s610[3] + 0x28;
    p = r8v;

    // 0x56694b7..0x56694bc: basic block 39
    // 0x56694b7  call 0xE935700
    // -> if fallthrough goto L_0x56694bc
    L_0x56694b7:;
    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(p), sz);

    // 0x56694bc..0x56694e6: basic block 40
    // 0x56694bc  mov qword ptr [rbp+0x620],0
    // 0x56694c7  mov qword ptr [rbp+0x628],0xF
    // 0x56694d2  mov byte ptr [rbp+0x610],0
    // 0x56694d9  mov rax,[rbp+0xBB0]
    // 0x56694e0  cmp rax,0x10
    // 0x56694e4  jb short 0x566951A
    // -> if ? <u 0x10 goto L_0x566951a
    // -> if ? >=u 0x10 goto L_0x56694e6
    L_0x56694bc:;
    s610[2] = 0;
    s610[3] = 0xF;
    *reinterpret_cast<std::uint8_t*>(s610) = 0;
    sz = b98.f10[1];
    if (sz < 0x10) goto L_0x566951a;

    // 0x56694e6..0x56694fa: basic block 41
    // 0x56694e6  mov rcx,[rbp+0xB98]
    // 0x56694ed  lea rdx,[rax+1]
    // 0x56694f1  cmp rdx,0x1000
    // 0x56694f8  jb short 0x5669515
    // -> if ? <u 0x1000 goto L_0x5669515
    // -> if ? >=u 0x1000 goto L_0x56694fa
    L_0x56694e6:;
    p = reinterpret_cast<void*>(b98.f0[0]);
    sz = b98.f10[1] + 1;
    if (sz < 0x1000) goto L_0x5669515;

    // 0x56694fa..0x566950b: basic block 42
    // 0x56694fa  mov r8,[rcx-8]
    // 0x56694fe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5669502  sub rcx,r8
    // 0x5669505  cmp rcx,0x20
    // 0x5669509  jae short 0x566953D
    // -> if ? >=u 0x20 goto L_0x566953d
    // -> if ? <u 0x20 goto L_0x566950b
    L_0x56694fa:;
    r8v = *reinterpret_cast<std::uint8_t**>(static_cast<std::uint8_t*>(p) - 8);
    p = static_cast<std::uint8_t*>(p) - 8;
    if (static_cast<std::uint64_t>(static_cast<std::uint8_t*>(p) - r8v) >= 0x20) goto L_0x566953d;

    // 0x566950b..0x5669515: basic block 43
    // 0x566950b  add rax,0x28
    // 0x566950f  mov rdx,rax
    // 0x5669512  mov rcx,r8
    // -> if fallthrough goto L_0x5669515
    L_0x566950b:;
    sz = b98.f10[1] + 0x28;
    p = r8v;

    // 0x5669515..0x566951a: basic block 44
    // 0x5669515  call 0xE935700
    // -> if fallthrough goto L_0x566951a
    L_0x5669515:;
    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(p), sz);

    // 0x566951a..0x566953d: basic block 45
    // 0x566951a  test r14,r14
    // 0x566951d  setne bl
    // 0x5669520  lea rcx,[rbp-0x58]
    // 0x5669524  call 0x56C9740
    // 0x5669529  mov eax,ebx
    // 0x566952b  add rsp,0xC40
    // 0x5669532  pop rbx
    // 0x5669533  pop rdi
    // 0x5669534  pop rsi
    // 0x5669535  pop r12
    // 0x5669537  pop r14
    // 0x5669539  pop r15
    // 0x566953b  pop rbp
    // 0x566953c  ret
    // -> (fall-through / ret / end)
    L_0x566951a:;
    ret = (r14b != nullptr);
    sub_56c9740(&outRes);
    return ret;

    // 0x566953d..0x5669557: basic block 46
    // 0x566953d  mov qword ptr [rsp+0x20],0
    // 0x5669546  xor ecx,ecx
    // 0x5669548  xor edx,edx
    // 0x566954a  xor r8d,r8d
    // 0x566954d  xor r9d,r9d
    // 0x5669550  call qword ptr [0xF9A8C78]
    // 0x5669556  int3
    // -> (fall-through / ret / end)
    L_0x566953d:;
    ::native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    return false;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

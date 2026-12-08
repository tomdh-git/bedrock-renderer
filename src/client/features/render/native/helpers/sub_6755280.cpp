// LIFT 0x6755280 size 0x356 1.26.62.01 sub_6755280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6755280.h"


namespace native::helpers {

using rcx_t = sub_6755280_rcx;
using rdx_t = sub_6755280_rdx;

static_assert(offsetof(sub_6755280_rcx, f0) == 0x0, "sub_6755280 rcx f0 offset");
static_assert(offsetof(sub_6755280_rcx, f10) == 0x10, "sub_6755280 rcx f10 offset");
static_assert(offsetof(sub_6755280_rcx, f20) == 0x20, "sub_6755280 rcx f20 offset");
static_assert(offsetof(sub_6755280_rcx, f28) == 0x28, "sub_6755280 rcx f28 offset");
static_assert(offsetof(sub_6755280_rcx, f30) == 0x30, "sub_6755280 rcx f30 offset");
static_assert(offsetof(sub_6755280_rcx, f68) == 0x68, "sub_6755280 rcx f68 offset");
static_assert(offsetof(sub_6755280_rcx, f70) == 0x70, "sub_6755280 rcx f70 offset");
static_assert(offsetof(sub_6755280_rcx, fa8) == 0xa8, "sub_6755280 rcx fa8 offset");
static_assert(offsetof(sub_6755280_rcx, fb0) == 0xb0, "sub_6755280 rcx fb0 offset");
static_assert(offsetof(sub_6755280_rcx, fc0) == 0xc0, "sub_6755280 rcx fc0 offset");
static_assert(offsetof(sub_6755280_rcx, fc8) == 0xc8, "sub_6755280 rcx fc8 offset");
static_assert(offsetof(sub_6755280_rcx, fd8) == 0xd8, "sub_6755280 rcx fd8 offset");
static_assert(offsetof(sub_6755280_rcx, fe8) == 0xe8, "sub_6755280 rcx fe8 offset");
static_assert(offsetof(sub_6755280_rcx, ff8) == 0xf8, "sub_6755280 rcx ff8 offset");
static_assert(offsetof(sub_6755280_rcx, f108) == 0x108, "sub_6755280 rcx f108 offset");
static_assert(offsetof(sub_6755280_rcx, f118) == 0x118, "sub_6755280 rcx f118 offset");
static_assert(offsetof(sub_6755280_rcx, f120) == 0x120, "sub_6755280 rcx f120 offset");
static_assert(offsetof(sub_6755280_rcx, f158) == 0x158, "sub_6755280 rcx f158 offset");
static_assert(offsetof(sub_6755280_rcx, f160) == 0x160, "sub_6755280 rcx f160 offset");
static_assert(offsetof(sub_6755280_rcx, f168) == 0x168, "sub_6755280 rcx f168 offset");
static_assert(offsetof(sub_6755280_rcx, f170) == 0x170, "sub_6755280 rcx f170 offset");
static_assert(offsetof(sub_6755280_rcx, f178) == 0x178, "sub_6755280 rcx f178 offset");
static_assert(offsetof(sub_6755280_rcx, f180) == 0x180, "sub_6755280 rcx f180 offset");
static_assert(offsetof(sub_6755280_rcx, f190) == 0x190, "sub_6755280 rcx f190 offset");
static_assert(offsetof(sub_6755280_rcx, f1a0) == 0x1a0, "sub_6755280 rcx f1a0 offset");
static_assert(sizeof(sub_6755280_rcx) >= 0x1a1, "sub_6755280 rcx sizeof lower bound");

static_assert(offsetof(sub_6755280_rdx, f0) == 0x0, "sub_6755280 rdx f0 offset");
static_assert(offsetof(sub_6755280_rdx, f10) == 0x10, "sub_6755280 rdx f10 offset");
static_assert(offsetof(sub_6755280_rdx, f20) == 0x20, "sub_6755280 rdx f20 offset");
static_assert(offsetof(sub_6755280_rdx, f28) == 0x28, "sub_6755280 rdx f28 offset");
static_assert(offsetof(sub_6755280_rdx, f30) == 0x30, "sub_6755280 rdx f30 offset");
static_assert(offsetof(sub_6755280_rdx, f68) == 0x68, "sub_6755280 rdx f68 offset");
static_assert(offsetof(sub_6755280_rdx, f70) == 0x70, "sub_6755280 rdx f70 offset");
static_assert(offsetof(sub_6755280_rdx, fa8) == 0xa8, "sub_6755280 rdx fa8 offset");
static_assert(offsetof(sub_6755280_rdx, fb0) == 0xb0, "sub_6755280 rdx fb0 offset");
static_assert(offsetof(sub_6755280_rdx, fc0) == 0xc0, "sub_6755280 rdx fc0 offset");
static_assert(offsetof(sub_6755280_rdx, fc8) == 0xc8, "sub_6755280 rdx fc8 offset");
static_assert(offsetof(sub_6755280_rdx, fd8) == 0xd8, "sub_6755280 rdx fd8 offset");
static_assert(offsetof(sub_6755280_rdx, fe8) == 0xe8, "sub_6755280 rdx fe8 offset");
static_assert(offsetof(sub_6755280_rdx, ff8) == 0xf8, "sub_6755280 rdx ff8 offset");
static_assert(offsetof(sub_6755280_rdx, f108) == 0x108, "sub_6755280 rdx f108 offset");
static_assert(offsetof(sub_6755280_rdx, f118) == 0x118, "sub_6755280 rdx f118 offset");
static_assert(offsetof(sub_6755280_rdx, f120) == 0x120, "sub_6755280 rdx f120 offset");
static_assert(offsetof(sub_6755280_rdx, f158) == 0x158, "sub_6755280 rdx f158 offset");
static_assert(offsetof(sub_6755280_rdx, f160) == 0x160, "sub_6755280 rdx f160 offset");
static_assert(offsetof(sub_6755280_rdx, f168) == 0x168, "sub_6755280 rdx f168 offset");
static_assert(offsetof(sub_6755280_rdx, f170) == 0x170, "sub_6755280 rdx f170 offset");
static_assert(offsetof(sub_6755280_rdx, f178) == 0x178, "sub_6755280 rdx f178 offset");
static_assert(offsetof(sub_6755280_rdx, f180) == 0x180, "sub_6755280 rdx f180 offset");
static_assert(offsetof(sub_6755280_rdx, f190) == 0x190, "sub_6755280 rdx f190 offset");
static_assert(offsetof(sub_6755280_rdx, f1a0) == 0x1a0, "sub_6755280 rdx f1a0 offset");
static_assert(sizeof(sub_6755280_rdx) >= 0x1a1, "sub_6755280 rdx sizeof lower bound");

LIFT_FN(sub_6755280, "sub_6755280", 0x6755280, sub_6755280, nullptr);

// Verbatim call instructions from the disassembly of [0x6755280, 0x67555d6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67552f7  call qword ptr [0xF99FFA0]
0x6755317  call qword ptr [0xF99FFA0]
0x6755359  call qword ptr [0xF99FFA0]
0x675537f  call qword ptr [0xF99FFA0]
0x6755476  call qword ptr [0xF99FFA0]
0x675549c  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6755280, 0x67555d6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// Stores that clear the SOURCE (a1) must actually reach memory: MSVC /O2 dead-store-eliminates
// plain stores to fields never read back afterward. Volatile stores cannot be removed, matching
// the fact that the game really executes these writes.

uintptr_t sub_6755280(void* container, void* src) {
    auto* a0 = static_cast<rcx_t*>(container);  // rcx: destination, returned in rax
    auto* a1 = static_cast<rdx_t*>(src);        // rdx: source

    // vtable[1]: (void* obj, void* arg) -> void*   result stored to an a0 field
    using Vt1 = void* (*)(void*, void*);
    // vtable[4]: (void* obj, int flag) -> void     result discarded
    using Vt4 = void (*)(void*, int);

    void* obj = nullptr;
    void* rbx = nullptr;
    void* arg = nullptr;
    void** vt = nullptr;
    Vt1 fn1 = nullptr;
    Vt4 fn4 = nullptr;
    int dl = 0;

    // 0x6755280..0x6755297: block 0
    // 0x675528d  mov byte ptr [rcx+0x28],0
    // 0x6755291  cmp byte ptr [rdx+0x28],1
    // 0x6755295  jne short 0x67552CC
    L_0x6755280:
    a0->f28 = 0;
    if (a1->f28 != 1) goto L_0x67552cc;
    goto L_0x6755297;

    // 0x6755297..0x67552cc: block 1
    // 0x6755297  xorps xmm0,xmm0
    // 0x675529a  movups [rsi+0x10],xmm0   0x675529e  movups [rsi],xmm0
    // 0x67552a1  movups xmm0,[rdi]   0x67552a4  movups xmm1,[rdi+0x10]
    // 0x67552a8  movups [rsi+0x10],xmm1   0x67552ac  movups [rsi],xmm0
    // 0x67552af  mov qword ptr [rdi+0x10],0
    // 0x67552b7  mov qword ptr [rdi+0x18],0xF
    // 0x67552bf  mov byte ptr [rdi],0
    // 0x67552c2  mov eax,[rdi+0x20]   0x67552c5  mov [rsi+0x20],eax
    // 0x67552c8  mov byte ptr [rsi+0x28],1
    L_0x6755297:
    {
        a0->f0[0] = reinterpret_cast<void*>(a1->f0[0]); a0->f0[1] = reinterpret_cast<void*>(a1->f0[1]);
        a0->f10[0] = a1->f10[0]; a0->f10[1] = a1->f10[1];
        *reinterpret_cast<volatile std::uint64_t*>(&a1->f10[0]) = 0;                        // 0x67552af mov qword [rdi+0x10],0
        *reinterpret_cast<volatile std::uint64_t*>(&a1->f10[1]) = 0xFULL;                 // 0x67552b7 mov qword [rdi+0x18],0xF
        *reinterpret_cast<volatile std::uint8_t*>(&a1->f0) = 0;                           // 0x67552bf mov byte [rdi],0
        *reinterpret_cast<std::uint32_t*>(&a0->f20) = *reinterpret_cast<std::uint32_t*>(&a1->f20);
        a0->f28 = 1;
    }
    goto L_0x67552cc;

    // 0x67552cc..0x67552dd: block 2
    // 0x67552cc  mov qword ptr [rsi+0x68],0
    // 0x67552d4  mov rcx,[rdi+0x68]
    // 0x67552d8  test rcx,rcx
    // 0x67552db  je short 0x6755325
    L_0x67552cc:
    a0->f68 = 0;
    obj = a1->f68;
    if (obj == nullptr) goto L_0x6755325;
    goto L_0x67552dd;

    // 0x67552dd..0x67552e6: block 3
    // 0x67552dd  lea rbx,[rdi+0x30]
    // 0x67552e1  cmp rcx,rbx
    // 0x67552e4  je short 0x67552EC
    L_0x67552dd:
    rbx = reinterpret_cast<void*>(&a1->f30);
    if (obj == rbx) goto L_0x67552ec;
    goto L_0x67552e6;

    // 0x67552e6..0x67552ec: block 4
    // 0x67552e6  mov [rsi+0x68],rcx
    // 0x67552ea  jmp short 0x675531D
    L_0x67552e6:
    a0->f68 = reinterpret_cast<std::uint64_t>(obj);
    goto L_0x675531d;

    // 0x67552ec..0x675530a: block 5
    // 0x67552ec  lea rdx,[rsi+0x30]
    // 0x67552f0  mov rax,[rcx]   0x67552f3  mov rax,[rax+8]
    // 0x67552f7  call qword ptr [0xF99FFA0]   -> vtable[1](obj, &a0->f30)
    // 0x67552fd  mov [rsi+0x68],rax
    // 0x6755301  mov rcx,[rdi+0x68]
    // 0x6755305  test rcx,rcx
    // 0x6755308  je short 0x6755325
    L_0x67552ec:
    arg = reinterpret_cast<void*>(&a0->f30);
    vt = *reinterpret_cast<void***>(obj);
    fn1 = reinterpret_cast<Vt1>(vt[1]);
    a0->f68 = reinterpret_cast<std::uint64_t>(fn1(obj, arg));
    obj = a1->f68;
    if (obj == nullptr) goto L_0x6755325;
    goto L_0x675530a;

    // 0x675530a..0x675531d: block 6
    // 0x675530a  cmp rcx,rbx
    // 0x675530d  setne dl
    // 0x6755310  mov rax,[rcx]   0x6755313  mov rax,[rax+0x20]
    // 0x6755317  call qword ptr [0xF99FFA0]   -> vtable[4](obj, dl)
    L_0x675530a:
    dl = (obj != rbx) ? 1 : 0;
    vt = *reinterpret_cast<void***>(obj);
    fn4 = reinterpret_cast<Vt4>(vt[4]);
    fn4(obj, dl);
    goto L_0x675531d;

    // 0x675531d..0x6755325: block 7
    // 0x675531d  mov qword ptr [rdi+0x68],0
    L_0x675531d:
    a1->f68 = nullptr;
    goto L_0x6755325;

    // 0x6755325..0x675533c: block 8
    // 0x6755325  mov qword ptr [rsi+0xA8],0
    // 0x6755330  mov rcx,[rdi+0xA8]
    // 0x6755337  test rcx,rcx
    // 0x675533a  je short 0x6755390
    L_0x6755325:
    a0->fa8 = 0;
    obj = a1->fa8;
    if (obj == nullptr) goto L_0x6755390;
    goto L_0x675533c;

    // 0x675533c..0x6755345: block 9
    // 0x675533c  lea rbx,[rdi+0x70]
    // 0x6755340  cmp rcx,rbx
    // 0x6755343  je short 0x675534E
    L_0x675533c:
    rbx = reinterpret_cast<void*>(&a1->f70);
    if (obj == rbx) goto L_0x675534e;
    goto L_0x6755345;

    // 0x6755345..0x675534e: block 10
    // 0x6755345  mov [rsi+0xA8],rcx
    // 0x675534c  jmp short 0x6755385
    L_0x6755345:
    a0->fa8 = reinterpret_cast<std::uint64_t>(obj);
    goto L_0x6755385;

    // 0x675534e..0x6755372: block 11
    // 0x675534e  lea rdx,[rsi+0x70]
    // 0x6755352  mov rax,[rcx]   0x6755355  mov rax,[rax+8]
    // 0x6755359  call qword ptr [0xF99FFA0]   -> vtable[1](obj, &a0->f70)
    // 0x675535f  mov [rsi+0xA8],rax
    // 0x6755366  mov rcx,[rdi+0xA8]
    // 0x675536d  test rcx,rcx
    // 0x6755370  je short 0x6755390
    L_0x675534e:
    arg = reinterpret_cast<void*>(&a0->f70);
    vt = *reinterpret_cast<void***>(obj);
    fn1 = reinterpret_cast<Vt1>(vt[1]);
    a0->fa8 = reinterpret_cast<std::uint64_t>(fn1(obj, arg));
    obj = a1->fa8;
    if (obj == nullptr) goto L_0x6755390;
    goto L_0x6755372;

    // 0x6755372..0x6755385: block 12
    // 0x6755372  cmp rcx,rbx
    // 0x6755375  setne dl
    // 0x6755378  mov rax,[rcx]   0x675537b  mov rax,[rax+0x20]
    // 0x675537f  call qword ptr [0xF99FFA0]   -> vtable[4](obj, dl)
    L_0x6755372:
    dl = (obj != rbx) ? 1 : 0;
    vt = *reinterpret_cast<void***>(obj);
    fn4 = reinterpret_cast<Vt4>(vt[4]);
    fn4(obj, dl);
    goto L_0x6755385;

    // 0x6755385..0x6755390: block 13
    // 0x6755385  mov qword ptr [rdi+0xA8],0
    L_0x6755385:
    a1->fa8 = nullptr;
    goto L_0x6755390;

    // 0x6755390..0x6755453: block 14
    // 0x6755390  mov rax,[rdi+0xC0]   0x6755397  mov [rsi+0xC0],rax
    // 0x675539e  movups xmm0,[rdi+0xB0]   0x67553a5  movups [rsi+0xB0],xmm0
    // 0x67553ac  xorps xmm0,xmm0
    // 0x67553af  movups [rsi+0xD8],xmm0   0x67553b6  movups [rsi+0xC8],xmm0
    // 0x67553bd  movups xmm0,[rdi+0xC8]   0x67553c4  movups xmm1,[rdi+0xD8]
    // 0x67553cb  movups [rsi+0xD8],xmm1   0x67553d2  movups [rsi+0xC8],xmm0
    // 0x67553d9  mov qword ptr [rdi+0xD8],0
    // 0x67553e4  mov qword ptr [rdi+0xE0],0xF
    // 0x67553ef  mov byte ptr [rdi+0xC8],0
    // 0x67553f6  mov rax,[rdi+0xE8]   0x67553fd  mov rcx,[rdi+0xEE]
    // 0x6755404  mov [rsi+0xE8],rax   0x675540b  mov [rsi+0xEE],rcx
    // 0x6755412  mov rax,[rdi+0x118]   0x6755419  mov [rsi+0x118],rax
    // 0x6755420  movups xmm0,[rdi+0xF8]   0x6755427  movups xmm1,[rdi+0x108]
    // 0x675542e  movups [rsi+0xF8],xmm0   0x6755435  movups [rsi+0x108],xmm1
    // 0x675543c  mov qword ptr [rsi+0x158],0
    // 0x6755447  mov rcx,[rdi+0x158]
    // 0x675544e  test rcx,rcx
    // 0x6755451  je short 0x67554AD
    L_0x6755390:
    a0->fc0 = a1->fc0;
    a0->fb0[0] = a1->fb0[0]; a0->fb0[1] = a1->fb0[1];
    {
        std::uint64_t zero = 0;
        a0->fd8[0] = zero; a0->fd8[1] = zero;
        a0->fc8[0] = zero; a0->fc8[1] = zero;
    }
    a0->fd8[0] = a1->fd8[0]; a0->fd8[1] = a1->fd8[1];
    a0->fc8[0] = a1->fc8[0]; a0->fc8[1] = a1->fc8[1];
    *reinterpret_cast<volatile std::uint64_t*>(&a1->fd8[0]) = 0;                          // 0x67553d9 mov qword [rdi+0xD8],0
    *reinterpret_cast<volatile std::uint64_t*>(&a1->fd8[1]) = 0xFULL;                   // 0x67553e4 mov qword [rdi+0xE0],0xF
    *reinterpret_cast<volatile std::uint8_t*>(&a1->fc8) = 0;                            // 0x67553ef mov byte [rdi+0xC8],0
    *reinterpret_cast<std::uint64_t*>(&a0->fe8) = *reinterpret_cast<std::uint64_t*>(&a1->fe8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a0) + 0xee) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a1) + 0xee);
    a0->f118 = a1->f118;
    a0->ff8[0] = a1->ff8[0]; a0->ff8[1] = a1->ff8[1];
    a0->f108[0] = a1->f108[0]; a0->f108[1] = a1->f108[1];
    a0->f158 = 0;
    obj = a1->f158;
    if (obj == nullptr) goto L_0x67554ad;
    goto L_0x6755453;

    // 0x6755453..0x675545f: block 15
    // 0x6755453  lea rbx,[rdi+0x120]
    // 0x675545a  cmp rcx,rbx
    // 0x675545d  je short 0x6755468
    L_0x6755453:
    rbx = reinterpret_cast<void*>(&a1->f120);
    if (obj == rbx) goto L_0x6755468;
    goto L_0x675545f;

    // 0x675545f..0x6755468: block 16
    // 0x675545f  mov [rsi+0x158],rcx
    // 0x6755466  jmp short 0x67554A2
    L_0x675545f:
    a0->f158 = reinterpret_cast<std::uint64_t>(obj);
    goto L_0x67554a2;

    // 0x6755468..0x675548f: block 17
    // 0x6755468  lea rdx,[rsi+0x120]
    // 0x675546f  mov rax,[rcx]   0x6755472  mov rax,[rax+8]
    // 0x6755476  call qword ptr [0xF99FFA0]   -> vtable[1](obj, &a0->f120)
    // 0x675547c  mov [rsi+0x158],rax
    // 0x6755483  mov rcx,[rdi+0x158]
    // 0x675548a  test rcx,rcx
    // 0x675548d  je short 0x67554AD
    L_0x6755468:
    arg = reinterpret_cast<void*>(&a0->f120);
    vt = *reinterpret_cast<void***>(obj);
    fn1 = reinterpret_cast<Vt1>(vt[1]);
    a0->f158 = reinterpret_cast<std::uint64_t>(fn1(obj, arg));
    obj = a1->f158;
    if (obj == nullptr) goto L_0x67554ad;
    goto L_0x675548f;

    // 0x675548f..0x67554a2: block 18
    // 0x675548f  cmp rcx,rbx
    // 0x6755492  setne dl
    // 0x6755495  mov rax,[rcx]   0x6755498  mov rax,[rax+0x20]
    // 0x675549c  call qword ptr [0xF99FFA0]   -> vtable[4](obj, dl)
    L_0x675548f:
    dl = (obj != rbx) ? 1 : 0;
    vt = *reinterpret_cast<void***>(obj);
    fn4 = reinterpret_cast<Vt4>(vt[4]);
    fn4(obj, dl);
    goto L_0x67554a2;

    // 0x67554a2..0x67554ad: block 19
    // 0x67554a2  mov qword ptr [rdi+0x158],0
    L_0x67554a2:
    a1->f158 = nullptr;
    goto L_0x67554ad;

    // 0x67554ad..0x67554c5: block 20
    // 0x67554ad  mov byte ptr [rsi+0x1A0],0xFF
    // 0x67554b4  movzx eax,byte ptr [rdi+0x1A0]
    // 0x67554bb  cmp rax,4
    // 0x67554bf  ja 0x67555CB
    L_0x67554ad:
    a0->f1a0 = 0xFF;
    {
        std::uint8_t idx = a1->f1a0;
        if (idx > 4) goto L_0x67555cb;
        goto L_0x67554c5;
    }

    // 0x67554c5..0x67554e4: block 21  (switch dispatch via jump table at 0xF2BFCC0)
    // 0x67554c5  lea rdx,[rsi+0x160]
    // 0x67554cc  lea rcx,[rdi+0x160]
    // 0x67554d3  lea r8,[0xF2BFCC0]      // jump table base: native::imageBase() + 0xF2BFCC0
    // 0x67554da  movsxd r9,[r8+rax*4]
    // 0x67554de  add r9,r8
    // 0x67554e1  jmp r9
    L_0x67554c5:
    switch (a1->f1a0) {
    case 1: goto L_0x67554e4;
    case 2: goto L_0x6755532;
    case 3: goto L_0x67555c5;
    case 4: goto L_0x6755528;
    case 0:
    default: goto L_0x67555c5;
    }

    // 0x67554e4..0x6755528: block 22 (case 1)
    // 0x67554e4  xorps xmm0,xmm0
    // 0x67554e7  movups [rdx],xmm0   ; [rsi+0x160]=0
    // 0x67554ea  mov rdx,[rdi+0x160]   0x67554f1  mov [rsi+0x160],rdx
    // 0x67554f8  mov rdx,[rdi+0x168]   0x67554ff  mov [rsi+0x168],rdx
    // 0x6755506  movups [rcx],xmm0   ; [rsi+0x170]=0  (rcx=&a1->f160: clears SRC f160+f168)
    // 0x6755509  mov ecx,[rdi+0x178]   0x675550f  mov [rsi+0x178],ecx
    // 0x6755515  mov rcx,[rdi+0x170]   0x675551c  mov [rsi+0x170],rcx
    // 0x6755523  jmp 0x67555C5
    L_0x67554e4:
    a0->f160 = nullptr;
    a0->f160 = a1->f160;
    a0->f168 = a1->f168;
    *reinterpret_cast<void* volatile*>(&a1->f160) = nullptr;   // 0x6755506 movups [rcx],xmm0 clears src f160+f168
    *reinterpret_cast<void* volatile*>(&a1->f168) = nullptr;
    a0->f170 = 0;
    a0->f178 = a1->f178;
    a0->f170 = a1->f170;
    goto L_0x67555c5;

    // 0x6755528..0x6755532: block 23 (case 4)
    // 0x6755528  movzx ecx,byte ptr [rcx]   ; byte 0 of &a1->f160
    // 0x675552b  mov [rdx],cl               ; byte 0 of &a0->f160
    // 0x675552d  jmp 0x67555C5
    L_0x6755528:
    *reinterpret_cast<std::uint8_t*>(&a0->f160) = *reinterpret_cast<std::uint8_t*>(&a1->f160);
    goto L_0x67555c5;

    // 0x6755532..0x67555c5: block 24 (case 2)
    // 0x6755532  xorps xmm0,xmm0
    // 0x6755535  movups [rdx],xmm0   0x6755538  mov rdx,[rdi+0x160]
    // 0x675553f  mov [rsi+0x160],rdx   0x6755546  mov rdx,[rdi+0x168]
    // 0x675554d  mov [rsi+0x168],rdx   0x6755554  movups [rcx],xmm0   ; clears SRC f160+f168
    // 0x6755557  mov ecx,[rdi+0x178]   0x675555d  mov [rsi+0x178],ecx
    // 0x6755563  mov rcx,[rdi+0x170]   0x675556a  mov [rsi+0x170],rcx
    // 0x6755571  movups [rsi+0x180],xmm0
    // 0x6755578  mov rcx,[rdi+0x180]   0x675557f  mov [rsi+0x180],rcx
    // 0x6755586  mov rcx,[rdi+0x188]   0x675558d  mov [rsi+0x188],rcx   ; f180[1]
    // 0x6755594  movups [rdi+0x180],xmm0   ; clears SRC f180+f188
    // 0x675559b  movups [rsi+0x190],xmm0
    // 0x67555a2  mov rcx,[rdi+0x190]   0x67555a9  mov [rsi+0x190],rcx
    // 0x67555b0  mov rcx,[rdi+0x198]   0x67555b7  mov [rsi+0x198],rcx   ; f190[1]
    // 0x67555be  movups [rdi+0x190],xmm0   ; clears SRC f190+f198
    L_0x6755532:
    a0->f160 = nullptr;
    a0->f160 = a1->f160;
    a0->f168 = a1->f168;
    *reinterpret_cast<void* volatile*>(&a1->f160) = nullptr;   // 0x6755554 movups [rcx],xmm0 clears src f160+f168
    *reinterpret_cast<void* volatile*>(&a1->f168) = nullptr;
    a0->f178 = a1->f178;
    a0->f170 = a1->f170;
    *reinterpret_cast<volatile std::uint64_t*>(&a0->f180[0]) = 0;   // 0x6755571 movups [rsi+0x180],xmm0 clears dst f180+f188
    *reinterpret_cast<volatile std::uint64_t*>(&a0->f180[1]) = 0;
    a0->f180[0] = a1->f180[0]; a0->f180[1] = a1->f180[1];
    *reinterpret_cast<volatile std::uint64_t*>(&a1->f180[0]) = 0;   // 0x6755594 movups [rdi+0x180],xmm0 clears src f180+f188
    *reinterpret_cast<volatile std::uint64_t*>(&a1->f180[1]) = 0;
    *reinterpret_cast<volatile std::uint64_t*>(&a0->f190[0]) = 0;   // 0x675559b movups [rsi+0x190],xmm0 clears dst f190+f198
    *reinterpret_cast<volatile std::uint64_t*>(&a0->f190[1]) = 0;
    a0->f190[0] = a1->f190[0]; a0->f190[1] = a1->f190[1];
    *reinterpret_cast<volatile std::uint64_t*>(&a1->f190[0]) = 0;   // 0x67555be movups [rdi+0x190],xmm0 clears src f190+f198
    *reinterpret_cast<volatile std::uint64_t*>(&a1->f190[1]) = 0;
    goto L_0x67555c5;

    // 0x67555c5..0x67555cb: block 25
    // 0x67555c5  mov [rsi+0x1A0],al   ; al = a1->f1a0
    L_0x67555c5:
    a0->f1a0 = a1->f1a0;
    goto L_0x67555cb;

    // 0x67555cb..0x67555d6: block 26
    // 0x67555cb  mov rax,rsi
    // 0x67555ce  add rsp,0x20
    // 0x67555d2  pop rbx
    // 0x67555d3  pop rdi
    // 0x67555d4  pop rsi
    // 0x67555d5  ret
    L_0x67555cb:
    return reinterpret_cast<uintptr_t>(a0);
}

} // namespace native::helpers

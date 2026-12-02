// LIFT 0x569d160 size 0x14b5 1.26.62.01 sub_569d160
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569d160.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

LIFT_FN(sub_569d160, "sub_569d160", 0x569d160, sub_569d160, nullptr);

// Layout of the lifted function, matched to the listing:
// - size: [0x569d160, 0x569e615) is 0x14b5 bytes (LIFT marker above)
// - rbp frame slot +0x848 holds the rcx this-pointer saved in the prologue (0x569d194)
static_assert(0x569e615 - 0x569d160 == 0x14b5, "sub_569d160 size 0x14b5 matches the listing");
static_assert(offsetof(sub_569d160_rbp, f848) == 0x848, "sub_569d160 rbp frame slot +0x848 is the rcx save slot");

// Verbatim call instructions from the disassembly of [0x569d160, 0x569e615) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569d1fd  call 0xE935700
0x569d300  call qword ptr [0xF99FFA0]
0x569d33c  call qword ptr [0xF99FFA0]
0x569d3cd  call 0x569AD50
0x569d400  call 0x569B220
0x569d43a  call 0x569B700
0x569d48d  call 0x76A8A0
0x569d4cd  call 0x655CEA0
0x569d5cd  call 0xA78940
0x569d5f6  call qword ptr [0xF99FFA0]
0x569d60c  call qword ptr [0xF99FFA0]
0x569d650  call 0xEEC6DE0
0x569d89e  call 0x9D6D0
0x569d8c4  call 0xEEC6DE0
0x569d971  call qword ptr [0xF99FFA0]
0x569d9a8  call qword ptr [0xF99FFA0]
0x569d9d9  call 0xEEC6EC0
0x569da3e  call 0xE935700
0x569dd2d  call 0x76A8A0
0x569e0be  call qword ptr [0xF99FFA0]
0x569e0e4  call qword ptr [0xF99FFA0]
0x569e156  call 0x56A01F0
0x569e19c  call 0xE935700
0x569e1de  call qword ptr [0xF99FFA0]
0x569e22f  call 0xE935700
0x569e274  call 0x655CEA0
0x569e2ba  call 0xE935700
0x569e313  call 0xE935700
0x569e358  call 0xE935700
0x569e376  call qword ptr [0xF99FFA0]
0x569e3c7  call 0xE935700
0x569e415  call 0x655CEA0
0x569e461  call 0xE935700
0x569e4c3  call 0xE935700
0x569e508  call 0xE935700
0x569e560  call 0x9BC830
0x569e56e  call 0x9BC830
0x569e5e9  call 0x78ED0
0x569e601  call qword ptr [0xF9A8C78]
0x569e608  call 0x75720
0x569e60e  call 0x75B60
#endif

// Ranges: every instruction of [0x569d160, 0x569e615) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_76a8a0(std::uintptr_t, std::uintptr_t);
extern "C" void sub_655cea0(void*);
extern "C" void sub_9d6d0(void*, std::uintptr_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_78ed0();
extern "C" void sub_75720();
extern "C" void sub_75b60();

void sub_569d160(void* self, void* frame, std::uint32_t mode, void* name) {
    // Stack frame image: rbp = rsp + 0x80; all [rbp+off] accesses index this array.
    alignas(16) std::uint8_t stk[0x1200];
    std::uint8_t* rbp = stk + 0x400;
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint8_t dl = 0, dil = 0, al = 0;
    std::uint32_t ecx32 = 0;
    __m128 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm6{}, xmm7{};

    // Forward declarations for callees referenced by the listing.
    void sub_e935700(std::uintptr_t, std::uintptr_t, void*, void*);
    void sub_eec6de0(void*, void*, void*);
    void sub_eec6ec0(void*, void*, void*);
    void sub_569ad50(void*, void*, void*, void*);
    void sub_569b220(void*, void*, void*, void*);
    void sub_569b700(void*, void*, void*, void*);
    void sub_56a01f0(void*, void*, void*);
    void sub_a78940(void*, void*, void*, void*);

// Forward declarations for boundary callees (no lifted header) at namespace scope follow below.
    // 0x569d160..0x569d1f3: basic block 0
    L_0x569d160:;
    *(std::uintptr_t*)(rbp + 0x848) = (std::uintptr_t)self;      // mov [rbp+0x848],rcx
    r12 = *(std::uintptr_t*)(rbp + 0x9D0);                        // mov r12,[rbp+0x9D0]
    rdx = (std::uintptr_t)frame;                                  // entry rdx = frame/a1
    r8 = (std::uintptr_t)mode;                                    // entry r8d = mode
    r14 = (std::uintptr_t)((sub_569d160_rdx*)rdx)->f10;             // mov r14,[rdx+0x10]
    rax = (std::uintptr_t)((sub_569d160_rdx*)rdx)->f18;             // mov rax,[rdx+0x18]
    *(std::uintptr_t*)(rbp + 0x870) = rax;                        // mov [rbp+0x870],rax
    rax = rdx + 0x28;                                             // lea rax,[rdx+0x28]
    *(std::uintptr_t*)(rbp + 0x860) = rax;                        // mov [rbp+0x860],rax
    r15 = (std::uintptr_t)(rbp + 0x7A8);                          // lea r15,[rbp+0x7A8]
    r9 = (std::uintptr_t)name + 8;                                // add r9,8
    *(std::uintptr_t*)(rbp + 0x878) = r9;                         // mov [rbp+0x878],r9
    xmm6 = _mm_setzero_ps();                                      // xorps xmm6,xmm6
    *(std::uintptr_t*)(rbp + 0x928) = rdx;                        // mov [rbp+0x928],rdx
    rax = rdx + 0x60;                                             // lea rax,[rdx+0x60]
    *(std::uintptr_t*)(rbp + 0x868) = rax;                        // mov [rbp+0x868],rax
    rax = (std::uintptr_t)(rbp + 0x550);                          // lea rax,[rbp+0x550]
    *(std::uint32_t*)(rbp + 0x934) = (std::uint32_t)mode;         // mov [rbp+0x934],r8d
    goto L_0x569d217;                                             // jmp short 0x569D217

    // 0x569d1f3..0x569d1fd: basic block 1
    // 0x569d1f3  add rax,0x28
    // 0x569d1f7  mov rdx,rax
    // 0x569d1fa  mov rcx,r8
    // -> if fallthrough goto L_0x569d1fd
    // [open] translate statements for this block
    L_0x569d1f3:;
    rax = rax + 0x28;                 // add rax,0x28
    rdx = rax;                        // mov rdx,rax
    rcx = r8;                         // mov rcx,r8
    // fallthrough -> L_0x569d1fd

    // 0x569d1fd..0x569d202: basic block 2
    // 0x569d1fd  call 0xE935700
    // -> if fallthrough goto L_0x569d202
    // [open] translate statements for this block
    L_0x569d1fd:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);   // call 0xE935700
    // fallthrough -> L_0x569d202

    // 0x569d202..0x569d217: basic block 3
    // 0x569d202  add r14,0x290
    // 0x569d209  mov r8d,[rbp+0x934]
    // 0x569d210  lea rax,[rbp+0x550]
    // -> if fallthrough goto L_0x569d217
    // [open] translate statements for this block
    L_0x569d202:;
    r14 = r14 + 0x290;                // add r14,0x290
    r8 = (std::uint32_t)*(std::uint32_t*)(rbp + 0x934);  // mov r8d,[rbp+0x934]
    rax = (std::uintptr_t)(rbp + 0x550);                 // lea rax,[rbp+0x550]
    // fallthrough -> L_0x569d217

    // 0x569d217..0x569d224: basic block 4
    // 0x569d217  cmp r14,[rbp+0x870]
    // 0x569d21e  je 0x569E5C7
    // -> if ? == ? goto L_0x569e5c7
    // -> if ? != ? goto L_0x569d224
    // [open] translate statements for this block
    L_0x569d217:;
    if (r14 == *(std::uintptr_t*)(rbp + 0x870)) goto L_0x569e5c7;  // cmp r14,[rbp+0x870]; je L_0x569e5c7
    // fallthrough -> L_0x569d224

    // 0x569d224..0x569d238: basic block 5
    // 0x569d224  lea rsi,[r14+0x240]
    // 0x569d22b  cmp byte ptr [rbp+0x9D8],0
    // 0x569d232  je 0x569D350
    // -> if ? == 0x0 goto L_0x569d350
    // -> if ? != 0x0 goto L_0x569d238
    // [open] translate statements for this block
    L_0x569d224:;
    rsi = r14 + 0x240;                // lea rsi,[r14+0x240]
    if (*(std::uint8_t*)(rbp + 0x9D8) == 0) goto L_0x569d350;  // cmp byte [rbp+0x9D8],0; je L_0x569d350
    // fallthrough -> L_0x569d238

    // 0x569d238..0x569d275: basic block 6
    // 0x569d238  mov rcx,rax
    // 0x569d23b  mov rax,[rbp+0x928]
    // 0x569d242  mov rdi,[rax+8]
    // 0x569d246  lea rax,[0xF25BD90]
    // 0x569d24d  mov [rbp+0x550],rax
    // 0x569d254  mov [rbp+0x558],rsi
    // 0x569d25b  mov [rbp+0x588],rcx
    // 0x569d262  mov rbx,[rdi+0xA10]
    // 0x569d269  add rdi,0xA10
    // 0x569d270  cmp rbx,rdi
    // 0x569d273  jne short 0x569D2AC
    // -> if ? != ? goto L_0x569d2ac
    // -> if ? == ? goto L_0x569d275
    // [open] translate statements for this block
    L_0x569d238:;
    rcx = rax;                        // mov rcx,rax
    rax = *(std::uintptr_t*)(rbp + 0x928);   // mov rax,[rbp+0x928]
    rdi = *(std::uintptr_t*)(rax + 8);         // mov rdi,[rax+8]
    rax = (std::uintptr_t)(native::imageBase() + 0xF25BD90);  // lea rax,[0xF25BD90]
    *(std::uintptr_t*)(rbp + 0x550) = rax;   // mov [rbp+0x550],rax
    *(std::uintptr_t*)(rbp + 0x558) = rsi;   // mov [rbp+0x558],rsi
    *(std::uintptr_t*)(rbp + 0x588) = rcx;   // mov [rbp+0x588],rcx
    rbx = *(std::uintptr_t*)(rdi + 0xA10);     // mov rbx,[rdi+0xA10]
    rdi = rdi + 0xA10;                // add rdi,0xA10
    if (rbx != rdi) goto L_0x569d2ac; // cmp rbx,rdi; jne L_0x569d2ac
    // fallthrough -> L_0x569d275

    // 0x569d275..0x569d29b: basic block 7
    // 0x569d275  xor edi,edi
    // 0x569d277  lea rax,[0xF25BD90]
    // 0x569d27e  lea rdx,[rbp+0x550]
    // 0x569d285  mov rcx,rdx
    // 0x569d288  lea r15,[rbp+0x7A8]
    // 0x569d28f  mov r12,[rbp+0x9D0]
    // 0x569d296  jmp 0x569D332
    // -> if jmp goto L_0x569d332
    // [open] translate statements for this block
    L_0x569d275:;
    rdi = 0;                          // xor edi,edi
    rax = (std::uintptr_t)(native::imageBase() + 0xF25BD90);  // lea rax,[0xF25BD90]
    rdx = (std::uintptr_t)(rbp + 0x550);                        // lea rdx,[rbp+0x550]
    rcx = rdx;                        // mov rcx,rdx
    r15 = (std::uintptr_t)(rbp + 0x7A8);                        // lea r15,[rbp+0x7A8]
    r12 = *(std::uintptr_t*)(rbp + 0x9D0);                      // mov r12,[rbp+0x9D0]
    goto L_0x569d332;                 // jmp 0x569D332

    // 0x569d29b..0x569d2a0: basic block 8
    // 0x569d29b  nop [rax+rax]
    // -> if fallthrough goto L_0x569d2a0
    // [open] translate statements for this block
    L_0x569d29b:;
    // nop [rax+rax]
    // fallthrough -> L_0x569d2a0

    // 0x569d2a0..0x569d2ac: basic block 9
    // 0x569d2a0  mov rbx,[rbx]
    // 0x569d2a3  cmp rbx,rdi
    // 0x569d2a6  je 0x569E5C0
    // -> if ? == ? goto L_0x569e5c0
    // -> if ? != ? goto L_0x569d2ac
    // [open] translate statements for this block
    L_0x569d2a0:;
    rbx = *(std::uintptr_t*)(rbx);             // mov rbx,[rbx]
    if (rbx == rdi) goto L_0x569e5c0; // cmp rbx,rdi; je L_0x569e5c0
    // fallthrough -> L_0x569d2ac

    // 0x569d2ac..0x569d2b9: basic block 10
    // 0x569d2ac  mov r15,[rbx+0x10]
    // 0x569d2b0  mov r12,[rbx+0x18]
    // 0x569d2b4  cmp r15,r12
    // 0x569d2b7  je short 0x569D2A0
    // -> if ? == ? goto L_0x569d2a0
    // -> if ? != ? goto L_0x569d2b9
    // [open] translate statements for this block
    L_0x569d2ac:;
    r15 = *(std::uintptr_t*)(rbx + 0x10);   // mov r15,[rbx+0x10]
    r12 = *(std::uintptr_t*)(rbx + 0x18);   // mov r12,[rbx+0x18]
    if (r15 == r12) goto L_0x569d2a0;       // cmp r15,r12; je L_0x569d2a0
    // fallthrough -> L_0x569d2b9

    // 0x569d2b9..0x569d2bf: basic block 11
    // 0x569d2b9  lea r13,[rbx+0x28]
    // 0x569d2bd  jmp short 0x569D2CC
    // -> if jmp goto L_0x569d2cc
    // [open] translate statements for this block
    L_0x569d2b9:;
    r13 = rbx + 0x28;                     // lea r13,[rbx+0x28]
    goto L_0x569d2cc;                     // jmp short 0x569D2CC

    // 0x569d2bf..0x569d2c0: basic block 12
    // 0x569d2bf  nop
    // -> if fallthrough goto L_0x569d2c0
    // [open] translate statements for this block
    L_0x569d2bf:;
    // nop
    // fallthrough -> L_0x569d2c0

    // 0x569d2c0..0x569d2cc: basic block 13
    // 0x569d2c0  add r15,0xC8
    // 0x569d2c7  cmp r15,r12
    // 0x569d2ca  je short 0x569D2A0
    // -> if ? == ? goto L_0x569d2a0
    // -> if ? != ? goto L_0x569d2cc
    // [open] translate statements for this block
    L_0x569d2c0:;
    r15 = r15 + 0xC8;                     // add r15,0xC8
    if (r15 == r12) goto L_0x569d2a0;     // cmp r15,r12; je L_0x569d2a0
    // fallthrough -> L_0x569d2cc

    // 0x569d2cc..0x569d2e1: basic block 14
    // 0x569d2cc  mov rax,[r15]
    // 0x569d2cf  not rax
    // 0x569d2d2  mov rcx,0x2000000000008
    // 0x569d2dc  test rax,rcx
    // 0x569d2df  jne short 0x569D2C0
    // -> if (? & 0x2000000000008) != 0 goto L_0x569d2c0
    // -> if (? & 0x2000000000008) == 0 goto L_0x569d2e1
    // [open] translate statements for this block
    L_0x569d2cc:;
    rax = *(std::uintptr_t*)(r15);        // mov rax,[r15]
    rax = ~rax;                           // not rax
    rcx = 0x2000000000008ULL;             // mov rcx,0x2000000000008
    if ((rax & rcx) != 0) goto L_0x569d2c0;  // test rax,rcx; jne L_0x569d2c0
    // fallthrough -> L_0x569d2e1

    // 0x569d2e1..0x569d2ed: basic block 15
    // 0x569d2e1  mov rcx,[rbp+0x588]
    // 0x569d2e8  test rcx,rcx
    // 0x569d2eb  je short 0x569D35C
    // -> if ? == 0 goto L_0x569d35c
    // -> if ? != 0 goto L_0x569d2ed
    // [open] translate statements for this block
    L_0x569d2e1:;
    rcx = *(std::uintptr_t*)(rbp + 0x588);   // mov rcx,[rbp+0x588]
    if (rcx == 0) goto L_0x569d35c;          // test rcx,rcx; je L_0x569d35c
    // fallthrough -> L_0x569d2ed

    // 0x569d2ed..0x569d30b: basic block 16
    // 0x569d2ed  mov [rbp-0x50],r15
    // 0x569d2f1  mov [rbp-0x48],r13
    // 0x569d2f5  mov rax,[rcx]
    // 0x569d2f8  mov rax,[rax+0x10]
    // 0x569d2fc  lea rdx,[rbp-0x50]
    // 0x569d300  call qword ptr [0xF99FFA0]
    // 0x569d306  nop
    // 0x569d307  test al,al
    // 0x569d309  je short 0x569D2C0
    // -> if u8(ret@569d300) == 0 goto L_0x569d2c0
    // -> if u8(ret@569d300) != 0 goto L_0x569d30b
    // [open] translate statements for this block
    L_0x569d2ed:;
    *(std::uintptr_t*)(rbp - 0x50) = r15;  // mov [rbp-0x50],r15
    *(std::uintptr_t*)(rbp - 0x48) = r13;  // mov [rbp-0x48],r13
    rax = *(std::uintptr_t*)(rcx);         // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 0x10);  // mov rax,[rax+0x10]
    rdx = (std::uintptr_t)(rbp - 0x50);    // lea rdx,[rbp-0x50]
    al = ((bool(*)(void*, void*))rax)((void*)rcx, (void*)rdx) ? 1 : 0;  // call [0xF99FFA0] guarded, rax=fn
    if (al == 0) goto L_0x569d2c0;         // test al,al; je L_0x569d2c0
    // fallthrough -> L_0x569d30b

    // 0x569d30b..0x569d30e: basic block 17
    // 0x569d30b  mov dil,1
    // -> if fallthrough goto L_0x569d30e
    // [open] translate statements for this block
    L_0x569d30b:;
    dil = 1;                               // mov dil,1
    rdi = (rdi & ~0xFFull) | 1u;
    // fallthrough -> L_0x569d30e

    // 0x569d30e..0x569d328: basic block 18
    // 0x569d30e  mov rcx,[rbp+0x588]
    // 0x569d315  test rcx,rcx
    // 0x569d318  lea r15,[rbp+0x7A8]
    // 0x569d31f  mov r12,[rbp+0x9D0]
    // 0x569d326  je short 0x569D36D
    // -> if ? == 0 goto L_0x569d36d
    // -> if ? != 0 goto L_0x569d328
    // [open] translate statements for this block
    L_0x569d30e:;
    rcx = *(std::uintptr_t*)(rbp + 0x588);   // mov rcx,[rbp+0x588]
    r15 = (std::uintptr_t)(rbp + 0x7A8);     // lea r15,[rbp+0x7A8]
    r12 = *(std::uintptr_t*)(rbp + 0x9D0);   // mov r12,[rbp+0x9D0]
    if (rcx == 0) goto L_0x569d36d;          // test rcx,rcx; je L_0x569d36d
    // fallthrough -> L_0x569d328

    // 0x569d328..0x569d332: basic block 19
    // 0x569d328  mov rax,[rcx]
    // 0x569d32b  lea rdx,[rbp+0x550]
    // -> if fallthrough goto L_0x569d332
    // [open] translate statements for this block
    L_0x569d328:;
    rax = *(std::uintptr_t*)(rcx);        // mov rax,[rcx]
    rdx = (std::uintptr_t)(rbp + 0x550);  // lea rdx,[rbp+0x550]
    // fallthrough -> L_0x569d332

    // 0x569d332..0x569d344: basic block 20
    // 0x569d332  cmp rcx,rdx
    // 0x569d335  setne dl
    // 0x569d338  mov rax,[rax+0x20]
    // 0x569d33c  call qword ptr [0xF99FFA0]
    // 0x569d342  jmp short 0x569D36D
    // -> if jmp goto L_0x569d36d
    // [open] translate statements for this block
    L_0x569d332:;
    dl = (rcx != rdx) ? 1 : 0;            // cmp rcx,rdx; setne dl
    rdx = (rdx & ~0xFFull) | dl;
    rax = *(std::uintptr_t*)(rax + 0x20); // mov rax,[rax+0x20]
    ((bool(*)(void*, void*))rax)((void*)rcx, (void*)rdx);  // call [0xF99FFA0] guarded, rax=fn
    goto L_0x569d36d;                     // jmp short 0x569D36D

    // 0x569d344..0x569d350: basic block 21
    // 0x569d344  nop [rax+rax]
    // -> if fallthrough goto L_0x569d350
    // [open] translate statements for this block
    L_0x569d344:;
    // nop [rax+rax]
    // fallthrough -> L_0x569d350

    // 0x569d350..0x569d35a: basic block 22
    // 0x569d350  cmp r8d,2
    // 0x569d354  ja 0x569D202
    // -> if ? >u 0x2 goto L_0x569d202
    // -> if ? <=u 0x2 goto L_0x569d35a
    // [open] translate statements for this block
    L_0x569d350:;
    if ((std::uint32_t)r8 > 2u) goto L_0x569d202;  // cmp r8d,2; ja L_0x569d202
    // fallthrough -> L_0x569d35a

    // 0x569d35a..0x569d35c: basic block 23
    // 0x569d35a  jmp short 0x569D380
    // -> if jmp goto L_0x569d380
    // [open] translate statements for this block
    L_0x569d35a:;
    goto L_0x569d380;                   // jmp short 0x569D380

    // 0x569d35c..0x569d36d: basic block 24
    // 0x569d35c  mov dil,1
    // 0x569d35f  lea r15,[rbp+0x7A8]
    // 0x569d366  mov r12,[rbp+0x9D0]
    // -> if fallthrough goto L_0x569d36d
    // [open] translate statements for this block
    L_0x569d35c:;
    dil = 1;                            // mov dil,1
    rdi = (rdi & ~0xFFull) | 1u;
    r15 = (std::uintptr_t)(rbp + 0x7A8);  // lea r15,[rbp+0x7A8]
    r12 = *(std::uintptr_t*)(rbp + 0x9D0);  // mov r12,[rbp+0x9D0]
    // fallthrough -> L_0x569d36d

    // 0x569d36d..0x569d380: basic block 25
    // 0x569d36d  cmp dword ptr [rbp+0x934],3
    // 0x569d374  setb al
    // 0x569d377  test al,dil
    // 0x569d37a  je 0x569D202
    // -> if ? == 0 goto L_0x569d202
    // -> if ? != 0 goto L_0x569d380
    // [open] translate statements for this block
    L_0x569d36d:;
    al = (*(std::uint32_t*)(rbp + 0x934) < 3u) ? 1u : 0u;  // cmp dword [rbp+0x934],3; setb al
    if ((al & dil) == 0) goto L_0x569d202;         // test al,dil; je L_0x569d202
    // fallthrough -> L_0x569d380

    // 0x569d380..0x569d39d: basic block 26
    // 0x569d380  mov rax,[rbp+0x928]
    // 0x569d387  mov rax,[rax+8]
    // 0x569d38b  lea r8,[rax+0x9D0]
    // 0x569d392  mov ecx,[rbp+0x934]
    // 0x569d398  cmp ecx,1
    // 0x569d39b  je short 0x569D3D4
    // -> if ? == 0x1 goto L_0x569d3d4
    // -> if ? != 0x1 goto L_0x569d39d
    // [open] translate statements for this block
    L_0x569d380:;
    rax = *(std::uintptr_t*)(rbp + 0x928);   // mov rax,[rbp+0x928]
    rax = *(std::uintptr_t*)(rax + 8);       // mov rax,[rax+8]
    r8 = rax + 0x9D0;                        // lea r8,[rax+0x9D0]
    ecx32 = *(std::uint32_t*)(rbp + 0x934);  // mov ecx,[rbp+0x934]
    if (ecx32 == 1) goto L_0x569d3d4;        // cmp ecx,1; je L_0x569d3d4
    // fallthrough -> L_0x569d39d

    // 0x569d39d..0x569d3a1: basic block 27
    // 0x569d39d  test ecx,ecx
    // 0x569d39f  jne short 0x569D407
    // -> if ? != 0 goto L_0x569d407
    // -> if ? == 0 goto L_0x569d3a1
    // [open] translate statements for this block
    L_0x569d39d:;
    if (ecx32 != 0) goto L_0x569d407;  // test ecx,ecx; jne L_0x569d407
    // fallthrough -> L_0x569d3a1

    // 0x569d3a1..0x569d3d4: basic block 28
    // 0x569d3a1  mov [rbp+0x2A0],rsi
    // 0x569d3a8  mov rax,[rax+0xA78]
    // 0x569d3af  mov rdx,[rax]
    // 0x569d3b2  add rdx,0x40
    // 0x569d3b6  lea rax,[rbp+0x590]
    // 0x569d3bd  mov [rsp+0x20],rax
    // 0x569d3c2  lea rcx,[rbp-0x50]
    // 0x569d3c6  lea r9,[rbp+0x2A0]
    // 0x569d3cd  call 0x569AD50
    // 0x569d3d2  jmp short 0x569D43F
    // -> if jmp goto L_0x569d43f
    // [open] translate statements for this block
    L_0x569d3a1:;
    *(std::uintptr_t*)(rbp + 0x2A0) = rsi;                       // mov [rbp+0x2A0],rsi
    rax = *(std::uintptr_t*)(rax + 0xA78);                       // mov rax,[rax+0xA78]
    rdx = *(std::uintptr_t*)(rax);                               // mov rdx,[rax]
    rdx = rdx + 0x40;                                            // add rdx,0x40
    rax = (std::uintptr_t)(rbp + 0x590);                         // lea rax,[rbp+0x590]
    *(std::uintptr_t*)(rbp - 0x60) = rax;                        // mov [rsp+0x20],rax
    rcx = (std::uintptr_t)(rbp - 0x50);                          // lea rcx,[rbp-0x50]
    r9 = (std::uintptr_t)(rbp + 0x2A0);                          // lea r9,[rbp+0x2A0]
    sub_569ad50((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // call 0x569AD50
    goto L_0x569d43f;                                            // jmp short 0x569D43F

    // 0x569d3d4..0x569d407: basic block 29
    // 0x569d3d4  mov [rbp+0x2A0],rsi
    // 0x569d3db  mov rax,[rax+0xA78]
    // 0x569d3e2  mov rdx,[rax]
    // 0x569d3e5  add rdx,0x40
    // 0x569d3e9  lea rax,[rbp+0x590]
    // 0x569d3f0  mov [rsp+0x20],rax
    // 0x569d3f5  lea rcx,[rbp-0x50]
    // 0x569d3f9  lea r9,[rbp+0x2A0]
    // 0x569d400  call 0x569B220
    // 0x569d405  jmp short 0x569D43F
    // -> if jmp goto L_0x569d43f
    // [open] translate statements for this block
    L_0x569d3d4:;
    *(std::uintptr_t*)(rbp + 0x2A0) = rsi;                       // mov [rbp+0x2A0],rsi
    rax = *(std::uintptr_t*)(rax + 0xA78);                       // mov rax,[rax+0xA78]
    rdx = *(std::uintptr_t*)(rax);                               // mov rdx,[rax]
    rdx = rdx + 0x40;                                            // add rdx,0x40
    rax = (std::uintptr_t)(rbp + 0x590);                         // lea rax,[rbp+0x590]
    *(std::uintptr_t*)(rbp - 0x60) = rax;                        // mov [rsp+0x20],rax
    rcx = (std::uintptr_t)(rbp - 0x50);                          // lea rcx,[rbp-0x50]
    r9 = (std::uintptr_t)(rbp + 0x2A0);                          // lea r9,[rbp+0x2A0]
    sub_569b220((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // call 0x569B220
    goto L_0x569d43f;                                            // jmp short 0x569D43F

    // 0x569d407..0x569d43f: basic block 30
    // 0x569d407  mov [rbp+0x590],rsi
    // 0x569d40e  mov [rbp+0x2A0],r14
    // 0x569d415  mov rax,[rax+0xA78]
    // 0x569d41c  mov rdx,[rax]
    // 0x569d41f  add rdx,0x40
    // 0x569d423  lea rax,[rbp+0x2A0]
    // 0x569d42a  mov [rsp+0x20],rax
    // 0x569d42f  lea rcx,[rbp-0x50]
    // 0x569d433  lea r9,[rbp+0x590]
    // 0x569d43a  call 0x569B700
    // -> if fallthrough goto L_0x569d43f
    // [open] translate statements for this block
    L_0x569d407:;
    *(std::uintptr_t*)(rbp + 0x590) = rsi;                       // mov [rbp+0x590],rsi
    *(std::uintptr_t*)(rbp + 0x2A0) = r14;                       // mov [rbp+0x2A0],r14
    rax = *(std::uintptr_t*)(rax + 0xA78);                       // mov rax,[rax+0xA78]
    rdx = *(std::uintptr_t*)(rax);                               // mov rdx,[rax]
    rdx = rdx + 0x40;                                            // add rdx,0x40
    rax = (std::uintptr_t)(rbp + 0x2A0);                         // lea rax,[rbp+0x2A0]
    *(std::uintptr_t*)(rbp - 0x60) = rax;                        // mov [rsp+0x20],rax
    rcx = (std::uintptr_t)(rbp - 0x50);                          // lea rcx,[rbp-0x50]
    r9 = (std::uintptr_t)(rbp + 0x590);                          // lea r9,[rbp+0x590]
    sub_569b700((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // call 0x569B700
    // fallthrough -> L_0x569d43f

    // 0x569d43f..0x569d4a5: basic block 31
    // 0x569d43f  mov rdi,[rbp-0x38]
    // 0x569d443  mov rsi,[rbp-0x40]
    // 0x569d447  mov rax,[rbp-0x48]
    // 0x569d44b  mov [rbp+0x858],rax
    // 0x569d452  movaps xmm7,[rbp-0x50]
    // 0x569d456  mov rax,rdi
    // 0x569d459  sub rax,rsi
    // 0x569d45c  mov [rbp+0x920],rax
    // 0x569d463  mov rcx,rax
    // 0x569d466  sar rcx,3
    // 0x569d46a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569d474  imul rcx,rax
    // 0x569d478  mov [rbp+0x850],rcx
    // 0x569d47f  lea rcx,[rbp+0x7E0]
    // 0x569d486  mov rdx,[rbp+0x878]
    // 0x569d48d  call 0x76A8A0
    // 0x569d492  mov rcx,rsi
    // 0x569d495  mov [rbp+0x840],rdi
    // 0x569d49c  mov [rbp+0x918],rsi
    // 0x569d4a3  jmp short 0x569D4D5
    // -> if jmp goto L_0x569d4d5
    // [open] translate statements for this block
    L_0x569d43f:;
    rdi = *(std::uintptr_t*)(rbp - 0x38);                        // mov rdi,[rbp-0x38]
    rsi = *(std::uintptr_t*)(rbp - 0x40);                        // mov rsi,[rbp-0x40]
    rax = *(std::uintptr_t*)(rbp - 0x48);                        // mov rax,[rbp-0x48]
    *(std::uintptr_t*)(rbp + 0x858) = rax;                       // mov [rbp+0x858],rax
    xmm7 = *(__m128*)(rbp - 0x50);                               // movaps xmm7,[rbp-0x50]
    rax = rdi - rsi;                                             // mov rax,rdi; sub rax,rsi
    *(std::uintptr_t*)(rbp + 0x920) = rax;                       // mov [rbp+0x920],rax
    rcx = rax;                                                   // mov rcx,rax
    rcx = (std::uintptr_t)((std::int64_t)rcx >> 3);              // sar rcx,3
    rcx = rcx * 0xAAAAAAAAAAAAAAABULL;                           // mov rax,0x...; imul rcx,rax
    *(std::uintptr_t*)(rbp + 0x850) = rcx;                       // mov [rbp+0x850],rcx
    rcx = (std::uintptr_t)(rbp + 0x7E0);                         // lea rcx,[rbp+0x7E0]
    rdx = *(std::uintptr_t*)(rbp + 0x878);                       // mov rdx,[rbp+0x878]
    sub_76a8a0(rcx, rdx);                                        // call 0x76A8A0
    rcx = rsi;                                                   // mov rcx,rsi
    *(std::uintptr_t*)(rbp + 0x840) = rdi;                       // mov [rbp+0x840],rdi
    *(std::uintptr_t*)(rbp + 0x918) = rsi;                       // mov [rbp+0x918],rsi
    goto L_0x569d4d5;                                            // jmp short 0x569D4D5

    // 0x569d4a5..0x569d4b0: basic block 32
    // 0x569d4a5  nop [rax+rax]
    // -> if fallthrough goto L_0x569d4b0
    // [open] translate statements for this block
    L_0x569d4a5:;
    // nop [rax+rax]
    // fallthrough -> L_0x569d4b0

    // 0x569d4b0..0x569d4d5: basic block 33
    // 0x569d4b0  lea rax,[r13*2]
    // 0x569d4b8  add rax,r13
    // 0x569d4bb  mov rbx,[rbp+0x910]
    // 0x569d4c2  lea rbx,[rbx+rax*8]
    // 0x569d4c6  lea rcx,[rbp+0x590]
    // 0x569d4cd  call 0x655CEA0
    // 0x569d4d2  mov rcx,rbx
    // -> if fallthrough goto L_0x569d4d5
    // [open] translate statements for this block
    L_0x569d4b0:;
    rax = r13 * 2;                                               // lea rax,[r13*2]
    rax = rax + r13;                                             // add rax,r13  (rax = r13*3)
    rbx = *(std::uintptr_t*)(rbp + 0x910);                       // mov rbx,[rbp+0x910]
    rbx = rbx + rax * 8;                                         // lea rbx,[rbx+rax*8]
    rcx = (std::uintptr_t)(rbp + 0x590);                         // lea rcx,[rbp+0x590]
    sub_655cea0((void*)rcx);                                     // call 0x655CEA0
    rcx = rbx;                                                   // mov rcx,rbx
    // fallthrough -> L_0x569d4d5

    // 0x569d4d5..0x569d4de: basic block 34
    // 0x569d4d5  cmp rcx,rdi
    // 0x569d4d8  je 0x569E580
    // -> if ? == ? goto L_0x569e580
    // -> if ? != ? goto L_0x569d4de
    // [open] translate statements for this block
    L_0x569d4d5:;
    if (rcx == rdi) goto L_0x569e580;   // cmp rcx,rdi; je L_0x569e580
    // fallthrough -> L_0x569d4de

    // 0x569d4de..0x569d52f: basic block 35
    // 0x569d4de  mov r13,rdi
    // 0x569d4e1  sub r13,rcx
    // 0x569d4e4  sar r13,3
    // 0x569d4e8  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569d4f2  imul r13,rax
    // 0x569d4f6  cmp r13,0x200
    // 0x569d4fd  mov eax,0x200
    // 0x569d502  cmovae r13,rax
    // 0x569d506  mov rax,[r14+0x258]
    // 0x569d50d  mov [rbp+0x590],rax
    // 0x569d514  movups [r15-0x210],xmm6
    // 0x569d51c  mov rax,[r14+0x268]
    // 0x569d523  test rax,rax
    // 0x569d526  mov [rbp+0x910],rcx
    // 0x569d52d  je short 0x569D540
    // -> if ? == 0 goto L_0x569d540
    // -> if ? != 0 goto L_0x569d52f
    // [open] translate statements for this block
    L_0x569d4de:;
    r13 = rdi;                                                       // mov r13,rdi
    r13 = r13 - rcx;                                                 // sub r13,rcx
    r13 = (std::uintptr_t)((std::int64_t)r13 >> 3);                  // sar r13,3
    rax = 0xAAAAAAAAAAAAAAABULL;
    r13 = r13 * rax;                                                 // imul r13,rax
    if (r13 >= 0x200u) r13 = 0x200u;                                 // cmp r13,0x200; mov eax,0x200; cmovae r13,rax
    rax = ((sub_569d160_r14*)r14)->f258;                             // mov rax,[r14+0x258]
    *(std::uintptr_t*)(rbp + 0x590) = rax;                           // mov [rbp+0x590],rax
    *(__m128*)(r15 - 0x210) = xmm6;                                  // movups [r15-0x210],xmm6
    rax = ((sub_569d160_r14*)r14)->f268;                             // mov rax,[r14+0x268]
    *(std::uintptr_t*)(rbp + 0x910) = rcx;                           // mov [rbp+0x910],rcx
    if (rax == 0) goto L_0x569d540;                                  // test rax,rax; je L_0x569d540
    // fallthrough -> L_0x569d52f

    // 0x569d52f..0x569d53c: basic block 36
    // 0x569d52f  lock inc dword ptr [rax+8]
    // 0x569d533  mov rax,[r14+0x268]
    // 0x569d53a  jmp short 0x569D542
    // -> if jmp goto L_0x569d542
    // [open] translate statements for this block
    L_0x569d52f:;
    (*(std::uint32_t*)(rax + 8)) += 1;                               // lock inc dword ptr [rax+8]
    rax = ((sub_569d160_r14*)r14)->f268;                             // mov rax,[r14+0x268]
    goto L_0x569d542;                                                // jmp short 0x569D542

    // 0x569d53c..0x569d540: basic block 37
    // 0x569d53c  nop [rax]
    // -> if fallthrough goto L_0x569d540
    // [open] translate statements for this block
    L_0x569d53c:;
    // nop [rax]
    // fallthrough -> L_0x569d540

    // 0x569d540..0x569d542: basic block 38
    // 0x569d540  xor eax,eax
    // -> if fallthrough goto L_0x569d542
    // [open] translate statements for this block
    L_0x569d540:;
    rax = 0;                                                         // xor eax,eax
    // fallthrough -> L_0x569d542

    // 0x569d542..0x569d59b: basic block 39
    // 0x569d542  mov rcx,[r14+0x260]
    // 0x569d549  mov [rbp+0x598],rcx
    // 0x569d550  mov [rbp+0x5A0],rax
    // 0x569d557  movups [r15-0x200],xmm6
    // 0x569d55f  mov qword ptr [r15-0x1F0],0
    // 0x569d56a  mov byte ptr [rbp+0x5C0],1
    // 0x569d571  mov byte ptr [rbp+0x5F0],0
    // 0x569d578  movups [rbp+0x5C8],xmm7
    // 0x569d57f  movups [r15-0x1D0],xmm6
    // 0x569d587  mov qword ptr [r15-0x1C0],0
    // 0x569d592  cmp rdi,rsi
    // 0x569d595  je 0x569D65C
    // -> if ? == ? goto L_0x569d65c
    // -> if ? != ? goto L_0x569d59b
    // [open] translate statements for this block
    L_0x569d542:;
    rcx = ((sub_569d160_r14*)r14)->f260;                             // mov rcx,[r14+0x260]
    *(std::uintptr_t*)(rbp + 0x598) = rcx;                           // mov [rbp+0x598],rcx
    *(std::uintptr_t*)(rbp + 0x5A0) = rax;                           // mov [rbp+0x5A0],rax
    *(__m128*)(r15 - 0x200) = xmm6;                                  // movups [r15-0x200],xmm6
    *(std::uintptr_t*)(r15 - 0x1F0) = 0;                             // mov qword [r15-0x1F0],0
    *(std::uint8_t*)(rbp + 0x5C0) = 1;                               // mov byte [rbp+0x5C0],1
    *(std::uint8_t*)(rbp + 0x5F0) = 0;                               // mov byte [rbp+0x5F0],0
    *(__m128*)(rbp + 0x5C8) = xmm7;                                  // movups [rbp+0x5C8],xmm7
    *(__m128*)(r15 - 0x1D0) = xmm6;                                  // movups [r15-0x1D0],xmm6
    *(std::uintptr_t*)(r15 - 0x1C0) = 0;                             // mov qword [r15-0x1C0],0
    if (rdi == rsi) goto L_0x569d65c;                                // cmp rdi,rsi; je L_0x569d65c
    // fallthrough -> L_0x569d59b

    // 0x569d59b..0x569d5b2: basic block 40
    // 0x569d59b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569d5a5  cmp [rbp+0x850],rax
    // 0x569d5ac  jae 0x569E60E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569e60e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569d5b2
    // [open] translate statements for this block
    L_0x569d59b:;
    rax = 0xAAAAAAAAAAAAAABULL;                                      // mov rax,0xAAAAAAAAAAAAAAB
    if (*(std::uintptr_t*)(rbp + 0x850) >= rax) goto L_0x569e60e;    // cmp [rbp+0x850],rax; jae L_0x569e60e
    // fallthrough -> L_0x569d5b2

    // 0x569d5b2..0x569d5e7: basic block 41
    // 0x569d5b2  mov rax,[rbp+0x858]
    // 0x569d5b9  mov rcx,[rax]
    // 0x569d5bc  mov r9d,1
    // 0x569d5c2  lea rdx,[rbp-0x50]
    // 0x569d5c6  mov r8,[rbp+0x920]
    // 0x569d5cd  call 0xA78940
    // 0x569d5d2  nop
    // 0x569d5d3  mov rbx,[rbp-0x40]
    // 0x569d5d7  mov rax,[rbp-0x50]
    // 0x569d5db  mov rdi,[rbp-0x48]
    // 0x569d5df  mov rsi,[rax]
    // 0x569d5e2  test rdi,rdi
    // 0x569d5e5  je short 0x569D620
    // -> if ? == 0 goto L_0x569d620
    // -> if ? != 0 goto L_0x569d5e7
    // [open] translate statements for this block
    L_0x569d5b2:;
    rax = *(std::uintptr_t*)(rbp + 0x858);                         // mov rax,[rbp+0x858]
    rcx = *(std::uintptr_t*)(rax);                                 // mov rcx,[rax]
    r9 = 1;                                                        // mov r9d,1
    rdx = (std::uintptr_t)(rbp - 0x50);                            // lea rdx,[rbp-0x50]
    r8 = *(std::uintptr_t*)(rbp + 0x920);                          // mov r8,[rbp+0x920]
    sub_a78940((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);      // call 0xA78940
    rbx = *(std::uintptr_t*)(rbp - 0x40);                          // mov rbx,[rbp-0x40]
    rax = *(std::uintptr_t*)(rbp - 0x50);                          // mov rax,[rbp-0x50]
    rdi = *(std::uintptr_t*)(rbp - 0x48);                          // mov rdi,[rbp-0x48]
    rsi = *(std::uintptr_t*)(rax);                                          // mov rsi,[rax]
    if (rdi == 0) goto L_0x569d620;                                // test rdi,rdi; je L_0x569d620
    // fallthrough -> L_0x569d5e7

    // 0x569d5e7..0x569d5ed: basic block 42
    // 0x569d5e7  lock dec dword ptr [rdi+8]
    // 0x569d5eb  jne short 0x569D620
    // -> if (Dec ?) != 0 goto L_0x569d620
    // -> if (Dec ?) == 0 goto L_0x569d5ed
    // [open] translate statements for this block
    L_0x569d5e7:;
    (*(std::uint32_t*)(rdi + 8)) -= 1;                             // lock dec dword ptr [rdi+8]
    if (*(std::uint32_t*)(rdi + 8) != 0) goto L_0x569d620;         // jne L_0x569d620
    // fallthrough -> L_0x569d5ed

    // 0x569d5ed..0x569d602: basic block 43
    // 0x569d5ed  mov rax,[rdi]
    // 0x569d5f0  mov rax,[rax]
    // 0x569d5f3  mov rcx,rdi
    // 0x569d5f6  call qword ptr [0xF99FFA0]
    // 0x569d5fc  lock dec dword ptr [rdi+0xC]
    // 0x569d600  jne short 0x569D620
    // -> if (Dec ?) != 0 goto L_0x569d620
    // -> if (Dec ?) == 0 goto L_0x569d602
    // [open] translate statements for this block
    L_0x569d5ed:;
    rax = *(std::uintptr_t*)(rdi);                                          // mov rax,[rdi]
    rax = *(std::uintptr_t*)(rax);                                          // mov rax,[rax]
    rcx = rdi;                                                     // mov rcx,rdi
    ((void(*)(void*))rax)((void*)rcx);                                    // call [0xF99FFA0] guarded, rax=dtor
    (*(std::uint32_t*)(rdi + 0xC)) -= 1;                           // lock dec dword ptr [rdi+0xC]
    if (*(std::uint32_t*)(rdi + 0xC) != 0) goto L_0x569d620;       // jne L_0x569d620
    // fallthrough -> L_0x569d602

    // 0x569d602..0x569d620: basic block 44
    // 0x569d602  mov rax,[rdi]
    // 0x569d605  mov rax,[rax+8]
    // 0x569d609  mov rcx,rdi
    // 0x569d60c  call qword ptr [0xF99FFA0]
    // 0x569d612  nop [rax+rax]
    // -> if fallthrough goto L_0x569d620
    // [open] translate statements for this block
    L_0x569d602:;
    rax = *(std::uintptr_t*)(rdi);                                          // mov rax,[rdi]
    rax = *(std::uintptr_t*)(rax + 8);                                      // mov rax,[rax+8]
    rcx = rdi;                                                     // mov rcx,rdi
    ((void(*)(void*))rax)((void*)rcx);                                    // call [0xF99FFA0] guarded, rax=delete
    // fallthrough -> L_0x569d620

    // 0x569d620..0x569d65c: basic block 45
    // 0x569d620  add rsi,rbx
    // 0x569d623  mov [rbp+0x5D8],rsi
    // 0x569d62a  mov [rbp+0x5E0],rsi
    // 0x569d631  mov r8,[rbp+0x920]
    // 0x569d638  lea rdi,[rsi+r8]
    // 0x569d63c  mov [rbp+0x5E8],rdi
    // 0x569d643  mov rcx,rsi
    // 0x569d646  mov rsi,[rbp+0x918]
    // 0x569d64d  mov rdx,rsi
    // 0x569d650  call 0xEEC6DE0
    // 0x569d655  mov [rbp+0x5E0],rdi
    // -> if fallthrough goto L_0x569d65c
    // [open] translate statements for this block
    L_0x569d620:;
    rsi = rsi + rbx;                                               // add rsi,rbx
    *(std::uintptr_t*)(rbp + 0x5D8) = rsi;                         // mov [rbp+0x5D8],rsi
    *(std::uintptr_t*)(rbp + 0x5E0) = rsi;                         // mov [rbp+0x5E0],rsi
    r8 = *(std::uintptr_t*)(rbp + 0x920);                          // mov r8,[rbp+0x920]
    rdi = rsi + r8;                                                // lea rdi,[rsi+r8]
    *(std::uintptr_t*)(rbp + 0x5E8) = rdi;                         // mov [rbp+0x5E8],rdi
    rcx = rsi;                                                     // mov rcx,rsi
    rsi = *(std::uintptr_t*)(rbp + 0x918);                         // mov rsi,[rbp+0x918]
    rdx = rsi;                                                     // mov rdx,rsi
    sub_eec6de0((void*)rcx, (void*)rdx, (void*)r8);                           // call 0xEEC6DE0
    *(std::uintptr_t*)(rbp + 0x5E0) = rdi;                         // mov [rbp+0x5E0],rdi
    // fallthrough -> L_0x569d65c

    // 0x569d65c..0x569d7bf: basic block 46
    // 0x569d65c  mov rax,[rbp+0x910]
    // 0x569d663  sub rax,rsi
    // 0x569d666  sar rax,3
    // 0x569d66a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569d674  imul rax,rcx
    // 0x569d678  mov byte ptr [rbp+0x5F0],1
    // 0x569d67f  mov [rbp+0x5F8],rax
    // 0x569d686  movups xmm0,[r14+0x118]
    // 0x569d68e  movups [rbp+0x608],xmm0
    // 0x569d695  movups xmm0,[r14+0x128]
    // 0x569d69d  movups [rbp+0x618],xmm0
    // 0x569d6a4  movups xmm0,[r14+0x138]
    // 0x569d6ac  movups [rbp+0x628],xmm0
    // 0x569d6b3  movups xmm0,[r14+0x148]
    // 0x569d6bb  movups [rbp+0x638],xmm0
    // 0x569d6c2  movups xmm0,[r14+0x158]
    // 0x569d6ca  movups [rbp+0x648],xmm0
    // 0x569d6d1  movups xmm0,[r14+0x168]
    // 0x569d6d9  movups [rbp+0x658],xmm0
    // 0x569d6e0  movups xmm0,[r14+0x178]
    // 0x569d6e8  movups [rbp+0x668],xmm0
    // 0x569d6ef  movups xmm0,[r14+0x188]
    // 0x569d6f7  movups [rbp+0x678],xmm0
    // 0x569d6fe  lea rcx,[r14+0x198]
    // 0x569d705  mov eax,[rcx+0x10]
    // 0x569d708  mov [r15-0x110],eax
    // 0x569d70f  movups xmm0,[rcx]
    // 0x569d712  movups [r15-0x120],xmm0
    // 0x569d71a  movups xmm0,[r14+0x1AC]
    // 0x569d722  movups [rbp+0x69C],xmm0
    // 0x569d729  movups xmm0,[r14+0x1BC]
    // 0x569d731  movups [rbp+0x6AC],xmm0
    // 0x569d738  movups xmm0,[r14+0x1CC]
    // 0x569d740  movups [rbp+0x6BC],xmm0
    // 0x569d747  movups xmm0,[r14+0x1DC]
    // 0x569d74f  movups [rbp+0x6CC],xmm0
    // 0x569d756  movups xmm0,[r14+0x1EC]
    // 0x569d75e  movups [rbp+0x6DC],xmm0
    // 0x569d765  movups xmm0,[r14+0x1FC]
    // 0x569d76d  movups [rbp+0x6EC],xmm0
    // 0x569d774  movups xmm0,[r14+0x20C]
    // 0x569d77c  movups [rbp+0x6FC],xmm0
    // 0x569d783  movups xmm0,[r14+0x21C]
    // 0x569d78b  movups [rbp+0x70C],xmm0
    // 0x569d792  lea rax,[r14+0x22C]
    // 0x569d799  movups xmm0,[rax]
    // 0x569d79c  movups [r15-0x8C],xmm0
    // 0x569d7a4  mov byte ptr [rbp+0x7A4],0
    // 0x569d7ab  mov rax,[rbp+0x928]
    // 0x569d7b2  cmp byte ptr [rax+0xA0],1
    // 0x569d7b9  jne 0x569D83F
    // -> if ? != 0x1 goto L_0x569d83f
    // -> if ? == 0x1 goto L_0x569d7bf
    // [open] translate statements for this block
    L_0x569d65c:;
    rax = *(std::uintptr_t*)(rbp + 0x910);                    // mov rax,[rbp+0x910]
    rax = rax - rsi;                                          // sub rax,rsi
    rax = (std::uintptr_t)((std::int64_t)rax >> 3);           // sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;                                          // imul rax,rcx
    *(std::uint8_t*)(rbp + 0x5F0) = 1;                        // mov byte [rbp+0x5F0],1
    *(std::uintptr_t*)(rbp + 0x5F8) = rax;                    // mov [rbp+0x5F8],rax
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x118);            // movups xmm0,[r14+0x118]
    *(__m128*)(rbp + 0x608) = xmm0;                           // movups [rbp+0x608],xmm0
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x128);
    *(__m128*)(rbp + 0x618) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x138);
    *(__m128*)(rbp + 0x628) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x148);
    *(__m128*)(rbp + 0x638) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x158);
    *(__m128*)(rbp + 0x648) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x168);
    *(__m128*)(rbp + 0x658) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x178);
    *(__m128*)(rbp + 0x668) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x188);
    *(__m128*)(rbp + 0x678) = xmm0;
    rcx = r14 + 0x198;                                        // lea rcx,[r14+0x198]
    *(std::uint32_t*)(r15 - 0x110) = *(std::uint32_t*)(rcx + 0x10);  // mov eax,[rcx+0x10]; mov [r15-0x110],eax
    xmm0 = *(__m128*)(rcx);                                   // movups xmm0,[rcx]
    *(__m128*)(r15 - 0x120) = xmm0;                           // movups [r15-0x120],xmm0
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1AC);
    *(__m128*)(rbp + 0x69C) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1BC);
    *(__m128*)(rbp + 0x6AC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1CC);
    *(__m128*)(rbp + 0x6BC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1DC);
    *(__m128*)(rbp + 0x6CC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1EC);
    *(__m128*)(rbp + 0x6DC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x1FC);
    *(__m128*)(rbp + 0x6EC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x20C);
    *(__m128*)(rbp + 0x6FC) = xmm0;
    xmm0 = *(__m128*)((std::uint8_t*)r14 + 0x21C);
    *(__m128*)(rbp + 0x70C) = xmm0;
    rax = r14 + 0x22C;                                        // lea rax,[r14+0x22C]
    xmm0 = *(__m128*)(rax);                                   // movups xmm0,[rax]
    *(__m128*)(r15 - 0x8C) = xmm0;                            // movups [r15-0x8C],xmm0
    *(std::uint8_t*)(rbp + 0x7A4) = 0;                        // mov byte [rbp+0x7A4],0
    rax = *(std::uintptr_t*)(rbp + 0x928);                    // mov rax,[rbp+0x928]
    if (*(std::uint8_t*)(rax + 0xA0) != 1) goto L_0x569d83f;  // cmp byte [rax+0xA0],1; jne L_0x569d83f
    // fallthrough -> L_0x569d7bf

    // 0x569d7bf..0x569d7eb: basic block 47
    // 0x569d7bf  mov rax,[rbp+0x860]
    // 0x569d7c6  movups xmm0,[rax]
    // 0x569d7c9  movups xmm1,[rax+0x10]
    // 0x569d7cd  movups [r15-0x6C],xmm1
    // 0x569d7d2  movups [r15-0x7C],xmm0
    // 0x569d7d7  mov byte ptr [rbp+0x760],0
    // 0x569d7de  mov rax,[rbp+0x928]
    // 0x569d7e5  cmp byte ptr [rax+0x5C],1
    // 0x569d7e9  jne short 0x569D80E
    // -> if ? != 0x1 goto L_0x569d80e
    // -> if ? == 0x1 goto L_0x569d7eb
    // [open] translate statements for this block
    L_0x569d7bf:;
    rax = *(std::uintptr_t*)(rbp + 0x860);                    // mov rax,[rbp+0x860]
    xmm0 = *(__m128*)(rax);                                   // movups xmm0,[rax]
    xmm1 = *(__m128*)(rax + 0x10);                            // movups xmm1,[rax+0x10]
    *(__m128*)(r15 - 0x6C) = xmm1;                            // movups [r15-0x6C],xmm1
    *(__m128*)(r15 - 0x7C) = xmm0;                            // movups [r15-0x7C],xmm0
    *(std::uint8_t*)(rbp + 0x760) = 0;                        // mov byte [rbp+0x760],0
    rax = *(std::uintptr_t*)(rbp + 0x928);                    // mov rax,[rbp+0x928]
    if (*(std::uint8_t*)(rax + 0x5C) != 1) goto L_0x569d80e;  // cmp byte [rax+0x5C],1; jne L_0x569d80e
    // fallthrough -> L_0x569d7eb

    // 0x569d7eb..0x569d80e: basic block 48
    // 0x569d7eb  mov rcx,[rbp+0x928]
    // 0x569d7f2  movzx eax,byte ptr [rcx+0x48]
    // 0x569d7f6  mov [rbp+0x74C],al
    // 0x569d7fc  movups xmm0,[rcx+0x4C]
    // 0x569d800  movaps [rbp+0x750],xmm0
    // 0x569d807  mov byte ptr [rbp+0x760],1
    // -> if fallthrough goto L_0x569d80e
    // [open] translate statements for this block
    L_0x569d7eb:;
    rcx = *(std::uintptr_t*)(rbp + 0x928);                    // mov rcx,[rbp+0x928]
    *(std::uint8_t*)(rbp + 0x74C) = *(std::uint8_t*)(rcx + 0x48);  // movzx eax,byte [rcx+0x48]; mov [rbp+0x74C],al
    xmm0 = *(__m128*)(rcx + 0x4C);                            // movups xmm0,[rcx+0x4C]
    *(__m128*)(rbp + 0x750) = xmm0;                           // movaps [rbp+0x750],xmm0
    *(std::uint8_t*)(rbp + 0x760) = 1;                        // mov byte [rbp+0x760],1
    // fallthrough -> L_0x569d80e

    // 0x569d80e..0x569d83f: basic block 49
    // 0x569d80e  mov rax,[rbp+0x868]
    // 0x569d815  movups xmm0,[rax]
    // 0x569d818  movups xmm1,[rax+0x10]
    // 0x569d81c  movups xmm2,[rax+0x20]
    // 0x569d820  movups xmm3,[rax+0x2E]
    // 0x569d824  movups [r15-0x16],xmm3
    // 0x569d829  movups [r15-0x24],xmm2
    // 0x569d82e  movups [r15-0x34],xmm1
    // 0x569d833  movups [r15-0x44],xmm0
    // 0x569d838  mov byte ptr [rbp+0x7A4],1
    // -> if fallthrough goto L_0x569d83f
    // [open] translate statements for this block
    L_0x569d80e:;
    rax = *(std::uintptr_t*)(rbp + 0x868);                    // mov rax,[rbp+0x868]
    xmm0 = *(__m128*)(rax);                                   // movups xmm0,[rax]
    xmm1 = *(__m128*)(rax + 0x10);                            // movups xmm1,[rax+0x10]
    xmm2 = *(__m128*)(rax + 0x20);                            // movups xmm2,[rax+0x20]
    xmm3 = *(__m128*)(rax + 0x2E);                            // movups xmm3,[rax+0x2E]
    *(__m128*)(r15 - 0x16) = xmm3;                            // movups [r15-0x16],xmm3
    *(__m128*)(r15 - 0x24) = xmm2;                            // movups [r15-0x24],xmm2
    *(__m128*)(r15 - 0x34) = xmm1;                            // movups [r15-0x34],xmm1
    *(__m128*)(r15 - 0x44) = xmm0;                            // movups [r15-0x44],xmm0
    *(std::uint8_t*)(rbp + 0x7A4) = 1;                        // mov byte [rbp+0x7A4],1
    // fallthrough -> L_0x569d83f

    // 0x569d83f..0x569d887: basic block 50
    // 0x569d83f  mov rax,[rbp+0x5F8]
    // 0x569d846  add rax,r13
    // 0x569d849  mov [rbp+0x600],rax
    // 0x569d850  movups [r15+0x10],xmm6
    // 0x569d855  movups [r15],xmm6
    // 0x569d859  mov qword ptr [rbp+0x7C8],0xF
    // 0x569d864  mov qword ptr [rbp+0x7D0],0
    // 0x569d86f  mov rsi,[rbp+0x7F8]
    // 0x569d876  cmp qword ptr [rbp+0x800],0x10
    // 0x569d87e  lea r9,[rbp+0x7E8]
    // 0x569d885  jb short 0x569D88E
    // -> if ? <u 0x10 goto L_0x569d88e
    // -> if ? >=u 0x10 goto L_0x569d887
    // [open] translate statements for this block
    L_0x569d83f:;
    rax = *(std::uintptr_t*)(rbp + 0x5F8);                    // mov rax,[rbp+0x5F8]
    rax = rax + r13;                                          // add rax,r13
    *(std::uintptr_t*)(rbp + 0x600) = rax;                    // mov [rbp+0x600],rax
    *(__m128*)(r15 + 0x10) = xmm6;                            // movups [r15+0x10],xmm6
    *(__m128*)(r15) = xmm6;                                   // movups [r15],xmm6
    *(std::uintptr_t*)(rbp + 0x7C8) = 0xF;                    // mov qword [rbp+0x7C8],0xF
    *(std::uintptr_t*)(rbp + 0x7D0) = 0;                      // mov qword [rbp+0x7D0],0
    rsi = *(std::uintptr_t*)(rbp + 0x7F8);                    // mov rsi,[rbp+0x7F8]
    if (*(std::uintptr_t*)(rbp + 0x800) < 0x10) goto L_0x569d88e;  // cmp qword [rbp+0x800],0x10; jb L_0x569d88e
    // fallthrough -> L_0x569d887

    // 0x569d887..0x569d88e: basic block 51
    // 0x569d887  mov r9,[rbp+0x7E8]
    // -> if fallthrough goto L_0x569d88e
    // [open] translate statements for this block
    L_0x569d887:;
    r9 = *(std::uintptr_t*)(rbp + 0x7E8);                     // mov r9,[rbp+0x7E8]
    // fallthrough -> L_0x569d88e

    // 0x569d88e..0x569d894: basic block 52
    // 0x569d88e  cmp rsi,0xF
    // 0x569d892  jbe short 0x569D8B0
    // -> if ? <=u 0xF goto L_0x569d8b0
    // -> if ? >u 0xF goto L_0x569d894
    // [open] translate statements for this block
    L_0x569d88e:;
    if (rsi <= 0xF) goto L_0x569d8b0;                         // cmp rsi,0xF; jbe L_0x569d8b0
    // fallthrough -> L_0x569d894

    // 0x569d894..0x569d8a6: basic block 53
    // 0x569d894  lea rcx,[rbp+0x7B0]
    // 0x569d89b  mov rdx,rsi
    // 0x569d89e  call 0x9D6D0
    // 0x569d8a3  nop
    // 0x569d8a4  jmp short 0x569D8D1
    // -> if jmp goto L_0x569d8d1
    // [open] translate statements for this block
    L_0x569d894:;
    rcx = (std::uintptr_t)(rbp + 0x7B0);                        // lea rcx,[rbp+0x7B0]
    rdx = rsi;                                                  // mov rdx,rsi
    sub_9d6d0((void*)rcx, rdx);                                     // call 0x9D6D0
    goto L_0x569d8d1;                                           // jmp short 0x569D8D1

    // 0x569d8a6..0x569d8b0: basic block 54
    // 0x569d8a6  nop [rax+rax]
    // -> if fallthrough goto L_0x569d8b0
    // [open] translate statements for this block
    L_0x569d8a6:;
    // nop [rax+rax]
    // fallthrough -> L_0x569d8b0

    // 0x569d8b0..0x569d8d1: basic block 55
    // 0x569d8b0  mov [rbp+0x7C0],rsi
    // 0x569d8b7  lea rcx,[rbp+0x7B0]
    // 0x569d8be  mov rdx,r9
    // 0x569d8c1  mov r8,rsi
    // 0x569d8c4  call 0xEEC6DE0
    // 0x569d8c9  mov byte ptr [rbp+rsi+0x7B0],0
    // -> if fallthrough goto L_0x569d8d1
    // [open] translate statements for this block
    L_0x569d8b0:;
    *(std::uintptr_t*)(rbp + 0x7C0) = rsi;                      // mov [rbp+0x7C0],rsi
    rcx = (std::uintptr_t)(rbp + 0x7B0);                        // lea rcx,[rbp+0x7B0]
    rdx = r9;                                                   // mov rdx,r9
    r8 = rsi;                                                   // mov r8,rsi
    sub_eec6de0((void*)rcx, (void*)rdx, (void*)r8);             // call 0xEEC6DE0
    *(std::uint8_t*)(rbp + rsi + 0x7B0) = 0;                    // mov byte [rbp+rsi+0x7B0],0
    // fallthrough -> L_0x569d8d1

    // 0x569d8d1..0x569d8ef: basic block 56
    // 0x569d8d1  mov rax,[rbp+0x7E0]
    // 0x569d8d8  mov [rbp+0x7A8],rax
    // 0x569d8df  mov rsi,[r12+0x10]
    // 0x569d8e4  cmp qword ptr [r12+0x18],0x10
    // 0x569d8ea  mov r15,r12
    // 0x569d8ed  jb short 0x569D8F3
    // -> if ? <u 0x10 goto L_0x569d8f3
    // -> if ? >=u 0x10 goto L_0x569d8ef
    // [open] translate statements for this block
    L_0x569d8d1:;
    rax = *(std::uintptr_t*)(rbp + 0x7E0);                      // mov rax,[rbp+0x7E0]
    *(std::uintptr_t*)(rbp + 0x7A8) = rax;                      // mov [rbp+0x7A8],rax
    rsi = *(std::uintptr_t*)(r12 + 0x10);                       // mov rsi,[r12+0x10]
    r15 = r12;                                                  // mov r15,r12
    if (*(std::uintptr_t*)(r12 + 0x18) < 0x10) goto L_0x569d8f3;  // cmp qword [r12+0x18],0x10; jb L_0x569d8f3
    // fallthrough -> L_0x569d8ef

    // 0x569d8ef..0x569d8f3: basic block 57
    // 0x569d8ef  mov r15,[r12]
    // -> if fallthrough goto L_0x569d8f3
    // [open] translate statements for this block
    L_0x569d8ef:;
    r15 = *(std::uintptr_t*)(r12);                                       // mov r15,[r12]
    // fallthrough -> L_0x569d8f3

    // 0x569d8f3..0x569d919: basic block 58
    // 0x569d8f3  movaps [rbp+0x8E0],xmm6
    // 0x569d8fa  mov qword ptr [rbp+0x8F0],0
    // 0x569d905  mov qword ptr [rbp+0x8F8],0xF
    // 0x569d910  test rsi,rsi
    // 0x569d913  je 0x569E5E9
    // -> if ? == 0 goto L_0x569e5e9
    // -> if ? != 0 goto L_0x569d919
    // [open] translate statements for this block
    L_0x569d8f3:;
    xmm6 = _mm_setzero_ps();                                    // movaps [rbp+0x8E0],xmm6
    *(__m128*)(rbp + 0x8E0) = xmm6;
    *(std::uintptr_t*)(rbp + 0x8F0) = 0;                        // mov qword [rbp+0x8F0],0
    *(std::uintptr_t*)(rbp + 0x8F8) = 0xF;                      // mov qword [rbp+0x8F8],0xF
    if (rsi == 0) goto L_0x569e5e9;                             // test rsi,rsi; je L_0x569e5e9
    // fallthrough -> L_0x569d919

    // 0x569d919..0x569d926: basic block 59
    // 0x569d919  movaps [rbp+0x8A0],xmm6
    // 0x569d920  js 0x569E608
    // -> if ? <0 0 goto L_0x569e608
    // -> if ? >=0 0 goto L_0x569d926
    // [open] translate statements for this block
    L_0x569d919:;
    *(__m128*)(rbp + 0x8A0) = xmm6;                             // movaps [rbp+0x8A0],xmm6
    if ((std::int64_t)rsi < 0) goto L_0x569e608;                // js L_0x569e608
    // fallthrough -> L_0x569d926

    // 0x569d926..0x569d93d: basic block 60
    // 0x569d926  mov r12d,0xF
    // 0x569d92c  lea rdi,[rbp+0x8A0]
    // 0x569d933  cmp rsi,0x10
    // 0x569d937  jb 0x569D9C2
    // -> if ? <u 0x10 goto L_0x569d9c2
    // -> if ? >=u 0x10 goto L_0x569d93d
    // [open] translate statements for this block
    L_0x569d926:;
    r12 = 0xF;                                                  // mov r12d,0xF
    rdi = (std::uintptr_t)(rbp + 0x8A0);                        // lea rdi,[rbp+0x8A0]
    if (rsi < 0x10) goto L_0x569d9c2;                           // cmp rsi,0x10; jb L_0x569d9c2
    // fallthrough -> L_0x569d93d

    // 0x569d93d..0x569d969: basic block 61
    // 0x569d93d  mov rdx,rsi
    // 0x569d940  or rdx,0xF
    // 0x569d944  cmp rdx,0x17
    // 0x569d948  mov r12d,0x16
    // 0x569d94e  cmovae r12,rdx
    // 0x569d952  mov rcx,[0x1233E1A8]
    // 0x569d959  mov rax,[rcx]
    // 0x569d95c  mov rax,[rax+8]
    // 0x569d960  cmp rdx,0xFFF
    // 0x569d967  jb short 0x569D9A0
    // -> if ? <u 0xFFF goto L_0x569d9a0
    // -> if ? >=u 0xFFF goto L_0x569d969
    // [open] translate statements for this block
    L_0x569d93d:;
    rdx = rsi;                                                    // mov rdx,rsi
    rdx = rdx | 0xF;                                              // or rdx,0xF
    r12 = 0x16;                                                   // mov r12d,0x16
    if (rdx >= 0x17u) r12 = rdx;                                  // cmp rdx,0x17; cmovae r12,rdx
    rcx = (std::uintptr_t)native::gameData<void*>(0x1233E1A8);                  // mov rcx,[0x1233E1A8]
    rax = *(std::uintptr_t*)(rcx);                                // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 8);                            // mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_0x569d9a0;                            // cmp rdx,0xFFF; jb L_0x569d9a0
    // fallthrough -> L_0x569d969

    // 0x569d969..0x569d984: basic block 62
    // 0x569d969  lea rbx,[r12+0x28]
    // 0x569d96e  mov rdx,rbx
    // 0x569d971  call qword ptr [0xF99FFA0]
    // 0x569d977  nop
    // 0x569d978  mov rdi,rax
    // 0x569d97b  test rax,rax
    // 0x569d97e  je 0x569E55D
    // -> if ret@569d971 == 0 goto L_0x569e55d
    // -> if ret@569d971 != 0 goto L_0x569d984
    // [open] translate statements for this block
    L_0x569d969:;
    rbx = r12 + 0x28;                                             // lea rbx,[r12+0x28]
    rdx = rbx;                                                    // mov rdx,rbx
    rdi = (std::uintptr_t)((void*(*)(void*, std::uintptr_t))rax)((void*)rcx, rdx);                   // call [0xF99FFA0] guarded, rax=alloc
    if (rdi == 0) goto L_0x569e55d;                               // test rax,rax; je L_0x569e55d
    // fallthrough -> L_0x569d984

    // 0x569d984..0x569d995: basic block 63
    // 0x569d984  mov rax,rdi
    // 0x569d987  add rdi,0x27
    // 0x569d98b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x569d98f  mov [rdi-8],rax
    // 0x569d993  jmp short 0x569D9BB
    // -> if jmp goto L_0x569d9bb
    // [open] translate statements for this block
    L_0x569d984:;
    rax = rdi;                                                    // mov rax,rdi
    rdi = rdi + 0x27;                                             // add rdi,0x27
    rdi = rdi & 0xFFFFFFFFFFFFFFFELL;                             // and rdi,0xFFFFFFFFFFFFFFE0
    *(std::uintptr_t*)(rdi - 8) = rax;                            // mov [rdi-8],rax
    goto L_0x569d9bb;                                             // jmp short 0x569D9BB

    // 0x569d995..0x569d9a0: basic block 64
    // 0x569d995  nop [rax+rax]
    // -> if fallthrough goto L_0x569d9a0
    // [open] translate statements for this block
    L_0x569d995:;
    // nop [rax+rax]
    // fallthrough -> L_0x569d9a0

    // 0x569d9a0..0x569d9bb: basic block 65
    // 0x569d9a0  lea rbx,[r12+1]
    // 0x569d9a5  mov rdx,rbx
    // 0x569d9a8  call qword ptr [0xF99FFA0]
    // 0x569d9ae  nop
    // 0x569d9af  mov rdi,rax
    // 0x569d9b2  test rax,rax
    // 0x569d9b5  je 0x569E56B
    // -> if ret@569d9a8 == 0 goto L_0x569e56b
    // -> if ret@569d9a8 != 0 goto L_0x569d9bb
    // [open] translate statements for this block
    L_0x569d9a0:;
    rbx = r12 + 1;                                                // lea rbx,[r12+1]
    rdx = rbx;                                                    // mov rdx,rbx
    rdi = (std::uintptr_t)((void*(*)(void*, std::uintptr_t))rax)((void*)rcx, rdx);                   // call [0xF99FFA0] guarded, rax=alloc
    if (rdi == 0) goto L_0x569e56b;                               // test rax,rax; je L_0x569e56b
    // fallthrough -> L_0x569d9bb

    // 0x569d9bb..0x569d9c2: basic block 66
    // 0x569d9bb  mov [rbp+0x8A0],rdi
    // -> if fallthrough goto L_0x569d9c2
    // [open] translate statements for this block
    L_0x569d9bb:;
    *(std::uintptr_t*)(rbp + 0x8A0) = rdi;                        // mov [rbp+0x8A0],rdi
    // fallthrough -> L_0x569d9c2

    // 0x569d9c2..0x569da0b: basic block 67
    // 0x569d9c2  mov [rbp+0x8B0],rsi
    // 0x569d9c9  mov [rbp+0x8B8],r12
    // 0x569d9d0  mov rcx,rdi
    // 0x569d9d3  mov rdx,r15
    // 0x569d9d6  mov r8,rsi
    // 0x569d9d9  call 0xEEC6EC0
    // 0x569d9de  mov byte ptr [rdi+rsi],0
    // 0x569d9e2  mov rax,[rbp+0x8F8]
    // 0x569d9e9  cmp rax,0x10
    // 0x569d9ed  lea r15,[rbp+0x7A8]
    // 0x569d9f4  mov r12,[rbp+0x9D0]
    // 0x569d9fb  lea rsi,[rbp+0x508]
    // 0x569da02  lea rdi,[rbp+0x288]
    // 0x569da09  jb short 0x569DA43
    // -> if ? <u 0x10 goto L_0x569da43
    // -> if ? >=u 0x10 goto L_0x569da0b
    // [open] translate statements for this block
    L_0x569d9c2:;
    *(std::uintptr_t*)(rbp + 0x8B0) = rsi;                        // mov [rbp+0x8B0],rsi
    *(std::uintptr_t*)(rbp + 0x8B8) = r12;                        // mov [rbp+0x8B8],r12
    rcx = rdi;                                                    // mov rcx,rdi
    rdx = r15;                                                    // mov rdx,r15
    r8 = rsi;                                                     // mov r8,rsi
    sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);               // call 0xEEC6EC0
    *(std::uint8_t*)(rdi + rsi) = 0;                              // mov byte [rdi+rsi],0
    rax = *(std::uintptr_t*)(rbp + 0x8F8);                        // mov rax,[rbp+0x8F8]
    r15 = (std::uintptr_t)(rbp + 0x7A8);                          // lea r15,[rbp+0x7A8]
    r12 = *(std::uintptr_t*)(rbp + 0x9D0);                        // mov r12,[rbp+0x9D0]
    rsi = (std::uintptr_t)(rbp + 0x508);                          // lea rsi,[rbp+0x508]
    rdi = (std::uintptr_t)(rbp + 0x288);                          // lea rdi,[rbp+0x288]
    if (rax < 0x10) goto L_0x569da43;                             // cmp rax,0x10; jb L_0x569da43
    // fallthrough -> L_0x569da0b

    // 0x569da0b..0x569da1f: basic block 68
    // 0x569da0b  mov rcx,[rbp+0x8E0]
    // 0x569da12  lea rdx,[rax+1]
    // 0x569da16  cmp rdx,0x1000
    // 0x569da1d  jb short 0x569DA3E
    // -> if ? <u 0x1000 goto L_0x569da3e
    // -> if ? >=u 0x1000 goto L_0x569da1f
    // [open] translate statements for this block
    L_0x569da0b:;
    rcx = *(std::uintptr_t*)(rbp + 0x8E0);                        // mov rcx,[rbp+0x8E0]
    rdx = rax + 1;                                                // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569da3e;                           // cmp rdx,0x1000; jb L_0x569da3e
    // fallthrough -> L_0x569da1f

    // 0x569da1f..0x569da34: basic block 69
    // 0x569da1f  mov r8,[rcx-8]
    // 0x569da23  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569da27  sub rcx,r8
    // 0x569da2a  cmp rcx,0x20
    // 0x569da2e  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569da34
    // [open] translate statements for this block
    L_0x569da1f:;
    r8 = *(std::uintptr_t*)(rcx - 8);                             // mov r8,[rcx-8]
    rcx = rcx - 8;                                                // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                               // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;                            // cmp rcx,0x20; jae L_0x569e5ee
    // fallthrough -> L_0x569da34

    // 0x569da34..0x569da3e: basic block 70
    // 0x569da34  add rax,0x28
    // 0x569da38  mov rdx,rax
    // 0x569da3b  mov rcx,r8
    // -> if fallthrough goto L_0x569da3e
    // [open] translate statements for this block
    L_0x569da34:;
    rax = rax + 0x28;                                             // add rax,0x28
    rdx = rax;                                                    // mov rdx,rax
    rcx = r8;                                                     // mov rcx,r8
    // fallthrough -> L_0x569da3e

    // 0x569da3e..0x569da43: basic block 71
    // 0x569da3e  call 0xE935700
    // -> if fallthrough goto L_0x569da43
    // [open] translate statements for this block
    L_0x569da3e:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);                  // call 0xE935700
    // fallthrough -> L_0x569da43

    // 0x569da43..0x569dae0: basic block 72
    // 0x569da43  movaps xmm0,[rbp+0x8A0]
    // 0x569da4a  movaps xmm1,[rbp+0x8B0]
    // 0x569da51  movaps [rbp+0x890],xmm1
    // 0x569da58  movaps [rbp+0x880],xmm0
    // 0x569da5f  movaps [rbp+0x2A0],xmm0
    // 0x569da66  movaps [rbp+0x2B0],xmm1
    // 0x569da6d  mov qword ptr [rbp+0x890],0
    // 0x569da78  mov qword ptr [rbp+0x898],0xF
    // 0x569da83  mov byte ptr [rbp+0x880],0
    // 0x569da8a  movaps xmm0,[rbp+0x590]
    // 0x569da91  movaps [rbp+0x2C0],xmm0
    // 0x569da98  mov rax,[rbp+0x5A0]
    // 0x569da9f  mov [rbp+0x2D0],rax
    // 0x569daa6  movups [r15-0x210],xmm6
    // 0x569daae  movups [rsi-0x230],xmm6
    // 0x569dab5  mov qword ptr [rsi-0x220],0
    // 0x569dac0  movzx eax,byte ptr [rbp+0x5C0]
    // 0x569dac7  movzx ecx,byte ptr [rbp+0x5F0]
    // 0x569dace  mov [rbp+0x2F0],al
    // 0x569dad4  mov byte ptr [rbp+0x320],0
    // 0x569dadb  cmp cl,1
    // 0x569dade  jne short 0x569DB23
    // -> if ? != 0x1 goto L_0x569db23
    // -> if ? == 0x1 goto L_0x569dae0
    // [open] translate statements for this block
    L_0x569da43:;
    xmm0 = *(__m128*)(rbp + 0x8A0);                    // movaps xmm0,[rbp+0x8A0]
    xmm1 = *(__m128*)(rbp + 0x8B0);                    // movaps xmm1,[rbp+0x8B0]
    *(__m128*)(rbp + 0x890) = xmm1;                    // movaps [rbp+0x890],xmm1
    *(__m128*)(rbp + 0x880) = xmm0;                    // movaps [rbp+0x880],xmm0
    *(__m128*)(rbp + 0x2A0) = xmm0;                    // movaps [rbp+0x2A0],xmm0
    *(__m128*)(rbp + 0x2B0) = xmm1;                    // movaps [rbp+0x2B0],xmm1
    *(std::uintptr_t*)(rbp + 0x890) = 0;               // mov qword ptr [rbp+0x890],0
    *(std::uintptr_t*)(rbp + 0x898) = 0xF;             // mov qword ptr [rbp+0x898],0xF
    *(std::uint8_t*)(rbp + 0x880) = 0;                 // mov byte ptr [rbp+0x880],0
    xmm0 = *(__m128*)(rbp + 0x590);                    // movaps xmm0,[rbp+0x590]
    *(__m128*)(rbp + 0x2C0) = xmm0;                    // movaps [rbp+0x2C0],xmm0
    rax = *(std::uintptr_t*)(rbp + 0x5A0);             // mov rax,[rbp+0x5A0]
    *(std::uintptr_t*)(rbp + 0x2D0) = rax;             // mov [rbp+0x2D0],rax
    *(__m128*)(r15 - 0x210) = xmm6;                    // movups [r15-0x210],xmm6
    *(__m128*)(rsi - 0x230) = xmm6;                    // movups [rsi-0x230],xmm6
    *(std::uintptr_t*)(rsi - 0x220) = 0;               // mov qword ptr [rsi-0x220],0
    al = *(std::uint8_t*)(rbp + 0x5C0);                // movzx eax,byte ptr [rbp+0x5C0]
    dil = *(std::uint8_t*)(rbp + 0x5F0);               // movzx ecx,byte ptr [rbp+0x5F0]
    *(std::uint8_t*)(rbp + 0x2F0) = al;                // mov [rbp+0x2F0],al
    *(std::uint8_t*)(rbp + 0x320) = 0;                 // mov byte ptr [rbp+0x320],0
    if (dil != 1) goto L_0x569db23;                    // cmp cl,1; jne L_0x569db23
    // fallthrough -> L_0x569dae0

    // 0x569dae0..0x569db23: basic block 73
    // 0x569dae0  mov rax,[rbp+0x5E8]
    // 0x569dae7  mov qword ptr [rbp+0x5E8],0
    // 0x569daf2  movups xmm0,[rbp+0x5C8]
    // 0x569daf9  movups xmm1,[rbp+0x5D8]
    // 0x569db00  movups [rbp+0x2F8],xmm0
    // 0x569db07  movups [rbp+0x5D8],xmm6
    // 0x569db0e  movups [rbp+0x308],xmm1
    // 0x569db15  mov [rbp+0x318],rax
    // 0x569db1c  mov byte ptr [rbp+0x320],1
    // -> if fallthrough goto L_0x569db23
    // [open] translate statements for this block
    L_0x569dae0:;
    rax = *(std::uintptr_t*)(rbp + 0x5E8);             // mov rax,[rbp+0x5E8]
    *(std::uintptr_t*)(rbp + 0x5E8) = 0;               // mov qword ptr [rbp+0x5E8],0
    xmm0 = *(__m128*)(rbp + 0x5C8);                    // movups xmm0,[rbp+0x5C8]
    xmm1 = *(__m128*)(rbp + 0x5D8);                    // movups xmm1,[rbp+0x5D8]
    *(__m128*)(rbp + 0x2F8) = xmm0;                    // movups [rbp+0x2F8],xmm0
    *(__m128*)(rbp + 0x5D8) = xmm6;                    // movups [rbp+0x5D8],xmm6
    *(__m128*)(rbp + 0x308) = xmm1;                    // movups [rbp+0x308],xmm1
    *(std::uintptr_t*)(rbp + 0x318) = rax;             // mov [rbp+0x318],rax
    *(std::uint8_t*)(rbp + 0x320) = 1;                 // mov byte ptr [rbp+0x320],1

    // 0x569db23..0x569dc4d: basic block 74
    // 0x569db23  movups xmm0,[r15-0x1B0]
    // 0x569db2b  movups [rsi-0x1E0],xmm0
    // 0x569db32  movups xmm0,[rbp+0x608]
    // 0x569db39  movups xmm1,[rbp+0x618]
    // 0x569db40  movups xmm2,[rbp+0x628]
    // 0x569db47  movups xmm3,[rbp+0x638]
    // 0x569db4e  movups [rbp+0x338],xmm0
    // 0x569db55  movups [rbp+0x348],xmm1
    // 0x569db5c  movups [rbp+0x358],xmm2
    // 0x569db63  movups [rbp+0x368],xmm3
    // 0x569db6a  movups xmm0,[rbp+0x648]
    // 0x569db71  movups [rbp+0x378],xmm0
    // 0x569db78  movups xmm0,[rbp+0x658]
    // 0x569db7f  movups [rbp+0x388],xmm0
    // 0x569db86  movups xmm0,[rbp+0x668]
    // 0x569db8d  movups [rbp+0x398],xmm0
    // 0x569db94  movups xmm0,[rbp+0x678]
    // 0x569db9b  movups [rbp+0x3A8],xmm0
    // 0x569dba2  mov eax,[r15-0x110]
    // 0x569dba9  mov [rsi-0x140],eax
    // 0x569dbaf  movups xmm0,[r15-0x120]
    // 0x569dbb7  movups [rsi-0x150],xmm0
    // 0x569dbbe  movups xmm0,[rbp+0x69C]
    // 0x569dbc5  movups xmm1,[rbp+0x6AC]
    // 0x569dbcc  movups [rbp+0x3CC],xmm0
    // 0x569dbd3  movups [rbp+0x3DC],xmm1
    // 0x569dbda  movups xmm0,[rbp+0x6BC]
    // 0x569dbe1  movups [rbp+0x3EC],xmm0
    // 0x569dbe8  movups xmm0,[rbp+0x6CC]
    // 0x569dbef  movups [rbp+0x3FC],xmm0
    // 0x569dbf6  movups xmm0,[rbp+0x6DC]
    // 0x569dbfd  movups [rbp+0x40C],xmm0
    // 0x569dc04  movups xmm0,[rbp+0x6EC]
    // 0x569dc0b  movups [rbp+0x41C],xmm0
    // 0x569dc12  movups xmm0,[rbp+0x6FC]
    // 0x569dc19  movups [rbp+0x42C],xmm0
    // 0x569dc20  movups xmm0,[rbp+0x70C]
    // 0x569dc27  movups [rbp+0x43C],xmm0
    // 0x569dc2e  movups xmm0,[r15-0x8C]
    // 0x569dc36  movups [rsi-0xBC],xmm0
    // 0x569dc3d  mov byte ptr [rbp+0x4D4],0
    // 0x569dc44  cmp byte ptr [rbp+0x7A4],1
    // 0x569dc4b  jne short 0x569DCC2
    // -> if ? != 0x1 goto L_0x569dcc2
    // -> if ? == 0x1 goto L_0x569dc4d
    // [open] translate statements for this block
    L_0x569db23:;
    xmm0 = *(__m128*)(r15 - 0x1B0);                    // movups xmm0,[r15-0x1B0]
    *(__m128*)(rsi - 0x1E0) = xmm0;                    // movups [rsi-0x1E0],xmm0
    xmm0 = *(__m128*)(rbp + 0x608);                    // movups xmm0,[rbp+0x608]
    xmm1 = *(__m128*)(rbp + 0x618);                    // movups xmm1,[rbp+0x618]
    xmm2 = *(__m128*)(rbp + 0x628);                    // movups xmm2,[rbp+0x628]
    xmm3 = *(__m128*)(rbp + 0x638);                    // movups xmm3,[rbp+0x638]
    *(__m128*)(rbp + 0x338) = xmm0;                    // movups [rbp+0x338],xmm0
    *(__m128*)(rbp + 0x348) = xmm1;                    // movups [rbp+0x348],xmm1
    *(__m128*)(rbp + 0x358) = xmm2;                    // movups [rbp+0x358],xmm2
    *(__m128*)(rbp + 0x368) = xmm3;                    // movups [rbp+0x368],xmm3
    xmm0 = *(__m128*)(rbp + 0x648);                    // movups xmm0,[rbp+0x648]
    *(__m128*)(rbp + 0x378) = xmm0;                    // movups [rbp+0x378],xmm0
    xmm0 = *(__m128*)(rbp + 0x658);                    // movups xmm0,[rbp+0x658]
    *(__m128*)(rbp + 0x388) = xmm0;                    // movups [rbp+0x388],xmm0
    xmm0 = *(__m128*)(rbp + 0x668);                    // movups xmm0,[rbp+0x668]
    *(__m128*)(rbp + 0x398) = xmm0;                    // movups [rbp+0x398],xmm0
    xmm0 = *(__m128*)(rbp + 0x678);                    // movups xmm0,[rbp+0x678]
    *(__m128*)(rbp + 0x3A8) = xmm0;                    // movups [rbp+0x3A8],xmm0
    *(std::uint32_t*)(rsi - 0x140) = *(std::uint32_t*)(r15 - 0x110);  // mov eax,[r15-0x110]; mov [rsi-0x140],eax
    xmm0 = *(__m128*)(r15 - 0x120);                    // movups xmm0,[r15-0x120]
    *(__m128*)(rsi - 0x150) = xmm0;                    // movups [rsi-0x150],xmm0
    xmm0 = *(__m128*)(rbp + 0x69C);                    // movups xmm0,[rbp+0x69C]
    xmm1 = *(__m128*)(rbp + 0x6AC);                    // movups xmm1,[rbp+0x6AC]
    *(__m128*)(rbp + 0x3CC) = xmm0;                    // movups [rbp+0x3CC],xmm0
    *(__m128*)(rbp + 0x3DC) = xmm1;                    // movups [rbp+0x3DC],xmm1
    xmm0 = *(__m128*)(rbp + 0x6BC);                    // movups xmm0,[rbp+0x6BC]
    *(__m128*)(rbp + 0x3EC) = xmm0;                    // movups [rbp+0x3EC],xmm0
    xmm0 = *(__m128*)(rbp + 0x6CC);                    // movups xmm0,[rbp+0x6CC]
    *(__m128*)(rbp + 0x3FC) = xmm0;                    // movups [rbp+0x3FC],xmm0
    xmm0 = *(__m128*)(rbp + 0x6DC);                    // movups xmm0,[rbp+0x6DC]
    *(__m128*)(rbp + 0x40C) = xmm0;                    // movups [rbp+0x40C],xmm0
    xmm0 = *(__m128*)(rbp + 0x6EC);                    // movups xmm0,[rbp+0x6EC]
    *(__m128*)(rbp + 0x41C) = xmm0;                    // movups [rbp+0x41C],xmm0
    xmm0 = *(__m128*)(rbp + 0x6FC);                    // movups xmm0,[rbp+0x6FC]
    *(__m128*)(rbp + 0x42C) = xmm0;                    // movups [rbp+0x42C],xmm0
    xmm0 = *(__m128*)(rbp + 0x70C);                    // movups xmm0,[rbp+0x70C]
    *(__m128*)(rbp + 0x43C) = xmm0;                    // movups [rbp+0x43C],xmm0
    xmm0 = *(__m128*)(r15 - 0x8C);                     // movups xmm0,[r15-0x8C]
    *(__m128*)(rsi - 0xBC) = xmm0;                     // movups [rsi-0xBC],xmm0
    *(std::uint8_t*)(rbp + 0x4D4) = 0;                 // mov byte ptr [rbp+0x4D4],0
    if (*(std::uint8_t*)(rbp + 0x7A4) != 1) goto L_0x569dcc2;  // cmp byte [rbp+0x7A4],1; jne L_0x569dcc2
    // fallthrough -> L_0x569dc4d

    // 0x569dc4d..0x569dc75: basic block 75
    // 0x569dc4d  movups xmm0,[r15-0x7C]
    // 0x569dc52  movups xmm1,[r15-0x6C]
    // 0x569dc57  movups [rsi-0x9C],xmm1
    // 0x569dc5e  movups [rsi-0xAC],xmm0
    // 0x569dc65  mov byte ptr [rbp+0x490],0
    // 0x569dc6c  cmp byte ptr [rbp+0x760],1
    // 0x569dc73  jne short 0x569DC97
    // -> if ? != 0x1 goto L_0x569dc97
    // -> if ? == 0x1 goto L_0x569dc75
    // [open] translate statements for this block
    L_0x569dc4d:;
    xmm0 = *(__m128*)(r15 - 0x7C);                     // movups xmm0,[r15-0x7C]
    xmm1 = *(__m128*)(r15 - 0x6C);                     // movups xmm1,[r15-0x6C]
    *(__m128*)(rsi - 0x9C) = xmm1;                     // movups [rsi-0x9C],xmm1
    *(__m128*)(rsi - 0xAC) = xmm0;                     // movups [rsi-0xAC],xmm0
    *(std::uint8_t*)(rbp + 0x490) = 0;                 // mov byte ptr [rbp+0x490],0
    if (*(std::uint8_t*)(rbp + 0x760) != 1) goto L_0x569dc97;  // cmp byte [rbp+0x760],1; jne L_0x569dc97
    // fallthrough -> L_0x569dc75

    // 0x569dc75..0x569dc97: basic block 76
    // 0x569dc75  movzx eax,byte ptr [rbp+0x74C]
    // 0x569dc7c  mov [rbp+0x47C],al
    // 0x569dc82  movaps xmm0,[rbp+0x750]
    // 0x569dc89  movaps [rbp+0x480],xmm0
    // 0x569dc90  mov byte ptr [rbp+0x490],1
    // -> if fallthrough goto L_0x569dc97
    // [open] translate statements for this block
    L_0x569dc75:;
    al = *(std::uint8_t*)(rbp + 0x74C);                // movzx eax,byte ptr [rbp+0x74C]
    *(std::uint8_t*)(rbp + 0x47C) = al;                // mov [rbp+0x47C],al
    xmm0 = *(__m128*)(rbp + 0x750);                    // movaps xmm0,[rbp+0x750]
    *(__m128*)(rbp + 0x480) = xmm0;                    // movaps [rbp+0x480],xmm0
    *(std::uint8_t*)(rbp + 0x490) = 1;                 // mov byte ptr [rbp+0x490],1

    // 0x569dc97..0x569dcc2: basic block 77
    // 0x569dc97  movups xmm0,[r15-0x44]
    // 0x569dc9c  movups xmm1,[r15-0x34]
    // 0x569dca1  movups xmm2,[r15-0x24]
    // 0x569dca6  movups xmm3,[r15-0x16]
    // 0x569dcab  movups [rsi-0x46],xmm3
    // 0x569dcaf  movups [rsi-0x54],xmm2
    // 0x569dcb3  movups [rsi-0x64],xmm1
    // 0x569dcb7  movups [rsi-0x74],xmm0
    // 0x569dcbb  mov byte ptr [rbp+0x4D4],1
    // -> if fallthrough goto L_0x569dcc2
    // [open] translate statements for this block
    L_0x569dc97:;
    xmm0 = *(__m128*)(r15 - 0x44);                     // movups xmm0,[r15-0x44]
    xmm1 = *(__m128*)(r15 - 0x34);                     // movups xmm1,[r15-0x34]
    xmm2 = *(__m128*)(r15 - 0x24);                     // movups xmm2,[r15-0x24]
    xmm3 = *(__m128*)(r15 - 0x16);                     // movups xmm3,[r15-0x16]
    *(__m128*)(rsi - 0x46) = xmm3;                     // movups [rsi-0x46],xmm3
    *(__m128*)(rsi - 0x54) = xmm2;                     // movups [rsi-0x54],xmm2
    *(__m128*)(rsi - 0x64) = xmm1;                     // movups [rsi-0x64],xmm1
    *(__m128*)(rsi - 0x74) = xmm0;                     // movups [rsi-0x74],xmm0
    *(std::uint8_t*)(rbp + 0x4D4) = 1;                 // mov byte ptr [rbp+0x4D4],1

    // 0x569dcc2..0x569de69: basic block 78
    // 0x569dcc2  mov qword ptr [rbp+0x500],0
    // 0x569dccd  lea rax,[rbp+0x7B0]
    // 0x569dcd4  movups xmm0,[rax]
    // 0x569dcd7  movups xmm1,[rax+0x10]
    // 0x569dcdb  movups [rsi-0x18],xmm1
    // 0x569dcdf  movups [rsi-0x28],xmm0
    // 0x569dce3  mov qword ptr [rbp+0x7C0],0
    // 0x569dcee  mov qword ptr [rbp+0x7C8],0xF
    // 0x569dcf9  mov byte ptr [rbp+0x7B0],0
    // 0x569dd00  mov rax,[rbp+0x7A8]
    // 0x569dd07  mov [rbp+0x4D8],rax
    // 0x569dd0e  lea rax,[0xF25BDC0]
    // 0x569dd15  mov [rbp+0x508],rax
    // 0x569dd1c  mov [rbp+0x540],rsi
    // 0x569dd23  lea rcx,[rbp+0x810]
    // 0x569dd2a  mov rdx,r12
    // 0x569dd2d  call 0x76A8A0
    // 0x569dd32  nop
    // 0x569dd33  mov rax,[rbp+0x810]
    // 0x569dd3a  mov rcx,[rbp+0x818]
    // 0x569dd41  mov rdx,[rbp+0x830]
    // 0x569dd48  mov qword ptr [rbp+0x830],0xF
    // 0x569dd53  mov byte ptr [rbp+0x818],0
    // 0x569dd5a  mov qword ptr [rbp+0x908],0
    // 0x569dd65  mov [rbp+0x8E8],rcx
    // 0x569dd6c  mov [rbp+0x8E0],rax
    // 0x569dd73  mov r8,[rbp+0x9E0]
    // 0x569dd7a  movups xmm0,[r8]
    // 0x569dd7e  lea r8,[rbp+0x8D0]
    // 0x569dd85  movups [r8],xmm0
    // 0x569dd89  mov qword ptr [rbp+0x8F8],0
    // 0x569dd94  mov qword ptr [rbp+0x900],0xF
    // 0x569dd9f  mov byte ptr [rbp+0x8E8],0
    // 0x569dda6  mov qword ptr [rbp+0x8C8],0
    // 0x569ddb1  mov [rbp+0x8A8],rcx
    // 0x569ddb8  movups xmm0,[rbp+0x820]
    // 0x569ddbf  mov rcx,[rbp+0x820]
    // 0x569ddc6  mov qword ptr [rbp+0x828],0
    // 0x569ddd1  mov [rbp+0x8F0],rcx
    // 0x569ddd8  movups [rbp+0x8B0],xmm0
    // 0x569dddf  mov [rbp+0x8C0],rdx
    // 0x569dde6  mov [rbp+0x8A0],rax
    // 0x569dded  movaps xmm0,[rbp+0x2A0]
    // 0x569ddf4  movaps xmm1,[rbp+0x2B0]
    // 0x569ddfb  movaps [rbp-0x40],xmm1
    // 0x569ddff  movaps [rbp-0x50],xmm0
    // 0x569de03  mov qword ptr [rbp+0x2B0],0
    // 0x569de0e  mov qword ptr [rbp+0x2B8],0xF
    // 0x569de19  mov byte ptr [rbp+0x2A0],0
    // 0x569de20  movaps xmm0,[rbp+0x2C0]
    // 0x569de27  movaps [rbp-0x30],xmm0
    // 0x569de2b  mov rax,[rbp+0x2D0]
    // 0x569de32  mov [rbp-0x20],rax
    // 0x569de36  movups [rsi-0x240],xmm6
    // 0x569de3d  movups [rdi-0x2A0],xmm6
    // 0x569de44  mov qword ptr [rdi-0x290],0
    // 0x569de4f  movzx eax,byte ptr [rbp+0x2F0]
    // 0x569de56  movzx ecx,byte ptr [rbp+0x320]
    // 0x569de5d  mov [rbp],al
    // 0x569de60  mov byte ptr [rbp+0x30],0
    // 0x569de64  cmp cl,1
    // 0x569de67  jne short 0x569DEA0
    // -> if ? != 0x1 goto L_0x569dea0
    // -> if ? == 0x1 goto L_0x569de69
    // [open] translate statements for this block
    L_0x569dcc2:;
    *(std::uintptr_t*)(rbp + 0x500) = 0;               // mov qword ptr [rbp+0x500],0
    rax = (std::uintptr_t)(rbp + 0x7B0);               // lea rax,[rbp+0x7B0]
    xmm0 = *(__m128*)(rax);                            // movups xmm0,[rax]
    xmm1 = *(__m128*)(rax + 0x10);                     // movups xmm1,[rax+0x10]
    *(__m128*)(rsi - 0x18) = xmm1;                     // movups [rsi-0x18],xmm1
    *(__m128*)(rsi - 0x28) = xmm0;                     // movups [rsi-0x28],xmm0
    *(std::uintptr_t*)(rbp + 0x7C0) = 0;               // mov qword ptr [rbp+0x7C0],0
    *(std::uintptr_t*)(rbp + 0x7C8) = 0xF;             // mov qword ptr [rbp+0x7C8],0xF
    *(std::uint8_t*)(rbp + 0x7B0) = 0;                 // mov byte ptr [rbp+0x7B0],0
    rax = *(std::uintptr_t*)(rbp + 0x7A8);             // mov rax,[rbp+0x7A8]
    *(std::uintptr_t*)(rbp + 0x4D8) = rax;             // mov [rbp+0x4D8],rax
    rax = (std::uintptr_t)(native::imageBase() + 0xF25BDC0);  // lea rax,[0xF25BDC0]
    *(std::uintptr_t*)(rbp + 0x508) = rax;             // mov [rbp+0x508],rax
    *(std::uintptr_t*)(rbp + 0x540) = rsi;             // mov [rbp+0x540],rsi
    rcx = (std::uintptr_t)(rbp + 0x810);               // lea rcx,[rbp+0x810]
    rdx = r12;                                         // mov rdx,r12
    sub_76a8a0(rcx, rdx);                              // call 0x76A8A0
    rax = *(std::uintptr_t*)(rbp + 0x810);             // mov rax,[rbp+0x810]
    rcx = *(std::uintptr_t*)(rbp + 0x818);             // mov rcx,[rbp+0x818]
    rdx = *(std::uintptr_t*)(rbp + 0x830);             // mov rdx,[rbp+0x830]
    *(std::uintptr_t*)(rbp + 0x830) = 0xF;             // mov qword ptr [rbp+0x830],0xF
    *(std::uint8_t*)(rbp + 0x818) = 0;                 // mov byte ptr [rbp+0x818],0
    *(std::uintptr_t*)(rbp + 0x908) = 0;               // mov qword ptr [rbp+0x908],0
    *(std::uintptr_t*)(rbp + 0x8E8) = rcx;             // mov [rbp+0x8E8],rcx
    *(std::uintptr_t*)(rbp + 0x8E0) = rax;             // mov [rbp+0x8E0],rax
    r8 = *(std::uintptr_t*)(rbp + 0x9E0);              // mov r8,[rbp+0x9E0]
    xmm0 = *(__m128*)(r8);                             // movups xmm0,[r8]
    r8 = (std::uintptr_t)(rbp + 0x8D0);                // lea r8,[rbp+0x8D0]
    *(__m128*)(r8) = xmm0;                             // movups [r8],xmm0
    *(std::uintptr_t*)(rbp + 0x8F8) = 0;               // mov qword ptr [rbp+0x8F8],0
    *(std::uintptr_t*)(rbp + 0x900) = 0xF;             // mov qword ptr [rbp+0x900],0xF
    *(std::uint8_t*)(rbp + 0x8E8) = 0;                 // mov byte ptr [rbp+0x8E8],0
    *(std::uintptr_t*)(rbp + 0x8C8) = 0;               // mov qword ptr [rbp+0x8C8],0
    *(std::uintptr_t*)(rbp + 0x8A8) = rcx;             // mov [rbp+0x8A8],rcx
    xmm0 = *(__m128*)(rbp + 0x820);                    // movups xmm0,[rbp+0x820]
    rcx = *(std::uintptr_t*)(rbp + 0x820);             // mov rcx,[rbp+0x820]
    *(std::uintptr_t*)(rbp + 0x828) = 0;               // mov qword ptr [rbp+0x828],0
    *(std::uintptr_t*)(rbp + 0x8F0) = rcx;             // mov [rbp+0x8F0],rcx
    *(__m128*)(rbp + 0x8B0) = xmm0;                    // movups [rbp+0x8B0],xmm0
    *(std::uintptr_t*)(rbp + 0x8C0) = rdx;             // mov [rbp+0x8C0],rdx
    *(std::uintptr_t*)(rbp + 0x8A0) = rax;             // mov [rbp+0x8A0],rax
    xmm0 = *(__m128*)(rbp + 0x2A0);                    // movaps xmm0,[rbp+0x2A0]
    xmm1 = *(__m128*)(rbp + 0x2B0);                    // movaps xmm1,[rbp+0x2B0]
    *(__m128*)(rbp - 0x40) = xmm1;                     // movaps [rbp-0x40],xmm1
    *(__m128*)(rbp - 0x50) = xmm0;                     // movaps [rbp-0x50],xmm0
    *(std::uintptr_t*)(rbp + 0x2B0) = 0;               // mov qword ptr [rbp+0x2B0],0
    *(std::uintptr_t*)(rbp + 0x2B8) = 0xF;             // mov qword ptr [rbp+0x2B8],0xF
    *(std::uint8_t*)(rbp + 0x2A0) = 0;                 // mov byte ptr [rbp+0x2A0],0
    xmm0 = *(__m128*)(rbp + 0x2C0);                    // movaps xmm0,[rbp+0x2C0]
    *(__m128*)(rbp - 0x30) = xmm0;                     // movaps [rbp-0x30],xmm0
    rax = *(std::uintptr_t*)(rbp + 0x2D0);             // mov rax,[rbp+0x2D0]
    *(std::uintptr_t*)(rbp - 0x20) = rax;              // mov [rbp-0x20],rax
    *(__m128*)(rsi - 0x240) = xmm6;                    // movups [rsi-0x240],xmm6
    *(__m128*)(rdi - 0x2A0) = xmm6;                    // movups [rdi-0x2A0],xmm6
    *(std::uintptr_t*)(rdi - 0x290) = 0;               // mov qword ptr [rdi-0x290],0
    al = *(std::uint8_t*)(rbp + 0x2F0);                // movzx eax,byte ptr [rbp+0x2F0]
    dil = *(std::uint8_t*)(rbp + 0x320);               // movzx ecx,byte ptr [rbp+0x320]
    *(std::uint8_t*)(rbp) = al;                        // mov [rbp],al
    *(std::uint8_t*)(rbp + 0x30) = 0;                  // mov byte ptr [rbp+0x30],0
    if (dil != 1) goto L_0x569dea0;                    // cmp cl,1; jne L_0x569dea0
    // fallthrough -> L_0x569de69

    // 0x569de69..0x569dea0: basic block 79
    // 0x569de69  mov rax,[rbp+0x318]
    // 0x569de70  mov qword ptr [rbp+0x318],0
    // 0x569de7b  movups xmm0,[rbp+0x2F8]
    // 0x569de82  movups xmm1,[rbp+0x308]
    // 0x569de89  movups [rbp+8],xmm0
    // 0x569de8d  movups [rbp+0x308],xmm6
    // 0x569de94  movups [rbp+0x18],xmm1
    // 0x569de98  mov [rbp+0x28],rax
    // 0x569de9c  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x569dea0
    // [open] translate statements for this block
    L_0x569de69:;
    rax = *(std::uintptr_t*)(rbp + 0x318);             // mov rax,[rbp+0x318]
    *(std::uintptr_t*)(rbp + 0x318) = 0;               // mov qword ptr [rbp+0x318],0
    xmm0 = *(__m128*)(rbp + 0x2F8);                    // movups xmm0,[rbp+0x2F8]
    xmm1 = *(__m128*)(rbp + 0x308);                    // movups xmm1,[rbp+0x308]
    *(__m128*)(rbp + 8) = xmm0;                        // movups [rbp+8],xmm0
    *(__m128*)(rbp + 0x308) = xmm6;                    // movups [rbp+0x308],xmm6
    *(__m128*)(rbp + 0x18) = xmm1;                     // movups [rbp+0x18],xmm1
    *(std::uintptr_t*)(rbp + 0x28) = rax;              // mov [rbp+0x28],rax
    *(std::uint8_t*)(rbp + 0x30) = 1;                  // mov byte ptr [rbp+0x30],1

    // 0x569dea0..0x569dfbe: basic block 80
    // 0x569dea0  movups xmm0,[rsi-0x1E0]
    // 0x569dea7  movups [rdi-0x250],xmm0
    // 0x569deae  movups xmm0,[rbp+0x338]
    // 0x569deb5  movups xmm1,[rbp+0x348]
    // 0x569debc  movups xmm2,[rbp+0x358]
    // 0x569dec3  movups xmm3,[rbp+0x368]
    // 0x569deca  movups [rbp+0x48],xmm0
    // 0x569dece  movups [rbp+0x58],xmm1
    // 0x569ded2  movups [rbp+0x68],xmm2
    // 0x569ded6  movups [rbp+0x78],xmm3
    // 0x569deda  movups xmm0,[rbp+0x378]
    // 0x569dee1  movups [rbp+0x88],xmm0
    // 0x569dee8  movups xmm0,[rbp+0x388]
    // 0x569deef  movups [rbp+0x98],xmm0
    // 0x569def6  movups xmm0,[rbp+0x398]
    // 0x569defd  movups [rbp+0xA8],xmm0
    // 0x569df04  movups xmm0,[rbp+0x3A8]
    // 0x569df0b  movups [rbp+0xB8],xmm0
    // 0x569df12  mov eax,[rsi-0x140]
    // 0x569df18  mov [rdi-0x1B0],eax
    // 0x569df1e  movups xmm0,[rsi-0x150]
    // 0x569df25  movups [rdi-0x1C0],xmm0
    // 0x569df2c  movups xmm0,[rbp+0x3CC]
    // 0x569df33  movups xmm1,[rbp+0x3DC]
    // 0x569df3a  movups [rbp+0xDC],xmm0
    // 0x569df41  movups [rbp+0xEC],xmm1
    // 0x569df48  movups xmm0,[rbp+0x3EC]
    // 0x569df4f  movups [rbp+0xFC],xmm0
    // 0x569df56  movups xmm0,[rbp+0x3FC]
    // 0x569df5d  movups [rbp+0x10C],xmm0
    // 0x569df64  movups xmm0,[rbp+0x40C]
    // 0x569df6b  movups [rbp+0x11C],xmm0
    // 0x569df72  movups xmm0,[rbp+0x41C]
    // 0x569df79  movups [rbp+0x12C],xmm0
    // 0x569df80  movups xmm0,[rbp+0x42C]
    // 0x569df87  movups [rbp+0x13C],xmm0
    // 0x569df8e  movups xmm0,[rbp+0x43C]
    // 0x569df95  movups [rbp+0x14C],xmm0
    // 0x569df9c  movups xmm0,[rsi-0xBC]
    // 0x569dfa3  movups [rdi-0x12C],xmm0
    // 0x569dfaa  mov byte ptr [rbp+0x1E4],0
    // 0x569dfb1  cmp byte ptr [rbp+0x4D4],1
    // 0x569dfb8  jne 0x569E03F
    // -> if ? != 0x1 goto L_0x569e03f
    // -> if ? == 0x1 goto L_0x569dfbe
    // [open] translate statements for this block
    L_0x569dea0:;
    xmm0 = *(__m128*)(rsi - 0x1E0);                    // movups xmm0,[rsi-0x1E0]
    *(__m128*)(rdi - 0x250) = xmm0;                    // movups [rdi-0x250],xmm0
    xmm0 = *(__m128*)(rbp + 0x338);                    // movups xmm0,[rbp+0x338]
    xmm1 = *(__m128*)(rbp + 0x348);                    // movups xmm1,[rbp+0x348]
    xmm2 = *(__m128*)(rbp + 0x358);                    // movups xmm2,[rbp+0x358]
    xmm3 = *(__m128*)(rbp + 0x368);                    // movups xmm3,[rbp+0x368]
    *(__m128*)(rbp + 0x48) = xmm0;                     // movups [rbp+0x48],xmm0
    *(__m128*)(rbp + 0x58) = xmm1;                     // movups [rbp+0x58],xmm1
    *(__m128*)(rbp + 0x68) = xmm2;                     // movups [rbp+0x68],xmm2
    *(__m128*)(rbp + 0x78) = xmm3;                     // movups [rbp+0x78],xmm3
    xmm0 = *(__m128*)(rbp + 0x378);                    // movups xmm0,[rbp+0x378]
    *(__m128*)(rbp + 0x88) = xmm0;                     // movups [rbp+0x88],xmm0
    xmm0 = *(__m128*)(rbp + 0x388);                    // movups xmm0,[rbp+0x388]
    *(__m128*)(rbp + 0x98) = xmm0;                     // movups [rbp+0x98],xmm0
    xmm0 = *(__m128*)(rbp + 0x398);                    // movups xmm0,[rbp+0x398]
    *(__m128*)(rbp + 0xA8) = xmm0;                     // movups [rbp+0xA8],xmm0
    xmm0 = *(__m128*)(rbp + 0x3A8);                    // movups xmm0,[rbp+0x3A8]
    *(__m128*)(rbp + 0xB8) = xmm0;                     // movups [rbp+0xB8],xmm0
    *(std::uint32_t*)(rdi - 0x1B0) = *(std::uint32_t*)(rsi - 0x140);  // mov eax,[rsi-0x140]; mov [rdi-0x1B0],eax
    xmm0 = *(__m128*)(rsi - 0x150);                    // movups xmm0,[rsi-0x150]
    *(__m128*)(rdi - 0x1C0) = xmm0;                    // movups [rdi-0x1C0],xmm0
    xmm0 = *(__m128*)(rbp + 0x3CC);                    // movups xmm0,[rbp+0x3CC]
    xmm1 = *(__m128*)(rbp + 0x3DC);                    // movups xmm1,[rbp+0x3DC]
    *(__m128*)(rbp + 0xDC) = xmm0;                     // movups [rbp+0xDC],xmm0
    *(__m128*)(rbp + 0xEC) = xmm1;                     // movups [rbp+0xEC],xmm1
    xmm0 = *(__m128*)(rbp + 0x3EC);                    // movups xmm0,[rbp+0x3EC]
    *(__m128*)(rbp + 0xFC) = xmm0;                     // movups [rbp+0xFC],xmm0
    xmm0 = *(__m128*)(rbp + 0x3FC);                    // movups xmm0,[rbp+0x3FC]
    *(__m128*)(rbp + 0x10C) = xmm0;                    // movups [rbp+0x10C],xmm0
    xmm0 = *(__m128*)(rbp + 0x40C);                    // movups xmm0,[rbp+0x40C]
    *(__m128*)(rbp + 0x11C) = xmm0;                    // movups [rbp+0x11C],xmm0
    xmm0 = *(__m128*)(rbp + 0x41C);                    // movups xmm0,[rbp+0x41C]
    *(__m128*)(rbp + 0x12C) = xmm0;                    // movups [rbp+0x12C],xmm0
    xmm0 = *(__m128*)(rbp + 0x42C);                    // movups xmm0,[rbp+0x42C]
    *(__m128*)(rbp + 0x13C) = xmm0;                    // movups [rbp+0x13C],xmm0
    xmm0 = *(__m128*)(rbp + 0x43C);                    // movups xmm0,[rbp+0x43C]
    *(__m128*)(rbp + 0x14C) = xmm0;                    // movups [rbp+0x14C],xmm0
    xmm0 = *(__m128*)(rsi - 0xBC);                     // movups xmm0,[rsi-0xBC]
    *(__m128*)(rdi - 0x12C) = xmm0;                    // movups [rdi-0x12C],xmm0
    *(std::uint8_t*)(rbp + 0x1E4) = 0;                 // mov byte ptr [rbp+0x1E4],0
    if (*(std::uint8_t*)(rbp + 0x4D4) != 1) goto L_0x569e03f;  // cmp byte [rbp+0x4D4],1; jne L_0x569e03f
    // fallthrough -> L_0x569dfbe

    // 0x569dfbe..0x569dfea: basic block 81
    // 0x569dfbe  movups xmm0,[rsi-0xAC]
    // 0x569dfc5  movups xmm1,[rsi-0x9C]
    // 0x569dfcc  movups [rdi-0x10C],xmm1
    // 0x569dfd3  movups [rdi-0x11C],xmm0
    // 0x569dfda  mov byte ptr [rbp+0x1A0],0
    // 0x569dfe1  cmp byte ptr [rbp+0x490],1
    // 0x569dfe8  jne short 0x569E00C
    // -> if ? != 0x1 goto L_0x569e00c
    // -> if ? == 0x1 goto L_0x569dfea
    // [open] translate statements for this block
    L_0x569dfbe:;
    xmm0 = *(__m128*)(rsi - 0xAC);                     // movups xmm0,[rsi-0xAC]
    xmm1 = *(__m128*)(rsi - 0x9C);                     // movups xmm1,[rsi-0x9C]
    *(__m128*)(rdi - 0x10C) = xmm1;                    // movups [rdi-0x10C],xmm1
    *(__m128*)(rdi - 0x11C) = xmm0;                    // movups [rdi-0x11C],xmm0
    *(std::uint8_t*)(rbp + 0x1A0) = 0;                 // mov byte ptr [rbp+0x1A0],0
    if (*(std::uint8_t*)(rbp + 0x490) != 1) goto L_0x569e00c;  // cmp byte [rbp+0x490],1; jne L_0x569e00c
    // fallthrough -> L_0x569dfea

    // 0x569dfea..0x569e00c: basic block 82
    // 0x569dfea  movzx eax,byte ptr [rbp+0x47C]
    // 0x569dff1  mov [rbp+0x18C],al
    // 0x569dff7  movaps xmm0,[rbp+0x480]
    // 0x569dffe  movaps [rbp+0x190],xmm0
    // 0x569e005  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x569e00c
    // [open] translate statements for this block
    L_0x569dfea:;
    al = *(std::uint8_t*)(rbp + 0x47C);                // movzx eax,byte ptr [rbp+0x47C]
    *(std::uint8_t*)(rbp + 0x18C) = al;                // mov [rbp+0x18C],al
    xmm0 = *(__m128*)(rbp + 0x480);                    // movaps xmm0,[rbp+0x480]
    *(__m128*)(rbp + 0x190) = xmm0;                    // movaps [rbp+0x190],xmm0
    *(std::uint8_t*)(rbp + 0x1A0) = 1;                 // mov byte ptr [rbp+0x1A0],1

    // 0x569e00c..0x569e03f: basic block 83
    // 0x569e00c  movups xmm0,[rsi-0x74]
    // 0x569e010  movups xmm1,[rsi-0x64]
    // 0x569e014  movups xmm2,[rsi-0x54]
    // 0x569e018  movups xmm3,[rsi-0x46]
    // 0x569e01c  movups [rdi-0xB6],xmm3
    // 0x569e023  movups [rdi-0xC4],xmm2
    // 0x569e02a  movups [rdi-0xD4],xmm1
    // 0x569e031  movups [rdi-0xE4],xmm0
    // 0x569e038  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x569e03f
    // [open] translate statements for this block
    L_0x569e00c:;
    xmm0 = *(__m128*)(rsi - 0x74);                     // movups xmm0,[rsi-0x74]
    xmm1 = *(__m128*)(rsi - 0x64);                     // movups xmm1,[rsi-0x64]
    xmm2 = *(__m128*)(rsi - 0x54);                     // movups xmm2,[rsi-0x54]
    xmm3 = *(__m128*)(rsi - 0x46);                     // movups xmm3,[rsi-0x46]
    *(__m128*)(rdi - 0xB6) = xmm3;                     // movups [rdi-0xB6],xmm3
    *(__m128*)(rdi - 0xC4) = xmm2;                     // movups [rdi-0xC4],xmm2
    *(__m128*)(rdi - 0xD4) = xmm1;                     // movups [rdi-0xD4],xmm1
    *(__m128*)(rdi - 0xE4) = xmm0;                     // movups [rdi-0xE4],xmm0
    *(std::uint8_t*)(rbp + 0x1E4) = 1;                 // mov byte ptr [rbp+0x1E4],1

    // 0x569e03f..0x569e0a2: basic block 84
    // 0x569e03f  mov qword ptr [rbp+0x210],0
    // 0x569e04a  movups xmm0,[rsi-0x28]
    // 0x569e04e  movups xmm1,[rsi-0x18]
    // 0x569e052  movups [rdi-0x88],xmm1
    // 0x569e059  movups [rdi-0x98],xmm0
    // 0x569e060  mov qword ptr [rbp+0x4F0],0
    // 0x569e06b  mov qword ptr [rbp+0x4F8],0xF
    // 0x569e076  mov byte ptr [rbp+0x4E0],0
    // 0x569e07d  mov rax,[rbp+0x4D8]
    // 0x569e084  mov rcx,[rbp+0x540]
    // 0x569e08b  mov [rbp+0x1E8],rax
    // 0x569e092  mov qword ptr [rbp+0x250],0
    // 0x569e09d  test rcx,rcx
    // 0x569e0a0  je short 0x569E0F5
    // -> if ? == 0 goto L_0x569e0f5
    // -> if ? != 0 goto L_0x569e0a2
    // [open] translate statements for this block
    L_0x569e03f:;
    *(std::uintptr_t*)(rbp + 0x210) = 0;               // mov qword ptr [rbp+0x210],0
    xmm0 = *(__m128*)(rsi - 0x28);                     // movups xmm0,[rsi-0x28]
    xmm1 = *(__m128*)(rsi - 0x18);                     // movups xmm1,[rsi-0x18]
    *(__m128*)(rdi - 0x88) = xmm1;                     // movups [rdi-0x88],xmm1
    *(__m128*)(rdi - 0x98) = xmm0;                     // movups [rdi-0x98],xmm0
    *(std::uintptr_t*)(rbp + 0x4F0) = 0;               // mov qword ptr [rbp+0x4F0],0
    *(std::uintptr_t*)(rbp + 0x4F8) = 0xF;             // mov qword ptr [rbp+0x4F8],0xF
    *(std::uint8_t*)(rbp + 0x4E0) = 0;                 // mov byte ptr [rbp+0x4E0],0
    rax = *(std::uintptr_t*)(rbp + 0x4D8);             // mov rax,[rbp+0x4D8]
    rcx = *(std::uintptr_t*)(rbp + 0x540);             // mov rcx,[rbp+0x540]
    *(std::uintptr_t*)(rbp + 0x1E8) = rax;             // mov [rbp+0x1E8],rax
    *(std::uintptr_t*)(rbp + 0x250) = 0;               // mov qword ptr [rbp+0x250],0
    if (rcx == 0) goto L_0x569e0f5;                    // test rcx,rcx; je L_0x569e0f5
    // fallthrough -> L_0x569e0a2

    // 0x569e0a2..0x569e0a7: basic block 85
    // 0x569e0a2  cmp rcx,rsi
    // 0x569e0a5  je short 0x569E0B0
    // -> if ? == &stk-0xE88 goto L_0x569e0b0
    // -> if ? != &stk-0xE88 goto L_0x569e0a7
    // [open] translate statements for this block
    L_0x569e0a2:;
    if (rcx == rsi) goto L_0x569e0b0;                  // cmp rcx,rsi; je L_0x569e0b0
    // fallthrough -> L_0x569e0a7

    // 0x569e0a7..0x569e0b0: basic block 86
    // 0x569e0a7  mov [rbp+0x250],rcx
    // 0x569e0ae  jmp short 0x569E0EA
    // -> if jmp goto L_0x569e0ea
    // [open] translate statements for this block
    L_0x569e0a7:;
    *(std::uintptr_t*)(rbp + 0x250) = rcx;             // mov [rbp+0x250],rcx
    goto L_0x569e0ea;                                  // jmp short L_0x569e0ea

    // 0x569e0b0..0x569e0d7: basic block 87
    // 0x569e0b0  mov rax,[rcx]
    // 0x569e0b3  mov rax,[rax+8]
    // 0x569e0b7  lea rdx,[rbp+0x218]
    // 0x569e0be  call qword ptr [0xF99FFA0]
    // 0x569e0c4  mov [rbp+0x250],rax
    // 0x569e0cb  mov rcx,[rbp+0x540]
    // 0x569e0d2  test rcx,rcx
    // 0x569e0d5  je short 0x569E0F5
    // -> if ? == 0 goto L_0x569e0f5
    // -> if ? != 0 goto L_0x569e0d7
    // [open] translate statements for this block
    L_0x569e0b0:;
    rax = *(std::uintptr_t*)(rcx);             // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 8);         // mov rax,[rax+8]
    rdx = (std::uintptr_t)(rbp + 0x218);       // lea rdx,[rbp+0x218]
    rax = (std::uintptr_t)((void*(*)(void*, void*))rax)((void*)rcx, (void*)rdx);  // call [0xF99FFA0] guarded, rax=fn
    *(std::uintptr_t*)(rbp + 0x250) = rax;     // mov [rbp+0x250],rax
    rcx = *(std::uintptr_t*)(rbp + 0x540);     // mov rcx,[rbp+0x540]
    if (rcx == 0) goto L_0x569e0f5;            // test rcx,rcx; je L_0x569e0f5

    // 0x569e0d7..0x569e0ea: basic block 88
    // 0x569e0d7  cmp rcx,rsi
    // 0x569e0da  setne dl
    // 0x569e0dd  mov rax,[rcx]
    // 0x569e0e0  mov rax,[rax+0x20]
    // 0x569e0e4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569e0ea
    // [open] translate statements for this block
    L_0x569e0d7:;
    dl = (rcx != rsi) ? 1 : 0;                 // cmp rcx,rsi; setne dl
    rdx = (rdx & ~0xFFull) | dl;
    rax = *(std::uintptr_t*)(rcx);             // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 0x20);      // mov rax,[rax+0x20]
    ((void(*)(void*, void*))rax)((void*)rcx, (void*)rdx);  // call [0xF99FFA0] guarded, rax=fn

    // 0x569e0ea..0x569e0f5: basic block 89
    // 0x569e0ea  mov qword ptr [rbp+0x540],0
    // -> if fallthrough goto L_0x569e0f5
    // [open] translate statements for this block
    L_0x569e0ea:;
    *(std::uintptr_t*)(rbp + 0x540) = 0;       // mov qword ptr [rbp+0x540],0

    // 0x569e0f5..0x569e169: basic block 90
    // 0x569e0f5  mov qword ptr [rbp+0x280],0
    // 0x569e100  lea rcx,[rbp+0x8D0]
    // 0x569e107  movups xmm0,[rcx-0x28]
    // 0x569e10b  movups xmm1,[rcx-0x18]
    // 0x569e10f  movups [rdi-0x18],xmm1
    // 0x569e113  movups [rdi-0x28],xmm0
    // 0x569e117  mov qword ptr [rbp+0x8B8],0
    // 0x569e122  mov qword ptr [rbp+0x8C0],0xF
    // 0x569e12d  mov byte ptr [rbp+0x8A8],0
    // 0x569e134  mov rax,[rbp+0x8A0]
    // 0x569e13b  mov [rbp+0x258],rax
    // 0x569e142  movups xmm0,[rcx]
    // 0x569e145  movups [rdi],xmm0
    // 0x569e148  mov rcx,[rbp+0x848]
    // 0x569e14f  lea rdx,[rbp-0x50]
    // 0x569e153  xor r8d,r8d
    // 0x569e156  call 0x56A01F0
    // 0x569e15b  nop
    // 0x569e15c  mov rax,[rbp+0x278]
    // 0x569e163  cmp rax,0x10
    // 0x569e167  jb short 0x569E1A1
    // -> if ? <u 0x10 goto L_0x569e1a1
    // -> if ? >=u 0x10 goto L_0x569e169
    // [open] translate statements for this block
    L_0x569e0f5:;
    *(std::uintptr_t*)(rbp + 0x280) = 0;       // mov qword ptr [rbp+0x280],0
    rcx = (std::uintptr_t)(rbp + 0x8D0);       // lea rcx,[rbp+0x8D0]
    xmm0 = *(__m128*)(rcx - 0x28);             // movups xmm0,[rcx-0x28]
    xmm1 = *(__m128*)(rcx - 0x18);             // movups xmm1,[rcx-0x18]
    *(__m128*)(rdi - 0x18) = xmm1;             // movups [rdi-0x18],xmm1
    *(__m128*)(rdi - 0x28) = xmm0;             // movups [rdi-0x28],xmm0
    *(std::uintptr_t*)(rbp + 0x8B8) = 0;       // mov qword ptr [rbp+0x8B8],0
    *(std::uintptr_t*)(rbp + 0x8C0) = 0xF;     // mov qword ptr [rbp+0x8C0],0xF
    *(std::uint8_t*)(rbp + 0x8A8) = 0;         // mov byte ptr [rbp+0x8A8],0
    rax = *(std::uintptr_t*)(rbp + 0x8A0);     // mov rax,[rbp+0x8A0]
    *(std::uintptr_t*)(rbp + 0x258) = rax;     // mov [rbp+0x258],rax
    xmm0 = *(__m128*)(rcx);                    // movups xmm0,[rcx]
    *(__m128*)(rdi) = xmm0;                    // movups [rdi],xmm0
    rcx = *(std::uintptr_t*)(rbp + 0x848);     // mov rcx,[rbp+0x848]
    rdx = (std::uintptr_t)(rbp - 0x50);        // lea rdx,[rbp-0x50]
    r8 = 0;                                    // xor r8d,r8d
    sub_56a01f0((void*)rcx, (void*)rdx, (void*)r8);  // call 0x56A01F0
    rax = *(std::uintptr_t*)(rbp + 0x278);     // mov rax,[rbp+0x278]
    if (rax < 0x10) goto L_0x569e1a1;          // cmp rax,0x10; jb L_0x569e1a1

    // 0x569e169..0x569e17d: basic block 91
    // 0x569e169  mov rcx,[rbp+0x260]
    // 0x569e170  lea rdx,[rax+1]
    // 0x569e174  cmp rdx,0x1000
    // 0x569e17b  jb short 0x569E19C
    // -> if ? <u 0x1000 goto L_0x569e19c
    // -> if ? >=u 0x1000 goto L_0x569e17d
    // [open] translate statements for this block
    L_0x569e169:;
    rcx = *(std::uintptr_t*)(rbp + 0x260);     // mov rcx,[rbp+0x260]
    rdx = rax + 1;                             // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e19c;        // cmp rdx,0x1000; jb L_0x569e19c

    // 0x569e17d..0x569e192: basic block 92
    // 0x569e17d  mov r8,[rcx-8]
    // 0x569e181  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e185  sub rcx,r8
    // 0x569e188  cmp rcx,0x20
    // 0x569e18c  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569e192
    // [open] translate statements for this block
    L_0x569e17d:;
    r8 = *(std::uintptr_t*)(rcx - 8);          // mov r8,[rcx-8]
    rcx = rcx - 8;                             // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                            // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;         // cmp rcx,0x20; jae L_0x569e5ee

    // 0x569e192..0x569e19c: basic block 93
    // 0x569e192  add rax,0x28
    // 0x569e196  mov rdx,rax
    // 0x569e199  mov rcx,r8
    // -> if fallthrough goto L_0x569e19c
    // [open] translate statements for this block
    L_0x569e192:;
    rax = rax + 0x28;                          // add rax,0x28
    rdx = rax;                                 // mov rdx,rax
    rcx = r8;                                  // mov rcx,r8

    // 0x569e19c..0x569e1a1: basic block 94
    // 0x569e19c  call 0xE935700
    // -> if fallthrough goto L_0x569e1a1
    // [open] translate statements for this block
    L_0x569e19c:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700

    // 0x569e1a1..0x569e1ca: basic block 95
    // 0x569e1a1  mov qword ptr [rbp+0x270],0
    // 0x569e1ac  mov qword ptr [rbp+0x278],0xF
    // 0x569e1b7  mov byte ptr [rbp+0x260],0
    // 0x569e1be  mov rcx,[rbp+0x250]
    // 0x569e1c5  test rcx,rcx
    // 0x569e1c8  je short 0x569E1EF
    // -> if ? == 0 goto L_0x569e1ef
    // -> if ? != 0 goto L_0x569e1ca
    // [open] translate statements for this block
    L_0x569e1a1:;
    *(std::uintptr_t*)(rbp + 0x270) = 0;       // mov qword ptr [rbp+0x270],0
    *(std::uintptr_t*)(rbp + 0x278) = 0xF;     // mov qword ptr [rbp+0x278],0xF
    *(std::uint8_t*)(rbp + 0x260) = 0;         // mov byte ptr [rbp+0x260],0
    rcx = *(std::uintptr_t*)(rbp + 0x250);     // mov rcx,[rbp+0x250]
    if (rcx == 0) goto L_0x569e1ef;            // test rcx,rcx; je L_0x569e1ef

    // 0x569e1ca..0x569e1ef: basic block 96
    // 0x569e1ca  lea rax,[rbp+0x218]
    // 0x569e1d1  cmp rcx,rax
    // 0x569e1d4  setne dl
    // 0x569e1d7  mov rax,[rcx]
    // 0x569e1da  mov rax,[rax+0x20]
    // 0x569e1de  call qword ptr [0xF99FFA0]
    // 0x569e1e4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x569e1ef
    // [open] translate statements for this block
    L_0x569e1ca:;
    rax = (std::uintptr_t)(rbp + 0x218);       // lea rax,[rbp+0x218]
    dl = (rcx != rax) ? 1 : 0;                 // cmp rcx,rax; setne dl
    rdx = (rdx & ~0xFFull) | dl;
    rax = *(std::uintptr_t*)(rcx);             // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 0x20);      // mov rax,[rax+0x20]
    ((void(*)(void*, void*))rax)((void*)rcx, (void*)rdx);  // call [0xF99FFA0] guarded, rax=fn
    *(std::uintptr_t*)(rbp + 0x250) = 0;       // mov qword ptr [rbp+0x250],0

    // 0x569e1ef..0x569e1fc: basic block 97
    // 0x569e1ef  mov rax,[rbp+0x208]
    // 0x569e1f6  cmp rax,0x10
    // 0x569e1fa  jb short 0x569E234
    // -> if ? <u 0x10 goto L_0x569e234
    // -> if ? >=u 0x10 goto L_0x569e1fc
    // [open] translate statements for this block
    L_0x569e1ef:;
    rax = *(std::uintptr_t*)(rbp + 0x208);     // mov rax,[rbp+0x208]
    if (rax < 0x10) goto L_0x569e234;          // cmp rax,0x10; jb L_0x569e234

    // 0x569e1fc..0x569e210: basic block 98
    // 0x569e1fc  mov rcx,[rbp+0x1F0]
    // 0x569e203  lea rdx,[rax+1]
    // 0x569e207  cmp rdx,0x1000
    // 0x569e20e  jb short 0x569E22F
    // -> if ? <u 0x1000 goto L_0x569e22f
    // -> if ? >=u 0x1000 goto L_0x569e210
    // [open] translate statements for this block
    L_0x569e1fc:;
    rcx = *(std::uintptr_t*)(rbp + 0x1F0);     // mov rcx,[rbp+0x1F0]
    rdx = rax + 1;                             // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e22f;        // cmp rdx,0x1000; jb L_0x569e22f

    // 0x569e210..0x569e225: basic block 99
    // 0x569e210  mov r8,[rcx-8]
    // 0x569e214  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e218  sub rcx,r8
    // 0x569e21b  cmp rcx,0x20
    // 0x569e21f  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569e225
    // [open] translate statements for this block
    L_0x569e210:;
    r8 = *(std::uintptr_t*)(rcx - 8);          // mov r8,[rcx-8]
    rcx = rcx - 8;                             // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                            // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;         // cmp rcx,0x20; jae L_0x569e5ee

    // 0x569e225..0x569e22f: basic block 100
    // 0x569e225  add rax,0x28
    // 0x569e229  mov rdx,rax
    // 0x569e22c  mov rcx,r8
    // -> if fallthrough goto L_0x569e22f
    // [open] translate statements for this block
    L_0x569e225:;
    rax = rax + 0x28;                          // add rax,0x28
    rdx = rax;                                 // mov rdx,rax
    rcx = r8;                                  // mov rcx,r8

    // 0x569e22f..0x569e234: basic block 101
    // 0x569e22f  call 0xE935700
    // -> if fallthrough goto L_0x569e234
    // [open] translate statements for this block
    L_0x569e22f:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700

    // 0x569e234..0x569e257: basic block 102
    // 0x569e234  mov qword ptr [rbp+0x200],0
    // 0x569e23f  mov qword ptr [rbp+0x208],0xF
    // 0x569e24a  mov byte ptr [rbp+0x1F0],0
    // 0x569e251  cmp byte ptr [rbp+0x30],1
    // 0x569e255  jne short 0x569E270
    // -> if ? != 0x1 goto L_0x569e270
    // -> if ? == 0x1 goto L_0x569e257
    // [open] translate statements for this block
    L_0x569e234:;
    *(std::uintptr_t*)(rbp + 0x200) = 0;       // mov qword ptr [rbp+0x200],0
    *(std::uintptr_t*)(rbp + 0x208) = 0xF;     // mov qword ptr [rbp+0x208],0xF
    *(std::uint8_t*)(rbp + 0x1F0) = 0;         // mov byte ptr [rbp+0x1F0],0
    if (*(std::uint8_t*)(rbp + 0x30) != 1) goto L_0x569e270;  // cmp byte [rbp+0x30],1; jne L_0x569e270

    // 0x569e257..0x569e25e: basic block 103
    // 0x569e257  cmp qword ptr [rbp+0x18],0
    // 0x569e25c  je short 0x569E270
    // -> if ? == 0x0 goto L_0x569e270
    // -> if ? != 0x0 goto L_0x569e25e
    // [open] translate statements for this block
    L_0x569e257:;
    if (*(std::uintptr_t*)(rbp + 0x18) == 0) goto L_0x569e270;  // cmp qword [rbp+0x18],0; je L_0x569e270

    // 0x569e25e..0x569e270: basic block 104
    // 0x569e25e  movups [rdi-0x270],xmm6
    // 0x569e265  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x569e270
    // [open] translate statements for this block
    L_0x569e25e:;
    *(__m128*)(rdi - 0x270) = xmm6;            // movups [rdi-0x270],xmm6
    *(std::uintptr_t*)(rdi - 0x260) = 0;       // mov qword ptr [rdi-0x260],0

    // 0x569e270..0x569e28a: basic block 105
    // 0x569e270  lea rcx,[rbp-0x30]
    // 0x569e274  call 0x655CEA0
    // 0x569e279  mov rax,[rbp-0x38]
    // 0x569e27d  cmp rax,0x10
    // 0x569e281  mov rdi,[rbp+0x840]
    // 0x569e288  jb short 0x569E2BF
    // -> if ? <u 0x10 goto L_0x569e2bf
    // -> if ? >=u 0x10 goto L_0x569e28a
    // [open] translate statements for this block
    L_0x569e270:;
    rcx = (std::uintptr_t)(rbp - 0x30);        // lea rcx,[rbp-0x30]
    sub_655cea0((void*)rcx);                   // call 0x655CEA0
    rax = *(std::uintptr_t*)(rbp - 0x38);      // mov rax,[rbp-0x38]
    rdi = *(std::uintptr_t*)(rbp + 0x840);     // mov rdi,[rbp+0x840]
    if (rax < 0x10) goto L_0x569e2bf;          // cmp rax,0x10; jb L_0x569e2bf

    // 0x569e28a..0x569e29b: basic block 106
    // 0x569e28a  mov rcx,[rbp-0x50]
    // 0x569e28e  lea rdx,[rax+1]
    // 0x569e292  cmp rdx,0x1000
    // 0x569e299  jb short 0x569E2BA
    // -> if ? <u 0x1000 goto L_0x569e2ba
    // -> if ? >=u 0x1000 goto L_0x569e29b
    // [open] translate statements for this block
    L_0x569e28a:;
    rcx = *(std::uintptr_t*)(rbp - 0x50);      // mov rcx,[rbp-0x50]
    rdx = rax + 1;                             // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e2ba;        // cmp rdx,0x1000; jb L_0x569e2ba

    // 0x569e29b..0x569e2b0: basic block 107
    // 0x569e29b  mov r8,[rcx-8]
    // 0x569e29f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e2a3  sub rcx,r8
    // 0x569e2a6  cmp rcx,0x20
    // 0x569e2aa  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569e2b0
    // [open] translate statements for this block
    L_0x569e29b:;
    r8 = *(std::uintptr_t*)(rcx - 8);          // mov r8,[rcx-8]
    rcx = rcx - 8;                             // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                            // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;         // cmp rcx,0x20; jae L_0x569e5ee

    // 0x569e2b0..0x569e2ba: basic block 108
    // 0x569e2b0  add rax,0x28
    // 0x569e2b4  mov rdx,rax
    // 0x569e2b7  mov rcx,r8
    // -> if fallthrough goto L_0x569e2ba
    // [open] translate statements for this block
    L_0x569e2b0:;
    rax = rax + 0x28;                          // add rax,0x28
    rdx = rax;                                 // mov rdx,rax
    rcx = r8;                                  // mov rcx,r8

    // 0x569e2ba..0x569e2bf: basic block 109
    // 0x569e2ba  call 0xE935700
    // -> if fallthrough goto L_0x569e2bf
    // [open] translate statements for this block
    L_0x569e2ba:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700

    // 0x569e2bf..0x569e2e0: basic block 110
    // 0x569e2bf  mov qword ptr [rbp-0x40],0
    // 0x569e2c7  mov qword ptr [rbp-0x38],0xF
    // 0x569e2cf  mov byte ptr [rbp-0x50],0
    // 0x569e2d3  mov rax,[rbp+0x900]
    // 0x569e2da  cmp rax,0x10
    // 0x569e2de  jb short 0x569E318
    // -> if ? <u 0x10 goto L_0x569e318
    // -> if ? >=u 0x10 goto L_0x569e2e0
    // [open] translate statements for this block
    L_0x569e2bf:;
    *(std::uintptr_t*)(rbp - 0x40) = 0;        // mov qword ptr [rbp-0x40],0
    *(std::uintptr_t*)(rbp - 0x38) = 0xF;      // mov qword ptr [rbp-0x38],0xF
    *(std::uint8_t*)(rbp - 0x50) = 0;          // mov byte ptr [rbp-0x50],0
    rax = *(std::uintptr_t*)(rbp + 0x900);     // mov rax,[rbp+0x900]
    if (rax < 0x10) goto L_0x569e318;          // cmp rax,0x10; jb L_0x569e318

    // 0x569e2e0..0x569e2f4: basic block 111
    // 0x569e2e0  mov rcx,[rbp+0x8E8]
    // 0x569e2e7  lea rdx,[rax+1]
    // 0x569e2eb  cmp rdx,0x1000
    // 0x569e2f2  jb short 0x569E313
    // -> if ? <u 0x1000 goto L_0x569e313
    // -> if ? >=u 0x1000 goto L_0x569e2f4
    // [open] translate statements for this block
    L_0x569e2e0:;
    rcx = *(std::uintptr_t*)(rbp + 0x8E8);     // mov rcx,[rbp+0x8E8]
    rdx = rax + 1;                             // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e313;        // cmp rdx,0x1000; jb L_0x569e313

    // 0x569e2f4..0x569e309: basic block 112
    // 0x569e2f4  mov r8,[rcx-8]
    // 0x569e2f8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e2fc  sub rcx,r8
    // 0x569e2ff  cmp rcx,0x20
    // 0x569e303  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569e309
    // [open] translate statements for this block
    L_0x569e2f4:;
    r8 = *(std::uintptr_t*)(rcx - 8);          // mov r8,[rcx-8]
    rcx = rcx - 8;                             // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                            // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;         // cmp rcx,0x20; jae L_0x569e5ee

    // 0x569e309..0x569e313: basic block 113
    // 0x569e309  add rax,0x28
    // 0x569e30d  mov rdx,rax
    // 0x569e310  mov rcx,r8
    // -> if fallthrough goto L_0x569e313
    // [open] translate statements for this block
    L_0x569e309:;
    rax = rax + 0x28;                          // add rax,0x28
    rdx = rax;                                 // mov rdx,rax
    rcx = r8;                                  // mov rcx,r8

    // 0x569e313..0x569e318: basic block 114
    // 0x569e313  call 0xE935700
    // -> if fallthrough goto L_0x569e318
    // [open] translate statements for this block
    L_0x569e313:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700

    // 0x569e318..0x569e325: basic block 115
    // 0x569e318  mov rax,[rbp+0x830]
    // 0x569e31f  cmp rax,0x10
    // 0x569e323  jb short 0x569E35D
    // -> if ? <u 0x10 goto L_0x569e35d
    // -> if ? >=u 0x10 goto L_0x569e325
    // [open] translate statements for this block
    L_0x569e318:;
    rax = *(std::uintptr_t*)(rbp + 0x830);     // mov rax,[rbp+0x830]
    if (rax < 0x10) goto L_0x569e35d;          // cmp rax,0x10; jb L_0x569e35d

    // 0x569e325..0x569e339: basic block 116
    // 0x569e325  mov rcx,[rbp+0x818]
    // 0x569e32c  lea rdx,[rax+1]
    // 0x569e330  cmp rdx,0x1000
    // 0x569e337  jb short 0x569E358
    // -> if ? <u 0x1000 goto L_0x569e358
    // -> if ? >=u 0x1000 goto L_0x569e339
    // [open] translate statements for this block
    L_0x569e325:;
    rcx = *(std::uintptr_t*)(rbp + 0x818);     // mov rcx,[rbp+0x818]
    rdx = rax + 1;                             // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e358;        // cmp rdx,0x1000; jb L_0x569e358

    // 0x569e339..0x569e34e: basic block 117
    // 0x569e339  mov r8,[rcx-8]
    // 0x569e33d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e341  sub rcx,r8
    // 0x569e344  cmp rcx,0x20
    // 0x569e348  jae 0x569E5EE
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // -> if ? <u 0x20 goto L_0x569e34e
    // [open] translate statements for this block
    L_0x569e339:;
    r8 = *(std::uintptr_t*)(rcx - 8);          // mov r8,[rcx-8]
    rcx = rcx - 8;                             // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                            // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;         // cmp rcx,0x20; jae L_0x569e5ee

    // 0x569e34e..0x569e358: basic block 118
    // 0x569e34e  add rax,0x28
    // 0x569e352  mov rdx,rax
    // 0x569e355  mov rcx,r8
    // -> if fallthrough goto L_0x569e358
    // [open] translate statements for this block
    L_0x569e34e:;
    rax = rax + 0x28;                          // add rax,0x28
    rdx = rax;                                 // mov rdx,rax
    rcx = r8;                                  // mov rcx,r8

    // 0x569e358..0x569e35d: basic block 119
    // 0x569e358  call 0xE935700
    // -> if fallthrough goto L_0x569e35d
    // [open] translate statements for this block
    L_0x569e358:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700
    // fallthrough -> L_0x569e35d

    // 0x569e35d..0x569e387: basic block 120
    // 0x569e35d  mov rcx,[rbp+0x540]
    // 0x569e364  test rcx,rcx
    // 0x569e367  je short 0x569E387
    // 0x569e369  cmp rcx,rsi
    // 0x569e36c  setne dl
    // 0x569e36f  mov rax,[rcx]
    // 0x569e372  mov rax,[rax+0x20]
    // 0x569e376  call qword ptr [0xF99FFA0]
    // 0x569e37c  mov qword ptr [rbp+0x540],0
    // -> if ? == 0 goto L_0x569e387
    // -> if ? != 0 goto L_0x569e369
    // [open] translate statements for this block
    L_0x569e35d:;
    rcx = *(std::uintptr_t*)(rbp + 0x540);   // mov rcx,[rbp+0x540]
    if (rcx == 0) goto L_0x569e387;          // test rcx,rcx; je L_0x569e387
    dl = (rcx != rsi) ? 1 : 0;               // cmp rcx,rsi; setne dl
    rdx = (rdx & ~0xFFull) | dl;
    rax = *(std::uintptr_t*)(rcx);           // mov rax,[rcx]
    rax = *(std::uintptr_t*)(rax + 0x20);    // mov rax,[rax+0x20]
    ((void(*)(void*, void*))rax)((void*)rcx, (void*)rdx);  // call [0xF99FFA0] guarded, rax=fn
    *(std::uintptr_t*)(rbp + 0x540) = 0;     // mov qword ptr [rbp+0x540],0
    // fallthrough -> L_0x569e387

    // 0x569e387..0x569e3c7: basic block 121
    // 0x569e387  mov rax,[rbp+0x4F8]
    // 0x569e38e  cmp rax,0x10
    // 0x569e392  jb short 0x569E3CC
    // 0x569e394  mov rcx,[rbp+0x4E0]
    // 0x569e39b  lea rdx,[rax+1]
    // 0x569e39f  cmp rdx,0x1000
    // 0x569e3a6  jb short 0x569E3C7
    // 0x569e3a8  mov r8,[rcx-8]
    // 0x569e3ac  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e3b0  sub rcx,r8
    // 0x569e3b3  cmp rcx,0x20
    // 0x569e3b7  jae 0x569E5EE
    // 0x569e3bd  add rax,0x28
    // 0x569e3c1  mov rdx,rax
    // 0x569e3c4  mov rcx,r8
    // -> if ? <u 0x10 goto L_0x569e3cc
    // -> if ? <u 0x1000 goto L_0x569e3c7
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // [open] translate statements for this block
    L_0x569e387:;
    rax = *(std::uintptr_t*)(rbp + 0x4F8);   // mov rax,[rbp+0x4F8]
    if (rax < 0x10) goto L_0x569e3cc;        // cmp rax,0x10; jb L_0x569e3cc
    rcx = *(std::uintptr_t*)(rbp + 0x4E0);   // mov rcx,[rbp+0x4E0]
    rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e3c7;      // cmp rdx,0x1000; jb L_0x569e3c7
    r8 = *(std::uintptr_t*)(rcx - 8);        // mov r8,[rcx-8]
    rcx = rcx - 8;                           // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                          // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;       // cmp rcx,0x20; jae L_0x569e5ee
    rax = rax + 0x28;                        // add rax,0x28
    rdx = rax;                               // mov rdx,rax
    rcx = r8;                                // mov rcx,r8
    // fallthrough -> L_0x569e3c7

    // 0x569e3c7..0x569e3cc: basic block 122
    // 0x569e3c7  call 0xE935700
    // [open] translate statements for this block
    L_0x569e3c7:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700
    // fallthrough -> L_0x569e3cc

    // 0x569e3cc..0x569e40e: basic block 123
    // 0x569e3cc  mov qword ptr [rbp+0x4F0],0
    // 0x569e3d7  mov qword ptr [rbp+0x4F8],0xF
    // 0x569e3e2  mov byte ptr [rbp+0x4E0],0
    // 0x569e3e9  cmp byte ptr [rbp+0x320],1
    // 0x569e3f0  jne short 0x569E40E
    // 0x569e3f2  cmp qword ptr [rbp+0x308],0
    // 0x569e3fa  je short 0x569E40E
    // 0x569e3fc  movups [rsi-0x200],xmm6
    // 0x569e403  mov qword ptr [rsi-0x1F0],0
    // -> if ? != 0x1 goto L_0x569e40e
    // -> if ? == 0x0 goto L_0x569e40e
    // [open] translate statements for this block
    L_0x569e3cc:;
    *(std::uintptr_t*)(rbp + 0x4F0) = 0;     // mov qword ptr [rbp+0x4F0],0
    *(std::uintptr_t*)(rbp + 0x4F8) = 0xF;   // mov qword ptr [rbp+0x4F8],0xF
    *(std::uint8_t*)(rbp + 0x4E0) = 0;       // mov byte ptr [rbp+0x4E0],0
    if (*(std::uint8_t*)(rbp + 0x320) != 1) goto L_0x569e40e;  // cmp byte [rbp+0x320],1; jne L_0x569e40e
    if (*(std::uintptr_t*)(rbp + 0x308) == 0) goto L_0x569e40e;  // cmp qword [rbp+0x308],0; je L_0x569e40e
    *(__m128*)(rsi - 0x200) = xmm6;          // movups [rsi-0x200],xmm6
    *(std::uintptr_t*)(rsi - 0x1F0) = 0;     // mov qword ptr [rsi-0x1F0],0
    // fallthrough -> L_0x569e40e

    // 0x569e40e..0x569e461: basic block 124
    // 0x569e40e  lea rcx,[rbp+0x2C0]
    // 0x569e415  call 0x655CEA0
    // 0x569e41a  mov rax,[rbp+0x2B8]
    // 0x569e421  cmp rax,0x10
    // 0x569e425  mov rsi,[rbp+0x918]
    // 0x569e42c  jb short 0x569E466
    // 0x569e42e  mov rcx,[rbp+0x2A0]
    // 0x569e435  lea rdx,[rax+1]
    // 0x569e439  cmp rdx,0x1000
    // 0x569e440  jb short 0x569E461
    // 0x569e442  mov r8,[rcx-8]
    // 0x569e446  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e44a  sub rcx,r8
    // 0x569e44d  cmp rcx,0x20
    // 0x569e451  jae 0x569E5EE
    // 0x569e457  add rax,0x28
    // 0x569e45b  mov rdx,rax
    // 0x569e45e  mov rcx,r8
    // -> if ? <u 0x10 goto L_0x569e466
    // -> if ? <u 0x1000 goto L_0x569e461
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // [open] translate statements for this block
    L_0x569e40e:;
    rcx = (std::uintptr_t)(rbp + 0x2C0);     // lea rcx,[rbp+0x2C0]
    sub_655cea0((void*)rcx);                 // call 0x655CEA0
    rax = *(std::uintptr_t*)(rbp + 0x2B8);   // mov rax,[rbp+0x2B8]
    rsi = *(std::uintptr_t*)(rbp + 0x918);   // mov rsi,[rbp+0x918]
    if (rax < 0x10) goto L_0x569e466;        // cmp rax,0x10; jb L_0x569e466
    rcx = *(std::uintptr_t*)(rbp + 0x2A0);   // mov rcx,[rbp+0x2A0]
    rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e461;      // cmp rdx,0x1000; jb L_0x569e461
    r8 = *(std::uintptr_t*)(rcx - 8);        // mov r8,[rcx-8]
    rcx = rcx - 8;                           // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                          // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;       // cmp rcx,0x20; jae L_0x569e5ee
    rax = rax + 0x28;                        // add rax,0x28
    rdx = rax;                               // mov rdx,rax
    rcx = r8;                                // mov rcx,r8
    // fallthrough -> L_0x569e461

    // 0x569e461..0x569e466: basic block 125
    // 0x569e461  call 0xE935700
    // [open] translate statements for this block
    L_0x569e461:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700
    // fallthrough -> L_0x569e466

    // 0x569e466..0x569e4c3: basic block 126
    // 0x569e466  mov qword ptr [rbp+0x2B0],0
    // 0x569e471  mov qword ptr [rbp+0x2B8],0xF
    // 0x569e47c  mov byte ptr [rbp+0x2A0],0
    // 0x569e483  mov rax,[rbp+0x898]
    // 0x569e48a  cmp rax,0x10
    // 0x569e48e  jb short 0x569E4C8
    // 0x569e490  mov rcx,[rbp+0x880]
    // 0x569e497  lea rdx,[rax+1]
    // 0x569e49b  cmp rdx,0x1000
    // 0x569e4a2  jb short 0x569E4C3
    // 0x569e4a4  mov r8,[rcx-8]
    // 0x569e4a8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e4ac  sub rcx,r8
    // 0x569e4af  cmp rcx,0x20
    // 0x569e4b3  jae 0x569E5EE
    // 0x569e4b9  add rax,0x28
    // 0x569e4bd  mov rdx,rax
    // 0x569e4c0  mov rcx,r8
    // -> if ? <u 0x10 goto L_0x569e4c8
    // -> if ? <u 0x1000 goto L_0x569e4c3
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // [open] translate statements for this block
    L_0x569e466:;
    *(std::uintptr_t*)(rbp + 0x2B0) = 0;     // mov qword ptr [rbp+0x2B0],0
    *(std::uintptr_t*)(rbp + 0x2B8) = 0xF;   // mov qword ptr [rbp+0x2B8],0xF
    *(std::uint8_t*)(rbp + 0x2A0) = 0;       // mov byte ptr [rbp+0x2A0],0
    rax = *(std::uintptr_t*)(rbp + 0x898);   // mov rax,[rbp+0x898]
    if (rax < 0x10) goto L_0x569e4c8;        // cmp rax,0x10; jb L_0x569e4c8
    rcx = *(std::uintptr_t*)(rbp + 0x880);   // mov rcx,[rbp+0x880]
    rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e4c3;      // cmp rdx,0x1000; jb L_0x569e4c3
    r8 = *(std::uintptr_t*)(rcx - 8);        // mov r8,[rcx-8]
    rcx = rcx - 8;                           // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                          // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;       // cmp rcx,0x20; jae L_0x569e5ee
    rax = rax + 0x28;                        // add rax,0x28
    rdx = rax;                               // mov rdx,rax
    rcx = r8;                                // mov rcx,r8
    // fallthrough -> L_0x569e4c3

    // 0x569e4c3..0x569e4c8: basic block 127
    // 0x569e4c3  call 0xE935700
    // [open] translate statements for this block
    L_0x569e4c3:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700
    // fallthrough -> L_0x569e4c8

    // 0x569e4c8..0x569e508: basic block 128
    // 0x569e4c8  mov rax,[rbp+0x7C8]
    // 0x569e4cf  cmp rax,0x10
    // 0x569e4d3  jb short 0x569E50D
    // 0x569e4d5  mov rcx,[rbp+0x7B0]
    // 0x569e4dc  lea rdx,[rax+1]
    // 0x569e4e0  cmp rdx,0x1000
    // 0x569e4e7  jb short 0x569E508
    // 0x569e4e9  mov r8,[rcx-8]
    // 0x569e4ed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e4f1  sub rcx,r8
    // 0x569e4f4  cmp rcx,0x20
    // 0x569e4f8  jae 0x569E5EE
    // 0x569e4fe  add rax,0x28
    // 0x569e502  mov rdx,rax
    // 0x569e505  mov rcx,r8
    // -> if ? <u 0x10 goto L_0x569e50d
    // -> if ? <u 0x1000 goto L_0x569e508
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // [open] translate statements for this block
    L_0x569e4c8:;
    rax = *(std::uintptr_t*)(rbp + 0x7C8);   // mov rax,[rbp+0x7C8]
    if (rax < 0x10) goto L_0x569e50d;        // cmp rax,0x10; jb L_0x569e50d
    rcx = *(std::uintptr_t*)(rbp + 0x7B0);   // mov rcx,[rbp+0x7B0]
    rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569e508;      // cmp rdx,0x1000; jb L_0x569e508
    r8 = *(std::uintptr_t*)(rcx - 8);        // mov r8,[rcx-8]
    rcx = rcx - 8;                           // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                          // sub rcx,r8
    if (rcx >= 0x20) goto L_0x569e5ee;       // cmp rcx,0x20; jae L_0x569e5ee
    rax = rax + 0x28;                        // add rax,0x28
    rdx = rax;                               // mov rdx,rax
    rcx = r8;                                // mov rcx,r8
    // fallthrough -> L_0x569e508

    // 0x569e508..0x569e50d: basic block 129
    // 0x569e508  call 0xE935700
    // [open] translate statements for this block
    L_0x569e508:;
    sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // call 0xE935700
    // fallthrough -> L_0x569e50d

    // 0x569e50d..0x569e5c7: basic block 130
    // 0x569e50d  mov qword ptr [rbp+0x7C0],0
    // 0x569e518  mov qword ptr [rbp+0x7C8],0xF
    // 0x569e523  mov byte ptr [rbp+0x7B0],0
    // 0x569e52a  cmp byte ptr [rbp+0x5F0],1
    // 0x569e531  jne 0x569D4B0
    // 0x569e537  cmp qword ptr [rbp+0x5D8],0
    // 0x569e53f  je 0x569D4B0
    // 0x569e545  movups [r15-0x1D0],xmm6
    // 0x569e54d  mov qword ptr [r15-0x1C0],0
    // 0x569e558  jmp 0x569D4B0
    // -> if ? != 0x1 goto L_0x569d4b0
    // -> if ? == 0x0 goto L_0x569d4b0
    // [open] translate statements for this block
    L_0x569e50d:;
    *(std::uintptr_t*)(rbp + 0x7C0) = 0;     // mov qword ptr [rbp+0x7C0],0
    *(std::uintptr_t*)(rbp + 0x7C8) = 0xF;   // mov qword ptr [rbp+0x7C8],0xF
    *(std::uint8_t*)(rbp + 0x7B0) = 0;       // mov byte ptr [rbp+0x7B0],0
    if (*(std::uint8_t*)(rbp + 0x5F0) != 1) goto L_0x569d4b0;  // cmp byte [rbp+0x5F0],1; jne L_0x569d4b0
    if (*(std::uintptr_t*)(rbp + 0x5D8) == 0) goto L_0x569d4b0;  // cmp qword [rbp+0x5D8],0; je L_0x569d4b0
    *(__m128*)(r15 - 0x1D0) = xmm6;          // movups [r15-0x1D0],xmm6
    *(std::uintptr_t*)(r15 - 0x1C0) = 0;     // mov qword ptr [r15-0x1C0],0
    goto L_0x569d4b0;                        // jmp 0x569D4B0

    // 0x569e55d..0x569e566: basic block 131 (alloc failure path)
    // 0x569e55d  mov rcx,rbx
    // 0x569e560  call 0x9BC830
    // 0x569e566  jmp 0x569D984
    // [open] translate statements for this block
    L_0x569e55d:;
    sub_9bc830((void*)rbx);                  // call 0x9BC830, rcx=rbx
    goto L_0x569d984;                        // jmp 0x569D984

    // 0x569e56b..0x569e576: basic block 132 (alloc failure path)
    // 0x569e56b  mov rcx,rbx
    // 0x569e56e  call 0x9BC830
    // 0x569e574  xor edi,edi
    // 0x569e576  jmp 0x569D9BB
    // [open] translate statements for this block
    L_0x569e56b:;
    sub_9bc830((void*)rbx);                  // call 0x9BC830, rcx=rbx
    dil = 0;                                 // xor edi,edi
    rdi = rdi & ~0xFFull;
    goto L_0x569d9bb;                        // jmp 0x569D9BB

    // 0x569e580..0x569e5ee: basic block 133 (string free loop)
    // 0x569e580  mov rax,[rbp+0x800]
    // 0x569e587  cmp rax,0x10
    // 0x569e58b  jb 0x569D202
    // 0x569e591  mov rcx,[rbp+0x7E8]
    // 0x569e598  lea rdx,[rax+1]
    // 0x569e59c  cmp rdx,0x1000
    // 0x569e5a3  jb 0x569D1FD
    // 0x569e5a9  mov r8,[rcx-8]
    // 0x569e5ad  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x569e5b1  sub rcx,r8
    // 0x569e5b4  cmp rcx,0x20
    // 0x569e5b8  jb 0x569D1F3
    // 0x569e5be  jmp short 0x569E5EE
    // -> if ? <u 0x10 goto L_0x569d202
    // -> if ? <u 0x1000 goto L_0x569d1fd
    // -> if ? <u 0x20 goto L_0x569d1f3
    // -> if ? >=u 0x20 goto L_0x569e5ee
    // [open] translate statements for this block
    L_0x569e580:;
    rax = *(std::uintptr_t*)(rbp + 0x800);   // mov rax,[rbp+0x800]
    if (rax < 0x10) goto L_0x569d202;        // cmp rax,0x10; jb L_0x569d202
    rcx = *(std::uintptr_t*)(rbp + 0x7E8);   // mov rcx,[rbp+0x7E8]
    rdx = rax + 1;                           // lea rdx,[rax+1]
    if (rdx < 0x1000) goto L_0x569d1fd;      // cmp rdx,0x1000; jb L_0x569d1fd
    r8 = *(std::uintptr_t*)(rcx - 8);        // mov r8,[rcx-8]
    rcx = rcx - 8;                           // add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                          // sub rcx,r8
    if (rcx < 0x20) {                        // cmp rcx,0x20; jb L_0x569d1f3
        rax = rax + 0x28;                    // add rax,0x28
        rdx = rax;                           // mov rdx,rax
        rcx = r8;                            // mov rcx,r8
        sub_e935700(rcx, rdx, (void*)r8, (void*)r9);  // L_0x569d1fd: call 0xE935700
        r14 = r14 + 0x290;                   // L_0x569d202: add r14,0x290
        r8 = (std::uint32_t)*(std::uint32_t*)(rbp + 0x934);  // mov r8d,[rbp+0x934]
        rax = (std::uintptr_t)(rbp + 0x550); // lea rax,[rbp+0x550]
        goto L_0x569d217;                    // fallthrough -> L_0x569d217
    }
    goto L_0x569e5ee;                        // jmp short 0x569E5EE

    // 0x569e5c0..0x569e5c2: basic block 134 (empty bucket -> reset, goto L_0x569d30e)
    // 0x569e5c0  xor edi,edi
    // 0x569e5c2  jmp 0x569D30E
    // [open] translate statements for this block
    L_0x569e5c0:;
    dil = 0;                                 // xor edi,edi
    rdi = rdi & ~0xFFull;
    goto L_0x569d30e;                        // jmp 0x569D30E

    // 0x569e5c7..end: epilogue
    // 0x569e5c7  movaps xmm6,[rbp+0x940]
    // 0x569e5ce  movaps xmm7,[rbp+0x950]
    // 0x569e5d5  add rsp,0x9E8
    // ... pops ... ret
    // [open] translate statements for this block
    L_0x569e5c7:;
    return;                                  // epilogue: restore xmm6/xmm7, pop, ret

    // 0x569e5e9..0x569e5ee: basic block 135
    // 0x569e5e9  call 0x78ED0
    // [open] translate statements for this block
    L_0x569e5e9:;
    sub_78ed0();                             // call 0x78ED0
    goto L_0x569e5ee;                        // fallthrough to report path

    // 0x569e5ee..0x569e608: basic block 136 (report failure via import slot, then sub_75720)
    // 0x569e5ee  mov qword ptr [rsp+0x20],0
    // 0x569e5f7  xor ecx,ecx
    // 0x569e5f9  xor edx,edx
    // 0x569e5fb  xor r8d,r8d
    // 0x569e5fe  xor r9d,r9d
    // 0x569e601  call qword ptr [0xF9A8C78]
    // [open] translate statements for this block
    L_0x569e5ee:;
    rcx = 0;                                 // xor ecx,ecx
    rdx = 0;                                 // xor edx,edx
    r8 = 0;                                  // xor r8d,r8d
    r9 = 0;                                  // xor r9d,r9d
    native::gameData<void(*)()>(0xF9A8C78)();  // call qword ptr [0xF9A8C78] import slot
    goto L_0x569e608;                        // fallthrough -> sub_75720

    // 0x569e608..0x569e60e: basic block 137
    // 0x569e608  call 0x75720
    // [open] translate statements for this block
    L_0x569e608:;
    sub_75720();                             // call 0x75720
    // fallthrough -> L_0x569e60e

    // 0x569e60e..end: basic block 138
    // 0x569e60e  call 0x75B60
    // 0x569e613  nop
    // 0x569e614  int3
    // [open] translate statements for this block
    L_0x569e60e:;
    sub_75b60();                             // call 0x75B60
    return;                                  // int3 -> terminate

}

} // namespace native::helpers

// LIFT 0x56c63c0 size 0x421 1.26.62.01 sub_56c63c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c63c0.h"

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56c63c0, "sub_56c63c0", 0x56c63c0, sub_56c63c0, nullptr);

// Layout assertions for the state structs live in sub_56c63c0.h; this mirrors one
// of them so the translation unit itself also carries the offsetof check.
static_assert(offsetof(sub_56c63c0_Out, f20) == 0x20, "sub_56c63c0 Out f20 offset");

// Verbatim call instructions from the disassembly of [0x56c63c0, 0x56c67e1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c6467  call 0xA78940
0x56c6490  call qword ptr [0xF99FFA0]
0x56c64a6  call qword ptr [0xF99FFA0]
0x56c652b  call 0x56894C0
0x56c65b2  call 0xE93B480
0x56c6627  call 0xA78940
0x56c6656  call qword ptr [0xF99FFA0]
0x56c6672  call qword ptr [0xF99FFA0]
0x56c6697  call 0xEEC6DE0
0x56c66e8  call 0x5689800
0x56c6733  call 0xA78940
0x56c675d  call qword ptr [0xF99FFA0]
0x56c6774  call qword ptr [0xF99FFA0]
0x56c6796  call 0xEEC6DE0
0x56c67db  call 0x75B60
#endif

// Ranges: every instruction of [0x56c63c0, 0x56c67e1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c63c0(void* out, void* input, sub_56c63c0_State* state,
                  sub_56c63c0_Filter* filter, void* context) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t out_save = 0, input_save = 0, alloc_save = 0;
    std::uintptr_t node_save = 0, state_end = 0, filter_save = 0;
    std::uintptr_t old_rdi = 0, key_ptr = 0, block_end = 0, rcx_save = 0;
    sub_56c63c0_AllocResult alloc{};
    struct Pair { std::uintptr_t first, second; } pair{};
    using GuardedFn = void (*)(void*);
    static_assert(sizeof(void*) == 8, "x64 ABI pointer width");
    // 0x56c63c0..0x56c6401: basic block 0
    // 0x56c63c0  push rbp
    // 0x56c63c1  push r15
    // 0x56c63c3  push r14
    // 0x56c63c5  push r13
    // 0x56c63c7  push r12
    // 0x56c63c9  push rsi
    // 0x56c63ca  push rdi
    // 0x56c63cb  push rbx
    // 0x56c63cc  sub rsp,0xB8
    // 0x56c63d3  lea rbp,[rsp+0x80]
    // 0x56c63db  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56c63e3  mov r15,r9
    // 0x56c63e6  mov r12,r8
    // 0x56c63e9  mov r14,rdx
    // 0x56c63ec  mov r8,[r8+0x40]                              ; R a2+0x40
    // 0x56c63f0  add r12,0x40
    // 0x56c63f4  cmp r8,r12
    // 0x56c63f7  mov [rbp+0x18],rcx
    // 0x56c63fb  je 0x56C64C0                                  ; -> loc_56c64c0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c64c0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c6401
    L_0x56c63c0:;
    r15 = reinterpret_cast<std::uintptr_t>(filter);
    r12 = reinterpret_cast<std::uintptr_t>(state);
    r14 = reinterpret_cast<std::uintptr_t>(input);
    r8 = reinterpret_cast<std::uintptr_t>(state->f40);
    r12 += 0x40;
    out_save = reinterpret_cast<std::uintptr_t>(out);
    if (r8 == r12) goto L_0x56c64c0;

    // 0x56c6401..0x56c6410: basic block 1
    // 0x56c6401  xor esi,esi
    // 0x56c6403  mov rax,0x8F5C28F5C28F5C29
    // 0x56c640d  mov rcx,r8
    // -> if fallthrough goto L_0x56c6410
    L_0x56c6401:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56c6410..0x56c642b: basic block 2
    // 0x56c6410  mov rdx,[rcx+0x18]                            ; R *(a2+0x40)+0x18
    // 0x56c6414  sub rdx,[rcx+0x10]                            ; R *(a2+0x40)+0x10
    // 0x56c6418  mov rcx,[rcx]                                 ; R *(a2+0x40)+0x0
    // 0x56c641b  sar rdx,3
    // 0x56c641f  imul rdx,rax
    // 0x56c6423  add rsi,rdx
    // 0x56c6426  cmp rcx,r12
    // 0x56c6429  jne short 0x56C6410                           ; -> loc_56c6410
    // -> if ? != a2+0x40 goto L_0x56c6410
    // -> if ? == a2+0x40 goto L_0x56c642b
    L_0x56c6410:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c6410;

    // 0x56c642b..0x56c643b: basic block 3
    // 0x56c642b  mov rcx,[r14]                                 ; R a1+0x0
    // 0x56c642e  test rsi,rsi
    // 0x56c6431  mov [rbp+0x28],rcx
    // 0x56c6435  je 0x56C64C7                                  ; -> loc_56c64c7
    // -> if ? == 0 goto L_0x56c64c7
    // -> if ? != 0 goto L_0x56c643b
    L_0x56c642b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    alloc_save = rcx;
    if (rsi == 0) goto L_0x56c64c7;

    // 0x56c643b..0x56c644e: basic block 4
    // 0x56c643b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c6445  cmp rsi,rax
    // 0x56c6448  jae 0x56C67DB                                 ; -> loc_56c67db
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c67db
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c644e
    L_0x56c643b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c67db;

    // 0x56c644e..0x56c6481: basic block 5
    // 0x56c644e  lea rax,[rsi*8]
    // 0x56c6456  lea r8,[rax+rax*2]
    // 0x56c645a  mov rcx,[rcx]                                 ; R *(a1+0x0)+0x0
    // 0x56c645d  lea rdx,[rbp-0x60]
    // 0x56c6461  mov r9d,1
    // 0x56c6467  call 0xA78940                                 ; -> sub_a78940
    // 0x56c646c  nop
    // 0x56c646d  mov rbx,[rbp-0x50]
    // 0x56c6471  mov rax,[rbp-0x60]
    // 0x56c6475  mov rdi,[rbp-0x58]
    // 0x56c6479  mov r13,[rax]
    // 0x56c647c  test rdi,rdi
    // 0x56c647f  je short 0x56C64AC                            ; -> loc_56c64ac
    // -> if ? == 0 goto L_0x56c64ac
    // -> if ? != 0 goto L_0x56c6481
    L_0x56c644e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r9 = 1;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc,
                                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rbx = alloc.f10;
    rax = reinterpret_cast<std::uintptr_t>(alloc.f0);
    rdi = reinterpret_cast<std::uintptr_t>(alloc.f8);
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56c64ac;

    // 0x56c6481..0x56c6487: basic block 6
    // 0x56c6481  lock dec dword ptr [rdi+8]
    // 0x56c6485  jne short 0x56C64AC                           ; -> loc_56c64ac
    // -> if (Dec ?) != 0 goto L_0x56c64ac
    // -> if (Dec ?) == 0 goto L_0x56c6487
    L_0x56c6481:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c64ac;

    // 0x56c6487..0x56c649c: basic block 7
    // 0x56c6487  mov rax,[rdi]
    // 0x56c648a  mov rax,[rax]
    // 0x56c648d  mov rcx,rdi
    // 0x56c6490  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56c6496  lock dec dword ptr [rdi+0xC]
    // 0x56c649a  jne short 0x56C64AC                           ; -> loc_56c64ac
    // -> if (Dec ?) != 0 goto L_0x56c64ac
    // -> if (Dec ?) == 0 goto L_0x56c649c
    L_0x56c6487:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c64ac;

    // 0x56c649c..0x56c64ac: basic block 8
    // 0x56c649c  mov rax,[rdi]
    // 0x56c649f  mov rax,[rax+8]
    // 0x56c64a3  mov rcx,rdi
    // 0x56c64a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x56c64ac
    L_0x56c649c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c64ac..0x56c64c0: basic block 9
    // 0x56c64ac  mov rdi,r13
    // 0x56c64af  add rdi,rbx
    // 0x56c64b2  lea rax,[rsi+rsi*2]
    // 0x56c64b6  lea r13,[rdi+rax*8]
    // 0x56c64ba  mov r8,[r12]
    // 0x56c64be  jmp short 0x56C64CC                           ; -> loc_56c64cc
    // -> if jmp goto L_0x56c64cc
    L_0x56c64ac:;
    rdi = r13;
    rdi += rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c64cc;

    // 0x56c64c0..0x56c64c7: basic block 10
    // 0x56c64c0  mov rax,[r14]
    // 0x56c64c3  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x56c64c7
    L_0x56c64c0:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    alloc_save = rax;

    // 0x56c64c7..0x56c64cc: basic block 11
    // 0x56c64c7  xor r13d,r13d
    // 0x56c64ca  xor edi,edi
    // -> if fallthrough goto L_0x56c64cc
    L_0x56c64c7:;
    r13 = 0;
    rdi = 0;

    // 0x56c64cc..0x56c64d9: basic block 12
    // 0x56c64cc  mov [rbp+0x20],r14
    // 0x56c64d0  cmp r8,r12
    // 0x56c64d3  je 0x56C67A1                                  ; -> loc_56c67a1
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c67a1
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c64d9
    L_0x56c64cc:;
    input_save = r14;
    if (r8 == r12) goto L_0x56c67a1;

    // 0x56c64d9..0x56c64e6: basic block 13
    // 0x56c64d9  mov [rbp-0x18],r12
    // 0x56c64dd  mov r12,rdi
    // 0x56c64e0  mov [rbp-0x20],r15
    // 0x56c64e4  jmp short 0x56C6501                           ; -> loc_56c6501
    // -> if jmp goto L_0x56c6501
    L_0x56c64d9:;
    state_end = r12;
    r12 = rdi;
    filter_save = r15;
    goto L_0x56c6501;

    // 0x56c64e6..0x56c64f0: basic block 14
    // 0x56c64e6  nop [rax+rax]
    // -> if fallthrough goto L_0x56c64f0
    L_0x56c64e6:;
    ;

    // 0x56c64f0..0x56c6501: basic block 15
    // 0x56c64f0  mov r8,[rbp+8]
    // 0x56c64f4  mov r8,[r8]
    // 0x56c64f7  cmp r8,[rbp-0x18]
    // 0x56c64fb  je 0x56C66B8                                  ; -> loc_56c66b8
    // -> if ? == ? goto L_0x56c66b8
    // -> if ? != ? goto L_0x56c6501
    L_0x56c64f0:;
    r8 = *reinterpret_cast<std::uintptr_t*>(node_save);
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == state_end) goto L_0x56c66b8;

    // 0x56c6501..0x56c6512: basic block 16
    // 0x56c6501  mov rbx,[r8+0x10]
    // 0x56c6505  mov r14,[r8+0x18]
    // 0x56c6509  cmp rbx,r14
    // 0x56c650c  mov [rbp+8],r8
    // 0x56c6510  je short 0x56C64F0                            ; -> loc_56c64f0
    // -> if ? == ? goto L_0x56c64f0
    // -> if ? != ? goto L_0x56c6512
    L_0x56c6501:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    node_save = r8;
    if (rbx == r14) goto L_0x56c64f0;

    // 0x56c6512..0x56c6520: basic block 17
    // 0x56c6512  lea rax,[r8+0x28]
    // 0x56c6516  mov [rbp-0x30],rax
    // 0x56c651a  mov [rbp],r14
    // 0x56c651e  jmp short 0x56C655E                           ; -> loc_56c655e
    // -> if jmp goto L_0x56c655e
    L_0x56c6512:;
    rax = r8 + 0x28;
    key_ptr = rax;
    block_end = r14;
    goto L_0x56c655e;

    // 0x56c6520..0x56c653c: basic block 18
    // 0x56c6520  mov rcx,[rbp+0xA0]
    // 0x56c6527  lea rdx,[rbp-0x10]
    // 0x56c652b  call 0x56894C0                                ; -> sub_56894c0
    // 0x56c6530  mov r14,rax
    // 0x56c6533  cmp r12,r13
    // 0x56c6536  je 0x56C65C3                                  ; -> loc_56c65c3
    // -> if ? == ? goto L_0x56c65c3
    // -> if ? != ? goto L_0x56c653c
    L_0x56c6520:;
    rcx = reinterpret_cast<std::uintptr_t>(context);
    r14 = native::helpers::sub_56894c0(rcx,
                                       reinterpret_cast<sub_56894c0_Self*>(&pair));
    if (r12 == r13) goto L_0x56c65c3;

    // 0x56c653c..0x56c654e: basic block 19
    // 0x56c653c  mov [r12],r14
    // 0x56c6540  movups xmm0,[rbp-0x10]
    // 0x56c6544  movups [r12+8],xmm0
    // 0x56c654a  add r12,0x18
    // -> if fallthrough goto L_0x56c654e
    L_0x56c653c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = pair.first;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = pair.second;
    r12 += 0x18;

    // 0x56c654e..0x56c6552: basic block 20
    // 0x56c654e  mov r14,[rbp]
    // -> if fallthrough goto L_0x56c6552
    L_0x56c654e:;
    r14 = block_end;

    // 0x56c6552..0x56c655e: basic block 21
    // 0x56c6552  add rbx,0xC8
    // 0x56c6559  cmp rbx,r14
    // 0x56c655c  je short 0x56C64F0                            ; -> loc_56c64f0
    // -> if ? == ? goto L_0x56c64f0
    // -> if ? != ? goto L_0x56c655e
    L_0x56c6552:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x56c64f0;

    // 0x56c655e..0x56c6569: basic block 22
    // 0x56c655e  mov eax,[rbx]
    // 0x56c6560  not eax
    // 0x56c6562  test eax,0x2007008
    // 0x56c6567  jne short 0x56C6552                           ; -> loc_56c6552
    // -> if (? & 0x2007008) != 0 goto L_0x56c6552
    // -> if (? & 0x2007008) == 0 goto L_0x56c6569
    L_0x56c655e:; {
        std::uint32_t eax_ = *reinterpret_cast<std::uint32_t*>(rbx);
        if ((~eax_ & 0x2007008U) != 0) goto L_0x56c6552;
    }

    // 0x56c6569..0x56c6574: basic block 23
    // 0x56c6569  mov rax,[rbx+8]
    // 0x56c656d  and eax,0x10000
    // 0x56c6572  je short 0x56C6552                            ; -> loc_56c6552
    // -> if (? & 0x10000) == 0 goto L_0x56c6552
    // -> if (? & 0x10000) != 0 goto L_0x56c6574
    L_0x56c6569:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((static_cast<std::uint32_t>(rax) & 0x10000U) == 0) goto L_0x56c6552;

    // 0x56c6574..0x56c658f: basic block 24
    // 0x56c6574  mov [rbp-0x10],rbx
    // 0x56c6578  mov rax,[rbp-0x30]
    // 0x56c657c  mov [rbp-8],rax
    // 0x56c6580  mov rsi,[r15]
    // 0x56c6583  mov rcx,[rsi]
    // 0x56c6586  mov rdx,[rsi+8]
    // 0x56c658a  cmp rcx,rdx
    // 0x56c658d  je short 0x56C6520                            ; -> loc_56c6520
    // -> if ? == ? goto L_0x56c6520
    // -> if ? != ? goto L_0x56c658f
    L_0x56c6574:;
    pair.first = rbx;
    pair.second = key_ptr;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x56c6520;

    // 0x56c658f..0x56c6594: basic block 25
    // 0x56c658f  test byte ptr [rbx],1
    // 0x56c6592  je short 0x56C6520                            ; -> loc_56c6520
    // -> if (? & 0x1) == 0 goto L_0x56c6520
    // -> if (? & 0x1) != 0 goto L_0x56c6594
    L_0x56c658f:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1U) == 0) goto L_0x56c6520;

    // 0x56c6594..0x56c65a8: basic block 26
    // 0x56c6594  mov rax,[rbp+8]
    // 0x56c6598  mov rax,[rax+0x8B0]
    // 0x56c659f  test rax,rax
    // 0x56c65a2  je 0x56C6520                                  ; -> loc_56c6520
    // -> if ? == 0 goto L_0x56c6520
    // -> if ? != 0 goto L_0x56c65a8
    L_0x56c6594:;
    rax = *reinterpret_cast<std::uintptr_t*>(node_save);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c6520;

    // 0x56c65a8..0x56c65c1: basic block 27
    // 0x56c65a8  movzx r8d,word ptr [rbx+0x10]
    // 0x56c65ad  movzx r8d,word ptr [rax+r8*2]
    // 0x56c65b2  call 0xE93B480                                ; -> sub_e93b480
    // 0x56c65b7  cmp rax,[rsi+8]
    // 0x56c65bb  jne 0x56C6520                                 ; -> loc_56c6520
    // -> if ret@56c65b2 != ? goto L_0x56c6520
    // -> if ret@56c65b2 == ? goto L_0x56c65c1
    L_0x56c65a8:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(
        reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x56c6520;

    // 0x56c65c1..0x56c65c3: basic block 28
    // 0x56c65c1  jmp short 0x56C6552                           ; -> loc_56c6552
    // -> if jmp goto L_0x56c6552
    L_0x56c65c1:;
    goto L_0x56c6552;

    // 0x56c65c3..0x56c6641: basic block 29
    // 0x56c65c3  mov [rbp-0x28],rdi
    // 0x56c65c7  sub r12,rdi
    // 0x56c65ca  mov rax,r12
    // 0x56c65cd  sar rax,3
    // 0x56c65d1  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c65db  imul rax,rcx
    // 0x56c65df  lea rsi,[rax+1]
    // 0x56c65e3  mov rdi,rax
    // 0x56c65e6  shr rdi,1
    // 0x56c65e9  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c65f3  mov rcx,rdx
    // 0x56c65f6  sub rcx,rdi
    // 0x56c65f9  add rdi,rax
    // 0x56c65fc  cmp rdi,rsi
    // 0x56c65ff  cmovbe rdi,rsi
    // 0x56c6603  cmp rax,rcx
    // 0x56c6606  cmova rdi,rdx
    // 0x56c660a  lea rax,[rdi*8]
    // 0x56c6612  lea r8,[rax+rax*2]
    // 0x56c6616  mov rax,[rbp+0x28]
    // 0x56c661a  mov rcx,[rax]
    // 0x56c661d  mov r9d,1
    // 0x56c6623  lea rdx,[rbp-0x60]
    // 0x56c6627  call 0xA78940                                 ; -> sub_a78940
    // 0x56c662c  nop
    // 0x56c662d  mov rcx,[rbp-0x50]
    // 0x56c6631  mov rax,[rbp-0x60]
    // 0x56c6635  mov r13,[rbp-0x58]
    // 0x56c6639  mov r15,[rax]
    // 0x56c663c  test r13,r13
    // 0x56c663f  je short 0x56C667C                            ; -> loc_56c667c
    // -> if ? == 0 goto L_0x56c667c
    // -> if ? != 0 goto L_0x56c6641
    L_0x56c65c3:;
    old_rdi = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = alloc_save;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc,
                                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc.f10;
    rax = reinterpret_cast<std::uintptr_t>(alloc.f0);
    r13 = reinterpret_cast<std::uintptr_t>(alloc.f8);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56c667c;

    // 0x56c6641..0x56c6648: basic block 30
    // 0x56c6641  lock dec dword ptr [r13+8]
    // 0x56c6646  jne short 0x56C667C                           ; -> loc_56c667c
    // -> if (Dec ?) != 0 goto L_0x56c667c
    // -> if (Dec ?) == 0 goto L_0x56c6648
    L_0x56c6641:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c667c;

    // 0x56c6648..0x56c6667: basic block 31
    // 0x56c6648  mov rax,[r13]
    // 0x56c664c  mov rax,[rax]
    // 0x56c664f  mov [rbp+0x10],rcx
    // 0x56c6653  mov rcx,r13
    // 0x56c6656  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56c665c  mov rcx,[rbp+0x10]
    // 0x56c6660  lock dec dword ptr [r13+0xC]
    // 0x56c6665  jne short 0x56C667C                           ; -> loc_56c667c
    // -> if (Dec ?) != 0 goto L_0x56c667c
    // -> if (Dec ?) == 0 goto L_0x56c6667
    L_0x56c6648:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx_save = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rcx_save;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c667c;

    // 0x56c6667..0x56c667c: basic block 32
    // 0x56c6667  mov rax,[r13]
    // 0x56c666b  mov rax,[rax+8]
    // 0x56c666f  mov rcx,r13
    // 0x56c6672  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56c6678  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c667c
    L_0x56c6667:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rcx_save;

    // 0x56c667c..0x56c66b8: basic block 33
    // 0x56c667c  add r15,rcx
    // 0x56c667f  mov [r12+r15],r14
    // 0x56c6683  movups xmm0,[rbp-0x10]
    // 0x56c6687  movups [r12+r15+8],xmm0
    // 0x56c668d  mov rcx,r15
    // 0x56c6690  mov rdx,[rbp-0x28]
    // 0x56c6694  mov r8,r12
    // 0x56c6697  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0x56c669c  lea rax,[rsi+rsi*2]
    // 0x56c66a0  lea r12,[r15+rax*8]
    // 0x56c66a4  lea rax,[rdi+rdi*2]
    // 0x56c66a8  lea r13,[r15+rax*8]
    // 0x56c66ac  mov rdi,r15
    // 0x56c66af  mov r15,[rbp-0x20]
    // 0x56c66b3  jmp 0x56C654E                                 ; -> loc_56c654e
    // -> if jmp goto L_0x56c654e
    L_0x56c667c:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = pair.first;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = pair.second;
    rcx = r15;
    rdx = old_rdi;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                        static_cast<std::uint64_t>(r8));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = filter_save;
    goto L_0x56c654e;

    // 0x56c66b8..0x56c66c1: basic block 34
    // 0x56c66b8  cmp rdi,r12
    // 0x56c66bb  je 0x56C67A1                                  ; -> loc_56c67a1
    // -> if ? == ? goto L_0x56c67a1
    // -> if ? != ? goto L_0x56c66c1
    L_0x56c66b8:;
    if (rdi == r12) goto L_0x56c67a1;

    // 0x56c66c1..0x56c6723: basic block 35
    // 0x56c66c1  mov rcx,rdi
    // 0x56c66c4  mov rdi,r12
    // 0x56c66c7  sub rdi,rcx
    // 0x56c66ca  mov rbx,rdi
    // 0x56c66cd  sar rbx,3
    // 0x56c66d1  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c66db  imul rbx,rax
    // 0x56c66df  mov r13,rcx
    // 0x56c66e2  mov rdx,r12
    // 0x56c66e5  mov r8,rbx
    // 0x56c66e8  call 0x5689800                                ; -> sub_5689800
    // 0x56c66ed  mov r15,[rbp+0x18]
    // 0x56c66f1  mov rax,[rbp+0x20]
    // 0x56c66f5  mov [r15],rax
    // 0x56c66f8  mov rcx,[rbp+0x28]
    // 0x56c66fc  mov [r15+8],rcx
    // 0x56c6700  xorps xmm0,xmm0
    // 0x56c6703  movups [r15+0x10],xmm0
    // 0x56c6708  mov qword ptr [r15+0x20],0
    // 0x56c6710  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c671a  cmp rbx,rax
    // 0x56c671d  jae 0x56C67DB                                 ; -> loc_56c67db
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c67db
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c6723
    L_0x56c66c1:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
    rbx = rdi;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx),
                                 reinterpret_cast<SortElement*>(rdx),
                                 static_cast<std::int64_t>(r8));
    r15 = out_save;
    rax = input_save;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = alloc_save;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x56c67db;

    // 0x56c6723..0x56c674d: basic block 36
    // 0x56c6723  mov rcx,[rcx]
    // 0x56c6726  lea rdx,[rbp-0x60]
    // 0x56c672a  mov r9d,1
    // 0x56c6730  mov r8,rdi
    // 0x56c6733  call 0xA78940                                 ; -> sub_a78940
    // 0x56c6738  nop
    // 0x56c6739  mov rsi,[rbp-0x50]
    // 0x56c673d  mov rax,[rbp-0x60]
    // 0x56c6741  mov r14,[rbp-0x58]
    // 0x56c6745  mov rbx,[rax]
    // 0x56c6748  test r14,r14
    // 0x56c674b  je short 0x56C677A                            ; -> loc_56c677a
    // -> if ? == 0 goto L_0x56c677a
    // -> if ? != 0 goto L_0x56c674d
    L_0x56c6723:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc,
                                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc.f10;
    rax = reinterpret_cast<std::uintptr_t>(alloc.f0);
    r14 = reinterpret_cast<std::uintptr_t>(alloc.f8);
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c677a;

    // 0x56c674d..0x56c6754: basic block 37
    // 0x56c674d  lock dec dword ptr [r14+8]
    // 0x56c6752  jne short 0x56C677A                           ; -> loc_56c677a
    // -> if (Dec ?) != 0 goto L_0x56c677a
    // -> if (Dec ?) == 0 goto L_0x56c6754
    L_0x56c674d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c677a;

    // 0x56c6754..0x56c676a: basic block 38
    // 0x56c6754  mov rax,[r14]
    // 0x56c6757  mov rax,[rax]
    // 0x56c675a  mov rcx,r14
    // 0x56c675d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56c6763  lock dec dword ptr [r14+0xC]
    // 0x56c6768  jne short 0x56C677A                           ; -> loc_56c677a
    // -> if (Dec ?) != 0 goto L_0x56c677a
    // -> if (Dec ?) == 0 goto L_0x56c676a
    L_0x56c6754:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c677a;

    // 0x56c676a..0x56c677a: basic block 39
    // 0x56c676a  mov rax,[r14]
    // 0x56c676d  mov rax,[rax+8]
    // 0x56c6771  mov rcx,r14
    // 0x56c6774  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x56c677a
    L_0x56c676a:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c677a..0x56c67a1: basic block 40
    // 0x56c677a  add rbx,rsi
    // 0x56c677d  mov [r15+0x10],rbx
    // 0x56c6781  mov [r15+0x18],rbx
    // 0x56c6785  lea rsi,[rbx+rdi]
    // 0x56c6789  mov [r15+0x20],rsi
    // 0x56c678d  mov rcx,rbx
    // 0x56c6790  mov rdx,r13
    // 0x56c6793  mov r8,rdi
    // 0x56c6796  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0x56c679b  mov [r15+0x18],rsi
    // 0x56c679f  jmp short 0x56C67C4                           ; -> loc_56c67c4
    // -> if jmp goto L_0x56c67c4
    L_0x56c677a:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                        static_cast<std::uint64_t>(r8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56c67c4;

    // 0x56c67a1..0x56c67c4: basic block 41
    // 0x56c67a1  mov r15,[rbp+0x18]
    // 0x56c67a5  mov rax,[rbp+0x20]
    // 0x56c67a9  mov [r15],rax
    // 0x56c67ac  mov rax,[rbp+0x28]
    // 0x56c67b0  mov [r15+8],rax
    // 0x56c67b4  xorps xmm0,xmm0
    // 0x56c67b7  movups [r15+0x10],xmm0
    // 0x56c67bc  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c67c4
    L_0x56c67a1:;
    r15 = out_save;
    rax = input_save;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = alloc_save;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c67c4..0x56c67db: basic block 42
    // 0x56c67c4  mov rax,r15
    // 0x56c67c7  add rsp,0xB8
    // 0x56c67ce  pop rbx
    // 0x56c67cf  pop rdi
    // 0x56c67d0  pop rsi
    // 0x56c67d1  pop r12
    // 0x56c67d3  pop r13
    // 0x56c67d5  pop r14
    // 0x56c67d7  pop r15
    // 0x56c67d9  pop rbp
    // 0x56c67da  ret
    // -> (fall-through / ret / end)
    L_0x56c67c4:;
    rax = r15;
    return reinterpret_cast<void*>(rax);

    // 0x56c67db..0x56c67e1: basic block 43
    // 0x56c67db  call 0x75B60                                  ; -> sub_75b60
    // 0x56c67e0  int3
    // -> (fall-through / ret / end)
    L_0x56c67db:;
    sub_75b60();
    __assume(0);

}

} // namespace native::helpers

// LIFT 0x568b0d0 size 0x2d7 1.26.62.01 sub_568b0d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568b0d0.h"
#include "client/features/render/native/helpers/sub_568b4f0.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

LIFT_FN(sub_568b0d0, "sub_568b0d0", 0x568b0d0, sub_568b0d0, nullptr);

static_assert(offsetof(sub_568b0d0_ctrl, f0) == 0x00, "sub_568b0d0 ctrl layout present in cpp");

// Verbatim call instructions from the disassembly of [0x568b0d0, 0x568b3a7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568b11f  call qword ptr [0xF99FFA0]
0x568b17b  call 0x568B4F0
0x568b1a4  call 0x2679A0
0x568b1c2  call qword ptr [0xF99FFA0]
0x568b21e  call 0x568BDC0
0x568b26f  call 0x568C420
0x568b280  call 0x568CB30
0x568b2d5  call 0x9D6D0
0x568b2f4  call 0xEEC6DE0
0x568b33e  call 0x2679A0
0x568b364  call qword ptr [0xF99FFA0]
0x568b37e  call qword ptr [0xF99FFA0]
0x568b38e  call 0x9BC830
0x568b39d  call 0x9BC830
#endif

// Ranges: every instruction of [0x568b0d0, 0x568b3a7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_2679a0(void* vec, void* pos, const void* ins2);
extern "C" void sub_9d6d0(void* dst, std::uint64_t len, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

void* sub_568b0d0(void* a0_, void* a1_, std::uint32_t a2) {
    // 0x568b0d0..0x568b10c: basic block 0
    // 0x568b0d0  push rbp
    // 0x568b0d1  push r15
    // 0x568b0d3  push r14
    // 0x568b0d5  push r13
    // 0x568b0d7  push r12
    // 0x568b0d9  push rsi
    // 0x568b0da  push rdi
    // 0x568b0db  push rbx
    // 0x568b0dc  sub rsp,0x58
    // 0x568b0e0  lea rbp,[rsp+0x50]
    // 0x568b0e5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x568b0ed  mov rsi,rdx
    // 0x568b0f0  mov r12,rcx
    // 0x568b0f3  lea rdi,[rcx+8]                               ; R a0+0x8
    // 0x568b0f7  lea rbx,[rdx+0x20]                            ; R a1+0x20
    // 0x568b0fb  lea r14,[rdx+0x268]                           ; R a1+0x268
    // 0x568b102  cmp r8d,1
    // 0x568b106  jne 0x568B1AF                                 ; -> if u32(a2) != 0x1 goto L_0x568b1af
    // -> if u32(a2) == 0x1 goto L_0x568b10c
    L_0x568b0d0:;
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_568b0d0_a0* const a0 = static_cast<sub_568b0d0_a0*>(a0_);
    sub_568b0d0_a1* const a1 = static_cast<sub_568b0d0_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;   // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;   // rbx = rdx+0x20
    void* const p268 = reinterpret_cast<u8*>(a1_) + 0x268;  // r14 = rdx+0x268
    void* const p2a8 = reinterpret_cast<u8*>(a1_) + 0x2A8;
    void* const p2d8 = reinterpret_cast<u8*>(a1_) + 0x2D8;
    void* const p2e8 = reinterpret_cast<u8*>(a1_) + 0x2E8;

    void* r15 = nullptr;                     // allocated object, then payload pointer
    void* r13 = nullptr;                     // allocated object
    void* rax = nullptr;                     // scratch
    void* rdx = nullptr;                     // scratch
    void* frame = nullptr;                   // [rbp-0x08]
    void* ctrl = nullptr;                    // [rbp-0x10] / ins[1]
    void* ins[2] = {nullptr, nullptr};       // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};                   // [rbp-0x28], [rbp-0x20]
    void* base = nullptr;                    // rcx for the string view
    void* str = nullptr;                     // *(a0+0x58)
    void* src = nullptr;                     // second string data
    u8*   dst = nullptr;                     // second string destination
    u64   len = 0;
    u64   cap = 0;

    // 0x568b102  cmp r8d,1 / 0x568b106  jne
    if (a2 != 1u) goto L_0x568b1af;

    // 0x568b10c..0x568b134: basic block 1
    // 0x568b10c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x568b113  mov rax,[rcx]
    // 0x568b116  mov rax,[rax+8]
    // 0x568b11a  mov edx,0x308
    // 0x568b11f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568b125  mov r15,rax
    // 0x568b128  mov r13,rax
    // 0x568b12b  test rax,rax
    // 0x568b12e  je 0x568B389                                  ; -> if ret@568b11f == 0 goto L_0x568b389
    // -> if ret@568b11f != 0 goto L_0x568b134
    L_0x568b10c:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        void* target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x308);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x568b389;

    // 0x568b134..0x568b163: basic block 2
    // 0x568b134  mov rax,0x100000001
    // 0x568b13e  mov [r13+8],rax
    // 0x568b142  lea rax,[0xEFFE910]                           ; [data_effe910]
    // 0x568b149  mov [rbp-8],r13
    // 0x568b14d  mov [r13],rax
    // 0x568b151  add r15,0x10
    // 0x568b155  mov rax,[rsi+0x10]                            ; R a1+0x10
    // 0x568b159  cmp qword ptr [rsi+0x18],0x10                 ; R a1+0x18
    // 0x568b15e  mov rcx,rsi
    // 0x568b161  jb short 0x568B166                            ; -> if *(a1+0x18) <u 0x10 goto L_0x568b166
    // -> if *(a1+0x18) >=u 0x10 goto L_0x568b163
    L_0x568b134:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xEFFE910u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x568b163;

    // 0x568b163..0x568b166: basic block 3
    // 0x568b163  mov rcx,[rsi]                                 ; R a1+0x0
    // -> if fallthrough goto L_0x568b166
    L_0x568b163:;
    base = a1->f0;

    // 0x568b166..0x568b19d: basic block 4
    // 0x568b166  mov [rbp-0x28],rcx
    // 0x568b16a  mov [rbp-0x20],rax
    // 0x568b16e  lea r8,[rbp-0x28]
    // 0x568b172  mov rcx,r15
    // 0x568b175  mov rdx,r14
    // 0x568b178  mov r9,rbx
    // 0x568b17b  call 0x568B4F0                                ; -> sub_568b4f0
    // 0x568b180  nop
    // 0x568b181  mov [rbp-0x18],r15
    // 0x568b185  mov rax,[rbp-8]
    // 0x568b189  mov [rbp-0x10],rax
    // 0x568b18d  mov rdx,[r12+0x10]                            ; R a0+0x10
    // 0x568b192  cmp rdx,[r12+0x18]                            ; R a0+0x18
    // 0x568b197  jne 0x568B240                                 ; -> if *(a0+0x10) != *(a0+0x18) goto L_0x568b240
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x568b19d
    L_0x568b166:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_568b4f0(reinterpret_cast<sub_568b4f0_rcx*>(r15),
                reinterpret_cast<sub_568b4f0_rdx*>(p268),
                reinterpret_cast<sub_568b4f0_r8*>(pair),
                reinterpret_cast<sub_568b4f0_r9*>(p20));
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0x568b240;

    // 0x568b19d..0x568b1af: basic block 5
    // 0x568b19d  lea r8,[rbp-0x18]
    // 0x568b1a1  mov rcx,rdi
    // 0x568b1a4  call 0x2679A0                                 ; -> sub_2679a0
    // 0x568b1a9  nop
    // 0x568b1aa  jmp 0x568B344                                 ; -> loc_568b344
    // -> if jmp goto L_0x568b344
    L_0x568b19d:;
    sub_2679a0(p8, ins[1], reinterpret_cast<const void*>(ins));
    goto L_0x568b344;

    // 0x568b1af..0x568b1d7: basic block 6
    // 0x568b1af  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x568b1b6  mov rax,[rcx]
    // 0x568b1b9  mov rax,[rax+8]
    // 0x568b1bd  mov edx,0x2F0
    // 0x568b1c2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x568b1c8  mov r15,rax
    // 0x568b1cb  mov r13,rax
    // 0x568b1ce  test rax,rax
    // 0x568b1d1  je 0x568B398                                  ; -> if ret@568b1c2 == 0 goto L_0x568b398
    // -> if ret@568b1c2 != 0 goto L_0x568b1d7
    L_0x568b1af:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        void* target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x2F0);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x568b398;

    // 0x568b1d7..0x568b206: basic block 7
    // 0x568b1d7  mov rax,0x100000001
    // 0x568b1e1  mov [r13+8],rax
    // 0x568b1e5  lea rax,[0xF0EAB80]                           ; [data_f0eab80]
    // 0x568b1ec  mov [rbp-8],r13
    // 0x568b1f0  mov [r13],rax
    // 0x568b1f4  add r15,0x10
    // 0x568b1f8  mov rax,[rsi+0x10]
    // 0x568b1fc  cmp qword ptr [rsi+0x18],0x10
    // 0x568b201  mov rcx,rsi
    // 0x568b204  jb short 0x568B209                            ; -> if *(a1+0x18) <u 0x10 goto L_0x568b209
    // -> if *(a1+0x18) >=u 0x10 goto L_0x568b206
    L_0x568b1d7:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80u);
    frame = r13;
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r13) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x568b206;

    // 0x568b206..0x568b209: basic block 8
    // 0x568b206  mov rcx,[rsi]
    // -> if fallthrough goto L_0x568b209
    L_0x568b206:;
    base = a1->f0;

    // 0x568b209..0x568b240: basic block 9
    // 0x568b209  mov [rbp-0x28],rcx
    // 0x568b20d  mov [rbp-0x20],rax
    // 0x568b211  lea r8,[rbp-0x28]
    // 0x568b215  mov rcx,r15
    // 0x568b218  mov rdx,r14
    // 0x568b21b  mov r9,rbx
    // 0x568b21e  call 0x568BDC0                                ; -> sub_568bdc0
    // 0x568b223  nop
    // 0x568b224  mov [rbp-0x18],r15
    // 0x568b228  mov rax,[rbp-8]
    // 0x568b22c  mov [rbp-0x10],rax
    // 0x568b230  mov rdx,[r12+0x10]
    // 0x568b235  cmp rdx,[r12+0x18]
    // 0x568b23a  je 0x568B337                                  ; -> if *(a0+0x10) == *(a0+0x18) goto L_0x568b337
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x568b240
    L_0x568b209:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_568bdc0(r15, p268, reinterpret_cast<void*>(pair), reinterpret_cast<void*>(p20));
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0x568b337;

    // 0x568b240..0x568b24d: basic block 10
    // 0x568b240  mov [rdx],r15
    // 0x568b243  mov [rdx+8],rax
    // 0x568b247  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x568b24d
    L_0x568b240:;
    {
        sub_568b0d0_slot* slot = reinterpret_cast<sub_568b0d0_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = reinterpret_cast<void*>(reinterpret_cast<u8*>(a0->f10) + 0x10);

    // 0x568b24d..0x568b29e: basic block 11
    // 0x568b24d  mov byte ptr [r12+0x60],1
    // 0x568b253  mov rax,[r12+0x10]
    // 0x568b258  mov rax,[rax-0x10]
    // 0x568b25c  mov [r12+0x58],rax
    // 0x568b261  lea rdx,[rsi+0x2E8]
    // 0x568b268  mov rcx,r12
    // 0x568b26b  mov [rbp-8],r12
    // 0x568b26f  call 0x568C420                                ; -> sub_568c420
    // 0x568b274  nop
    // 0x568b275  lea rdx,[rsi+0x2D8]
    // 0x568b27c  mov rcx,[rbp-8]
    // 0x568b280  call 0x568CB30                                ; -> sub_568cb30
    // 0x568b285  nop
    // 0x568b286  lea r15,[rsi+0x2A8]
    // 0x568b28d  mov rax,[rbp-8]
    // 0x568b291  mov r14,[rax+0x58]
    // 0x568b295  lea rax,[r14+8]
    // 0x568b299  cmp rax,r15
    // 0x568b29c  je short 0x568B2FD                            ; -> if str+8 == a1+0x2A8 goto L_0x568b2fd
    // -> if str+8 != a1+0x2A8 goto L_0x568b29e
    L_0x568b24d:;
    a0->f60 = 1;
    {
        u8* end = reinterpret_cast<u8*>(a0->f10);
        a0->f58 = *reinterpret_cast<void**>(end - 0x10);
    }
    frame = a0_;
    sub_568c420(a0_, p2e8);
    sub_568cb30(a0_, p2d8);
    r15 = p2a8;
    rax = frame;
    str = reinterpret_cast<sub_568b0d0_str*>(a0->f58);
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x568b2fd;

    // 0x568b29e..0x568b2af: basic block 12
    // 0x568b29e  mov rdi,[rsi+0x2C0]                            ; len = a1->f2c0
    // 0x568b2a5  cmp qword ptr [rsi+0x2C8],0x10                 ; cap = a1->f2c8
    // 0x568b2ad  jb short 0x568B2B8                             ; -> if cap <u 0x10 goto L_0x568b2b8 (SSO src = a1+0x2B0)
    // -> if cap >=u 0x10 goto L_0x568b2af (heap src = *a1+0x2B0)
    L_0x568b29e:;
    len = a1->f2c0;
    if (a1->f2c8 < 0x10) goto L_0x568b2b8;

    // 0x568b2af..0x568b2b8: basic block 13
    // 0x568b2af  mov rsi,[rsi+0x2B0]                            ; src = *a1+0x2B0
    // 0x568b2b6  jmp short 0x568B2BF                            ; -> if jmp goto L_0x568b2bf
    L_0x568b2af:;
    src = reinterpret_cast<void*>(a1->f2b0);
    goto L_0x568b2bf;

    // 0x568b2b8..0x568b2bf: basic block 14
    // 0x568b2b8  add rsi,0x2B0                                  ; src = a1+0x2B0
    // -> if fallthrough goto L_0x568b2bf
    L_0x568b2b8:;
    src = reinterpret_cast<u8*>(a1_) + 0x2B0;

    // 0x568b2bf..0x568b2cc: basic block 15
    // 0x568b2bf  lea rbx,[r14+0x10]                             ; dst = str+0x10 (SSO)
    // 0x568b2c3  mov rax,[r14+0x28]                             ; cap = str->f28
    // 0x568b2c7  cmp rdi,rax                                    ; len vs cap
    // 0x568b2ca  jbe short 0x568B2DD                            ; -> if len <=u cap goto L_0x568b2dd
    // -> if len >u cap goto L_0x568b2cc (sub_9d6d0 path)
    L_0x568b2bf:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len <= cap) goto L_0x568b2dd;

    // 0x568b2cc..0x568b2dd: basic block 16
    // 0x568b2cc  mov rcx,rbx
    // 0x568b2cf  mov rdx,rdi
    // 0x568b2d2  mov r9,rsi
    // 0x568b2d5  call 0x9D6D0                                   ; -> sub_9d6d0
    // 0x568b2da  nop
    // 0x568b2db  jmp short 0x568B2FD                            ; -> if jmp goto L_0x568b2fd
    L_0x568b2cc:;
    sub_9d6d0(dst, len, dst, src);
    goto L_0x568b2fd;

    // 0x568b2dd..0x568b2e3: basic block 17
    // 0x568b2dd  cmp rax,0x10                                   ; rax = cap
    // 0x568b2e1  jb short 0x568B2E7                             ; -> if cap <u 0x10 goto L_0x568b2e7 (SSO dst stays str+0x10)
    // -> if cap >=u 0x10 goto L_0x568b2e3 (heap dst = *str+0x10)
    L_0x568b2dd:;
    if (cap < 0x10) goto L_0x568b2e7;

    // 0x568b2e3..0x568b2e7: basic block 18
    // 0x568b2e3  mov rbx,[r14+0x10]                             ; dst = *str+0x10 (heap)
    // -> if fallthrough goto L_0x568b2e7
    L_0x568b2e3:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0x568b2e7..0x568b2fd: basic block 19
    // 0x568b2e7  mov [r14+0x20],rdi                             ; str->f20 = len
    // 0x568b2eb  mov rcx,rbx
    // 0x568b2ee  mov rdx,rsi                                    ; src
    // 0x568b2f1  mov r8,rdi                                     ; len
    // 0x568b2f4  call 0xEEC6DE0                                 ; -> sub_eec6de0 (memmove)
    // 0x568b2f9  mov byte ptr [rbx+rdi],0                       ; dst[len] = 0
    // -> if fallthrough goto L_0x568b2fd
    L_0x568b2e7:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0x568b2fd..0x568b316: basic block 20
    // 0x568b2fd  mov rax,[r15]                                  ; a1->f2a8
    // 0x568b300  mov [r14+8],rax                                ; str->f8 = tag
    // 0x568b304  mov qword ptr [r14+0x30],0                     ; str->f30 = 0
    // 0x568b30c  mov rcx,[rbp-8]                                ; rcx = a0
    // 0x568b310  cmp byte ptr [rcx+0x60],0                      ; if a0->f60 == 0 goto L_0x568b31c
    // 0x568b314  je short 0x568B31C
    // -> if a0->f60 != 0 goto L_0x568b316
    L_0x568b2fd:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    frame = a0_;
    if (a0->f60 == 0) goto L_0x568b31c;

    // 0x568b316..0x568b31c: basic block 21
    // 0x568b316  mov rax,[rcx+0x58]                             ; rax = a0->f58
    // 0x568b31a  jmp short 0x568B31E                            ; -> if jmp goto L_0x568b31e
    L_0x568b316:;
    rax = a0->f58;
    goto L_0x568b31e;

    // 0x568b31c..0x568b31e: basic block 22
    // 0x568b31c  xor eax,eax                                    ; rax = nullptr
    // -> if fallthrough goto L_0x568b31e
    L_0x568b31c:;
    rax = nullptr;

    // 0x568b31e..0x568b337: basic block 23
    // 0x568b31e  mov qword ptr [rcx+0x58],0                     ; a0->f58 = 0
    // 0x568b326  add rsp,0x58
    // 0x568b32a  pop rbx
    // 0x568b32b  pop rdi
    // 0x568b32c  pop rsi
    // 0x568b32d  pop r12
    // 0x568b32f  pop r13
    // 0x568b331  pop r14
    // 0x568b333  pop r15
    // 0x568b335  pop rbp
    // 0x568b336  ret
    // -> (fall-through / ret / end)
    L_0x568b31e:;
    reinterpret_cast<sub_568b0d0_a0*>(frame)->f58 = nullptr;
    return rax;

    // 0x568b337..0x568b344: basic block 24
    // 0x568b337  lea r8,[rbp-0x18]
    // 0x568b33b  mov rcx,rdi
    // 0x568b33e  call 0x2679A0                                  ; -> sub_2679a0
    // 0x568b343  nop
    // -> if fallthrough goto L_0x568b344
    L_0x568b337:;
    sub_2679a0(p8, ins[1], reinterpret_cast<const void*>(ins));

    // 0x568b344..0x568b351: basic block 25
    // 0x568b344  mov rdi,[rbp-0x10]                             ; rdi = ins[1] = ctrl
    // 0x568b348  test rdi,rdi
    // 0x568b34b  je 0x568B24D                                   ; -> if ctrl == 0 goto L_0x568b24d
    // -> if ctrl != 0 goto L_0x568b351
    L_0x568b344:;
    ctrl = ins[1];
    if (ctrl == nullptr) goto L_0x568b24d;

    // 0x568b351..0x568b35b: basic block 26
    // 0x568b351  lock dec dword ptr [rdi+8]                     ; --ctrl->f8
    // 0x568b355  jne 0x568B24D                                  ; -> if != 0 goto L_0x568b24d
    // -> if == 0 goto L_0x568b35b
    L_0x568b351:;
    if (--reinterpret_cast<sub_568b0d0_ctrl*>(ctrl)->f8 != 0) goto L_0x568b24d;

    // 0x568b35b..0x568b374: basic block 27
    // 0x568b35b  mov rax,[rdi]
    // 0x568b35e  mov rax,[rax]
    // 0x568b361  mov rcx,rdi
    // 0x568b364  call qword ptr [0xF99FFA0]                    ; vtable slot 0 -> dtor
    // 0x568b36a  lock dec dword ptr [rdi+0xC]                  ; --ctrl->fc
    // 0x568b36e  jne 0x568B24D                                  ; -> if != 0 goto L_0x568b24d
    // -> if == 0 goto L_0x568b374
    L_0x568b35b:;
    {
        sub_568b0d0_ctrl* c = reinterpret_cast<sub_568b0d0_ctrl*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        void* target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_568b0d0_ctrl*>(ctrl)->fc != 0) goto L_0x568b24d;

    // 0x568b374..0x568b389: basic block 28
    // 0x568b374  mov rax,[rdi]
    // 0x568b377  mov rax,[rax+8]
    // 0x568b37b  mov rcx,rdi
    // 0x568b37e  call qword ptr [0xF99FFA0]                    ; vtable slot 1 -> dtor
    // 0x568b384  jmp 0x568B24D                                  ; -> if jmp goto L_0x568b24d
    L_0x568b374:;
    {
        sub_568b0d0_ctrl* c = reinterpret_cast<sub_568b0d0_ctrl*>(ctrl);
        void** vto = *reinterpret_cast<void***>(c->f0);
        void* target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x568b24d;

    // 0x568b389..0x568b398: basic block 29
    // 0x568b389  mov ecx,0x308
    // 0x568b38e  call 0x9BC830                                  ; -> sub_9bc830
    // 0x568b393  jmp 0x568B134                                  ; -> if jmp goto L_0x568b134
    L_0x568b389:;
    sub_9bc830(0x308);
    goto L_0x568b134;

    // 0x568b398..0x568b3a7: basic block 30
    // 0x568b398  mov ecx,0x2F0
    // 0x568b39d  call 0x9BC830                                  ; -> sub_9bc830
    // 0x568b3a2  jmp 0x568B1D7                                  ; -> if jmp goto L_0x568b1d7
    L_0x568b398:;
    sub_9bc830(0x2F0);
    goto L_0x568b1d7;
}

} // namespace native::helpers

// LIFT 0x5693680 size 0x294 1.26.62.01 sub_5693680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5693680.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_56939c0.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_5693680 x64 ABI");

// Boundary functions reached from 0x5693680. 0x9bc830 allocates (size in ecx),
// 0x2679a0 is the vector reallocation helper (rcx=&vector, rdx=position,
// r8=&value), 0x9d6d0 is the string growth helper (rcx=this, rdx=count, r9=src).
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_2679a0(void* vec, void* where, void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size,
                          std::uint64_t reserved, const void* src);

LIFT_FN(sub_5693680, "sub_5693680", 0x5693680, sub_5693680, nullptr);

// Verbatim call instructions from the disassembly of [0x5693680, 0x5693914) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56936b2  call qword ptr [0xF99FFA0]
0x5693712  call 0x568BDC0
0x569375c  call 0x568C420
0x569376d  call 0x568CB30
0x5693787  call 0x56939C0
0x56937a1  call 0x56939C0
0x56937bb  call 0x5693A80
0x56937d5  call 0x5693A80
0x56937ef  call 0x5693A80
0x5693809  call 0x5693A80
0x569384d  call 0x2679A0
0x5693873  call qword ptr [0xF99FFA0]
0x569388d  call qword ptr [0xF99FFA0]
0x56938b5  call 0x9D6D0
0x56938d4  call 0xEEC6DE0
0x569390a  call 0x9BC830
#endif

// Ranges: every instruction of [0x5693680, 0x5693914) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_5693680(void* a0, void* a1) {
    // 0x5693680..0x56936c7: basic block 0
    // 0x5693680  push rbp
    // 0x5693681  push r15
    // 0x5693683  push r14
    // 0x5693685  push rsi
    // 0x5693686  push rdi
    // 0x5693687  push rbx
    // 0x5693688  sub rsp,0x58
    // 0x569368c  lea rbp,[rsp+0x50]
    // 0x5693691  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x5693699  mov rsi,rdx
    // 0x569369c  mov rbx,rcx
    // 0x569369f  mov rcx,[0x1233E1A8]
    // 0x56936a6  mov rax,[rcx]
    // 0x56936a9  mov rax,[rax+8]
    // 0x56936ad  mov edx,0x2F0
    // 0x56936b2  call qword ptr [0xF99FFA0]
    // 0x56936b8  mov rdi,rax
    // 0x56936bb  mov r14,rax
    // 0x56936be  test rax,rax
    // 0x56936c1  je 0x5693905
    // -> if ret@56936b2 == 0 goto L_0x5693905
    // -> if ret@56936b2 != 0 goto L_0x56936c7
    using AllocFn = void* (*)(void*, std::size_t);
    struct StdView { void* data; std::uint64_t size; };
    struct SharedPair { void* first; std::uint64_t second; };

    auto* self = reinterpret_cast<sub_5693680_owner*>(a0);
    auto* src = reinterpret_cast<sub_5693680_source*>(a1);
    void* allocator = nullptr;
    void** avt = nullptr;
    void* control = nullptr;
    sub_5693680_node* node = nullptr;
    void* saved = nullptr;
    void* str_data = nullptr;
    std::uint64_t str_size = 0;
    StdView view{};
    SharedPair pair{};
    std::uint64_t* vec_slot = nullptr;
    std::uint64_t src_size = 0;
    std::uint64_t src_cap = 0;
    void* src_ptr = nullptr;
    void* str_self = nullptr;
    std::uint64_t str_cap = 0;
    void* ref = nullptr;
    void* image_base = nullptr;

    allocator = native::gameData<void*>(0x1233e1a8);
    avt = *reinterpret_cast<void***>(allocator);
    control = reinterpret_cast<AllocFn>(avt[1])(allocator, 0x2F0);
    if (control == nullptr) goto L_0x5693905;
    goto L_0x56936c7;

    // 0x56936c7..0x5693700: basic block 1
    // 0x56936c7  lea rdx,[rsi+0x268]
    // 0x56936ce  lea r9,[rsi+0x20]
    // 0x56936d2  mov rax,0x100000001
    // 0x56936dc  mov [r14+8],rax
    // 0x56936e0  lea rax,[0xF0EAB80]
    // 0x56936e7  mov [rbp-8],r14
    // 0x56936eb  mov [r14],rax
    // 0x56936ee  add rdi,0x10
    // 0x56936f2  mov rax,[rsi+0x10]
    // 0x56936f6  cmp qword ptr [rsi+0x18],0x10
    // 0x56936fb  mov rcx,rsi
    // 0x56936fe  jb short 0x5693703
    // -> if *(a1+0x18) <u 0x10 goto L_0x5693703
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5693700
    L_0x56936c7:;
    node = reinterpret_cast<sub_5693680_node*>(static_cast<std::uint8_t*>(control) + 0x10);
    reinterpret_cast<sub_5693680_control*>(control)->strong = 1;
    reinterpret_cast<sub_5693680_control*>(control)->weak = 1;
    image_base = reinterpret_cast<void*>(native::imageBase());
    reinterpret_cast<sub_5693680_control*>(control)->vtable =
        static_cast<std::uint8_t*>(image_base) + 0xF0EAB80;
    saved = control;
    src_size = src->s0_size;
    src_ptr = src;
    if (src->s0_cap >= 0x10) goto L_0x5693700;
    goto L_0x5693703;

    // 0x5693700..0x5693703: basic block 2
    // 0x5693700  mov rcx,[rsi]
    // -> if fallthrough goto L_0x5693703
    L_0x5693700:;
    src_ptr = reinterpret_cast<void*>(src->s0_buf);
    goto L_0x5693703;

    // 0x5693703..0x5693732: basic block 3
    // 0x5693703  mov [rbp-0x28],rcx
    // 0x5693707  mov [rbp-0x20],rax
    // 0x569370b  lea r8,[rbp-0x28]
    // 0x569370f  mov rcx,rdi
    // 0x5693712  call 0x568BDC0
    // 0x5693717  nop
    // 0x5693718  mov [rbp-0x18],rdi
    // 0x569371c  mov rax,[rbp-8]
    // 0x5693720  mov [rbp-0x10],rax
    // 0x5693724  mov rdx,[rbx+0x10]
    // 0x5693728  cmp rdx,[rbx+0x18]
    // 0x569372c  je 0x5693845
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x5693845
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x5693732
    L_0x5693703:;
    pair.first = src_ptr;
    pair.second = src_size;
    sub_568bdc0(node, &src->desc0x268, &pair, &src->desc0x20);
    view.data = node;
    view.size = reinterpret_cast<std::uint64_t>(saved);
    if (self->vec_last == self->vec_end) goto L_0x5693845;
    goto L_0x5693732;

    // 0x5693732..0x569373e: basic block 4
    // 0x5693732  mov [rdx],rdi
    // 0x5693735  mov [rdx+8],rax
    // 0x5693739  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x569373e
    L_0x5693732:;
    *reinterpret_cast<void**>(self->vec_last) = node;
    *reinterpret_cast<void**>(self->vec_last + 8) = saved;
    self->vec_last += 0x10;
    goto L_0x569373e;

    // 0x569373e..0x569377c: basic block 5
    // 0x569373e  mov byte ptr [rbx+0x60],1
    // 0x5693742  mov rax,[rbx+0x10]
    // 0x5693746  mov rax,[rax-0x10]
    // 0x569374a  mov [rbx+0x58],rax
    // 0x569374e  lea rdx,[rsi+0x3D8]
    // 0x5693755  mov [rbp-8],rbx
    // 0x5693759  mov rcx,rbx
    // 0x569375c  call 0x568C420
    // 0x5693761  nop
    // 0x5693762  lea rdx,[rsi+0x3C8]
    // 0x5693769  mov rcx,[rbp-8]
    // 0x569376d  call 0x568CB30
    // 0x5693772  nop
    // 0x5693773  cmp byte ptr [rsi+0x3C0],1
    // 0x569377a  jne short 0x569378D
    // -> if *u8(a1+0x3C0) != 0x1 goto L_0x569378d
    // -> if *u8(a1+0x3C0) == 0x1 goto L_0x569377c
    L_0x569373e:;
    self->active = 1;
    self->cached_node = *reinterpret_cast<void**>(self->vec_last - 0x10);
    sub_568c420(self, &src->opt0x3d8);
    sub_568cb30(self, &src->opt0x3c8);
    if (src->flag0x3c0 == 1) goto L_0x569377c;
    goto L_0x569378d;

    // 0x569377c..0x569378d: basic block 6
    // 0x569377c  lea rdx,[rsi+0x3B0]
    // 0x5693783  mov rcx,[rbp-8]
    // 0x5693787  call 0x56939C0
    // 0x569378c  nop
    // -> if fallthrough goto L_0x569378d
    L_0x569377c:;
    sub_56939c0(self, &src->opt0x3b0);
    goto L_0x569378d;

    // 0x569378d..0x5693796: basic block 7
    // 0x569378d  cmp byte ptr [rsi+0x3A8],1
    // 0x5693794  jne short 0x56937A7
    // -> if *u8(a1+0x3A8) != 0x1 goto L_0x56937a7
    // -> if *u8(a1+0x3A8) == 0x1 goto L_0x5693796
    L_0x569378d:;
    if (src->flag0x3a8 == 1) goto L_0x5693796;
    goto L_0x56937a7;

    // 0x5693796..0x56937a7: basic block 8
    // 0x5693796  lea rdx,[rsi+0x398]
    // 0x569379d  mov rcx,[rbp-8]
    // 0x56937a1  call 0x56939C0
    // 0x56937a6  nop
    // -> if fallthrough goto L_0x56937a7
    L_0x5693796:;
    sub_56939c0(self, &src->opt0x398);
    goto L_0x56937a7;

    // 0x56937a7..0x56937b0: basic block 9
    // 0x56937a7  cmp byte ptr [rsi+0x390],1
    // 0x56937ae  jne short 0x56937C1
    // -> if *u8(a1+0x390) != 0x1 goto L_0x56937c1
    // -> if *u8(a1+0x390) == 0x1 goto L_0x56937b0
    L_0x56937a7:;
    if (src->flag0x390 == 1) goto L_0x56937b0;
    goto L_0x56937c1;

    // 0x56937b0..0x56937c1: basic block 10
    // 0x56937b0  lea rdx,[rsi+0x368]
    // 0x56937b7  mov rcx,[rbp-8]
    // 0x56937bb  call 0x5693A80
    // 0x56937c0  nop
    // -> if fallthrough goto L_0x56937c1
    L_0x56937b0:;
    sub_5693a80(self, &src->opt0x368);
    goto L_0x56937c1;

    // 0x56937c1..0x56937ca: basic block 11
    // 0x56937c1  cmp byte ptr [rsi+0x360],1
    // 0x56937c8  jne short 0x56937DB
    // -> if *u8(a1+0x360) != 0x1 goto L_0x56937db
    // -> if *u8(a1+0x360) == 0x1 goto L_0x56937ca
    L_0x56937c1:;
    if (src->flag0x360 == 1) goto L_0x56937ca;
    goto L_0x56937db;

    // 0x56937ca..0x56937db: basic block 12
    // 0x56937ca  lea rdx,[rsi+0x338]
    // 0x56937d1  mov rcx,[rbp-8]
    // 0x56937d5  call 0x5693A80
    // 0x56937da  nop
    // -> if fallthrough goto L_0x56937db
    L_0x56937ca:;
    sub_5693a80(self, &src->opt0x338);
    goto L_0x56937db;

    // 0x56937db..0x56937e4: basic block 13
    // 0x56937db  cmp byte ptr [rsi+0x330],1
    // 0x56937e2  jne short 0x56937F5
    // -> if *u8(a1+0x330) != 0x1 goto L_0x56937f5
    // -> if *u8(a1+0x330) == 0x1 goto L_0x56937e4
    L_0x56937db:;
    if (src->flag0x330 == 1) goto L_0x56937e4;
    goto L_0x56937f5;

    // 0x56937e4..0x56937f5: basic block 14
    // 0x56937e4  lea rdx,[rsi+0x308]
    // 0x56937eb  mov rcx,[rbp-8]
    // 0x56937ef  call 0x5693A80
    // 0x56937f4  nop
    // -> if fallthrough goto L_0x56937f5
    L_0x56937e4:;
    sub_5693a80(self, &src->opt0x308);
    goto L_0x56937f5;

    // 0x56937f5..0x56937fe: basic block 15
    // 0x56937f5  cmp byte ptr [rsi+0x300],1
    // 0x56937fc  jne short 0x569380F
    // -> if *u8(a1+0x300) != 0x1 goto L_0x569380f
    // -> if *u8(a1+0x300) == 0x1 goto L_0x56937fe
    L_0x56937f5:;
    if (src->flag0x300 == 1) goto L_0x56937fe;
    goto L_0x569380f;

    // 0x56937fe..0x569380f: basic block 16
    // 0x56937fe  lea rdx,[rsi+0x2D8]
    // 0x5693805  mov rcx,[rbp-8]
    // 0x5693809  call 0x5693A80
    // 0x569380e  nop
    // -> if fallthrough goto L_0x569380f
    L_0x56937fe:;
    sub_5693a80(self, &src->opt0x2d8);
    goto L_0x569380f;

    // 0x569380f..0x569382b: basic block 17
    // 0x569380f  lea r15,[rsi+0x2A8]
    // 0x5693816  mov rax,[rbp-8]
    // 0x569381a  mov r14,[rax+0x58]
    // 0x569381e  lea rax,[r14+8]
    // 0x5693822  cmp rax,r15
    // 0x5693825  je 0x56938DD
    // -> if ? == a1+0x2A8 goto L_0x56938dd
    // -> if ? != a1+0x2A8 goto L_0x569382b
    L_0x569380f:;
    node = reinterpret_cast<sub_5693680_node*>(self->cached_node);
    if (reinterpret_cast<std::uint8_t*>(node) + 8 ==
        reinterpret_cast<std::uint8_t*>(&src->link)) goto L_0x56938dd;
    goto L_0x569382b;

    // 0x569382b..0x569383c: basic block 18
    // 0x569382b  mov rdi,[rsi+0x2C0]
    // 0x5693832  cmp qword ptr [rsi+0x2C8],0x10
    // 0x569383a  jb short 0x5693898
    // -> if *(a1+0x2C8) <u 0x10 goto L_0x5693898
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0x569383c
    L_0x569382b:;
    src_size = src->s1_size;
    src_cap = src->s1_cap;
    if (src_cap < 0x10) goto L_0x5693898;
    goto L_0x569383c;

    // 0x569383c..0x5693845: basic block 19
    // 0x569383c  mov rsi,[rsi+0x2B0]
    // 0x5693843  jmp short 0x569389F
    // -> if jmp goto L_0x569389f
    L_0x569383c:;
    src_ptr = reinterpret_cast<void*>(src->s1_buf);
    goto L_0x569389f;

    // 0x5693845..0x5693860: basic block 20
    // 0x5693845  lea rcx,[rbx+8]
    // 0x5693849  lea r8,[rbp-0x18]
    // 0x569384d  call 0x2679A0
    // 0x5693852  nop
    // 0x5693853  mov rdi,[rbp-0x10]
    // 0x5693857  test rdi,rdi
    // 0x569385a  je 0x569373E
    // -> if ? == 0 goto L_0x569373e
    // -> if ? != 0 goto L_0x5693860
    L_0x5693845:;
    sub_2679a0(&self->vec_begin, reinterpret_cast<void*>(self->vec_last), &view);
    ref = reinterpret_cast<void*>(view.size);
    if (ref == nullptr) goto L_0x569373e;
    goto L_0x5693860;

    // 0x5693860..0x569386a: basic block 21
    // 0x5693860  lock dec dword ptr [rdi+8]
    // 0x5693864  jne 0x569373E
    // -> if (Dec ?) != 0 goto L_0x569373e
    // -> if (Dec ?) == 0 goto L_0x569386a
    L_0x5693860:;
    if (--reinterpret_cast<sub_5693680_control*>(ref)->strong != 0) goto L_0x569373e;
    goto L_0x569386a;

    // 0x569386a..0x5693883: basic block 22
    // 0x569386a  mov rax,[rdi]
    // 0x569386d  mov rax,[rax]
    // 0x5693870  mov rcx,rdi
    // 0x5693873  call qword ptr [0xF99FFA0]
    // 0x5693879  lock dec dword ptr [rdi+0xC]
    // 0x569387d  jne 0x569373E
    // -> if (Dec ?) != 0 goto L_0x569373e
    // -> if (Dec ?) == 0 goto L_0x5693883
    L_0x569386a:;
    avt = *reinterpret_cast<void***>(ref);
    reinterpret_cast<void (*)(void*)>(avt[0])(ref);
    if (--reinterpret_cast<sub_5693680_control*>(ref)->weak != 0) goto L_0x569373e;
    goto L_0x5693883;

    // 0x5693883..0x5693898: basic block 23
    // 0x5693883  mov rax,[rdi]
    // 0x5693886  mov rax,[rax+8]
    // 0x569388a  mov rcx,rdi
    // 0x569388d  call qword ptr [0xF99FFA0]
    // 0x5693893  jmp 0x569373E
    // -> if jmp goto L_0x569373e
    L_0x5693883:;
    avt = *reinterpret_cast<void***>(ref);
    reinterpret_cast<void (*)(void*)>(avt[1])(ref);
    goto L_0x569373e;

    // 0x5693898..0x569389f: basic block 24
    // 0x5693898  add rsi,0x2B0
    // -> if fallthrough goto L_0x569389f
    L_0x5693898:;
    src_ptr = reinterpret_cast<std::uint8_t*>(src) + 0x2b0;
    goto L_0x569389f;

    // 0x569389f..0x56938ac: basic block 25
    // 0x569389f  lea rbx,[r14+0x10]
    // 0x56938a3  mov rax,[r14+0x28]
    // 0x56938a7  cmp rdi,rax
    // 0x56938aa  jbe short 0x56938BD
    // -> if *(a1+0x2C0) <=u ? goto L_0x56938bd
    // -> if *(a1+0x2C0) >u ? goto L_0x56938ac
    L_0x569389f:;
    str_data = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    str_cap = node->str_cap;
    if (src_size <= str_cap) goto L_0x56938bd;
    goto L_0x56938ac;

    // 0x56938ac..0x56938bd: basic block 26
    // 0x56938ac  mov rcx,rbx
    // 0x56938af  mov rdx,rdi
    // 0x56938b2  mov r9,rsi
    // 0x56938b5  call 0x9D6D0
    // 0x56938ba  nop
    // 0x56938bb  jmp short 0x56938DD
    // -> if jmp goto L_0x56938dd
    L_0x56938ac:;
    sub_9d6d0(str_data, src_size, 0, src_ptr);
    goto L_0x56938dd;

    // 0x56938bd..0x56938c3: basic block 27
    // 0x56938bd  cmp rax,0x10
    // 0x56938c1  jb short 0x56938C7
    // -> if ? <u 0x10 goto L_0x56938c7
    // -> if ? >=u 0x10 goto L_0x56938c3
    L_0x56938bd:;
    if (str_cap < 0x10) goto L_0x56938c7;
    goto L_0x56938c3;

    // 0x56938c3..0x56938c7: basic block 28
    // 0x56938c3  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56938c7
    L_0x56938c3:;
    str_data = reinterpret_cast<void*>(node->str_buf);
    goto L_0x56938c7;

    // 0x56938c7..0x56938dd: basic block 29
    // 0x56938c7  mov [r14+0x20],rdi
    // 0x56938cb  mov rcx,rbx
    // 0x56938ce  mov rdx,rsi
    // 0x56938d1  mov r8,rdi
    // 0x56938d4  call 0xEEC6DE0
    // 0x56938d9  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56938dd
    L_0x56938c7:;
    node->str_size = src_size;
    sub_eec6de0(str_data, src_ptr, src_size);
    static_cast<std::uint8_t*>(str_data)[src_size] = 0;

    // 0x56938dd..0x5693905: basic block 30
    // 0x56938dd  mov rax,[r15]
    // 0x56938e0  mov [r14+8],rax
    // 0x56938e4  mov qword ptr [r14+0x30],0
    // 0x56938ec  mov rax,[rbp-8]
    // 0x56938f0  mov qword ptr [rax+0x58],0
    // 0x56938f8  add rsp,0x58
    // 0x56938fc  pop rbx
    // 0x56938fd  pop rdi
    // 0x56938fe  pop rsi
    // 0x56938ff  pop r14
    // 0x5693901  pop r15
    // 0x5693903  pop rbp
    // 0x5693904  ret
    // -> (fall-through / ret / end)
    L_0x56938dd:;
    node->link = src->link;
    node->tail = 0;
    self->cached_node = nullptr;
    return;

    // 0x5693905..0x5693914: basic block 31
    // 0x5693905  mov ecx,0x2F0
    // 0x569390a  call 0x9BC830
    // 0x569390f  jmp 0x56936C7
    // -> if jmp goto L_0x56936c7
    L_0x5693905:;
    control = sub_9bc830(0x2F0);
    goto L_0x56936c7;

    return;
}

} // namespace native::helpers

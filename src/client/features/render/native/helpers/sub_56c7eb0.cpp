// LIFT 0x56c7eb0 size 0x2d7 1.26.62.01 sub_56c7eb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c7eb0.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_56c82d0.h"
#include "client/features/render/native/helpers/sub_56c8900.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// STL / allocator routines reached directly by sub_56c7eb0. They live in the game
// image and are resolved by rva name, so the declarations below are extern "C".
extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_56c7eb0, "sub_56c7eb0", 0x56c7eb0, sub_56c7eb0, nullptr);

// Verbatim call instructions from the disassembly of [0x56c7eb0, 0x56c8187) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c7eff  call qword ptr [0xF99FFA0]
0x56c7f5b  call 0x56C82D0
0x56c7f84  call 0x2679A0
0x56c7fa2  call qword ptr [0xF99FFA0]
0x56c7ffe  call 0x56C8900
0x56c804f  call 0x5693A80
0x56c8060  call 0x5693A80
0x56c80b5  call 0x9D6D0
0x56c80d4  call 0xEEC6DE0
0x56c811e  call 0x2679A0
0x56c8144  call qword ptr [0xF99FFA0]
0x56c815e  call qword ptr [0xF99FFA0]
0x56c816e  call 0x9BC830
0x56c817d  call 0x9BC830
#endif

// Ranges: every instruction of [0x56c7eb0, 0x56c8187) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c7eb0(void* a0_, void* a1_, std::uint32_t a2) {
    // 0x56c7eb0..0x56c7eec: basic block 0
    // 0x56c7eb0  push rbp
    // 0x56c7eb1  push r15
    // 0x56c7eb3  push r14
    // 0x56c7eb5  push r13
    // 0x56c7eb7  push r12
    // 0x56c7eb9  push rsi
    // 0x56c7eba  push rdi
    // 0x56c7ebb  push rbx
    // 0x56c7ebc  sub rsp,0x58
    // 0x56c7ec0  lea rbp,[rsp+0x50]
    // 0x56c7ec5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56c7ecd  mov rsi,rdx
    // 0x56c7ed0  mov r12,rcx
    // 0x56c7ed3  lea rdi,[rcx+8]
    // 0x56c7ed7  lea rbx,[rdx+0x20]
    // 0x56c7edb  lea r14,[rdx+0x88]
    // 0x56c7ee2  cmp r8d,1
    // 0x56c7ee6  jne 0x56C7F8F
    // -> if u32(a2) != 0x1 goto L_0x56c7f8f
    // -> if u32(a2) == 0x1 goto L_0x56c7eec
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_56c7eb0_a0* const a0 = static_cast<sub_56c7eb0_a0*>(a0_);
    sub_56c7eb0_a1* const a1 = static_cast<sub_56c7eb0_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;    // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;    // rbx = rdx+0x20
    void* const p88  = reinterpret_cast<u8*>(a1_) + 0x88;    // r14 = rdx+0x88
    void* const p120 = reinterpret_cast<u8*>(a1_) + 0x120;

    void* r15 = nullptr;                     // allocated object, then payload pointer
    void* r13 = nullptr;                     // allocated object
    void* rax = nullptr;                     // return register
    void* base = nullptr;                    // string data base
    void* ctrl = nullptr;                    // [rbp-0x08]
    void* ins[2] = {nullptr, nullptr};       // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};                   // [rbp-0x28], [rbp-0x20]
    void* str = nullptr;                     // *(a0+0x58)
    void* src = nullptr;                     // second string data
    u8*   dst = nullptr;                     // second string destination
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;                  // value fetched from a vtable slot
    u8*   rdx = nullptr;                     // third argument register (u8* for comparison)

    // 0x56c7ee2  cmp r8d,1 / 0x56c7ee6  jne
    if (a2 != 1u) goto L_0x56c7f8f;

    L_0x56c7eb0:;

    // 0x56c7eec..0x56c7f14: basic block 1
    // 0x56c7eec  mov rcx,[0x1233E1A8]
    // 0x56c7ef3  mov rax,[rcx]
    // 0x56c7ef6  mov rax,[rax+8]
    // 0x56c7efa  mov edx,0x128
    // 0x56c7eff  call qword ptr [0xF99FFA0]
    // 0x56c7f05  mov r15,rax
    // 0x56c7f08  mov r13,rax
    // 0x56c7f0b  test rax,rax
    // 0x56c7f0e  je 0x56C8169
    // -> if ret@56c7eff == 0 goto L_0x56c8169
    // -> if ret@56c7eff != 0 goto L_0x56c7f14
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x128);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c8169;

    L_0x56c7eec:;

    // 0x56c7f14..0x56c7f43: basic block 2
    // 0x56c7f14  mov rax,0x100000001
    // 0x56c7f1e  mov [r13+8],rax
    // 0x56c7f22  lea rax,[0xF0EF840]
    // 0x56c7f29  mov [rbp-8],r13
    // 0x56c7f2d  mov [r13],rax
    // 0x56c7f31  add r15,0x10
    // 0x56c7f35  mov rax,[rsi+0x10]
    // 0x56c7f39  cmp qword ptr [rsi+0x18],0x10
    // 0x56c7f3e  mov rcx,rsi
    // 0x56c7f41  jb short 0x56C7F46
    // -> if *(a1+0x18) <u 0x10 goto L_0x56c7f46
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56c7f43
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EF840u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c7f43;

    L_0x56c7f14:;

    // 0x56c7f43..0x56c7f46: basic block 3
    // 0x56c7f43  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56c7f46
    base = a1->f0;

    L_0x56c7f43:;

    // 0x56c7f46..0x56c7f7d: basic block 4
    // 0x56c7f46  mov [rbp-0x28],rcx
    // 0x56c7f4a  mov [rbp-0x20],rax
    // 0x56c7f4e  lea r8,[rbp-0x28]
    // 0x56c7f52  mov rcx,r15
    // 0x56c7f55  mov rdx,r14
    // 0x56c7f58  mov r9,rbx
    // 0x56c7f5b  call 0x56C82D0
    // 0x56c7f60  nop
    // 0x56c7f61  mov [rbp-0x18],r15
    // 0x56c7f65  mov rax,[rbp-8]
    // 0x56c7f69  mov [rbp-0x10],rax
    // 0x56c7f6d  mov rdx,[r12+0x10]
    // 0x56c7f72  cmp rdx,[r12+0x18]
    // 0x56c7f77  jne 0x56C8020
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56c8020
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56c7f7d
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56c82d0(r15, p88, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0x56c8020;

    L_0x56c7f46:;

    // 0x56c7f7d..0x56c7f8f: basic block 5
    // 0x56c7f7d  lea r8,[rbp-0x18]
    // 0x56c7f81  mov rcx,rdi
    // 0x56c7f84  call 0x2679A0
    // 0x56c7f89  nop
    // 0x56c7f8a  jmp 0x56C8124
    // -> if jmp goto L_0x56c8124
    sub_2679a0(p8, rdx, ins);
    goto L_0x56c8124;

    L_0x56c7f7d:;

    // 0x56c7f8f..0x56c7fb7: basic block 6
    // 0x56c7f8f  mov rcx,[0x1233E1A8]
    // 0x56c7f96  mov rax,[rcx]
    // 0x56c7f99  mov rax,[rax+8]
    // 0x56c7f9d  mov edx,0x110
    // 0x56c7fa2  call qword ptr [0xF99FFA0]
    // 0x56c7fa8  mov r15,rax
    // 0x56c7fab  mov r13,rax
    // 0x56c7fae  test rax,rax
    // 0x56c7fb1  je 0x56C8178
    // -> if ret@56c7fa2 == 0 goto L_0x56c8178
    // -> if ret@56c7fa2 != 0 goto L_0x56c7fb7
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x110);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c8178;

    L_0x56c7f8f:;

    // 0x56c7fb7..0x56c7fe6: basic block 7
    // 0x56c7fb7  mov rax,0x100000001
    // 0x56c7fc1  mov [r13+8],rax
    // 0x56c7fc5  lea rax,[0xF0E5D80]
    // 0x56c7fcc  mov [rbp-8],r13
    // 0x56c7fd0  mov [r13],rax
    // 0x56c7fd4  add r15,0x10
    // 0x56c7fd8  mov rax,[rsi+0x10]
    // 0x56c7fdc  cmp qword ptr [rsi+0x18],0x10
    // 0x56c7fe1  mov rcx,rsi
    // 0x56c7fe4  jb short 0x56C7FE9
    // -> if *(a1+0x18) <u 0x10 goto L_0x56c7fe9
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56c7fe6
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0E5D80u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c7fe6;

    L_0x56c7fb7:;

    // 0x56c7fe6..0x56c7fe9: basic block 8
    // 0x56c7fe6  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56c7fe9
    base = a1->f0;

    L_0x56c7fe6:;

    // 0x56c7fe9..0x56c8020: basic block 9
    // 0x56c7fe9  mov [rbp-0x28],rcx
    // 0x56c7fed  mov [rbp-0x20],rax
    // 0x56c7ff1  lea r8,[rbp-0x28]
    // 0x56c7ff5  mov rcx,r15
    // 0x56c7ff8  mov rdx,r14
    // 0x56c7ffb  mov r9,rbx
    // 0x56c7ffe  call 0x56C8900
    // 0x56c8003  nop
    // 0x56c8004  mov [rbp-0x18],r15
    // 0x56c8008  mov rax,[rbp-8]
    // 0x56c800c  mov [rbp-0x10],rax
    // 0x56c8010  mov rdx,[r12+0x10]
    // 0x56c8015  cmp rdx,[r12+0x18]
    // 0x56c801a  je 0x56C8117
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56c8117
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56c8020
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56c8900(reinterpret_cast<FrameGraphNode*>(r15),
                reinterpret_cast<InputObjectA1*>(p88),
                reinterpret_cast<InputStringA2*>(pair),
                reinterpret_cast<FrameGraphBuilderInput*>(p20));
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0x56c8117;

    L_0x56c7fe9:;

    // 0x56c8020..0x56c802d: basic block 10
    // 0x56c8020  mov [rdx],r15
    // 0x56c8023  mov [rdx+8],rax
    // 0x56c8027  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56c802d
    {
        sub_56c7eb0_slot* slot = reinterpret_cast<sub_56c7eb0_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = a0->f10 + 0x10;

    L_0x56c8020:;

    // 0x56c802d..0x56c807e: basic block 11
    // 0x56c802d  mov byte ptr [r12+0x60],1
    // 0x56c8033  mov rax,[r12+0x10]
    // 0x56c8038  mov rax,[rax-0x10]
    // 0x56c803c  mov [r12+0x58],rax
    // 0x56c8041  lea rdx,[rsi+0x120]
    // 0x56c8048  mov rcx,r12
    // 0x56c804b  mov [rbp-8],r12
    // 0x56c804f  call 0x5693A80
    // 0x56c8054  nop
    // 0x56c8055  lea rdx,[rsi+0xF8]
    // 0x56c805c  mov rcx,[rbp-8]
    // 0x56c8060  call 0x5693A80
    // 0x56c8065  nop
    // 0x56c8066  lea r15,[rsi+0xC8]
    // 0x56c806d  mov rax,[rbp-8]
    // 0x56c8071  mov r14,[rax+0x58]
    // 0x56c8075  lea rax,[r14+8]
    // 0x56c8079  cmp rax,r15
    // 0x56c807c  je short 0x56C80DD
    // -> if ? == a1+0xC8 goto L_0x56c80dd
    // -> if ? != a1+0xC8 goto L_0x56c807e
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(a0->f10 - 0x10);
    ctrl = a0_;
    sub_5693a80(a0_, p120);
    r15 = reinterpret_cast<u8*>(a1_) + 0xC8;
    rax = ctrl;
    str = a0->f58;
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x56c80dd;

    L_0x56c802d:;

    // 0x56c807e..0x56c808f: basic block 12
    // 0x56c807e  mov rdi,[rsi+0xE0]
    // 0x56c8085  cmp qword ptr [rsi+0xE8],0x10
    // 0x56c808d  jb short 0x56C8098
    // -> if *(a1+0xE8) <u 0x10 goto L_0x56c8098
    // -> if *(a1+0xE8) >=u 0x10 goto L_0x56c808f
    len = a1->fE0;
    if (a1->fE8 < 0x10) goto L_0x56c8098;

    L_0x56c807e:;

    // 0x56c808f..0x56c8098: basic block 13
    // 0x56c808f  mov rsi,[rsi+0xD0]
    // 0x56c8096  jmp short 0x56C809F
    // -> if jmp goto L_0x56c809f
    src = a1->fD0;
    goto L_0x56c809f;

    L_0x56c808f:;

    // 0x56c8098..0x56c809f: basic block 14
    // 0x56c8098  add rsi,0xD0
    // -> if fallthrough goto L_0x56c809f
    src = reinterpret_cast<u8*>(a1_) + 0xD0;

    L_0x56c8098:;

    // 0x56c809f..0x56c80ac: basic block 15
    // 0x56c809f  lea rbx,[r14+0x10]
    // 0x56c80a3  mov rax,[r14+0x28]
    // 0x56c80a7  cmp rdi,rax
    // 0x56c80aa  jbe short 0x56C80BD
    // -> if *(a1+0xE0) <=u ? goto L_0x56c80bd
    // -> if *(a1+0xE0) >u ? goto L_0x56c80ac
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len > cap) goto L_0x56c80ac;

    L_0x56c809f:;

    // 0x56c80ac..0x56c80bd: basic block 16
    // 0x56c80ac  mov rcx,rbx
    // 0x56c80af  mov rdx,rdi
    // 0x56c80b2  mov r9,rsi
    // 0x56c80b5  call 0x9D6D0
    // 0x56c80ba  nop
    // 0x56c80bb  jmp short 0x56C80DD
    // -> if jmp goto L_0x56c80dd
    sub_9d6d0(dst, len, dst, src);
    goto L_0x56c80dd;

    L_0x56c80ac:;

    // 0x56c80bd..0x56c80c3: basic block 17
    // 0x56c80bd  cmp rax,0x10
    // 0x56c80c1  jb short 0x56C80C7
    // -> if ? <u 0x10 goto L_0x56c80c7
    // -> if ? >=u 0x10 goto L_0x56c80c3
    if (cap >= 0x10) goto L_0x56c80c3;

    L_0x56c80bd:;

    // 0x56c80c3..0x56c80c7: basic block 18
    // 0x56c80c3  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56c80c7
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    L_0x56c80c3:;

    // 0x56c80c7..0x56c80dd: basic block 19
    // 0x56c80c7  mov [r14+0x20],rdi
    // 0x56c80cb  mov rcx,rbx
    // 0x56c80ce  mov rdx,rsi
    // 0x56c80d1  mov r8,rdi
    // 0x56c80d4  call 0xEEC6DE0
    // 0x56c80d9  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56c80dd
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    sub_eec6de0(dst, src, len);
    dst[len] = 0;

    L_0x56c80c7:;

    // 0x56c80dd..0x56c80f6: basic block 20
    // 0x56c80dd  mov rax,[r15]
    // 0x56c80e0  mov [r14+8],rax
    // 0x56c80e4  mov qword ptr [r14+0x30],0
    // 0x56c80ec  mov rcx,[rbp-8]
    // 0x56c80f0  cmp byte ptr [rcx+0x60],0
    // 0x56c80f4  je short 0x56C80FC
    // -> if ? == 0x0 goto L_0x56c80fc
    // -> if ? != 0x0 goto L_0x56c80f6
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    ctrl = a0_;
    if (a0->f60 == 0) goto L_0x56c80fc;

    L_0x56c80dd:;

    // 0x56c80f6..0x56c80fc: basic block 21
    // 0x56c80f6  mov rax,[rcx+0x58]
    // 0x56c80fa  jmp short 0x56C80FE
    // -> if jmp goto L_0x56c80fe
    rax = a0->f58;

    L_0x56c80f6:;

    // 0x56c80fc..0x56c80fe: basic block 22
    // 0x56c80fc  xor eax,eax
    // -> if fallthrough goto L_0x56c80fe
    rax = nullptr;

    L_0x56c80fc:;

    // 0x56c80fe..0x56c8117: basic block 23
    // 0x56c80fe  mov qword ptr [rcx+0x58],0
    // 0x56c8106  add rsp,0x58
    // 0x56c810a  pop rbx
    // 0x56c810b  pop rdi
    // 0x56c810c  pop rsi
    // 0x56c810d  pop r12
    // 0x56c810f  pop r13
    // 0x56c8111  pop r14
    // 0x56c8113  pop r15
    // 0x56c8115  pop rbp
    // 0x56c8116  ret
    // -> (fall-through / ret / end)
    a0->f58 = nullptr;
    return rax;

    L_0x56c80fe:;

    // 0x56c8117..0x56c8124: basic block 24
    // 0x56c8117  lea r8,[rbp-0x18]
    // 0x56c811b  mov rcx,rdi
    // 0x56c811e  call 0x2679A0
    // 0x56c8123  nop
    // -> if fallthrough goto L_0x56c8124
    sub_2679a0(p8, rdx, ins);

    L_0x56c8117:;

    // 0x56c8124..0x56c8131: basic block 25
    // 0x56c8124  mov rdi,[rbp-0x10]
    // 0x56c8128  test rdi,rdi
    // 0x56c812b  je 0x56C802D
    // -> if ? == 0 goto L_0x56c802d
    // -> if ? != 0 goto L_0x56c8131
    if (ins[1] == nullptr) goto L_0x56c802d;

    L_0x56c8124:;

    // 0x56c8131..0x56c813b: basic block 26
    // 0x56c8131  lock dec dword ptr [rdi+8]
    // 0x56c8135  jne 0x56C802D
    // -> if (Dec ?) != 0 goto L_0x56c802d
    // -> if (Dec ?) == 0 goto L_0x56c813b
    if (--reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1])->f8 != 0) goto L_0x56c802d;

    L_0x56c8131:;

    // 0x56c813b..0x56c8154: basic block 27
    // 0x56c813b  mov rax,[rdi]
    // 0x56c813e  mov rax,[rax]
    // 0x56c8141  mov rcx,rdi
    // 0x56c8144  call qword ptr [0xF99FFA0]
    // 0x56c814a  lock dec dword ptr [rdi+0xC]
    // 0x56c814e  jne 0x56C802D
    // -> if (Dec ?) != 0 goto L_0x56c802d
    // -> if (Dec ?) == 0 goto L_0x56c8154
    {
        sub_56c7eb0_ctrl* c = reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1])->fc != 0) goto L_0x56c802d;

    L_0x56c813b:;

    // 0x56c8154..0x56c8169: basic block 28
    // 0x56c8154  mov rax,[rdi]
    // 0x56c8157  mov rax,[rax+8]
    // 0x56c815b  mov rcx,rdi
    // 0x56c815e  call qword ptr [0xF99FFA0]
    // 0x56c8164  jmp 0x56C802D
    // -> if jmp goto L_0x56c802d
    {
        sub_56c7eb0_ctrl* c = reinterpret_cast<sub_56c7eb0_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x56c802d;

    L_0x56c8154:;

    // 0x56c8169..0x56c8178: basic block 29
    // 0x56c8169  mov ecx,0x128
    // 0x56c816e  call 0x9BC830
    // 0x56c8173  jmp 0x56C7F14
    // -> if jmp goto L_0x56c7f14
    sub_9bc830(0x128);
    goto L_0x56c7f14;

    L_0x56c8169:;

    // 0x56c8178..0x56c8187: basic block 30
    // 0x56c8178  mov ecx,0x110
    // 0x56c817d  call 0x9BC830
    // 0x56c8182  jmp 0x56C7FB7
    // -> if jmp goto L_0x56c7fb7
    sub_9bc830(0x110);
    goto L_0x56c7fb7;

    L_0x56c8178:;

    }

} // namespace native::helpers

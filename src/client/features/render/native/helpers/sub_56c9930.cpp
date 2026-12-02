// LIFT 0x56c9930 size 0x2d7 1.26.62.01 sub_56c9930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9930.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_56c9d50.h"
#include "client/features/render/native/helpers/sub_56ca5e0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// STL / allocator routines reached directly by sub_56c9930. They live in the game
// image and are resolved by rva name, so the declarations below are extern "C".
extern "C" void sub_2679a0(void* vec, void* pos, const void* value);
extern "C" void sub_9d6d0(void* self, std::uint64_t size, void* arg3, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);

static_assert(offsetof(native::helpers::sub_56c9930_a0, f60) == 0x60, "a0 present flag offset");
static_assert(offsetof(native::helpers::sub_56c9930_a1, f348) == 0x348, "a1 second string capacity offset");

namespace native::helpers {

LIFT_FN(sub_56c9930, "sub_56c9930", 0x56c9930, sub_56c9930, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9930, 0x56c9c07) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c997f  call qword ptr [0xF99FFA0]
0x56c99db  call 0x56C9D50
0x56c9a04  call 0x2679A0
0x56c9a22  call qword ptr [0xF99FFA0]
0x56c9a7e  call 0x56CA5E0
0x56c9acf  call 0x568C420
0x56c9ae0  call 0x5693A80
0x56c9b35  call 0x9D6D0
0x56c9b54  call 0xEEC6DE0
0x56c9b9e  call 0x2679A0
0x56c9bc4  call qword ptr [0xF99FFA0]
0x56c9bde  call qword ptr [0xF99FFA0]
0x56c9bee  call 0x9BC830
0x56c9bfd  call 0x9BC830
#endif

// Ranges: every instruction of [0x56c9930, 0x56c9c07) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c9930(void* a0_, void* a1_, std::uint32_t a2) {
    // 0x56c9930..0x56c996c: basic block 0
    // 0x56c9930  push rbp
    // 0x56c9931  push r15
    // 0x56c9933  push r14
    // 0x56c9935  push r13
    // 0x56c9937  push r12
    // 0x56c9939  push rsi
    // 0x56c993a  push rdi
    // 0x56c993b  push rbx
    // 0x56c993c  sub rsp,0x58
    // 0x56c9940  lea rbp,[rsp+0x50]
    // 0x56c9945  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56c994d  mov rsi,rdx
    // 0x56c9950  mov r12,rcx
    // 0x56c9953  lea rdi,[rcx+8]
    // 0x56c9957  lea rbx,[rdx+0x20]
    // 0x56c995b  lea r14,[rdx+0x2E8]
    // 0x56c9962  cmp r8d,1
    // 0x56c9966  jne 0x56C9A0F
    // -> if u32(a2) != 0x1 goto L_0x56c9a0f
    // -> if u32(a2) == 0x1 goto L_0x56c996c
    L_0x56c9930:;
    using u8 = std::uint8_t;
    using u64 = std::uint64_t;

    sub_56c9930_a0* const a0 = static_cast<sub_56c9930_a0*>(a0_);
    sub_56c9930_a1* const a1 = static_cast<sub_56c9930_a1*>(a1_);

    void* const p8   = reinterpret_cast<u8*>(a0_) + 0x08;    // rdi = rcx+8
    void* const p20  = reinterpret_cast<u8*>(a1_) + 0x20;    // rbx = rdx+0x20
    void* const p2e8 = reinterpret_cast<u8*>(a1_) + 0x2E8;   // r14 = rdx+0x2E8
    void* const p358 = reinterpret_cast<u8*>(a1_) + 0x358;
    void* const p380 = reinterpret_cast<u8*>(a1_) + 0x380;

    void* r15 = nullptr;                     // allocated object, then payload pointer
    void* r13 = nullptr;                     // allocated object
    void* rax = nullptr;                     // return register
    void* rdx = nullptr;                     // third argument register
    void* ctrl = nullptr;                    // [rbp-0x08]
    void* base = nullptr;                    // rcx for the string view
    void* ins[2] = {nullptr, nullptr};       // [rbp-0x18], [rbp-0x10]
    u8    pair[0x10] = {};                   // [rbp-0x28], [rbp-0x20]
    void* str = nullptr;                     // *(a0+0x58)
    void* src = nullptr;                     // second string data
    u8*   dst = nullptr;                     // second string destination
    u64   len = 0;
    u64   cap = 0;
    void* target = nullptr;                  // value fetched from a vtable slot

    if (a2 != 1u) goto L_0x56c9a0f;

    // 0x56c996c..0x56c9994: basic block 1
    // 0x56c996c  mov rcx,[0x1233E1A8]
    // 0x56c9973  mov rax,[rcx]
    // 0x56c9976  mov rax,[rax+8]
    // 0x56c997a  mov edx,0x388
    // 0x56c997f  call qword ptr [0xF99FFA0]
    // 0x56c9985  mov r15,rax
    // 0x56c9988  mov r13,rax
    // 0x56c998b  test rax,rax
    // 0x56c998e  je 0x56C9BE9
    // -> if ret@56c997f == 0 goto L_0x56c9be9
    // -> if ret@56c997f != 0 goto L_0x56c9994
    L_0x56c996c:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x388);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c9be9;

    // 0x56c9994..0x56c99c3: basic block 2
    // 0x56c9994  mov rax,0x100000001
    // 0x56c999e  mov [r13+8],rax
    // 0x56c99a2  lea rax,[0xF25C870]
    // 0x56c99a9  mov [rbp-8],r13
    // 0x56c99ad  mov [r13],rax
    // 0x56c99b1  add r15,0x10
    // 0x56c99b5  mov rax,[rsi+0x10]
    // 0x56c99b9  cmp qword ptr [rsi+0x18],0x10
    // 0x56c99be  mov rcx,rsi
    // 0x56c99c1  jb short 0x56C99C6
    // -> if *(a1+0x18) <u 0x10 goto L_0x56c99c6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56c99c3
    L_0x56c9994:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF25C870u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c99c3;

    // 0x56c99c3..0x56c99c6: basic block 3
    // 0x56c99c3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56c99c6
    L_0x56c99c3:;
    base = a1->f0;

    // 0x56c99c6..0x56c99fd: basic block 4
    // 0x56c99c6  mov [rbp-0x28],rcx
    // 0x56c99ca  mov [rbp-0x20],rax
    // 0x56c99ce  lea r8,[rbp-0x28]
    // 0x56c99d2  mov rcx,r15
    // 0x56c99d5  mov rdx,r14
    // 0x56c99d8  mov r9,rbx
    // 0x56c99db  call 0x56C9D50
    // 0x56c99e0  nop
    // 0x56c99e1  mov [rbp-0x18],r15
    // 0x56c99e5  mov rax,[rbp-8]
    // 0x56c99e9  mov [rbp-0x10],rax
    // 0x56c99ed  mov rdx,[r12+0x10]
    // 0x56c99f2  cmp rdx,[r12+0x18]
    // 0x56c99f7  jne 0x56C9AA0
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56c9aa0
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56c99fd
    L_0x56c99c6:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56c9d50(r15, p2e8, pair, p20);
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx != a0->f18) goto L_0x56c9aa0;

    // 0x56c99fd..0x56c9a0f: basic block 5
    // 0x56c99fd  lea r8,[rbp-0x18]
    // 0x56c9a01  mov rcx,rdi
    // 0x56c9a04  call 0x2679A0
    // 0x56c9a09  nop
    // 0x56c9a0a  jmp 0x56C9BA4
    // -> if jmp goto L_0x56c9ba4
    L_0x56c99fd:;
    sub_2679a0(p8, rdx, ins);
    goto L_0x56c9ba4;

    // 0x56c9a0f..0x56c9a37: basic block 6
    // 0x56c9a0f  mov rcx,[0x1233E1A8]
    // 0x56c9a16  mov rax,[rcx]
    // 0x56c9a19  mov rax,[rax+8]
    // 0x56c9a1d  mov edx,0x370
    // 0x56c9a22  call qword ptr [0xF99FFA0]
    // 0x56c9a28  mov r15,rax
    // 0x56c9a2b  mov r13,rax
    // 0x56c9a2e  test rax,rax
    // 0x56c9a31  je 0x56C9BF8
    // -> if ret@56c9a22 == 0 goto L_0x56c9bf8
    // -> if ret@56c9a22 != 0 goto L_0x56c9a37
    L_0x56c9a0f:;
    {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vto = *reinterpret_cast<void***>(alloc);
        target = vto[1];
        rax = reinterpret_cast<void* (*)(void*, u64)>(target)(alloc, 0x370);
    }
    r15 = rax;
    r13 = rax;
    if (rax == nullptr) goto L_0x56c9bf8;

    // 0x56c9a37..0x56c9a66: basic block 7
    // 0x56c9a37  mov rax,0x100000001
    // 0x56c9a41  mov [r13+8],rax
    // 0x56c9a45  lea rax,[0xF0EA4C0]
    // 0x56c9a4c  mov [rbp-8],r13
    // 0x56c9a50  mov [r13],rax
    // 0x56c9a54  add r15,0x10
    // 0x56c9a58  mov rax,[rsi+0x10]
    // 0x56c9a5c  cmp qword ptr [rsi+0x18],0x10
    // 0x56c9a61  mov rcx,rsi
    // 0x56c9a64  jb short 0x56C9A69
    // -> if *(a1+0x18) <u 0x10 goto L_0x56c9a69
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56c9a66
    L_0x56c9a37:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) + 0x08) = 0x100000001ull;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF0EA4C0u);
    ctrl = r13;
    *reinterpret_cast<void**>(r13) = rax;
    r15 = reinterpret_cast<u8*>(r15) + 0x10;
    rax = reinterpret_cast<void*>(a1->f10);
    base = a1_;
    if (a1->f18 >= 0x10) goto L_0x56c9a66;

    // 0x56c9a66..0x56c9a69: basic block 8
    // 0x56c9a66  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56c9a69
    L_0x56c9a66:;
    base = a1->f0;

    // 0x56c9a69..0x56c9aa0: basic block 9
    // 0x56c9a69  mov [rbp-0x28],rcx
    // 0x56c9a6d  mov [rbp-0x20],rax
    // 0x56c9a71  lea r8,[rbp-0x28]
    // 0x56c9a75  mov rcx,r15
    // 0x56c9a78  mov rdx,r14
    // 0x56c9a7b  mov r9,rbx
    // 0x56c9a7e  call 0x56CA5E0
    // 0x56c9a83  nop
    // 0x56c9a84  mov [rbp-0x18],r15
    // 0x56c9a88  mov rax,[rbp-8]
    // 0x56c9a8c  mov [rbp-0x10],rax
    // 0x56c9a90  mov rdx,[r12+0x10]
    // 0x56c9a95  cmp rdx,[r12+0x18]
    // 0x56c9a9a  je 0x56C9B97
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56c9b97
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56c9aa0
    L_0x56c9a69:;
    *reinterpret_cast<void**>(pair) = base;
    *reinterpret_cast<void**>(pair + 0x08) = rax;
    sub_56ca5e0(reinterpret_cast<sub_56ca5e0_rcx*>(r15),
                reinterpret_cast<sub_56ca5e0_rdx*>(p2e8),
                reinterpret_cast<sub_56ca5e0_r8*>(pair),
                reinterpret_cast<RenderResource*>(p20));
    ins[0] = r15;
    ins[1] = ctrl;
    rdx = a0->f10;
    if (rdx == a0->f18) goto L_0x56c9b97;

    // 0x56c9aa0..0x56c9aad: basic block 10
    // 0x56c9aa0  mov [rdx],r15
    // 0x56c9aa3  mov [rdx+8],rax
    // 0x56c9aa7  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x56c9aad
    L_0x56c9aa0:;
    {
        sub_56c9930_slot* slot = reinterpret_cast<sub_56c9930_slot*>(rdx);
        slot->f0 = r15;
        slot->f8 = ctrl;
    }
    a0->f10 = reinterpret_cast<u8*>(a0->f10) + 0x10;

    // 0x56c9aad..0x56c9afe: basic block 11
    // 0x56c9aad  mov byte ptr [r12+0x60],1
    // 0x56c9ab3  mov rax,[r12+0x10]
    // 0x56c9ab8  mov rax,[rax-0x10]
    // 0x56c9abc  mov [r12+0x58],rax
    // 0x56c9ac1  lea rdx,[rsi+0x380]
    // 0x56c9ac8  mov rcx,r12
    // 0x56c9acb  mov [rbp-8],r12
    // 0x56c9acf  call 0x568C420
    // 0x56c9ad4  nop
    // 0x56c9ad5  lea rdx,[rsi+0x358]
    // 0x56c9adc  mov rcx,[rbp-8]
    // 0x56c9ae0  call 0x5693A80
    // 0x56c9ae5  nop
    // 0x56c9ae6  lea r15,[rsi+0x328]
    // 0x56c9aed  mov rax,[rbp-8]
    // 0x56c9af1  mov r14,[rax+0x58]
    // 0x56c9af5  lea rax,[r14+8]
    // 0x56c9af9  cmp rax,r15
    // 0x56c9afc  je short 0x56C9B5D
    // -> if ? == a1+0x328 goto L_0x56c9b5d
    // -> if ? != a1+0x328 goto L_0x56c9afe
    L_0x56c9aad:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(a0->f10) - 0x10);
    ctrl = a0_;
    sub_568c420(a0_, p380);
    sub_5693a80(a0_, p358);
    r15 = reinterpret_cast<u8*>(a1_) + 0x328;
    rax = reinterpret_cast<void*>(a0_);
    str = a0->f58;
    if (reinterpret_cast<u8*>(str) + 0x08 == r15) goto L_0x56c9b5d;

    // 0x56c9afe..0x56c9b0f: basic block 12
    // 0x56c9afe  mov rdi,[rsi+0x340]
    // 0x56c9b05  cmp qword ptr [rsi+0x348],0x10
    // 0x56c9b0d  jb short 0x56C9B18
    // -> if *(a1+0x348) <u 0x10 goto L_0x56c9b18
    // -> if *(a1+0x348) >=u 0x10 goto L_0x56c9b0f
    L_0x56c9afe:;
    len = a1->f340;
    if (a1->f348 < 0x10) goto L_0x56c9b18;

    // 0x56c9b0f..0x56c9b18: basic block 13
    // 0x56c9b0f  mov rsi,[rsi+0x330]
    // 0x56c9b16  jmp short 0x56C9B1F
    // -> if jmp goto L_0x56c9b1f
    L_0x56c9b0f:;
    src = reinterpret_cast<void*>(a1->f330);
    goto L_0x56c9b1f;

    // 0x56c9b18..0x56c9b1f: basic block 14
    // 0x56c9b18  add rsi,0x330
    // -> if fallthrough goto L_0x56c9b1f
    L_0x56c9b18:;
    src = reinterpret_cast<u8*>(a1_) + 0x330;

    // 0x56c9b1f..0x56c9b2c: basic block 15
    // 0x56c9b1f  lea rbx,[r14+0x10]
    // 0x56c9b23  mov rax,[r14+0x28]
    // 0x56c9b27  cmp rdi,rax
    // 0x56c9b2a  jbe short 0x56C9B3D
    // -> if *(a1+0x340) <=u ? goto L_0x56c9b3d
    // -> if *(a1+0x340) >u ? goto L_0x56c9b2c
    L_0x56c9b1f:;
    dst = reinterpret_cast<u8*>(str) + 0x10;
    cap = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x28);
    if (len <= cap) goto L_0x56c9b3d;

    // 0x56c9b2c..0x56c9b3d: basic block 16
    // 0x56c9b2c  mov rcx,rbx
    // 0x56c9b2f  mov rdx,rdi
    // 0x56c9b32  mov r9,rsi
    // 0x56c9b35  call 0x9D6D0
    // 0x56c9b3a  nop
    // 0x56c9b3b  jmp short 0x56C9B5D
    // -> if jmp goto L_0x56c9b5d
    L_0x56c9b2c:;
    sub_9d6d0(dst, len, dst, src);
    goto L_0x56c9b5d;

    // 0x56c9b3d..0x56c9b43: basic block 17
    // 0x56c9b3d  cmp rax,0x10
    // 0x56c9b41  jb short 0x56C9B47
    // -> if ? <u 0x10 goto L_0x56c9b47
    // -> if ? >=u 0x10 goto L_0x56c9b43
    L_0x56c9b3d:;
    if (cap >= 0x10) goto L_0x56c9b43;

    // 0x56c9b43..0x56c9b47: basic block 18
    // 0x56c9b43  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56c9b47
    L_0x56c9b43:;
    dst = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(str) + 0x10);

    // 0x56c9b47..0x56c9b5d: basic block 19
    // 0x56c9b47  mov [r14+0x20],rdi
    // 0x56c9b4b  mov rcx,rbx
    // 0x56c9b4e  mov rdx,rsi
    // 0x56c9b51  mov r8,rdi
    // 0x56c9b54  call 0xEEC6DE0
    // 0x56c9b59  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56c9b5d
    L_0x56c9b47:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x20) = len;
    native::sub_eec6de0(dst, src, len);
    dst[len] = 0;

    // 0x56c9b5d..0x56c9b76: basic block 20
    // 0x56c9b5d  mov rax,[r15]
    // 0x56c9b60  mov [r14+8],rax
    // 0x56c9b64  mov qword ptr [r14+0x30],0
    // 0x56c9b6c  mov rcx,[rbp-8]
    // 0x56c9b70  cmp byte ptr [rcx+0x60],0
    // 0x56c9b74  je short 0x56C9B7C
    // -> if ? == 0x0 goto L_0x56c9b7c
    // -> if ? != 0x0 goto L_0x56c9b76
    L_0x56c9b5d:;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x08) = *reinterpret_cast<u64*>(r15);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(str) + 0x30) = 0;
    ctrl = a0_;
    if (a0->f60 == 0) goto L_0x56c9b7c;

    // 0x56c9b76..0x56c9b7c: basic block 21
    // 0x56c9b76  mov rax,[rcx+0x58]
    // 0x56c9b7a  jmp short 0x56C9B7E
    // -> if jmp goto L_0x56c9b7e
    L_0x56c9b76:;
    rax = a0->f58;

    // 0x56c9b7c..0x56c9b7e: basic block 22
    // 0x56c9b7c  xor eax,eax
    // -> if fallthrough goto L_0x56c9b7e
    L_0x56c9b7c:;
    rax = nullptr;

    // 0x56c9b7e..0x56c9b97: basic block 23
    // 0x56c9b7e  mov qword ptr [rcx+0x58],0
    // 0x56c9b86  add rsp,0x58
    // 0x56c9b8a  pop rbx
    // 0x56c9b8b  pop rdi
    // 0x56c9b8c  pop rsi
    // 0x56c9b8d  pop r12
    // 0x56c9b8f  pop r13
    // 0x56c9b91  pop r14
    // 0x56c9b93  pop r15
    // 0x56c9b95  pop rbp
    // 0x56c9b96  ret
    // -> (fall-through / ret / end)
    L_0x56c9b7e:;
    a0->f58 = nullptr;
    return rax;

    // 0x56c9b97..0x56c9ba4: basic block 24
    // 0x56c9b97  lea r8,[rbp-0x18]
    // 0x56c9b9b  mov rcx,rdi
    // 0x56c9b9e  call 0x2679A0
    // 0x56c9ba3  nop
    // -> if fallthrough goto L_0x56c9ba4
    L_0x56c9b97:;
    sub_2679a0(p8, rdx, ins);

    // 0x56c9ba4..0x56c9bb1: basic block 25
    // 0x56c9ba4  mov rdi,[rbp-0x10]
    // 0x56c9ba8  test rdi,rdi
    // 0x56c9bab  je 0x56C9AAD
    // -> if ? == 0 goto L_0x56c9aad
    // -> if ? != 0 goto L_0x56c9bb1
    L_0x56c9ba4:;
    if (ins[1] == nullptr) goto L_0x56c9aad;

    // 0x56c9bb1..0x56c9bbb: basic block 26
    // 0x56c9bb1  lock dec dword ptr [rdi+8]
    // 0x56c9bb5  jne 0x56C9AAD
    // -> if (Dec ?) != 0 goto L_0x56c9aad
    // -> if (Dec ?) == 0 goto L_0x56c9bbb
    L_0x56c9bb1:;
    if (--reinterpret_cast<sub_56c9930_ctrl*>(ins[1])->f8 != 0) goto L_0x56c9aad;

    // 0x56c9bbb..0x56c9bd4: basic block 27
    // 0x56c9bbb  mov rax,[rdi]
    // 0x56c9bbe  mov rax,[rax]
    // 0x56c9bc1  mov rcx,rdi
    // 0x56c9bc4  call qword ptr [0xF99FFA0]
    // 0x56c9bca  lock dec dword ptr [rdi+0xC]
    // 0x56c9bce  jne 0x56C9AAD
    // -> if (Dec ?) != 0 goto L_0x56c9aad
    // -> if (Dec ?) == 0 goto L_0x56c9bd4
    L_0x56c9bbb:;
    {
        sub_56c9930_ctrl* c = reinterpret_cast<sub_56c9930_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[0];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    if (--reinterpret_cast<sub_56c9930_ctrl*>(ins[1])->fc != 0) goto L_0x56c9aad;

    // 0x56c9bd4..0x56c9be9: basic block 28
    // 0x56c9bd4  mov rax,[rdi]
    // 0x56c9bd7  mov rax,[rax+8]
    // 0x56c9bdb  mov rcx,rdi
    // 0x56c9bde  call qword ptr [0xF99FFA0]
    // 0x56c9be4  jmp 0x56C9AAD
    // -> if jmp goto L_0x56c9aad
    L_0x56c9bd4:;
    {
        sub_56c9930_ctrl* c = reinterpret_cast<sub_56c9930_ctrl*>(ins[1]);
        void** vto = *reinterpret_cast<void***>(c->f0);
        target = vto[1];
        reinterpret_cast<void (*)(void*)>(target)(c);
    }
    goto L_0x56c9aad;

    // 0x56c9be9..0x56c9bf8: basic block 29
    // 0x56c9be9  mov ecx,0x388
    // 0x56c9bee  call 0x9BC830
    // 0x56c9bf3  jmp 0x56C9994
    // -> if jmp goto L_0x56c9994
    L_0x56c9be9:;
    sub_9bc830(0x388);
    goto L_0x56c9994;

    // 0x56c9bf8..0x56c9c07: basic block 30
    // 0x56c9bf8  mov ecx,0x370
    // 0x56c9bfd  call 0x9BC830
    // 0x56c9c02  jmp 0x56C9A37
    // -> if jmp goto L_0x56c9a37
    L_0x56c9bf8:;
    sub_9bc830(0x370);
    goto L_0x56c9a37;

}

} // namespace native::helpers

// LIFT 0x5694a50 size 0x299 1.26.62.01 sub_5694a50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5694a50.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_568b4f0.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_56939c0.h"
#include "client/features/render/native/helpers/sub_5694e30.h"

// Boundary game functions (STL / allocator code in the exe); the testing DLL
// routes these C symbols to the game image.
extern "C" void sub_2679a0(void* vec, void* where, const void* value);
extern "C" void sub_9bc830(std::uint64_t size);

namespace native::helpers {

LIFT_FN(sub_5694a50, "sub_5694a50", 0x5694a50, sub_5694a50, nullptr);

// Verbatim call instructions from the disassembly of [0x5694a50, 0x5694ce9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5694a9f  call qword ptr [0xF99FFA0]
0x5694afb  call 0x568B4F0
0x5694b24  call 0x2679A0
0x5694b42  call qword ptr [0xF99FFA0]
0x5694b9e  call 0x568BDC0
0x5694bef  call 0x568C420
0x5694c00  call 0x568CB30
0x5694c1a  call 0x56939C0
0x5694c34  call 0x56939C0
0x5694c48  call 0x5694E30
0x5694c80  call 0x2679A0
0x5694ca6  call qword ptr [0xF99FFA0]
0x5694cc0  call qword ptr [0xF99FFA0]
0x5694cd0  call 0x9BC830
0x5694cdf  call 0x9BC830
#endif

// Ranges: every instruction of [0x5694a50, 0x5694ce9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5694a50(void* a0_arg, void* a1_arg, std::uint32_t a2) {
    auto* a0 = reinterpret_cast<sub_5694a50_rcx*>(a0_arg);
    auto* a1 = reinterpret_cast<sub_5694a50_rdx*>(a1_arg);
    sub_5694a50_rax* cb = nullptr;
    sub_5694a50_rax* saved = nullptr;
    void* payload = nullptr;
    void* str_buf = nullptr;
    void* src_ptr = nullptr;
    void* slot_end = nullptr;
    void* result = nullptr;
    struct pair_t { void* first; void* second; };
    pair_t pair;
    sub_5694a50_rdi* rel = nullptr;

    // 0x5694a50..0x5694a8c: basic block 0
    // 0x5694a50  push rbp
    // 0x5694a51  push r15
    // 0x5694a53  push r14
    // 0x5694a55  push r13
    // 0x5694a57  push r12
    // 0x5694a59  push rsi
    // 0x5694a5a  push rdi
    // 0x5694a5b  push rbx
    // 0x5694a5c  sub rsp,0x58
    // 0x5694a60  lea rbp,[rsp+0x50]
    // 0x5694a65  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x5694a6d  mov rsi,rdx
    // 0x5694a70  mov r12,rcx
    // 0x5694a73  lea rdi,[rcx+8]
    // 0x5694a77  lea rbx,[rdx+0x20]
    // 0x5694a7b  lea r14,[rdx+0x268]
    // 0x5694a82  cmp r8d,1
    // 0x5694a86  jne 0x5694B2F
    // -> if u32(a2) != 0x1 goto L_0x5694b2f
    // -> if u32(a2) == 0x1 goto L_0x5694a8c
    L_0x5694a50:;
    if (a2 != 1) goto L_0x5694b2f;

    // 0x5694a8c..0x5694ab4: basic block 1
    // 0x5694a8c  mov rcx,[0x1233E1A8]
    // 0x5694a93  mov rax,[rcx]
    // 0x5694a96  mov rax,[rax+8]
    // 0x5694a9a  mov edx,0x308
    // 0x5694a9f  call qword ptr [0xF99FFA0]
    // 0x5694aa5  mov r15,rax
    // 0x5694aa8  mov r13,rax
    // 0x5694aab  test rax,rax
    // 0x5694aae  je 0x5694CCB
    // -> if ret@5694a9f == 0 goto L_0x5694ccb
    // -> if ret@5694a9f != 0 goto L_0x5694ab4
    L_0x5694a8c:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1]);
        cb = reinterpret_cast<sub_5694a50_rax*>(alloc_fn(allocator, 0x308));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x5694ccb;

    // 0x5694ab4..0x5694ae3: basic block 2
    // 0x5694ab4  mov rax,0x100000001
    // 0x5694abe  mov [r13+8],rax
    // 0x5694ac2  lea rax,[0xEFFE910]
    // 0x5694ac9  mov [rbp-8],r13
    // 0x5694acd  mov [r13],rax
    // 0x5694ad1  add r15,0x10
    // 0x5694ad5  mov rax,[rsi+0x10]
    // 0x5694ad9  cmp qword ptr [rsi+0x18],0x10
    // 0x5694ade  mov rcx,rsi
    // 0x5694ae1  jb short 0x5694AE6
    // -> if *(a1+0x18) <u 0x10 goto L_0x5694ae6
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5694ae3
    L_0x5694ab4:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFFE910ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_buf = a1->f10;
    if (a1->f18 < 0x10) {
        src_ptr = a1_arg;
        goto L_0x5694ae6;
    }

    // 0x5694ae3..0x5694ae6: basic block 3
    // 0x5694ae3  mov rcx,[rsi]
    // -> if fallthrough goto L_0x5694ae6
    L_0x5694ae3:;
    src_ptr = a1->f0;

    // 0x5694ae6..0x5694b1d: basic block 4
    // 0x5694ae6  mov [rbp-0x28],rcx
    // 0x5694aea  mov [rbp-0x20],rax
    // 0x5694aee  lea r8,[rbp-0x28]
    // 0x5694af2  mov rcx,r15
    // 0x5694af5  mov rdx,r14
    // 0x5694af8  mov r9,rbx
    // 0x5694afb  call 0x568B4F0
    // 0x5694b00  nop
    // 0x5694b01  mov [rbp-0x18],r15
    // 0x5694b05  mov rax,[rbp-8]
    // 0x5694b09  mov [rbp-0x10],rax
    // 0x5694b0d  mov rdx,[r12+0x10]
    // 0x5694b12  cmp rdx,[r12+0x18]
    // 0x5694b17  jne 0x5694BC0
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x5694bc0
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x5694b1d
    L_0x5694ae6:;
    pair.first = src_ptr;
    pair.second = str_buf;
    sub_568b4f0(reinterpret_cast<sub_568b4f0_rcx*>(payload),
                reinterpret_cast<sub_568b4f0_rdx*>(reinterpret_cast<std::uint8_t*>(a1_arg) + 0x268),
                reinterpret_cast<sub_568b4f0_r8*>(&pair),
                reinterpret_cast<sub_568b4f0_r9*>(reinterpret_cast<std::uint8_t*>(a1_arg) + 0x20));
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (reinterpret_cast<std::uint64_t>(slot_end) != a0->f18) goto L_0x5694bc0;

    // 0x5694b1d..0x5694b2f: basic block 5
    // 0x5694b1d  lea r8,[rbp-0x18]
    // 0x5694b21  mov rcx,rdi
    // 0x5694b24  call 0x2679A0
    // 0x5694b29  nop
    // 0x5694b2a  jmp 0x5694C86
    // -> if jmp goto L_0x5694c86
    L_0x5694b1d:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0_arg) + 8, slot_end, &pair);
    goto L_0x5694c86;

    // 0x5694b2f..0x5694b57: basic block 6
    // 0x5694b2f  mov rcx,[0x1233E1A8]
    // 0x5694b36  mov rax,[rcx]
    // 0x5694b39  mov rax,[rax+8]
    // 0x5694b3d  mov edx,0x2F0
    // 0x5694b42  call qword ptr [0xF99FFA0]
    // 0x5694b48  mov r15,rax
    // 0x5694b4b  mov r13,rax
    // 0x5694b4e  test rax,rax
    // 0x5694b51  je 0x5694CDA
    // -> if ret@5694b42 == 0 goto L_0x5694cda
    // -> if ret@5694b42 != 0 goto L_0x5694b57
    L_0x5694b2f:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocator);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtbl[1]);
        cb = reinterpret_cast<sub_5694a50_rax*>(alloc_fn(allocator, 0x2F0));
        payload = cb;
    }
    if (cb == nullptr) goto L_0x5694cda;

    // 0x5694b57..0x5694b86: basic block 7
    // 0x5694b57  mov rax,0x100000001
    // 0x5694b61  mov [r13+8],rax
    // 0x5694b65  lea rax,[0xF0EAB80]
    // 0x5694b6c  mov [rbp-8],r13
    // 0x5694b70  mov [r13],rax
    // 0x5694b74  add r15,0x10
    // 0x5694b78  mov rax,[rsi+0x10]
    // 0x5694b7c  cmp qword ptr [rsi+0x18],0x10
    // 0x5694b81  mov rcx,rsi
    // 0x5694b84  jb short 0x5694B89
    // -> if *(a1+0x18) <u 0x10 goto L_0x5694b89
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5694b86
    L_0x5694b57:;
    *reinterpret_cast<std::uint64_t*>(&cb->f8) = 0x100000001ULL;
    cb->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80ULL);
    saved = cb;
    payload = reinterpret_cast<std::uint8_t*>(cb) + 0x10;
    str_buf = a1->f10;
    if (a1->f18 < 0x10) {
        src_ptr = a1_arg;
        goto L_0x5694b89;
    }

    // 0x5694b86..0x5694b89: basic block 8
    // 0x5694b86  mov rcx,[rsi]
    // -> if fallthrough goto L_0x5694b89
    L_0x5694b86:;
    src_ptr = a1->f0;

    // 0x5694b89..0x5694bc0: basic block 9
    // 0x5694b89  mov [rbp-0x28],rcx
    // 0x5694b8d  mov [rbp-0x20],rax
    // 0x5694b91  lea r8,[rbp-0x28]
    // 0x5694b95  mov rcx,r15
    // 0x5694b98  mov rdx,r14
    // 0x5694b9b  mov r9,rbx
    // 0x5694b9e  call 0x568BDC0
    // 0x5694ba3  nop
    // 0x5694ba4  mov [rbp-0x18],r15
    // 0x5694ba8  mov rax,[rbp-8]
    // 0x5694bac  mov [rbp-0x10],rax
    // 0x5694bb0  mov rdx,[r12+0x10]
    // 0x5694bb5  cmp rdx,[r12+0x18]
    // 0x5694bba  je 0x5694C79
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x5694c79
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x5694bc0
    L_0x5694b89:;
    pair.first = src_ptr;
    pair.second = str_buf;
    sub_568bdc0(payload,
                reinterpret_cast<std::uint8_t*>(a1_arg) + 0x268,
                &pair,
                reinterpret_cast<std::uint8_t*>(a1_arg) + 0x20);
    pair.first = payload;
    pair.second = saved;
    slot_end = a0->f10;
    if (reinterpret_cast<std::uint64_t>(slot_end) == a0->f18) goto L_0x5694c79;

    // 0x5694bc0..0x5694bcd: basic block 10
    // 0x5694bc0  mov [rdx],r15
    // 0x5694bc3  mov [rdx+8],rax
    // 0x5694bc7  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0x5694bcd
    L_0x5694bc0:;
    *reinterpret_cast<void**>(slot_end) = pair.first;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(slot_end) + 8) = pair.second;
    a0->f10 = reinterpret_cast<std::uint8_t*>(a0->f10) + 0x10;

    // 0x5694bcd..0x5694c0f: basic block 11
    // 0x5694bcd  mov byte ptr [r12+0x60],1
    // 0x5694bd3  mov rax,[r12+0x10]
    // 0x5694bd8  mov rax,[rax-0x10]
    // 0x5694bdc  mov [r12+0x58],rax
    // 0x5694be1  lea rdx,[rsi+0x408]
    // 0x5694be8  mov [rbp-8],r12
    // 0x5694bec  mov rcx,r12
    // 0x5694bef  call 0x568C420
    // 0x5694bf4  nop
    // 0x5694bf5  lea rdx,[rsi+0x3F8]
    // 0x5694bfc  mov rcx,[rbp-8]
    // 0x5694c00  call 0x568CB30
    // 0x5694c05  nop
    // 0x5694c06  cmp byte ptr [rsi+0x3F0],1
    // 0x5694c0d  jne short 0x5694C20
    // -> if *u8(a1+0x3F0) != 0x1 goto L_0x5694c20
    // -> if *u8(a1+0x3F0) == 0x1 goto L_0x5694c0f
    L_0x5694bcd:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568c420(a0_arg, reinterpret_cast<std::uint8_t*>(a1_arg) + 0x408);
    sub_568cb30(a0_arg, reinterpret_cast<std::uint8_t*>(a1_arg) + 0x3F8);
    if (a1->f3f0 == 1) {

    // 0x5694c0f..0x5694c20: basic block 12
    // 0x5694c0f  lea rdx,[rsi+0x3E0]
    // 0x5694c16  mov rcx,[rbp-8]
    // 0x5694c1a  call 0x56939C0
    // 0x5694c1f  nop
    // -> if fallthrough goto L_0x5694c20
    L_0x5694c0f:;
        sub_56939c0(a0_arg, reinterpret_cast<std::uint8_t*>(a1_arg) + 0x3E0);
    }

    // 0x5694c20..0x5694c29: basic block 13
    // 0x5694c20  cmp byte ptr [rsi+0x3D8],1
    // 0x5694c27  jne short 0x5694C3A
    // -> if *u8(a1+0x3D8) != 0x1 goto L_0x5694c3a
    // -> if *u8(a1+0x3D8) == 0x1 goto L_0x5694c29
    L_0x5694c20:;
    if (a1->f3d8 == 1) {

    // 0x5694c29..0x5694c3a: basic block 14
    // 0x5694c29  lea rdx,[rsi+0x3C8]
    // 0x5694c30  mov rcx,[rbp-8]
    // 0x5694c34  call 0x56939C0
    // 0x5694c39  nop
    // -> if fallthrough goto L_0x5694c3a
    L_0x5694c29:;
        sub_56939c0(a0_arg, reinterpret_cast<std::uint8_t*>(a1_arg) + 0x3C8);
    }

    // 0x5694c3a..0x5694c58: basic block 15
    // 0x5694c3a  add rsi,0x2A8
    // 0x5694c41  mov rcx,[rbp-8]
    // 0x5694c45  mov rdx,rsi
    // 0x5694c48  call 0x5694E30
    // 0x5694c4d  nop
    // 0x5694c4e  mov rcx,[rbp-8]
    // 0x5694c52  cmp byte ptr [rcx+0x60],0
    // 0x5694c56  je short 0x5694C5E
    // -> if ? == 0x0 goto L_0x5694c5e
    // -> if ? != 0x0 goto L_0x5694c58
    L_0x5694c3a:;
    a1_arg = reinterpret_cast<std::uint8_t*>(a1_arg) + 0x2A8;
    a1 = reinterpret_cast<sub_5694a50_rdx*>(a1_arg);
    sub_5694e30(a0_arg, a1_arg);
    if (a0->f60 == 0) goto L_0x5694c5e;

    // 0x5694c58..0x5694c5e: basic block 16
    // 0x5694c58  mov rax,[rcx+0x58]
    // 0x5694c5c  jmp short 0x5694C60
    // -> if jmp goto L_0x5694c60
    L_0x5694c58:;
    result = a0->f58;
    goto L_0x5694c60;

    // 0x5694c5e..0x5694c60: basic block 17
    // 0x5694c5e  xor eax,eax
    // -> if fallthrough goto L_0x5694c60
    L_0x5694c5e:;
    result = nullptr;

    // 0x5694c60..0x5694c79: basic block 18
    // 0x5694c60  mov qword ptr [rcx+0x58],0
    // 0x5694c68  add rsp,0x58
    // 0x5694c6c  pop rbx
    // 0x5694c6d  pop rdi
    // 0x5694c6e  pop rsi
    // 0x5694c6f  pop r12
    // 0x5694c71  pop r13
    // 0x5694c73  pop r14
    // 0x5694c75  pop r15
    // 0x5694c77  pop rbp
    // 0x5694c78  ret
    // -> (fall-through / ret / end)
    L_0x5694c60:;
    a0->f58 = nullptr;
    return reinterpret_cast<uintptr_t>(result);

    // 0x5694c79..0x5694c86: basic block 19
    // 0x5694c79  lea r8,[rbp-0x18]
    // 0x5694c7d  mov rcx,rdi
    // 0x5694c80  call 0x2679A0
    // 0x5694c85  nop
    // -> if fallthrough goto L_0x5694c86
    L_0x5694c79:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0_arg) + 8, saved, &pair);

    // 0x5694c86..0x5694c93: basic block 20
    // 0x5694c86  mov rdi,[rbp-0x10]
    // 0x5694c8a  test rdi,rdi
    // 0x5694c8d  je 0x5694BCD
    // -> if ? == 0 goto L_0x5694bcd
    // -> if ? != 0 goto L_0x5694c93
    L_0x5694c86:;
    rel = reinterpret_cast<sub_5694a50_rdi*>(saved);
    if (rel == nullptr) goto L_0x5694bcd;

    // 0x5694c93..0x5694c9d: basic block 21
    // 0x5694c93  lock dec dword ptr [rdi+8]
    // 0x5694c97  jne 0x5694BCD
    // -> if (Dec ?) != 0 goto L_0x5694bcd
    // -> if (Dec ?) == 0 goto L_0x5694c9d
    L_0x5694c93:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->f8)) != 0) goto L_0x5694bcd;

    // 0x5694c9d..0x5694cb6: basic block 22
    // 0x5694c9d  mov rax,[rdi]
    // 0x5694ca0  mov rax,[rax]
    // 0x5694ca3  mov rcx,rdi
    // 0x5694ca6  call qword ptr [0xF99FFA0]
    // 0x5694cac  lock dec dword ptr [rdi+0xC]
    // 0x5694cb0  jne 0x5694BCD
    // -> if (Dec ?) != 0 goto L_0x5694bcd
    // -> if (Dec ?) == 0 goto L_0x5694cb6
    L_0x5694c9d:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(rel);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rel->fc)) != 0) goto L_0x5694bcd;

    // 0x5694cb6..0x5694ccb: basic block 23
    // 0x5694cb6  mov rax,[rdi]
    // 0x5694cb9  mov rax,[rax+8]
    // 0x5694cbd  mov rcx,rdi
    // 0x5694cc0  call qword ptr [0xF99FFA0]
    // 0x5694cc6  jmp 0x5694BCD
    // -> if jmp goto L_0x5694bcd
    L_0x5694cb6:;
    {
        void** vtbl = *reinterpret_cast<void***>(rel->f0);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(rel);
    }
    goto L_0x5694bcd;

    // 0x5694ccb..0x5694cda: basic block 24
    // 0x5694ccb  mov ecx,0x308
    // 0x5694cd0  call 0x9BC830
    // 0x5694cd5  jmp 0x5694AB4
    // -> if jmp goto L_0x5694ab4
    L_0x5694ccb:;
    sub_9bc830(0x308);
    goto L_0x5694ab4;

    // 0x5694cda..0x5694ce9: basic block 25
    // 0x5694cda  mov ecx,0x2F0
    // 0x5694cdf  call 0x9BC830
    // 0x5694ce4  jmp 0x5694B57
    // -> if jmp goto L_0x5694b57
    L_0x5694cda:;
    sub_9bc830(0x2F0);
    goto L_0x5694b57;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

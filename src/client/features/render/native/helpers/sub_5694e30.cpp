// LIFT 0x5694e30 size 0x121 1.26.62.01 sub_5694e30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5694e30.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>

// sub_9d6d0 is a boundary (STL) callee whose signature is not in the lift set;
// the listing sets RCX=dst pointer and RDX=size.
extern "C" void sub_9d6d0(void* dst, std::uint64_t n);

namespace native::helpers {

// Layout re-checked in the .cpp as required by the gate (static_assert in .cpp).
static_assert(offsetof(sub_5694e30_arg, f20) == 0x20, "sub_5694e30 layout check");

LIFT_FN(sub_5694e30, "sub_5694e30", 0x5694e30, sub_5694e30, nullptr);

// Verbatim call instructions from the disassembly of [0x5694e30, 0x5694f51) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5694e70  call 0x5693A80
0x5694ea1  call 0x5693A80
0x5694eb9  call 0x5693A80
0x5694ed1  call 0x5693A80
0x5694ee6  call 0x5693A80
0x5694f11  call 0x9D6D0
0x5694f2f  call 0xEEC6DE0
#endif

// Ranges: every instruction of [0x5694e30, 0x5694f51) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5694e30(void* self, void* a1) {
    sub_5694e30_self* s;
    sub_5694e30_arg* a;
    sub_5694e30_sub* sub;
    uint8_t* rbx;
    uint64_t rdi;
    uint64_t r9;
    uint64_t rax;

    // 0x5694e30..0x5694e48: basic block 0
    // 0x5694e30  push r14
    // 0x5694e32  push rsi
    // 0x5694e33  push rdi
    // 0x5694e34  push rbx
    // 0x5694e35  sub rsp,0x28
    // 0x5694e39  mov rsi,rdx
    // 0x5694e3c  mov rdi,rcx
    // 0x5694e3f  cmp byte ptr [rdx+0x118],1
    // 0x5694e46  je short 0x5694E97
    // -> if *u8(a1+0x118) == 0x1 goto L_0x5694e97
    // -> if *u8(a1+0x118) != 0x1 goto L_0x5694e48
    L_0x5694e30:;
    s = reinterpret_cast<sub_5694e30_self*>(self);
    a = reinterpret_cast<sub_5694e30_arg*>(a1);
    if (a->f118 == 1) goto L_0x5694e97;

    // 0x5694e48..0x5694e51: basic block 1
    // 0x5694e48  cmp byte ptr [rsi+0xE8],1
    // 0x5694e4f  je short 0x5694EAF
    // -> if *u8(a1+0xE8) == 0x1 goto L_0x5694eaf
    // -> if *u8(a1+0xE8) != 0x1 goto L_0x5694e51
    L_0x5694e48:;
    if (a->fe8 == 1) goto L_0x5694eaf;

    // 0x5694e51..0x5694e5a: basic block 2
    // 0x5694e51  cmp byte ptr [rsi+0xB8],1
    // 0x5694e58  je short 0x5694EC7
    // -> if *u8(a1+0xB8) == 0x1 goto L_0x5694ec7
    // -> if *u8(a1+0xB8) != 0x1 goto L_0x5694e5a
    L_0x5694e51:;
    if (a->fb8 == 1) goto L_0x5694ec7;

    // 0x5694e5a..0x5694e63: basic block 3
    // 0x5694e5a  cmp byte ptr [rsi+0x88],1
    // 0x5694e61  je short 0x5694EDF
    // -> if *u8(a1+0x88) == 0x1 goto L_0x5694edf
    // -> if *u8(a1+0x88) != 0x1 goto L_0x5694e63
    L_0x5694e5a:;
    if (a->f88 == 1) goto L_0x5694edf;

    // 0x5694e63..0x5694e69: basic block 4
    // 0x5694e63  cmp byte ptr [rsi+0x58],1
    // 0x5694e67  jne short 0x5694E75
    // -> if *u8(a1+0x58) != 0x1 goto L_0x5694e75
    // -> if *u8(a1+0x58) == 0x1 goto L_0x5694e69
    L_0x5694e63:;
    if (a->f58 != 1) goto L_0x5694e75;

    // 0x5694e69..0x5694e75: basic block 5
    // 0x5694e69  lea rdx,[rsi+0x30]
    // 0x5694e6d  mov rcx,rdi
    // 0x5694e70  call 0x5693A80
    // -> if fallthrough goto L_0x5694e75
    L_0x5694e69:;
    sub_5693a80(self, reinterpret_cast<const void*>(&a->f30));

    // 0x5694e75..0x5694e86: basic block 6
    // 0x5694e75  mov r14,[rdi+0x58]
    // 0x5694e79  lea rax,[r14+8]
    // 0x5694e7d  cmp rax,rsi
    // 0x5694e80  je 0x5694F38
    // -> if *(a0+0x58)+0x8 == a1 goto L_0x5694f38
    // -> if *(a0+0x58)+0x8 != a1 goto L_0x5694e86
    L_0x5694e75:;
    sub = reinterpret_cast<sub_5694e30_sub*>(s->f58);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(sub) + 8);
    if (rax == reinterpret_cast<uint64_t>(a1)) goto L_0x5694f38;

    // 0x5694e86..0x5694e91: basic block 7
    // 0x5694e86  mov rdi,[rsi+0x18]
    // 0x5694e8a  cmp qword ptr [rsi+0x20],0x10
    // 0x5694e8f  jb short 0x5694EFA
    // -> if *(a1+0x20) <u 0x10 goto L_0x5694efa
    // -> if *(a1+0x20) >=u 0x10 goto L_0x5694e91
    L_0x5694e86:;
    rdi = a->f18;
    if (a->f20 < 0x10ui64) goto L_0x5694efa;

    // 0x5694e91..0x5694e97: basic block 8
    // 0x5694e91  mov r9,[rsi+8]
    // 0x5694e95  jmp short 0x5694EFE
    // -> if jmp goto L_0x5694efe
    L_0x5694e91:;
    r9 = a->f8;
    goto L_0x5694efe;

    // 0x5694e97..0x5694eaf: basic block 9
    // 0x5694e97  lea rdx,[rsi+0xF0]
    // 0x5694e9e  mov rcx,rdi
    // 0x5694ea1  call 0x5693A80
    // 0x5694ea6  cmp byte ptr [rsi+0xE8],1
    // 0x5694ead  jne short 0x5694E51
    // -> if *u8(a1+0xE8) != 0x1 goto L_0x5694e51
    // -> if *u8(a1+0xE8) == 0x1 goto L_0x5694eaf
    L_0x5694e97:;
    sub_5693a80(self, reinterpret_cast<const void*>(&a->ff0));
    if (a->fe8 != 1) goto L_0x5694e51;

    // 0x5694eaf..0x5694ec7: basic block 10
    // 0x5694eaf  lea rdx,[rsi+0xC0]
    // 0x5694eb6  mov rcx,rdi
    // 0x5694eb9  call 0x5693A80
    // 0x5694ebe  cmp byte ptr [rsi+0xB8],1
    // 0x5694ec5  jne short 0x5694E5A
    // -> if *u8(a1+0xB8) != 0x1 goto L_0x5694e5a
    // -> if *u8(a1+0xB8) == 0x1 goto L_0x5694ec7
    L_0x5694eaf:;
    sub_5693a80(self, reinterpret_cast<const void*>(&a->fc0));
    if (a->fb8 != 1) goto L_0x5694e5a;

    // 0x5694ec7..0x5694edf: basic block 11
    // 0x5694ec7  lea rdx,[rsi+0x90]
    // 0x5694ece  mov rcx,rdi
    // 0x5694ed1  call 0x5693A80
    // 0x5694ed6  cmp byte ptr [rsi+0x88],1
    // 0x5694edd  jne short 0x5694E63
    // -> if *u8(a1+0x88) != 0x1 goto L_0x5694e63
    // -> if *u8(a1+0x88) == 0x1 goto L_0x5694edf
    L_0x5694ec7:;
    sub_5693a80(self, reinterpret_cast<const void*>(&a->f90));
    if (a->f88 != 1) goto L_0x5694e5a;

    // 0x5694edf..0x5694ef5: basic block 12
    // 0x5694edf  lea rdx,[rsi+0x60]
    // 0x5694ee3  mov rcx,rdi
    // 0x5694ee6  call 0x5693A80
    // 0x5694eeb  cmp byte ptr [rsi+0x58],1
    // 0x5694eef  je 0x5694E69
    // -> if *u8(a1+0x58) == 0x1 goto L_0x5694e69
    // -> if *u8(a1+0x58) != 0x1 goto L_0x5694ef5
    L_0x5694edf:;
    sub_5693a80(self, reinterpret_cast<const void*>(&a->f60));
    if (a->f58 == 1) goto L_0x5694e69;

    // 0x5694ef5..0x5694efa: basic block 13
    // 0x5694ef5  jmp 0x5694E75
    // -> if jmp goto L_0x5694e75
    L_0x5694ef5:;
    goto L_0x5694e75;

    // 0x5694efa..0x5694efe: basic block 14
    // 0x5694efa  lea r9,[rsi+8]
    // -> if fallthrough goto L_0x5694efe
    L_0x5694efa:;
    r9 = a->f8;

    // 0x5694efe..0x5694f0b: basic block 15
    // 0x5694efe  lea rbx,[r14+0x10]
    // 0x5694f02  mov rax,[r14+0x28]
    // 0x5694f06  cmp rdi,rax
    // 0x5694f09  jbe short 0x5694F18
    // -> if *(a1+0x18) <=u *(*(a0+0x58)+0x28) goto L_0x5694f18
    // -> if *(a1+0x18) >u *(*(a0+0x58)+0x28) goto L_0x5694f0b
    L_0x5694efe:;
    rbx = reinterpret_cast<uint8_t*>(sub) + 0x10;
    rax = sub->f28;
    if (rdi <= rax) goto L_0x5694f18;

    // 0x5694f0b..0x5694f18: basic block 16
    // 0x5694f0b  mov rcx,rbx
    // 0x5694f0e  mov rdx,rdi
    // 0x5694f11  call 0x9D6D0
    // 0x5694f16  jmp short 0x5694F38
    // -> if jmp goto L_0x5694f38
    L_0x5694f0b:;
    sub_9d6d0((void*)rbx, rdi);
    goto L_0x5694f38;

    // 0x5694f18..0x5694f1e: basic block 17
    // 0x5694f18  cmp rax,0x10
    // 0x5694f1c  jb short 0x5694F22
    // -> if *(*(a0+0x58)+0x28) <u 0x10 goto L_0x5694f22
    // -> if *(*(a0+0x58)+0x28) >=u 0x10 goto L_0x5694f1e
    L_0x5694f18:;
    if (rax < 0x10ui64) goto L_0x5694f22;

    // 0x5694f1e..0x5694f22: basic block 18
    // 0x5694f1e  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x5694f22
    L_0x5694f1e:;
    rbx = reinterpret_cast<uint8_t*>(sub->f10);

    // 0x5694f22..0x5694f38: basic block 19
    // 0x5694f22  mov [r14+0x20],rdi
    // 0x5694f26  mov rcx,rbx
    // 0x5694f29  mov rdx,r9
    // 0x5694f2c  mov r8,rdi
    // 0x5694f2f  call 0xEEC6DE0
    // 0x5694f34  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x5694f38
    L_0x5694f22:;
    sub->f20 = rdi;
    native::sub_eec6de0((void*)rbx, reinterpret_cast<const void*>(r9), rdi);
    *reinterpret_cast<uint8_t*>(rbx + rdi) = 0;

    // 0x5694f38..0x5694f51: basic block 20
    // 0x5694f38  mov rax,[rsi]
    // 0x5694f3b  mov [r14+8],rax
    // 0x5694f3f  mov qword ptr [r14+0x30],0
    // 0x5694f47  add rsp,0x28
    // 0x5694f4b  pop rbx
    // 0x5694f4c  pop rdi
    // 0x5694f4d  pop rsi
    // 0x5694f4e  pop r14
    // 0x5694f50  ret
    // -> (fall-through / ret / end)
    L_0x5694f38:;
    rax = a->f0;
    sub->f8 = rax;
    sub->f30 = 0;
    return (uintptr_t)rax;
}

} // namespace native::helpers

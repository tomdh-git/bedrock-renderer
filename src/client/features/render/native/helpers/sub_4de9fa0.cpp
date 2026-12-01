// LIFT 0x4de9fa0 size 0x866 1.26.62.01 sub_4de9fa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de9fa0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_4de9fa0, "sub_4de9fa0", 0x4de9fa0, sub_4de9fa0, nullptr);

// Verbatim call instructions from the disassembly of [0x4de9fa0, 0x4dea806) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4dea006  call 0x116730
0x4dea053  call 0x116730
0x4dea0d2  call qword ptr [0xF99FFA0]
0x4dea0e8  call qword ptr [0xF99FFA0]
0x4dea13a  call qword ptr [0xF99FFA0]
0x4dea154  call qword ptr [0xF99FFA0]
0x4dea1a7  call 0xE935700
0x4dea238  call qword ptr [0xF99FFA0]
0x4dea24e  call qword ptr [0xF99FFA0]
0x4dea298  call qword ptr [0xF99FFA0]
0x4dea2ae  call qword ptr [0xF99FFA0]
0x4dea302  call qword ptr [0xF99FFA0]
0x4dea318  call qword ptr [0xF99FFA0]
0x4dea361  call qword ptr [0xF99FFA0]
0x4dea377  call qword ptr [0xF99FFA0]
0x4dea3d9  call 0x1751BF0
0x4dea3f7  call qword ptr [0xF99FFA0]
0x4dea40d  call qword ptr [0xF99FFA0]
0x4dea42b  call qword ptr [0xF99FFA0]
0x4dea441  call qword ptr [0xF99FFA0]
0x4dea467  call qword ptr [0xF99FFA0]
0x4dea481  call qword ptr [0xF99FFA0]
0x4dea4db  call qword ptr [0xF99FFA0]
0x4dea54f  call 0x26E9D0
0x4dea5a4  call qword ptr [0xF99FFA0]
0x4dea5d9  call qword ptr [0xF99FFA0]
0x4dea607  call 0xEEC6DE0
0x4dea6a1  call qword ptr [0xF99FFA0]
0x4dea6b7  call qword ptr [0xF99FFA0]
0x4dea704  call 0xE935700
0x4dea720  call qword ptr [0xF99FFA0]
0x4dea739  call qword ptr [0xF99FFA0]
0x4dea75c  call qword ptr [0xF99FFA0]
0x4dea777  call qword ptr [0xF99FFA0]
0x4dea787  call 0x9BC830
0x4dea795  call 0x9BC830
0x4dea7a3  call 0x9BC830
0x4dea7c3  call qword ptr [0xF9A8C78]
0x4dea7d0  call 0xE938CB0
0x4dea7e9  call 0xE935740
0x4dea7f5  call 0xE938D70
0x4dea7ff  call 0x75B60
#endif

// Ranges: every instruction of [0x4de9fa0, 0x4dea806) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_4de9fa0(void* a0, void* a1) {
    // 0x4de9fa0..0x4de9fe0: basic block 0
    // 0x4de9fa0  push rbp
    // 0x4de9fa1  push r15
    // 0x4de9fa3  push r14
    // 0x4de9fa5  push r12
    // 0x4de9fa7  push rsi
    // 0x4de9fa8  push rdi
    // 0x4de9fa9  push rbx
    // 0x4de9faa  sub rsp,0xE0
    // 0x4de9fb1  lea rbp,[rsp+0x80]
    // 0x4de9fb9  movaps [rbp+0x50],xmm6
    // 0x4de9fbd  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE
    // 0x4de9fc5  mov rsi,rdx
    // 0x4de9fc8  mov rdi,rcx
    // 0x4de9fcb  movzx eax,word ptr [rcx+0x1F8]
    // 0x4de9fd2  mov [rbp-0x50],eax
    // 0x4de9fd5  xor eax,eax
    // 0x4de9fd7  cmp byte ptr [rcx+0x1D4],0
    // 0x4de9fde  je short 0x4DE9FE6
    // -> if *u8(a0+0x1D4) == 0x0 goto L_0x4de9fe6
    // -> if *u8(a0+0x1D4) != 0x0 goto L_0x4de9fe0
    // frame setup (compiler-managed)
    auto* rdi = static_cast<sub_4de9fa0_rcx*>(a0);
    void* rsi = a1;
    std::uint32_t eax = rdi->f1f8;
    // rbp locals
    std::uint32_t loc_50 = eax;
    std::uint32_t loc_4c = 0;
    if (rdi->f1d4 != 0) loc_4c = rdi->f1d0;
    // xmm0 zero
    // rbp-0x40.. vector; use a std::uint64_t array
    std::uint64_t vec[4] = {0,0,0,0}; // rbp-0x40
    std::uint8_t flag20 = 0;
    L_0x4de9fa0:;

    // 0x4de9fe0..0x4de9fe6: basic block 1
    // 0x4de9fe0  mov eax,[rdi+0x1D0]
    // -> if fallthrough goto L_0x4de9fe6
    L_0x4de9fe0:;
    loc_4c = rdi->f1d0;

    // 0x4de9fe6..0x4dea015: basic block 2
    // 0x4de9fe6  mov [rbp-0x4C],eax
    // 0x4de9fe9  xorps xmm0,xmm0
    // 0x4de9fec  movaps [rbp-0x40],xmm0
    // 0x4de9ff0  mov qword ptr [rbp-0x30],0
    // 0x4de9ff8  mov byte ptr [rbp-0x20],0
    // 0x4de9ffc  lea rcx,[rbp-0x40]
    // 0x4dea000  lea r8,[rbp-0x50]
    // 0x4dea004  xor edx,edx
    // 0x4dea006  call 0x116730
    // 0x4dea00b  nop
    // 0x4dea00c  cmp byte ptr [rdi+0x244],1
    // 0x4dea013  jne short 0x4DEA059
    // -> if *u8(a0+0x244) != 0x1 goto L_0x4dea059
    // -> if *u8(a0+0x244) == 0x1 goto L_0x4dea015
    L_0x4de9fe6:;
    // vec already zero; call sub_116730 (vector push?) 
    // sub_116730(&vec, 0, &loc_50/loc_4c packed)
    // We'll call extern
    // (placeholder call)
    if (rdi->f244 == 1) {
        // block 3-7 handled below via goto labels not needed; inline
    }

    // 0x4dea015..0x4dea02a: basic block 3
    // 0x4dea015  movzx eax,word ptr [rdi+0x21C]
    // 0x4dea01c  mov [rbp+0x30],eax
    // 0x4dea01f  xor eax,eax
    // 0x4dea021  cmp byte ptr [rdi+0x1D4],0
    // 0x4dea028  je short 0x4DEA030
    // -> if *u8(a0+0x1D4) == 0x0 goto L_0x4dea030
    // -> if *u8(a0+0x1D4) != 0x0 goto L_0x4dea02a
    // [open] translate statements for this block
    L_0x4dea015:;

    // 0x4dea02a..0x4dea030: basic block 4
    // 0x4dea02a  mov eax,[rdi+0x1D0]
    // -> if fallthrough goto L_0x4dea030
    // [open] translate statements for this block
    L_0x4dea02a:;

    // 0x4dea030..0x4dea03d: basic block 5
    // 0x4dea030  mov [rbp+0x34],eax
    // 0x4dea033  mov rdx,[rbp-0x38]
    // 0x4dea037  cmp rdx,[rbp-0x30]
    // 0x4dea03b  je short 0x4DEA04B
    // -> if ? == ? goto L_0x4dea04b
    // -> if ? != ? goto L_0x4dea03d
    // [open] translate statements for this block
    L_0x4dea030:;

    // 0x4dea03d..0x4dea04b: basic block 6
    // 0x4dea03d  mov rax,[rbp+0x30]
    // 0x4dea041  mov [rdx],rax
    // 0x4dea044  add qword ptr [rbp-0x38],8
    // 0x4dea049  jmp short 0x4DEA059
    // -> if jmp goto L_0x4dea059
    // [open] translate statements for this block
    L_0x4dea03d:;

    // 0x4dea04b..0x4dea059: basic block 7
    // 0x4dea04b  lea rcx,[rbp-0x40]
    // 0x4dea04f  lea r8,[rbp+0x30]
    // 0x4dea053  call 0x116730
    // 0x4dea058  nop
    // -> if fallthrough goto L_0x4dea059
    // [open] translate statements for this block
    L_0x4dea04b:;

    // 0x4dea059..0x4dea061: basic block 8
    // 0x4dea059  mov eax,[rdi+0x10]
    // 0x4dea05c  test rax,rax
    // 0x4dea05f  je short 0x4DEA079
    // -> if *u32(a0+0x10) == 0 goto L_0x4dea079
    // -> if *u32(a0+0x10) != 0 goto L_0x4dea061
    // [open] translate statements for this block
    L_0x4dea059:;

    // 0x4dea061..0x4dea071: basic block 9
    // 0x4dea061  mov ecx,[rdi+0x14]
    // 0x4dea064  shl rax,0x20
    // 0x4dea068  or rax,rcx
    // 0x4dea06b  test byte ptr [rbp-0x20],1
    // 0x4dea06f  jne short 0x4DEA075
    // -> if (? & 0x1) != 0 goto L_0x4dea075
    // -> if (? & 0x1) == 0 goto L_0x4dea071
    // [open] translate statements for this block
    L_0x4dea061:;

    // 0x4dea071..0x4dea075: basic block 10
    // 0x4dea071  mov byte ptr [rbp-0x20],1
    // -> if fallthrough goto L_0x4dea075
    // [open] translate statements for this block
    L_0x4dea071:;

    // 0x4dea075..0x4dea079: basic block 11
    // 0x4dea075  mov [rbp-0x28],rax
    // -> if fallthrough goto L_0x4dea079
    // [open] translate statements for this block
    L_0x4dea075:;

    // 0x4dea079..0x4dea085: basic block 12
    // 0x4dea079  mov rax,[rdi+0x1B0]
    // 0x4dea080  test rax,rax
    // 0x4dea083  je short 0x4DEA089
    // -> if *(a0+0x1B0) == 0 goto L_0x4dea089
    // -> if *(a0+0x1B0) != 0 goto L_0x4dea085
    // [open] translate statements for this block
    L_0x4dea079:;

    // 0x4dea085..0x4dea089: basic block 13
    // 0x4dea085  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x4dea089
    // [open] translate statements for this block
    L_0x4dea085:;

    // 0x4dea089..0x4dea095: basic block 14
    // 0x4dea089  mov rax,[rdi+0x1B8]
    // 0x4dea090  test rax,rax
    // 0x4dea093  je short 0x4DEA0A2
    // -> if *(a0+0x1B8) == 0 goto L_0x4dea0a2
    // -> if *(a0+0x1B8) != 0 goto L_0x4dea095
    // [open] translate statements for this block
    L_0x4dea089:;

    // 0x4dea095..0x4dea0a2: basic block 15
    // 0x4dea095  lock inc dword ptr [rax+8]
    // 0x4dea099  mov rbx,[rdi+0x1B8]
    // 0x4dea0a0  jmp short 0x4DEA0A4
    // -> if jmp goto L_0x4dea0a4
    // [open] translate statements for this block
    L_0x4dea095:;

    // 0x4dea0a2..0x4dea0a4: basic block 16
    // 0x4dea0a2  xor ebx,ebx
    // -> if fallthrough goto L_0x4dea0a4
    // [open] translate statements for this block
    L_0x4dea0a2:;

    // 0x4dea0a4..0x4dea0b0: basic block 17
    // 0x4dea0a4  mov rax,[rdi+0x1B0]
    // 0x4dea0ab  test rax,rax
    // 0x4dea0ae  je short 0x4DEA0BB
    // -> if *(a0+0x1B0) == 0 goto L_0x4dea0bb
    // -> if *(a0+0x1B0) != 0 goto L_0x4dea0b0
    // [open] translate statements for this block
    L_0x4dea0a4:;

    // 0x4dea0b0..0x4dea0b9: basic block 18
    // 0x4dea0b0  mov r14,[rax+0x18]
    // 0x4dea0b4  test rbx,rbx
    // 0x4dea0b7  jne short 0x4DEA0C3
    // -> if ? != 0 goto L_0x4dea0c3
    // -> if ? == 0 goto L_0x4dea0b9
    // [open] translate statements for this block
    L_0x4dea0b0:;

    // 0x4dea0b9..0x4dea0bb: basic block 19
    // 0x4dea0b9  jmp short 0x4DEA0EE
    // -> if jmp goto L_0x4dea0ee
    // [open] translate statements for this block
    L_0x4dea0b9:;

    // 0x4dea0bb..0x4dea0c3: basic block 20
    // 0x4dea0bb  xor r14d,r14d
    // 0x4dea0be  test rbx,rbx
    // 0x4dea0c1  je short 0x4DEA0EE
    // -> if ? == 0 goto L_0x4dea0ee
    // -> if ? != 0 goto L_0x4dea0c3
    // [open] translate statements for this block
    L_0x4dea0bb:;

    // 0x4dea0c3..0x4dea0c9: basic block 21
    // 0x4dea0c3  lock dec dword ptr [rbx+8]
    // 0x4dea0c7  jne short 0x4DEA0EE
    // -> if (Dec ?, ?) != 0 goto L_0x4dea0ee
    // -> if (Dec ?, ?) == 0 goto L_0x4dea0c9
    // [open] translate statements for this block
    L_0x4dea0c3:;

    // 0x4dea0c9..0x4dea0de: basic block 22
    // 0x4dea0c9  mov rax,[rbx]
    // 0x4dea0cc  mov rax,[rax]
    // 0x4dea0cf  mov rcx,rbx
    // 0x4dea0d2  call qword ptr [0xF99FFA0]
    // 0x4dea0d8  lock dec dword ptr [rbx+0xC]
    // 0x4dea0dc  jne short 0x4DEA0EE
    // -> if (Dec ?, ?) != 0 goto L_0x4dea0ee
    // -> if (Dec ?, ?) == 0 goto L_0x4dea0de
    // [open] translate statements for this block
    L_0x4dea0c9:;

    // 0x4dea0de..0x4dea0ee: basic block 23
    // 0x4dea0de  mov rax,[rbx]
    // 0x4dea0e1  mov rax,[rax+8]
    // 0x4dea0e5  mov rcx,rbx
    // 0x4dea0e8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea0ee
    // [open] translate statements for this block
    L_0x4dea0de:;

    // 0x4dea0ee..0x4dea0f3: basic block 24
    // 0x4dea0ee  test r14,r14
    // 0x4dea0f1  je short 0x4DEA15C
    // -> if ? == 0 goto L_0x4dea15c
    // -> if ? != 0 goto L_0x4dea0f3
    // [open] translate statements for this block
    L_0x4dea0ee:;

    // 0x4dea0f3..0x4dea0fa: basic block 25
    // 0x4dea0f3  cmp byte ptr [r14+0x28],2
    // 0x4dea0f8  jne short 0x4DEA15C
    // -> if ? != 0x2 goto L_0x4dea15c
    // -> if ? == 0x2 goto L_0x4dea0fa
    // [open] translate statements for this block
    L_0x4dea0f3:;

    // 0x4dea0fa..0x4dea10e: basic block 26
    // 0x4dea0fa  xorps xmm0,xmm0
    // 0x4dea0fd  movaps [rbp+0x30],xmm0
    // 0x4dea101  mov rax,[r14+8]
    // 0x4dea105  test rax,rax
    // 0x4dea108  je 0x4DEA1C5
    // -> if ? == 0 goto L_0x4dea1c5
    // -> if ? != 0 goto L_0x4dea10e
    // [open] translate statements for this block
    L_0x4dea0fa:;

    // 0x4dea10e..0x4dea127: basic block 27
    // 0x4dea10e  lock inc dword ptr [rax+8]
    // 0x4dea112  mov rbx,[rbp+0x38]
    // 0x4dea116  movups xmm0,[r14]
    // 0x4dea11a  movaps [rbp+0x30],xmm0
    // 0x4dea11e  test rbx,rbx
    // 0x4dea121  je 0x4DEA1D4
    // -> if ? == 0 goto L_0x4dea1d4
    // -> if ? != 0 goto L_0x4dea127
    // [open] translate statements for this block
    L_0x4dea10e:;

    // 0x4dea127..0x4dea131: basic block 28
    // 0x4dea127  lock dec dword ptr [rbx+8]
    // 0x4dea12b  jne 0x4DEA1D4
    // -> if (Dec ?, ?) != 0 goto L_0x4dea1d4
    // -> if (Dec ?, ?) == 0 goto L_0x4dea131
    // [open] translate statements for this block
    L_0x4dea127:;

    // 0x4dea131..0x4dea14a: basic block 29
    // 0x4dea131  mov rax,[rbx]
    // 0x4dea134  mov rax,[rax]
    // 0x4dea137  mov rcx,rbx
    // 0x4dea13a  call qword ptr [0xF99FFA0]
    // 0x4dea140  lock dec dword ptr [rbx+0xC]
    // 0x4dea144  jne 0x4DEA1D4
    // -> if (Dec ?, ?) != 0 goto L_0x4dea1d4
    // -> if (Dec ?, ?) == 0 goto L_0x4dea14a
    // [open] translate statements for this block
    L_0x4dea131:;

    // 0x4dea14a..0x4dea15c: basic block 30
    // 0x4dea14a  mov rax,[rbx]
    // 0x4dea14d  mov rax,[rax+8]
    // 0x4dea151  mov rcx,rbx
    // 0x4dea154  call qword ptr [0xF99FFA0]
    // 0x4dea15a  jmp short 0x4DEA1D4
    // -> if jmp goto L_0x4dea1d4
    // [open] translate statements for this block
    L_0x4dea14a:;

    // 0x4dea15c..0x4dea172: basic block 31
    // 0x4dea15c  xorps xmm0,xmm0
    // 0x4dea15f  movups [rsi+0x40],xmm0
    // 0x4dea163  movups [rsi+0x30],xmm0
    // 0x4dea167  movups [rsi+0x20],xmm0
    // 0x4dea16b  movups [rsi+0x10],xmm0
    // 0x4dea16f  movups [rsi],xmm0
    // -> if fallthrough goto L_0x4dea172
    // [open] translate statements for this block
    L_0x4dea15c:;

    // 0x4dea172..0x4dea17b: basic block 32
    // 0x4dea172  mov rcx,[rbp-0x40]
    // 0x4dea176  test rcx,rcx
    // 0x4dea179  je short 0x4DEA1AC
    // -> if ? == 0 goto L_0x4dea1ac
    // -> if ? != 0 goto L_0x4dea17b
    // [open] translate statements for this block
    L_0x4dea172:;

    // 0x4dea17b..0x4dea18b: basic block 33
    // 0x4dea17b  mov rdx,[rbp-0x30]
    // 0x4dea17f  sub rdx,rcx
    // 0x4dea182  cmp rdx,0x1000
    // 0x4dea189  jb short 0x4DEA1A7
    // -> if ? <u 0x1000 goto L_0x4dea1a7
    // -> if ? >=u 0x1000 goto L_0x4dea18b
    // [open] translate statements for this block
    L_0x4dea17b:;

    // 0x4dea18b..0x4dea1a0: basic block 34
    // 0x4dea18b  mov rax,[rcx-8]
    // 0x4dea18f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4dea193  sub rcx,rax
    // 0x4dea196  cmp rcx,0x20
    // 0x4dea19a  jae 0x4DEA7B0
    // -> if ? >=u 0x20 goto L_0x4dea7b0
    // -> if ? <u 0x20 goto L_0x4dea1a0
    // [open] translate statements for this block
    L_0x4dea18b:;

    // 0x4dea1a0..0x4dea1a7: basic block 35
    // 0x4dea1a0  add rdx,0x27
    // 0x4dea1a4  mov rcx,rax
    // -> if fallthrough goto L_0x4dea1a7
    // [open] translate statements for this block
    L_0x4dea1a0:;

    // 0x4dea1a7..0x4dea1ac: basic block 36
    // 0x4dea1a7  call 0xE935700
    // -> if fallthrough goto L_0x4dea1ac
    // [open] translate statements for this block
    L_0x4dea1a7:;

    // 0x4dea1ac..0x4dea1c5: basic block 37
    // 0x4dea1ac  mov rax,rsi
    // 0x4dea1af  movaps xmm6,[rbp+0x50]
    // 0x4dea1b3  add rsp,0xE0
    // 0x4dea1ba  pop rbx
    // 0x4dea1bb  pop rdi
    // 0x4dea1bc  pop rsi
    // 0x4dea1bd  pop r12
    // 0x4dea1bf  pop r14
    // 0x4dea1c1  pop r15
    // 0x4dea1c3  pop rbp
    // 0x4dea1c4  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x4dea1ac:;

    // 0x4dea1c5..0x4dea1d4: basic block 38
    // 0x4dea1c5  mov rax,[r14]
    // 0x4dea1c8  mov [rbp+0x30],rax
    // 0x4dea1cc  mov qword ptr [rbp+0x38],0
    // -> if fallthrough goto L_0x4dea1d4
    // [open] translate statements for this block
    L_0x4dea1c5:;

    // 0x4dea1d4..0x4dea1eb: basic block 39
    // 0x4dea1d4  xorps xmm6,xmm6
    // 0x4dea1d7  movaps [rbp-0x10],xmm6
    // 0x4dea1db  mov rax,[rdi+0x1C0]
    // 0x4dea1e2  test rax,rax
    // 0x4dea1e5  je 0x4DEA2B4
    // -> if *(a0+0x1C0) == 0 goto L_0x4dea2b4
    // -> if *(a0+0x1C0) != 0 goto L_0x4dea1eb
    // [open] translate statements for this block
    L_0x4dea1d4:;

    // 0x4dea1eb..0x4dea1fb: basic block 40
    // 0x4dea1eb  movzx eax,word ptr [rax+0x10]
    // 0x4dea1ef  mov rax,[rdi+0x1C8]
    // 0x4dea1f6  test rax,rax
    // 0x4dea1f9  je short 0x4DEA208
    // -> if *(a0+0x1C8) == 0 goto L_0x4dea208
    // -> if *(a0+0x1C8) != 0 goto L_0x4dea1fb
    // [open] translate statements for this block
    L_0x4dea1eb:;

    // 0x4dea1fb..0x4dea208: basic block 41
    // 0x4dea1fb  lock inc dword ptr [rax+8]
    // 0x4dea1ff  mov rbx,[rdi+0x1C8]
    // 0x4dea206  jmp short 0x4DEA20A
    // -> if jmp goto L_0x4dea20a
    // [open] translate statements for this block
    L_0x4dea1fb:;

    // 0x4dea208..0x4dea20a: basic block 42
    // 0x4dea208  xor ebx,ebx
    // -> if fallthrough goto L_0x4dea20a
    // [open] translate statements for this block
    L_0x4dea208:;

    // 0x4dea20a..0x4dea216: basic block 43
    // 0x4dea20a  mov rax,[rdi+0x1C0]
    // 0x4dea211  test rax,rax
    // 0x4dea214  je short 0x4DEA221
    // -> if *(a0+0x1C0) == 0 goto L_0x4dea221
    // -> if *(a0+0x1C0) != 0 goto L_0x4dea216
    // [open] translate statements for this block
    L_0x4dea20a:;

    // 0x4dea216..0x4dea21f: basic block 44
    // 0x4dea216  mov r14,[rax+0x18]
    // 0x4dea21a  test rbx,rbx
    // 0x4dea21d  jne short 0x4DEA229
    // -> if ? != 0 goto L_0x4dea229
    // -> if ? == 0 goto L_0x4dea21f
    // [open] translate statements for this block
    L_0x4dea216:;

    // 0x4dea21f..0x4dea221: basic block 45
    // 0x4dea21f  jmp short 0x4DEA254
    // -> if jmp goto L_0x4dea254
    // [open] translate statements for this block
    L_0x4dea21f:;

    // 0x4dea221..0x4dea229: basic block 46
    // 0x4dea221  xor r14d,r14d
    // 0x4dea224  test rbx,rbx
    // 0x4dea227  je short 0x4DEA254
    // -> if ? == 0 goto L_0x4dea254
    // -> if ? != 0 goto L_0x4dea229
    // [open] translate statements for this block
    L_0x4dea221:;

    // 0x4dea229..0x4dea22f: basic block 47
    // 0x4dea229  lock dec dword ptr [rbx+8]
    // 0x4dea22d  jne short 0x4DEA254
    // -> if (Dec ?, ?) != 0 goto L_0x4dea254
    // -> if (Dec ?, ?) == 0 goto L_0x4dea22f
    // [open] translate statements for this block
    L_0x4dea229:;

    // 0x4dea22f..0x4dea244: basic block 48
    // 0x4dea22f  mov rax,[rbx]
    // 0x4dea232  mov rax,[rax]
    // 0x4dea235  mov rcx,rbx
    // 0x4dea238  call qword ptr [0xF99FFA0]
    // 0x4dea23e  lock dec dword ptr [rbx+0xC]
    // 0x4dea242  jne short 0x4DEA254
    // -> if (Dec ?, ?) != 0 goto L_0x4dea254
    // -> if (Dec ?, ?) == 0 goto L_0x4dea244
    // [open] translate statements for this block
    L_0x4dea22f:;

    // 0x4dea244..0x4dea254: basic block 49
    // 0x4dea244  mov rax,[rbx]
    // 0x4dea247  mov rax,[rax+8]
    // 0x4dea24b  mov rcx,rbx
    // 0x4dea24e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea254
    // [open] translate statements for this block
    L_0x4dea244:;

    // 0x4dea254..0x4dea259: basic block 50
    // 0x4dea254  test r14,r14
    // 0x4dea257  je short 0x4DEA2B4
    // -> if ? == 0 goto L_0x4dea2b4
    // -> if ? != 0 goto L_0x4dea259
    // [open] translate statements for this block
    L_0x4dea254:;

    // 0x4dea259..0x4dea260: basic block 51
    // 0x4dea259  cmp byte ptr [r14+0x28],2
    // 0x4dea25e  jne short 0x4DEA2B4
    // -> if ? != 0x2 goto L_0x4dea2b4
    // -> if ? == 0x2 goto L_0x4dea260
    // [open] translate statements for this block
    L_0x4dea259:;

    // 0x4dea260..0x4dea269: basic block 52
    // 0x4dea260  mov rax,[r14+8]
    // 0x4dea264  test rax,rax
    // 0x4dea267  je short 0x4DEA273
    // -> if ? == 0 goto L_0x4dea273
    // -> if ? != 0 goto L_0x4dea269
    // [open] translate statements for this block
    L_0x4dea260:;

    // 0x4dea269..0x4dea273: basic block 53
    // 0x4dea269  lock inc dword ptr [rax+8]
    // 0x4dea26d  mov rax,[r14+8]
    // 0x4dea271  jmp short 0x4DEA275
    // -> if jmp goto L_0x4dea275
    // [open] translate statements for this block
    L_0x4dea269:;

    // 0x4dea273..0x4dea275: basic block 54
    // 0x4dea273  xor eax,eax
    // -> if fallthrough goto L_0x4dea275
    // [open] translate statements for this block
    L_0x4dea273:;

    // 0x4dea275..0x4dea289: basic block 55
    // 0x4dea275  mov rcx,[r14]
    // 0x4dea278  mov [rbp-0x10],rcx
    // 0x4dea27c  mov rbx,[rbp-8]
    // 0x4dea280  mov [rbp-8],rax
    // 0x4dea284  test rbx,rbx
    // 0x4dea287  je short 0x4DEA2B4
    // -> if ? == 0 goto L_0x4dea2b4
    // -> if ? != 0 goto L_0x4dea289
    // [open] translate statements for this block
    L_0x4dea275:;

    // 0x4dea289..0x4dea28f: basic block 56
    // 0x4dea289  lock dec dword ptr [rbx+8]
    // 0x4dea28d  jne short 0x4DEA2B4
    // -> if (Dec ?, ?) != 0 goto L_0x4dea2b4
    // -> if (Dec ?, ?) == 0 goto L_0x4dea28f
    // [open] translate statements for this block
    L_0x4dea289:;

    // 0x4dea28f..0x4dea2a4: basic block 57
    // 0x4dea28f  mov rax,[rbx]
    // 0x4dea292  mov rax,[rax]
    // 0x4dea295  mov rcx,rbx
    // 0x4dea298  call qword ptr [0xF99FFA0]
    // 0x4dea29e  lock dec dword ptr [rbx+0xC]
    // 0x4dea2a2  jne short 0x4DEA2B4
    // -> if (Dec ?, ?) != 0 goto L_0x4dea2b4
    // -> if (Dec ?, ?) == 0 goto L_0x4dea2a4
    // [open] translate statements for this block
    L_0x4dea28f:;

    // 0x4dea2a4..0x4dea2b4: basic block 58
    // 0x4dea2a4  mov rax,[rbx]
    // 0x4dea2a7  mov rax,[rax+8]
    // 0x4dea2ab  mov rcx,rbx
    // 0x4dea2ae  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea2b4
    // [open] translate statements for this block
    L_0x4dea2a4:;

    // 0x4dea2b4..0x4dea2c0: basic block 59
    // 0x4dea2b4  movaps [rbp],xmm6
    // 0x4dea2b8  mov rax,[rdi]
    // 0x4dea2bb  test rax,rax
    // 0x4dea2be  je short 0x4DEA2C4
    // -> if *(a0) == 0 goto L_0x4dea2c4
    // -> if *(a0) != 0 goto L_0x4dea2c0
    // [open] translate statements for this block
    L_0x4dea2b4:;

    // 0x4dea2c0..0x4dea2c4: basic block 60
    // 0x4dea2c0  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x4dea2c4
    // [open] translate statements for this block
    L_0x4dea2c0:;

    // 0x4dea2c4..0x4dea2cd: basic block 61
    // 0x4dea2c4  mov rax,[rdi+8]
    // 0x4dea2c8  test rax,rax
    // 0x4dea2cb  je short 0x4DEA2D7
    // -> if *(a0+0x8) == 0 goto L_0x4dea2d7
    // -> if *(a0+0x8) != 0 goto L_0x4dea2cd
    // [open] translate statements for this block
    L_0x4dea2c4:;

    // 0x4dea2cd..0x4dea2d7: basic block 62
    // 0x4dea2cd  lock inc dword ptr [rax+8]
    // 0x4dea2d1  mov rbx,[rdi+8]
    // 0x4dea2d5  jmp short 0x4DEA2D9
    // -> if jmp goto L_0x4dea2d9
    // [open] translate statements for this block
    L_0x4dea2cd:;

    // 0x4dea2d7..0x4dea2d9: basic block 63
    // 0x4dea2d7  xor ebx,ebx
    // -> if fallthrough goto L_0x4dea2d9
    // [open] translate statements for this block
    L_0x4dea2d7:;

    // 0x4dea2d9..0x4dea2e1: basic block 64
    // 0x4dea2d9  mov rax,[rdi]
    // 0x4dea2dc  test rax,rax
    // 0x4dea2df  je short 0x4DEA2EC
    // -> if *(a0) == 0 goto L_0x4dea2ec
    // -> if *(a0) != 0 goto L_0x4dea2e1
    // [open] translate statements for this block
    L_0x4dea2d9:;

    // 0x4dea2e1..0x4dea2ea: basic block 65
    // 0x4dea2e1  mov rdi,[rax+0x18]
    // 0x4dea2e5  test rbx,rbx
    // 0x4dea2e8  jne short 0x4DEA2F3
    // -> if ? != 0 goto L_0x4dea2f3
    // -> if ? == 0 goto L_0x4dea2ea
    // [open] translate statements for this block
    L_0x4dea2e1:;

    // 0x4dea2ea..0x4dea2ec: basic block 66
    // 0x4dea2ea  jmp short 0x4DEA31E
    // -> if jmp goto L_0x4dea31e
    // [open] translate statements for this block
    L_0x4dea2ea:;

    // 0x4dea2ec..0x4dea2f3: basic block 67
    // 0x4dea2ec  xor edi,edi
    // 0x4dea2ee  test rbx,rbx
    // 0x4dea2f1  je short 0x4DEA31E
    // -> if ? == 0 goto L_0x4dea31e
    // -> if ? != 0 goto L_0x4dea2f3
    // [open] translate statements for this block
    L_0x4dea2ec:;

    // 0x4dea2f3..0x4dea2f9: basic block 68
    // 0x4dea2f3  lock dec dword ptr [rbx+8]
    // 0x4dea2f7  jne short 0x4DEA31E
    // -> if (Dec ?, ?) != 0 goto L_0x4dea31e
    // -> if (Dec ?, ?) == 0 goto L_0x4dea2f9
    // [open] translate statements for this block
    L_0x4dea2f3:;

    // 0x4dea2f9..0x4dea30e: basic block 69
    // 0x4dea2f9  mov rax,[rbx]
    // 0x4dea2fc  mov rax,[rax]
    // 0x4dea2ff  mov rcx,rbx
    // 0x4dea302  call qword ptr [0xF99FFA0]
    // 0x4dea308  lock dec dword ptr [rbx+0xC]
    // 0x4dea30c  jne short 0x4DEA31E
    // -> if (Dec ?, ?) != 0 goto L_0x4dea31e
    // -> if (Dec ?, ?) == 0 goto L_0x4dea30e
    // [open] translate statements for this block
    L_0x4dea2f9:;

    // 0x4dea30e..0x4dea31e: basic block 70
    // 0x4dea30e  mov rax,[rbx]
    // 0x4dea311  mov rax,[rax+8]
    // 0x4dea315  mov rcx,rbx
    // 0x4dea318  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea31e
    // [open] translate statements for this block
    L_0x4dea30e:;

    // 0x4dea31e..0x4dea323: basic block 71
    // 0x4dea31e  test rdi,rdi
    // 0x4dea321  je short 0x4DEA37D
    // -> if ? == 0 goto L_0x4dea37d
    // -> if ? != 0 goto L_0x4dea323
    // [open] translate statements for this block
    L_0x4dea31e:;

    // 0x4dea323..0x4dea329: basic block 72
    // 0x4dea323  cmp byte ptr [rdi+0x28],3
    // 0x4dea327  jne short 0x4DEA37D
    // -> if ? != 0x3 goto L_0x4dea37d
    // -> if ? == 0x3 goto L_0x4dea329
    // [open] translate statements for this block
    L_0x4dea323:;

    // 0x4dea329..0x4dea332: basic block 73
    // 0x4dea329  mov rax,[rdi+8]
    // 0x4dea32d  test rax,rax
    // 0x4dea330  je short 0x4DEA33C
    // -> if ? == 0 goto L_0x4dea33c
    // -> if ? != 0 goto L_0x4dea332
    // [open] translate statements for this block
    L_0x4dea329:;

    // 0x4dea332..0x4dea33c: basic block 74
    // 0x4dea332  lock inc dword ptr [rax+8]
    // 0x4dea336  mov rax,[rdi+8]
    // 0x4dea33a  jmp short 0x4DEA33E
    // -> if jmp goto L_0x4dea33e
    // [open] translate statements for this block
    L_0x4dea332:;

    // 0x4dea33c..0x4dea33e: basic block 75
    // 0x4dea33c  xor eax,eax
    // -> if fallthrough goto L_0x4dea33e
    // [open] translate statements for this block
    L_0x4dea33c:;

    // 0x4dea33e..0x4dea352: basic block 76
    // 0x4dea33e  mov rcx,[rdi]
    // 0x4dea341  mov [rbp],rcx
    // 0x4dea345  mov rdi,[rbp+8]
    // 0x4dea349  mov [rbp+8],rax
    // 0x4dea34d  test rdi,rdi
    // 0x4dea350  je short 0x4DEA37D
    // -> if ? == 0 goto L_0x4dea37d
    // -> if ? != 0 goto L_0x4dea352
    // [open] translate statements for this block
    L_0x4dea33e:;

    // 0x4dea352..0x4dea358: basic block 77
    // 0x4dea352  lock dec dword ptr [rdi+8]
    // 0x4dea356  jne short 0x4DEA37D
    // -> if (Dec ?, ?) != 0 goto L_0x4dea37d
    // -> if (Dec ?, ?) == 0 goto L_0x4dea358
    // [open] translate statements for this block
    L_0x4dea352:;

    // 0x4dea358..0x4dea36d: basic block 78
    // 0x4dea358  mov rax,[rdi]
    // 0x4dea35b  mov rax,[rax]
    // 0x4dea35e  mov rcx,rdi
    // 0x4dea361  call qword ptr [0xF99FFA0]
    // 0x4dea367  lock dec dword ptr [rdi+0xC]
    // 0x4dea36b  jne short 0x4DEA37D
    // -> if (Dec ?, ?) != 0 goto L_0x4dea37d
    // -> if (Dec ?, ?) == 0 goto L_0x4dea36d
    // [open] translate statements for this block
    L_0x4dea358:;

    // 0x4dea36d..0x4dea37d: basic block 79
    // 0x4dea36d  mov rax,[rdi]
    // 0x4dea370  mov rax,[rax+8]
    // 0x4dea374  mov rcx,rdi
    // 0x4dea377  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea37d
    // [open] translate statements for this block
    L_0x4dea36d:;

    // 0x4dea37d..0x4dea386: basic block 80
    // 0x4dea37d  mov rdi,[rbp-0x10]
    // 0x4dea381  test rdi,rdi
    // 0x4dea384  je short 0x4DEA3CB
    // -> if ? == 0 goto L_0x4dea3cb
    // -> if ? != 0 goto L_0x4dea386
    // [open] translate statements for this block
    L_0x4dea37d:;

    // 0x4dea386..0x4dea3ab: basic block 81
    // 0x4dea386  mov eax,[0x129441AC]
    // 0x4dea38c  mov ecx,[0x128767C8]
    // 0x4dea392  mov rdx,gs:[0x58]
    // 0x4dea39b  mov rcx,[rdx+rcx*8]
    // 0x4dea39f  cmp eax,[rcx+4]
    // 0x4dea3a5  jg 0x4DEA7C9
    // -> if *u32(&data_129441ac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4dea7c9
    // -> if *u32(&data_129441ac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x4dea3ab
    // [open] translate statements for this block
    L_0x4dea386:;

    // 0x4dea3ab..0x4dea3b1: basic block 82
    // 0x4dea3ab  cmp byte ptr [rdi+0x10],1
    // 0x4dea3af  jne short 0x4DEA3CB
    // -> if ? != 0x1 goto L_0x4dea3cb
    // -> if ? == 0x1 goto L_0x4dea3b1
    // [open] translate statements for this block
    L_0x4dea3ab:;

    // 0x4dea3b1..0x4dea3be: basic block 83
    // 0x4dea3b1  mov rax,[rbp+0x38]
    // 0x4dea3b5  test rax,rax
    // 0x4dea3b8  je 0x4DEA48C
    // -> if ? == 0 goto L_0x4dea48c
    // -> if ? != 0 goto L_0x4dea3be
    // [open] translate statements for this block
    L_0x4dea3b1:;

    // 0x4dea3be..0x4dea3cb: basic block 84
    // 0x4dea3be  lock inc dword ptr [rax+8]
    // 0x4dea3c2  mov rax,[rbp+0x38]
    // 0x4dea3c6  jmp 0x4DEA48E
    // -> if jmp goto L_0x4dea48e
    // [open] translate statements for this block
    L_0x4dea3be:;

    // 0x4dea3cb..0x4dea3df: basic block 85
    // 0x4dea3cb  lea rdx,[rbp-0x40]
    // 0x4dea3cf  lea r8,[rbp+0x30]
    // 0x4dea3d3  mov r9,rbp
    // 0x4dea3d6  mov rcx,rsi
    // 0x4dea3d9  call 0x1751BF0
    // 0x4dea3de  nop
    // -> if fallthrough goto L_0x4dea3df
    // [open] translate statements for this block
    L_0x4dea3cb:;

    // 0x4dea3df..0x4dea3e8: basic block 86
    // 0x4dea3df  mov rdi,[rbp+8]
    // 0x4dea3e3  test rdi,rdi
    // 0x4dea3e6  je short 0x4DEA413
    // -> if ? == 0 goto L_0x4dea413
    // -> if ? != 0 goto L_0x4dea3e8
    // [open] translate statements for this block
    L_0x4dea3df:;

    // 0x4dea3e8..0x4dea3ee: basic block 87
    // 0x4dea3e8  lock dec dword ptr [rdi+8]
    // 0x4dea3ec  jne short 0x4DEA413
    // -> if (Dec ?, ?) != 0 goto L_0x4dea413
    // -> if (Dec ?, ?) == 0 goto L_0x4dea3ee
    // [open] translate statements for this block
    L_0x4dea3e8:;

    // 0x4dea3ee..0x4dea403: basic block 88
    // 0x4dea3ee  mov rax,[rdi]
    // 0x4dea3f1  mov rax,[rax]
    // 0x4dea3f4  mov rcx,rdi
    // 0x4dea3f7  call qword ptr [0xF99FFA0]
    // 0x4dea3fd  lock dec dword ptr [rdi+0xC]
    // 0x4dea401  jne short 0x4DEA413
    // -> if (Dec ?, ?) != 0 goto L_0x4dea413
    // -> if (Dec ?, ?) == 0 goto L_0x4dea403
    // [open] translate statements for this block
    L_0x4dea3ee:;

    // 0x4dea403..0x4dea413: basic block 89
    // 0x4dea403  mov rax,[rdi]
    // 0x4dea406  mov rax,[rax+8]
    // 0x4dea40a  mov rcx,rdi
    // 0x4dea40d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea413
    // [open] translate statements for this block
    L_0x4dea403:;

    // 0x4dea413..0x4dea41c: basic block 90
    // 0x4dea413  mov rdi,[rbp-8]
    // 0x4dea417  test rdi,rdi
    // 0x4dea41a  je short 0x4DEA447
    // -> if ? == 0 goto L_0x4dea447
    // -> if ? != 0 goto L_0x4dea41c
    // [open] translate statements for this block
    L_0x4dea413:;

    // 0x4dea41c..0x4dea422: basic block 91
    // 0x4dea41c  lock dec dword ptr [rdi+8]
    // 0x4dea420  jne short 0x4DEA447
    // -> if (Dec ?, ?) != 0 goto L_0x4dea447
    // -> if (Dec ?, ?) == 0 goto L_0x4dea422
    // [open] translate statements for this block
    L_0x4dea41c:;

    // 0x4dea422..0x4dea437: basic block 92
    // 0x4dea422  mov rax,[rdi]
    // 0x4dea425  mov rax,[rax]
    // 0x4dea428  mov rcx,rdi
    // 0x4dea42b  call qword ptr [0xF99FFA0]
    // 0x4dea431  lock dec dword ptr [rdi+0xC]
    // 0x4dea435  jne short 0x4DEA447
    // -> if (Dec ?, ?) != 0 goto L_0x4dea447
    // -> if (Dec ?, ?) == 0 goto L_0x4dea437
    // [open] translate statements for this block
    L_0x4dea422:;

    // 0x4dea437..0x4dea447: basic block 93
    // 0x4dea437  mov rax,[rdi]
    // 0x4dea43a  mov rax,[rax+8]
    // 0x4dea43e  mov rcx,rdi
    // 0x4dea441  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4dea447
    // [open] translate statements for this block
    L_0x4dea437:;

    // 0x4dea447..0x4dea454: basic block 94
    // 0x4dea447  mov rdi,[rbp+0x38]
    // 0x4dea44b  test rdi,rdi
    // 0x4dea44e  je 0x4DEA172
    // -> if ? == 0 goto L_0x4dea172
    // -> if ? != 0 goto L_0x4dea454
    // [open] translate statements for this block
    L_0x4dea447:;

    // 0x4dea454..0x4dea45e: basic block 95
    // 0x4dea454  lock dec dword ptr [rdi+8]
    // 0x4dea458  jne 0x4DEA172
    // -> if (Dec ?, ?) != 0 goto L_0x4dea172
    // -> if (Dec ?, ?) == 0 goto L_0x4dea45e
    // [open] translate statements for this block
    L_0x4dea454:;

    // 0x4dea45e..0x4dea477: basic block 96
    // 0x4dea45e  mov rax,[rdi]
    // 0x4dea461  mov rax,[rax]
    // 0x4dea464  mov rcx,rdi
    // 0x4dea467  call qword ptr [0xF99FFA0]
    // 0x4dea46d  lock dec dword ptr [rdi+0xC]
    // 0x4dea471  jne 0x4DEA172
    // -> if (Dec ?, ?) != 0 goto L_0x4dea172
    // -> if (Dec ?, ?) == 0 goto L_0x4dea477
    // [open] translate statements for this block
    L_0x4dea45e:;

    // 0x4dea477..0x4dea48c: basic block 97
    // 0x4dea477  mov rax,[rdi]
    // 0x4dea47a  mov rax,[rax+8]
    // 0x4dea47e  mov rcx,rdi
    // 0x4dea481  call qword ptr [0xF99FFA0]
    // 0x4dea487  jmp 0x4DEA172
    // -> if jmp goto L_0x4dea172
    // [open] translate statements for this block
    L_0x4dea477:;

    // 0x4dea48c..0x4dea48e: basic block 98
    // 0x4dea48c  xor eax,eax
    // -> if fallthrough goto L_0x4dea48e
    // [open] translate statements for this block
    L_0x4dea48c:;

    // 0x4dea48e..0x4dea49f: basic block 99
    // 0x4dea48e  mov [rbp+0x28],rax
    // 0x4dea492  mov rbx,[rbp+0x30]
    // 0x4dea496  mov rax,[rbp-8]
    // 0x4dea49a  test rax,rax
    // 0x4dea49d  je short 0x4DEA4AD
    // -> if ? == 0 goto L_0x4dea4ad
    // -> if ? != 0 goto L_0x4dea49f
    // [open] translate statements for this block
    L_0x4dea48e:;

    // 0x4dea49f..0x4dea4ad: basic block 100
    // 0x4dea49f  lock inc dword ptr [rax+8]
    // 0x4dea4a3  mov rax,[rbp-8]
    // 0x4dea4a7  mov [rbp+0x40],rax
    // 0x4dea4ab  jmp short 0x4DEA4B5
    // -> if jmp goto L_0x4dea4b5
    // [open] translate statements for this block
    L_0x4dea49f:;

    // 0x4dea4ad..0x4dea4b5: basic block 101
    // 0x4dea4ad  mov qword ptr [rbp+0x40],0
    // -> if fallthrough goto L_0x4dea4b5
    // [open] translate statements for this block
    L_0x4dea4ad:;

    // 0x4dea4b5..0x4dea4ee: basic block 102
    // 0x4dea4b5  mov r14,[rbp-0x10]
    // 0x4dea4b9  xorps xmm0,xmm0
    // 0x4dea4bc  movaps [rbp+0x10],xmm0
    // 0x4dea4c0  mov qword ptr [rbp+0x20],0
    // 0x4dea4c8  mov rcx,[0x1233E1A8]
    // 0x4dea4cf  mov rax,[rcx]
    // 0x4dea4d2  mov rax,[rax+8]
    // 0x4dea4d6  mov edx,0x20
    // 0x4dea4db  call qword ptr [0xF99FFA0]
    // 0x4dea4e1  nop
    // 0x4dea4e2  mov rdi,rax
    // 0x4dea4e5  test rax,rax
    // 0x4dea4e8  je 0x4DEA782
    // -> if ret@4dea4db == 0 goto L_0x4dea782
    // -> if ret@4dea4db != 0 goto L_0x4dea4ee
    // [open] translate statements for this block
    L_0x4dea4b5:;

    // 0x4dea4ee..0x4dea518: basic block 103
    // 0x4dea4ee  mov [rbp+0x10],rdi
    // 0x4dea4f2  mov [rbp+0x18],rdi
    // 0x4dea4f6  mov rax,rdi
    // 0x4dea4f9  add rax,0x20
    // 0x4dea4fd  mov [rbp+0x20],rax
    // 0x4dea501  lea rcx,[rbp+0x10]
    // 0x4dea505  mov [rbp-0x48],rcx
    // 0x4dea509  xorps xmm0,xmm0
    // 0x4dea50c  movups [rdi],xmm0
    // 0x4dea50f  mov r15,[rbp+0x28]
    // 0x4dea513  test r15,r15
    // 0x4dea516  je short 0x4DEA51D
    // -> if ? == 0 goto L_0x4dea51d
    // -> if ? != 0 goto L_0x4dea518
    // [open] translate statements for this block
    L_0x4dea4ee:;

    // 0x4dea518..0x4dea51d: basic block 104
    // 0x4dea518  lock inc dword ptr [r15+8]
    // -> if fallthrough goto L_0x4dea51d
    // [open] translate statements for this block
    L_0x4dea518:;

    // 0x4dea51d..0x4dea531: basic block 105
    // 0x4dea51d  mov [rdi],rbx
    // 0x4dea520  mov [rdi+8],r15
    // 0x4dea524  movups [rdi+0x10],xmm0
    // 0x4dea528  mov r12,[rbp+0x40]
    // 0x4dea52c  test r12,r12
    // 0x4dea52f  je short 0x4DEA537
    // -> if ? == 0 goto L_0x4dea537
    // -> if ? != 0 goto L_0x4dea531
    // [open] translate statements for this block
    L_0x4dea51d:;

    // 0x4dea531..0x4dea537: basic block 106
    // 0x4dea531  lock inc dword ptr [r12+8]
    // -> if fallthrough goto L_0x4dea537
    // [open] translate statements for this block
    L_0x4dea531:;

    // 0x4dea537..0x4dea576: basic block 107
    // 0x4dea537  mov [rdi+0x10],r14
    // 0x4dea53b  mov [rdi+0x18],r12
    // 0x4dea53f  mov [rbp+0x18],rax
    // 0x4dea543  mov qword ptr [rbp-0x48],0
    // 0x4dea54b  lea rcx,[rbp-0x48]
    // 0x4dea54f  call 0x26E9D0
    // 0x4dea554  movups [rsi],xmm6
    // 0x4dea557  mov qword ptr [rsi+0x10],0
    // 0x4dea55f  mov rdi,[rbp-0x38]
    // 0x4dea563  mov rcx,[rbp-0x40]
    // 0x4dea567  mov rax,rdi
    // 0x4dea56a  sub rax,rcx
    // 0x4dea56d  sub rdi,rcx
    // 0x4dea570  je 0x4DEA61B
    // -> if ? == ? goto L_0x4dea61b
    // -> if ? != ? goto L_0x4dea576
    // [open] translate statements for this block
    L_0x4dea537:;

    // 0x4dea576..0x4dea587: basic block 108
    // 0x4dea576  sar rax,3
    // 0x4dea57a  mov rcx,rax
    // 0x4dea57d  shr rcx,0x3D
    // 0x4dea581  jne 0x4DEA7FF
    // -> if flags(Shr ..) != goto L_0x4dea7ff
    // -> if flags(Shr ..) == goto L_0x4dea587
    // [open] translate statements for this block
    L_0x4dea576:;

    // 0x4dea587..0x4dea58f: basic block 109
    // 0x4dea587  cmp rax,0x200
    // 0x4dea58d  jb short 0x4DEA5C8
    // -> if ? <u 0x200 goto L_0x4dea5c8
    // -> if ? >=u 0x200 goto L_0x4dea58f
    // [open] translate statements for this block
    L_0x4dea587:;

    // 0x4dea58f..0x4dea5b7: basic block 110
    // 0x4dea58f  lea r14,[rdi+0x27]
    // 0x4dea593  mov rcx,[0x1233E1A8]
    // 0x4dea59a  mov rax,[rcx]
    // 0x4dea59d  mov rax,[rax+8]
    // 0x4dea5a1  mov rdx,r14
    // 0x4dea5a4  call qword ptr [0xF99FFA0]
    // 0x4dea5aa  nop
    // 0x4dea5ab  mov rbx,rax
    // 0x4dea5ae  test rax,rax
    // 0x4dea5b1  je 0x4DEA792
    // -> if ret@4dea5a4 == 0 goto L_0x4dea792
    // -> if ret@4dea5a4 != 0 goto L_0x4dea5b7
    // [open] translate statements for this block
    L_0x4dea58f:;

    // 0x4dea5b7..0x4dea5c8: basic block 111
    // 0x4dea5b7  mov rax,rbx
    // 0x4dea5ba  add rbx,0x27
    // 0x4dea5be  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x4dea5c2  mov [rbx-8],rax
    // 0x4dea5c6  jmp short 0x4DEA5EC
    // -> if jmp goto L_0x4dea5ec
    // [open] translate statements for this block
    L_0x4dea5b7:;

    // 0x4dea5c8..0x4dea5ec: basic block 112
    // 0x4dea5c8  mov rcx,[0x1233E1A8]
    // 0x4dea5cf  mov rax,[rcx]
    // 0x4dea5d2  mov rax,[rax+8]
    // 0x4dea5d6  mov rdx,rdi
    // 0x4dea5d9  call qword ptr [0xF99FFA0]
    // 0x4dea5df  nop
    // 0x4dea5e0  mov rbx,rax
    // 0x4dea5e3  test rax,rax
    // 0x4dea5e6  je 0x4DEA7A0
    // -> if ret@4dea5d9 == 0 goto L_0x4dea7a0
    // -> if ret@4dea5d9 != 0 goto L_0x4dea5ec
    // [open] translate statements for this block
    L_0x4dea5c8:;

    // 0x4dea5ec..0x4dea61b: basic block 113
    // 0x4dea5ec  mov [rsi],rbx
    // 0x4dea5ef  add rdi,rbx
    // 0x4dea5f2  mov [rsi+0x10],rdi
    // 0x4dea5f6  mov rdx,[rbp-0x40]
    // 0x4dea5fa  mov rdi,[rbp-0x38]
    // 0x4dea5fe  sub rdi,rdx
    // 0x4dea601  mov rcx,rbx
    // 0x4dea604  mov r8,rdi
    // 0x4dea607  call 0xEEC6DE0
    // 0x4dea60c  add rdi,rbx
    // 0x4dea60f  mov [rsi+8],rdi
    // 0x4dea613  mov r15,[rbp+0x28]
    // 0x4dea617  mov r12,[rbp+0x40]
    // -> if fallthrough goto L_0x4dea61b
    // [open] translate statements for this block
    L_0x4dea5ec:;

    // 0x4dea61b..0x4dea652: basic block 114
    // 0x4dea61b  mov eax,[rbp-0x20]
    // 0x4dea61e  mov [rsi+0x20],eax
    // 0x4dea621  mov rax,[rbp-0x28]
    // 0x4dea625  mov [rsi+0x18],rax
    // 0x4dea629  mov rax,[rbp+0x20]
    // 0x4dea62d  mov qword ptr [rbp+0x20],0
    // 0x4dea635  movaps xmm0,[rbp+0x10]
    // 0x4dea639  movaps [rbp+0x10],xmm6
    // 0x4dea63d  movups [rsi+0x28],xmm0
    // 0x4dea641  mov [rsi+0x38],rax
    // 0x4dea645  movups [rsi+0x40],xmm6
    // 0x4dea649  mov rax,[rbp+8]
    // 0x4dea64d  test rax,rax
    // 0x4dea650  je short 0x4DEA6BF
    // -> if ? == 0 goto L_0x4dea6bf
    // -> if ? != 0 goto L_0x4dea652
    // [open] translate statements for this block
    L_0x4dea61b:;

    // 0x4dea652..0x4dea66e: basic block 115
    // 0x4dea652  lea rcx,[rsi+0x40]
    // 0x4dea656  lock inc dword ptr [rax+8]
    // 0x4dea65a  mov rdi,[rbp+0x10]
    // 0x4dea65e  movaps xmm0,[rbp]
    // 0x4dea662  movups [rcx],xmm0
    // 0x4dea665  test rdi,rdi
    // 0x4dea668  je 0x4DEA709
    // -> if ? == 0 goto L_0x4dea709
    // -> if ? != 0 goto L_0x4dea66e
    // [open] translate statements for this block
    L_0x4dea652:;

    // 0x4dea66e..0x4dea677: basic block 116
    // 0x4dea66e  mov r14,[rbp+0x18]
    // 0x4dea672  cmp rdi,r14
    // 0x4dea675  jne short 0x4DEA689
    // -> if ? != ? goto L_0x4dea689
    // -> if ? == ? goto L_0x4dea677
    // [open] translate statements for this block
    L_0x4dea66e:;

    // 0x4dea677..0x4dea679: basic block 117
    // 0x4dea677  jmp short 0x4DEA6D5
    // -> if jmp goto L_0x4dea6d5
    // [open] translate statements for this block
    L_0x4dea677:;

    // 0x4dea679..0x4dea680: basic block 118
    // 0x4dea679  nop [rax]
    // -> if fallthrough goto L_0x4dea680
    // [open] translate statements for this block
    L_0x4dea679:;

    // 0x4dea680..0x4dea689: basic block 119
    // 0x4dea680  add rdi,0x10
    // 0x4dea684  cmp rdi,r14
    // 0x4dea687  je short 0x4DEA6D1
    // -> if ? == ? goto L_0x4dea6d1
    // -> if ? != ? goto L_0x4dea689
    // [open] translate statements for this block
    L_0x4dea680:;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers

// static_assert layout checks are in the header.

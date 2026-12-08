// LIFT 0xa79e10 size 0xb1b 1.26.62.01 sub_a79e10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a79e10.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include <windows.h>

// Boundary function declarations (called via direct calls in the lifted code)
// sub_a7aaf0 reads rcx, rdx and r8 (r8 holds a caller-saved leftover value that
// this function forwards), so the declaration must cover every register up to r8.
extern "C" void sub_a7aaf0(void*, int, uintptr_t);
extern "C" void sub_9bc830(uintptr_t);

namespace native::helpers {

LIFT_FN(sub_a79e10, "sub_a79e10", 0xa79e10, sub_a79e10, nullptr);

// Layout assertion (static_assert) for struct field offsets matching disassembly
static_assert(offsetof(sub_a79e10_rcx, f0) == 0x0, "sub_a79e10 rcx+0x0 field");
static_assert(offsetof(sub_a79e10_rcx, f10) == 0x10, "sub_a79e10 rcx+0x10 field");
static_assert(offsetof(sub_a79e10_rcx, f20) == 0x20, "sub_a79e10 rcx+0x20 field");
static_assert(offsetof(sub_a79e10_rcx, f28) == 0x28, "sub_a79e10 rcx+0x28 field");
static_assert(offsetof(sub_a79e10_rcx, f30) == 0x30, "sub_a79e10 rcx+0x30 field");
static_assert(offsetof(sub_a79e10_rcx, f38) == 0x38, "sub_a79e10 rcx+0x38 field");
static_assert(offsetof(sub_a79e10_rcx, f40) == 0x40, "sub_a79e10 rcx+0x40 field");
static_assert(offsetof(sub_a79e10_rcx, f48) == 0x48, "sub_a79e10 rcx+0x48 field");
static_assert(offsetof(sub_a79e10_rcx, f58) == 0x58, "sub_a79e10 rcx+0x58 field");
static_assert(offsetof(sub_a79e10_rcx, f60) == 0x60, "sub_a79e10 rcx+0x60 field");
static_assert(offsetof(sub_a79e10_rcx, f68) == 0x68, "sub_a79e10 rcx+0x68 field");
static_assert(offsetof(sub_a79e10_rcx, f70) == 0x70, "sub_a79e10 rcx+0x70 field");
static_assert(offsetof(sub_a79e10_rcx, f78) == 0x78, "sub_a79e10 rcx+0x78 field");
static_assert(offsetof(sub_a79e10_rcx, f88) == 0x88, "sub_a79e10 rcx+0x88 field");
static_assert(sizeof(sub_a79e10_rcx) >= 0x90, "sub_a79e10 rcx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xa79e10, 0xa7a92b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xa79f98  call 0xA7AAF0
0xa79fda  call qword ptr [0xF99FFA0]
0xa7a055  call qword ptr [0xF99FFA0]
0xa7a06b  call qword ptr [0xF99FFA0]
0xa7a0f5  call 0xA7AAF0
0xa7a137  call qword ptr [0xF99FFA0]
0xa7a1b5  call qword ptr [0xF99FFA0]
0xa7a1cb  call qword ptr [0xF99FFA0]
0xa7a239  call 0xA7AAF0
0xa7a27b  call qword ptr [0xF99FFA0]
0xa7a2f4  call qword ptr [0xF99FFA0]
0xa7a30a  call qword ptr [0xF99FFA0]
0xa7a386  call 0xA7AAF0
0xa7a3c8  call qword ptr [0xF99FFA0]
0xa7a443  call qword ptr [0xF99FFA0]
0xa7a459  call qword ptr [0xF99FFA0]
0xa7a4d6  call 0xA7AAF0
0xa7a518  call qword ptr [0xF99FFA0]
0xa7a593  call qword ptr [0xF99FFA0]
0xa7a5a9  call qword ptr [0xF99FFA0]
0xa7a647  call 0xA7AAF0
0xa7a689  call qword ptr [0xF99FFA0]
0xa7a717  call 0xA7AAF0
0xa7a759  call qword ptr [0xF99FFA0]
0xa7a7db  call qword ptr [0xF99FFA0]
0xa7a7f1  call qword ptr [0xF99FFA0]
0xa7a878  call qword ptr [0xF99FFA0]
0xa7a88e  call qword ptr [0xF99FFA0]
0xa7a8c0  call 0x9BC830
0xa7a8d0  call 0x9BC830
0xa7a8e0  call 0x9BC830
0xa7a8f0  call 0x9BC830
0xa7a900  call 0x9BC830
0xa7a910  call 0x9BC830
0xa7a920  call 0x9BC830
#endif

// Ranges: every instruction of [0xa79e10, 0xa7a92b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_a79e10(void* self) {
    // 0xa79e10..0xa79e3a: basic block 0
    // 0xa79e10  push rbp
    // 0xa79e11  push r15
    // 0xa79e13  push r14
    // 0xa79e15  push r13
    // 0xa79e17  push r12
    // 0xa79e19  push rsi
    // 0xa79e1a  push rdi
    // 0xa79e1b  push rbx
    // 0xa79e1c  sub rsp,0x58
    // 0xa79e20  lea rbp,[rsp+0x50]
    // 0xa79e25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xa79e2d  mov rax,[rcx+0x40]
    // 0xa79e31  test rax,rax
    // 0xa79e34  je 0xA7A837
    // -> if *(a0+0x40) == 0 goto L_0xa7a837
    // -> if *(a0+0x40) != 0 goto L_0xa79e3a
    L_0xa79e10:;
    auto* a0 = static_cast<sub_a79e10_rcx*>(self);
    auto* rsi_ptr = a0;  // rsi points to the same object
    // Stack frame variables (rbp = rsp + 0x50)
    // [rbp-0x30] = rsp+0x20 (16 bytes for SIMD, first 8 bytes for pointer)
    // [rbp-0x28] = rsp+0x28 (8 bytes pointer)
    // [rbp-0x20] = rsp+0x30 (16 bytes for SIMD, first 8 bytes for pointer)
    // [rbp-0x18] = rsp+0x38 (8 bytes pointer)
    // [rbp-0x10] = rsp+0x40 (8 bytes pointer)
    // [rbp-0x8]  = rsp+0x48 (8 bytes pointer)
    alignas(16) __m128i stack_m30_simd = {};
    void* stack_m30_0 = nullptr;
    void* stack_m28 = nullptr;
    alignas(16) __m128i stack_m20_simd = {};
    void* stack_m20 = nullptr;
    void* stack_m18 = nullptr;
    void* stack_m10 = nullptr;
    void* stack_m8 = nullptr;

    // Register variables - use uintptr_t for all to support both pointer and integer arithmetic
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    CONTEXT __ctx = {};
    RtlCaptureContext(&__ctx);
    uintptr_t r8 = __ctx.R8;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t r14 = 0;
    uintptr_t r15 = 0;
    uintptr_t rbx = 0;
    uintptr_t rsi = reinterpret_cast<uintptr_t>(a0);
    uintptr_t rdi = 0;

    // Local variables used across basic blocks (declared here to avoid C2362 goto initialization errors)
    __m128i xmm0 = {};
    __m128i xmm1 = {};
    alignas(16) __m128i stack_m30 = {};
    uintptr_t r12_val = 0;
    uintptr_t r13_val = 0;
    uintptr_t rcx_val = 0;

    if (a0->f40 == nullptr) {
        goto L_0xa7a837;
    }

    // 0xa79e3a..0xa79e46: basic block 1
    // 0xa79e3a  mov rsi,rcx
    // 0xa79e3d  mov rax,[rcx+0x48]
    // 0xa79e41  test rax,rax
    // 0xa79e44  je short 0xA79EBB
    // -> if *(a0+0x48) == 0 goto L_0xa79ebb
    // -> if *(a0+0x48) != 0 goto L_0xa79e46
    L_0xa79e3a:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    if (rax == 0) {
        goto L_0xa79ebb;
    }

    // 0xa79e46..0xa79e58: basic block 2
    // 0xa79e46  cmp rax,[rsi+0x60]
    // 0xa79e4a  mov rax,[rsi+0x70]
    // 0xa79e4e  mov rcx,[rsi+0x60]
    // 0xa79e52  jbe 0xA79EE9
    // -> if *(a0+0x48) <=u *(a0+0x60) goto L_0xa79ee9
    // -> if *(a0+0x48) >u *(a0+0x60) goto L_0xa79e58
    L_0xa79e46:;
    if (rax <= reinterpret_cast<uintptr_t>(rsi_ptr->f60)) {
        goto L_0xa79ee9;
    }
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f60);

    // 0xa79e58..0xa79e5d: basic block 3
    // 0xa79e58  cmp rax,rcx
    // 0xa79e5b  jne short 0xA79E72
    // -> if *(a0+0x70) != *(a0+0x60) goto L_0xa79e72
    // -> if *(a0+0x70) == *(a0+0x60) goto L_0xa79e5d
    L_0xa79e58:;
    if (rax != rcx) {
        goto L_0xa79e72;
    }

    // 0xa79e5d..0xa79e72: basic block 4
    // 0xa79e5d  mov rax,[rsi+0x50]
    // 0xa79e61  mov rcx,[rsi+0x58]
    // 0xa79e65  sub rax,rcx
    // 0xa79e68  add rax,[rsi+0x48]
    // 0xa79e6c  jne 0xA7A089
    // -> if (Add (*(a0+0x50) - *(a0+0x58)), *(a0+0x48)) != 0 goto L_0xa7a089
    // -> if (Add (*(a0+0x50) - *(a0+0x58)), *(a0+0x48)) == 0 goto L_0xa79e72
    L_0xa79e5d:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f48[1]);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f58);
    rax = rax - rcx + reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    if (rax != 0) {
        goto L_0xa7a089;
    }

    // 0xa79e72..0xa79e7f: basic block 5
    // 0xa79e72  mov rax,[rsi+0x50]
    // 0xa79e76  test rax,rax
    // 0xa79e79  je 0xA7A45F
    // -> if *(a0+0x50) == 0 goto L_0xa7a45f
    // -> if *(a0+0x50) != 0 goto L_0xa79e7f
    L_0xa79e72:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f48[1]);
    if (rax == 0) {
        goto L_0xa7a45f;
    }

    // 0xa79e7f..0xa79eae: basic block 6
    // 0xa79e7f  mov rcx,[rsi+0x58]
    // 0xa79e83  sub rax,rcx
    // 0xa79e86  add rax,[rsi+0x48]
    // 0xa79e8a  lock add [rsi+0x78],rax
    // 0xa79e8f  mov rax,[rsi+0x88]
    // 0xa79e96  movups xmm0,[rsi+0x48]
    // 0xa79e9a  xorps xmm1,xmm1
    // 0xa79e9d  movaps [rbp-0x30],xmm1
    // 0xa79ea1  mov rcx,[rsi+8]
    // 0xa79ea5  test rcx,rcx
    // 0xa79ea8  je 0xA7A34E
    // -> if *(a0+0x8) == 0 goto L_0xa7a34e
    // -> if *(a0+0x8) != 0 goto L_0xa79eae
    L_0xa79e7f:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f58);
    rax = rax - rcx + reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    // lock add [rsi+0x78], rax
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&rsi_ptr->f78), static_cast<long long>(rax));
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    // movups xmm0,[rsi+0x48] - loading 16 bytes from f48
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rsi_ptr->f48));
    xmm1 = _mm_setzero_si128();
    // movaps [rbp-0x30],xmm1 - store to stack frame
    // (rbp frame is at rsp+0x50, so rbp-0x30 = rsp+0x20)
    // We'll use a local variable for the stack frame
    stack_m30 = xmm1;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]); // rcx = [rsi+8]
    if (rcx == 0) {
        goto L_0xa7a34e;
    }

    // 0xa79eae..0xa79ebb: basic block 7
    // 0xa79eae  lock inc dword ptr [rcx+8]
    // 0xa79eb2  mov r14,[rsi+8]
    // 0xa79eb6  jmp 0xA7A351
    // -> if jmp goto L_0xa7a351
    L_0xa79eae:;
    // lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx) + 8));
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a351;

    // 0xa79ebb..0xa79ede: basic block 8
    // 0xa79ebb  mov rbx,[rsi+0x40]
    // 0xa79ebf  mov rax,[rsi+0x88]
    // 0xa79ec6  mov rcx,[rsi+0x40]
    // 0xa79eca  mov rdx,[rsi+0x48]
    // 0xa79ece  xorps xmm0,xmm0
    // 0xa79ed1  movaps [rbp-0x30],xmm0
    // 0xa79ed5  mov r8,[rsi+8]
    // 0xa79ed9  test r8,r8
    // 0xa79edc  je short 0xA79F5C
    // -> if *(a0+0x8) == 0 goto L_0xa79f5c
    // -> if *(a0+0x8) != 0 goto L_0xa79ede
    L_0xa79ebb:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f40);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f40);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    xmm0 = _mm_setzero_si128();
    stack_m30 = xmm0;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (r8 == 0) {
        goto L_0xa79f5c;
    }

    // 0xa79ede..0xa79ee9: basic block 9
    // 0xa79ede  lock inc dword ptr [r8+8]
    // 0xa79ee3  mov r15,[rsi+8]
    // 0xa79ee7  jmp short 0xA79F5F
    // -> if jmp goto L_0xa79f5f
    L_0xa79ede:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r8) + 8));
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa79f5f;

    // 0xa79ee9..0xa79eee: basic block 10
    // 0xa79ee9  cmp rax,rcx
    // 0xa79eec  jne short 0xA79F30
    // -> if *(a0+0x70) != *(a0+0x60) goto L_0xa79f30
    // -> if *(a0+0x70) == *(a0+0x60) goto L_0xa79eee
    L_0xa79ee9:;
    if (rax != rcx) {
        goto L_0xa79f30;
    }

    // 0xa79eee..0xa79efc: basic block 11
    // 0xa79eee  mov rax,[rsi+0x58]
    // 0xa79ef2  cmp rax,[rsi+0x48]
    // 0xa79ef6  je 0xA7A831
    // -> if *(a0+0x58) == *(a0+0x48) goto L_0xa7a831
    // -> if *(a0+0x58) != *(a0+0x48) goto L_0xa79efc
    L_0xa79eee:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f58);
    if (rax == reinterpret_cast<uintptr_t>(rsi_ptr->f48[0])) {
        goto L_0xa7a831;
    }

    // 0xa79efc..0xa79f22: basic block 12
    // 0xa79efc  mov rax,[rsi+0x88]
    // 0xa79f03  mov rcx,[rsi+0x58]
    // 0xa79f07  mov rdx,[rsi+0x48]
    // 0xa79f0b  sub rcx,rdx
    // 0xa79f0e  xorps xmm0,xmm0
    // 0xa79f11  movaps [rbp-0x30],xmm0
    // 0xa79f15  mov r8,[rsi+8]
    // 0xa79f19  test r8,r8
    // 0xa79f1c  je 0xA7A60B
    // -> if *(a0+0x8) == 0 goto L_0xa7a60b
    // -> if *(a0+0x8) != 0 goto L_0xa79f22
    L_0xa79efc:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f58);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rcx = rcx - rdx;
    xmm0 = _mm_setzero_si128();
    stack_m30 = xmm0;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (r8 == 0) {
        goto L_0xa7a60b;
    }

    // 0xa79f22..0xa79f30: basic block 13
    // 0xa79f22  lock inc dword ptr [r8+8]
    // 0xa79f27  mov r14,[rsi+8]
    // 0xa79f2b  jmp 0xA7A60E
    // -> if jmp goto L_0xa7a60e
    L_0xa79f22:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r8) + 8));
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a60e;

    // 0xa79f30..0xa79f4f: basic block 14
    // 0xa79f30  mov rax,[rsi+0x88]
    // 0xa79f37  movups xmm0,[rsi+0x48]
    // 0xa79f3b  xorps xmm1,xmm1
    // 0xa79f3e  movaps [rbp-0x30],xmm1
    // 0xa79f42  mov rcx,[rsi+8]
    // 0xa79f46  test rcx,rcx
    // 0xa79f49  je 0xA7A0BA
    // -> if *(a0+0x8) == 0 goto L_0xa7a0ba
    // -> if *(a0+0x8) != 0 goto L_0xa79f4f
    L_0xa79f30:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(&rsi_ptr->f48));
    xmm1 = _mm_setzero_si128();
    stack_m30 = xmm1;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (rcx == 0) {
        goto L_0xa7a0ba;
    }

    // 0xa79f4f..0xa79f5c: basic block 15
    // 0xa79f4f  lock inc dword ptr [rcx+8]
    // 0xa79f53  mov r12,[rsi+8]
    // 0xa79f57  jmp 0xA7A0BD
    // -> if jmp goto L_0xa7a0bd
    L_0xa79f4f:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx) + 8));
    r12 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a0bd;

    // 0xa79f5c..0xa79f5f: basic block 16
    // 0xa79f5c  xor r15d,r15d
    // -> if fallthrough goto L_0xa79f5f
    L_0xa79f5c:;
    r15 = 0;

    // 0xa79f5f..0xa79f8f: basic block 17
    // 0xa79f5f  mov r14,[rsi]
    // 0xa79f62  mov [rbp-0x30],r14
    // 0xa79f66  mov [rbp-0x28],r15
    // 0xa79f6a  mov [rbp-0x20],rdx
    // 0xa79f6e  mov [rbp-0x18],rcx
    // 0xa79f72  mov qword ptr [rbp-0x10],0
    // 0xa79f7a  mov [rbp-8],rax
    // 0xa79f7e  mov r12,[rsi+0x28]
    // 0xa79f82  mov rax,[rsi+0x38]
    // 0xa79f86  lea rcx,[rax+1]
    // 0xa79f8a  cmp r12,rcx
    // 0xa79f8d  ja short 0xA79FA6
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa79fa6
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa79f8f
    L_0xa79f5f:;
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    // Stack frame: rbp = rsp + 0x50
    // [rbp-0x30] = rsp+0x20, [rbp-0x28] = rsp+0x28, [rbp-0x20] = rsp+0x30
    // [rbp-0x18] = rsp+0x38, [rbp-0x10] = rsp+0x40, [rbp-8] = rsp+0x48
    stack_m30_0 = reinterpret_cast<void*>(r14);
    stack_m28 = reinterpret_cast<void*>(r15);
    stack_m20 = reinterpret_cast<void*>(rdx);
    stack_m18 = reinterpret_cast<void*>(rcx);
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r12 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r12 > rcx) {
        goto L_0xa79fa6;
    }

    // 0xa79f8f..0xa79fa6: basic block 18
    // 0xa79f8f  lea rcx,[rsi+0x18]
    // 0xa79f93  mov edx,1
    // 0xa79f98  call 0xA7AAF0
    // 0xa79f9d  nop
    // 0xa79f9e  mov r12,[rsi+0x28]
    // 0xa79fa2  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa79fa6
    L_0xa79f8f:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    // call sub_a7aaf0(rcx, 1)
    // sub_a7aaf0 is a boundary function (STL-like)
    sub_a7aaf0(reinterpret_cast<void*>(rcx), 1, r8);
    r12 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa79fa6..0xa79fc7: basic block 19
    // 0xa79fa6  dec r12
    // 0xa79fa9  mov r13,[rsi+0x30]
    // 0xa79fad  and r13,r12
    // 0xa79fb0  mov [rsi+0x30],r13
    // 0xa79fb4  add r13,rax
    // 0xa79fb7  and r12,r13
    // 0xa79fba  mov rax,[rsi+0x20]
    // 0xa79fbe  mov rax,[rax+r12*8]
    // 0xa79fc2  test rax,rax
    // 0xa79fc5  jne short 0xA7A007
    // -> if ? != 0 goto L_0xa7a007
    // -> if ? == 0 goto L_0xa79fc7
    L_0xa79fa6:;
    r12_val = r12;
    r12_val = r12_val - 1;
    r13_val = rsi_ptr->f30;
    r13_val = r13_val & r12_val;
    rsi_ptr->f30 = r13_val;
    r13_val = r13_val + rax;
    r12_val = r12_val & r13_val;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    // rax = [rax + r12*8] - this is an array access
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r12_val * 8));
    if (rax != 0) {
        goto L_0xa7a007;
    }

    // 0xa79fc7..0xa79fed: basic block 20
    // 0xa79fc7  mov rcx,[0x1233E1A8]
    // 0xa79fce  mov rax,[rcx]
    // 0xa79fd1  mov rax,[rax+8]
    // 0xa79fd5  mov edx,0x30
    // 0xa79fda  call qword ptr [0xF99FFA0]
    // 0xa79fe0  nop
    // 0xa79fe1  mov rdi,rax
    // 0xa79fe4  test rax,rax
    // 0xa79fe7  je 0xA7A8BB
    // -> if ret@a79fda == 0 goto L_0xa7a8bb
    // -> if ret@a79fda != 0 goto L_0xa79fed
    L_0xa79fc7:;
    // gameData for global at 0x1233E1A8
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    // call via thunk at 0xF99FFA0 (CRT memcpy/memmove thunk, actually calls sub_eea6040)
    // This is a guarded indirect call - call the value in rax
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a8bb;
    }

    // 0xa79fed..0xa7a007: basic block 21
    // 0xa79fed  mov rax,[rsi+0x20]
    // 0xa79ff1  mov [rax+r12*8],rdi
    // 0xa79ff5  mov rax,[rsi+0x20]
    // 0xa79ff9  mov rcx,[rsi+0x28]
    // 0xa79ffd  dec rcx
    // 0xa7a000  and rcx,r13
    // 0xa7a003  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a007
    L_0xa79fed:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r12 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx_val = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx_val = rcx_val - 1;
    rcx_val = rcx_val & r13;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx_val * 8));

    // 0xa7a007..0xa7a016: basic block 22
    // 0xa7a007  lea rcx,[rbp-0x20]
    // 0xa7a00b  xorps xmm0,xmm0
    // 0xa7a00e  movups [rax],xmm0
    // 0xa7a011  test r15,r15
    // 0xa7a014  je short 0xA7A025
    // -> if ? == 0 goto L_0xa7a025
    // -> if ? != 0 goto L_0xa7a016
    L_0xa7a007:;
    // rcx = &stack_m20 (which is at rbp-0x20 = rsp+0x30)
    rcx = reinterpret_cast<uintptr_t>(&stack_m20);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r15 == 0) {
        goto L_0xa7a025;
    }

    // 0xa7a016..0xa7a025: basic block 23
    // 0xa7a016  lock inc dword ptr [r15+8]
    // 0xa7a01b  mov r14,[rbp-0x30]
    // 0xa7a01f  mov rdi,[rbp-0x28]
    // 0xa7a023  jmp short 0xA7A027
    // -> if jmp goto L_0xa7a027
    L_0xa7a016:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r15) + 8));
    r14 = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a027;

    // 0xa7a025..0xa7a027: basic block 24
    // 0xa7a025  xor edi,edi
    // -> if fallthrough goto L_0xa7a027
    L_0xa7a025:;
    rdi = 0;

    // 0xa7a027..0xa7a046: basic block 25
    // 0xa7a027  mov [rax],r14
    // 0xa7a02a  mov [rax+8],rdi
    // 0xa7a02e  movups xmm0,[rcx]
    // 0xa7a031  movups xmm1,[rcx+0x10]
    // 0xa7a035  movups [rax+0x10],xmm0
    // 0xa7a039  movups [rax+0x20],xmm1
    // 0xa7a03d  inc qword ptr [rsi+0x38]
    // 0xa7a041  test rdi,rdi
    // 0xa7a044  je short 0xA7A071
    // -> if ? == 0 goto L_0xa7a071
    // -> if ? != 0 goto L_0xa7a046
    L_0xa7a027:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(r14);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a071;
    }

    // 0xa7a046..0xa7a04c: basic block 26
    // 0xa7a046  lock dec dword ptr [rdi+8]
    // 0xa7a04a  jne short 0xA7A071
    // -> if (Dec ?) != 0 goto L_0xa7a071
    // -> if (Dec ?) == 0 goto L_0xa7a04c
    L_0xa7a046:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a071;
    }

    // 0xa7a04c..0xa7a061: basic block 27
    // 0xa7a04c  mov rax,[rdi]
    // 0xa7a04f  mov rax,[rax]
    // 0xa7a052  mov rcx,rdi
    // 0xa7a055  call qword ptr [0xF99FFA0]
    // 0xa7a05b  lock dec dword ptr [rdi+0xC]
    // 0xa7a05f  jne short 0xA7A071
    // -> if (Dec ?) != 0 goto L_0xa7a071
    // -> if (Dec ?) == 0 goto L_0xa7a061
    L_0xa7a04c:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    // call via thunk at 0xF99FFA0 - call the function pointer in rax
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0) {
        goto L_0xa7a071;
    }

    // 0xa7a061..0xa7a071: basic block 28
    // 0xa7a061  mov rax,[rdi]
    // 0xa7a064  mov rax,[rax+8]
    // 0xa7a068  mov rcx,rdi
    // 0xa7a06b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a071
    L_0xa7a061:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a071..0xa7a089: basic block 29
    // 0xa7a071  mov rax,[rsi+0x60]
    // 0xa7a075  sub rax,rbx
    // 0xa7a078  add rax,[rsi+0x68]
    // 0xa7a07c  mov [rsi+0x48],rbx
    // 0xa7a080  xchg [rsi+0x58],rbx
    // 0xa7a084  jmp 0xA7A819
    // -> if jmp goto L_0xa7a819
    L_0xa7a071:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rax = rax - rbx;
    rax = rax + reinterpret_cast<uintptr_t>(rsi_ptr->f68);
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rbx);
    // xchg [rsi+0x58], rbx
    rbx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rbx)));
    goto L_0xa7a819;

    // 0xa7a089..0xa7a0ac: basic block 30
    // 0xa7a089  mov rax,[rsi+0x88]
    // 0xa7a090  mov rcx,[rsi+0x40]
    // 0xa7a094  mov rdx,[rsi+0x48]
    // 0xa7a098  xorps xmm0,xmm0
    // 0xa7a09b  movaps [rbp-0x30],xmm0
    // 0xa7a09f  mov r8,[rsi+8]
    // 0xa7a0a3  test r8,r8
    // 0xa7a0a6  je 0xA7A6DB
    // -> if *(a0+0x8) == 0 goto L_0xa7a6db
    // -> if *(a0+0x8) != 0 goto L_0xa7a0ac
    L_0xa7a089:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f40);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    xmm0 = _mm_setzero_si128();
    stack_m30 = xmm0;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (r8 == 0) {
        goto L_0xa7a6db;
    }

    // 0xa7a0ac..0xa7a0ba: basic block 31
    // 0xa7a0ac  lock inc dword ptr [r8+8]
    // 0xa7a0b1  mov r14,[rsi+8]
    // 0xa7a0b5  jmp 0xA7A6DE
    // -> if jmp goto L_0xa7a6de
    L_0xa7a0ac:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r8) + 8));
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a6de;

    // 0xa7a0ba..0xa7a0bd: basic block 32
    // 0xa7a0ba  xor r12d,r12d
    // -> if fallthrough goto L_0xa7a0bd
    L_0xa7a0ba:;
    r12 = 0;

    // 0xa7a0bd..0xa7a0ed: basic block 33
    // 0xa7a0bd  lea rdi,[rsi+0x18]
    // 0xa7a0c1  mov r15,[rsi]
    // 0xa7a0c4  mov [rbp-0x30],r15
    // 0xa7a0c8  mov [rbp-0x28],r12
    // 0xa7a0cc  movaps [rbp-0x20],xmm0
    // 0xa7a0d0  mov qword ptr [rbp-0x10],0
    // 0xa7a0d8  mov [rbp-8],rax
    // 0xa7a0dc  mov r14,[rsi+0x28]
    // 0xa7a0e0  mov rax,[rsi+0x38]
    // 0xa7a0e4  lea rcx,[rax+1]
    // 0xa7a0e8  cmp r14,rcx
    // 0xa7a0eb  ja short 0xA7A103
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a103
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a0ed
    L_0xa7a0bd:;
    rdi = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(r15);
    stack_m28 = reinterpret_cast<void*>(r12);
    // movaps [rbp-0x20],xmm0 - xmm0 is zero from earlier
    stack_m20_simd = xmm0;
    stack_m20 = nullptr; // placeholder for pointer use
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r14 > rcx) {
        goto L_0xa7a103;
    }

    // 0xa7a0ed..0xa7a103: basic block 34
    // 0xa7a0ed  mov edx,1
    // 0xa7a0f2  mov rcx,rdi
    // 0xa7a0f5  call 0xA7AAF0
    // 0xa7a0fa  nop
    // 0xa7a0fb  mov r14,[rsi+0x28]
    // 0xa7a0ff  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a103
    L_0xa7a0ed:;
    // call sub_a7aaf0(rdi, 1)
    sub_a7aaf0(reinterpret_cast<void*>(rdi), 1, r8);
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a103..0xa7a124: basic block 35
    // 0xa7a103  dec r14
    // 0xa7a106  mov r13,[rsi+0x30]
    // 0xa7a10a  and r13,r14
    // 0xa7a10d  mov [rsi+0x30],r13
    // 0xa7a111  add r13,rax
    // 0xa7a114  and r14,r13
    // 0xa7a117  mov rax,[rsi+0x20]
    // 0xa7a11b  mov rax,[rax+r14*8]
    // 0xa7a11f  test rax,rax
    // 0xa7a122  jne short 0xA7A164
    // -> if ? != 0 goto L_0xa7a164
    // -> if ? == 0 goto L_0xa7a124
    L_0xa7a103:;
    r14 = r14 - 1;
    r13 = static_cast<uintptr_t>(rsi_ptr->f30);
    r13 = r13 & r14;
    rsi_ptr->f30 = r13;
    r13 = r13 + rax;
    r14 = r14 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r14 * 8));
    if (rax != 0) {
        goto L_0xa7a164;
    }

    // 0xa7a124..0xa7a14a: basic block 36
    // 0xa7a124  mov rcx,[0x1233E1A8]
    // 0xa7a12b  mov rax,[rcx]
    // 0xa7a12e  mov rax,[rax+8]
    // 0xa7a132  mov edx,0x30
    // 0xa7a137  call qword ptr [0xF99FFA0]
    // 0xa7a13d  nop
    // 0xa7a13e  mov rbx,rax
    // 0xa7a141  test rax,rax
    // 0xa7a144  je 0xA7A8CB
    // -> if ret@a7a137 == 0 goto L_0xa7a8cb
    // -> if ret@a7a137 != 0 goto L_0xa7a14a
    L_0xa7a124:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rbx = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rbx == 0) {
        goto L_0xa7a8cb;
    }

    // 0xa7a14a..0xa7a164: basic block 37
    // 0xa7a14a  mov rax,[rsi+0x20]
    // 0xa7a14e  mov [rax+r14*8],rbx
    // 0xa7a152  mov rax,[rsi+0x20]
    // 0xa7a156  mov rcx,[rsi+0x28]
    // 0xa7a15a  dec rcx
    // 0xa7a15d  and rcx,r13
    // 0xa7a160  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a164
    L_0xa7a14a:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r14 * 8) = reinterpret_cast<void*>(rbx);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r13;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a164..0xa7a173: basic block 38
    // 0xa7a164  lea r14,[rbp-0x20]
    // 0xa7a168  xorps xmm0,xmm0
    // 0xa7a16b  movups [rax],xmm0
    // 0xa7a16e  test r12,r12
    // 0xa7a171  je short 0xA7A183
    // -> if ? == 0 goto L_0xa7a183
    // -> if ? != 0 goto L_0xa7a173
    L_0xa7a164:;
    // r14 = &stack_m20 (rbp-0x20)
    r14 = reinterpret_cast<uintptr_t>(&stack_m20_simd);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r12 == 0) {
        goto L_0xa7a183;
    }

    // 0xa7a173..0xa7a183: basic block 39
    // 0xa7a173  lock inc dword ptr [r12+8]
    // 0xa7a179  mov r15,[rbp-0x30]
    // 0xa7a17d  mov rbx,[rbp-0x28]
    // 0xa7a181  jmp short 0xA7A185
    // -> if jmp goto L_0xa7a185
    L_0xa7a173:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r12) + 8));
    r15 = reinterpret_cast<uintptr_t>(stack_m30_0);
    rbx = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a185;

    // 0xa7a183..0xa7a185: basic block 40
    // 0xa7a183  xor ebx,ebx
    // -> if fallthrough goto L_0xa7a185
    L_0xa7a183:;
    rbx = 0;

    // 0xa7a185..0xa7a1a6: basic block 41
    // 0xa7a185  mov [rax],r15
    // 0xa7a188  mov [rax+8],rbx
    // 0xa7a18c  movups xmm0,[r14]
    // 0xa7a190  movups xmm1,[r14+0x10]
    // 0xa7a195  movups [rax+0x10],xmm0
    // 0xa7a199  movups [rax+0x20],xmm1
    // 0xa7a19d  inc qword ptr [rsi+0x38]
    // 0xa7a1a1  test rbx,rbx
    // 0xa7a1a4  je short 0xA7A1D1
    // -> if ? == 0 goto L_0xa7a1d1
    // -> if ? != 0 goto L_0xa7a1a6
    L_0xa7a185:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(r15);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rbx);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14 + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rbx == 0) {
        goto L_0xa7a1d1;
    }

    // 0xa7a1a6..0xa7a1ac: basic block 42
    // 0xa7a1a6  lock dec dword ptr [rbx+8]
    // 0xa7a1aa  jne short 0xA7A1D1
    // -> if (Dec ?) != 0 goto L_0xa7a1d1
    // -> if (Dec ?) == 0 goto L_0xa7a1ac
    L_0xa7a1a6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx + 8))) != 0) {
        goto L_0xa7a1d1;
    }

    // 0xa7a1ac..0xa7a1c1: basic block 43
    // 0xa7a1ac  mov rax,[rbx]
    // 0xa7a1af  mov rax,[rax]
    // 0xa7a1b2  mov rcx,rbx
    // 0xa7a1b5  call qword ptr [0xF99FFA0]
    // 0xa7a1bb  lock dec dword ptr [rbx+0xC]
    // 0xa7a1bf  jne short 0xA7A1D1
    // -> if (Dec ?) != 0 goto L_0xa7a1d1
    // -> if (Dec ?) == 0 goto L_0xa7a1c1
    L_0xa7a1ac:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rbx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rbx;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx + 0xC))) != 0) {
        goto L_0xa7a1d1;
    }

    // 0xa7a1c1..0xa7a1d1: basic block 44
    // 0xa7a1c1  mov rax,[rbx]
    // 0xa7a1c4  mov rax,[rax+8]
    // 0xa7a1c8  mov rcx,rbx
    // 0xa7a1cb  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a1d1
    L_0xa7a1c1:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rbx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    rcx = rbx;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a1d1..0xa7a1f3: basic block 45
    // 0xa7a1d1  mov rax,[rsi+0x88]
    // 0xa7a1d8  mov rcx,[rsi+0x70]
    // 0xa7a1dc  mov rdx,[rsi+0x60]
    // 0xa7a1e0  sub rcx,rdx
    // 0xa7a1e3  xorps xmm0,xmm0
    // 0xa7a1e6  movaps [rbp-0x30],xmm0
    // 0xa7a1ea  mov r8,[rsi+8]
    // 0xa7a1ee  test r8,r8
    // 0xa7a1f1  je short 0xA7A1FE
    // -> if *(a0+0x8) == 0 goto L_0xa7a1fe
    // -> if *(a0+0x8) != 0 goto L_0xa7a1f3
    L_0xa7a1d1:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rcx = rcx - rdx;
    xmm0 = _mm_setzero_si128();
    stack_m30 = xmm0;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (r8 == 0) {
        goto L_0xa7a1fe;
    }

    // 0xa7a1f3..0xa7a1fe: basic block 46
    // 0xa7a1f3  lock inc dword ptr [r8+8]
    // 0xa7a1f8  mov r15,[rsi+8]
    // 0xa7a1fc  jmp short 0xA7A201
    // -> if jmp goto L_0xa7a201
    L_0xa7a1f3:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r8) + 8));
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a201;

    // 0xa7a1fe..0xa7a201: basic block 47
    // 0xa7a1fe  xor r15d,r15d
    // -> if fallthrough goto L_0xa7a201
    L_0xa7a1fe:;
    r15 = 0;

    // 0xa7a201..0xa7a231: basic block 48
    // 0xa7a201  mov rbx,[rsi]
    // 0xa7a204  mov [rbp-0x30],rbx
    // 0xa7a208  mov [rbp-0x28],r15
    // 0xa7a20c  mov [rbp-0x20],rdx
    // 0xa7a210  mov [rbp-0x18],rcx
    // 0xa7a214  mov qword ptr [rbp-0x10],0
    // 0xa7a21c  mov [rbp-8],rax
    // 0xa7a220  mov r12,[rsi+0x28]
    // 0xa7a224  mov rax,[rsi+0x38]
    // 0xa7a228  lea rcx,[rax+1]
    // 0xa7a22c  cmp r12,rcx
    // 0xa7a22f  ja short 0xA7A247
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a247
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a231
    L_0xa7a201:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(rbx);
    stack_m28 = reinterpret_cast<void*>(r15);
    stack_m20 = reinterpret_cast<void*>(rdx);
    stack_m18 = reinterpret_cast<void*>(rcx);
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r12 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r12 > rcx) {
        goto L_0xa7a247;
    }

    // 0xa7a231..0xa7a247: basic block 49
    // 0xa7a231  mov edx,1
    // 0xa7a236  mov rcx,rdi
    // 0xa7a239  call 0xA7AAF0
    // 0xa7a23e  nop
    // 0xa7a23f  mov r12,[rsi+0x28]
    // 0xa7a243  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a247
    L_0xa7a231:;
    sub_a7aaf0(reinterpret_cast<void*>(rdi), 1, r8);
    r12 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a247..0xa7a268: basic block 50
    // 0xa7a247  dec r12
    // 0xa7a24a  mov r13,[rsi+0x30]
    // 0xa7a24e  and r13,r12
    // 0xa7a251  mov [rsi+0x30],r13
    // 0xa7a255  add r13,rax
    // 0xa7a258  and r12,r13
    // 0xa7a25b  mov rax,[rsi+0x20]
    // 0xa7a25f  mov rax,[rax+r12*8]
    // 0xa7a263  test rax,rax
    // 0xa7a266  jne short 0xA7A2A8
    // -> if ? != 0 goto L_0xa7a2a8
    // -> if ? == 0 goto L_0xa7a268
    L_0xa7a247:;
    r12 = r12 - 1;
    r13 = static_cast<uintptr_t>(rsi_ptr->f30);
    r13 = r13 & r12;
    rsi_ptr->f30 = r13;
    r13 = r13 + rax;
    r12 = r12 & r13;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r12 * 8));
    if (rax != 0) {
        goto L_0xa7a2a8;
    }

    // 0xa7a268..0xa7a28e: basic block 51
    // 0xa7a268  mov rcx,[0x1233E1A8]
    // 0xa7a26f  mov rax,[rcx]
    // 0xa7a272  mov rax,[rax+8]
    // 0xa7a276  mov edx,0x30
    // 0xa7a27b  call qword ptr [0xF99FFA0]
    // 0xa7a281  nop
    // 0xa7a282  mov rdi,rax
    // 0xa7a285  test rax,rax
    // 0xa7a288  je 0xA7A8DB
    // -> if ret@a7a27b == 0 goto L_0xa7a8db
    // -> if ret@a7a27b != 0 goto L_0xa7a28e
    L_0xa7a268:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a8db;
    }

    // 0xa7a28e..0xa7a2a8: basic block 52
    // 0xa7a28e  mov rax,[rsi+0x20]
    // 0xa7a292  mov [rax+r12*8],rdi
    // 0xa7a296  mov rax,[rsi+0x20]
    // 0xa7a29a  mov rcx,[rsi+0x28]
    // 0xa7a29e  dec rcx
    // 0xa7a2a1  and rcx,r13
    // 0xa7a2a4  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a2a8
    L_0xa7a28e:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r12 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r13;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a2a8..0xa7a2b3: basic block 53
    // 0xa7a2a8  xorps xmm0,xmm0
    // 0xa7a2ab  movups [rax],xmm0
    // 0xa7a2ae  test r15,r15
    // 0xa7a2b1  je short 0xA7A2C2
    // -> if ? == 0 goto L_0xa7a2c2
    // -> if ? != 0 goto L_0xa7a2b3
    L_0xa7a2a8:;
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r15 == 0) {
        goto L_0xa7a2c2;
    }

    // 0xa7a2b3..0xa7a2c2: basic block 54
    // 0xa7a2b3  lock inc dword ptr [r15+8]
    // 0xa7a2b8  mov rbx,[rbp-0x30]
    // 0xa7a2bc  mov rdi,[rbp-0x28]
    // 0xa7a2c0  jmp short 0xA7A2C4
    // -> if jmp goto L_0xa7a2c4
    L_0xa7a2b3:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r15) + 8));
    rbx = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a2c4;

    // 0xa7a2c2..0xa7a2c4: basic block 55
    // 0xa7a2c2  xor edi,edi
    // -> if fallthrough goto L_0xa7a2c4
    L_0xa7a2c2:;
    rdi = 0;

    // 0xa7a2c4..0xa7a2e5: basic block 56
    // 0xa7a2c4  mov [rax],rbx
    // 0xa7a2c7  mov [rax+8],rdi
    // 0xa7a2cb  movups xmm0,[r14]
    // 0xa7a2cf  movups xmm1,[r14+0x10]
    // 0xa7a2d4  movups [rax+0x10],xmm0
    // 0xa7a2d8  movups [rax+0x20],xmm1
    // 0xa7a2dc  inc qword ptr [rsi+0x38]
    // 0xa7a2e0  test rdi,rdi
    // 0xa7a2e3  je short 0xA7A310
    // -> if ? == 0 goto L_0xa7a310
    // -> if ? != 0 goto L_0xa7a2e5
    L_0xa7a2c4:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14 + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a310;
    }

    // 0xa7a2e5..0xa7a2eb: basic block 57
    // 0xa7a2e5  lock dec dword ptr [rdi+8]
    // 0xa7a2e9  jne short 0xA7A310
    // -> if (Dec ?) != 0 goto L_0xa7a310
    // -> if (Dec ?) == 0 goto L_0xa7a2eb
    L_0xa7a2e5:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a310;
    }

    // 0xa7a2eb..0xa7a300: basic block 58
    // 0xa7a2eb  mov rax,[rdi]
    // 0xa7a2ee  mov rax,[rax]
    // 0xa7a2f1  mov rcx,rdi
    // 0xa7a2f4  call qword ptr [0xF99FFA0]
    // 0xa7a2fa  lock dec dword ptr [rdi+0xC]
    // 0xa7a2fe  jne short 0xA7A310
    // -> if (Dec ?) != 0 goto L_0xa7a310
    // -> if (Dec ?) == 0 goto L_0xa7a300
    L_0xa7a2eb:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi + 0xC))) != 0) {
        goto L_0xa7a310;
    }

    // 0xa7a300..0xa7a310: basic block 59
    // 0xa7a300  mov rax,[rdi]
    // 0xa7a303  mov rax,[rax+8]
    // 0xa7a307  mov rcx,rdi
    // 0xa7a30a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a310
    L_0xa7a300:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a310..0xa7a34e: basic block 60
    // 0xa7a310  mov rax,[rsi+0x60]
    // 0xa7a314  mov rcx,[rsi+0x70]
    // 0xa7a318  sub rcx,[rsi+0x60]
    // 0xa7a31c  add rcx,rax
    // 0xa7a31f  mov rax,[rsi+0x68]
    // 0xa7a323  mov rdx,[rsi+0x70]
    // 0xa7a327  mov r8,[rsi+0x60]
    // 0xa7a32b  sub r8,rdx
    // 0xa7a32e  add r8,rax
    // 0xa7a331  mov [rsi+0x48],rcx
    // 0xa7a335  xchg [rsi+0x58],rcx
    // 0xa7a339  mov [rsi+0x50],r8
    // 0xa7a33d  add r8,[rsi+0x48]
    // 0xa7a341  mov [rsi+0x60],r8
    // 0xa7a345  xchg [rsi+0x70],r8
    // 0xa7a349  jmp 0xA7A829
    // -> if jmp goto L_0xa7a829
    L_0xa7a310:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    rcx = rcx - reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rcx = rcx + rax;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f68);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    r8 = r8 - rdx;
    r8 = r8 + rax;
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rcx);
    rcx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rcx)));
    rsi_ptr->f48[1] = reinterpret_cast<void*>(r8);
    r8 = r8 + reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rsi_ptr->f60 = reinterpret_cast<void*>(r8);
    r8 = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f70), reinterpret_cast<void*>(r8)));
    goto L_0xa7a829;

    // 0xa7a34e..0xa7a351: basic block 61
    // 0xa7a34e  xor r14d,r14d
    // -> if fallthrough goto L_0xa7a351
    L_0xa7a34e:;
    r14 = 0;

    // 0xa7a351..0xa7a37d: basic block 62
    // 0xa7a351  mov rbx,[rsi]
    // 0xa7a354  mov [rbp-0x30],rbx
    // 0xa7a358  mov [rbp-0x28],r14
    // 0xa7a35c  movaps [rbp-0x20],xmm0
    // 0xa7a360  mov qword ptr [rbp-0x10],0
    // 0xa7a368  mov [rbp-8],rax
    // 0xa7a36c  mov r15,[rsi+0x28]
    // 0xa7a370  mov rax,[rsi+0x38]
    // 0xa7a374  lea rcx,[rax+1]
    // 0xa7a378  cmp r15,rcx
    // 0xa7a37b  ja short 0xA7A394
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a394
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a37d
    L_0xa7a351:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(rbx);
    stack_m28 = reinterpret_cast<void*>(r14);
    // movaps [rbp-0x20],xmm0 - xmm0 from earlier
    stack_m20_simd = xmm0;
    stack_m20 = nullptr; // placeholder for pointer use
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r15 > rcx) {
        goto L_0xa7a394;
    }

    // 0xa7a37d..0xa7a394: basic block 63
    // 0xa7a37d  lea rcx,[rsi+0x18]
    // 0xa7a381  mov edx,1
    // 0xa7a386  call 0xA7AAF0
    // 0xa7a38b  nop
    // 0xa7a38c  mov r15,[rsi+0x28]
    // 0xa7a390  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a394
    L_0xa7a37d:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    sub_a7aaf0(reinterpret_cast<void*>(rcx), 1, r8);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a394..0xa7a3b5: basic block 64
    // 0xa7a394  dec r15
    // 0xa7a397  mov r12,[rsi+0x30]
    // 0xa7a39b  and r12,r15
    // 0xa7a39e  mov [rsi+0x30],r12
    // 0xa7a3a2  add r12,rax
    // 0xa7a3a5  and r15,r12
    // 0xa7a3a8  mov rax,[rsi+0x20]
    // 0xa7a3ac  mov rax,[rax+r15*8]
    // 0xa7a3b0  test rax,rax
    // 0xa7a3b3  jne short 0xA7A3F5
    // -> if ? != 0 goto L_0xa7a3f5
    // -> if ? == 0 goto L_0xa7a3b5
    L_0xa7a394:;
    r15 = r15 - 1;
    r12 = static_cast<uintptr_t>(rsi_ptr->f30);
    r12 = r12 & r15;
    rsi_ptr->f30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r15 * 8));
    if (rax != 0) {
        goto L_0xa7a3f5;
    }

    // 0xa7a3b5..0xa7a3db: basic block 65
    // 0xa7a3b5  mov rcx,[0x1233E1A8]
    // 0xa7a3bc  mov rax,[rcx]
    // 0xa7a3bf  mov rax,[rax+8]
    // 0xa7a3c3  mov edx,0x30
    // 0xa7a3c8  call qword ptr [0xF99FFA0]
    // 0xa7a3ce  nop
    // 0xa7a3cf  mov rdi,rax
    // 0xa7a3d2  test rax,rax
    // 0xa7a3d5  je 0xA7A8EB
    // -> if ret@a7a3c8 == 0 goto L_0xa7a8eb
    // -> if ret@a7a3c8 != 0 goto L_0xa7a3db
    L_0xa7a3b5:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a8eb;
    }

    // 0xa7a3db..0xa7a3f5: basic block 66
    // 0xa7a3db  mov rax,[rsi+0x20]
    // 0xa7a3df  mov [rax+r15*8],rdi
    // 0xa7a3e3  mov rax,[rsi+0x20]
    // 0xa7a3e7  mov rcx,[rsi+0x28]
    // 0xa7a3eb  dec rcx
    // 0xa7a3ee  and rcx,r12
    // 0xa7a3f1  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a3f5
    L_0xa7a3db:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r15 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r12;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a3f5..0xa7a404: basic block 67
    // 0xa7a3f5  lea rcx,[rbp-0x20]
    // 0xa7a3f9  xorps xmm0,xmm0
    // 0xa7a3fc  movups [rax],xmm0
    // 0xa7a3ff  test r14,r14
    // 0xa7a402  je short 0xA7A413
    // -> if ? == 0 goto L_0xa7a413
    // -> if ? != 0 goto L_0xa7a404
    L_0xa7a3f5:;
    rcx = reinterpret_cast<uintptr_t>(&stack_m20_simd);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r14 == 0) {
        goto L_0xa7a413;
    }

    // 0xa7a404..0xa7a413: basic block 68
    // 0xa7a404  lock inc dword ptr [r14+8]
    // 0xa7a409  mov rbx,[rbp-0x30]
    // 0xa7a40d  mov rdi,[rbp-0x28]
    // 0xa7a411  jmp short 0xA7A415
    // -> if jmp goto L_0xa7a415
    L_0xa7a404:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r14) + 8));
    rbx = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a415;

    // 0xa7a413..0xa7a415: basic block 69
    // 0xa7a413  xor edi,edi
    // -> if fallthrough goto L_0xa7a415
    L_0xa7a413:;
    rdi = 0;

    // 0xa7a415..0xa7a434: basic block 70
    // 0xa7a415  mov [rax],rbx
    // 0xa7a418  mov [rax+8],rdi
    // 0xa7a41c  movups xmm0,[rcx]
    // 0xa7a41f  movups xmm1,[rcx+0x10]
    // 0xa7a423  movups [rax+0x10],xmm0
    // 0xa7a427  movups [rax+0x20],xmm1
    // 0xa7a42b  inc qword ptr [rsi+0x38]
    // 0xa7a42f  test rdi,rdi
    // 0xa7a432  je short 0xA7A45F
    // -> if ? == 0 goto L_0xa7a45f
    // -> if ? != 0 goto L_0xa7a434
    L_0xa7a415:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a45f;
    }

    // 0xa7a434..0xa7a43a: basic block 71
    // 0xa7a434  lock dec dword ptr [rdi+8]
    // 0xa7a438  jne short 0xA7A45F
    // -> if (Dec ?) != 0 goto L_0xa7a45f
    // -> if (Dec ?) == 0 goto L_0xa7a43a
    L_0xa7a434:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a45f;
    }

    // 0xa7a43a..0xa7a44f: basic block 72
    // 0xa7a43a  mov rax,[rdi]
    // 0xa7a43d  mov rax,[rax]
    // 0xa7a440  mov rcx,rdi
    // 0xa7a443  call qword ptr [0xF99FFA0]
    // 0xa7a449  lock dec dword ptr [rdi+0xC]
    // 0xa7a44d  jne short 0xA7A45F
    // -> if (Dec ?) != 0 goto L_0xa7a45f
    // -> if (Dec ?) == 0 goto L_0xa7a44f
    L_0xa7a43a:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi + 0xC))) != 0) {
        goto L_0xa7a45f;
    }

    // 0xa7a44f..0xa7a45f: basic block 73
    // 0xa7a44f  mov rax,[rdi]
    // 0xa7a452  mov rax,[rax+8]
    // 0xa7a456  mov rcx,rdi
    // 0xa7a459  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a45f
    L_0xa7a44f:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a45f..0xa7a46d: basic block 74
    // 0xa7a45f  mov r8,[rsi+0x70]
    // 0xa7a463  cmp r8,[rsi+0x60]
    // 0xa7a467  je 0xA7A5B3
    // -> if *(a0+0x70) == *(a0+0x60) goto L_0xa7a5b3
    // -> if *(a0+0x70) != *(a0+0x60) goto L_0xa7a46d
    L_0xa7a45f:;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    if (r8 == reinterpret_cast<uintptr_t>(rsi_ptr->f60)) {
        goto L_0xa7a5b3;
    }

    // 0xa7a46d..0xa7a48c: basic block 75
    // 0xa7a46d  mov rax,[rsi+0x88]
    // 0xa7a474  mov rcx,[rsi+0x70]
    // 0xa7a478  sub rcx,[rsi+0x60]
    // 0xa7a47c  xorps xmm0,xmm0
    // 0xa7a47f  movaps [rbp-0x30],xmm0
    // 0xa7a483  mov rdx,[rsi+8]
    // 0xa7a487  test rdx,rdx
    // 0xa7a48a  je short 0xA7A496
    // -> if *(a0+0x8) == 0 goto L_0xa7a496
    // -> if *(a0+0x8) != 0 goto L_0xa7a48c
    L_0xa7a46d:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f88);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    rcx = rcx - reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    xmm0 = _mm_setzero_si128();
    stack_m30 = xmm0;
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    if (rdx == 0) {
        goto L_0xa7a496;
    }

    // 0xa7a48c..0xa7a496: basic block 76
    // 0xa7a48c  lock inc dword ptr [rdx+8]
    // 0xa7a490  mov r14,[rsi+8]
    // 0xa7a494  jmp short 0xA7A499
    // -> if jmp goto L_0xa7a499
    L_0xa7a48c:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdx) + 8));
    r14 = reinterpret_cast<uintptr_t>(rsi_ptr->f0[1]);
    goto L_0xa7a499;

    // 0xa7a496..0xa7a499: basic block 77
    // 0xa7a496  xor r14d,r14d
    // -> if fallthrough goto L_0xa7a499
    L_0xa7a496:;
    r14 = 0;

    // 0xa7a499..0xa7a4cd: basic block 78
    // 0xa7a499  mov rbx,[rsi]
    // 0xa7a49c  mov [rbp-0x30],rbx
    // 0xa7a4a0  mov [rbp-0x28],r14
    // 0xa7a4a4  mov qword ptr [rbp-0x20],0
    // 0xa7a4ac  mov [rbp-0x18],rcx
    // 0xa7a4b0  mov qword ptr [rbp-0x10],0
    // 0xa7a4b8  mov [rbp-8],rax
    // 0xa7a4bc  mov r15,[rsi+0x28]
    // 0xa7a4c0  mov rax,[rsi+0x38]
    // 0xa7a4c4  lea rcx,[rax+1]
    // 0xa7a4c8  cmp r15,rcx
    // 0xa7a4cb  ja short 0xA7A4E4
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a4e4
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a4cd
    L_0xa7a499:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(rbx);
    stack_m28 = reinterpret_cast<void*>(r14);
    // mov qword ptr [rbp-0x20],0
    stack_m20 = nullptr;
    stack_m18 = reinterpret_cast<void*>(rcx);
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r15 > rcx) {
        goto L_0xa7a4e4;
    }

    // 0xa7a4cd..0xa7a4e4: basic block 79
    // 0xa7a4cd  lea rcx,[rsi+0x18]
    // 0xa7a4d1  mov edx,1
    // 0xa7a4d6  call 0xA7AAF0
    // 0xa7a4db  nop
    // 0xa7a4dc  mov r15,[rsi+0x28]
    // 0xa7a4e0  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a4e4
    L_0xa7a4cd:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    sub_a7aaf0(reinterpret_cast<void*>(rcx), 1, r8);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a4e4..0xa7a505: basic block 80
    // 0xa7a4e4  dec r15
    // 0xa7a4e7  mov r12,[rsi+0x30]
    // 0xa7a4eb  and r12,r15
    // 0xa7a4ee  mov [rsi+0x30],r12
    // 0xa7a4f2  add r12,rax
    // 0xa7a4f5  and r15,r12
    // 0xa7a4f8  mov rax,[rsi+0x20]
    // 0xa7a4fc  mov rax,[rax+r15*8]
    // 0xa7a500  test rax,rax
    // 0xa7a503  jne short 0xA7A545
    // -> if ? != 0 goto L_0xa7a545
    // -> if ? == 0 goto L_0xa7a505
    L_0xa7a4e4:;
    r15 = r15 - 1;
    r12 = static_cast<uintptr_t>(rsi_ptr->f30);
    r12 = r12 & r15;
    rsi_ptr->f30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r15 * 8));
    if (rax != 0) {
        goto L_0xa7a545;
    }

    // 0xa7a505..0xa7a52b: basic block 81
    // 0xa7a505  mov rcx,[0x1233E1A8]
    // 0xa7a50c  mov rax,[rcx]
    // 0xa7a50f  mov rax,[rax+8]
    // 0xa7a513  mov edx,0x30
    // 0xa7a518  call qword ptr [0xF99FFA0]
    // 0xa7a51e  nop
    // 0xa7a51f  mov rdi,rax
    // 0xa7a522  test rax,rax
    // 0xa7a525  je 0xA7A8FB
    // -> if ret@a7a518 == 0 goto L_0xa7a8fb
    // -> if ret@a7a518 != 0 goto L_0xa7a52b
    L_0xa7a505:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a8fb;
    }

    // 0xa7a52b..0xa7a545: basic block 82
    // 0xa7a52b  mov rax,[rsi+0x20]
    // 0xa7a52f  mov [rax+r15*8],rdi
    // 0xa7a533  mov rax,[rsi+0x20]
    // 0xa7a537  mov rcx,[rsi+0x28]
    // 0xa7a53b  dec rcx
    // 0xa7a53e  and rcx,r12
    // 0xa7a541  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a545
    L_0xa7a52b:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r15 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r12;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a545..0xa7a554: basic block 83
    // 0xa7a545  lea rcx,[rbp-0x20]
    // 0xa7a549  xorps xmm0,xmm0
    // 0xa7a54c  movups [rax],xmm0
    // 0xa7a54f  test r14,r14
    // 0xa7a552  je short 0xA7A563
    // -> if ? == 0 goto L_0xa7a563
    // -> if ? != 0 goto L_0xa7a554
    L_0xa7a545:;
    rcx = reinterpret_cast<uintptr_t>(&stack_m20_simd);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r14 == 0) {
        goto L_0xa7a563;
    }

    // 0xa7a554..0xa7a563: basic block 84
    // 0xa7a554  lock inc dword ptr [r14+8]
    // 0xa7a559  mov rbx,[rbp-0x30]
    // 0xa7a55d  mov rdi,[rbp-0x28]
    // 0xa7a561  jmp short 0xA7A565
    // -> if jmp goto L_0xa7a565
    L_0xa7a554:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r14) + 8));
    rbx = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a565;

    // 0xa7a563..0xa7a565: basic block 85
    // 0xa7a563  xor edi,edi
    // -> if fallthrough goto L_0xa7a565
    L_0xa7a563:;
    rdi = 0;

    // 0xa7a565..0xa7a584: basic block 86
    // 0xa7a565  mov [rax],rbx
    // 0xa7a568  mov [rax+8],rdi
    // 0xa7a56c  movups xmm0,[rcx]
    // 0xa7a56f  movups xmm1,[rcx+0x10]
    // 0xa7a573  movups [rax+0x10],xmm0
    // 0xa7a577  movups [rax+0x20],xmm1
    // 0xa7a57b  inc qword ptr [rsi+0x38]
    // 0xa7a57f  test rdi,rdi
    // 0xa7a582  je short 0xA7A5AF
    // -> if ? == 0 goto L_0xa7a5af
    // -> if ? != 0 goto L_0xa7a584
    L_0xa7a565:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a5af;
    }

    // 0xa7a584..0xa7a58a: basic block 87
    // 0xa7a584  lock dec dword ptr [rdi+8]
    // 0xa7a588  jne short 0xA7A5AF
    // -> if (Dec ?) != 0 goto L_0xa7a5af
    // -> if (Dec ?) == 0 goto L_0xa7a58a
    L_0xa7a584:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a5af;
    }

    // 0xa7a58a..0xa7a59f: basic block 88
    // 0xa7a58a  mov rax,[rdi]
    // 0xa7a58d  mov rax,[rax]
    // 0xa7a590  mov rcx,rdi
    // 0xa7a593  call qword ptr [0xF99FFA0]
    // 0xa7a599  lock dec dword ptr [rdi+0xC]
    // 0xa7a59d  jne short 0xA7A5AF
    // -> if (Dec ?) != 0 goto L_0xa7a5af
    // -> if (Dec ?) == 0 goto L_0xa7a59f
    L_0xa7a58a:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi + 0xC))) != 0) {
        goto L_0xa7a5af;
    }

    // 0xa7a59f..0xa7a5af: basic block 89
    // 0xa7a59f  mov rax,[rdi]
    // 0xa7a5a2  mov rax,[rax+8]
    // 0xa7a5a6  mov rcx,rdi
    // 0xa7a5a9  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a5af
    L_0xa7a59f:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a5af..0xa7a5b3: basic block 90
    // 0xa7a5af  mov r8,[rsi+0x60]
    // -> if fallthrough goto L_0xa7a5b3
    L_0xa7a5af:;
    r8 = reinterpret_cast<uintptr_t>(rsi_ptr->f60);

    // 0xa7a5b3..0xa7a5cc: basic block 91
    // 0xa7a5b3  mov rax,[rsi+0x68]
    // 0xa7a5b7  mov r10,[rsi+0x70]
    // 0xa7a5bb  mov rcx,[rsi+0x60]
    // 0xa7a5bf  mov rdx,[rsi+0x70]
    // 0xa7a5c3  mov r9,[rsi+0x60]
    // 0xa7a5c7  test r8,r8
    // 0xa7a5ca  je short 0xA7A5E5
    // -> if ? == 0 goto L_0xa7a5e5
    // -> if ? != 0 goto L_0xa7a5cc
    L_0xa7a5b3:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f68);
    r10 = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f70);
    r9 = reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    if (r8 == 0) {
        goto L_0xa7a5e5;
    }

    // 0xa7a5cc..0xa7a5e5: basic block 92
    // 0xa7a5cc  sub rax,r10
    // 0xa7a5cf  add rax,rcx
    // 0xa7a5d2  add rdx,rcx
    // 0xa7a5d5  sub rdx,r9
    // 0xa7a5d8  mov [rsi+0x48],rdx
    // 0xa7a5dc  xchg [rsi+0x58],rdx
    // 0xa7a5e0  jmp 0xA7A819
    // -> if jmp goto L_0xa7a819
    L_0xa7a5cc:;
    rax = rax - r10;
    rax = rax + rcx;
    rdx = rdx + rcx;
    rdx = rdx - r9;
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rdx);
    rdx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rdx)));
    goto L_0xa7a819;

    // 0xa7a5e5..0xa7a60b: basic block 93
    // 0xa7a5e5  sub rcx,r10
    // 0xa7a5e8  add rcx,rax
    // 0xa7a5eb  sub rdx,r9
    // 0xa7a5ee  mov [rsi+0x48],rdx
    // 0xa7a5f2  xchg [rsi+0x58],rdx
    // 0xa7a5f6  mov [rsi+0x50],rcx
    // 0xa7a5fa  add rcx,[rsi+0x48]
    // 0xa7a5fe  mov [rsi+0x60],rcx
    // 0xa7a602  xchg [rsi+0x70],rcx
    // 0xa7a606  jmp 0xA7A829
    // -> if jmp goto L_0xa7a829
    L_0xa7a5e5:;
    rcx = rcx - r10;
    rcx = rcx + rax;
    rdx = rdx - r9;
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rdx);
    rdx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rdx)));
    rsi_ptr->f48[1] = reinterpret_cast<void*>(rcx);
    rcx = rcx + reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rsi_ptr->f60 = reinterpret_cast<void*>(rcx);
    rcx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f70), reinterpret_cast<void*>(rcx)));
    goto L_0xa7a829;

    // 0xa7a60b..0xa7a60e: basic block 94
    // 0xa7a60b  xor r14d,r14d
    // -> if fallthrough goto L_0xa7a60e
    L_0xa7a60b:;
    r14 = 0;

    // 0xa7a60e..0xa7a63e: basic block 95
    // 0xa7a60e  mov rbx,[rsi]
    // 0xa7a611  mov [rbp-0x30],rbx
    // 0xa7a615  mov [rbp-0x28],r14
    // 0xa7a619  mov [rbp-0x20],rdx
    // 0xa7a61d  mov [rbp-0x18],rcx
    // 0xa7a621  mov qword ptr [rbp-0x10],0
    // 0xa7a629  mov [rbp-8],rax
    // 0xa7a62d  mov r15,[rsi+0x28]
    // 0xa7a631  mov rax,[rsi+0x38]
    // 0xa7a635  lea rcx,[rax+1]
    // 0xa7a639  cmp r15,rcx
    // 0xa7a63c  ja short 0xA7A655
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a655
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a63e
    L_0xa7a60e:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(rbx);
    stack_m28 = reinterpret_cast<void*>(r14);
    stack_m20 = reinterpret_cast<void*>(rdx);
    stack_m18 = reinterpret_cast<void*>(rcx);
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r15 > rcx) {
        goto L_0xa7a655;
    }

    // 0xa7a63e..0xa7a655: basic block 96
    // 0xa7a63e  lea rcx,[rsi+0x18]
    // 0xa7a642  mov edx,1
    // 0xa7a647  call 0xA7AAF0
    // 0xa7a64c  nop
    // 0xa7a64d  mov r15,[rsi+0x28]
    // 0xa7a651  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a655
    L_0xa7a63e:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    sub_a7aaf0(reinterpret_cast<void*>(rcx), 1, r8);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a655..0xa7a676: basic block 97
    // 0xa7a655  dec r15
    // 0xa7a658  mov r12,[rsi+0x30]
    // 0xa7a65c  and r12,r15
    // 0xa7a65f  mov [rsi+0x30],r12
    // 0xa7a663  add r12,rax
    // 0xa7a666  and r15,r12
    // 0xa7a669  mov rax,[rsi+0x20]
    // 0xa7a66d  mov rax,[rax+r15*8]
    // 0xa7a671  test rax,rax
    // 0xa7a674  jne short 0xA7A6B6
    // -> if ? != 0 goto L_0xa7a6b6
    // -> if ? == 0 goto L_0xa7a676
    L_0xa7a655:;
    r15 = r15 - 1;
    r12 = static_cast<uintptr_t>(rsi_ptr->f30);
    r12 = r12 & r15;
    rsi_ptr->f30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r15 * 8));
    if (rax != 0) {
        goto L_0xa7a6b6;
    }

    // 0xa7a676..0xa7a69c: basic block 98
    // 0xa7a676  mov rcx,[0x1233E1A8]
    // 0xa7a67d  mov rax,[rcx]
    // 0xa7a680  mov rax,[rax+8]
    // 0xa7a684  mov edx,0x30
    // 0xa7a689  call qword ptr [0xF99FFA0]
    // 0xa7a68f  nop
    // 0xa7a690  mov rdi,rax
    // 0xa7a693  test rax,rax
    // 0xa7a696  je 0xA7A90B
    // -> if ret@a7a689 == 0 goto L_0xa7a90b
    // -> if ret@a7a689 != 0 goto L_0xa7a69c
    L_0xa7a676:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a90b;
    }

    // 0xa7a69c..0xa7a6b6: basic block 99
    // 0xa7a69c  mov rax,[rsi+0x20]
    // 0xa7a6a0  mov [rax+r15*8],rdi
    // 0xa7a6a4  mov rax,[rsi+0x20]
    // 0xa7a6a8  mov rcx,[rsi+0x28]
    // 0xa7a6ac  dec rcx
    // 0xa7a6af  and rcx,r12
    // 0xa7a6b2  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a6b6
    L_0xa7a69c:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r15 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r12;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a6b6..0xa7a6c9: basic block 100
    // 0xa7a6b6  lea rcx,[rbp-0x20]
    // 0xa7a6ba  xorps xmm0,xmm0
    // 0xa7a6bd  movups [rax],xmm0
    // 0xa7a6c0  test r14,r14
    // 0xa7a6c3  je 0xA7A7AB
    // -> if ? == 0 goto L_0xa7a7ab
    // -> if ? != 0 goto L_0xa7a6c9
    L_0xa7a6b6:;
    rcx = reinterpret_cast<uintptr_t>(&stack_m20_simd);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r14 == 0) {
        goto L_0xa7a7ab;
    }

    // 0xa7a6c9..0xa7a6db: basic block 101
    // 0xa7a6c9  lock inc dword ptr [r14+8]
    // 0xa7a6ce  mov rbx,[rbp-0x30]
    // 0xa7a6d2  mov rdi,[rbp-0x28]
    // 0xa7a6d6  jmp 0xA7A7AD
    // -> if jmp goto L_0xa7a7ad
    L_0xa7a6c9:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r14) + 8));
    rbx = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a7ad;

    // 0xa7a6db..0xa7a6de: basic block 102
    // 0xa7a6db  xor r14d,r14d
    // -> if fallthrough goto L_0xa7a6de
    L_0xa7a6db:;
    r14 = 0;

    // 0xa7a6de..0xa7a70e: basic block 103
    // 0xa7a6de  mov rbx,[rsi]
    // 0xa7a6e1  mov [rbp-0x30],rbx
    // 0xa7a6e5  mov [rbp-0x28],r14
    // 0xa7a6e9  mov [rbp-0x20],rdx
    // 0xa7a6ed  mov [rbp-0x18],rcx
    // 0xa7a6f1  mov qword ptr [rbp-0x10],0
    // 0xa7a6f9  mov [rbp-8],rax
    // 0xa7a6fd  mov r15,[rsi+0x28]
    // 0xa7a701  mov rax,[rsi+0x38]
    // 0xa7a705  lea rcx,[rax+1]
    // 0xa7a709  cmp r15,rcx
    // 0xa7a70c  ja short 0xA7A725
    // -> if *(a0+0x28) >u *(a0+0x38)+0x1 goto L_0xa7a725
    // -> if *(a0+0x28) <=u *(a0+0x38)+0x1 goto L_0xa7a70e
    L_0xa7a6de:;
    rbx = reinterpret_cast<uintptr_t>(rsi_ptr->f0[0]);
    stack_m30_0 = reinterpret_cast<void*>(rbx);
    stack_m28 = reinterpret_cast<void*>(r14);
    stack_m20 = reinterpret_cast<void*>(rdx);
    stack_m18 = reinterpret_cast<void*>(rcx);
    stack_m10 = nullptr;
    stack_m8 = reinterpret_cast<void*>(rax);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);
    rcx = rax + 1;
    if (r15 > rcx) {
        goto L_0xa7a725;
    }

    // 0xa7a70e..0xa7a725: basic block 104
    // 0xa7a70e  lea rcx,[rsi+0x18]
    // 0xa7a712  mov edx,1
    // 0xa7a717  call 0xA7AAF0
    // 0xa7a71c  nop
    // 0xa7a71d  mov r15,[rsi+0x28]
    // 0xa7a721  mov rax,[rsi+0x38]
    // -> if fallthrough goto L_0xa7a725
    L_0xa7a70e:;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr) + 0x18;
    sub_a7aaf0(reinterpret_cast<void*>(rcx), 1, r8);
    r15 = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f38);

    // 0xa7a725..0xa7a746: basic block 105
    // 0xa7a725  dec r15
    // 0xa7a728  mov r12,[rsi+0x30]
    // 0xa7a72c  and r12,r15
    // 0xa7a72f  mov [rsi+0x30],r12
    // 0xa7a733  add r12,rax
    // 0xa7a736  and r15,r12
    // 0xa7a739  mov rax,[rsi+0x20]
    // 0xa7a73d  mov rax,[rax+r15*8]
    // 0xa7a741  test rax,rax
    // 0xa7a744  jne short 0xA7A786
    // -> if ? != 0 goto L_0xa7a786
    // -> if ? == 0 goto L_0xa7a746
    L_0xa7a725:;
    r15 = r15 - 1;
    r12 = static_cast<uintptr_t>(rsi_ptr->f30);
    r12 = r12 & r15;
    rsi_ptr->f30 = r12;
    r12 = r12 + rax;
    r15 = r15 & r12;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + r15 * 8));
    if (rax != 0) {
        goto L_0xa7a786;
    }

    // 0xa7a746..0xa7a76c: basic block 106
    // 0xa7a746  mov rcx,[0x1233E1A8]
    // 0xa7a74d  mov rax,[rcx]
    // 0xa7a750  mov rax,[rax+8]
    // 0xa7a754  mov edx,0x30
    // 0xa7a759  call qword ptr [0xF99FFA0]
    // 0xa7a75f  nop
    // 0xa7a760  mov rdi,rax
    // 0xa7a763  test rax,rax
    // 0xa7a766  je 0xA7A91B
    // -> if ret@a7a759 == 0 goto L_0xa7a91b
    // -> if ret@a7a759 != 0 goto L_0xa7a76c
    L_0xa7a746:;
    rcx = reinterpret_cast<uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rcx)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax + 8)));
    using alloc_fn = void*(*)(void*, size_t);
    rdi = reinterpret_cast<uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), 0x30));
    if (rdi == 0) {
        goto L_0xa7a91b;
    }

    // 0xa7a76c..0xa7a786: basic block 107
    // 0xa7a76c  mov rax,[rsi+0x20]
    // 0xa7a770  mov [rax+r15*8],rdi
    // 0xa7a774  mov rax,[rsi+0x20]
    // 0xa7a778  mov rcx,[rsi+0x28]
    // 0xa7a77c  dec rcx
    // 0xa7a77f  and rcx,r12
    // 0xa7a782  mov rax,[rax+rcx*8]
    // -> if fallthrough goto L_0xa7a786
    L_0xa7a76c:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    *reinterpret_cast<void**>(rax + r15 * 8) = reinterpret_cast<void*>(rdi);
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f20);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f28);
    rcx = rcx - 1;
    rcx = rcx & r12;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + rcx * 8));

    // 0xa7a786..0xa7a799: basic block 108
    // 0xa7a786  lea rcx,[rbp-0x20]
    // 0xa7a78a  xorps xmm0,xmm0
    // 0xa7a78d  movups [rax],xmm0
    // 0xa7a790  test r14,r14
    // 0xa7a793  je 0xA7A848
    // -> if ? == 0 goto L_0xa7a848
    // -> if ? != 0 goto L_0xa7a799
    L_0xa7a786:;
    rcx = reinterpret_cast<uintptr_t>(&stack_m20_simd);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax), xmm0);
    if (r14 == 0) {
        goto L_0xa7a848;
    }

    // 0xa7a799..0xa7a7ab: basic block 109
    // 0xa7a799  lock inc dword ptr [r14+8]
    // 0xa7a79e  mov rbx,[rbp-0x30]
    // 0xa7a7a2  mov rdi,[rbp-0x28]
    // 0xa7a7a6  jmp 0xA7A84A
    // -> if jmp goto L_0xa7a84a
    L_0xa7a799:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r14) + 8));
    rbx = reinterpret_cast<uintptr_t>(stack_m30_0);
    rdi = reinterpret_cast<uintptr_t>(stack_m28);
    goto L_0xa7a84a;

    // 0xa7a7ab..0xa7a7ad: basic block 110
    // 0xa7a7ab  xor edi,edi
    // -> if fallthrough goto L_0xa7a7ad
    L_0xa7a7ab:;
    rdi = 0;

    // 0xa7a7ad..0xa7a7cc: basic block 111
    // 0xa7a7ad  mov [rax],rbx
    // 0xa7a7b0  mov [rax+8],rdi
    // 0xa7a7b4  movups xmm0,[rcx]
    // 0xa7a7b7  movups xmm1,[rcx+0x10]
    // 0xa7a7bb  movups [rax+0x10],xmm0
    // 0xa7a7bf  movups [rax+0x20],xmm1
    // 0xa7a7c3  inc qword ptr [rsi+0x38]
    // 0xa7a7c7  test rdi,rdi
    // 0xa7a7ca  je short 0xA7A7F7
    // -> if ? == 0 goto L_0xa7a7f7
    // -> if ? != 0 goto L_0xa7a7cc
    L_0xa7a7ad:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a7f7;
    }

    // 0xa7a7cc..0xa7a7d2: basic block 112
    // 0xa7a7cc  lock dec dword ptr [rdi+8]
    // 0xa7a7d0  jne short 0xA7A7F7
    // -> if (Dec ?) != 0 goto L_0xa7a7f7
    // -> if (Dec ?) == 0 goto L_0xa7a7d2
    L_0xa7a7cc:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a7f7;
    }

    // 0xa7a7d2..0xa7a7e7: basic block 113
    // 0xa7a7d2  mov rax,[rdi]
    // 0xa7a7d5  mov rax,[rax]
    // 0xa7a7d8  mov rcx,rdi
    // 0xa7a7db  call qword ptr [0xF99FFA0]
    // 0xa7a7e1  lock dec dword ptr [rdi+0xC]
    // 0xa7a7e5  jne short 0xA7A7F7
    // -> if (Dec ?) != 0 goto L_0xa7a7f7
    // -> if (Dec ?) == 0 goto L_0xa7a7e7
    L_0xa7a7d2:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0) {
        goto L_0xa7a7f7;
    }

    // 0xa7a7e7..0xa7a7f7: basic block 114
    // 0xa7a7e7  mov rax,[rdi]
    // 0xa7a7ea  mov rax,[rax+8]
    // 0xa7a7ee  mov rcx,rdi
    // 0xa7a7f1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa7a7f7
    L_0xa7a7e7:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(reinterpret_cast<void*>(rax)) + 8));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a7f7..0xa7a819: basic block 115
    // 0xa7a7f7  mov rax,[rsi+0x48]
    // 0xa7a7fb  mov rcx,[rsi+0x58]
    // 0xa7a7ff  sub rcx,[rsi+0x48]
    // 0xa7a803  add rcx,rax
    // 0xa7a806  mov rax,[rsi+0x68]
    // 0xa7a80a  add rax,[rsi+0x60]
    // 0xa7a80e  sub rax,rcx
    // 0xa7a811  mov [rsi+0x48],rcx
    // 0xa7a815  xchg [rsi+0x58],rcx
    // -> if fallthrough goto L_0xa7a819
    L_0xa7a7f7:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f58);
    rcx = rcx - rax;
    rcx = rcx + rax;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f68);
    rax = rax + reinterpret_cast<uintptr_t>(rsi_ptr->f60);
    rax = rax - rcx;
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rcx);
    rcx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rcx)));

    // 0xa7a819..0xa7a829: basic block 116
    // 0xa7a819  mov [rsi+0x50],rax
    // 0xa7a81d  add rax,[rsi+0x48]
    // 0xa7a821  mov [rsi+0x60],rax
    // 0xa7a825  xchg [rsi+0x70],rax
    // -> if fallthrough goto L_0xa7a829
    L_0xa7a819:;
    rsi_ptr->f48[1] = reinterpret_cast<void*>(rax);
    rax = rax + reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rsi_ptr->f60 = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f70), reinterpret_cast<void*>(rax)));

    // 0xa7a829..0xa7a831: basic block 117
    // 0xa7a829  mov qword ptr [rsi+0x68],0
    // -> if fallthrough goto L_0xa7a831
    L_0xa7a829:;
    rsi_ptr->f68 = nullptr;

    // 0xa7a831..0xa7a837: basic block 118
    // 0xa7a831  xor eax,eax
    // 0xa7a833  xchg [rsi+0x40],rax
    // -> if fallthrough goto L_0xa7a837
    L_0xa7a831:;
    rax = 0;
    rax = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f40), reinterpret_cast<void*>(rax)));

    // 0xa7a848: from a7a793 (block 108) and a7a7d2 (block 113)
    // 0xa7a848  xor edi,edi
    L_0xa7a848:;
    rdi = 0;
    // fall through to L_0xa7a84a

    // 0xa7a84a: from a7a7a6 (block 109)
    // 0xa7a84a  mov [rax],rbx
    // 0xa7a84d  mov [rax+8],rdi
    // 0xa7a851  movups xmm0,[rcx]
    // 0xa7a854  movups xmm1,[rcx+0x10]
    // 0xa7a858  movups [rax+0x10],xmm0
    // 0xa7a85c  movups [rax+0x20],xmm1
    // 0xa7a860  inc qword ptr [rsi+0x38]
    // 0xa7a864  test rdi,rdi
    // 0xa7a867  je short 0xA7A894
    // 0xa7a869  lock dec dword ptr [rdi+8]
    // 0xa7a86d  jne short 0xA7A894
    // 0xa7a86f  mov rax,[rdi]
    // 0xa7a872  mov rax,[rax]
    // 0xa7a875  mov rcx,rdi
    // 0xa7a878  call qword ptr [0xF99FFA0]
    // 0xa7a87e  lock dec dword ptr [rdi+0xC]
    // 0xa7a882  jne short 0xA7A894
    // 0xa7a884  mov rax,[rdi]
    // 0xa7a887  mov rax,[rax+8]
    // 0xa7a88b  mov rcx,rdi
    // 0xa7a88e  call qword ptr [0xF99FFA0]
    L_0xa7a84a:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<void**>(rax + 8) = reinterpret_cast<void*>(rdi);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x10), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x20), xmm1);
    rsi_ptr->f38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_ptr->f38) + 1);
    if (rdi == 0) {
        goto L_0xa7a894;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) {
        goto L_0xa7a894;
    }
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rax)));
    rcx = rdi;
    using release_fn = void(*)(void*);
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC)) != 0) {
        goto L_0xa7a894;
    }
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(rdi)));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(reinterpret_cast<void*>(rax)) + 8));
    rcx = rdi;
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));

    // 0xa7a894: from a7a867, a7a86d, a7a882
    // 0xa7a894  mov rax,[rsi+0x50]
    // 0xa7a898  mov rcx,[rsi+0x40]
    // 0xa7a89c  sub rax,rcx
    // 0xa7a89f  mov rcx,[rsi+0x48]
    // 0xa7a8a3  mov rdx,[rsi+0x40]
    // 0xa7a8a7  add rdx,rcx
    // 0xa7a8aa  mov [rsi+0x48],rdx
    // 0xa7a8ae  xchg [rsi+0x58],rdx
    // 0xa7a8b2  mov [rsi+0x50],rax
    // 0xa7a8b6  jmp 0xA7A831
    L_0xa7a894:;
    rax = reinterpret_cast<uintptr_t>(rsi_ptr->f48[1]);
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f40);
    rax = rax - rcx;
    rcx = reinterpret_cast<uintptr_t>(rsi_ptr->f48[0]);
    rdx = reinterpret_cast<uintptr_t>(rsi_ptr->f40);
    rdx = rdx + rcx;
    rsi_ptr->f48[0] = reinterpret_cast<void*>(rdx);
    rdx = reinterpret_cast<uintptr_t>(_InterlockedExchangePointer(reinterpret_cast<void* volatile*>(&rsi_ptr->f58), reinterpret_cast<void*>(rdx)));
    rsi_ptr->f48[1] = reinterpret_cast<void*>(rax);
    goto L_0xa7a831;

    // 0xa7a8bb: from a79fe7 (block 20)
    // 0xa7a8bb  mov ecx,0x30
    // 0xa7a8c0  call 0x9BC830
    // 0xa7a8c5  nop
    // 0xa7a8c6  jmp 0xA79FED
    L_0xa7a8bb:;
    // sub_9bc830 is a boundary function (allocator error handler)
    sub_9bc830(0x30);
    goto L_0xa79fed;

    // 0xa7a8cb: from a7a144 (block 36)
    // 0xa7a8cb  mov ecx,0x30
    // 0xa7a8d0  call 0x9BC830
    // 0xa7a8d5  nop
    // 0xa7a8d6  jmp 0xA7A14A
    L_0xa7a8cb:;
    sub_9bc830(0x30);
    goto L_0xa7a14a;

    // 0xa7a8db: from a7a288 (block 51)
    // 0xa7a8db  mov ecx,0x30
    // 0xa7a8e0  call 0x9BC830
    // 0xa7a8e5  nop
    // 0xa7a8e6  jmp 0xA7A28E
    L_0xa7a8db:;
    sub_9bc830(0x30);
    goto L_0xa7a28e;

    // 0xa7a8eb: from a7a3d5 (block 65)
    // 0xa7a8eb  mov ecx,0x30
    // 0xa7a8f0  call 0x9BC830
    // 0xa7a8f5  nop
    // 0xa7a8f6  jmp 0xA7A3DB
    L_0xa7a8eb:;
    sub_9bc830(0x30);
    goto L_0xa7a3db;

    // 0xa7a8fb: from a7a525 (block 81)
    // 0xa7a8fb  mov ecx,0x30
    // 0xa7a900  call 0x9BC830
    // 0xa7a905  nop
    // 0xa7a906  jmp 0xA7A52B
    L_0xa7a8fb:;
    sub_9bc830(0x30);
    goto L_0xa7a52b;

    // 0xa7a90b: from a7a696 (block 98)
    // 0xa7a90b  mov ecx,0x30
    // 0xa7a910  call 0x9BC830
    // 0xa7a915  nop
    // 0xa7a916  jmp 0xA7A69C
    L_0xa7a90b:;
    sub_9bc830(0x30);
    goto L_0xa7a69c;

    // 0xa7a91b: from a7a766 (block 106)
    // 0xa7a91b  mov ecx,0x30
    // 0xa7a920  call 0x9BC830
    // 0xa7a925  nop
    // 0xa7a926  jmp 0xA7A76C
    L_0xa7a91b:;
    sub_9bc830(0x30);
    goto L_0xa7a76c;

    // 0xa7a837..0xa7a848: basic block 119
    // 0xa7a837  add rsp,0x58
    // 0xa7a83b  pop rbx
    // 0xa7a83c  pop rdi
    // 0xa7a83d  pop rsi
    // 0xa7a83e  pop r12
    // 0xa7a840  pop r13
    // 0xa7a842  pop r14
    // 0xa7a844  pop r15
    // 0xa7a846  pop rbp
    // 0xa7a847  ret
    // -> (fall-through / ret / end)
    L_0xa7a837:;
    return;
}

} // namespace native::helpers

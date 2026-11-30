// LIFT 0x66e5b10 size 0x137 1.26.62.01 sub_66e5b10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e5b10.h"


namespace native::helpers {

LIFT_FN(sub_66e5b10, "sub_66e5b10", 0x66e5b10, sub_66e5b10, nullptr);

// Layout assertions mirrored in source for liftcheck coverage.
static_assert(offsetof(sub_66e5b10_rcx, bufferBegin) == 0x8, "sub_0x66e5b10 rcx+0x8 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferCap) == 0x10, "sub_0x66e5b10 rcx+0x10 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferEnd) == 0x18, "sub_0x66e5b10 rcx+0x18 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferIsHeap) == 0x48, "sub_0x66e5b10 rcx+0x48 field");
static_assert(offsetof(sub_66e5b10_rcx, listBegin) == 0x140, "sub_0x66e5b10 rcx+0x140 field");
static_assert(offsetof(sub_66e5b10_rcx, listEnd) == 0x148, "sub_0x66e5b10 rcx+0x148 field");
static_assert(offsetof(sub_66e5b10_rcx, listCap) == 0x150, "sub_0x66e5b10 rcx+0x150 field");
static_assert(offsetof(sub_66e5b10_rcx, refBlock) == 0x168, "sub_0x66e5b10 rcx+0x168 field");
static_assert(offsetof(sub_66e5b10_rcx, kind) == 0x170, "sub_0x66e5b10 rcx+0x170 field");
static_assert(offsetof(sub_66e5b10_r14, begin) == 0x0, "sub_0x66e5b10 r14+0x0 field");
static_assert(offsetof(sub_66e5b10_r14, end) == 0x8, "sub_0x66e5b10 r14+0x8 field");
static_assert(offsetof(sub_66e5b10_r14, cap) == 0x10, "sub_0x66e5b10 r14+0x10 field");
static_assert(offsetof(sub_66e5b10_rax, slot0) == 0x0, "sub_0x66e5b10 rax+0x0 field");
static_assert(offsetof(sub_66e5b10_rax, slot1) == 0x8, "sub_0x66e5b10 rax+0x8 field");
static_assert(offsetof(sub_66e5b10_rbx, ref) == 0x8, "sub_0x66e5b10 rbx+0x8 field");
static_assert(offsetof(sub_66e5b10_rbx, state) == 0x18, "sub_0x66e5b10 rbx+0x18 field");
static_assert(offsetof(sub_66e5b10_rdi, vtable) == 0x0, "sub_0x66e5b10 rdi+0x0 field");
static_assert(offsetof(sub_66e5b10_rdi, uses) == 0x8, "sub_0x66e5b10 rdi+0x8 field");
static_assert(offsetof(sub_66e5b10_rdi, weaks) == 0xC, "sub_0x66e5b10 rdi+0xC field");
static_assert(offsetof(sub_66e5b10_rdi, slot10) == 0x10, "sub_0x66e5b10 rdi+0x10 field");
static_assert(offsetof(sub_66e5b10_rsp, stackArg20) == 0x20, "sub_0x66e5b10 rsp+0x20 field");

// Verbatim call instructions from the disassembly of [0x66e5b10, 0x66e5c47) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e5b42  call qword ptr [0xF99FFA0]
0x66e5b58  call qword ptr [0xF99FFA0]
0x66e5ba7  call qword ptr [0xF99FFA0]
0x66e5bbd  call qword ptr [0xF99FFA0]
0x66e5c0e  call 0xE935700
0x66e5c40  call qword ptr [0xF9A8C78]
#endif

// Callee 0xE935700 (sub_e935700, lift set): called at 0x66e5c0e with rcx = the
// block pointer and rdx = the block size. sub_e935700 tail-jumps to sub_392960,
// which reads only rcx, so the second register is passed through unused.
extern "C" void sub_e935700(void* rcx_arg, std::uint64_t rdx_arg);

// 0xF9A8C78 is an imported abort/invalid-parameter thunk slot with no static
// target. It is called at 0x66e5c40 with rcx=rdx=r8=r9=0 and [rsp+0x20]=0; the
// int3 at 0x66e5c46 shows the call does not return.
using abort_thunk_t = void(void*, void*, void*, void*, void*);

// `lock dec dword ptr [base+off]`, yielding the new value (ZF set when it is 0).
static inline long lock_dec32(void* base, std::size_t off) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(
        static_cast<std::uint8_t*>(base) + off));
}

// Ranges: every instruction of [0x66e5b10, 0x66e5c47) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66e5b10(void* self) {
    auto* a0 = static_cast<sub_66e5b10_rcx*>(self);
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r15 = nullptr;
    void* rcx = nullptr;
    void* vtable = nullptr;
    void* target = nullptr;
    std::uint8_t* r14 = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    sub_66e5b10_r14* vec = nullptr;
    sub_66e5b10_rsp rsp_state{};

    // 0x66e5b10..0x66e5b27: basic block 0
    // 0x66e5b10  push r15
    // 0x66e5b12  push r14
    // 0x66e5b14  push rsi
    // 0x66e5b15  push rdi
    // 0x66e5b16  push rbx
    // 0x66e5b17  sub rsp,0x30
    // 0x66e5b1b  mov rsi,rcx
    // 0x66e5b1e  cmp byte ptr [rcx+0x170],3
    // 0x66e5b25  jne short 0x66E5B5E
    // -> if *u8(a0+0x170) != 0x3 goto L_0x66e5b5e
    // -> if *u8(a0+0x170) == 0x3 goto L_0x66e5b27
    L_0x66e5b10:;
    if (a0->kind != 3) goto L_0x66e5b5e;

    // 0x66e5b27..0x66e5b33: basic block 1
    // 0x66e5b27  mov rdi,[rsi+0x168]
    // 0x66e5b2e  test rdi,rdi
    // 0x66e5b31  je short 0x66E5B5E
    // -> if *(a0+0x168) == 0 goto L_0x66e5b5e
    // -> if *(a0+0x168) != 0 goto L_0x66e5b33
    L_0x66e5b27:;
    rdi = a0->refBlock;
    if (rdi == nullptr) goto L_0x66e5b5e;

    // 0x66e5b33..0x66e5b39: basic block 2
    // 0x66e5b33  lock dec dword ptr [rdi+8]
    // 0x66e5b37  jne short 0x66E5B5E
    // -> if (Dec *u32(*(a0+0x168)+0x8), ?) != 0 goto L_0x66e5b5e
    // -> if (Dec *u32(*(a0+0x168)+0x8), ?) == 0 goto L_0x66e5b39
    L_0x66e5b33:;
    if (lock_dec32(rdi, 0x8) != 0) goto L_0x66e5b5e;

    // 0x66e5b39..0x66e5b4e: basic block 3
    // 0x66e5b39  mov rax,[rdi]
    // 0x66e5b3c  mov rax,[rax]
    // 0x66e5b3f  mov rcx,rdi
    // 0x66e5b42  call qword ptr [0xF99FFA0]
    // 0x66e5b48  lock dec dword ptr [rdi+0xC]
    // 0x66e5b4c  jne short 0x66E5B5E
    // -> if (Dec *u32(*(a0+0x168)+0xC), ?) != 0 goto L_0x66e5b5e
    // -> if (Dec *u32(*(a0+0x168)+0xC), ?) == 0 goto L_0x66e5b4e
    // The call goes through the guard-dispatch slot 0xF99FFA0, which tail-jumps to
    // the slot address loaded into rax; the receiver is passed in rcx.
    L_0x66e5b39:;
    vtable = *reinterpret_cast<void**>(rdi);
    target = static_cast<void**>(vtable)[0];
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(target)(rcx);
    if (lock_dec32(rdi, 0xC) != 0) goto L_0x66e5b5e;

    // 0x66e5b4e..0x66e5b5e: basic block 4
    // 0x66e5b4e  mov rax,[rdi]
    // 0x66e5b51  mov rax,[rax+8]
    // 0x66e5b55  mov rcx,rdi
    // 0x66e5b58  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66e5b5e
    L_0x66e5b4e:;
    vtable = *reinterpret_cast<void**>(rdi);
    target = static_cast<void**>(vtable)[1];
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(target)(rcx);

    // 0x66e5b5e..0x66e5b6a: basic block 5
    // 0x66e5b5e  mov rbx,[rsi+0x140]
    // 0x66e5b65  test rbx,rbx
    // 0x66e5b68  je short 0x66E5BD4
    // -> if *(a0+0x140) == 0 goto L_0x66e5bd4
    // -> if *(a0+0x140) != 0 goto L_0x66e5b6a
    L_0x66e5b5e:;
    rbx = a0->listBegin;
    if (rbx == nullptr) goto L_0x66e5bd4;

    // 0x66e5b6a..0x66e5b7a: basic block 6
    // 0x66e5b6a  lea r14,[rsi+0x140]
    // 0x66e5b71  mov r15,[rsi+0x148]
    // 0x66e5b78  jmp short 0x66E5B84
    // -> if jmp goto L_0x66e5b84
    L_0x66e5b6a:;
    r14 = reinterpret_cast<std::uint8_t*>(self) + 0x140;
    r15 = a0->listEnd;
    goto L_0x66e5b84;

    // 0x66e5b7a..0x66e5b80: basic block 7
    // 0x66e5b7a  nop [rax+rax]
    // -> if fallthrough goto L_0x66e5b80
    L_0x66e5b7a:;
    // Alignment padding only: the jmp at 0x66e5b78 enters at 0x66e5b84, so this
    // instruction is never executed.

    // 0x66e5b80..0x66e5b84: basic block 8
    // 0x66e5b80  add rbx,0x28
    // -> if fallthrough goto L_0x66e5b84
    L_0x66e5b80:;
    rbx = static_cast<std::uint8_t*>(rbx) + 0x28;

    // 0x66e5b84..0x66e5b89: basic block 9
    // 0x66e5b84  cmp rbx,r15
    // 0x66e5b87  je short 0x66E5BC5
    // -> if ? == *(a0+0x148) goto L_0x66e5bc5
    // -> if ? != *(a0+0x148) goto L_0x66e5b89
    L_0x66e5b84:;
    if (rbx == r15) goto L_0x66e5bc5;

    // 0x66e5b89..0x66e5b8f: basic block 10
    // 0x66e5b89  cmp byte ptr [rbx+0x18],2
    // 0x66e5b8d  jne short 0x66E5B80
    // -> if ? != 0x2 goto L_0x66e5b80
    // -> if ? == 0x2 goto L_0x66e5b8f
    L_0x66e5b89:;
    if (static_cast<sub_66e5b10_rbx*>(rbx)->state != 2) goto L_0x66e5b80;

    // 0x66e5b8f..0x66e5b98: basic block 11
    // 0x66e5b8f  mov rdi,[rbx+8]
    // 0x66e5b93  test rdi,rdi
    // 0x66e5b96  je short 0x66E5B80
    // -> if ? == 0 goto L_0x66e5b80
    // -> if ? != 0 goto L_0x66e5b98
    L_0x66e5b8f:;
    rdi = static_cast<sub_66e5b10_rbx*>(rbx)->ref;
    if (rdi == nullptr) goto L_0x66e5b80;

    // 0x66e5b98..0x66e5b9e: basic block 12
    // 0x66e5b98  lock dec dword ptr [rdi+8]
    // 0x66e5b9c  jne short 0x66E5B80
    // -> if (Dec ?, ?) != 0 goto L_0x66e5b80
    // -> if (Dec ?, ?) == 0 goto L_0x66e5b9e
    L_0x66e5b98:;
    if (lock_dec32(rdi, 0x8) != 0) goto L_0x66e5b80;

    // 0x66e5b9e..0x66e5bb3: basic block 13
    // 0x66e5b9e  mov rax,[rdi]
    // 0x66e5ba1  mov rax,[rax]
    // 0x66e5ba4  mov rcx,rdi
    // 0x66e5ba7  call qword ptr [0xF99FFA0]
    // 0x66e5bad  lock dec dword ptr [rdi+0xC]
    // 0x66e5bb1  jne short 0x66E5B80
    // -> if (Dec ?, ?) != 0 goto L_0x66e5b80
    // -> if (Dec ?, ?) == 0 goto L_0x66e5bb3
    L_0x66e5b9e:;
    vtable = *reinterpret_cast<void**>(rdi);
    target = static_cast<void**>(vtable)[0];
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(target)(rcx);
    if (lock_dec32(rdi, 0xC) != 0) goto L_0x66e5b80;

    // 0x66e5bb3..0x66e5bc5: basic block 14
    // 0x66e5bb3  mov rax,[rdi]
    // 0x66e5bb6  mov rax,[rax+8]
    // 0x66e5bba  mov rcx,rdi
    // 0x66e5bbd  call qword ptr [0xF99FFA0]
    // 0x66e5bc3  jmp short 0x66E5B80
    // -> if jmp goto L_0x66e5b80
    L_0x66e5bb3:;
    vtable = *reinterpret_cast<void**>(rdi);
    target = static_cast<void**>(vtable)[1];
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(target)(rcx);
    goto L_0x66e5b80;

    // 0x66e5bc5..0x66e5bd4: basic block 15
    // 0x66e5bc5  xorps xmm0,xmm0
    // 0x66e5bc8  movups [r14],xmm0
    // 0x66e5bcc  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x66e5bd4
    L_0x66e5bc5:;
    vec = reinterpret_cast<sub_66e5b10_r14*>(r14);
    vec->begin = nullptr;
    vec->end = nullptr;
    vec->cap = nullptr;

    // 0x66e5bd4..0x66e5bda: basic block 16
    // 0x66e5bd4  cmp byte ptr [rsi+0x48],1
    // 0x66e5bd8  jne short 0x66E5C21
    // -> if *u8(a0+0x48) != 0x1 goto L_0x66e5c21
    // -> if *u8(a0+0x48) == 0x1 goto L_0x66e5bda
    L_0x66e5bd4:;
    if (a0->bufferIsHeap != 1) goto L_0x66e5c21;

    // 0x66e5bda..0x66e5be6: basic block 17
    // 0x66e5bda  lea rdi,[rsi+8]
    // 0x66e5bde  mov rcx,[rdi]
    // 0x66e5be1  test rcx,rcx
    // 0x66e5be4  je short 0x66E5C21
    // -> if *(a0+0x8) == 0 goto L_0x66e5c21
    // -> if *(a0+0x8) != 0 goto L_0x66e5be6
    L_0x66e5bda:;
    rdi = &a0->bufferBegin;
    rcx = a0->bufferBegin;
    if (rcx == nullptr) goto L_0x66e5c21;

    // 0x66e5be6..0x66e5bf6: basic block 18
    // 0x66e5be6  mov rdx,[rsi+0x18]
    // 0x66e5bea  sub rdx,rcx
    // 0x66e5bed  cmp rdx,0x1000
    // 0x66e5bf4  jb short 0x66E5C0E
    // -> if (*(a0+0x18) - *(a0+0x8)) <u 0x1000 goto L_0x66e5c0e
    // -> if (*(a0+0x18) - *(a0+0x8)) >=u 0x1000 goto L_0x66e5bf6
    L_0x66e5be6:;
    rdx = reinterpret_cast<std::uint64_t>(a0->bufferEnd) - reinterpret_cast<std::uint64_t>(rcx);
    if (rdx < 0x1000) goto L_0x66e5c0e;

    // 0x66e5bf6..0x66e5c07: basic block 19
    // 0x66e5bf6  mov rax,[rcx-8]
    // 0x66e5bfa  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66e5bfe  sub rcx,rax
    // 0x66e5c01  cmp rcx,0x20
    // 0x66e5c05  jae short 0x66E5C2D
    // -> if (*(a0+0x8)-0x8 - *(*(a0+0x8)-0x8)) >=u 0x20 goto L_0x66e5c2d
    // -> if (*(a0+0x8)-0x8 - *(*(a0+0x8)-0x8)) <u 0x20 goto L_0x66e5c07
    L_0x66e5bf6:;
    rax = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rcx) - 8);
    rcx = static_cast<std::uint8_t*>(rcx) - 8;
    rcx = static_cast<std::uint8_t*>(rcx) - rax;
    if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto L_0x66e5c2d;

    // 0x66e5c07..0x66e5c0e: basic block 20
    // 0x66e5c07  or rdx,0x27
    // 0x66e5c0b  mov rcx,rax
    // -> if fallthrough goto L_0x66e5c0e
    L_0x66e5c07:;
    rdx |= 0x27;
    rcx = reinterpret_cast<void*>(rax);

    // 0x66e5c0e..0x66e5c21: basic block 21
    // 0x66e5c0e  call 0xE935700
    // 0x66e5c13  xorps xmm0,xmm0
    // 0x66e5c16  movups [rdi],xmm0
    // 0x66e5c19  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x66e5c21
    L_0x66e5c0e:;
    sub_e935700(rcx, rdx);
    a0->bufferBegin = nullptr;
    a0->bufferCap = nullptr;
    a0->bufferEnd = nullptr;

    // 0x66e5c21..0x66e5c2d: basic block 22
    // 0x66e5c21  add rsp,0x30
    // 0x66e5c25  pop rbx
    // 0x66e5c26  pop rdi
    // 0x66e5c27  pop rsi
    // 0x66e5c28  pop r14
    // 0x66e5c2a  pop r15
    // 0x66e5c2c  ret
    // -> (fall-through / ret / end)
    L_0x66e5c21:;
    return;

    // 0x66e5c2d..0x66e5c47: basic block 23
    // 0x66e5c2d  mov qword ptr [rsp+0x20],0
    // 0x66e5c36  xor ecx,ecx
    // 0x66e5c38  xor edx,edx
    // 0x66e5c3a  xor r8d,r8d
    // 0x66e5c3d  xor r9d,r9d
    // 0x66e5c40  call qword ptr [0xF9A8C78]
    // 0x66e5c46  int3
    // -> (fall-through / ret / end)
    L_0x66e5c2d:;
    rsp_state.stackArg20 = 0;
    native::gameData<abort_thunk_t>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    __assume(0);
}

} // namespace native::helpers

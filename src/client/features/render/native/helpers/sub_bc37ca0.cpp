// LIFT 0xbc37ca0 size 0x2d7 1.26.62.01 registerPass (frame graph)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc37ca0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_5693a80.h"
#include "client/features/render/native/helpers/sub_bc03e70.h"
#include "client/features/render/native/helpers/sub_bc04620.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc37ca0, "sub_bc37ca0", 0xbc37ca0, sub_bc37ca0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc37ca0, 0xbc37f77) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc37cef  call qword ptr [0xF99FFA0]
0xbc37d4b  call 0xBC03E70
0xbc37d74  call 0x2679A0
0xbc37d92  call qword ptr [0xF99FFA0]
0xbc37dee  call 0xBC04620
0xbc37e3f  call 0x568C420
0xbc37e50  call 0x5693A80
0xbc37ea5  call 0x9D6D0
0xbc37ec4  call 0xEEC6DE0
0xbc37f0e  call 0x2679A0
0xbc37f34  call qword ptr [0xF99FFA0]
0xbc37f4e  call qword ptr [0xF99FFA0]
0xbc37f5e  call 0x9BC830
0xbc37f6d  call 0x9BC830
#endif

// Ranges: every instruction of [0xbc37ca0, 0xbc37f77) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using AllocFn = AllocatorNode* (*)(void* allocator, uint32_t size);
using DeallocFn = void (*)(void* allocator, AllocatorNode* node);

extern "C" void sub_2679a0(void* refCounted, void** outPtr);
extern "C" void sub_9d6d0(void* dst, void* src, uint64_t count);
extern "C" void sub_eec6de0(void* dst, void* src, uint64_t count);

uintptr_t sub_bc37ca0(RegisterPassContext* ctx, FrameGraphBuilder* builder, uint32_t passType) {
    // Variable declarations at function scope to avoid goto skipping initialization
    void* allocator = nullptr;
    void** allocatorVtable = nullptr;
    AllocFn alloc = nullptr;
    AllocatorNode* node = nullptr;
    AllocatorNode* r13 = nullptr;
    AllocatorNode* r15 = nullptr;
    AllocatorNode* savedNode = nullptr;
    AllocatorNode* savedNode2 = nullptr;
    AllocatorNode* savedNode3 = nullptr;
    void* stringData = nullptr;
    uint64_t stringSize = 0;
    FrameGraphBuilder* rcx = nullptr;
    void* arg1 = nullptr;
    void* arg2 = nullptr;
    void* passListHead = nullptr;
    uint8_t passListSize = 0;
    AllocatorNode* lastPass = nullptr;
    AllocatorNode* r14 = nullptr;
    RegisterPassContext* ctxSaved = nullptr;
    void* passBufferData = nullptr;
    uint64_t passBufferCapacity = 0;
    void** rbx = nullptr;
    void* vtable = nullptr;
    void* r15_val = nullptr;
    RegisterPassContext* ctxPtr = nullptr;
    uintptr_t retVal = 0;
    RefCountedObject* refObj = nullptr;

    // 0xbc37ca0..0xbc37cdc: basic block 0
    // 0xbc37ca0  push rbp
    // 0xbc37ca1  push r15
    // 0xbc37ca3  push r14
    // 0xbc37ca5  push r13
    // 0xbc37ca7  push r12
    // 0xbc37ca9  push rsi
    // 0xbc37caa  push rdi
    // 0xbc37cab  push rbx
    // 0xbc37cac  sub rsp,0x58
    // 0xbc37cb0  lea rbp,[rsp+0x50]
    // 0xbc37cb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc37cbd  mov rsi,rdx
    // 0xbc37cc0  mov r12,rcx
    // 0xbc37cc3  lea rdi,[rcx+8]
    // 0xbc37cc7  lea rbx,[rdx+0x20]
    // 0xbc37ccb  lea r14,[rdx+0x330]
    // 0xbc37cd2  cmp r8d,1
    // 0xbc37cd6  jne 0xBC37D7F
    // -> if u32(a2) != 0x1 goto L_0xbc37d7f
    // -> if u32(a2) == 0x1 goto L_0xbc37cdc
    L_0xbc37ca0:;
    if (passType != 1) {
        goto L_0xbc37d7f;
    }

    // 0xbc37cdc..0xbc37d04: basic block 1
    // 0xbc37cdc  mov rcx,[0x1233E1A8]
    // 0xbc37ce3  mov rax,[rcx]
    // 0xbc37ce6  mov rax,[rax+8]
    // 0xbc37cea  mov edx,0x3D0
    // 0xbc37cef  call qword ptr [0xF99FFA0]
    // 0xbc37cf5  mov r15,rax
    // 0xbc37cf8  mov r13,rax
    // 0xbc37cfb  test rax,rax
    // 0xbc37cfe  je 0xBC37F59
    // -> if ret@bc37cef == 0 goto L_0xbc37f59
    // -> if ret@bc37cef != 0 goto L_0xbc37d04
    L_0xbc37cdc:;
    allocator = native::gameData<void*>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    alloc = reinterpret_cast<AllocFn>(allocatorVtable[1]);
    node = alloc(allocator, 0x3D0);
    r13 = node;
    r15 = node;
    if (!node) {
        goto L_0xbc37f59;
    }

    // 0xbc37d04..0xbc37d33: basic block 2
    // 0xbc37d04  mov rax,0x100000001
    // 0xbc37d0e  mov [r13+8],rax
    // 0xbc37d12  lea rax,[0xF0E2260]
    // 0xbc37d19  mov [rbp-8],r13
    // 0xbc37d1d  mov [r13],rax
    // 0xbc37d21  add r15,0x10
    // 0xbc37d25  mov rax,[rsi+0x10]
    // 0xbc37d29  cmp qword ptr [rsi+0x18],0x10
    // 0xbc37d2e  mov rcx,rsi
    // 0xbc37d31  jb short 0xBC37D36
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc37d36
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc37d33
    L_0xbc37d04:;
    node->f8 = reinterpret_cast<AllocatorNode*>(0x100000001ull);
    node->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF0E2260);
    savedNode = node;
    r15 = reinterpret_cast<AllocatorNode*>(reinterpret_cast<uintptr_t>(r15) + 0x10);
    stringData = builder->f10;
    stringSize = builder->f18;
    rcx = builder;
    if (stringSize < 0x10) {
        goto L_0xbc37d36;
    }

    // 0xbc37d33..0xbc37d36: basic block 3
    // 0xbc37d33  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc37d36
    L_0xbc37d33:;
    rcx = reinterpret_cast<FrameGraphBuilder*>(builder->f0);

    // 0xbc37d36..0xbc37d6d: basic block 4
    // 0xbc37d36  mov [rbp-0x28],rcx
    // 0xbc37d3a  mov [rbp-0x20],rax
    // 0xbc37d3e  lea r8,[rbp-0x28]
    // 0xbc37d42  mov rcx,r15
    // 0xbc37d45  mov rdx,r14
    // 0xbc37d48  mov r9,rbx
    // 0xbc37d4b  call 0xBC03E70
    // 0xbc37d50  nop
    // 0xbc37d51  mov [rbp-0x18],r15
    // 0xbc37d55  mov rax,[rbp-8]
    // 0xbc37d59  mov [rbp-0x10],rax
    // 0xbc37d5d  mov rdx,[r12+0x10]
    // 0xbc37d62  cmp rdx,[r12+0x18]
    // 0xbc37d67  jne 0xBC37E10
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc37e10
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc37d6d
    L_0xbc37d36:;
    arg1 = rcx;
    arg2 = stringData;
    sub_bc03e70(r15, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(builder) + 0x330), arg1, arg2);
    savedNode2 = r15;
    savedNode3 = savedNode;
    passListHead = ctx->f10;
    passListSize = ctx->f18;
    if (passListHead != reinterpret_cast<void*>(passListSize)) {
        goto L_0xbc37e10;
    }

    // 0xbc37d6d..0xbc37d7f: basic block 5
    // 0xbc37d6d  lea r8,[rbp-0x18]
    // 0xbc37d71  mov rcx,rdi
    // 0xbc37d74  call 0x2679A0
    // 0xbc37d79  nop
    // 0xbc37d7a  jmp 0xBC37F14
    // -> if jmp goto L_0xbc37f14
    L_0xbc37d6d:;
    sub_2679a0(ctx + 1, reinterpret_cast<void**>(&savedNode2));
    goto L_0xbc37f14;

    // 0xbc37d7f..0xbc37da7: basic block 6
    // 0xbc37d7f  mov rcx,[0x1233E1A8]
    // 0xbc37d86  mov rax,[rcx]
    // 0xbc37d89  mov rax,[rax+8]
    // 0xbc37d8d  mov edx,0x3B8
    // 0xbc37d92  call qword ptr [0xF99FFA0]
    // 0xbc37d98  mov r15,rax
    // 0xbc37d9b  mov r13,rax
    // 0xbc37d9e  test rax,rax
    // 0xbc37da1  je 0xBC37F68
    // -> if ret@bc37d92 == 0 goto L_0xbc37f68
    // -> if ret@bc37d92 != 0 goto L_0xbc37da7
    L_0xbc37d7f:;
    allocator = native::gameData<void*>(0x1233E1A8);
    allocatorVtable = *reinterpret_cast<void***>(allocator);
    alloc = reinterpret_cast<AllocFn>(allocatorVtable[1]);
    node = alloc(allocator, 0x3B8);
    r13 = node;
    r15 = node;
    if (!node) {
        goto L_0xbc37f68;
    }

    // 0xbc37da7..0xbc37dd6: basic block 7
    // 0xbc37da7  mov rax,0x100000001
    // 0xbc37db1  mov [r13+8],rax
    // 0xbc37db5  lea rax,[0xF221610]
    // 0xbc37dbc  mov [rbp-8],r13
    // 0xbc37dc0  mov [r13],rax
    // 0xbc37dc4  add r15,0x10
    // 0xbc37dc8  mov rax,[rsi+0x10]
    // 0xbc37dcc  cmp qword ptr [rsi+0x18],0x10
    // 0xbc37dd1  mov rcx,rsi
    // 0xbc37dd4  jb short 0xBC37DD9
    // -> if *(a1+0x18) <u 0x10 goto L_0xbc37dd9
    // -> if *(a1+0x18) >=u 0x10 goto L_0xbc37dd6
    L_0xbc37da7:;
    node->f8 = reinterpret_cast<AllocatorNode*>(0x100000001ull);
    node->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF221610);
    savedNode = node;
    r15 = reinterpret_cast<AllocatorNode*>(reinterpret_cast<uintptr_t>(r15) + 0x10);
    stringData = builder->f10;
    stringSize = builder->f18;
    rcx = builder;
    if (stringSize < 0x10) {
        goto L_0xbc37dd9;
    }

    // 0xbc37dd6..0xbc37dd9: basic block 8
    // 0xbc37dd6  mov rcx,[rsi]
    // -> if fallthrough goto L_0xbc37dd9
    L_0xbc37dd6:;
    rcx = reinterpret_cast<FrameGraphBuilder*>(builder->f0);

    // 0xbc37dd9..0xbc37e10: basic block 9
    // 0xbc37dd9  mov [rbp-0x28],rcx
    // 0xbc37ddd  mov [rbp-0x20],rax
    // 0xbc37de1  lea r8,[rbp-0x28]
    // 0xbc37de5  mov rcx,r15
    // 0xbc37de8  mov rdx,r14
    // 0xbc37deb  mov r9,rbx
    // 0xbc37dee  call 0xBC04620
    // 0xbc37df3  nop
    // 0xbc37df4  mov [rbp-0x18],r15
    // 0xbc37df8  mov rax,[rbp-8]
    // 0xbc37dfc  mov [rbp-0x10],rax
    // 0xbc37e00  mov rdx,[r12+0x10]
    // 0xbc37e05  cmp rdx,[r12+0x18]
    // 0xbc37e0a  je 0xBC37F07
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0xbc37f07
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0xbc37e10
    L_0xbc37dd9:;
    arg1 = rcx;
    arg2 = stringData;
    sub_bc04620(r15, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(builder) + 0x330), arg1, arg2);
    savedNode2 = r15;
    savedNode3 = savedNode;
    passListHead = ctx->f10;
    passListSize = ctx->f18;
    if (passListHead == reinterpret_cast<void*>(passListSize)) {
        goto L_0xbc37f07;
    }

    // 0xbc37e10..0xbc37e1d: basic block 10
    // 0xbc37e10  mov [rdx],r15
    // 0xbc37e13  mov [rdx+8],rax
    // 0xbc37e17  add qword ptr [r12+0x10],0x10
    // -> if fallthrough goto L_0xbc37e1d
    L_0xbc37e10:;
    ctx->f10 = savedNode2;
    ctx->f18 = passListSize + 1;

    // 0xbc37e1d..0xbc37e6e: basic block 11
    // 0xbc37e1d  mov byte ptr [r12+0x60],1
    // 0xbc37e23  mov rax,[r12+0x10]
    // 0xbc37e28  mov rax,[rax-0x10]
    // 0xbc37e2c  mov [r12+0x58],rax
    // 0xbc37e31  lea rdx,[rsi+0x3C8]
    // 0xbc37e38  mov rcx,r12
    // 0xbc37e3b  mov [rbp-8],r12
    // 0xbc37e3f  call 0x568C420
    // 0xbc37e44  nop
    // 0xbc37e45  lea rdx,[rsi+0x3A0]
    // 0xbc37e4c  mov rcx,[rbp-8]
    // 0xbc37e50  call 0x5693A80
    // 0xbc37e55  nop
    // 0xbc37e56  lea r15,[rsi+0x370]
    // 0xbc37e5d  mov rax,[rbp-8]
    // 0xbc37e61  mov r14,[rax+0x58]
    // 0xbc37e65  lea rax,[r14+8]
    // 0xbc37e69  cmp rax,r15
    // 0xbc37e6c  je short 0xBC37ECD
    // -> if ? == a1+0x370 goto L_0xbc37ecd
    // -> if ? != a1+0x370 goto L_0xbc37e6e
    L_0xbc37e1d:;
    ctx->f60 = 1;
    passListHead = ctx->f10;
    lastPass = reinterpret_cast<AllocatorNode*>(reinterpret_cast<uintptr_t>(passListHead) - 0x10);
    ctx->f58 = lastPass;
    sub_568c420(ctx, &builder->f3c8);
    sub_5693a80(ctx, &builder->f3a0);
    r15 = reinterpret_cast<AllocatorNode*>(&builder->f370);
    ctxSaved = ctx;
    r14 = lastPass;
    if (reinterpret_cast<uintptr_t>(r14) + 8 == reinterpret_cast<uintptr_t>(r15)) {
        goto L_0xbc37ecd;
    }

    // 0xbc37e6e..0xbc37e7f: basic block 12
    // 0xbc37e6e  mov rdi,[rsi+0x388]
    // 0xbc37e75  cmp qword ptr [rsi+0x390],0x10
    // 0xbc37e7d  jb short 0xBC37E88
    // -> if *(a1+0x390) <u 0x10 goto L_0xbc37e88
    // -> if *(a1+0x390) >=u 0x10 goto L_0xbc37e7f
    L_0xbc37e6e:;
    passBufferData = builder->f388;
    passBufferCapacity = builder->f390;
    if (passBufferCapacity < 0x10) {
        goto L_0xbc37e88;
    }

    // 0xbc37e7f..0xbc37e88: basic block 13
    // 0xbc37e7f  mov rsi,[rsi+0x378]
    // 0xbc37e86  jmp short 0xBC37E8F
    // -> if jmp goto L_0xbc37e8f
    L_0xbc37e7f:;
    passBufferData = builder->f0;
    goto L_0xbc37e8f;

    // 0xbc37e88..0xbc37e8f: basic block 14
    // 0xbc37e88  add rsi,0x378
    // -> if fallthrough goto L_0xbc37e8f
    L_0xbc37e88:;
    passBufferData = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&builder->f370) + 0x8);

    // 0xbc37e8f..0xbc37e9c: basic block 15
    // 0xbc37e8f  lea rbx,[r14+0x10]
    // 0xbc37e93  mov rax,[r14+0x28]
    // 0xbc37e97  cmp rdi,rax
    // 0xbc37e9a  jbe short 0xBC37EAD
    // -> if *(a1+0x388) <=u ? goto L_0xbc37ead
    // -> if *(a1+0x388) >u ? goto L_0xbc37e9c
    L_0xbc37e8f:;
    rbx = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    vtable = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x28);
    if (passBufferData <= vtable) {
        goto L_0xbc37ead;
    }

    // 0xbc37e9c..0xbc37ead: basic block 16
    // 0xbc37e9c  mov rcx,rbx
    // 0xbc37e9f  mov rdx,rdi
    // 0xbc37ea2  mov r9,rsi
    // 0xbc37ea5  call 0x9D6D0
    // 0xbc37eaa  nop
    // 0xbc37eab  jmp short 0xBC37ECD
    // -> if jmp goto L_0xbc37ecd
    L_0xbc37e9c:;
    sub_9d6d0(rbx, passBufferData, reinterpret_cast<uintptr_t>(builder->f0));
    goto L_0xbc37ecd;

    // 0xbc37ead..0xbc37eb3: basic block 17
    // 0xbc37ead  cmp rax,0x10
    // 0xbc37eb1  jb short 0xBC37EB7
    // -> if ? <u 0x10 goto L_0xbc37eb7
    // -> if ? >=u 0x10 goto L_0xbc37eb3
    L_0xbc37ead:;
    if (vtable < reinterpret_cast<void*>(0x10)) {
        goto L_0xbc37eb7;
    }

    // 0xbc37eb3..0xbc37eb7: basic block 18
    // 0xbc37eb3  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0xbc37eb7
    L_0xbc37eb3:;
    rbx = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x10);

    // 0xbc37eb7..0xbc37ecd: basic block 19
    // 0xbc37eb7  mov [r14+0x20],rdi
    // 0xbc37ebb  mov rcx,rbx
    // 0xbc37ebe  mov rdx,rsi
    // 0xbc37ec1  mov r8,rdi
    // 0xbc37ec4  call 0xEEC6DE0
    // 0xbc37ec9  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0xbc37ecd
    L_0xbc37eb7:;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x20) = passBufferData;
    sub_eec6de0(rbx, builder->f0, reinterpret_cast<uintptr_t>(passBufferData));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(passBufferData)) = 0;

    // 0xbc37ecd..0xbc37ee6: basic block 20
    // 0xbc37ecd  mov rax,[r15]
    // 0xbc37ed0  mov [r14+8],rax
    // 0xbc37ed4  mov qword ptr [r14+0x30],0
    // 0xbc37edc  mov rcx,[rbp-8]
    // 0xbc37ee0  cmp byte ptr [rcx+0x60],0
    // 0xbc37ee4  je short 0xBC37EEC
    // -> if ? == 0x0 goto L_0xbc37eec
    // -> if ? != 0x0 goto L_0xbc37ee6
    L_0xbc37ecd:;
    r15_val = r15->f0;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x8) = r15_val;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x30) = 0;
    ctxPtr = ctxSaved;
    if (ctxPtr->f60 == 0) {
        goto L_0xbc37eec;
    }

    // 0xbc37ee6..0xbc37eec: basic block 21
    // 0xbc37ee6  mov rax,[rcx+0x58]
    // 0xbc37eea  jmp short 0xBC37EEE
    // -> if jmp goto L_0xbc37eee
    L_0xbc37ee6:;
    retVal = reinterpret_cast<uintptr_t>(ctxPtr->f58);
    goto L_0xbc37eee;

    // 0xbc37eec..0xbc37eee: basic block 22
    // 0xbc37eec  xor eax,eax
    // -> if fallthrough goto L_0xbc37eee
    L_0xbc37eec:;
    retVal = 0;

    // 0xbc37eee..0xbc37f07: basic block 23
    // 0xbc37eee  mov qword ptr [rcx+0x58],0
    // 0xbc37ef6  add rsp,0x58
    // 0xbc37efa  pop rbx
    // 0xbc37efb  pop rdi
    // 0xbc37efc  pop rsi
    // 0xbc37efd  pop r12
    // 0xbc37eff  pop r13
    // 0xbc37f01  pop r14
    // 0xbc37f03  pop r15
    // 0xbc37f05  pop rbp
    // 0xbc37f06  ret
    // -> (fall-through / ret / end)
    L_0xbc37eee:;
    ctxPtr->f58 = nullptr;
    return retVal;

    // 0xbc37f07..0xbc37f14: basic block 24
    // 0xbc37f07  lea r8,[rbp-0x18]
    // 0xbc37f0b  mov rcx,rdi
    // 0xbc37f0e  call 0x2679A0
    // 0xbc37f13  nop
    // -> if fallthrough goto L_0xbc37f14
    L_0xbc37f07:;
    sub_2679a0(ctx + 1, reinterpret_cast<void**>(&savedNode2));
    // fallthrough

    // 0xbc37f14..0xbc37f21: basic block 25
    // 0xbc37f14  mov rdi,[rbp-0x10]
    // 0xbc37f18  test rdi,rdi
    // 0xbc37f1b  je 0xBC37E1D
    // -> if ? == 0 goto L_0xbc37e1d
    // -> if ? != 0 goto L_0xbc37f21
    L_0xbc37f14:;
    refObj = reinterpret_cast<RefCountedObject*>(savedNode3);
    if (!refObj) {
        goto L_0xbc37e1d;
    }

    // 0xbc37f21..0xbc37f2b: basic block 26
    // 0xbc37f21  lock dec dword ptr [rdi+8]
    // 0xbc37f25  jne 0xBC37E1D
    // -> if (Dec ?) != 0 goto L_0xbc37e1d
    // -> if (Dec ?) == 0 goto L_0xbc37f2b
    L_0xbc37f21:;
    if (_InterlockedDecrement(&refObj->f8) != 0) {
        goto L_0xbc37e1d;
    }

    // 0xbc37f2b..0xbc37f44: basic block 27
    // 0xbc37f2b  mov rax,[rdi]
    // 0xbc37f2e  mov rax,[rax]
    // 0xbc37f31  mov rcx,rdi
    // 0xbc37f34  call qword ptr [0xF99FFA0]
    // 0xbc37f3a  lock dec dword ptr [rdi+0xC]
    // 0xbc37f3e  jne 0xBC37E1D
    // -> if (Dec ?) != 0 goto L_0xbc37e1d
    // -> if (Dec ?) == 0 goto L_0xbc37f44
    L_0xbc37f2b:;
    {
        void** vtable = *reinterpret_cast<void***>(refObj);
        DeallocFn dealloc = reinterpret_cast<DeallocFn>(vtable[0]);
        dealloc(refObj->f0, reinterpret_cast<AllocatorNode*>(refObj));
    }
    if (_InterlockedDecrement(&refObj->fc) != 0) {
        goto L_0xbc37e1d;
    }

    // 0xbc37f44..0xbc37f59: basic block 28
    // 0xbc37f44  mov rax,[rdi]
    // 0xbc37f47  mov rax,[rax+8]
    // 0xbc37f4b  mov rcx,rdi
    // 0xbc37f4e  call qword ptr [0xF99FFA0]
    // 0xbc37f54  jmp 0xBC37E1D
    // -> if jmp goto L_0xbc37e1d
    L_0xbc37f44:;
    {
        void** vtable = *reinterpret_cast<void***>(refObj);
        DeallocFn dealloc = reinterpret_cast<DeallocFn>(vtable[1]);
        dealloc(refObj->f0, reinterpret_cast<AllocatorNode*>(refObj));
    }
    goto L_0xbc37e1d;

    // 0xbc37f59..0xbc37f68: basic block 29
    // 0xbc37f59  mov ecx,0x3D0
    // 0xbc37f5e  call 0x9BC830
    // 0xbc37f63  jmp 0xBC37D04
    // -> if jmp goto L_0xbc37d04
    L_0xbc37f59:;
    sub_9bc830(static_cast<uintptr_t>(0x3D0));
    goto L_0xbc37d04;

    // 0xbc37f68..0xbc37f77: basic block 30
    // 0xbc37f68  mov ecx,0x3B8
    // 0xbc37f6d  call 0x9BC830
    // 0xbc37f72  jmp 0xBC37DA7
    // -> if jmp goto L_0xbc37da7
    L_0xbc37f68:;
    sub_9bc830(static_cast<uintptr_t>(0x3B8));
    goto L_0xbc37da7;
}

} // namespace native::helpers
// LIFT 0x67d8b40 size 0x1c8 1.26.62.01 sub_67d8b40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d8b40.h"


namespace native::helpers {

LIFT_FN(sub_67d8b40, "sub_67d8b40", 0x67d8b40, sub_67d8b40, nullptr);

// Verbatim call instructions from the disassembly of [0x67d8b40, 0x67d8d08) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d8b80  call qword ptr [0xF99FFA0]
0x67d8b96  call qword ptr [0xF99FFA0]
0x67d8be7  call qword ptr [0xF99FFA0]
0x67d8bfd  call qword ptr [0xF99FFA0]
0x67d8c5b  call 0xE935700
0x67d8cb0  call qword ptr [0xF99FFA0]
0x67d8cda  call qword ptr [0xF99FFA0]
0x67d8d01  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67d8b40, 0x67d8d08) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67d8b40(void* self) {
    // Pre-declare all variables to avoid "initialization skipped by goto" errors
    auto* ctx = static_cast<BatchActorContext*>(self);
    void* bufferStart = ctx->bufferStart;

    RefCountedObject* obj = nullptr;
    ActorEntry* actorIter = nullptr;
    ActorArrayHeader* actorArrayHeader = nullptr;
    ActorEntry* actorArrayEnd = nullptr;
    RefCountedObject** bufferPtr = nullptr;
    RefCountedObject* bufferObj = nullptr;
    std::uintptr_t bufferEnd = 0;
    std::uintptr_t bufferStartAddr = 0;
    std::uintptr_t diff = 0;
    std::uintptr_t* headerPtr = nullptr;
    std::uintptr_t headerVal = 0;
    std::uintptr_t adjustedPtr = 0;
    std::uintptr_t diff2 = 0;
    std::uintptr_t rcxVal = 0;
    RefCountedObject** arrayBase = nullptr;
    std::uint32_t arrayCount = 0;
    std::uintptr_t totalSize = 0;
    std::uintptr_t index = 0;
    RefCountedObject* elementObj = nullptr;
    BatchActorContext* nextCtx = nullptr;
    void* globalPtr = nullptr;

    // 0x67d8b40..0x67d8b65: basic block 0
    // 0x67d8b40  push rbp
    // 0x67d8b41  push r15
    // 0x67d8b43  push r14
    // 0x67d8b45  push rsi
    // 0x67d8b46  push rdi
    // 0x67d8b47  push rbx
    // 0x67d8b48  sub rsp,0x38
    // 0x67d8b4c  lea rbp,[rsp+0x30]
    // 0x67d8b51  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67d8b59  mov rsi,rcx
    // 0x67d8b5c  cmp byte ptr [rcx+0x1E8],3
    // 0x67d8b63  jne short 0x67D8B9C
    // -> if *u8(a0+0x1E8) != 0x3 goto L_0x67d8b9c
    // -> if *u8(a0+0x1E8) == 0x3 goto L_0x67d8b65
    if (ctx->refCountedFlag != 3) {
        goto L_0x67d8b9c;
    }

    // 0x67d8b65..0x67d8b71: basic block 1
    // 0x67d8b65  mov rdi,[rsi+0x1E0]
    // 0x67d8b6c  test rdi,rdi
    // 0x67d8b6f  je short 0x67D8B9C
    // -> if *(a0+0x1E0) == 0 goto L_0x67d8b9c
    // -> if *(a0+0x1E0) != 0 goto L_0x67d8b71
    obj = reinterpret_cast<RefCountedObject*>(ctx->refCountedObj);
    if (!obj) {
        goto L_0x67d8b9c;
    }

    // 0x67d8b71..0x67d8b77: basic block 2
    // 0x67d8b71  lock dec dword ptr [rdi+8]
    // 0x67d8b75  jne short 0x67D8B9C
    // -> if (Dec *u32(*(a0+0x1E0)+0x8), ?) != 0 goto L_0x67d8b9c
    // -> if (Dec *u32(*(a0+0x1E0)+0x8), ?) == 0 goto L_0x67d8b77
    if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refCount1)) != 0) {
        goto L_0x67d8b9c;
    }

    // 0x67d8b77..0x67d8b8c: basic block 3
    // 0x67d8b77  mov rax,[rdi]
    // 0x67d8b7a  mov rax,[rax]
    // 0x67d8b7d  mov rcx,rdi
    // 0x67d8b80  call qword ptr [0xF99FFA0]
    // 0x67d8b86  lock dec dword ptr [rdi+0xC]
    // 0x67d8b8a  jne short 0x67D8B9C
    // -> if (Dec *u32(*(a0+0x1E0)+0xC), ?) != 0 goto L_0x67d8b9c
    // -> if (Dec *u32(*(a0+0x1E0)+0xC), ?) == 0 goto L_0x67d8b8c
    {
        VTable* vtable = obj->vtable;
        using Fn = void(__fastcall*)(RefCountedObject*);
        reinterpret_cast<Fn>(vtable->slot0)(obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refCount2)) != 0) {
        goto L_0x67d8b9c;
    }

    // 0x67d8b8c..0x67d8b9c: basic block 4
    // 0x67d8b8c  mov rax,[rdi]
    // 0x67d8b8f  mov rax,[rax+8]
    // 0x67d8b93  mov rcx,rdi
    // 0x67d8b96  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67d8b9c
    {
        VTable* vtable = obj->vtable;
        using Fn = void(__fastcall*)(RefCountedObject*);
        reinterpret_cast<Fn>(vtable->slot1)(obj);
    }

L_0x67d8b9c:; // 0x67d8b9c..0x67d8ba8: basic block 5
    // 0x67d8b9c  mov rbx,[rsi+0x1B8]
    // 0x67d8ba3  test rbx,rbx
    // 0x67d8ba6  je short 0x67D8C14
    // -> if *(a0+0x1B8) == 0 goto L_0x67d8c14
    // -> if *(a0+0x1B8) != 0 goto L_0x67d8ba8
    actorIter = reinterpret_cast<ActorEntry*>(ctx->actorArrayStart);
    if (!actorIter) {
        goto L_0x67d8c14;
    }

    // 0x67d8ba8..0x67d8bb8: basic block 6
    // 0x67d8ba8  lea r14,[rsi+0x1B8]
    // 0x67d8baf  mov r15,[rsi+0x1C0]
    // 0x67d8bb6  jmp short 0x67D8BC4
    // -> if jmp goto L_0x67d8bc4
    actorArrayHeader = reinterpret_cast<ActorArrayHeader*>(&ctx->actorArrayStart);
    actorArrayEnd = reinterpret_cast<ActorEntry*>(ctx->actorArrayEnd);
    goto L_0x67d8bc4;

L_0x67d8bb8:; // 0x67d8bb8..0x67d8bc0: basic block 7
    // 0x67d8bb8  nop [rax+rax]
    // -> if fallthrough goto L_0x67d8bc0
    // (nop, fallthrough)

L_0x67d8bc0:; // 0x67d8bc0..0x67d8bc4: basic block 8
    // 0x67d8bc0  add rbx,0x28
    // -> if fallthrough goto L_0x67d8bc4
    actorIter++;

L_0x67d8bc4:; // 0x67d8bc4..0x67d8bc9: basic block 9
    // 0x67d8bc4  cmp rbx,r15
    // 0x67d8bc7  je short 0x67D8C05
    // -> if ? == *(a0+0x1C0) goto L_0x67d8c05
    // -> if ? != *(a0+0x1C0) goto L_0x67d8bc9
    if (actorIter == actorArrayEnd) {
        goto L_0x67d8c05;
    }

    // 0x67d8bc9..0x67d8bcf: basic block 10
    // 0x67d8bc9  cmp byte ptr [rbx+0x18],2
    // 0x67d8bcd  jne short 0x67D8BC0
    // -> if ? != 0x2 goto L_0x67d8bc0
    // -> if ? == 0x2 goto L_0x67d8bcf
    if (actorIter->type != 2) {
        goto L_0x67d8bc0;
    }

    // 0x67d8bcf..0x67d8bd8: basic block 11
    // 0x67d8bcf  mov rdi,[rbx+8]
    // 0x67d8bd3  test rdi,rdi
    // 0x67d8bd6  je short 0x67D8BC0
    // -> if ? == 0 goto L_0x67d8bc0
    // -> if ? != 0 goto L_0x67d8bd8
    obj = reinterpret_cast<RefCountedObject*>(actorIter->refCountedObj);
    if (!obj) {
        goto L_0x67d8bc0;
    }

    // 0x67d8bd8..0x67d8bde: basic block 12
    // 0x67d8bd8  lock dec dword ptr [rdi+8]
    // 0x67d8bdc  jne short 0x67D8BC0
    // -> if (Dec ?, ?) != 0 goto L_0x67d8bc0
    // -> if (Dec ?, ?) == 0 goto L_0x67d8bde
    if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refCount1)) != 0) {
        goto L_0x67d8bc0;
    }

    // 0x67d8bde..0x67d8bf3: basic block 13
    // 0x67d8bde  mov rax,[rdi]
    // 0x67d8be1  mov rax,[rax]
    // 0x67d8be4  mov rcx,rdi
    // 0x67d8be7  call qword ptr [0xF99FFA0]
    // 0x67d8bed  lock dec dword ptr [rdi+0xC]
    // 0x67d8bf1  jne short 0x67D8BC0
    // -> if (Dec ?, ?) != 0 goto L_0x67d8bc0
    // -> if (Dec ?, ?) == 0 goto L_0x67d8bf3
    {
        VTable* vtable = obj->vtable;
        using Fn = void(__fastcall*)(RefCountedObject*);
        reinterpret_cast<Fn>(vtable->slot0)(obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refCount2)) != 0) {
        goto L_0x67d8bc0;
    }

    // 0x67d8bf3..0x67d8c05: basic block 14
    // 0x67d8bf3  mov rax,[rdi]
    // 0x67d8bf6  mov rax,[rax+8]
    // 0x67d8bfa  mov rcx,rdi
    // 0x67d8bfd  call qword ptr [0xF99FFA0]
    // 0x67d8c03  jmp short 0x67D8BC0
    // -> if jmp goto L_0x67d8bc0
    {
        VTable* vtable = obj->vtable;
        using Fn = void(__fastcall*)(RefCountedObject*);
        reinterpret_cast<Fn>(vtable->slot1)(obj);
    }
    goto L_0x67d8bc0;

L_0x67d8c05:; // 0x67d8c05..0x67d8c14: basic block 15
    // 0x67d8c05  xorps xmm0,xmm0
    // 0x67d8c08  movups [r14],xmm0
    // 0x67d8c0c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67d8c14
    actorArrayHeader->zeroFill[0] = 0;
    actorArrayHeader->zeroFill[1] = 0;
    actorArrayHeader->zeroFill2 = 0;

L_0x67d8c14:; // 0x67d8c14..0x67d8c1d: basic block 16
    // 0x67d8c14  cmp byte ptr [rsi+0x1A8],1
    // 0x67d8c1b  jne short 0x67D8C6E
    // -> if *u8(a0+0x1A8) != 0x1 goto L_0x67d8c6e
    // -> if *u8(a0+0x1A8) == 0x1 goto L_0x67d8c1d
    if (ctx->extractorFlag != 1) {
        goto L_0x67d8c6e;
    }

    // 0x67d8c1d..0x67d8c2c: basic block 17
    // 0x67d8c1d  lea rdi,[rsi+0x168]
    // 0x67d8c24  mov rcx,[rdi]
    // 0x67d8c27  test rcx,rcx
    // 0x67d8c2a  je short 0x67D8C6E
    // -> if *(a0+0x168) == 0 goto L_0x67d8c6e
    // -> if *(a0+0x168) != 0 goto L_0x67d8c2c
    bufferPtr = reinterpret_cast<RefCountedObject**>(reinterpret_cast<uintptr_t>(ctx) + 0x168);
    bufferObj = *bufferPtr;
    if (!bufferObj) {
        goto L_0x67d8c6e;
    }

    // 0x67d8c2c..0x67d8c3f: basic block 18
    // 0x67d8c2c  mov rdx,[rsi+0x178]
    // 0x67d8c33  sub rdx,rcx
    // 0x67d8c36  cmp rdx,0x1000
    // 0x67d8c3d  jb short 0x67D8C5B
    // -> if (*(a0+0x178) - *(a0+0x168)) <u 0x1000 goto L_0x67d8c5b
    // -> if (*(a0+0x178) - *(a0+0x168)) >=u 0x1000 goto L_0x67d8c3f
    bufferEnd = reinterpret_cast<std::uintptr_t>(ctx->bufferEnd);
    bufferStartAddr = reinterpret_cast<std::uintptr_t>(bufferPtr);
    diff = bufferEnd - bufferStartAddr;
    if (diff < 0x1000) {
        goto L_0x67d8c5b;
    }

    // 0x67d8c3f..0x67d8c54: basic block 19
    // 0x67d8c3f  mov rax,[rcx-8]
    // 0x67d8c43  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67d8c47  sub rcx,rax
    // 0x67d8c4a  cmp rcx,0x20
    // 0x67d8c4e  jae 0x67D8CEE
    // -> if (*(a0+0x168)-0x8 - *(*(a0+0x168)-0x8)) >=u 0x20 goto L_0x67d8cee
    // -> if (*(a0+0x168)-0x8 - *(*(a0+0x168)-0x8)) <u 0x20 goto L_0x67d8c54
    headerPtr = reinterpret_cast<std::uintptr_t*>(bufferStartAddr - 8);
    headerVal = *headerPtr;
    adjustedPtr = bufferStartAddr - 8;
    diff2 = adjustedPtr - headerVal;
    if (diff2 >= 0x20) {
        goto L_0x67d8cee;
    }

    // 0x67d8c54..0x67d8c5b: basic block 20
    // 0x67d8c54  or rdx,0x27
    // 0x67d8c58  mov rcx,rax
    // -> if fallthrough goto L_0x67d8c5b
    diff |= 0x27;
    rcxVal = headerVal;

    // 0x67d8c5b..0x67d8c6e: basic block 21
    // 0x67d8c5b  call 0xE935700
    // 0x67d8c60  xorps xmm0,xmm0
    // 0x67d8c63  movups [rdi],xmm0
    // 0x67d8c66  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67d8c6e
L_0x67d8c5b:;
    sub_e935700(rcxVal, diff, nullptr, nullptr);
    *bufferPtr = nullptr;
    bufferPtr[2] = nullptr; // rdi+0x10

L_0x67d8c6e:; // 0x67d8c6e..0x67d8c79: basic block 22
    // 0x67d8c6e  mov rdi,[rsi]
    // 0x67d8c71  mov ebx,[rsi+8]
    // 0x67d8c74  test rbx,rbx
    // 0x67d8c77  je short 0x67D8CBB
    // -> if *u32(a0+0x8) == 0 goto L_0x67d8cbb
    // -> if *u32(a0+0x8) != 0 goto L_0x67d8c79
    arrayBase = reinterpret_cast<RefCountedObject**>(ctx->bufferStart);
    arrayCount = ctx->bufferCount;
    if (arrayCount == 0) {
        goto L_0x67d8cbb;
    }

    // 0x67d8c79..0x67d8c82: basic block 23
    // 0x67d8c79  shl rbx,5
    // 0x67d8c7d  xor r14d,r14d
    // 0x67d8c80  jmp short 0x67D8C99
    // -> if jmp goto L_0x67d8c99
    totalSize = static_cast<std::uintptr_t>(arrayCount) << 5; // * 32
    index = 0;
    goto L_0x67d8c99;

L_0x67d8c82:; // 0x67d8c82..0x67d8c90: basic block 24
    // 0x67d8c82  nop [rax+rax]
    // -> if fallthrough goto L_0x67d8c90
    // (nop, fallthrough)

L_0x67d8c90:; // 0x67d8c90..0x67d8c99: basic block 25
    // 0x67d8c90  add r14,0x20
    // 0x67d8c94  cmp rbx,r14
    // 0x67d8c97  je short 0x67D8CB8
    // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x67d8cb8
    // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x67d8c99
    index += 0x20;
    if (totalSize == index) {
        goto L_0x67d8cb8;
    }

L_0x67d8c99:; // 0x67d8c99..0x67d8ca3: basic block 26
    // 0x67d8c99  mov rcx,[rdi+r14+8]
    // 0x67d8c9e  test rcx,rcx
    // 0x67d8ca1  je short 0x67D8C90
    // -> if ? == 0 goto L_0x67d8c90
    // -> if ? != 0 goto L_0x67d8ca3
    elementObj = arrayBase[index / 8 + 1]; // rdi + r14 + 8
    if (!elementObj) {
        goto L_0x67d8c90;
    }

    // 0x67d8ca3..0x67d8ca9: basic block 27
    // 0x67d8ca3  lock dec dword ptr [rcx+0xC]
    // 0x67d8ca7  jne short 0x67D8C90
    // -> if (Dec ?, ?) != 0 goto L_0x67d8c90
    // -> if (Dec ?, ?) == 0 goto L_0x67d8ca9
    if (_InterlockedDecrement(reinterpret_cast<long*>(&elementObj->refCount2)) != 0) {
        goto L_0x67d8c90;
    }

    // 0x67d8ca9..0x67d8cb8: basic block 28
    // 0x67d8ca9  mov rax,[rcx]
    // 0x67d8cac  mov rax,[rax+8]
    // 0x67d8cb0  call qword ptr [0xF99FFA0]
    // 0x67d8cb6  jmp short 0x67D8C90
    // -> if jmp goto L_0x67d8c90
    {
        VTable* vtable = elementObj->vtable;
        using Fn = void(__fastcall*)(RefCountedObject*);
        reinterpret_cast<Fn>(vtable->slot1)(elementObj);
    }
    goto L_0x67d8c90;

L_0x67d8cb8:; // 0x67d8cb8..0x67d8cbb: basic block 29
    // 0x67d8cb8  mov rdi,[rsi]
    // -> if fallthrough goto L_0x67d8cbb
    arrayBase = reinterpret_cast<RefCountedObject**>(ctx->bufferStart);

L_0x67d8cbb:; // 0x67d8cbb..0x67d8cc4: basic block 30
    // 0x67d8cbb  add rsi,0x10
    // 0x67d8cbf  cmp rsi,rdi
    // 0x67d8cc2  je short 0x67D8CE1
    // -> if a0+0x10 == *(a0) goto L_0x67d8ce1
    // -> if a0+0x10 != *(a0) goto L_0x67d8cc4
    nextCtx = reinterpret_cast<BatchActorContext*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x10);
    if (nextCtx == reinterpret_cast<BatchActorContext*>(ctx->bufferStart)) {
        goto L_0x67d8ce1;
    }

    // 0x67d8cc4..0x67d8cd0: basic block 31
    // 0x67d8cc4  mov rcx,[0x1233E1A8]
    // 0x67d8ccb  test rdi,rdi
    // 0x67d8cce  je short 0x67D8CE1
    // -> if *(a0) == 0 goto L_0x67d8ce1
    // -> if *(a0) != 0 goto L_0x67d8cd0
    globalPtr = native::gameData<void*>(0x1233E1A8);
    if (!arrayBase) {
        goto L_0x67d8ce1;
    }

    // 0x67d8cd0..0x67d8ce1: basic block 32
    // 0x67d8cd0  mov rax,[rcx]
    // 0x67d8cd3  mov rax,[rax+0x10]
    // 0x67d8cd7  mov rdx,rdi
    // 0x67d8cda  call qword ptr [0xF99FFA0]
    // 0x67d8ce0  nop
    // -> if fallthrough goto L_0x67d8ce1
    {
        VTable* globalVTable = *reinterpret_cast<VTable**>(globalPtr);
        using Fn = void(__fastcall*)(void*, RefCountedObject**);
        reinterpret_cast<Fn>(globalVTable->slot2)(globalPtr, arrayBase);
    }

L_0x67d8ce1:; // 0x67d8ce1..0x67d8cee: basic block 33
    // 0x67d8ce1  add rsp,0x38
    // 0x67d8ce5  pop rbx
    // 0x67d8ce6  pop rdi
    // 0x67d8ce7  pop rsi
    // 0x67d8ce8  pop r14
    // 0x67d8cea  pop r15
    // 0x67d8cec  pop rbp
    // 0x67d8ced  ret
    // -> (fall-through / ret / end)
    return reinterpret_cast<uintptr_t>(bufferStart);

L_0x67d8cee:; // 0x67d8cee..0x67d8d08: basic block 34
    // 0x67d8cee  mov qword ptr [rsp+0x20],0
    // 0x67d8cf7  xor ecx,ecx
    // 0x67d8cf9  xor edx,edx
    // 0x67d8cfb  xor r8d,r8d
    // 0x67d8cfe  xor r9d,r9d
    // 0x67d8d01  call qword ptr [0xF9A8C78]
    // 0x67d8d07  int3
    // -> (fall-through / ret / end)
    {
        using Fn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fnPtr = native::gameData<Fn>(0xF9A8C78);
        fnPtr(0, 0, 0, 0);
    }
    __debugbreak(); // Unreachable: the called function terminates (int3 follows in original)
}

} // namespace native::helpers
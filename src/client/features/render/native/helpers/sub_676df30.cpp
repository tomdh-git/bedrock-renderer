// LIFT 0x676df30 size 0x1c8 1.26.62.01 sub_676df30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676df30.h"


namespace native::helpers {

LIFT_FN(sub_676df30, "sub_676df30", 0x676df30, sub_676df30, nullptr);

// Verbatim call instructions from the disassembly of [0x676df30, 0x676e0f8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676df70  call qword ptr [0xF99FFA0]
0x676df86  call qword ptr [0xF99FFA0]
0x676dfd7  call qword ptr [0xF99FFA0]
0x676dfed  call qword ptr [0xF99FFA0]
0x676e04b  call 0xE935700
0x676e0a0  call qword ptr [0xF99FFA0]
0x676e0ca  call qword ptr [0xF99FFA0]
0x676e0f1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x676df30, 0x676e0f8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using DestructorFn = void(*)(sub_676df30_rdi*);
using DeleterFn = void(*)(sub_676df30_rdi*);
using Slot2Fn = void(*)(void*, void*);
using ErrorHandlerFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

void sub_676df30(sub_676df30_rcx* self) {
    // Pre-declare all variables to avoid C2362 (init skipped by goto)
    sub_676df30_rdi* obj = nullptr;
    std::uint32_t* refCount1 = nullptr;
    std::uint32_t* refCount2 = nullptr;
    sub_676df30_rax* vtable = nullptr;
    DestructorFn dtor = nullptr;
    DeleterFn deleter = nullptr;
    sub_676df30_rbx* elem = nullptr;
    sub_676df30_r14* header = nullptr;
    sub_676df30_rbx* end = nullptr;
    void** bufferPtr = nullptr;
    void* buffer = nullptr;
    std::uint64_t bufferEnd = 0;
    std::uint64_t size = 0;
    std::uint64_t heapHeader = 0;
    std::uint64_t adjustedPtr = 0;
    std::uint64_t diff = 0;
    void* itemsBegin = nullptr;
    std::uint32_t itemsCount = 0;
    std::uint64_t totalSize = 0;
    std::uint64_t offset = 0;
    std::uintptr_t current = 0;
    void* globalPtr = nullptr;
    sub_676df30_rax* globalVTable = nullptr;
    Slot2Fn slot2 = nullptr;
    ErrorHandlerFn handler = nullptr;

    // 0x676df30..0x676df55: basic block 0
    // 0x676df30  push rbp
    // 0x676df31  push r15
    // 0x676df33  push r14
    // 0x676df35  push rsi
    // 0x676df36  push rdi
    // 0x676df37  push rbx
    // 0x676df38  sub rsp,0x38
    // 0x676df3c  lea rbp,[rsp+0x30]
    // 0x676df41  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x676df49  mov rsi,rcx
    // 0x676df4c  cmp byte ptr [rcx+0x208],3
    // 0x676df53  jne short 0x676DF8C
    // -> if *u8(a0+0x208) != 0x3 goto L_0x676df8c
    // -> if *u8(a0+0x208) == 0x3 goto L_0x676df55
    L_0x676df30:;
    if (self->f208 != 3) {
        goto L_0x676df8c;
    }

    // 0x676df55..0x676df61: basic block 1
    // 0x676df55  mov rdi,[rsi+0x200]
    // 0x676df5c  test rdi,rdi
    // 0x676df5f  je short 0x676DF8C
    // -> if *(a0+0x200) == 0 goto L_0x676df8c
    // -> if *(a0+0x200) != 0 goto L_0x676df61
    L_0x676df55:;
    obj = reinterpret_cast<sub_676df30_rdi*>(self->f200);
    if (obj == nullptr) {
        goto L_0x676df8c;
    }

    // 0x676df61..0x676df67: basic block 2
    // 0x676df61  lock dec dword ptr [rdi+8]
    // 0x676df65  jne short 0x676DF8C
    // -> if (Dec *u32(*(a0+0x200)+0x8), ?) != 0 goto L_0x676df8c
    // -> if (Dec *u32(*(a0+0x200)+0x8), ?) == 0 goto L_0x676df67
    L_0x676df61:;
    refCount1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0x8);
    if (_InterlockedDecrement(refCount1) != 0) {
        goto L_0x676df8c;
    }

    // 0x676df67..0x676df7c: basic block 3
    // 0x676df67  mov rax,[rdi]
    // 0x676df6a  mov rax,[rax]
    // 0x676df6d  mov rcx,rdi
    // 0x676df70  call qword ptr [0xF99FFA0]
    // 0x676df76  lock dec dword ptr [rdi+0xC]
    // 0x676df7a  jne short 0x676DF8C
    // -> if (Dec *u32(*(a0+0x200)+0xC), ?) != 0 goto L_0x676df8c
    // -> if (Dec *u32(*(a0+0x200)+0xC), ?) == 0 goto L_0x676df7c
    L_0x676df67:;
    vtable = *reinterpret_cast<sub_676df30_rax**>(obj);
    dtor = reinterpret_cast<DestructorFn>(vtable->f0);
    dtor(obj);

    refCount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x676df8c;
    }

    // 0x676df7c..0x676df8c: basic block 4
    // 0x676df7c  mov rax,[rdi]
    // 0x676df7f  mov rax,[rax+8]
    // 0x676df83  mov rcx,rdi
    // 0x676df86  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x676df8c
    L_0x676df7c:;
    vtable = *reinterpret_cast<sub_676df30_rax**>(obj);
    deleter = reinterpret_cast<DeleterFn>(vtable->f8);
    deleter(obj);

    // 0x676df8c..0x676df98: basic block 5
    // 0x676df8c  mov rbx,[rsi+0x1D8]
    // 0x676df93  test rbx,rbx
    // 0x676df96  je short 0x676E004
    // -> if *(a0+0x1D8) == 0 goto L_0x676e004
    // -> if *(a0+0x1D8) != 0 goto L_0x676df98
    L_0x676df8c:;
    elem = reinterpret_cast<sub_676df30_rbx*>(self->f1d8);
    if (elem == nullptr) {
        goto L_0x676e004;
    }

    // 0x676df98..0x676dfa8: basic block 6
    // 0x676df98  lea r14,[rsi+0x1D8]
    // 0x676df9f  mov r15,[rsi+0x1E0]
    // 0x676dfa6  jmp short 0x676DFB4
    // -> if jmp goto L_0x676dfb4
    L_0x676df98:;
    header = reinterpret_cast<sub_676df30_r14*>(&self->f1d8);
    end = reinterpret_cast<sub_676df30_rbx*>(self->f1e0);
    goto L_0x676dfb4;

    // 0x676dfa8..0x676dfb0: basic block 7
    // 0x676dfa8  nop [rax+rax]
    // -> if fallthrough goto L_0x676dfb0
    L_0x676dfa8:;
    // nop, fallthrough

    // 0x676dfb0..0x676dfb4: basic block 8
    // 0x676dfb0  add rbx,0x28
    // -> if fallthrough goto L_0x676dfb4
    L_0x676dfb0:;
    elem = reinterpret_cast<sub_676df30_rbx*>(reinterpret_cast<std::uintptr_t>(elem) + 0x28);

    // 0x676dfb4..0x676dfb9: basic block 9
    // 0x676dfb4  cmp rbx,r15
    // 0x676dfb7  je short 0x676DFF5
    // -> if ? == *(a0+0x1E0) goto L_0x676dff5
    // -> if ? != *(a0+0x1E0) goto L_0x676dfb9
    L_0x676dfb4:;
    if (elem == end) {
        goto L_0x676dff5;
    }

    // 0x676dfb9..0x676dfbf: basic block 10
    // 0x676dfb9  cmp byte ptr [rbx+0x18],2
    // 0x676dfbd  jne short 0x676DFB0
    // -> if ? != 0x2 goto L_0x676dfb0
    // -> if ? == 0x2 goto L_0x676dfbf
    L_0x676dfb9:;
    if (elem->f18 != 2) {
        goto L_0x676dfb0;
    }

    // 0x676dfbf..0x676dfc8: basic block 11
    // 0x676dfbf  mov rdi,[rbx+8]
    // 0x676dfc3  test rdi,rdi
    // 0x676dfc6  je short 0x676DFB0
    // -> if ? == 0 goto L_0x676dfb0
    // -> if ? != 0 goto L_0x676dfc8
    L_0x676dfbf:;
    obj = reinterpret_cast<sub_676df30_rdi*>(elem->f8);
    if (obj == nullptr) {
        goto L_0x676dfb0;
    }

    // 0x676dfc8..0x676dfce: basic block 12
    // 0x676dfc8  lock dec dword ptr [rdi+8]
    // 0x676dfcc  jne short 0x676DFB0
    // -> if (Dec ?, ?) != 0 goto L_0x676dfb0
    // -> if (Dec ?, ?) == 0 goto L_0x676dfce
    L_0x676dfc8:;
    refCount1 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0x8);
    if (_InterlockedDecrement(refCount1) != 0) {
        goto L_0x676dfb0;
    }

    // 0x676dfce..0x676dfe3: basic block 13
    // 0x676dfce  mov rax,[rdi]
    // 0x676dfd1  mov rax,[rax]
    // 0x676dfd4  mov rcx,rdi
    // 0x676dfd7  call qword ptr [0xF99FFA0]
    // 0x676dfdd  lock dec dword ptr [rdi+0xC]
    // 0x676dfe1  jne short 0x676DFB0
    // -> if (Dec ?, ?) != 0 goto L_0x676dfb0
    // -> if (Dec ?, ?) == 0 goto L_0x676dfe3
    L_0x676dfce:;
    vtable = *reinterpret_cast<sub_676df30_rax**>(obj);
    dtor = reinterpret_cast<DestructorFn>(vtable->f0);
    dtor(obj);

    refCount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x676dfb0;
    }

    // 0x676dfe3..0x676dff5: basic block 14
    // 0x676dfe3  mov rax,[rdi]
    // 0x676dfe6  mov rax,[rax+8]
    // 0x676dfea  mov rcx,rdi
    // 0x676dfed  call qword ptr [0xF99FFA0]
    // 0x676dff3  jmp short 0x676DFB0
    // -> if jmp goto L_0x676dfb0
    L_0x676dfe3:;
    vtable = *reinterpret_cast<sub_676df30_rax**>(obj);
    deleter = reinterpret_cast<DeleterFn>(vtable->f8);
    deleter(obj);
    goto L_0x676dfb0;

    // 0x676dff5..0x676e004: basic block 15
    // 0x676dff5  xorps xmm0,xmm0
    // 0x676dff8  movups [r14],xmm0
    // 0x676dffc  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x676e004
    L_0x676dff5:;
    header->f0[0] = 0;
    header->f0[1] = 0;
    header->f10 = 0;

    // 0x676e004..0x676e00d: basic block 16
    // 0x676e004  cmp byte ptr [rsi+0x1C8],1
    // 0x676e00b  jne short 0x676E05E
    // -> if *u8(a0+0x1C8) != 0x1 goto L_0x676e05e
    // -> if *u8(a0+0x1C8) == 0x1 goto L_0x676e00d
    L_0x676e004:;
    if (self->f1c8 != 1) {
        goto L_0x676e05e;
    }

    // 0x676e00d..0x676e01c: basic block 17
    // 0x676e00d  lea rdi,[rsi+0x188]
    // 0x676e014  mov rcx,[rdi]
    // 0x676e017  test rcx,rcx
    // 0x676e01a  je short 0x676E05E
    // -> if *(a0+0x188) == 0 goto L_0x676e05e
    // -> if *(a0+0x188) != 0 goto L_0x676e01c
    L_0x676e00d:;
    bufferPtr = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(self) + 0x188);
    buffer = *bufferPtr;
    if (buffer == nullptr) {
        goto L_0x676e05e;
    }

    // 0x676e01c..0x676e02f: basic block 18
    // 0x676e01c  mov rdx,[rsi+0x198]
    // 0x676e023  sub rdx,rcx
    // 0x676e026  cmp rdx,0x1000
    // 0x676e02d  jb short 0x676E04B
    // -> if (*(a0+0x198) - *(a0+0x188)) <u 0x1000 goto L_0x676e04b
    // -> if (*(a0+0x198) - *(a0+0x188)) >=u 0x1000 goto L_0x676e02f
    L_0x676e01c:;
    bufferEnd = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x198);
    size = bufferEnd - reinterpret_cast<std::uintptr_t>(buffer);
    if (size < 0x1000) {
        goto L_0x676e04b;
    }

    // 0x676e02f..0x676e044: basic block 19
    // 0x676e02f  mov rax,[rcx-8]
    // 0x676e033  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x676e037  sub rcx,rax
    // 0x676e03a  cmp rcx,0x20
    // 0x676e03e  jae 0x676E0DE
    // -> if (*(a0+0x188)-0x8 - *(*(a0+0x188)-0x8)) >=u 0x20 goto L_0x676e0de
    // -> if (*(a0+0x188)-0x8 - *(*(a0+0x188)-0x8)) <u 0x20 goto L_0x676e044
    L_0x676e02f:;
    heapHeader = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(buffer) - 8);
    adjustedPtr = reinterpret_cast<std::uintptr_t>(buffer) - 8;
    diff = adjustedPtr - heapHeader;
    if (diff >= 0x20) {
        goto L_0x676e0de;
    }

    // 0x676e044..0x676e04b: basic block 20
    // 0x676e044  or rdx,0x27
    // 0x676e048  mov rcx,rax
    // -> if fallthrough goto L_0x676e04b
    L_0x676e044:;
    size |= 0x27;

    // 0x676e04b..0x676e05e: basic block 21
    // 0x676e04b  call 0xE935700
    // 0x676e050  xorps xmm0,xmm0
    // 0x676e053  movups [rdi],xmm0
    // 0x676e056  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x676e05e
    L_0x676e04b:;
    sub_e935700(heapHeader, size, buffer, nullptr);
    *bufferPtr = nullptr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x190) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x198) = 0;

    // 0x676e05e..0x676e069: basic block 22
    // 0x676e05e  mov rdi,[rsi]
    // 0x676e061  mov ebx,[rsi+8]
    // 0x676e064  test rbx,rbx
    // 0x676e067  je short 0x676E0AB
    // -> if *u32(a0+0x8) == 0 goto L_0x676e0ab
    // -> if *u32(a0+0x8) != 0 goto L_0x676e069
    L_0x676e05e:;
    itemsBegin = reinterpret_cast<void*>(self->f0);
    itemsCount = self->f8;
    if (itemsCount == 0) {
        goto L_0x676e0ab;
    }

    // 0x676e069..0x676e072: basic block 23
    // 0x676e069  shl rbx,5
    // 0x676e06d  xor r14d,r14d
    // 0x676e070  jmp short 0x676E089
    // -> if jmp goto L_0x676e089
    L_0x676e069:;
    totalSize = static_cast<std::uint64_t>(itemsCount) << 5;
    offset = 0;
    goto L_0x676e089;

    // 0x676e072..0x676e080: basic block 24
    // 0x676e072  nop [rax+rax]
    // -> if fallthrough goto L_0x676e080
    L_0x676e072:;
    // nop, fallthrough

    // 0x676e080..0x676e089: basic block 25
    // 0x676e080  add r14,0x20
    // 0x676e084  cmp rbx,r14
    // 0x676e087  je short 0x676E0A8
    // -> if (*u32(a0+0x8) << 0x5) == ? goto L_0x676e0a8
    // -> if (*u32(a0+0x8) << 0x5) != ? goto L_0x676e089
    L_0x676e080:;
    offset += 0x20;
    if (totalSize == offset) {
        goto L_0x676e0a8;
    }

    // 0x676e089..0x676e093: basic block 26
    // 0x676e089  mov rcx,[rdi+r14+8]
    // 0x676e08e  test rcx,rcx
    // 0x676e091  je short 0x676E080
    // -> if ? == 0 goto L_0x676e080
    // -> if ? != 0 goto L_0x676e093
    L_0x676e089:;
    obj = *reinterpret_cast<sub_676df30_rdi**>(reinterpret_cast<std::uintptr_t>(itemsBegin) + offset + 8);
    if (obj == nullptr) {
        goto L_0x676e080;
    }

    // 0x676e093..0x676e099: basic block 27
    // 0x676e093  lock dec dword ptr [rcx+0xC]
    // 0x676e097  jne short 0x676E080
    // -> if (Dec ?, ?) != 0 goto L_0x676e080
    // -> if (Dec ?, ?) == 0 goto L_0x676e099
    L_0x676e093:;
    refCount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC);
    if (_InterlockedDecrement(refCount2) != 0) {
        goto L_0x676e080;
    }

    // 0x676e099..0x676e0a8: basic block 28
    // 0x676e099  mov rax,[rcx]
    // 0x676e09c  mov rax,[rax+8]
    // 0x676e0a0  call qword ptr [0xF99FFA0]
    // 0x676e0a6  jmp short 0x676E080
    // -> if jmp goto L_0x676e080
    L_0x676e099:;
    vtable = *reinterpret_cast<sub_676df30_rax**>(obj);
    deleter = reinterpret_cast<DeleterFn>(vtable->f8);
    deleter(obj);
    goto L_0x676e080;

    // 0x676e0a8..0x676e0ab: basic block 29
    // 0x676e0a8  mov rdi,[rsi]
    // -> if fallthrough goto L_0x676e0ab
    L_0x676e0a8:;
    itemsBegin = reinterpret_cast<void*>(self->f0);

    // 0x676e0ab..0x676e0b4: basic block 30
    // 0x676e0ab  add rsi,0x10
    // 0x676e0af  cmp rsi,rdi
    // 0x676e0b2  je short 0x676E0D1
    // -> if a0+0x10 == *(a0) goto L_0x676e0d1
    // -> if a0+0x10 != *(a0) goto L_0x676e0b4
    L_0x676e0ab:;
    current = reinterpret_cast<std::uintptr_t>(self) + 0x10;
    if (current == reinterpret_cast<std::uintptr_t>(itemsBegin)) {
        goto L_0x676e0d1;
    }

    // 0x676e0b4..0x676e0c0: basic block 31
    // 0x676e0b4  mov rcx,[0x1233E1A8]
    // 0x676e0bb  test rdi,rdi
    // 0x676e0be  je short 0x676E0D1
    // -> if *(a0) == 0 goto L_0x676e0d1
    // -> if *(a0) != 0 goto L_0x676e0c0
    L_0x676e0b4:;
    globalPtr = native::gameData<void*>(0x1233E1A8);
    if (itemsBegin == nullptr) {
        goto L_0x676e0d1;
    }

    // 0x676e0c0..0x676e0d1: basic block 32
    // 0x676e0c0  mov rax,[rcx]
    // 0x676e0c3  mov rax,[rax+0x10]
    // 0x676e0c7  mov rdx,rdi
    // 0x676e0ca  call qword ptr [0xF99FFA0]
    // 0x676e0d0  nop
    // -> if fallthrough goto L_0x676e0d1
    L_0x676e0c0:;
    globalVTable = *reinterpret_cast<sub_676df30_rax**>(globalPtr);
    slot2 = reinterpret_cast<Slot2Fn>(globalVTable->f10);
    slot2(globalPtr, itemsBegin);

    // 0x676e0d1..0x676e0de: basic block 33
    // 0x676e0d1  add rsp,0x38
    // 0x676e0d5  pop rbx
    // 0x676e0d6  pop rdi
    // 0x676e0d7  pop rsi
    // 0x676e0d8  pop r14
    // 0x676e0da  pop r15
    // 0x676e0dc  pop rbp
    // 0x676e0dd  ret
    // -> (fall-through / ret / end)
    L_0x676e0d1:;
    return;

    // 0x676e0de..0x676e0f8: basic block 34
    // 0x676e0de  mov qword ptr [rsp+0x20],0
    // 0x676e0e7  xor ecx,ecx
    // 0x676e0e9  xor edx,edx
    // 0x676e0eb  xor r8d,r8d
    // 0x676e0ee  xor r9d,r9d
    // 0x676e0f1  call qword ptr [0xF9A8C78]
    // 0x676e0f7  int3
    // -> (fall-through / ret / end)
    L_0x676e0de:;
    handler = native::gameData<ErrorHandlerFn>(0xF9A8C78);
    handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable in normal execution
}

} // namespace native::helpers
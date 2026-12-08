// LIFT 0x67e06a0 size 0xfe 1.26.62.01 sub_67e06a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e06a0.h"
#include "client/features/render/native/helpers/sub_6764990.h"


namespace native::helpers {

LIFT_FN(sub_67e06a0, "sub_67e06a0", 0x67e06a0, sub_67e06a0, nullptr);

// Verbatim call instructions from the disassembly of [0x67e06a0, 0x67e079e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e06d6  call 0x6764990
0x67e06ef  call 0x6764990
0x67e070f  call 0x6764990
0x67e0760  call qword ptr [0xF99FFA0]
0x67e0787  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67e06a0, 0x67e079e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

ItemGroup* sub_67e06a0(ItemGroup* self, uint64_t initArg) {
    // Pre-declare all variables to avoid C2362 (goto skipping initialization)
    sub_6764990_rcx localVector;
    void* vectorData = nullptr;
    uint32_t vectorCount = 0;
    uint64_t totalBytes = 0;
    uint64_t byteIndex = 0;
    void* element = nullptr;
    uint32_t* refCountPtr = nullptr;
    uint32_t newRefCount = 0;
    void** vftable = nullptr;
    void (*destructor)(void*) = nullptr;
    void* localInlineStorageAddr = nullptr;
    void* globalManager = nullptr;
    void** globalVftable = nullptr;
    void (*cleanupFn)(void*, void*) = nullptr;

    // 0x67e06a0..0x67e06eb: basic block 0
    // 0x67e06a0  push rbp
    // 0x67e06a1  push r15
    // 0x67e06a3  push r14
    // 0x67e06a5  push rsi
    // 0x67e06a6  push rdi
    // 0x67e06a7  push rbx
    // 0x67e06a8  sub rsp,0x58
    // 0x67e06ac  lea rbp,[rsp+0x50]
    // 0x67e06b1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67e06b9  mov rsi,rcx
    // 0x67e06bc  lea rbx,[rbp-0x20]
    // 0x67e06c0  mov [rbp-0x30],rbx
    // 0x67e06c4  mov rdi,0x100000000
    // 0x67e06ce  mov [rbp-0x28],rdi
    // 0x67e06d2  lea rcx,[rbp-0x30]
    // 0x67e06d6  call 0x6764990
    // 0x67e06db  lea rcx,[rsi+0x320]
    // 0x67e06e2  cmp byte ptr [rsi+0x350],1
    // 0x67e06e9  jne short 0x67E06F6
    // -> if self->initialized != 1 goto L_0x67e06f6
    // -> if self->initialized == 1 goto L_0x67e06eb
    L_0x67e06a0:;
    // Stack frame setup: rbp = rsp+0x50, sentinel at [rbp] = -1
    // rbx = &localInlineStorage (rbp-0x20), localVector at rbp-0x30 = { &localInlineStorage, 0, 0x100000000, 0 }
    // Call sub_6764990(&localVector, initArg) to initialize local small vector
    localVector.f0 = &localVector.f10;  // inline storage address (rbp-0x20 = &f10)
    localVector.f8 = 0;                  // count
    localVector.fc = 0x100000000;        // capacity
    localVector.f10 = 0;                 // byte
    sub_6764990(&localVector, reinterpret_cast<void*>(initArg));

    // Check self->initialized
    if (self->initialized != 1) {
        goto L_0x67e06f6;
    }

    // 0x67e06eb..0x67e06f6: basic block 1
    // 0x67e06eb  lea rdx,[rbp-0x30]
    // 0x67e06ef  call 0x6764990
    // 0x67e06f4  jmp short 0x67E071B
    // -> if jmp goto L_0x67e071b
    L_0x67e06eb:;
    // Initialized path: call sub_6764990(&self->vectorCurrent, &localVector)
    // rcx = &self->vectorCurrent (self+0x320), rdx = &localVector (rbp-0x30)
    sub_6764990(&self->vectorCurrent, &localVector);
    goto L_0x67e071b;

    // 0x67e06f6..0x67e071b: basic block 2
    // 0x67e06f6  lea rax,[rsi+0x330]
    // 0x67e06fd  mov [rsi+0x320],rax
    // 0x67e0704  mov [rsi+0x328],rdi
    // 0x67e070b  lea rdx,[rbp-0x30]
    // 0x67e070f  call 0x6764990
    // 0x67e0714  mov byte ptr [rsi+0x350],1
    // -> if fallthrough goto L_0x67e071b
    L_0x67e06f6:;
    // Not initialized path: set up inline storage
    // self->vectorCurrent = &self->vectorInlineStorage (self+0x330)
    self->vectorCurrent = &self->vectorInlineStorage;
    // self->vectorCapacity = 0x100000000 (from rdi)
    self->vectorCapacity = 0x100000000;
    // Call sub_6764990(&self->vectorCurrent, &localVector)
    sub_6764990(&self->vectorCurrent, &localVector);
    // self->initialized = 1
    self->initialized = 1;

    // 0x67e071b..0x67e0728: basic block 3
    // 0x67e071b  mov rdi,[rbp-0x30]
    // 0x67e071f  mov r14d,[rbp-0x28]
    // 0x67e0723  test r14,r14
    // 0x67e0726  je short 0x67E076C
    // -> if localVector.f8 == 0 goto L_0x67e076c
    // -> if localVector.f8 != 0 goto L_0x67e0728
    L_0x67e071b:;
    // rdi = localVector.f0 (data pointer), r14d = localVector.f8 (count)
    vectorData = localVector.f0;
    vectorCount = localVector.f8;
    if (vectorCount == 0) {
        goto L_0x67e076c;
    }

    // 0x67e0728..0x67e0731: basic block 4
    // 0x67e0728  shl r14,5
    // 0x67e072c  xor r15d,r15d
    // 0x67e072f  jmp short 0x67E0749
    // -> if jmp goto L_0x67e0749
    L_0x67e0728:;
    // r14 *= 32 (each element is 0x20 bytes), r15 = 0 (byte index)
    totalBytes = static_cast<uint64_t>(vectorCount) << 5;
    byteIndex = 0;
    goto L_0x67e0749;

    // 0x67e0731..0x67e0740: basic block 5
    // 0x67e0731  nop [rax+rax]
    // -> if fallthrough goto L_0x67e0740
    L_0x67e0731:;
    // Alignment nop, fallthrough to loop condition

    // 0x67e0740..0x67e0749: basic block 6
    // 0x67e0740  add r15,0x20
    // 0x67e0744  cmp r14,r15
    // 0x67e0747  je short 0x67E0768
    // -> if byteIndex == totalBytes goto L_0x67e0768
    // -> if byteIndex != totalBytes goto L_0x67e0749
    L_0x67e0740:;
    byteIndex += 0x20;
    if (byteIndex == totalBytes) {
        goto L_0x67e0768;
    }

    // 0x67e0749..0x67e0753: basic block 7
    // 0x67e0749  mov rcx,[rdi+r15+8]
    // 0x67e074e  test rcx,rcx
    // 0x67e0751  je short 0x67E0740
    // -> if element == null goto L_0x67e0740
    // -> if element != null goto L_0x67e0753
    L_0x67e0749:;
    // Each element is 32 bytes, pointer at offset +8
    element = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vectorData) + byteIndex + 8);
    if (element == nullptr) {
        goto L_0x67e0740;
    }

    // 0x67e0753..0x67e0759: basic block 8
    // 0x67e0753  lock dec dword ptr [rcx+0xC]
    // 0x67e0757  jne short 0x67E0740
    // -> if (Dec refCount) != 0 goto L_0x67e0740
    // -> if (Dec refCount) == 0 goto L_0x67e0759
    L_0x67e0753:;
    // Decrement refCount at element+0xC atomically
    refCountPtr = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(element) + 0xC);
    newRefCount = _InterlockedDecrement(refCountPtr);
    if (newRefCount != 0) {
        goto L_0x67e0740;
    }

    // 0x67e0759..0x67e0768: basic block 9
    // 0x67e0759  mov rax,[rcx]
    // 0x67e075c  mov rax,[rax+8]
    // 0x67e0760  call qword ptr [0xF99FFA0]
    // 0x67e0766  jmp short 0x67E0740
    // -> if jmp goto L_0x67e0740
    L_0x67e0759:;
    // Refcount reached zero: call vtable slot 1 (destructor/release)
    // rax = element->vftable, rax = vftable[1], guarded call
    vftable = *reinterpret_cast<void***>(element);
    destructor = reinterpret_cast<void(*)(void*)>(vftable[1]);
    // Guarded indirect call via [0xF99FFA0] - call the function pointer in rax
    destructor(element);
    goto L_0x67e0740;

    // 0x67e0768..0x67e076c: basic block 10
    // 0x67e0768  mov rdi,[rbp-0x30]
    // -> if fallthrough goto L_0x67e076c
    L_0x67e0768:;
    // Reload vectorData from localVector.f0 (in case it changed)
    vectorData = localVector.f0;

    // 0x67e076c..0x67e0771: basic block 11
    // 0x67e076c  cmp rbx,rdi
    // 0x67e076f  je short 0x67E078E
    // -> if &localInlineStorage == vectorData goto L_0x67e078e
    // -> if &localInlineStorage != vectorData goto L_0x67e0771
    L_0x67e076c:;
    // rbx = &localInlineStorage (rbp-0x20), compare with vectorData
    localInlineStorageAddr = &localVector.f10;
    if (localInlineStorageAddr == vectorData) {
        goto L_0x67e078e;
    }

    // 0x67e0771..0x67e077d: basic block 12
    // 0x67e0771  mov rcx,[0x1233E1A8]
    // 0x67e0778  test rdi,rdi
    // 0x67e077b  je short 0x67E078E
    // -> if vectorData == 0 goto L_0x67e078e
    // -> if vectorData != 0 goto L_0x67e077d
    L_0x67e0771:;
    // Global at 0x1233E1A8 (some manager/allocator)
    globalManager = native::gameData<void*>(0x1233E1A8);
    if (vectorData == nullptr) {
        goto L_0x67e078e;
    }

    // 0x67e077d..0x67e078e: basic block 13
    // 0x67e077d  mov rax,[rcx]
    // 0x67e0780  mov rax,[rax+0x10]
    // 0x67e0784  mov rdx,rdi
    // 0x67e0787  call qword ptr [0xF99FFA0]
    // 0x67e078d  nop
    // -> if fallthrough goto L_0x67e078e
    L_0x67e077d:;
    // Call globalManager->vftable[2] (slot 2) with vectorData as argument
    globalVftable = *reinterpret_cast<void***>(globalManager);
    cleanupFn = reinterpret_cast<void(*)(void*, void*)>(globalVftable[2]);
    // Guarded indirect call via [0xF99FFA0]
    cleanupFn(globalManager, vectorData);

    // 0x67e078e..0x67e079e: basic block 14
    // 0x67e078e  mov rax,rsi
    // 0x67e0791  add rsp,0x58
    // 0x67e0795  pop rbx
    // 0x67e0796  pop rdi
    // 0x67e0797  pop rsi
    // 0x67e0798  pop r14
    // 0x67e0799  pop r15
    // 0x67e079c  pop rbp
    // 0x67e079d  ret
    // -> (fall-through / ret / end)
    L_0x67e078e:;
    return self;
}

} // namespace native::helpers
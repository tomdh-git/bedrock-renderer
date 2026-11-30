// LIFT 0x67d8d30 size 0x1c8 1.26.62.01 sub_67d8d30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d8d30.h"


namespace native::helpers {

LIFT_FN(sub_67d8d30, "sub_67d8d30", 0x67d8d30, sub_67d8d30, nullptr);

// Verbatim call instructions from the disassembly of [0x67d8d30, 0x67d8ef8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d8d70  call qword ptr [0xF99FFA0]
0x67d8d86  call qword ptr [0xF99FFA0]
0x67d8dd7  call qword ptr [0xF99FFA0]
0x67d8ded  call qword ptr [0xF99FFA0]
0x67d8e4b  call 0xE935700
0x67d8ea0  call qword ptr [0xF99FFA0]
0x67d8eca  call qword ptr [0xF99FFA0]
0x67d8ef1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67d8d30, 0x67d8ef8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67d8d30(BatchActor* self) {
    // Pre-declare all variables to avoid C2362 (init skipped by goto)
    RefCountedResource* resource = nullptr;
    RefCountedResourceVftable* vftable = nullptr;
    std::uint32_t refCount = 0;
    std::uint32_t weakRefCount = 0;
    RenderItem* item = nullptr;
    RenderItemList* itemList = nullptr;
    RenderItem* tail = nullptr;
    Buffer* buffer = nullptr;
    std::uintptr_t bufferEnd = 0;
    std::uintptr_t size = 0;
    std::uintptr_t header = 0;
    std::uintptr_t adjustedPtr = 0;
    void* arrayBase = nullptr;
    std::uint32_t count = 0;
    std::uintptr_t totalSize = 0;
    std::uintptr_t index = 0;
    ArrayElement* element = nullptr;
    BatchActor* nextObj = nullptr;
    GlobalRenderer* globalRenderer = nullptr;
    void** globalVftable = nullptr;
    using UnregisterFn = void(*)(GlobalRenderer*, void*);
    UnregisterFn unregister = nullptr;
    using ErrorHandlerFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    ErrorHandlerFn errorHandler = nullptr;

    // 0x67d8d30..0x67d8d55: basic block 0
    // 0x67d8d30  push rbp
    // 0x67d8d31  push r15
    // 0x67d8d33  push r14
    // 0x67d8d35  push rsi
    // 0x67d8d36  push rdi
    // 0x67d8d37  push rbx
    // 0x67d8d38  sub rsp,0x38
    // 0x67d8d3c  lea rbp,[rsp+0x30]
    // 0x67d8d41  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67d8d49  mov rsi,rcx
    // 0x67d8d4c  cmp byte ptr [rcx+0x1F0],3
    // 0x67d8d53  jne short 0x67D8D8C
    // -> if self->state1f0 != 3 goto L_0x67d8d8c
    L_0x67d8d30:;
    if (self->state1f0 != 3) {
        goto L_0x67d8d8c;
    }

    // 0x67d8d55..0x67d8d61: basic block 1
    // 0x67d8d55  mov rdi,[rsi+0x1E8]
    // 0x67d8d5c  test rdi,rdi
    // 0x67d8d5f  je short 0x67D8D8C
    // -> if self->resource == nullptr goto L_0x67d8d8c
    L_0x67d8d55:;
    resource = self->resource;
    if (resource == nullptr) {
        goto L_0x67d8d8c;
    }

    // 0x67d8d61..0x67d8d67: basic block 2
    // 0x67d8d61  lock dec dword ptr [rdi+8]
    // 0x67d8d65  jne short 0x67D8D8C
    // -> if (atomic_dec(&resource->refCount) != 0) goto L_0x67d8d8c
    L_0x67d8d61:;
    refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->refCount));
    if (refCount != 0) {
        goto L_0x67d8d8c;
    }

    // 0x67d8d67..0x67d8d7c: basic block 3
    // 0x67d8d67  mov rax,[rdi]
    // 0x67d8d6a  mov rax,[rax]
    // 0x67d8d6d  mov rcx,rdi
    // 0x67d8d70  call qword ptr [0xF99FFA0]
    // 0x67d8d76  lock dec dword ptr [rdi+0xC]
    // 0x67d8d7a  jne short 0x67D8D8C
    // -> call vftable[0](resource)  // release
    // -> if (atomic_dec(&resource->weakRefCount) != 0) goto L_0x67d8d8c
    L_0x67d8d67:;
    vftable = *reinterpret_cast<RefCountedResourceVftable**>(resource);
    vftable->release(resource);
    weakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->weakRefCount));
    if (weakRefCount != 0) {
        goto L_0x67d8d8c;
    }

    // 0x67d8d7c..0x67d8d8c: basic block 4
    // 0x67d8d7c  mov rax,[rdi]
    // 0x67d8d7f  mov rax,[rax+8]
    // 0x67d8d83  mov rcx,rdi
    // 0x67d8d86  call qword ptr [0xF99FFA0]
    // -> call vftable[2](resource)  // destroy
    L_0x67d8d7c:;
    vftable = *reinterpret_cast<RefCountedResourceVftable**>(resource);
    vftable->destroy(resource);

    // 0x67d8d8c..0x67d8d98: basic block 5
    // 0x67d8d8c  mov rbx,[rsi+0x1C0]
    // 0x67d8d93  test rbx,rbx
    // 0x67d8d96  je short 0x67D8E04
    // -> if self->renderItemsHead == nullptr goto L_0x67d8e04
    L_0x67d8d8c:;
    item = self->renderItemsHead;
    if (item == nullptr) {
        goto L_0x67d8e04;
    }

    // 0x67d8d98..0x67d8da8: basic block 6
    // 0x67d8d98  lea r14,[rsi+0x1C0]
    // 0x67d8d9f  mov r15,[rsi+0x1C8]
    // 0x67d8da6  jmp short 0x67D8DB4
    // -> r14 = &self->renderItemsHead (RenderItemList*)
    // -> r15 = self->renderItemsTail
    // -> goto L_0x67d8db4
    L_0x67d8d98:;
    itemList = reinterpret_cast<RenderItemList*>(&self->renderItemsHead);
    tail = self->renderItemsTail;
    goto L_0x67d8db4;

    // 0x67d8da8..0x67d8db0: basic block 7 (nop, fallthrough)
    L_0x67d8da8:;
    goto L_0x67d8db0;

    // 0x67d8db0..0x67d8db4: basic block 8
    // 0x67d8db0  add rbx,0x28
    // -> item = next item (each item is 0x28 bytes)
    L_0x67d8db0:;
    item = reinterpret_cast<RenderItem*>(reinterpret_cast<std::uintptr_t>(item) + 0x28);

    // 0x67d8db4..0x67d8db9: basic block 9
    // 0x67d8db4  cmp rbx,r15
    // 0x67d8db7  je short 0x67D8DF5
    // -> if item == tail goto L_0x67d8df5 (end of list)
    L_0x67d8db4:;
    if (item == tail) {
        goto L_0x67d8df5;
    }

    // 0x67d8db9..0x67d8dbf: basic block 10
    // 0x67d8db9  cmp byte ptr [rbx+0x18],2
    // 0x67d8dbd  jne short 0x67D8DB0
    // -> if item->type != 2 goto L_0x67d8db0 (skip)
    L_0x67d8db9:;
    if (item->type != 2) {
        goto L_0x67d8db0;
    }

    // 0x67d8dbf..0x67d8dc8: basic block 11
    // 0x67d8dbf  mov rdi,[rbx+8]
    // 0x67d8dc3  test rdi,rdi
    // 0x67d8dc6  je short 0x67D8DB0
    // -> resource = item->resource; if nullptr goto L_0x67d8db0
    L_0x67d8dbf:;
    resource = item->resource;
    if (resource == nullptr) {
        goto L_0x67d8db0;
    }

    // 0x67d8dc8..0x67d8dce: basic block 12
    // 0x67d8dc8  lock dec dword ptr [rdi+8]
    // 0x67d8dcc  jne short 0x67D8DB0
    // -> if (atomic_dec(&resource->refCount) != 0) goto L_0x67d8db0
    L_0x67d8dc8:;
    refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->refCount));
    if (refCount != 0) {
        goto L_0x67d8db0;
    }

    // 0x67d8dce..0x67d8de3: basic block 13
    // 0x67d8dce  mov rax,[rdi]
    // 0x67d8dd1  mov rax,[rax]
    // 0x67d8dd4  mov rcx,rdi
    // 0x67d8dd7  call qword ptr [0xF99FFA0]
    // 0x67d8ddd  lock dec dword ptr [rdi+0xC]
    // 0x67d8de1  jne short 0x67D8DB0
    // -> call vftable[0](resource)  // release
    // -> if (atomic_dec(&resource->weakRefCount) != 0) goto L_0x67d8db0
    L_0x67d8dce:;
    vftable = *reinterpret_cast<RefCountedResourceVftable**>(resource);
    vftable->release(resource);
    weakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->weakRefCount));
    if (weakRefCount != 0) {
        goto L_0x67d8db0;
    }

    // 0x67d8de3..0x67d8df5: basic block 14
    // 0x67d8de3  mov rax,[rdi]
    // 0x67d8de6  mov rax,[rax+8]
    // 0x67d8dea  mov rcx,rdi
    // 0x67d8ded  call qword ptr [0xF99FFA0]
    // 0x67d8df3  jmp short 0x67D8DB0
    // -> call vftable[2](resource)  // destroy
    // -> goto L_0x67d8db0
    L_0x67d8de3:;
    vftable = *reinterpret_cast<RefCountedResourceVftable**>(resource);
    vftable->destroy(resource);
    goto L_0x67d8db0;

    // 0x67d8df5..0x67d8e04: basic block 15
    // 0x67d8df5  xorps xmm0,xmm0
    // 0x67d8df8  movups [r14],xmm0
    // 0x67d8dfc  mov qword ptr [r14+0x10],0
    // -> clear renderItemsHead, renderItemsTail, count
    L_0x67d8df5:;
    itemList->head = nullptr;
    itemList->tail = nullptr;
    itemList->count = 0;

    // 0x67d8e04..0x67d8e0d: basic block 16
    // 0x67d8e04  cmp byte ptr [rsi+0x1B0],1
    // 0x67d8e0b  jne short 0x67D8E5E
    // -> if self->flag1b0 != 1 goto L_0x67d8e5e
    L_0x67d8e04:;
    if (self->flag1b0 != 1) {
        goto L_0x67d8e5e;
    }

    // 0x67d8e0d..0x67d8e1c: basic block 17
    // 0x67d8e0d  lea rdi,[rsi+0x170]
    // 0x67d8e14  mov rcx,[rdi]
    // 0x67d8e17  test rcx,rcx
    // 0x67d8e1a  je short 0x67D8E5E
    // -> buffer = &self->bufferPtr (at 0x170); if buffer->vftable == nullptr goto L_0x67d8e5e
    L_0x67d8e0d:;
    buffer = reinterpret_cast<Buffer*>(&self->bufferPtr);
    if (buffer->vftable == nullptr) {
        goto L_0x67d8e5e;
    }

    // 0x67d8e1c..0x67d8e2f: basic block 18
    // 0x67d8e1c  mov rdx,[rsi+0x180]
    // 0x67d8e23  sub rdx,rcx
    // 0x67d8e26  cmp rdx,0x1000
    // 0x67d8e2d  jb short 0x67D8E4B
    // -> size = self->bufferEnd - buffer->vftable; if size < 0x1000 goto L_0x67d8e4b
    L_0x67d8e1c:;
    bufferEnd = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x180);
    size = bufferEnd - reinterpret_cast<std::uintptr_t>(buffer->vftable);
    if (size < 0x1000) {
        goto L_0x67d8e4b;
    }

    // 0x67d8e2f..0x67d8e44: basic block 19
    // 0x67d8e2f  mov rax,[rcx-8]
    // 0x67d8e33  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67d8e37  sub rcx,rax
    // 0x67d8e3a  cmp rcx,0x20
    // 0x67d8e3e  jae 0x67D8EDE
    // -> header = *(buffer->vftable - 1); adjustedPtr = buffer->vftable - 8 - header;
    // -> if adjustedPtr >= 0x20 goto error path L_0x67d8ede
    L_0x67d8e2f:;
    header = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(buffer->vftable) - 8);
    adjustedPtr = reinterpret_cast<std::uintptr_t>(buffer->vftable) - 8 - header;
    if (adjustedPtr >= 0x20) {
        goto L_0x67d8ede;
    }

    // 0x67d8e44..0x67d8e4b: basic block 20
    // 0x67d8e44  or rdx,0x27
    // 0x67d8e48  mov rcx,rax
    // -> size |= 0x27; rcx = header
    L_0x67d8e44:;
    size |= 0x27;
    // rcx = header (passed as first arg to sub_e935700)

    // 0x67d8e4b..0x67d8e5e: basic block 21
    // 0x67d8e4b  call 0xE935700
    // 0x67d8e50  xorps xmm0,xmm0
    // 0x67d8e53  movups [rdi],xmm0
    // 0x67d8e56  mov qword ptr [rdi+0x10],0
    // -> sub_e935700(header, size, nullptr, nullptr);
    // -> clear buffer vftable, refCount, weakRefCount, dataPtr
    L_0x67d8e4b:;
    sub_e935700(header, size, nullptr, nullptr);
    buffer->vftable = nullptr;
    buffer->refCount = 0;
    buffer->weakRefCount = 0;
    buffer->dataPtr = nullptr;

    // 0x67d8e5e..0x67d8e69: basic block 22
    // 0x67d8e5e  mov rdi,[rsi]
    // 0x67d8e61  mov ebx,[rsi+8]
    // 0x67d8e64  test rbx,rbx
    // 0x67d8e67  je short 0x67D8EAB
    // -> arrayBase = self->vftable; count = self->refCount; if count == 0 goto L_0x67d8eab
    L_0x67d8e5e:;
    arrayBase = self->vftable;
    count = self->refCount;
    if (count == 0) {
        goto L_0x67d8eab;
    }

    // 0x67d8e69..0x67d8e72: basic block 23
    // 0x67d8e69  shl rbx,5
    // 0x67d8e6d  xor r14d,r14d
    // 0x67d8e70  jmp short 0x67D8E89
    // -> totalSize = count * 32; index = 0; goto L_0x67d8e89
    L_0x67d8e69:;
    totalSize = static_cast<std::uintptr_t>(count) << 5; // * 32
    index = 0;
    goto L_0x67d8e89;

    // 0x67d8e72..0x67d8e80: basic block 24 (nop, fallthrough)
    L_0x67d8e72:;
    goto L_0x67d8e80;

    // 0x67d8e80..0x67d8e89: basic block 25
    // 0x67d8e80  add r14,0x20
    // 0x67d8e84  cmp rbx,r14
    // 0x67d8e87  je short 0x67D8EA8
    // -> index += 32; if totalSize == index goto L_0x67d8ea8 (end loop)
    L_0x67d8e80:;
    index += 0x20;
    if (totalSize == index) {
        goto L_0x67d8ea8;
    }

    // 0x67d8e89..0x67d8e93: basic block 26
    // 0x67d8e89  mov rcx,[rdi+r14+8]
    // 0x67d8e8e  test rcx,rcx
    // 0x67d8e91  je short 0x67D8E80
    // -> element = &arrayBase[index]; resource = element->resource; if nullptr goto L_0x67d8e80
    L_0x67d8e89:;
    element = reinterpret_cast<ArrayElement*>(reinterpret_cast<std::uintptr_t>(arrayBase) + index);
    resource = element->resource;
    if (resource == nullptr) {
        goto L_0x67d8e80;
    }

    // 0x67d8e93..0x67d8e99: basic block 27
    // 0x67d8e93  lock dec dword ptr [rcx+0xC]
    // 0x67d8e97  jne short 0x67D8E80
    // -> if (atomic_dec(&resource->weakRefCount) != 0) goto L_0x67d8e80
    L_0x67d8e93:;
    weakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->weakRefCount));
    if (weakRefCount != 0) {
        goto L_0x67d8e80;
    }

    // 0x67d8e99..0x67d8ea8: basic block 28
    // 0x67d8e99  mov rax,[rcx]
    // 0x67d8e9c  mov rax,[rax+8]
    // 0x67d8ea0  call qword ptr [0xF99FFA0]
    // 0x67d8ea6  jmp short 0x67D8E80
    // -> call vftable[2](resource)  // destroy
    // -> goto L_0x67d8e80
    L_0x67d8e99:;
    vftable = *reinterpret_cast<RefCountedResourceVftable**>(resource);
    vftable->destroy(resource);
    goto L_0x67d8e80;

    // 0x67d8ea8..0x67d8eab: basic block 29
    // 0x67d8ea8  mov rdi,[rsi]
    // -> arrayBase = self->vftable (reload)
    L_0x67d8ea8:;
    arrayBase = self->vftable;

    // 0x67d8eab..0x67d8eb4: basic block 30
    // 0x67d8eab  add rsi,0x10
    // 0x67d8eaf  cmp rsi,rdi
    // 0x67d8eb2  je short 0x67D8ED1
    // -> nextObj = self + 0x10; if nextObj == arrayBase goto L_0x67d8ed1 (return)
    L_0x67d8eab:;
    nextObj = reinterpret_cast<BatchActor*>(reinterpret_cast<std::uintptr_t>(self) + 0x10);
    if (nextObj == reinterpret_cast<BatchActor*>(arrayBase)) {
        goto L_0x67d8ed1;
    }

    // 0x67d8eb4..0x67d8ec0: basic block 31
    // 0x67d8eb4  mov rcx,[0x1233E1A8]
    // 0x67d8ebb  test rdi,rdi
    // 0x67d8ebe  je short 0x67D8ED1
    // -> globalRenderer = *global_1233E1A8; if arrayBase == nullptr goto L_0x67d8ed1
    L_0x67d8eb4:;
    globalRenderer = native::gameData<GlobalRenderer*>(0x1233E1A8);
    if (arrayBase == nullptr) {
        goto L_0x67d8ed1;
    }

    // 0x67d8ec0..0x67d8ed1: basic block 32
    // 0x67d8ec0  mov rax,[rcx]
    // 0x67d8ec3  mov rax,[rax+0x10]
    // 0x67d8ec7  mov rdx,rdi
    // 0x67d8eca  call qword ptr [0xF99FFA0]
    // 0x67d8ed0  nop
    // -> call globalRenderer->vftable[2](globalRenderer, arrayBase)  // unregisterResource
    L_0x67d8ec0:;
    globalVftable = *reinterpret_cast<void***>(globalRenderer);
    unregister = reinterpret_cast<UnregisterFn>(globalVftable[2]);
    unregister(globalRenderer, arrayBase);
    // fallthrough

    // 0x67d8ed1..0x67d8ede: basic block 33 (epilog/return)
    // 0x67d8ed1  add rsp,0x38
    // 0x67d8ed5  pop rbx
    // 0x67d8ed6  pop rdi
    // 0x67d8ed7  pop si
    // 0x67d8ed8  pop r14
    // 0x67d8eda  pop r15
    // 0x67d8edc  pop rbp
    // 0x67d8edd  ret
    L_0x67d8ed1:;
    return;

    // 0x67d8ede..0x67d8ef8: basic block 34 (error path)
    // 0x67d8ede  mov qword ptr [rsp+0x20],0
    // 0x67d8ee7  xor ecx,ecx
    // 0x67d8ee9  xor edx,edx
    // 0x67d8eeb  xor r8d,r8d
    // 0x67d8eee  xor r9d,r9d
    // 0x67d8ef1  call qword ptr [0xF9A8C78]
    // 0x67d8ef7  int3
    L_0x67d8ede:;
    // Error handler: call the function pointer at 0xF9A8C78 with zeroed args
    errorHandler = native::gameData<ErrorHandlerFn>(0xF9A8C78);
    errorHandler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers
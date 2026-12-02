// LIFT 0x676a480 size 0x1c8 1.26.62.01 sub_676a480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676a480.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {

// Layout assertions verified against instruction operands.
static_assert(offsetof(BatchActorContext, bufferBegin) == 0x178, "bufferBegin");
static_assert(offsetof(BatchActorContext, bufferCapacity) == 0x188, "bufferCapacity");
static_assert(offsetof(BatchActorContext, sharedState) == 0x1f8, "sharedState");
static_assert(sizeof(ActorSlot) == 0x20, "ActorSlot size");
static_assert(sizeof(BatchActorEntry) == 0x28, "BatchActorEntry size");

LIFT_FN(sub_676a480, "sub_676a480", 0x676a480, sub_676a480, nullptr);

#if 0
0x676a4c0  call qword ptr [0xF99FFA0]
0x676a4d6  call qword ptr [0xF99FFA0]
0x676a527  call qword ptr [0xF99FFA0]
0x676a53d  call qword ptr [0xF99FFA0]
0x676a59b  call 0xE935700
0x676a5f0  call qword ptr [0xF99FFA0]
0x676a61a  call qword ptr [0xF99FFA0]
0x676a641  call qword ptr [0xF9A8C78]
#endif

// Loader-patched invalid-parameter handler: called with five zero arguments and
// followed by int3 in the exe, so it never returns.
using ErrorHandlerFn = void (*)(void*, void*, void*, void*, std::uintptr_t) [[noreturn]];

void sub_676a480(BatchActorContext* self) {
    RefCountedObject* shared;
    BatchActorEntry* entry;
    BatchActorEntry* listEnd;
    RefCountedObject* resource;
    void* buffer;
    std::uintptr_t span;
    std::uintptr_t header;
    ActorSlot* array;
    std::uint32_t count;
    std::uintptr_t bytes;
    std::uintptr_t index;
    RefCountedObject* slotResource;

    // 0x676a480..0x676a4a5: release the shared resource when its state is 3.
    // 0x676a49c  cmp byte ptr [rcx+0x1F8],3
    // 0x676a4a3  jne short 0x676A4DC
    if (self->sharedState != 3) {
        goto L_0x676a4dc;
    }

    // 0x676a4a5..0x676a4b1
    // 0x676a4a5  mov rdi,[rsi+0x1F0]
    // 0x676a4ac  test rdi,rdi
    // 0x676a4af  je short 0x676A4DC
    shared = self->shared;
    if (shared == nullptr) {
        goto L_0x676a4dc;
    }

    // 0x676a4b1..0x676a4b7
    // 0x676a4b1  lock dec dword ptr [rdi+8]
    // 0x676a4b5  jne short 0x676A4DC
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&shared->strongRefs)) != 0) {
        goto L_0x676a4dc;
    }

    // 0x676a4b7..0x676a4cc
    // 0x676a4b7  mov rax,[rdi]
    // 0x676a4ba  mov rax,[rax]
    // 0x676a4bd  mov rcx,rdi
    // 0x676a4c0  call qword ptr [0xF99FFA0]
    // 0x676a4c6  lock dec dword ptr [rdi+0xC]
    // 0x676a4ca  jne short 0x676A4DC
    shared->vtable->slot0(shared);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&shared->weakRefs)) != 0) {
        goto L_0x676a4dc;
    }

    // 0x676a4cc..0x676a4dc
    // 0x676a4cc  mov rax,[rdi]
    // 0x676a4cf  mov rax,[rax+8]
    // 0x676a4d3  mov rcx,rdi
    // 0x676a4d6  call qword ptr [0xF99FFA0]
    shared->vtable->slot1(shared);

L_0x676a4dc:
    // 0x676a4dc..0x676a4e8: destroy the 0x28-byte entry list.
    // 0x676a4dc  mov rbx,[rsi+0x1C8]
    // 0x676a4e3  test rbx,rbx
    // 0x676a4e6  je short 0x676A554
    entry = self->listBegin;
    if (entry == nullptr) {
        goto L_0x676a554;
    }

    // 0x676a4e8..0x676a4f8
    // 0x676a4e8  lea r14,[rsi+0x1C8]
    // 0x676a4ef  mov r15,[rsi+0x1D0]
    // 0x676a4f6  jmp short 0x676A504
    listEnd = self->listEnd;
    goto L_0x676a504;

    // 0x676a4f8..0x676a500: nop padding
    // 0x676a4f8  nop [rax+rax]

L_0x676a500:
    // 0x676a500..0x676a504
    // 0x676a500  add rbx,0x28
    entry = reinterpret_cast<BatchActorEntry*>(reinterpret_cast<char*>(entry) + 0x28);

L_0x676a504:
    // 0x676a504..0x676a509
    // 0x676a504  cmp rbx,r15
    // 0x676a507  je short 0x676A545
    if (entry == listEnd) {
        goto L_0x676a545;
    }

    // 0x676a509..0x676a50f
    // 0x676a509  cmp byte ptr [rbx+0x18],2
    // 0x676a50d  jne short 0x676A500
    if (entry->type != 2) {
        goto L_0x676a500;
    }

    // 0x676a50f..0x676a518
    // 0x676a50f  mov rdi,[rbx+8]
    // 0x676a513  test rdi,rdi
    // 0x676a516  je short 0x676A500
    resource = entry->resource;
    if (resource == nullptr) {
        goto L_0x676a500;
    }

    // 0x676a518..0x676a51e
    // 0x676a518  lock dec dword ptr [rdi+8]
    // 0x676a51c  jne short 0x676A500
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->strongRefs)) != 0) {
        goto L_0x676a500;
    }

    // 0x676a51e..0x676a533
    // 0x676a51e  mov rax,[rdi]
    // 0x676a521  mov rax,[rax]
    // 0x676a524  mov rcx,rdi
    // 0x676a527  call qword ptr [0xF99FFA0]
    // 0x676a52d  lock dec dword ptr [rdi+0xC]
    // 0x676a531  jne short 0x676A500
    resource->vtable->slot0(resource);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->weakRefs)) != 0) {
        goto L_0x676a500;
    }

    // 0x676a533..0x676a545
    // 0x676a533  mov rax,[rdi]
    // 0x676a536  mov rax,[rax+8]
    // 0x676a53a  mov rcx,rdi
    // 0x676a53d  call qword ptr [0xF99FFA0]
    // 0x676a543  jmp short 0x676A500
    resource->vtable->slot1(resource);
    goto L_0x676a500;

L_0x676a545:
    // 0x676a545..0x676a554: clear the three list pointers.
    // 0x676a545  xorps xmm0,xmm0
    // 0x676a548  movups [r14],xmm0
    // 0x676a54c  mov qword ptr [r14+0x10],0
    self->listBegin = nullptr;
    self->listEnd = nullptr;
    self->listCapacity = nullptr;

L_0x676a554:
    // 0x676a554..0x676a55d: deallocate the owned buffer at +0x178.
    // 0x676a554  cmp byte ptr [rsi+0x1B8],1
    // 0x676a55b  jne short 0x676A5AE
    if (self->bufferOwned != 1) {
        goto L_0x676a5ae;
    }

    // 0x676a55d..0x676a56c
    // 0x676a55d  lea rdi,[rsi+0x178]
    // 0x676a564  mov rcx,[rdi]
    // 0x676a567  test rcx,rcx
    // 0x676a56a  je short 0x676A5AE
    buffer = self->bufferBegin;
    if (buffer == nullptr) {
        goto L_0x676a5ae;
    }

    // 0x676a56c..0x676a57f
    // 0x676a56c  mov rdx,[rsi+0x188]
    // 0x676a573  sub rdx,rcx
    // 0x676a576  cmp rdx,0x1000
    // 0x676a57d  jb short 0x676A59B
    span = reinterpret_cast<std::uintptr_t>(self->bufferCapacity) -
           reinterpret_cast<std::uintptr_t>(buffer);
    if (span < 0x1000) {
        goto L_0x676a59b;
    }

    // 0x676a57f..0x676a594: manually vector-aligned block fixup.
    // 0x676a57f  mov rax,[rcx-8]
    // 0x676a583  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x676a587  sub rcx,rax
    // 0x676a58a  cmp rcx,0x20
    // 0x676a58e  jae 0x676A62E
    header = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(buffer) - 8);
    if ((reinterpret_cast<std::uintptr_t>(buffer) - 8 - header) >= 0x20) {
        goto L_0x676a62e;
    }

    // 0x676a594..0x676a59b
    // 0x676a594  or rdx,0x27
    // 0x676a598  mov rcx,rax
    buffer = reinterpret_cast<void*>(header);

L_0x676a59b:
    // 0x676a59b..0x676a5ae: deallocate(buffer). The exe also computes a size in
    // rdx here, but the deallocator (sub_e935700 -> sub_392960) consumes only rcx.
    // 0x676a59b  call 0xE935700
    // 0x676a5a0  xorps xmm0,xmm0
    // 0x676a5a3  movups [rdi],xmm0
    // 0x676a5a6  mov qword ptr [rdi+0x10],0
    native::sub_e935700(buffer);
    self->bufferBegin = nullptr;
    self->bufferEnd = nullptr;
    self->bufferCapacity = nullptr;

L_0x676a5ae:
    // 0x676a5ae..0x676a5b9: release the 0x20-byte actor array entries.
    // 0x676a5ae  mov rdi,[rsi]
    // 0x676a5b1  mov ebx,[rsi+8]
    // 0x676a5b4  test rbx,rbx
    // 0x676a5b7  je short 0x676A5FB
    array = self->actorArray;
    count = self->actorCount;
    if (count == 0) {
        goto L_0x676a5fb;
    }

    // 0x676a5b9..0x676a5c2
    // 0x676a5b9  shl rbx,5
    // 0x676a5bd  xor r14d,r14d
    // 0x676a5c0  jmp short 0x676A5D9
    bytes = static_cast<std::uintptr_t>(count) << 5;
    index = 0;
    goto L_0x676a5d9;

    // 0x676a5c2..0x676a5d0: nop padding
    // 0x676a5c2  nop [rax+rax]

L_0x676a5d0:
    // 0x676a5d0..0x676a5d9
    // 0x676a5d0  add r14,0x20
    // 0x676a5d4  cmp rbx,r14
    // 0x676a5d7  je short 0x676A5F8
    index += 0x20;
    if (bytes == index) {
        goto L_0x676a5f8;
    }

L_0x676a5d9:
    // 0x676a5d9..0x676a5e3
    // 0x676a5d9  mov rcx,[rdi+r14+8]
    // 0x676a5de  test rcx,rcx
    // 0x676a5e1  je short 0x676A5D0
    slotResource = reinterpret_cast<ActorSlot*>(reinterpret_cast<char*>(array) + index)->resource;
    if (slotResource == nullptr) {
        goto L_0x676a5d0;
    }

    // 0x676a5e3..0x676a5e9
    // 0x676a5e3  lock dec dword ptr [rcx+0xC]
    // 0x676a5e7  jne short 0x676A5D0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&slotResource->weakRefs)) != 0) {
        goto L_0x676a5d0;
    }

    // 0x676a5e9..0x676a5f8
    // 0x676a5e9  mov rax,[rcx]
    // 0x676a5ec  mov rax,[rax+8]
    // 0x676a5f0  call qword ptr [0xF99FFA0]
    // 0x676a5f6  jmp short 0x676A5D0
    slotResource->vtable->slot1(slotResource);
    goto L_0x676a5d0;

L_0x676a5f8:
    // 0x676a5f8..0x676a5fb
    // 0x676a5f8  mov rdi,[rsi]
    array = self->actorArray;

L_0x676a5fb:
    // 0x676a5fb..0x676a604: free the array unless it is the inline buffer at self+0x10.
    // 0x676a5fb  add rsi,0x10
    // 0x676a5ff  cmp rsi,rdi
    // 0x676a602  je short 0x676A621
    if (reinterpret_cast<void*>(reinterpret_cast<char*>(self) + 0x10) ==
        reinterpret_cast<void*>(array)) {
        goto L_0x676a621;
    }

    // 0x676a604..0x676a610
    // 0x676a604  mov rcx,[0x1233E1A8]
    // 0x676a60b  test rdi,rdi
    // 0x676a60e  je short 0x676A621
    {
        AllocatorObject* allocator = native::gameData<AllocatorObject*>(0x1233E1A8);
        if (array == nullptr) {
            goto L_0x676a621;
        }

        // 0x676a610..0x676a621: call allocator table slot 2.
        // 0x676a610  mov rax,[rcx]
        // 0x676a613  mov rax,[rax+0x10]
        // 0x676a617  mov rdx,rdi
        // 0x676a61a  call qword ptr [0xF99FFA0]
        allocator->vtable->deallocate(allocator, array);
    }

L_0x676a621:
    // 0x676a621..0x676a62e: epilogue
    // 0x676a621  add rsp,0x38
    // 0x676a625  pop rbx
    // 0x676a626  pop rdi
    // 0x676a627  pop rsi
    // 0x676a628  pop r14
    // 0x676a62a  pop r15
    // 0x676a62c  pop rbp
    // 0x676a62d  ret
    return;

L_0x676a62e:
    // 0x676a62e..0x676a648: invalid-parameter failure path.
    // 0x676a62e  mov qword ptr [rsp+0x20],0
    // 0x676a637  xor ecx,ecx
    // 0x676a639  xor edx,edx
    // 0x676a63b  xor r8d,r8d
    // 0x676a63e  xor r9d,r9d
    // 0x676a641  call qword ptr [0xF9A8C78]
    // 0x676a647  int3
    native::gameData<ErrorHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
}

} // namespace native::helpers

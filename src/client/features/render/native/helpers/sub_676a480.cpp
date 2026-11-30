// LIFT 0x676a480 size 0x1c8 1.26.62.01 sub_676a480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676a480.h"


namespace native::helpers {

// Layout assertions verified against instruction operands
static_assert(sizeof(BatchActorContext) >= 0x1f9, "BatchActorContext layout");
static_assert(sizeof(SharedResourceExact) >= 0x18, "SharedResourceExact layout");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject layout");
static_assert(sizeof(BatchActorEntry) >= 0x19, "BatchActorEntry layout");
static_assert(sizeof(BatchListRange) >= 0x18, "BatchListRange layout");
static_assert(sizeof(GlobalDispatcher) >= 0x18, "GlobalDispatcher layout");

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

uintptr_t sub_676a480(BatchActorContext* self) {
    // Variables declared at function scope to avoid goto initialization issues
    SharedResourceExact* sharedRes = nullptr;
    RefCountedVTable* vtable = nullptr;
    BatchActorEntry* entry = nullptr;
    BatchListRange* listRange = nullptr;
    std::uint64_t listEnd = 0;
    RefCountedObject* resource = nullptr;
    uintptr_t* memPtr = nullptr;
    uintptr_t ptr = 0;
    std::uint64_t size = 0;
    uintptr_t header = 0;
    uintptr_t adjustedPtr = 0;
    RefCountedObject** actorArray = nullptr;
    std::uint32_t actorCount = 0;
    uintptr_t totalBytes = 0;
    uintptr_t offset = 0;
    RefCountedObject* obj = nullptr;
    GlobalDispatcher* dispatcher = nullptr;
    void* fnPtr = nullptr;

    // 0x676a480..0x676a4a5: basic block 0
    // 0x676a480  push rbp
    // 0x676a481  push r15
    // 0x676a483  push r14
    // 0x676a485  push rsi
    // 0x676a486  push rdi
    // 0x676a487  push rbx
    // 0x676a488  sub rsp,0x38
    // 0x676a48c  lea rbp,[rsp+0x30]
    // 0x676a491  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x676a499  mov rsi,rcx
    // 0x676a49c  cmp byte ptr [rcx+0x1F8],3
    // 0x676a4a3  jne short 0x676A4DC
    // -> if self->f1f8 != 3 goto L_0x676a4dc
    L_0x676a480:;
    if (self->f1f8 != 3) {
        goto L_0x676a4dc;
    }

    // 0x676a4a5..0x676a4b1: basic block 1
    // 0x676a4a5  mov rdi,[rsi+0x1F0]
    // 0x676a4ac  test rdi,rdi
    // 0x676a4af  je short 0x676A4DC
    // -> if self->f1f0 == nullptr goto L_0x676a4dc
    L_0x676a4a5:;
    sharedRes = reinterpret_cast<SharedResourceExact*>(self->f1f0);
    if (sharedRes == nullptr) {
        goto L_0x676a4dc;
    }

    // 0x676a4b1..0x676a4b7: basic block 2
    // 0x676a4b1  lock dec dword ptr [rdi+8]
    // 0x676a4b5  jne short 0x676A4DC
    // -> if (atomic_dec(&sharedRes->refCount) != 0) goto L_0x676a4dc
    L_0x676a4b1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&sharedRes->refCount)) != 0) {
        goto L_0x676a4dc;
    }

    // 0x676a4b7..0x676a4cc: basic block 3
    // 0x676a4b7  mov rax,[rdi]
    // 0x676a4ba  mov rax,[rax]
    // 0x676a4bd  mov rcx,rdi
    // 0x676a4c0  call qword ptr [0xF99FFA0]
    // 0x676a4c6  lock dec dword ptr [rdi+0xC]
    // 0x676a4ca  jne short 0x676A4DC
    // -> if (atomic_dec(&sharedRes->weakCount) != 0) goto L_0x676a4dc
    L_0x676a4b7:;
    vtable = sharedRes->vtable;
    vtable->release(reinterpret_cast<RefCountedObject*>(sharedRes));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&sharedRes->weakCount)) != 0) {
        goto L_0x676a4dc;
    }

    // 0x676a4cc..0x676a4dc: basic block 4
    // 0x676a4cc  mov rax,[rdi]
    // 0x676a4cf  mov rax,[rax+8]
    // 0x676a4d3  mov rcx,rdi
    // 0x676a4d6  call qword ptr [0xF99FFA0]
    // -> fallthrough to L_0x676a4dc
    L_0x676a4cc:;
    vtable = sharedRes->vtable;
    vtable->destroy(reinterpret_cast<RefCountedObject*>(sharedRes));

    // 0x676a4dc..0x676a4e8: basic block 5
    // 0x676a4dc  mov rbx,[rsi+0x1C8]
    // 0x676a4e3  test rbx,rbx
    // 0x676a4e6  je short 0x676A554
    // -> if self->f1c8 == nullptr goto L_0x676a554
    L_0x676a4dc:;
    entry = reinterpret_cast<BatchActorEntry*>(self->f1c8);
    if (entry == nullptr) {
        goto L_0x676a554;
    }

    // 0x676a4e8..0x676a4f8: basic block 6
    // 0x676a4e8  lea r14,[rsi+0x1C8]
    // 0x676a4ef  mov r15,[rsi+0x1D0]
    // 0x676a4f6  jmp short 0x676A504
    // -> jmp L_0x676a504
    L_0x676a4e8:;
    listRange = reinterpret_cast<BatchListRange*>(&self->f1c8);
    listEnd = self->f1d0;
    goto L_0x676a504;

    // 0x676a4f8..0x676a500: basic block 7 (nop, fallthrough)
    L_0x676a4f8:;

    // 0x676a500..0x676a504: basic block 8
    // 0x676a500  add rbx,0x28
    // -> fallthrough to L_0x676a504
    L_0x676a500:;
    entry = reinterpret_cast<BatchActorEntry*>(reinterpret_cast<uintptr_t>(entry) + 0x28);

    // 0x676a504..0x676a509: basic block 9
    // 0x676a504  cmp rbx,r15
    // 0x676a507  je short 0x676A545
    // -> if entry == listEnd goto L_0x676a545
    L_0x676a504:;
    if (reinterpret_cast<uintptr_t>(entry) == listEnd) {
        goto L_0x676a545;
    }

    // 0x676a509..0x676a50f: basic block 10
    // 0x676a509  cmp byte ptr [rbx+0x18],2
    // 0x676a50d  jne short 0x676A500
    // -> if entry->f18 != 2 goto L_0x676a500 (next entry)
    L_0x676a509:;
    if (entry->f18 != 2) {
        goto L_0x676a500;
    }

    // 0x676a50f..0x676a518: basic block 11
    // 0x676a50f  mov rdi,[rbx+8]
    // 0x676a513  test rdi,rdi
    // 0x676a516  je short 0x676A500
    // -> if entry->f8 == nullptr goto L_0x676a500
    L_0x676a50f:;
    resource = entry->f8;
    if (resource == nullptr) {
        goto L_0x676a500;
    }

    // 0x676a518..0x676a51e: basic block 12
    // 0x676a518  lock dec dword ptr [rdi+8]
    // 0x676a51c  jne short 0x676A500
    // -> if (atomic_dec(&resource->refCount) != 0) goto L_0x676a500
    L_0x676a518:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->refCount)) != 0) {
        goto L_0x676a500;
    }

    // 0x676a51e..0x676a533: basic block 13
    // 0x676a51e  mov rax,[rdi]
    // 0x676a521  mov rax,[rax]
    // 0x676a524  mov rcx,rdi
    // 0x676a527  call qword ptr [0xF99FFA0]
    // 0x676a52d  lock dec dword ptr [rdi+0xC]
    // 0x676a531  jne short 0x676A500
    // -> if (atomic_dec(&resource->weakCount) != 0) goto L_0x676a500
    L_0x676a51e:;
    resource->vtable->release(resource);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource->weakCount)) != 0) {
        goto L_0x676a500;
    }

    // 0x676a533..0x676a545: basic block 14
    // 0x676a533  mov rax,[rdi]
    // 0x676a536  mov rax,[rax+8]
    // 0x676a53a  mov rcx,rdi
    // 0x676a53d  call qword ptr [0xF99FFA0]
    // 0x676a543  jmp short 0x676A500
    // -> jmp L_0x676a500
    L_0x676a533:;
    resource->vtable->destroy(resource);
    goto L_0x676a500;

    // 0x676a545..0x676a554: basic block 15
    // 0x676a545  xorps xmm0,xmm0
    // 0x676a548  movups [r14],xmm0
    // 0x676a54c  mov qword ptr [r14+0x10],0
    // -> fallthrough to L_0x676a554
    L_0x676a545:;
    listRange->f0[0] = 0;
    listRange->f0[1] = 0;
    listRange->f10 = 0;

    // 0x676a554..0x676a55d: basic block 16
    // 0x676a554  cmp byte ptr [rsi+0x1B8],1
    // 0x676a55b  jne short 0x676A5AE
    // -> if self->f1b8 != 1 goto L_0x676a5ae
    L_0x676a554:;
    if (self->f1b8 != 1) {
        goto L_0x676a5ae;
    }

    // 0x676a55d..0x676a56c: basic block 17
    // 0x676a55d  lea rdi,[rsi+0x178]
    // 0x676a564  mov rcx,[rdi]
    // 0x676a567  test rcx,rcx
    // 0x676a56a  je short 0x676A5AE
    // -> if *reinterpret_cast<uintptr_t*>(&self->f178) == 0 goto L_0x676a5ae
    L_0x676a55d:;
    memPtr = reinterpret_cast<uintptr_t*>(&self->f178);
    ptr = *memPtr;
    if (ptr == 0) {
        goto L_0x676a5ae;
    }

    // 0x676a56c..0x676a57f: basic block 18
    // 0x676a56c  mov rdx,[rsi+0x188]
    // 0x676a573  sub rdx,rcx
    // 0x676a576  cmp rdx,0x1000
    // 0x676a57d  jb short 0x676A59B
    // -> if (self->f188 - ptr) < 0x1000 goto L_0x676a59b
    L_0x676a56c:;
    size = self->f188 - ptr;
    if (size < 0x1000) {
        goto L_0x676a59b;
    }

    // 0x676a57f..0x676a594: basic block 19
    // 0x676a57f  mov rax,[rcx-8]
    // 0x676a583  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x676a587  sub rcx,rax
    // 0x676a58a  cmp rcx,0x20
    // 0x676a58e  jae 0x676A62E
    // -> if (ptr - 8 - *reinterpret_cast<uint64_t*>(ptr - 8)) >= 0x20 goto L_0x676a62e (error)
    L_0x676a57f:;
    header = *reinterpret_cast<uintptr_t*>(ptr - 8);
    adjustedPtr = ptr - 8 - header;
    if (adjustedPtr >= 0x20) {
        goto L_0x676a62e;
    }

    // 0x676a594..0x676a59b: basic block 20
    // 0x676a594  or rdx,0x27
    // 0x676a598  mov rcx,rax
    // -> fallthrough to L_0x676a59b
    L_0x676a594:;
    size |= 0x27;

    // 0x676a59b..0x676a5ae: basic block 21
    // 0x676a59b  call 0xE935700
    // 0x676a5a0  xorps xmm0,xmm0
    // 0x676a5a3  movups [rdi],xmm0
    // 0x676a5a6  mov qword ptr [rdi+0x10],0
    // -> fallthrough to L_0x676a5ae
    L_0x676a59b:;
    sub_e935700(header, size, reinterpret_cast<void*>(ptr - 8), reinterpret_cast<void*>(adjustedPtr));
    *memPtr = 0;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&self->f178) + 0x10) = 0;

    // 0x676a5ae..0x676a5b9: basic block 22
    // 0x676a5ae  mov rdi,[rsi]
    // 0x676a5b1  mov ebx,[rsi+8]
    // 0x676a5b4  test rbx,rbx
    // 0x676a5b7  je short 0x676A5FB
    // -> if self->f8 == 0 goto L_0x676a5fb
    L_0x676a5ae:;
    actorArray = reinterpret_cast<RefCountedObject**>(self->f0);
    actorCount = self->f8;
    if (actorCount == 0) {
        goto L_0x676a5fb;
    }

    // 0x676a5b9..0x676a5c2: basic block 23
    // 0x676a5b9  shl rbx,5
    // 0x676a5bd  xor r14d,r14d
    // 0x676a5c0  jmp short 0x676A5D9
    // -> jmp L_0x676a5d9
    L_0x676a5b9:;
    totalBytes = static_cast<uintptr_t>(actorCount) << 5;
    offset = 0;
    goto L_0x676a5d9;

    // 0x676a5c2..0x676a5d0: basic block 24 (nop, fallthrough)
    L_0x676a5c2:;

    // 0x676a5d0..0x676a5d9: basic block 25
    // 0x676a5d0  add r14,0x20
    // 0x676a5d4  cmp rbx,r14
    // 0x676a5d7  je short 0x676A5F8
    // -> if totalBytes == offset goto L_0x676a5f8
    L_0x676a5d0:;
    offset += 0x20;
    if (totalBytes == offset) {
        goto L_0x676a5f8;
    }

    // 0x676a5d9..0x676a5e3: basic block 26
    // 0x676a5d9  mov rcx,[rdi+r14+8]
    // 0x676a5de  test rcx,rcx
    // 0x676a5e1  je short 0x676A5D0
    // -> if actorArray[offset/32 + 1] == nullptr goto L_0x676a5d0
    L_0x676a5d9:;
    obj = actorArray[offset / 0x20 + 1];
    if (obj == nullptr) {
        goto L_0x676a5d0;
    }

    // 0x676a5e3..0x676a5e9: basic block 27
    // 0x676a5e3  lock dec dword ptr [rcx+0xC]
    // 0x676a5e7  jne short 0x676A5D0
    // -> if (atomic_dec(&obj->weakCount) != 0) goto L_0x676a5d0
    L_0x676a5e3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weakCount)) != 0) {
        goto L_0x676a5d0;
    }

    // 0x676a5e9..0x676a5f8: basic block 28
    // 0x676a5e9  mov rax,[rcx]
    // 0x676a5ec  mov rax,[rax+8]
    // 0x676a5f0  call qword ptr [0xF99FFA0]
    // 0x676a5f6  jmp short 0x676A5D0
    // -> jmp L_0x676a5d0
    L_0x676a5e9:;
    obj->vtable->destroy(obj);
    goto L_0x676a5d0;

    // 0x676a5f8..0x676a5fb: basic block 29
    // 0x676a5f8  mov rdi,[rsi]
    // -> fallthrough to L_0x676a5fb
    L_0x676a5f8:;
    actorArray = reinterpret_cast<RefCountedObject**>(self->f0);

    // 0x676a5fb..0x676a604: basic block 30
    // 0x676a5fb  add rsi,0x10
    // 0x676a5ff  cmp rsi,rdi
    // 0x676a602  je short 0x676A621
    // -> if (self + 0x10) == actorArray goto L_0x676a621
    L_0x676a5fb:;
    if (reinterpret_cast<uintptr_t>(self) + 0x10 == reinterpret_cast<uintptr_t>(actorArray)) {
        goto L_0x676a621;
    }

    // 0x676a604..0x676a610: basic block 31
    // 0x676a604  mov rcx,[0x1233E1A8]
    // 0x676a60b  test rdi,rdi
    // 0x676a60e  je short 0x676A621
    // -> if actorArray == nullptr goto L_0x676a621
    L_0x676a604:;
    dispatcher = *reinterpret_cast<GlobalDispatcher**>(native::imageBase() + 0x1233E1A8);
    if (actorArray == nullptr) {
        goto L_0x676a621;
    }

    // 0x676a610..0x676a621: basic block 32
    // 0x676a610  mov rax,[rcx]
    // 0x676a613  mov rax,[rax+0x10]
    // 0x676a617  mov rdx,rdi
    // 0x676a61a  call qword ptr [0xF99FFA0]
    // 0x676a620  nop
    // -> fallthrough to L_0x676a621
    L_0x676a610:;
    fnPtr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(dispatcher) + 0x10);
    reinterpret_cast<DispatcherCallFn>(fnPtr)(dispatcher, *actorArray);

    // 0x676a621..0x676a62e: basic block 33 (epilog)
    // 0x676a621  add rsp,0x38
    // 0x676a625  pop rbx
    // 0x676a626  pop rdi
    // 0x676a627  pop rsi
    // 0x676a628  pop r14
    // 0x676a629  pop r15
    // 0x676a62c  pop rbp
    // 0x676a62d  ret
    L_0x676a621:;
    return 0;

    // 0x676a62e..0x676a648: basic block 34 (error path)
    // 0x676a62e  mov qword ptr [rsp+0x20],0
    // 0x676a637  xor ecx,ecx
    // 0x676a639  xor edx,edx
    // 0x676a63b  xor r8d,r8d
    // 0x676a63e  xor r9d,r9d
    // 0x676a641  call qword ptr [0xF9A8C78]
    // 0x676a647  int3
    L_0x676a62e:;
    ErrorHandlerFn errorHandler = *reinterpret_cast<ErrorHandlerFn*>(native::imageBase() + 0xF9A8C78);
    errorHandler(0, 0, 0, 0);
    __debugbreak();
    return 0; // unreachable
}

} // namespace native::helpers
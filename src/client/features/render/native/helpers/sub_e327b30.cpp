// LIFT 0xe327b30 size 0x60e 1.26.62.01 sub_e327b30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e327b30.h"


namespace native::helpers {

LIFT_FN(sub_e327b30, "sub_e327b30", 0xe327b30, sub_e327b30, nullptr);

// Verbatim call instructions from the disassembly of [0xe327b30, 0xe32813e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe327baa  call 0xE943178
0xe327cc7  call 0xE94319C
0xe327cf5  call qword ptr [0xF99FFA0]
0xe327d0f  call qword ptr [0xF99FFA0]
0xe327d27  call 0xE94319C
0xe327d82  call 0xEEC59F0
0xe327dec  call 0xE32B380
0xe327e10  call 0xE32B210
0xe327e35  call 0xE32B380
0xe327e59  call 0xE32B210
0xe327ee8  call 0xE32B380
0xe327f05  call 0xE32B210
0xe327f3c  call 0xC25F650
0xe327f5c  call qword ptr [0xF99FFA0]
0xe327f73  call 0xEEC5A10
0xe327f98  call 0xE32B210
0xe3280b0  call 0xEEC5A10
0xe3280e5  call 0xEEC5A00
0xe3280fe  call 0xEEC5A00
0xe328112  call 0xB432E0
0xe328137  call 0xEEC6D80
#endif

std::uintptr_t sub_e327b30(RenderContext* thisPtr, ResourceResult* outResult, std::uint64_t handle, std::uint8_t inputFlag) {
    // All variables declared at function scope to avoid C2362 (initialization skipped by goto)
    StackFrame frame{};
    std::uint64_t rbx = 0;
    void* rax = nullptr;
    std::uint64_t hash = 0;
    const std::uint64_t prime = 0x100000001B3ui64;
    ResourceHandle* handlePtr = nullptr;
    std::uint64_t mask = 0;
    HashEntry* table = nullptr;
    std::uint64_t index = 0;
    HashEntry* entry = nullptr;
    std::uint64_t reconstructedKey = 0;
    RefCountedResource* current = nullptr;
    RefCountedResource* resource = nullptr;
    std::uint64_t localD8_val = 0;
    ResourceObject* resObj = nullptr;
    int checkResult = 0;
    void* rbx_ptr = nullptr;
    std::uint32_t state = 0;
    std::uint8_t al = 0;
    std::uint16_t* r14_ptr = nullptr;
    std::uint32_t resourceFlags = 0;
    std::uint64_t heapPtr = 0;
    std::uint64_t count = 0;
    std::uint64_t rdx = 0;
    void* thisVtable = nullptr;
    void* callResult = nullptr;
    std::uint32_t dimension = 0;
    std::uint64_t bufferLow = 0;
    void* srv = nullptr;
    std::uint64_t combined = 0;
    std::uint64_t highBits = 0;
    std::uint64_t quotient = 0;

    frame.thisPtr = thisPtr;
    frame.outResult = outResult;
    frame.inputFlag = inputFlag;
    frame.localE0 = 0xFFFFFFFFFFFFFFFFui64;

    // 0xe327b30..0xe327b60: basic block 0
    // 0xe327b30  push rbp
    // 0xe327b31  push r15
    // 0xe327b33  push r14
    // 0xe327b35  push r13
    // 0xe327b37  push r12
    // 0xe327b39  push rsi
    // 0xe327b3a  push rdi
    // 0xe327b3b  push rbx
    // 0xe327b3c  sub rsp,0x168
    // 0xe327b43  lea rbp,[rsp+0x80]
    // 0xe327b4b  mov qword ptr [rbp+0xE0],0xFFFFFFFFFFFFFFFE
    // 0xe327b56  test r9b,1
    // 0xe327b5a  je 0xE327CB7
    // -> if (u8(a3) & 0x1) == 0 goto L_0xe327cb7
    // -> if (u8(a3) & 0x1) != 0 goto L_0xe327b60
    if ((inputFlag & 1) == 0) {
        goto L_0xe327cb7;
    }

    // 0xe327b60..0xe327c44: basic block 1
    // ... FNV-1a hash computation and hash table lookup
    {
        rbx = handle;
        rax = &thisPtr->flags278;
        frame.localC0 = rax;
        sub_e943178(rax);

        hash = 0xCBF29CE484222325ui64;
        hash ^= static_cast<std::uint8_t>(rbx);       hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 8);  hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 16); hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 24); hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 32); hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 40); hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 48); hash *= prime;
        hash ^= static_cast<std::uint8_t>(rbx >> 56); hash *= prime;

        handlePtr = reinterpret_cast<ResourceHandle*>(handle);
        hash &= handlePtr->flags2b0;
        mask = handlePtr->hashTableMask;
        table = handlePtr->hashTable;
        index = (hash << 4);
        entry = reinterpret_cast<HashEntry*>(reinterpret_cast<std::uintptr_t>(table) + index + 8);

        if (entry == reinterpret_cast<HashEntry*>(mask)) {
            goto L_0xe327cc0;
        }

        reconstructedKey = handle;

        if (reconstructedKey == entry->key) {
            goto L_0xe327c9f;
        }

        current = reinterpret_cast<RefCountedResource*>(table[index].value);

        if (entry == reinterpret_cast<HashEntry*>(current)) {
            goto L_0xe327cc0;
        }

        while (true) {
            entry = entry->next;
            if (reconstructedKey == entry->key) {
                goto L_0xe327c9f;
            }
            if (entry == reinterpret_cast<HashEntry*>(current)) {
                goto L_0xe327cc0;
            }
        }
    }

L_0xe327c9f:; // basic block 6
    if (entry == reinterpret_cast<HashEntry*>(mask)) {
        goto L_0xe327cc0;
    }

    // 0xe327ca4..0xe327cad: basic block 7
    resource = reinterpret_cast<RefCountedResource*>(entry->value);
    if (resource == nullptr) {
        goto L_0xe327d1a;
    }

    // 0xe327cad..0xe327cb7: basic block 8
    _InterlockedIncrement(reinterpret_cast<long*>(&resource->strongRefCount));
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    goto L_0xe327d1c;

L_0xe327cb7:; // basic block 9
    outResult->success = 0;
    goto L_0xe3280c5;

L_0xe327cc0:; // basic block 10
    sub_e94319c(frame.localC0);
    frame.localD0 = 0;

L_0xe327cce:; // basic block 11
    outResult->success = 0;
    if (frame.localD0 == 0) {
        goto L_0xe3280c5;
    }

L_0xe327ce2:; // basic block 12
    resource = reinterpret_cast<RefCountedResource*>(frame.localD0);
    if (_InterlockedDecrement(reinterpret_cast<long*>(&resource->strongRefCount)) != 0) {
        goto L_0xe3280c5;
    }

L_0xe327cec:; // basic block 13
    {
        void (*destructor)(RefCountedResource*) = *reinterpret_cast<void (**)(RefCountedResource*)>(resource->vtable);
        destructor(resource);
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(&resource->weakRefCount)) != 0) {
        goto L_0xe3280c5;
    }

L_0xe327d05:; // basic block 14
    {
        void (*deleter)(RefCountedResource*) = *reinterpret_cast<void (**)(RefCountedResource*)>(reinterpret_cast<std::uintptr_t>(resource->vtable) + 8);
        deleter(resource);
    }
    goto L_0xe3280c5;

L_0xe327d1a:; // basic block 15
    frame.localD0 = 0;

L_0xe327d1c:; // basic block 16
    localD8_val = reinterpret_cast<std::uintptr_t>(handlePtr->resourcePtr);
    frame.localD8 = localD8_val;
    sub_e94319c(frame.localC0);
    if (localD8_val == 0) {
        goto L_0xe327cce;
    }

L_0xe327d31:; // basic block 17
    resObj = reinterpret_cast<ResourceObject*>(localD8_val);
    checkResult = sub_eec59f0(resObj);
    if (checkResult != 0) {
        goto L_0xe3280d9;
    }

L_0xe327d8f:; // basic block 18
    if (resObj->maxRefCount == 0x7FFFFFFF) {
        goto L_0xe3280eb;
    }

L_0xe327d9c:; // basic block 19
    rbx_ptr = &resObj->flag90;
    resObj->flag6d = 1;
    state = resObj->state;
    if (state == 2) {
        goto L_0xe327e64;
    }

L_0xe327db3:; // basic block 20
    al = frame.inputFlag;
    r14_ptr = &resObj->dimension;
    if (state == 1) {
        goto L_0xe327e1b;
    }

L_0xe327dc3:; // basic block 21
    if (state != 0) {
        goto L_0xe327eb0;
    }

L_0xe327dcb:; // basic block 22
    resObj->state = 1;
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    if (al == 0) {
        goto L_0xe327f10;
    }

L_0xe327de8:; // basic block 23
    sub_e32b380(nullptr);
    resObj->state = 2;
    resourceFlags = resObj->resourceFlags;
    sub_e32b210(outResult, r14_ptr, rbx_ptr, reinterpret_cast<void*>(static_cast<std::uintptr_t>(resourceFlags)));
    goto L_0xe3280a9;

L_0xe327e1b:; // basic block 24
    if (al == 0) {
        goto L_0xe327f70;
    }

L_0xe327e23:; // basic block 25
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    sub_e32b380(nullptr);
    resObj->state = 2;
    resourceFlags = resObj->resourceFlags;
    sub_e32b210(outResult, r14_ptr, rbx_ptr, reinterpret_cast<void*>(static_cast<std::uintptr_t>(resourceFlags)));
    goto L_0xe3280a9;

L_0xe327e64:; // basic block 26 (state == 2)
    frame.local80 = 0;
    heapPtr = resObj->resourceHeapPtr;
    if (heapPtr == 0) {
        goto L_0xe32803a;
    }

L_0xe327e83:; // basic block 27
    count = heapPtr - 1;
    if (count >= 6) {
        goto L_0xe327fa3;
    }

L_0xe327ea9:; // basic block 28
    frame.local80 = 0;
    goto L_0xe328020;

L_0xe327eb0:; // basic block 29
    resourceFlags = resObj->resourceFlags;
    if ((~resourceFlags & 0xFF0000) == 0) {
        goto L_0xe328104;
    }

L_0xe327ec2:; // basic block 30
    if ((resourceFlags & 0xFFFF) != 0xFFFF) {
        goto L_0xe327f7d;
    }

L_0xe327ecc:; // basic block 31
    if (resObj->flag6c != 0) {
        goto L_0xe327f70;
    }

L_0xe327ed6:; // basic block 32
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    sub_e32b380(nullptr);
    resourceFlags = resObj->resourceFlags;
    sub_e32b210(outResult, r14_ptr, rbx_ptr, reinterpret_cast<void*>(static_cast<std::uintptr_t>(resourceFlags)));
    goto L_0xe3280a9;

L_0xe327f10:; // basic block 33
    thisVtable = *reinterpret_cast<void**>(thisPtr);
    if (resource != nullptr) {
        goto L_0xe327f19;
    }

L_0xe327f19:; // basic block 34
    _InterlockedIncrement(reinterpret_cast<long*>(&resource->strongRefCount));

L_0xe327f1d:; // basic block 35
    frame.local8 = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0xF4DE3A0));
    frame.local10 = reinterpret_cast<std::uintptr_t>(thisPtr);
    frame.local18 = frame.localD8;
    frame.local20 = frame.localD0;
    frame.local40 = reinterpret_cast<std::uintptr_t>(&frame.local8);
    callResult = sub_c25f650(thisVtable, reinterpret_cast<void*>(&frame.local8));
    if (callResult == nullptr) {
        goto L_0xe327f62;
    }

L_0xe327f4b:; // basic block 36
    if (callResult != reinterpret_cast<void*>(&frame.local8)) {
        void* obj = *reinterpret_cast<void**>(callResult);
        void (*releaseFn)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(obj) + 0x20);
        releaseFn(obj);
    }

L_0xe327f62:; // basic block 37
    resource = reinterpret_cast<RefCountedResource*>(frame.localD0);
    resObj = reinterpret_cast<ResourceObject*>(frame.localD8);

L_0xe327f70:; // basic block 38
    sub_eec5a10(resObj);
    goto L_0xe327cce;

L_0xe327f7d:; // basic block 39
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    sub_e32b210(outResult, r14_ptr, rbx_ptr, reinterpret_cast<void*>(static_cast<std::uintptr_t>(resourceFlags)));
    goto L_0xe3280a9;

L_0xe327fa3:; // basic block 40
    rdx = (count >> 2) + 1;
    rax = reinterpret_cast<void*>(rdx & 0xFFFFFFFFFFFFFFFEui64);
    frame.local80 = 0;

L_0xe327fc0:; // basic block 41 (loop)
    do {
        std::uint64_t idx = frame.local80 * 3;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 8) = *reinterpret_cast<std::uint32_t*>(rbx_ptr);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 0xC) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 4);
        frame.local80++;
        idx = frame.local80 * 3;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 8) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 6);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 0xC) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 0xA);
        frame.local80++;
        rbx_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 0xC);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) - 2);
    } while (rax != nullptr);

L_0xe32801b:; // basic block 42
    if ((rdx & 1) == 0) {
        goto L_0xe32803a;
    }

L_0xe328020:; // basic block 43
    {
        std::uint64_t idx = frame.local80 * 3;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 8) = *reinterpret_cast<std::uint32_t*>(rbx_ptr);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&frame) + idx * 2 + 0xC) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_ptr) + 4);
        frame.local80++;
    }

L_0xe32803a:; // basic block 44
    dimension = resObj->dimension;
    bufferLow = resObj->bufferPtr;
    srv = resObj->shaderResourceView;
    combined = bufferLow | reinterpret_cast<std::uintptr_t>(srv);
    highBits = combined >> 32;
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    if (highBits == 0) {
        goto L_0xe328066;
    }

L_0xe32805f:; // basic block 45 - 64-bit division
    quotient = bufferLow / reinterpret_cast<std::uintptr_t>(srv);
    goto L_0xe32806b;

L_0xe328066:; // basic block 46 - 32-bit division
    quotient = static_cast<std::uint32_t>(bufferLow) / static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(srv));
    goto L_0xe32806b;

L_0xe32806b:; // basic block 47
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    if ((quotient >> 32) != 0) {
        goto L_0xe328118;
    }

L_0xe32807f:; // basic block 48
    outResult->resultCode = resourceFlags;
    outResult->resourceId = 0;
    outResult->subResourceId = static_cast<std::uint32_t>(quotient);
    outResult->flags = dimension;
    outResult->handleIndex = 0;
    outResult->resourcePtr = 0;
    outResult->success = 1;

L_0xe3280a9:; // basic block 49
    sub_eec5a10(resObj);
    resource = reinterpret_cast<RefCountedResource*>(frame.localD0);
    if (resource != nullptr) {
        goto L_0xe327ce2;
    }
    goto L_0xe3280c5;

L_0xe3280c5:; // basic block 50 (epilogue)
    return 0;

L_0xe3280d9:; // basic block 51
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    sub_eec5a00(5);

L_0xe3280eb:; // basic block 52
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    resObj->maxRefCount = 0x7FFFFFFE;
    sub_eec5a00(6);

L_0xe328104:; // basic block 53
    frame.localD8 = reinterpret_cast<std::uintptr_t>(resObj);
    frame.localD0 = reinterpret_cast<std::uintptr_t>(resource);
    sub_b432e0(resObj, resource, r14_ptr, rbx_ptr);

L_0xe328118:; // basic block 54
    sub_eec6d80(nullptr, native::gameData<void*>(0xFB3B080));
    __debugbreak(); // int3
    return 0;
}

} // namespace native::helpers
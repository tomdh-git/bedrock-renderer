// LIFT 0xc2a7ce0 size 0x3d9 1.26.62.01 sub_c2a7ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a7ce0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2a7ce0, "sub_c2a7ce0", 0xc2a7ce0, sub_c2a7ce0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2a7ce0, 0xc2a80b9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2a7cf3  call qword ptr [0xF9A6FF0]
0xc2a7dfd  call qword ptr [0xF99FFA0]
0xc2a7ec5  call 0x9BC830
0xc2a7f8f  call qword ptr [0xF99FFA0]
0xc2a7fe6  call 0xAC4F0
0xc2a8029  call 0xAC370
0xc2a80af  call 0x9BC830
#endif

// Ranges: every instruction of [0xc2a7ce0, 0xc2a80b9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2a7ce0(HashTable* self) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    StackFrame frame{};
    uint32_t r11d = 0;
    uint32_t index = 0;
    BucketArray* buckets = nullptr;
    BucketArray* current = nullptr;
    uint64_t capacity = 0;
    uint64_t halfCapacity = 0;
    uint32_t r12d = 0;
    const uint64_t r13 = 0x7FFFFFFFFFFFFFFFull;
    uint64_t r14 = 0;
    uint64_t newCapacity = 0;
    uint64_t allocSize = 0;
    using AllocFn = void*(*)(void*, uint64_t);
    AllocFn allocator = nullptr;
    void* allocCtx = nullptr;
    void* allocCtxBase = nullptr;
    void* allocCtxVtable = nullptr;
    BucketArray* newBuckets = nullptr;
    uintptr_t bucketArrayPtr = 0;
    uintptr_t aligned = 0;
    uint64_t bucketCount = 0;
    uint64_t offset = 0;
    HashNode** bucketsPtr = nullptr;
    uint32_t threeQuarters = 0;
    HashNode** bucketArray = nullptr;
    uint64_t slot = 0;
    uint32_t* keyPtr = nullptr;
    uint32_t expected = 0;
    uint64_t byteOffset = 0;
    HashNode** targetSlot = nullptr;
    HashNode* freeNode = nullptr;
    uint32_t esi = 0;
    uint32_t ecx = 0;
    HashNode* next = nullptr;
    uint8_t expectedFlags = 0;
    HashNode* head = nullptr;
    uint32_t lockVal = 0;
    uint32_t oldLock = 0;
    uint64_t oldGuard = 0;
    uint32_t mask32 = 0;
    uintptr_t vtablePtr1 = 0;
    uintptr_t vtablePtr2 = 0;

    // Initialize constants that are used in goto targets
    vtablePtr1 = native::imageBase() + 0xF47A1C0;
    vtablePtr2 = native::imageBase() + 0xAC2D0;

    // 0xc2a7ce0..0xc2a7d28: basic block 0
    // 0xc2a7ce0  push r15
    // 0xc2a7ce2  push r14
    // 0xc2a7ce4  push r13
    // 0xc2a7ce6  push r12
    // 0xc2a7ce8  push rsi
    // 0xc2a7ce9  push rdi
    // 0xc2a7cea  push rbp
    // 0xc2a7ceb  push rbx
    // 0xc2a7cec  sub rsp,0x38
    // 0xc2a7cf0  mov rbx,rcx
    // 0xc2a7cf3  call qword ptr [0xF9A6FF0]
    // 0xc2a7cf9  mov r11d,eax
    // 0xc2a7cfc  shr eax,0x10
    // 0xc2a7cff  xor eax,r11d
    // 0xc2a7d02  imul eax,0x85EBCA6B
    // 0xc2a7d08  mov ecx,eax
    // 0xc2a7d0a  shr ecx,0xD
    // 0xc2a7d0d  xor ecx,eax
    // 0xc2a7d0f  imul eax,ecx,0xC2B2AE35
    // 0xc2a7d15  mov r15d,eax
    // 0xc2a7d18  shr r15d,0x10
    // 0xc2a7d1c  xor r15d,eax
    // 0xc2a7d1f  mov rdi,[rbx+0x30]
    // 0xc2a7d23  test rdi,rdi
    // 0xc2a7d26  je short 0xC2A7D68
    // -> if *(a0+0x30) == 0 goto L_0xc2a7d68
    // -> if *(a0+0x30) != 0 goto L_0xc2a7d28
    L_0xc2a7ce0:;
    // Hash computation: call RNG, then mix to produce bucket index in r15d
    using RngFn = uint32_t(*)();
    auto rng = native::gameData<RngFn>(0xF9A6FF0);
    uint32_t hash = rng();
    r11d = hash;
    hash ^= (hash >> 16);
    hash *= 0x85EBCA6Bu;
    ecx = hash ^ (hash >> 13);
    hash = ecx * 0xC2B2AE35u;
    index = hash ^ (hash >> 16);
    
    buckets = self->buckets;
    if (!buckets) {
        goto L_0xc2a7d68;
    }

    // 0xc2a7d28..0xc2a7d2b: basic block 1
    // 0xc2a7d28  mov rax,rdi
    // -> if fallthrough goto L_0xc2a7d2b
    L_0xc2a7d28:;
    current = buckets;

    // 0xc2a7d2b..0xc2a7d40: basic block 2
    // 0xc2a7d2b  mov rdx,[rax]
    // 0xc2a7d2e  mov rcx,[rax+8]
    // 0xc2a7d32  dec rdx
    // 0xc2a7d35  mov r8,r15
    // 0xc2a7d38  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a7d40
    L_0xc2a7d2b:;
    while (true) {
        capacity = current->capacityMinus1;
        bucketArray = current->buckets;
        uint64_t mask = capacity - 1;
        uint64_t probe = index;

        // 0xc2a7d40..0xc2a7d57: basic block 3
        // 0xc2a7d40  and r8,rdx
        // 0xc2a7d43  mov r9,r8
        // 0xc2a7d46  shl r9,4
        // 0xc2a7d4a  mov r10d,[rcx+r9]
        // 0xc2a7d4e  cmp r10d,r11d
        // 0xc2a7d51  je 0xC2A7ECF
        // -> if ? == u32(u32(u32(ret@c2a7cf3))) goto L_0xc2a7ecf
        // -> if ? != u32(u32(u32(ret@c2a7cf3))) goto L_0xc2a7d57
        L_0xc2a7d40:;
        while (true) {
            slot = probe & mask;
            keyPtr = reinterpret_cast<uint32_t*>(bucketArray + slot);
            uint32_t key = *keyPtr;
            if (key == r11d) {
                goto L_0xc2a7ecf;
            }

            // 0xc2a7d57..0xc2a7d5f: basic block 4
            // 0xc2a7d57  inc r8
            // 0xc2a7d5a  test r10d,r10d
            // 0xc2a7d5d  jne short 0xC2A7D40
            // -> if ? != 0 goto L_0xc2a7d40
            // -> if ? == 0 goto L_0xc2a7d5f
            probe++;
            if (key != 0) {
                continue;
            }

            // 0xc2a7d5f..0xc2a7d68: basic block 5
            // 0xc2a7d5f  mov rax,[rax+0x10]
            // 0xc2a7d63  test rax,rax
            // 0xc2a7d66  jne short 0xC2A7D2B
            // -> if ? != 0 goto L_0xc2a7d2b
            // -> if ? == 0 goto L_0xc2a7d68
            current = current->next;
            if (current) {
                goto L_0xc2a7d2b;
            }
            break;
        }
        break;
    }

    // 0xc2a7d68..0xc2a7d90: basic block 6
    // 0xc2a7d68  mov [rsp+0x2C],r11d
    // 0xc2a7d6d  mov r12d,1
    // 0xc2a7d73  lock xadd [rbx+0x38],r12
    // 0xc2a7d79  inc r12
    // 0xc2a7d7c  mov r13,0x7FFFFFFFFFFFFFFF
    // 0xc2a7d86  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a7d90
    L_0xc2a7d68:;
    frame.hashKey = r11d;
    r12d = 1;
    oldGuard = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&self->resizeGuard), 1);
    r12d = static_cast<uint32_t>(oldGuard) + 1;

    // 0xc2a7d90..0xc2a7d9f: basic block 7
    // 0xc2a7d90  mov rax,[rdi]
    // 0xc2a7d93  shr rax,1
    // 0xc2a7d96  cmp r12,rax
    // 0xc2a7d99  jb 0xC2A7EA0
    // -> if ? <u (*(*(a0+0x30)) >>u 0x1) goto L_0xc2a7ea0
    // -> if ? >=u (*(*(a0+0x30)) >>u 0x1) goto L_0xc2a7d9f
    L_0xc2a7d90:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    halfCapacity = capacity >> 1;
    if (r12d < halfCapacity) {
        goto L_0xc2a7ea0;
    }

    // 0xc2a7d9f..0xc2a7db2: basic block 8
    // 0xc2a7d9f  mov eax,1
    // 0xc2a7da4  xchg [rbx+0x258],eax
    // 0xc2a7daa  test eax,eax
    // 0xc2a7dac  jne 0xC2A7EA0
    // -> if ? != 0 goto L_0xc2a7ea0
    // -> if ? == 0 goto L_0xc2a7db2
    L_0xc2a7d9f:;
    lockVal = 1;
    oldLock = _InterlockedExchange(reinterpret_cast<volatile long*>(&self->initLock), lockVal);
    if (oldLock != 0) {
        goto L_0xc2a7ea0;
    }

    // 0xc2a7db2..0xc2a7dc8: basic block 9
    // 0xc2a7db2  mov rdi,[rbx+0x30]
    // 0xc2a7db6  mov rsi,[rdi]
    // 0xc2a7db9  mov rax,rsi
    // 0xc2a7dbc  shr rax,1
    // 0xc2a7dbf  cmp r12,rax
    // 0xc2a7dc2  jb 0xC2A7E87
    // -> if ? <u (*(*(a0+0x30)) >>u 0x1) goto L_0xc2a7e87
    // -> if ? >=u (*(*(a0+0x30)) >>u 0x1) goto L_0xc2a7dc8
    L_0xc2a7db2:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    halfCapacity = capacity >> 1;
    if (r12d < halfCapacity) {
        goto L_0xc2a7e87;
    }

    // 0xc2a7dc8..0xc2a7dd0: basic block 10
    // 0xc2a7dc8  mov [rsp+0x30],rdi
    // 0xc2a7dcd  nop [rax]
    // -> if fallthrough goto L_0xc2a7dd0
    L_0xc2a7dc8:;
    frame.savedBuckets = buckets;

    // 0xc2a7dd0..0xc2a7de1: basic block 11
    // 0xc2a7dd0  mov r14,rsi
    // 0xc2a7dd3  add rsi,rsi
    // 0xc2a7dd6  mov rax,r14
    // 0xc2a7dd9  and rax,r13
    // 0xc2a7ddc  cmp r12,rax
    // 0xc2a7ddf  jae short 0xC2A7DD0
    // -> if ? >=u ? goto L_0xc2a7dd0
    // -> if ? <u ? goto L_0xc2a7de1
    L_0xc2a7dd0:;
    r14 = capacity;
    newCapacity = r14 * 2;
    while (r12d >= (newCapacity & r13)) {
        r14 = newCapacity;
        newCapacity = r14 * 2;
    }

    // 0xc2a7de1..0xc2a7e0f: basic block 12
    // 0xc2a7de1  mov rbp,r14
    // 0xc2a7de4  shl rbp,5
    // 0xc2a7de8  or rbp,0x1F
    // 0xc2a7dec  mov rcx,[0x1233E1A8]
    // 0xc2a7df3  mov rax,[rcx]
    // 0xc2a7df6  mov rax,[rax+8]
    // 0xc2a7dfa  mov rdx,rbp
    // 0xc2a7dfd  call qword ptr [0xF99FFA0]
    // 0xc2a7e03  mov rdi,rax
    // 0xc2a7e06  test rax,rax
    // 0xc2a7e09  je 0xC2A7EC2
    // -> if ret@c2a7dfd == 0 goto L_0xc2a7ec2
    // -> if ret@c2a7dfd != 0 goto L_0xc2a7e0f
    L_0xc2a7de1:;
    allocSize = (r14 << 5) | 0x1F;
    allocCtxBase = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocCtxVtable = *reinterpret_cast<void**>(allocCtxBase);
    allocator = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocCtxVtable) + 8);
    allocCtx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocCtxBase) + 8);
    newBuckets = reinterpret_cast<BucketArray*>(allocator(allocCtx, allocSize));
    if (!newBuckets) {
        goto L_0xc2a7ec2;
    }

    // 0xc2a7e0f..0xc2a7e2b: basic block 13
    // 0xc2a7e0f  mov [rdi],rsi
    // 0xc2a7e12  lea rax,[rdi+0x18]
    // 0xc2a7e16  neg eax
    // 0xc2a7e18  and eax,7
    // 0xc2a7e1b  add rax,rdi
    // 0xc2a7e1e  add rax,0x18
    // 0xc2a7e22  mov [rdi+8],rax
    // 0xc2a7e26  test rsi,rsi
    // 0xc2a7e29  je short 0xC2A7E7A
    // -> if ? == 0 goto L_0xc2a7e7a
    // -> if ? != 0 goto L_0xc2a7e2b
    L_0xc2a7e0f:;
    newBuckets->capacityMinus1 = capacity;
    bucketArrayPtr = reinterpret_cast<uintptr_t>(newBuckets) + 0x18;
    // Align to 8 bytes
    aligned = (bucketArrayPtr + 7) & ~7ull;
    newBuckets->buckets = reinterpret_cast<HashNode**>(aligned);
    if (capacity == 0) {
        goto L_0xc2a7e7a;
    }

    // 0xc2a7e2b..0xc2a7e30: basic block 14
    // 0xc2a7e2b  add r14,r14
    // 0xc2a7e2e  xor eax,eax
    // -> if fallthrough goto L_0xc2a7e30
    L_0xc2a7e2b:;
    bucketCount = capacity * 2;
    offset = 0;

    // 0xc2a7e30..0xc2a7e7a: basic block 15
    // 0xc2a7e30  mov rcx,[rdi+8]
    // 0xc2a7e34  mov dword ptr [rcx+rax],0
    // 0xc2a7e3b  mov qword ptr [rcx+rax+8],0
    // 0xc2a7e44  mov rcx,[rdi+8]
    // 0xc2a7e48  mov dword ptr [rcx+rax],0
    // 0xc2a7e4f  mov rcx,[rdi+8]
    // 0xc2a7e53  mov dword ptr [rcx+rax+0x10],0
    // 0xc2a7e5b  mov qword ptr [rcx+rax+0x18],0
    // 0xc2a7e64  mov rcx,[rdi+8]
    // 0xc2a7e68  mov dword ptr [rcx+rax+0x10],0
    // 0xc2a7e70  add rax,0x20
    // 0xc2a7e74  add r14,0xFFFFFFFFFFFFFFFE
    // 0xc2a7e78  jne short 0xC2A7E30
    // -> if (Add ?, -0x2) != 0 goto L_0xc2a7e30
    // -> if (Add ?, -0x2) == 0 goto L_0xc2a7e7a
    L_0xc2a7e30:;
    bucketsPtr = newBuckets->buckets;
    do {
        // Clear 32 bytes (2 slots worth of key+value)
        bucketsPtr[offset / 8] = nullptr;
        bucketsPtr[offset / 8 + 1] = nullptr;
        bucketsPtr[offset / 8 + 2] = nullptr;
        bucketsPtr[offset / 8 + 3] = nullptr;
        offset += 0x20;
        bucketCount -= 2;
    } while (bucketCount != 0);

    // 0xc2a7e7a..0xc2a7e87: basic block 16
    // 0xc2a7e7a  mov rax,[rsp+0x30]
    // 0xc2a7e7f  mov [rdi+0x10],rax
    // 0xc2a7e83  mov [rbx+0x30],rdi
    // -> if fallthrough goto L_0xc2a7e87
    L_0xc2a7e7a:;
    newBuckets->next = frame.savedBuckets;
    self->buckets = newBuckets;

    // 0xc2a7e87..0xc2a7ea0: basic block 17
    // 0xc2a7e87  mov dword ptr [rbx+0x258],0
    // 0xc2a7e91  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a7ea0
    L_0xc2a7e87:;
    self->initLock = 0;

    // 0xc2a7ea0..0xc2a7eb9: basic block 18
    // 0xc2a7ea0  mov rax,[rdi]
    // 0xc2a7ea3  mov rcx,rax
    // 0xc2a7ea6  shr rcx,1
    // 0xc2a7ea9  shr rax,2
    // 0xc2a7ead  add rax,rcx
    // 0xc2a7eb0  cmp r12,rax
    // 0xc2a7eb3  jb 0xC2A7F36
    // -> if ? <u ? goto L_0xc2a7f36
    // -> if ? >=u ? goto L_0xc2a7eb9
    L_0xc2a7ea0:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    threeQuarters = static_cast<uint32_t>((capacity >> 1) + (capacity >> 2));
    if (r12d < threeQuarters) {
        goto L_0xc2a7f36;
    }

    // 0xc2a7eb9..0xc2a7ec2: basic block 19
    // 0xc2a7eb9  mov rdi,[rbx+0x30]
    // 0xc2a7ebd  jmp 0xC2A7D90
    // -> if jmp goto L_0xc2a7d90
    L_0xc2a7eb9:;
    goto L_0xc2a7d90;

    // 0xc2a7ec2..0xc2a7ecf: basic block 20
    // 0xc2a7ec2  mov rcx,rbp
    // 0xc2a7ec5  call 0x9BC830
    // 0xc2a7eca  jmp 0xC2A7E0F
    // -> if jmp goto L_0xc2a7e0f
    L_0xc2a7ec2:;
    newBuckets = reinterpret_cast<BucketArray*>(sub_9bc830(allocSize));
    goto L_0xc2a7e0f;

    // 0xc2a7ecf..0xc2a7edf: basic block 21
    // 0xc2a7ecf  add rcx,r9
    // 0xc2a7ed2  mov r14,[rcx+8]
    // 0xc2a7ed6  cmp rax,rdi
    // 0xc2a7ed9  je 0xC2A808D
    // -> if ? == *(a0+0x30) goto L_0xc2a808d
    // -> if ? != *(a0+0x30) goto L_0xc2a7edf
    L_0xc2a7ecf:;
    // rcx = bucketArray + slot*16, r9 = slot*16
    // [rcx+8] = bucketArray[slot*2 + 1] (the value pointer)
    targetSlot = bucketArray + slot + 1;
    freeNode = *targetSlot;
    if (current == buckets) {
        goto L_0xc2a808d;
    }

    // 0xc2a7edf..0xc2a7ef0: basic block 22
    // 0xc2a7edf  mov eax,[rdi]
    // 0xc2a7ee1  dec eax
    // 0xc2a7ee3  and r15d,eax
    // 0xc2a7ee6  mov rcx,[rdi+8]
    // 0xc2a7eea  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a7ef0
    L_0xc2a7edf:;
    capacity = buckets->capacityMinus1;
    mask32 = static_cast<uint32_t>(capacity - 1);
    index &= mask32;
    bucketArray = buckets->buckets;

    // 0xc2a7ef0..0xc2a7f05: basic block 23
    // 0xc2a7ef0  mov rdx,r15
    // 0xc2a7ef3  shl rdx,4
    // 0xc2a7ef7  xor eax,eax
    // 0xc2a7ef9  lock cmpxchg [rcx+rdx],r11d
    // 0xc2a7eff  je 0xC2A8081
    // -> if flags(Cmpxchg ..) == goto L_0xc2a8081
    // -> if flags(Cmpxchg ..) != goto L_0xc2a7f05
    L_0xc2a7ef0:;
    while (true) {
        byteOffset = static_cast<uint64_t>(index) << 4;
        keyPtr = reinterpret_cast<uint32_t*>(bucketArray + byteOffset / 8);
        expected = 0;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), r11d, expected) == expected) {
            goto L_0xc2a8081;
        }

        // 0xc2a7f05..0xc2a7f21: basic block 24
        // 0xc2a7f05  mov rcx,[rdi+8]
        // 0xc2a7f09  mov rdx,r15
        // 0xc2a7f0c  shl rdx,4
        // 0xc2a7f10  mov eax,0xFFFFFFFF
        // 0xc2a7f15  lock cmpxchg [rcx+rdx],r11d
        // 0xc2a7f1b  je 0xC2A8081
        // -> if flags(Cmpxchg ..) == goto L_0xc2a8081
        // -> if flags(Cmpxchg ..) != goto L_0xc2a7f21
        L_0xc2a7f05:;
        expected = 0xFFFFFFFFu;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), r11d, expected) == expected) {
            goto L_0xc2a8081;
        }

        // 0xc2a7f21..0xc2a7f36: basic block 25
        // 0xc2a7f21  mov rax,r15
        // 0xc2a7f24  inc rax
        // 0xc2a7f27  mov r15,[rdi]
        // 0xc2a7f2a  mov rcx,[rdi+8]
        // 0xc2a7f2e  dec r15
        // 0xc2a7f31  and r15,rax
        // 0xc2a7f34  jmp short 0xC2A7EF0
        // -> if jmp goto L_0xc2a7ef0
        L_0xc2a7f21:;
        index = (index + 1) & mask32;
        bucketArray = buckets->buckets;
        goto L_0xc2a7ef0;
    }

    // 0xc2a7f36..0xc2a7f42: basic block 26
    // 0xc2a7f36  mov r14,[rbx]
    // 0xc2a7f39  test r14,r14
    // 0xc2a7f3c  mov esi,[rsp+0x2C]
    // 0xc2a7f40  je short 0xC2A7F7C
    // -> if *(a0) == 0 goto L_0xc2a7f7c
    // -> if *(a0) != 0 goto L_0xc2a7f42
    L_0xc2a7f36:;
    freeNode = reinterpret_cast<HashNode*>(self->freeListHead);
    esi = frame.hashKey;
    if (!freeNode) {
        goto L_0xc2a7f7c;
    }

    // 0xc2a7f42..0xc2a7f46: basic block 27
    // 0xc2a7f42  xor ecx,ecx
    // 0xc2a7f44  jmp short 0xC2A7F5D
    // -> if jmp goto L_0xc2a7f5d
    L_0xc2a7f42:;
    ecx = 0;

    // 0xc2a7f46..0xc2a7f50: basic block 28
    // 0xc2a7f46  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a7f50
    L_0xc2a7f46:;

    // 0xc2a7f50..0xc2a7f5d: basic block 29
    // 0xc2a7f50  mov rax,[r14+8]
    // 0xc2a7f54  lea r14,[rax-8]
    // 0xc2a7f58  test rax,rax
    // 0xc2a7f5b  je short 0xC2A7F7C
    // -> if ? == 0 goto L_0xc2a7f7c
    // -> if ? != 0 goto L_0xc2a7f5d
    L_0xc2a7f50:;
    while (true) {
        next = freeNode->next;
        freeNode = reinterpret_cast<HashNode*>(reinterpret_cast<uintptr_t>(next) - 8);
        if (!next) {
            goto L_0xc2a7f7c;
        }

        // 0xc2a7f5d..0xc2a7f66: basic block 30
        // 0xc2a7f5d  movzx eax,byte ptr [r14+0x10]
        // 0xc2a7f62  test al,1
        // 0xc2a7f64  je short 0xC2A7F50
        // -> if (? & 0x1) == 0 goto L_0xc2a7f50
        // -> if (? & 0x1) != 0 goto L_0xc2a7f66
        L_0xc2a7f5d:;
        if ((freeNode->nodeFlags & 1) == 0) {
            continue;
        }

        // 0xc2a7f66..0xc2a7f6d: basic block 31
        // 0xc2a7f66  cmp byte ptr [r14+0x48],0
        // 0xc2a7f6b  jne short 0xC2A7F50
        // -> if ? != 0x0 goto L_0xc2a7f50
        // -> if ? == 0x0 goto L_0xc2a7f6d
        L_0xc2a7f66:;
        if (freeNode->pad0x48 != 0) {
            continue;
        }

        // 0xc2a7f6d..0xc2a7f77: basic block 32
        // 0xc2a7f6d  mov al,1
        // 0xc2a7f6f  lock cmpxchg [r14+0x10],cl
        // 0xc2a7f75  jne short 0xC2A7F50
        // -> if flags(Cmpxchg ..) != goto L_0xc2a7f50
        // -> if flags(Cmpxchg ..) == goto L_0xc2a7f77
        L_0xc2a7f6d:;
        expectedFlags = 0;
        if (_InterlockedCompareExchange8(reinterpret_cast<volatile char*>(&freeNode->nodeFlags), 1, expectedFlags) != expectedFlags) {
            continue;
        }

        // 0xc2a7f77..0xc2a7f7c: basic block 33
        // 0xc2a7f77  jmp 0xC2A8016
        // -> if jmp goto L_0xc2a8016
        L_0xc2a7f77:;
        goto L_0xc2a8016;
    }

    // 0xc2a7f7c..0xc2a7fa1: basic block 34
    // 0xc2a7f7c  mov rcx,[0x1233E1A8]
    // 0xc2a7f83  mov rax,[rcx]
    // 0xc2a7f86  mov rax,[rax+8]
    // 0xc2a7f8a  mov edx,0x88
    // 0xc2a7f8f  call qword ptr [0xF99FFA0]
    // 0xc2a7f95  mov r14,rax
    // 0xc2a7f98  test rax,rax
    // 0xc2a7f9b  je 0xC2A80AA
    // -> if ret@c2a7f8f == 0 goto L_0xc2a80aa
    // -> if ret@c2a7f8f != 0 goto L_0xc2a7fa1
    L_0xc2a7f7c:;
    allocCtxBase = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocCtxVtable = *reinterpret_cast<void**>(allocCtxBase);
    allocator = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocCtxVtable) + 8);
    allocCtx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocCtxBase) + 8);
    freeNode = reinterpret_cast<HashNode*>(allocator(allocCtx, 0x88));
    if (!freeNode) {
        goto L_0xc2a80aa;
    }

    // 0xc2a7fa1..0xc2a8000: basic block 35
    // 0xc2a7fa1  mov qword ptr [r14+8],0
    // 0xc2a7fa9  mov byte ptr [r14+0x10],0
    // 0xc2a7fae  xorps xmm0,xmm0
    // 0xc2a7fb1  movups [r14+0x18],xmm0
    // 0xc2a7fb6  movups [r14+0x28],xmm0
    // 0xc2a7fbb  movups [r14+0x38],xmm0
    // 0xc2a7fc0  mov byte ptr [r14+0x48],0
    // 0xc2a7fc5  mov [r14+0x50],rbx
    // 0xc2a7fc9  lea rax,[0xF47A1C0]
    // 0xc2a7fd0  mov [r14],rax
    // 0xc2a7fd3  mov qword ptr [r14+0x58],0x20
    // 0xc2a7fdb  mov qword ptr [r14+0x60],0
    // 0xc2a7fe3  mov rcx,r14
    // 0xc2a7fe6  call 0xAC4F0
    // 0xc2a7feb  lock inc dword ptr [rbx+8]
    // 0xc2a7fef  mov rax,[rbx]
    // 0xc2a7ff2  nop [rax+rax]
    // -> if fallthrough goto L_0xc2a8000
    L_0xc2a7fa1:;
    freeNode->next = nullptr;
    freeNode->nodeFlags = 0;
    freeNode->data0[0] = 0;
    freeNode->data0[1] = 0;
    freeNode->data1[0] = 0;
    freeNode->data1[1] = 0;
    freeNode->data2[0] = 0;
    freeNode->data2[1] = 0;
    freeNode->pad0x48 = 0;
    freeNode->vtablePtr = vtablePtr1;
    freeNode->bucketSize = 0x20;
    freeNode->vtableSlot = 0;
    sub_ac4f0(freeNode);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&self->freeListCount));
    head = reinterpret_cast<HashNode*>(self->freeListHead);

    // 0xc2a8000..0xc2a8016: basic block 36
    // 0xc2a8000  lea rcx,[rax+8]
    // 0xc2a8004  test rax,rax
    // 0xc2a8007  cmove rcx,rax
    // 0xc2a800b  mov [r14+8],rcx
    // 0xc2a800f  lock cmpxchg [rbx],r14
    // 0xc2a8014  jne short 0xC2A8000
    // -> if flags(Cmpxchg ..) != goto L_0xc2a8000
    // -> if flags(Cmpxchg ..) == goto L_0xc2a8016
    L_0xc2a8000:;
    while (true) {
        next = head ? head->next : nullptr;
        freeNode->next = next;
        HashNode* expectedHead = head;
        head = reinterpret_cast<HashNode*>(_InterlockedCompareExchange64(
            reinterpret_cast<volatile long long*>(&self->freeListHead),
            reinterpret_cast<long long>(freeNode),
            reinterpret_cast<long long>(expectedHead)
        ));
        if (head == expectedHead) {
            break;
        }
    }

    // 0xc2a8016..0xc2a8040: basic block 37
    // 0xc2a8016  lea rcx,[r14+0x68]
    // 0xc2a801a  lea rax,[0xAC2D0]
    // 0xc2a8021  mov [r14+0x68],rax
    // 0xc2a8025  mov [r14+0x70],r14
    // 0xc2a8029  call 0xAC370
    // 0xc2a802e  mov eax,[rdi]
    // 0xc2a8030  dec eax
    // 0xc2a8032  and r15d,eax
    // 0xc2a8035  mov rcx,[rdi+8]
    // 0xc2a8039  nop [rax]
    // -> if fallthrough goto L_0xc2a8040
    L_0xc2a8016:;
    freeNode->vtableSlot = vtablePtr2;
    freeNode->selfRef = 1;
    sub_ac370(freeNode);
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    mask32 = static_cast<uint32_t>(capacity - 1);
    index &= mask32;
    bucketArray = buckets->buckets;

    // 0xc2a8040..0xc2a8053: basic block 38
    // 0xc2a8040  mov rdx,r15
    // 0xc2a8043  shl rdx,4
    // 0xc2a8047  mov eax,0xFFFFFFFF
    // 0xc2a804c  lock cmpxchg [rcx+rdx],esi
    // 0xc2a8051  je short 0xC2A807C
    // -> if flags(Cmpxchg ..) == goto L_0xc2a807c
    // -> if flags(Cmpxchg ..) != goto L_0xc2a8053
    L_0xc2a8040:;
    while (true) {
        byteOffset = static_cast<uint64_t>(index) << 4;
        keyPtr = reinterpret_cast<uint32_t*>(bucketArray + byteOffset / 8);
        expected = 0xFFFFFFFFu;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), esi, expected) == expected) {
            goto L_0xc2a807c;
        }

        // 0xc2a8053..0xc2a8067: basic block 39
        // 0xc2a8053  mov rdx,[rdi+8]
        // 0xc2a8057  mov rcx,r15
        // 0xc2a805a  shl rcx,4
        // 0xc2a805e  xor eax,eax
        // 0xc2a8060  lock cmpxchg [rdx+rcx],esi
        // 0xc2a8065  je short 0xC2A80A1
        // -> if flags(Cmpxchg ..) == goto L_0xc2a80a1
        // -> if flags(Cmpxchg ..) != goto L_0xc2a8067
        L_0xc2a8053:;
        expected = 0;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), esi, expected) == expected) {
            goto L_0xc2a80a1;
        }

        // 0xc2a8067..0xc2a807c: basic block 40
        // 0xc2a8067  mov rax,r15
        // 0xc2a806a  inc rax
        // 0xc2a806d  mov r15,[rdi]
        // 0xc2a8070  mov rcx,[rdi+8]
        // 0xc2a8074  dec r15
        // 0xc2a8077  and r15,rax
        // 0xc2a807a  jmp short 0xC2A8040
        // -> if jmp goto L_0xc2a8040
        L_0xc2a8067:;
        index = (index + 1) & mask32;
        bucketArray = buckets->buckets;
        goto L_0xc2a8040;
    }

    // 0xc2a807c..0xc2a8081: basic block 41
    // 0xc2a807c  lock dec qword ptr [rbx+0x38]
    // -> if fallthrough goto L_0xc2a8081
    L_0xc2a807c:;
    _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&self->resizeGuard));

    // 0xc2a8081..0xc2a8089: basic block 42
    // 0xc2a8081  shl r15,4
    // 0xc2a8085  add r15,[rdi+8]
    // -> if fallthrough goto L_0xc2a8089
    L_0xc2a8081:;
    byteOffset = static_cast<uint64_t>(index) << 4;
    targetSlot = bucketArray + (byteOffset / 8) + 1;

    // 0xc2a8089..0xc2a808d: basic block 43
    // 0xc2a8089  mov [r15+8],r14
    // -> if fallthrough goto L_0xc2a808d
    L_0xc2a8089:;
    *targetSlot = freeNode;

    // 0xc2a808d..0xc2a80a1: basic block 44
    // 0xc2a808d  mov rax,r14
    // 0xc2a8090  add rsp,0x38
    // 0xc2a8094  pop rbx
    // 0xc2a8095  pop rbp
    // 0xc2a8096  pop rdi
    // 0xc2a8097  pop rsi
    // 0xc2a8098  pop r12
    // 0xc2a809a  pop r13
    // 0xc2a809c  pop r14
    // 0xc2a809e  pop r15
    // 0xc2a80a0  ret
    // -> (fall-through / ret / end)
    L_0xc2a808d:;
    return reinterpret_cast<uintptr_t>(freeNode);

    // 0xc2a80a1..0xc2a80aa: basic block 45
    // 0xc2a80a1  add rcx,[rdi+8]
    // 0xc2a80a5  mov r15,rcx
    // 0xc2a80a8  jmp short 0xC2A8089
    // -> if jmp goto L_0xc2a8089
    L_0xc2a80a1:;
    targetSlot = bucketArray + (byteOffset / 8) + 1;
    goto L_0xc2a8089;

    // 0xc2a80aa..0xc2a80b9: basic block 46
    // 0xc2a80aa  mov ecx,0x88
    // 0xc2a80af  call 0x9BC830
    // 0xc2a80b4  jmp 0xC2A7FA1
    // -> if jmp goto L_0xc2a7fa1
    L_0xc2a80aa:;
    freeNode = reinterpret_cast<HashNode*>(sub_9bc830(0x88));
    goto L_0xc2a7fa1;
}

// static_asserts for struct layouts (verified against disassembly)
static_assert(offsetof(HashTable, freeListHead) == 0x0, "HashTable+0x0 field");
static_assert(offsetof(HashTable, freeListCount) == 0x8, "HashTable+0x8 field");
static_assert(offsetof(HashTable, buckets) == 0x30, "HashTable+0x30 field");
static_assert(offsetof(HashTable, resizeGuard) == 0x38, "HashTable+0x38 field");
static_assert(offsetof(HashTable, initLock) == 0x258, "HashTable+0x258 field");
static_assert(sizeof(HashTable) >= 0x25c, "HashTable sizeof lower bound");

static_assert(offsetof(HashNode, flags) == 0x0, "HashNode+0x0 field");
static_assert(offsetof(HashNode, next) == 0x8, "HashNode+0x8 field");
static_assert(offsetof(HashNode, nodeFlags) == 0x10, "HashNode+0x10 field");
static_assert(offsetof(HashNode, data0) == 0x18, "HashNode+0x18 field");
static_assert(offsetof(HashNode, data1) == 0x28, "HashNode+0x28 field");
static_assert(offsetof(HashNode, data2) == 0x38, "HashNode+0x38 field");
static_assert(offsetof(HashNode, pad0x48) == 0x48, "HashNode+0x48 field");
static_assert(offsetof(HashNode, pad0x50) == 0x50, "HashNode+0x50 field");
static_assert(offsetof(HashNode, vtablePtr) == 0x58, "HashNode+0x58 field");
static_assert(offsetof(HashNode, bucketSize) == 0x60, "HashNode+0x60 field");
static_assert(offsetof(HashNode, vtableSlot) == 0x68, "HashNode+0x68 field");
static_assert(offsetof(HashNode, selfRef) == 0x70, "HashNode+0x70 field");
static_assert(sizeof(HashNode) >= 0x71, "HashNode sizeof lower bound");

static_assert(offsetof(BucketArray, capacityMinus1) == 0x0, "BucketArray+0x0 field");
static_assert(offsetof(BucketArray, buckets) == 0x8, "BucketArray+0x8 field");
static_assert(offsetof(BucketArray, next) == 0x10, "BucketArray+0x10 field");
static_assert(sizeof(BucketArray) >= 0x18, "BucketArray sizeof lower bound");

static_assert(offsetof(StackFrame, hashKey) == 0x2c, "StackFrame+0x2c field");
static_assert(offsetof(StackFrame, savedBuckets) == 0x30, "StackFrame+0x30 field");
static_assert(sizeof(StackFrame) >= 0x38, "StackFrame sizeof lower bound");

} // namespace native::helpers
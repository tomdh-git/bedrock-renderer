# sub_c2a7ce0 0xc2a7ce0 size 0x3d9

## Identity
- RVA: 0xc2a7ce0, size 0x3d9 bytes ([0xc2a7ce0, 0xc2a80b9)), depth 0, milestone 7, region helpers.
- Root: added 0xc2a7ce0. Callees in lift set: 0xac370,0xac4f0. Callees outside set: 0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_c2a7ce0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c2a7ce0(sub_c2a7ce0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc2a7ce0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc2a7ce0, 0xc2a80b9))

0xc2a7ce0..0xc2a80b9: whole function (scaffold placeholder; split into phases during the lift).
  0xc2a7ce0  push r15
  0xc2a7ce2  push r14
  0xc2a7ce4  push r13
  0xc2a7ce6  push r12
  0xc2a7ce8  push rsi
  0xc2a7ce9  push rdi
  0xc2a7cea  push rbp
  0xc2a7ceb  push rbx
  0xc2a7cec  sub rsp,0x38
  0xc2a7cf0  mov rbx,rcx
  0xc2a7cf3  call qword ptr [0xF9A6FF0]
  0xc2a7cf9  mov r11d,eax
  0xc2a7cfc  shr eax,0x10
  0xc2a7cff  xor eax,r11d
  0xc2a7d02  imul eax,0x85EBCA6B
  0xc2a7d08  mov ecx,eax
  0xc2a7d0a  shr ecx,0xD
  0xc2a7d0d  xor ecx,eax
  0xc2a7d0f  imul eax,ecx,0xC2B2AE35
  0xc2a7d15  mov r15d,eax
  0xc2a7d18  shr r15d,0x10
  0xc2a7d1c  xor r15d,eax
  0xc2a7d1f  mov rdi,[rbx+0x30]
  0xc2a7d23  test rdi,rdi
  0xc2a7d26  je short 0xC2A7D68
  0xc2a7d28  mov rax,rdi
  0xc2a7d2b  mov rdx,[rax]
  0xc2a7d2e  mov rcx,[rax+8]
  0xc2a7d32  dec rdx
  0xc2a7d35  mov r8,r15
  0xc2a7d38  nop [rax+rax]
  0xc2a7d40  and r8,rdx
  0xc2a7d43  mov r9,r8
  0xc2a7d46  shl r9,4
  0xc2a7d4a  mov r10d,[rcx+r9]
  0xc2a7d4e  cmp r10d,r11d
  0xc2a7d51  je 0xC2A7ECF
  0xc2a7d57  inc r8
  0xc2a7d5a  test r10d,r10d
  0xc2a7d5d  jne short 0xC2A7D40
  0xc2a7d5f  mov rax,[rax+0x10]
  0xc2a7d63  test rax,rax
  0xc2a7d66  jne short 0xC2A7D2B
  0xc2a7d68  mov [rsp+0x2C],r11d
  0xc2a7d6d  mov r12d,1
  0xc2a7d73  lock xadd [rbx+0x38],r12
  0xc2a7d79  inc r12
  0xc2a7d7c  mov r13,0x7FFFFFFFFFFFFFFF
  0xc2a7d86  nop [rax+rax]
  0xc2a7d90  mov rax,[rdi]
  0xc2a7d93  shr rax,1
  0xc2a7d96  cmp r12,rax
  0xc2a7d99  jb 0xC2A7EA0
  0xc2a7d9f  mov eax,1
  0xc2a7da4  xchg [rbx+0x258],eax
  0xc2a7daa  test eax,eax
  0xc2a7dac  jne 0xC2A7EA0
  0xc2a7db2  mov rdi,[rbx+0x30]
  0xc2a7db6  mov rsi,[rdi]
  0xc2a7db9  mov rax,rsi
  0xc2a7dbc  shr rax,1
  0xc2a7dbf  cmp r12,rax
  0xc2a7dc2  jb 0xC2A7E87
  0xc2a7dc8  mov [rsp+0x30],rdi
  0xc2a7dcd  nop [rax]
  0xc2a7dd0  mov r14,rsi
  0xc2a7dd3  add rsi,rsi
  0xc2a7dd6  mov rax,r14
  0xc2a7dd9  and rax,r13
  0xc2a7ddc  cmp r12,rax
  0xc2a7ddf  jae short 0xC2A7DD0
  0xc2a7de1  mov rbp,r14
  0xc2a7de4  shl rbp,5
  0xc2a7de8  or rbp,0x1F
  0xc2a7dec  mov rcx,[0x1233E1A8]
  0xc2a7df3  mov rax,[rcx]
  0xc2a7df6  mov rax,[rax+8]
  0xc2a7dfa  mov rdx,rbp
  0xc2a7dfd  call qword ptr [0xF99FFA0]
  0xc2a7e03  mov rdi,rax
  0xc2a7e06  test rax,rax
  0xc2a7e09  je 0xC2A7EC2
  0xc2a7e0f  mov [rdi],rsi
  0xc2a7e12  lea rax,[rdi+0x18]
  0xc2a7e16  neg eax
  0xc2a7e18  and eax,7
  0xc2a7e1b  add rax,rdi
  0xc2a7e1e  add rax,0x18
  0xc2a7e22  mov [rdi+8],rax
  0xc2a7e26  test rsi,rsi
  0xc2a7e29  je short 0xC2A7E7A
  0xc2a7e2b  add r14,r14
  0xc2a7e2e  xor eax,eax
  0xc2a7e30  mov rcx,[rdi+8]
  0xc2a7e34  mov dword ptr [rcx+rax],0
  0xc2a7e3b  mov qword ptr [rcx+rax+8],0
  0xc2a7e44  mov rcx,[rdi+8]
  0xc2a7e48  mov dword ptr [rcx+rax],0
  0xc2a7e4f  mov rcx,[rdi+8]
  0xc2a7e53  mov dword ptr [rcx+rax+0x10],0
  0xc2a7e5b  mov qword ptr [rcx+rax+0x18],0
  0xc2a7e64  mov rcx,[rdi+8]
  0xc2a7e68  mov dword ptr [rcx+rax+0x10],0
  0xc2a7e70  add rax,0x20
  0xc2a7e74  add r14,0xFFFFFFFFFFFFFFFE
  0xc2a7e78  jne short 0xC2A7E30
  0xc2a7e7a  mov rax,[rsp+0x30]
  0xc2a7e7f  mov [rdi+0x10],rax
  0xc2a7e83  mov [rbx+0x30],rdi
  0xc2a7e87  mov dword ptr [rbx+0x258],0
  0xc2a7e91  nop [rax+rax]
  0xc2a7ea0  mov rax,[rdi]
  0xc2a7ea3  mov rcx,rax
  0xc2a7ea6  shr rcx,1
  0xc2a7ea9  shr rax,2
  0xc2a7ead  add rax,rcx
  0xc2a7eb0  cmp r12,rax
  0xc2a7eb3  jb 0xC2A7F36
  0xc2a7eb9  mov rdi,[rbx+0x30]
  0xc2a7ebd  jmp 0xC2A7D90
  0xc2a7ec2  mov rcx,rbp
  0xc2a7ec5  call 0x9BC830
  0xc2a7eca  jmp 0xC2A7E0F
  0xc2a7ecf  add rcx,r9
  0xc2a7ed2  mov r14,[rcx+8]
  0xc2a7ed6  cmp rax,rdi
  0xc2a7ed9  je 0xC2A808D
  0xc2a7edf  mov eax,[rdi]
  0xc2a7ee1  dec eax
  0xc2a7ee3  and r15d,eax
  0xc2a7ee6  mov rcx,[rdi+8]
  0xc2a7eea  nop [rax+rax]
  0xc2a7ef0  mov rdx,r15
  0xc2a7ef3  shl rdx,4
  0xc2a7ef7  xor eax,eax
  0xc2a7ef9  lock cmpxchg [rcx+rdx],r11d
  0xc2a7eff  je 0xC2A8081
  0xc2a7f05  mov rcx,[rdi+8]
  0xc2a7f09  mov rdx,r15
  0xc2a7f0c  shl rdx,4
  0xc2a7f10  mov eax,0xFFFFFFFF
  0xc2a7f15  lock cmpxchg [rcx+rdx],r11d
  0xc2a7f1b  je 0xC2A8081
  0xc2a7f21  mov rax,r15
  0xc2a7f24  inc rax
  0xc2a7f27  mov r15,[rdi]
  0xc2a7f2a  mov rcx,[rdi+8]
  0xc2a7f2e  dec r15
  0xc2a7f31  and r15,rax
  0xc2a7f34  jmp short 0xC2A7EF0
  0xc2a7f36  mov r14,[rbx]
  0xc2a7f39  test r14,r14
  0xc2a7f3c  mov esi,[rsp+0x2C]
  0xc2a7f40  je short 0xC2A7F7C
  0xc2a7f42  xor ecx,ecx
  0xc2a7f44  jmp short 0xC2A7F5D
  0xc2a7f46  nop [rax+rax]
  0xc2a7f50  mov rax,[r14+8]
  0xc2a7f54  lea r14,[rax-8]
  0xc2a7f58  test rax,rax
  0xc2a7f5b  je short 0xC2A7F7C
  0xc2a7f5d  movzx eax,byte ptr [r14+0x10]
  0xc2a7f62  test al,1
  0xc2a7f64  je short 0xC2A7F50
  0xc2a7f66  cmp byte ptr [r14+0x48],0
  0xc2a7f6b  jne short 0xC2A7F50
  0xc2a7f6d  mov al,1
  0xc2a7f6f  lock cmpxchg [r14+0x10],cl
  0xc2a7f75  jne short 0xC2A7F50
  0xc2a7f77  jmp 0xC2A8016
  0xc2a7f7c  mov rcx,[0x1233E1A8]
  0xc2a7f83  mov rax,[rcx]
  0xc2a7f86  mov rax,[rax+8]
  0xc2a7f8a  mov edx,0x88
  0xc2a7f8f  call qword ptr [0xF99FFA0]
  0xc2a7f95  mov r14,rax
  0xc2a7f98  test rax,rax
  0xc2a7f9b  je 0xC2A80AA
  0xc2a7fa1  mov qword ptr [r14+8],0
  0xc2a7fa9  mov byte ptr [r14+0x10],0
  0xc2a7fae  xorps xmm0,xmm0
  0xc2a7fb1  movups [r14+0x18],xmm0
  0xc2a7fb6  movups [r14+0x28],xmm0
  0xc2a7fbb  movups [r14+0x38],xmm0
  0xc2a7fc0  mov byte ptr [r14+0x48],0
  0xc2a7fc5  mov [r14+0x50],rbx
  0xc2a7fc9  lea rax,[0xF47A1C0]
  0xc2a7fd0  mov [r14],rax
  0xc2a7fd3  mov qword ptr [r14+0x58],0x20
  0xc2a7fdb  mov qword ptr [r14+0x60],0
  0xc2a7fe3  mov rcx,r14
  0xc2a7fe6  call 0xAC4F0
  0xc2a7feb  lock inc dword ptr [rbx+8]
  0xc2a7fef  mov rax,[rbx]
  0xc2a7ff2  nop [rax+rax]
  0xc2a8000  lea rcx,[rax+8]
  0xc2a8004  test rax,rax
  0xc2a8007  cmove rcx,rax
  0xc2a800b  mov [r14+8],rcx
  0xc2a800f  lock cmpxchg [rbx],r14
  0xc2a8014  jne short 0xC2A8000
  0xc2a8016  lea rcx,[r14+0x68]
  0xc2a801a  lea rax,[0xAC2D0]
  0xc2a8021  mov [r14+0x68],rax
  0xc2a8025  mov [r14+0x70],r14
  0xc2a8029  call 0xAC370
  0xc2a802e  mov eax,[rdi]
  0xc2a8030  dec eax
  0xc2a8032  and r15d,eax
  0xc2a8035  mov rcx,[rdi+8]
  0xc2a8039  nop [rax]
  0xc2a8040  mov rdx,r15
  0xc2a8043  shl rdx,4
  0xc2a8047  mov eax,0xFFFFFFFF
  0xc2a804c  lock cmpxchg [rcx+rdx],esi
  0xc2a8051  je short 0xC2A807C
  0xc2a8053  mov rdx,[rdi+8]
  0xc2a8057  mov rcx,r15
  0xc2a805a  shl rcx,4
  0xc2a805e  xor eax,eax
  0xc2a8060  lock cmpxchg [rdx+rcx],esi
  0xc2a8065  je short 0xC2A80A1
  0xc2a8067  mov rax,r15
  0xc2a806a  inc rax
  0xc2a806d  mov r15,[rdi]
  0xc2a8070  mov rcx,[rdi+8]
  0xc2a8074  dec r15
  0xc2a8077  and r15,rax
  0xc2a807a  jmp short 0xC2A8040
  0xc2a807c  lock dec qword ptr [rbx+0x38]
  0xc2a8081  shl r15,4
  0xc2a8085  add r15,[rdi+8]
  0xc2a8089  mov [r15+8],r14
  0xc2a808d  mov rax,r14
  0xc2a8090  add rsp,0x38
  0xc2a8094  pop rbx
  0xc2a8095  pop rbp
  0xc2a8096  pop rdi
  0xc2a8097  pop rsi
  0xc2a8098  pop r12
  0xc2a809a  pop r13
  0xc2a809c  pop r14
  0xc2a809e  pop r15
  0xc2a80a0  ret
  0xc2a80a1  add rcx,[rdi+8]
  0xc2a80a5  mov r15,rcx
  0xc2a80a8  jmp short 0xC2A8089
  0xc2a80aa  mov ecx,0x88
  0xc2a80af  call 0x9BC830
  0xc2a80b4  jmp 0xC2A7FA1

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x258 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc2a7cf3 (indirect via 0xF9A6FF0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A6FF0]` [[V]]
- 0xc2a7dfd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2a7ec5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xc2a7f8f (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2a7fe6 (sub_ac4f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xAC4F0` [[V]]
- 0xc2a8029 (sub_ac370) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xAC370` [[V]]
- 0xc2a80af (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c2a7ce0(sub_c2a7ce0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc2a7ce0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc2a7cf3  call qword ptr [0xF9A6FF0]
0xc2a7dfd  call qword ptr [0xF99FFA0]
0xc2a7ec5  call 0x9BC830
0xc2a7f8f  call qword ptr [0xF99FFA0]
0xc2a7fe6  call 0xAC4F0
0xc2a8029  call 0xAC370
0xc2a80af  call 0x9BC830

## Reversed source (complete)
```cpp
// LIFT 0xc2a7ce0 size 0x3d9 1.26.62.01 sub_c2a7ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a7ce0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2a7ce0, "sub_c2a7ce0", 0xc2a7ce0, sub_c2a7ce0, nullptr);

uintptr_t sub_c2a7ce0(HashTable* self) {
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
    uintptr_t vtablePtr1 = native::imageBase() + 0xF47A1C0;
    uintptr_t vtablePtr2 = native::imageBase() + 0xAC2D0;

    // 0xc2a7ce0..0xc2a7d28: Hash computation + bucket lookup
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
    if (!buckets) goto L_0xc2a7d68;
    current = buckets;
    while (true) {
        capacity = current->capacityMinus1;
        bucketArray = current->buckets;
        uint64_t mask = capacity - 1;
        uint64_t probe = index;
        while (true) {
            slot = probe & mask;
            keyPtr = reinterpret_cast<uint32_t*>(bucketArray + slot);
            uint32_t key = *keyPtr;
            if (key == r11d) goto L_0xc2a7ecf;
            probe++;
            if (key != 0) continue;
            current = current->next;
            if (current) goto L_0xc2a7d2b;
            break;
        }
        break;
    }

    // 0xc2a7d68..0xc2a7d90: Resize guard + capacity check
    L_0xc2a7d68:;
    frame.hashKey = r11d;
    r12d = 1;
    oldGuard = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&self->resizeGuard), 1);
    r12d = static_cast<uint32_t>(oldGuard) + 1;
    L_0xc2a7d90:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    halfCapacity = capacity >> 1;
    if (r12d < halfCapacity) goto L_0xc2a7ea0;

    // 0xc2a7d9f..0xc2a7db2: Init lock + recheck
    L_0xc2a7d9f:;
    lockVal = 1;
    oldLock = _InterlockedExchange(reinterpret_cast<volatile long*>(&self->initLock), lockVal);
    if (oldLock != 0) goto L_0xc2a7ea0;
    L_0xc2a7db2:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    halfCapacity = capacity >> 1;
    if (r12d < halfCapacity) goto L_0xc2a7e87;

    // 0xc2a7dc8..0xc2a7de1: Compute new capacity
    L_0xc2a7dc8:;
    frame.savedBuckets = buckets;
    L_0xc2a7dd0:;
    r14 = capacity;
    newCapacity = r14 * 2;
    while (r12d >= (newCapacity & r13)) {
        r14 = newCapacity;
        newCapacity = r14 * 2;
    }

    // 0xc2a7de1..0xc2a7e0f: Allocate new bucket array via allocator
    L_0xc2a7de1:;
    allocSize = (r14 << 5) | 0x1F;
    allocCtxBase = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocCtxVtable = *reinterpret_cast<void**>(allocCtxBase);
    allocator = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocCtxVtable) + 8);
    allocCtx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocCtxBase) + 8);
    newBuckets = reinterpret_cast<BucketArray*>(allocator(allocCtx, allocSize));
    if (!newBuckets) goto L_0xc2a7ec2;

    // 0xc2a7e0f..0xc2a7e7a: Initialize new bucket array
    L_0xc2a7e0f:;
    newBuckets->capacityMinus1 = capacity;
    bucketArrayPtr = reinterpret_cast<uintptr_t>(newBuckets) + 0x18;
    aligned = (bucketArrayPtr + 7) & ~7ull;
    newBuckets->buckets = reinterpret_cast<HashNode**>(aligned);
    if (capacity == 0) goto L_0xc2a7e7a;
    L_0xc2a7e2b:;
    bucketCount = capacity * 2;
    offset = 0;
    L_0xc2a7e30:;
    bucketsPtr = newBuckets->buckets;
    do {
        bucketsPtr[offset / 8] = nullptr;
        bucketsPtr[offset / 8 + 1] = nullptr;
        bucketsPtr[offset / 8 + 2] = nullptr;
        bucketsPtr[offset / 8 + 3] = nullptr;
        offset += 0x20;
        bucketCount -= 2;
    } while (bucketCount != 0);

    // 0xc2a7e7a..0xc2a7ea0: Install new bucket array
    L_0xc2a7e7a:;
    newBuckets->next = frame.savedBuckets;
    self->buckets = newBuckets;
    L_0xc2a7e87:;
    self->initLock = 0;
    L_0xc2a7ea0:;
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    threeQuarters = static_cast<uint32_t>((capacity >> 1) + (capacity >> 2));
    if (r12d < threeQuarters) goto L_0xc2a7f36;
    L_0xc2a7eb9:;
    goto L_0xc2a7d90;

    // 0xc2a7ec2: Fallback allocation via boundary allocator
    L_0xc2a7ec2:;
    newBuckets = reinterpret_cast<BucketArray*>(sub_9bc830(allocSize));
    goto L_0xc2a7e0f;

    // 0xc2a7ecf..0xc2a7f36: Probe for empty slot with cmpxchg
    L_0xc2a7ecf:;
    targetSlot = bucketArray + slot + 1;
    freeNode = *targetSlot;
    if (current == buckets) goto L_0xc2a808d;
    L_0xc2a7edf:;
    capacity = buckets->capacityMinus1;
    mask32 = static_cast<uint32_t>(capacity - 1);
    index &= mask32;
    bucketArray = buckets->buckets;
    L_0xc2a7ef0:;
    while (true) {
        byteOffset = static_cast<uint64_t>(index) << 4;
        keyPtr = reinterpret_cast<uint32_t*>(bucketArray + byteOffset / 8);
        expected = 0;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), r11d, expected) == expected)
            goto L_0xc2a8081;
        L_0xc2a7f05:;
        expected = 0xFFFFFFFFu;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), r11d, expected) == expected)
            goto L_0xc2a8081;
        L_0xc2a7f21:;
        index = (index + 1) & mask32;
        bucketArray = buckets->buckets;
        goto L_0xc2a7ef0;
    }

    // 0xc2a7f36..0xc2a8016: Allocate/recycle HashNode
    L_0xc2a7f36:;
    freeNode = reinterpret_cast<HashNode*>(self->freeListHead);
    esi = frame.hashKey;
    if (!freeNode) goto L_0xc2a7f7c;
    L_0xc2a7f42:; ecx = 0;
    L_0xc2a7f50:;
    while (true) {
        next = freeNode->next;
        freeNode = reinterpret_cast<HashNode*>(reinterpret_cast<uintptr_t>(next) - 8);
        if (!next) goto L_0xc2a7f7c;
        L_0xc2a7f5d:; if ((freeNode->nodeFlags & 1) == 0) continue;
        L_0xc2a7f66:; if (freeNode->pad0x48 != 0) continue;
        L_0xc2a7f6d:;
        expectedFlags = 0;
        if (_InterlockedCompareExchange8(reinterpret_cast<volatile char*>(&freeNode->nodeFlags), 1, expectedFlags) != expectedFlags)
            continue;
        goto L_0xc2a8016;
    }

    // 0xc2a7f7c..0xc2a7fa1: Allocate new node via allocator
    L_0xc2a7f7c:;
    allocCtxBase = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocCtxVtable = *reinterpret_cast<void**>(allocCtxBase);
    allocator = *reinterpret_cast<AllocFn*>(reinterpret_cast<uintptr_t>(allocCtxVtable) + 8);
    allocCtx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocCtxBase) + 8);
    freeNode = reinterpret_cast<HashNode*>(allocator(allocCtx, 0x88));
    if (!freeNode) goto L_0xc2a80aa;

    // 0xc2a7fa1..0xc2a8000: Initialize node + add to free list
    L_0xc2a7fa1:;
    freeNode->next = nullptr;
    freeNode->nodeFlags = 0;
    freeNode->data0[0] = freeNode->data0[1] = 0;
    freeNode->data1[0] = freeNode->data1[1] = 0;
    freeNode->data2[0] = freeNode->data2[1] = 0;
    freeNode->pad0x48 = 0;
    freeNode->vtablePtr = vtablePtr1;
    freeNode->bucketSize = 0x20;
    freeNode->vtableSlot = 0;
    sub_ac4f0(freeNode);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&self->freeListCount));
    head = reinterpret_cast<HashNode*>(self->freeListHead);
    L_0xc2a8000:;
    while (true) {
        next = head ? head->next : nullptr;
        freeNode->next = next;
        HashNode* expectedHead = head;
        head = reinterpret_cast<HashNode*>(_InterlockedCompareExchange64(
            reinterpret_cast<volatile long long*>(&self->freeListHead),
            reinterpret_cast<long long>(freeNode), reinterpret_cast<long long>(expectedHead)));
        if (head == expectedHead) break;
    }

    // 0xc2a8016..0xc2a808d: Initialize node vtable + insert into bucket
    L_0xc2a8016:;
    freeNode->vtableSlot = vtablePtr2;
    freeNode->selfRef = 1;
    sub_ac370(freeNode);
    buckets = self->buckets;
    capacity = buckets->capacityMinus1;
    mask32 = static_cast<uint32_t>(capacity - 1);
    index &= mask32;
    bucketArray = buckets->buckets;
    L_0xc2a8040:;
    while (true) {
        byteOffset = static_cast<uint64_t>(index) << 4;
        keyPtr = reinterpret_cast<uint32_t*>(bucketArray + byteOffset / 8);
        expected = 0xFFFFFFFFu;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), esi, expected) == expected)
            goto L_0xc2a807c;
        L_0xc2a8053:;
        expected = 0;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(keyPtr), esi, expected) == expected)
            goto L_0xc2a80a1;
        L_0xc2a8067:;
        index = (index + 1) & mask32;
        bucketArray = buckets->buckets;
        goto L_0xc2a8040;
    }
    L_0xc2a807c:;
    _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&self->resizeGuard));
    L_0xc2a8081:;
    byteOffset = static_cast<uint64_t>(index) << 4;
    targetSlot = bucketArray + (byteOffset / 8) + 1;
    L_0xc2a8089:;
    *targetSlot = freeNode;
    L_0xc2a808d:;
    return reinterpret_cast<uintptr_t>(freeNode);

    // 0xc2a80a1: Alternate slot calculation
    L_0xc2a80a1:;
    targetSlot = bucketArray + (byteOffset / 8) + 1;
    goto L_0xc2a8089;

    // 0xc2a80aa: Fallback allocation via boundary allocator
    L_0xc2a80aa:;
    freeNode = reinterpret_cast<HashNode*>(sub_9bc830(0x88));
    goto L_0xc2a7fa1;
}

} // namespace native::helpers
```

## Reversed source (complete)
The full lift lives in src/client/features/render/native/helpers/sub_c2a7ce0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c2a7ce0.h.

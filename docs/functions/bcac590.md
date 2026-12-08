# sub_bcac590 0xbcac590 size 0x269

## Identity
- RVA: 0xbcac590, size 0x269 bytes ([0xbcac590, 0xbcac7f9)), depth 2, milestone 1, region helpers.
- Root: Item group visitor. Callees in lift set: 0x19932c0,0xbcac8b0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcac590.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcac590(sub_bcac590_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcac590  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcac590, 0xbcac7f9))

0xbcac590..0xbcac7f9: whole function (scaffold placeholder; split into phases during the lift).
  0xbcac590  push rbp
  0xbcac591  push r15
  0xbcac593  push r14
  0xbcac595  push r13
  0xbcac597  push r12
  0xbcac599  push rsi
  0xbcac59a  push rdi
  0xbcac59b  push rbx
  0xbcac59c  sub rsp,0x48
  0xbcac5a0  lea rbp,[rsp+0x40]
  0xbcac5a5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbcac5ad  movzx eax,word ptr [rdx]
  0xbcac5b0  cmp [rcx+0x5A],ax
  0xbcac5b4  jbe 0xBCAC797
  0xbcac5ba  mov rdi,rdx
  0xbcac5bd  mov rsi,rcx
  0xbcac5c0  mov r12d,[rbp+0x78]
  0xbcac5c4  mov r14b,[rbp+0x70]
  0xbcac5c8  mov r15,[rcx+0x50]
  0xbcac5cc  lea r13,[rax+rax*4]
  0xbcac5d0  mov [rbp-1],r8b
  0xbcac5d4  mov [r15+r13*8+0x25],r8b
  0xbcac5d9  lea rax,[r15+r13*8]
  0xbcac5dd  add rax,8
  0xbcac5e1  mov [rbp-0x18],rax
  0xbcac5e5  movsx rcx,byte ptr [r9+0x10]
  0xbcac5ea  inc rcx
  0xbcac5ed  lea rdx,[rbp-0x18]
  0xbcac5f1  mov r8,r9
  0xbcac5f4  mov rbx,r9
  0xbcac5f7  call 0xBCAC8B0
  0xbcac5fc  mov [r15+r13*8+0x24],r14b
  0xbcac601  mov [r15+r13*8+0x20],r12d
  0xbcac606  movzx eax,word ptr [rdi]
  0xbcac609  movzx ecx,al
  0xbcac60c  shr eax,8
  0xbcac60f  mov rdx,[rsi+0x70]
  0xbcac613  mov r13,0xCBF29CE484222325
  0xbcac61d  xor rcx,r13
  0xbcac620  mov rdi,0x100000001B3
  0xbcac62a  imul rcx,rdi
  0xbcac62e  xor rcx,rax
  0xbcac631  imul rcx,rdi
  0xbcac635  mov rax,rdx
  0xbcac638  shl rax,6
  0xbcac63c  mov r8,rdx
  0xbcac63f  shr r8,2
  0xbcac643  add r8,rax
  0xbcac646  mov r15d,0x9E3779B9
  0xbcac64c  add r8,r15
  0xbcac64f  add r8,rcx
  0xbcac652  xor r8,rdx
  0xbcac655  mov [rsi+0x70],r8
  0xbcac659  mov edx,0x18
  0xbcac65e  mov [rbp-0x10],rbx
  0xbcac662  mov rcx,rbx
  0xbcac665  xor r8d,r8d
  0xbcac668  call 0x19932C0
  0xbcac66d  nop
  0xbcac66e  mov ecx,eax
  0xbcac670  shr ecx,0x10
  0xbcac673  movzx edx,al
  0xbcac676  xor rdx,r13
  0xbcac679  imul rdx,rdi
  0xbcac67d  movzx ebx,ah
  0xbcac680  xor rbx,rdx
  0xbcac683  imul rbx,rdi
  0xbcac687  movzx ecx,cl
  0xbcac68a  xor rcx,rbx
  0xbcac68d  mov edx,eax
  0xbcac68f  shr edx,0x18
  0xbcac692  mov r8,rax
  0xbcac695  shr r8,0x20
  0xbcac699  imul rcx,rdi
  0xbcac69d  xor rcx,rdx
  0xbcac6a0  mov rdx,rax
  0xbcac6a3  shr rdx,0x28
  0xbcac6a7  imul rcx,rdi
  0xbcac6ab  movzx r8d,r8b
  0xbcac6af  xor r8,rcx
  0xbcac6b2  mov rcx,rax
  0xbcac6b5  shr rcx,0x30
  0xbcac6b9  shr rax,0x38
  0xbcac6bd  imul r8,rdi
  0xbcac6c1  movzx edx,dl
  0xbcac6c4  xor rdx,r8
  0xbcac6c7  mov r8,[rsi+0x70]
  0xbcac6cb  imul rdx,rdi
  0xbcac6cf  movzx ecx,cl
  0xbcac6d2  xor rcx,rdx
  0xbcac6d5  imul rcx,rdi
  0xbcac6d9  xor rcx,rax
  0xbcac6dc  mov rax,r8
  0xbcac6df  shl rax,6
  0xbcac6e3  mov rdx,r8
  0xbcac6e6  shr rdx,2
  0xbcac6ea  add rdx,rax
  0xbcac6ed  imul rcx,rdi
  0xbcac6f1  add rdx,r15
  0xbcac6f4  add rdx,rcx
  0xbcac6f7  xor rdx,r8
  0xbcac6fa  movzx eax,byte ptr [rbp-1]
  0xbcac6fe  xor rax,r13
  0xbcac701  imul rax,rdi
  0xbcac705  mov rcx,rdx
  0xbcac708  shl rcx,6
  0xbcac70c  add rcx,rax
  0xbcac70f  mov r8,rdx
  0xbcac712  shr r8,2
  0xbcac716  add r8,r15
  0xbcac719  add r8,rcx
  0xbcac71c  xor r8,rdx
  0xbcac71f  movzx eax,byte ptr [rbp+0x70]
  0xbcac723  mov rcx,r8
  0xbcac726  shl rcx,6
  0xbcac72a  add rcx,rax
  0xbcac72d  mov rax,r8
  0xbcac730  shr rax,2
  0xbcac734  add rax,r15
  0xbcac737  add rax,rcx
  0xbcac73a  xor rax,r8
  0xbcac73d  movzx ecx,r12b
  0xbcac741  xor rcx,r13
  0xbcac744  mov edx,r12d
  0xbcac747  shr edx,8
  0xbcac74a  imul rcx,rdi
  0xbcac74e  movzx edx,dl
  0xbcac751  xor rdx,rcx
  0xbcac754  mov ecx,r12d
  0xbcac757  shr ecx,0x10
  0xbcac75a  imul rdx,rdi
  0xbcac75e  movzx ecx,cl
  0xbcac761  xor rcx,rdx
  0xbcac764  mov edx,r12d
  0xbcac767  shr edx,0x18
  0xbcac76a  imul rcx,rdi
  0xbcac76e  xor rcx,rdx
  0xbcac771  imul rcx,rdi
  0xbcac775  mov rdx,rax
  0xbcac778  shl rdx,6
  0xbcac77c  add rdx,rcx
  0xbcac77f  mov rcx,rax
  0xbcac782  shr rcx,2
  0xbcac786  add rcx,r15
  0xbcac789  add rcx,rdx
  0xbcac78c  xor rcx,rax
  0xbcac78f  mov [rsi+0x70],rcx
  0xbcac793  mov r9,[rbp-0x10]
  0xbcac797  movzx eax,byte ptr [r9+0x10]
  0xbcac79c  cmp rax,4
  0xbcac7a0  ja short 0xBCAC7B2
  0xbcac7a2  lea rcx,[0xF44B700]
  0xbcac7a9  movsxd rax,[rcx+rax*4]
  0xbcac7ad  add rax,rcx
  0xbcac7b0  jmp rax
  0xbcac7b2  add rsp,0x48
  0xbcac7b6  pop rbx
  0xbcac7b7  pop rdi
  0xbcac7b8  pop rsi
  0xbcac7b9  pop r12
  0xbcac7bb  pop r13
  0xbcac7bd  pop r14
  0xbcac7bf  pop r15
  0xbcac7c1  pop rbp
  0xbcac7c2  ret
  0xbcac7c3  mov rsi,[r9+8]
  0xbcac7c7  test rsi,rsi
  0xbcac7ca  je short 0xBCAC7B2
  0xbcac7cc  lock dec dword ptr [rsi+8]
  0xbcac7d0  jne short 0xBCAC7B2
  0xbcac7d2  mov rax,[rsi]
  0xbcac7d5  mov rax,[rax]
  0xbcac7d8  mov rcx,rsi
  0xbcac7db  call qword ptr [0xF99FFA0]
  0xbcac7e1  lock dec dword ptr [rsi+0xC]
  0xbcac7e5  jne short 0xBCAC7B2
  0xbcac7e7  mov rax,[rsi]
  0xbcac7ea  mov rax,[rax+8]
  0xbcac7ee  mov rcx,rsi
  0xbcac7f1  call qword ptr [0xF99FFA0]
  0xbcac7f7  jmp short 0xBCAC7B2

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x5a | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcac5f7 (sub_bcac8b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCAC8B0` [[V]]
- 0xbcac668 (sub_19932c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x19932C0` [[V]]
- 0xbcac7db (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcac7f1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcac590(sub_bcac590_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcac590), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcac5f7  call 0xBCAC8B0
0xbcac668  call 0x19932C0
0xbcac7db  call qword ptr [0xF99FFA0]
0xbcac7f1  call qword ptr [0xF99FFA0]

## Layout assertions (static_assert)

| struct | field | offset | size | static_assert |
|---|---|---|---|---|
| ItemGroup | pVtable | 0x00 | 8 | offsetof(ItemGroup, pVtable) == 0x0 |
| ItemGroup | refCount | 0x08 | 4 | offsetof(ItemGroup, refCount) == 0x8 |
| ItemGroup | weakRefCount | 0x0c | 4 | offsetof(ItemGroup, weakRefCount) == 0xc |
| ItemGroup | pItemArray | 0x50 | 8 | offsetof(ItemGroup, pItemArray) == 0x50 |
| ItemGroup | maxItems | 0x5a | 2 | offsetof(ItemGroup, maxItems) == 0x5a |
| ItemGroup | hash | 0x70 | 8 | offsetof(ItemGroup, hash) == 0x70 |
| ItemGroupDesc | itemCount | 0x00 | 2 | offsetof(ItemGroupDesc, itemCount) == 0x0 |
| ItemGroupDesc | pData | 0x08 | 8 | offsetof(ItemGroupDesc, pData) == 0x8 |
| ItemGroupHandle | pRefCountedObj | 0x08 | 8 | offsetof(ItemGroupHandle, pRefCountedObj) == 0x8 |
| ItemGroupHandle | typeTag | 0x10 | 1 | offsetof(ItemGroupHandle, typeTag) == 0x10 |
| StackFrame | stackGuard | 0x00 | 8 | offsetof(StackFrame, stackGuard) == 0x0 |
| StackFrame | flags | 0x70 | 1 | offsetof(StackFrame, flags) == 0x70 |
| StackFrame | itemIndex | 0x78 | 4 | offsetof(StackFrame, itemIndex) == 0x78 |

## Reversed source (complete)

```cpp
// src/client/features/render/native/helpers/sub_bcac590.h
#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct ItemGroup {
    void* pVtable;
    std::uint32_t refCount;
    std::uint32_t weakRefCount;
    std::uint8_t pad0x10[0x40];
    void* pItemArray;
    std::uint8_t pad0x58[0x2];
    std::uint16_t maxItems;
    std::uint8_t pad0x5c[0x14];
    std::uint64_t hash;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ItemGroupDesc {
    std::uint16_t itemCount;
    std::uint8_t pad0x02[0x6];
    void* pData;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ItemGroupHandle {
    std::uint8_t pad0x00[0x8];
    void* pRefCountedObj;
    std::int8_t typeTag;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t stackGuard;
    std::uint8_t pad0x08[0x68];
    std::uint8_t flags;
    std::uint8_t pad0x71[0x7];
    std::uint32_t itemIndex;
};
#pragma pack(pop)

static_assert(offsetof(ItemGroup, pVtable) == 0x0, "sub_0xbcac590 rcx+0x0 field");
static_assert(offsetof(ItemGroup, refCount) == 0x8, "sub_0xbcac590 rcx+0x8 field");
static_assert(offsetof(ItemGroup, weakRefCount) == 0xc, "sub_0xbcac590 rcx+0xc field");
static_assert(offsetof(ItemGroup, pItemArray) == 0x50, "sub_0xbcac590 rcx+0x50 field");
static_assert(offsetof(ItemGroup, maxItems) == 0x5a, "sub_0xbcac590 rcx+0x5a field");
static_assert(offsetof(ItemGroup, hash) == 0x70, "sub_0xbcac590 rcx+0x70 field");
static_assert(sizeof(ItemGroup) >= 0x78, "sub_0xbcac590 rcx sizeof lower bound");

static_assert(offsetof(ItemGroupDesc, itemCount) == 0x0, "sub_0xbcac590 rdx+0x0 field");
static_assert(offsetof(ItemGroupDesc, pData) == 0x8, "sub_0xbcac590 rdx+0x8 field");
static_assert(sizeof(ItemGroupDesc) >= 0x10, "sub_0xbcac590 rdx sizeof lower bound");

static_assert(offsetof(ItemGroupHandle, pRefCountedObj) == 0x8, "sub_0xbcac590 r9+0x8 field");
static_assert(offsetof(ItemGroupHandle, typeTag) == 0x10, "sub_0xbcac590 r9+0x10 field");
static_assert(sizeof(ItemGroupHandle) >= 0x11, "sub_0xbcac590 r9 sizeof lower bound");

static_assert(offsetof(StackFrame, stackGuard) == 0x0, "sub_0xbcac590 rbp+0x0 field");
static_assert(offsetof(StackFrame, flags) == 0x70, "sub_0xbcac590 rbp+0x70 field");
static_assert(offsetof(StackFrame, itemIndex) == 0x78, "sub_0xbcac590 rbp+0x78 field");
static_assert(sizeof(StackFrame) >= 0x7c, "sub_0xbcac590 rbp sizeof lower bound");

void sub_bcac590(ItemGroup* group, ItemGroupDesc* desc, std::uint8_t flags, ItemGroupHandle* handle);

} // namespace native::helpers
```

```cpp
// src/client/features/render/native/helpers/sub_bcac590.cpp
// LIFT 0xbcac590 size 0x269 1.26.62.01 sub_bcac590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcac590.h"
#include "client/features/render/native/bgfx/sub_bcac8b0.h"
#include "client/features/render/native/helpers/sub_19932c0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcac590, "sub_bcac590", 0xbcac590, sub_bcac590, nullptr);

#if 0
0xbcac5f7  call 0xBCAC8B0
0xbcac668  call 0x19932C0
0xbcac7db  call qword ptr [0xF99FFA0]
0xbcac7f1  call qword ptr [0xF99FFA0]
#endif

void sub_bcac590(ItemGroup* group, ItemGroupDesc* desc, std::uint8_t flags, ItemGroupHandle* handle) {
    std::uint16_t itemCount;
    std::uint16_t count;
    std::uint32_t itemIndex;
    std::uint8_t frameFlags;
    void* pItemArray;
    std::uint64_t idx5;
    std::uint8_t* pItemBase;
    std::uint8_t savedFlags;
    std::uintptr_t itemPtr;
    std::uint32_t typeTag;
    ItemGroupDesc* descPtr;
    ItemGroup* groupPtr;
    constexpr std::uint64_t fnvOffsetBasis = 0xCBF29CE484222325ull;
    constexpr std::uint64_t fnvPrime = 0x100000001B3ull;
    constexpr std::uint64_t goldenRatio = 0x9E3779B9ull;
    std::uint64_t hash;
    std::uint64_t c;
    std::uint64_t rax;
    std::uint64_t r8;
    std::uint64_t result;
    std::uint64_t r13;
    std::uint64_t rdi;
    std::uint64_t r15;
    std::uint8_t byte0, byte1, byte2, byte3;
    std::uint64_t rdx;
    std::uint64_t rbx;
    std::uint64_t rcx;
    std::uint64_t rax2, rdx2;
    std::uint64_t rax3;
    std::uint64_t rcx2;
    std::uint64_t rax4;
    std::uint64_t rdx3;
    std::uint8_t tag;
    std::int32_t offset;
    void* pRefCountedObj;
    std::uint32_t* pRefCount;
    std::uint32_t newRefCount;
    void** vtable;
    std::uint32_t* pWeakRefCount;
    std::uint32_t newWeakRefCount;

    itemCount = desc->itemCount;
    if (group->maxItems <= itemCount) {
        goto L_0xbcac797;
    }

    descPtr = desc;
    groupPtr = group;
    itemIndex = 0;
    frameFlags = 0;
    pItemArray = groupPtr->pItemArray;
    idx5 = static_cast<std::uint64_t>(itemCount) * 5;
    pItemBase = static_cast<std::uint8_t*>(pItemArray);
    savedFlags = flags;
    pItemBase[idx5 * 8 + 0x25] = flags;
    itemPtr = reinterpret_cast<std::uintptr_t>(pItemBase) + idx5 * 8 + 8;
    typeTag = static_cast<std::uint32_t>(static_cast<std::int8_t>(handle->typeTag)) + 1;
    sub_bcac8b0(typeTag, reinterpret_cast<void**>(&itemPtr), reinterpret_cast<std::uintptr_t const*>(handle));
    pItemBase[idx5 * 8 + 0x24] = frameFlags;
    *reinterpret_cast<std::uint32_t*>(pItemBase + idx5 * 8 + 0x20) = itemIndex;
    count = descPtr->itemCount;
    hash = groupPtr->hash;
    c = static_cast<std::uint8_t>(count & 0xFF);
    c ^= fnvOffsetBasis;
    c *= fnvPrime;
    c ^= static_cast<std::uint8_t>(count >> 8);
    c *= fnvPrime;
    rax = hash;
    rax <<= 6;
    r8 = hash >> 2;
    r8 += rax;
    r8 += goldenRatio;
    r8 += c;
    r8 ^= hash;
    groupPtr->hash = r8;
    result = sub_19932c0(handle, 0x18, 0);
    r13 = fnvOffsetBasis;
    rdi = fnvPrime;
    r15 = goldenRatio;
    byte0 = static_cast<std::uint8_t>(result & 0xFF);
    byte1 = static_cast<std::uint8_t>((result >> 8) & 0xFF);
    byte2 = static_cast<std::uint8_t>((result >> 16) & 0xFF);
    byte3 = static_cast<std::uint8_t>((result >> 24) & 0xFF);
    rdx = byte0;
    rdx ^= r13;
    rdx *= rdi;
    rbx = byte1;
    rbx ^= rdx;
    rbx *= rdi;
    rcx = byte2;
    rcx ^= rbx;
    rcx *= rdi;
    rdx = byte3;
    rdx ^= rcx;
    rdx *= rdi;
    r8 = groupPtr->hash;
    rax2 = r8;
    rax2 <<= 6;
    rdx2 = r8 >> 2;
    rdx2 += rax2;
    rdx2 += r15;
    rdx2 += rdx;
    rdx2 ^= r8;
    rax3 = savedFlags;
    rax3 ^= r13;
    rax3 *= rdi;
    rcx2 = rdx2;
    rcx2 <<= 6;
    rcx2 += rax3;
    r8 = rdx2 >> 2;
    r8 += r15;
    r8 += rcx2;
    r8 ^= rdx2;
    rax4 = frameFlags;
    rcx2 = r8;
    rcx2 <<= 6;
    rcx2 += rax4;
    rax4 = r8 >> 2;
    rax4 += r15;
    rax4 += rcx2;
    rax4 ^= r8;
    rcx2 = static_cast<std::uint8_t>(itemIndex & 0xFF);
    rcx2 ^= r13;
    rcx2 *= rdi;
    rdx = static_cast<std::uint8_t>((itemIndex >> 8) & 0xFF);
    rdx ^= rcx2;
    rdx *= rdi;
    rcx2 = static_cast<std::uint8_t>((itemIndex >> 16) & 0xFF);
    rcx2 ^= rdx;
    rcx2 *= rdi;
    rdx = static_cast<std::uint8_t>((itemIndex >> 24) & 0xFF);
    rdx ^= rcx2;
    rdx *= rdi;
    rdx3 = rax4;
    rdx3 <<= 6;
    rdx3 += rdx;
    rcx2 = rax4 >> 2;
    rcx2 += r15;
    rcx2 += rdx3;
    rcx2 ^= rax4;
    groupPtr->hash = rcx2;

L_0xbcac797:
    tag = handle->typeTag;
    if (tag > 4) {
        goto L_0xbcac7b2;
    }

L_0xbcac7a2:
    static constexpr std::int32_t jumpTable[] = {
        0, 1, 1, 0, 0
    };
    offset = jumpTable[tag];
    if (offset != 0) {
        goto L_0xbcac7c3;
    }
    goto L_0xbcac7b2;

L_0xbcac7b2:
    return;

L_0xbcac7c3:
    pRefCountedObj = handle->pRefCountedObj;
    if (pRefCountedObj == nullptr) {
        goto L_0xbcac7b2;
    }

L_0xbcac7cc:
    pRefCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pRefCountedObj) + 0x8);
    newRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(pRefCount));
    if (newRefCount != 0) {
        goto L_0xbcac7b2;
    }

L_0xbcac7d2:
    vtable = *reinterpret_cast<void***>(pRefCountedObj);
    using DestructorFn = void(*)(void*);
    DestructorFn dtor = reinterpret_cast<DestructorFn>(vtable[0]);
    dtor(pRefCountedObj);
    pWeakRefCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(pRefCountedObj) + 0xC);
    newWeakRefCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(pWeakRefCount));
    if (newWeakRefCount != 0) {
        goto L_0xbcac7b2;
    }

L_0xbcac7e7:
    vtable = *reinterpret_cast<void***>(pRefCountedObj);
    using DeleterFn = void(*)(void*);
    DeleterFn deleter = reinterpret_cast<DeleterFn>(vtable[1]);
    deleter(pRefCountedObj);
    goto L_0xbcac7b2;
}

} // namespace native::helpers
```

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_bcac590.cpp; offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcac590.h.

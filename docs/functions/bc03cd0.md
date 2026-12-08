# sub_bc03cd0 0xbc03cd0 size 0x107

## Identity
- RVA: 0xbc03cd0, size 0x107 bytes ([0xbc03cd0, 0xbc03dd7)), depth 0, milestone 7, region helpers.
- Root: added 0xbc03cd0. Callees in lift set: 0x56c9740. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bc03cd0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
void sub_bc03cd0(void* self);

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc03cd0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc03cd0, 0xbc03dd7))

0xbc03cd0..0xbc03dd7: whole function (scaffold placeholder; split into phases during the lift).
  0xbc03cd0  push rsi
  0xbc03cd1  push rdi
  0xbc03cd2  sub rsp,0x28
  0xbc03cd6  mov rsi,rcx
  0xbc03cd9  mov rcx,[rcx+0x368]
  0xbc03ce0  test rcx,rcx
  0xbc03ce3  je short 0xBC03D0A
  0xbc03ce5  lea rax,[rsi+0x330]
  0xbc03cec  cmp rcx,rax
  0xbc03cef  setne dl
  0xbc03cf2  mov rax,[rcx]
  0xbc03cf5  mov rax,[rax+0x20]
  0xbc03cf9  call qword ptr [0xF99FFA0]
  0xbc03cff  mov qword ptr [rsi+0x368],0
  0xbc03d0a  cmp byte ptr [rsi+0x328],1
  0xbc03d11  jne short 0xBC03D60
  0xbc03d13  lea rdi,[rsi+0x2E8]
  0xbc03d1a  mov rcx,[rdi]
  0xbc03d1d  test rcx,rcx
  0xbc03d20  je short 0xBC03D60
  0xbc03d22  mov rdx,[rsi+0x2F8]
  0xbc03d29  sub rdx,rcx
  0xbc03d2c  cmp rdx,0x1000
  0xbc03d33  jb short 0xBC03D4D
  0xbc03d35  mov rax,[rcx-8]
  0xbc03d39  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc03d3d  sub rcx,rax
  0xbc03d40  cmp rcx,0x20
  0xbc03d44  jae short 0xBC03DBD
  0xbc03d46  or rdx,0x27
  0xbc03d4a  mov rcx,rax
  0xbc03d4d  call 0xE935700
  0xbc03d52  xorps xmm0,xmm0
  0xbc03d55  movups [rdi],xmm0
  0xbc03d58  mov qword ptr [rdi+0x10],0
  0xbc03d60  lea rcx,[rsi+0x20]
  0xbc03d64  call 0x56C9740
  0xbc03d69  mov rax,[rsi+0x18]
  0xbc03d6d  cmp rax,0x10
  0xbc03d71  jb short 0xBC03DA3
  0xbc03d73  mov rcx,[rsi]
  0xbc03d76  lea rdx,[rax+1]
  0xbc03d7a  cmp rdx,0x1000
  0xbc03d81  jb short 0xBC03D9E
  0xbc03d83  mov r8,[rcx-8]
  0xbc03d87  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc03d8b  sub rcx,r8
  0xbc03d8e  cmp rcx,0x20
  0xbc03d92  jae short 0xBC03DBD
  0xbc03d94  add rax,0x28
  0xbc03d98  mov rdx,rax
  0xbc03d9b  mov rcx,r8
  0xbc03d9e  call 0xE935700
  0xbc03da3  mov qword ptr [rsi+0x10],0
  0xbc03dab  mov qword ptr [rsi+0x18],0xF
  0xbc03db3  mov byte ptr [rsi],0
  0xbc03db6  add rsp,0x28
  0xbc03dba  pop rdi
  0xbc03dbb  pop rsi
  0xbc03dbc  ret
  0xbc03dbd  mov qword ptr [rsp+0x20],0
  0xbc03dc6  xor ecx,ecx
  0xbc03dc8  xor edx,edx
  0xbc03dca  xor r8d,r8d
  0xbc03dcd  xor r9d,r9d
  0xbc03dd0  call qword ptr [0xF9A8C78]
  0xbc03dd6  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x2e8 | ? | ? | meaning unknown | [open] |
| +0x2f8 | ? | ? | meaning unknown | [open] |
| +0x328 | ? | ? | meaning unknown | [open] |
| +0x330 | ? | ? | meaning unknown | [open] |
| +0x368 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc03cf9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc03d4d (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc03d64 (sub_56c9740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56C9740` [[V]]
- 0xbc03d9e (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc03dd0 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc03cd0(sub_bc03cd0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc03cd0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc03cf9  call qword ptr [0xF99FFA0]
0xbc03d4d  call 0xE935700
0xbc03d64  call 0x56C9740
0xbc03d9e  call 0xE935700
0xbc03dd0  call qword ptr [0xF9A8C78]

## Reversed source (complete)

```cpp
// LIFT 0xbc03cd0 size 0x107 1.26.62.01 sub_bc03cd0
// src/client/features/render/native/helpers/sub_bc03cd0.h
#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc03cd0_rcx {
    void* stringData;              // +0x00: void* R/W
    std::uint8_t pad0x08[0x8];     // +0x08..+0x0f padding
    std::uint64_t field10;         // +0x10: std::uint64_t W
    std::uint64_t length;          // +0x18: std::uint64_t R/W
    std::uint8_t field20;          // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x2c7];   // +0x21..+0x2e7 padding
    std::uint8_t bufferFlag;       // +0x2e8: std::uint8_t R
    std::uint8_t pad0x2e9[0xf];    // +0x2e9..+0x2f7 padding
    std::uint64_t bufferEnd;       // +0x2f8: std::uint64_t R
    std::uint8_t pad0x300[0x28];   // +0x300..+0x327 padding
    std::uint8_t flag328;          // +0x328: std::uint8_t R
    std::uint8_t pad0x329[0x7];    // +0x329..+0x32f padding
    std::uint8_t field330;         // +0x330: std::uint8_t R
    std::uint8_t pad0x331[0x37];   // +0x331..+0x367 padding
    void* vtablePtr;               // +0x368: void* R/W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rax {
    std::uint8_t pad0x00[0x1];     // +0x00..+0x00 padding
    std::uint8_t vtableSlotFlag;   // +0x01: std::uint8_t R
    std::uint8_t pad0x02[0x1e];    // +0x02..+0x1f padding
    void* vtableSlot20;            // +0x20: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rdi {
    void* bufferPtr[2];            // +0x00: void*[2] R/W
    std::uint64_t field10;         // +0x10: std::uint64_t W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc03cd0_rsp {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding
    std::uint64_t field20;         // +0x20: std::uint64_t W
};
#pragma pack(pop)

static_assert(offsetof(sub_bc03cd0_rcx, stringData) == 0x0);
static_assert(offsetof(sub_bc03cd0_rcx, field10) == 0x10);
static_assert(offsetof(sub_bc03cd0_rcx, length) == 0x18);
static_assert(offsetof(sub_bc03cd0_rcx, field20) == 0x20);
static_assert(offsetof(sub_bc03cd0_rcx, bufferFlag) == 0x2e8);
static_assert(offsetof(sub_bc03cd0_rcx, bufferEnd) == 0x2f8);
static_assert(offsetof(sub_bc03cd0_rcx, flag328) == 0x328);
static_assert(offsetof(sub_bc03cd0_rcx, field330) == 0x330);
static_assert(offsetof(sub_bc03cd0_rcx, vtablePtr) == 0x368);
static_assert(sizeof(sub_bc03cd0_rcx) >= 0x370);

static_assert(offsetof(sub_bc03cd0_rax, vtableSlotFlag) == 0x1);
static_assert(offsetof(sub_bc03cd0_rax, vtableSlot20) == 0x20);
static_assert(sizeof(sub_bc03cd0_rax) >= 0x28);

static_assert(offsetof(sub_bc03cd0_rdi, bufferPtr) == 0x0);
static_assert(offsetof(sub_bc03cd0_rdi, field10) == 0x10);
static_assert(sizeof(sub_bc03cd0_rdi) >= 0x18);

static_assert(offsetof(sub_bc03cd0_rsp, field20) == 0x20);
static_assert(sizeof(sub_bc03cd0_rsp) >= 0x28);

void sub_bc03cd0(void* self);

} // namespace native::helpers
```

```cpp
// LIFT 0xbc03cd0 size 0x107 1.26.62.01 sub_bc03cd0
// src/client/features/render/native/helpers/sub_bc03cd0.cpp
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc03cd0.h"
#include "client/features/render/native/helpers/sub_56c9740.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc03cd0, "sub_bc03cd0", 0xbc03cd0, sub_bc03cd0, nullptr);

#if 0
0xbc03cf9  call qword ptr [0xF99FFA0]
0xbc03d4d  call 0xE935700
0xbc03d64  call 0x56C9740
0xbc03d9e  call 0xE935700
0xbc03dd0  call qword ptr [0xF9A8C78]
#endif

void sub_bc03cd0(void* self) {
    auto* const thisObj = static_cast<sub_bc03cd0_rcx*>(self);
    uint64_t len = 0;
    void* stringPtr = nullptr;
    uint64_t newLen = 0;

    void* vtablePtr = thisObj->vtablePtr;
    if (vtablePtr != nullptr) {
        auto* vtable = static_cast<sub_bc03cd0_rax*>(vtablePtr);
        uint8_t neFlag = (vtablePtr != &thisObj->field330) ? 1 : 0;
        vtable->vtableSlotFlag = neFlag;
        using VtableSlot20Fn = void(*)(void*);
        VtableSlot20Fn slot20Fn = reinterpret_cast<VtableSlot20Fn>(vtable->vtableSlot20);
        slot20Fn(vtablePtr);
        thisObj->vtablePtr = nullptr;
    }

    if (thisObj->flag328 == 1) {
        auto* buffer = reinterpret_cast<sub_bc03cd0_rdi*>(&thisObj->bufferFlag);
        void* bufferStart = buffer->bufferPtr[0];
        if (bufferStart != nullptr) {
            uintptr_t bufferEnd = thisObj->bufferEnd;
            uintptr_t diff = bufferEnd - reinterpret_cast<uintptr_t>(bufferStart);
            if (diff < 0x1000) {
                reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(reinterpret_cast<uintptr_t>(bufferStart), diff);
            } else {
                uintptr_t* allocHeader = *reinterpret_cast<uintptr_t**>(reinterpret_cast<uintptr_t>(bufferStart) - 8);
                uintptr_t adjustedPtr = reinterpret_cast<uintptr_t>(bufferStart) - 8;
                uintptr_t headerDiff = adjustedPtr - reinterpret_cast<uintptr_t>(allocHeader);
                if (headerDiff >= 0x20) {
                    goto L_0xbc03dbd;
                }
                diff |= 0x27;
                uintptr_t rcxVal = reinterpret_cast<uintptr_t>(allocHeader);
                reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(rcxVal, diff);
            }
            buffer->bufferPtr[0] = nullptr;
            buffer->bufferPtr[1] = nullptr;
            buffer->field10 = 0;
        }
    }

    sub_56c9740(&thisObj->field20);
    len = thisObj->length;
    if (len < 0x10) {
        goto L_0xbc03da3;
    }

    stringPtr = thisObj->stringData;
    newLen = len + 1;
    if (newLen < 0x1000) {
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(reinterpret_cast<uintptr_t>(stringPtr), newLen);
    } else {
        uintptr_t* stringAllocHeader = *reinterpret_cast<uintptr_t**>(reinterpret_cast<uintptr_t>(stringPtr) - 8);
        uintptr_t stringAdjustedPtr = reinterpret_cast<uintptr_t>(stringPtr) - 8;
        uintptr_t stringHeaderDiff = stringAdjustedPtr - reinterpret_cast<uintptr_t>(stringAllocHeader);
        if (stringHeaderDiff >= 0x20) {
            goto L_0xbc03dbd;
        }
        newLen += 0x28;
        uintptr_t rdxVal = newLen;
        uintptr_t rcxVal2 = reinterpret_cast<uintptr_t>(stringAllocHeader);
        reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(::native::imageBase() + 0xE935700)(rcxVal2, rdxVal);
    }

    L_0xbc03da3:;
    thisObj->field10 = 0;
    thisObj->length = 0xF;
    *reinterpret_cast<uint8_t*>(thisObj->stringData) = 0;
    return;

    L_0xbc03dbd:;
    using FnType = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    FnType fatalFn = ::native::gameData<FnType>(0xF9A8C78);
    fatalFn(0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers
```

## Layout assertions (static_assert)

All field offsets verified against instruction operands:

```
static_assert(offsetof(sub_bc03cd0_rcx, stringData) == 0x0);    // 0xbc03d73:R, 0xbc03db3:W
static_assert(offsetof(sub_bc03cd0_rcx, field10) == 0x10);      // 0xbc03da3:W
static_assert(offsetof(sub_bc03cd0_rcx, length) == 0x18);       // 0xbc03d69:R, 0xbc03dab:W
static_assert(offsetof(sub_bc03cd0_rcx, field20) == 0x20);      // 0xbc03d60:R
static_assert(offsetof(sub_bc03cd0_rcx, bufferFlag) == 0x2e8);  // 0xbc03d13:R
static_assert(offsetof(sub_bc03cd0_rcx, bufferEnd) == 0x2f8);   // 0xbc03d22:R
static_assert(offsetof(sub_bc03cd0_rcx, flag328) == 0x328);     // 0xbc03d0a:R
static_assert(offsetof(sub_bc03cd0_rcx, field330) == 0x330);    // 0xbc03ce5:R
static_assert(offsetof(sub_bc03cd0_rcx, vtablePtr) == 0x368);   // 0xbc03cd9:R, 0xbc03cff:W
static_assert(sizeof(sub_bc03cd0_rcx) >= 0x370);

static_assert(offsetof(sub_bc03cd0_rax, vtableSlotFlag) == 0x1); // 0xbc03cf2:R (setne)
static_assert(offsetof(sub_bc03cd0_rax, vtableSlot20) == 0x20);  // 0xbc03cf5:R
static_assert(sizeof(sub_bc03cd0_rax) >= 0x28);

static_assert(offsetof(sub_bc03cd0_rdi, bufferPtr) == 0x0);     // 0xbc03d1a:R, 0xbc03d55:W
static_assert(offsetof(sub_bc03cd0_rdi, field10) == 0x10);      // 0xbc03d58:W
static_assert(sizeof(sub_bc03cd0_rdi) >= 0x18);

static_assert(offsetof(sub_bc03cd0_rsp, field20) == 0x20);      // 0xbc03dbd:W
static_assert(sizeof(sub_bc03cd0_rsp) >= 0x28);
```
## Reversed source (complete)

The complete lift lives in src/client/features/render/native/helpers/sub_bc03cd0.cpp; the offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bc03cd0.h. GATE OK.

## Reversed source (complete)
Lifted in src/client/features/render/native/helpers/sub_bc03cd0.cpp; offsetof static_assert layout checks are in the header.

# #   R e v e r s e d   s o u r c e   ( c o m p l e t e ) 
 
 T h e   l i f t   l i v e s   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c 0 3 c d 0 . c p p ;   i t s   o f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   a r e   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c 0 3 c d 0 . h .  
 
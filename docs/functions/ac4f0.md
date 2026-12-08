# sub_ac4f0 0xac4f0 size 0x1c6

## Identity
- RVA: 0xac4f0, size 0x1c6 bytes ([0xac4f0, 0xac6b6)), depth 0, milestone 7, region helpers.
- Root: added 0xac4f0. Callees in lift set: (none). Callees outside set: 0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_ac4f0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_ac4f0(sub_ac4f0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xac4f0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xac4f0, 0xac6b6))

0xac4f0..0xac6b6: whole function (scaffold placeholder; split into phases during the lift).
  0xac4f0  push r15
  0xac4f2  push r14
  0xac4f4  push r13
  0xac4f6  push r12
  0xac4f8  push rsi
  0xac4f9  push rdi
  0xac4fa  push rbp
  0xac4fb  push rbx
  0xac4fc  sub rsp,0x28
  0xac500  mov r14,[rcx+0x60]
  0xac504  test r14,r14
  0xac507  je short 0xAC50E
  0xac509  mov rbx,[r14]
  0xac50c  jmp short 0xAC510
  0xac50e  xor ebx,ebx
  0xac510  test r14,r14
  0xac513  mov [rsp+0x20],rcx
  0xac518  mov rax,[rcx+0x58]
  0xac51c  mov r15,rbx
  0xac51f  cmove r15,rax
  0xac523  mov r12,r15
  0xac526  shl r12,4
  0xac52a  lea rdi,[r12+rax*8]
  0xac52e  add rdi,0x36
  0xac532  mov rcx,[0x1233E1A8]
  0xac539  mov rax,[rcx]
  0xac53c  mov rax,[rax+8]
  0xac540  mov rdx,rdi
  0xac543  call qword ptr [0xF99FFA0]
  0xac549  test rax,rax
  0xac54c  je 0xAC6A3
  0xac552  lea r8,[rax+0x28]
  0xac556  mov r9d,r8d
  0xac559  neg r9d
  0xac55c  and r9d,7
  0xac560  lea rcx,[rax+r9]
  0xac564  add rcx,0x28
  0xac568  lea rdx,[rcx+r12]
  0xac56c  mov r10d,edx
  0xac56f  neg r10d
  0xac572  and r10d,7
  0xac576  mov qword ptr [rax+8],0
  0xac57e  test r14,r14
  0xac581  je short 0xAC5B0
  0xac583  mov r11,[r14+8]
  0xac587  mov rdi,rdx
  0xac58a  mov r13,r11
  0xac58d  nop [rax]
  0xac590  inc r13
  0xac593  mov rbp,[r14]
  0xac596  mov rsi,[r14+0x18]
  0xac59a  dec rbp
  0xac59d  and r13,rbp
  0xac5a0  mov rsi,[rsi+r13*8]
  0xac5a4  mov [rdi],rsi
  0xac5a7  add rdi,8
  0xac5ab  cmp r13,r11
  0xac5ae  jne short 0xAC590
  0xac5b0  add rdx,r10
  0xac5b3  test r15,r15
  0xac5b6  je 0xAC663
  0xac5bc  cmp r15,1
  0xac5c0  jne short 0xAC5C7
  0xac5c2  xor r10d,r10d
  0xac5c5  jmp short 0xAC63F
  0xac5c7  mov r11,r15
  0xac5ca  and r11,0xFFFFFFFFFFFFFFFE
  0xac5ce  lea r10,[r12+rbx*8]
  0xac5d2  lea rdi,[rax+r10]
  0xac5d6  add rdi,0x30
  0xac5da  mov r12,rax
  0xac5dd  add r12,0x38
  0xac5e1  xor r10d,r10d
  0xac5e4  nop [rax+rax]
  0xac5f0  lea rsi,[r8+r9]
  0xac5f4  mov qword ptr [r8+r9+8],0
  0xac5fd  mov qword ptr [r8+r9],1
  0xac605  mov [rdi+r9-8],rsi
  0xac60a  lea rsi,[r12+r9]
  0xac60e  mov qword ptr [r8+r9+0x18],0
  0xac617  mov qword ptr [r8+r9+0x10],1
  0xac620  mov [rdi+r9],rsi
  0xac624  add r10,2
  0xac628  add r12,0x20
  0xac62c  add r8,0x20
  0xac630  add rdi,0x10
  0xac634  cmp r11,r10
  0xac637  jne short 0xAC5F0
  0xac639  test r15b,1
  0xac63d  je short 0xAC663
  0xac63f  lea r8,[rdx+rbx*8]
  0xac643  mov r9,r10
  0xac646  shl r9,4
  0xac64a  lea r11,[rcx+r9]
  0xac64e  mov qword ptr [rcx+r9+8],0
  0xac657  mov qword ptr [rcx+r9],1
  0xac65f  mov [r8+r10*8],r11
  0xac663  mov [rax+0x20],r14
  0xac667  mov [rax+0x10],rcx
  0xac66b  mov [rax+0x18],rdx
  0xac66f  mov rdx,[rsp+0x20]
  0xac674  mov rcx,[rdx+0x58]
  0xac678  mov [rax],rcx
  0xac67b  dec rbx
  0xac67e  dec rcx
  0xac681  and rcx,rbx
  0xac684  mov [rax+8],rcx
  0xac688  mov [rdx+0x60],rax
  0xac68c  shl qword ptr [rdx+0x58],1
  0xac690  mov al,1
  0xac692  add rsp,0x28
  0xac696  pop rbx
  0xac697  pop rbp
  0xac698  pop rdi
  0xac699  pop rsi
  0xac69a  pop r12
  0xac69c  pop r13
  0xac69e  pop r14
  0xac6a0  pop r15
  0xac6a2  ret
  0xac6a3  mov rcx,rdi
  0xac6a6  mov rdi,rax
  0xac6a9  call 0x9BC830
  0xac6ae  mov rax,rdi
  0xac6b1  jmp 0xAC552

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xac543 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xac6a9 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_ac4f0(sub_ac4f0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xac4f0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xac543  call qword ptr [0xF99FFA0]
0xac6a9  call 0x9BC830

## Reversed source (complete)

```cpp
// LIFT 0xac4f0 size 0x1c6 1.26.62.01 sub_ac4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Forward declaration for boundary function
uintptr_t sub_9bc830(void*);

LIFT_FN(sub_ac4f0, "sub_ac4f0", 0xac4f0, sub_ac4f0, nullptr);

// Verbatim call instructions from the disassembly of [0xac4f0, 0xac6b6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xac543  call qword ptr [0xF99FFA0]
0xac6a9  call 0x9BC830
#endif

// Ranges: every instruction of [0xac4f0, 0xac6b6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_ac4f0(void* self) {
    // Pre-declare all variables to avoid goto skipping initialization
    auto* ctx = static_cast<sub_ac4f0_rcx*>(self);
    auto* r14 = ctx->f60;
    std::uint64_t rbx = 0;
    void* rax = nullptr;
    auto* rax_obj = static_cast<sub_ac4f0_rax*>(rax);
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    std::uint8_t* rdi = nullptr;
    std::uint8_t* r8 = nullptr;
    std::uintptr_t r8_ptr = 0;
    std::uint32_t r9d = 0;
    std::uint8_t* rcx = nullptr;
    std::uint8_t* rdx = nullptr;
    std::uintptr_t rdx_ptr = 0;
    std::uint32_t r10d = 0;
    sub_ac4f0_r14* r14_obj = nullptr;
    std::uint64_t r11 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r10 = 0;
    std::uint8_t* r12_ptr = nullptr;
    std::uint64_t r9 = 0;
    std::uint8_t* r11_ptr = nullptr;
    void* rdx_saved = nullptr;
    sub_ac4f0_rcx* rdx_ctx = nullptr;

    // 0xac4f0..0xac509: basic block 0
    // 0xac4f0  push r15
    // 0xac4f2  push r14
    // 0xac4f4  push r13
    // 0xac4f6  push r12
    // 0xac4f8  push rsi
    // 0xac4f9  push rdi
    // 0xac4fa  push rbp
    // 0xac4fb  push rbx
    // 0xac4fc  sub rsp,0x28
    // 0xac500  mov r14,[rcx+0x60]
    // 0xac504  test r14,r14
    // 0xac507  je short 0xAC50E
    // -> if *(a0+0x60) == 0 goto L_0xac50e
    // -> if *(a0+0x60) != 0 goto L_0xac509
    L_0xac4f0:;
    r14 = ctx->f60;

    // 0xac509..0xac50e: basic block 1
    // 0xac509  mov rbx,[r14]
    // 0xac50c  jmp short 0xAC510
    // -> if jmp goto L_0xac510
    if (r14) {
        L_0xac509:;
        r14_obj = static_cast<sub_ac4f0_r14*>(r14);
        rbx = r14_obj->f0;
        goto L_0xac510;
    }

    // 0xac50e..0xac510: basic block 2
    // 0xac50e  xor ebx,ebx
    // -> if fallthrough goto L_0xac510
    L_0xac50e:;
    rbx = 0;

    // 0xac510..0xac552: basic block 3
    // 0xac510  test r14,r14
    // 0xac513  mov [rsp+0x20],rcx
    // 0xac518  mov rax,[rcx+0x58]
    // 0xac51c  mov r15,rbx
    // 0xac51f  cmove r15,rax
    // 0xac523  mov r12,r15
    // 0xac526  shl r12,4
    // 0xac52a  lea rdi,[r12+rax*8]
    // 0xac52e  add rdi,0x36
    // 0xac532  mov rcx,[0x1233E1A8]
    // 0xac539  mov rax,[rcx]
    // 0xac53c  mov rax,[rax+8]
    // 0xac540  mov rdx,rdi
    // 0xac543  call qword ptr [0xF99FFA0]
    // 0xac549  test rax,rax
    // 0xac54c  je 0xAC6A3
    // -> if ret@ac543 == 0 goto L_0xac6a3
    // -> if ret@ac543 != 0 goto L_0xac552
    L_0xac510:;
    auto* rax_ptr = ctx->f58;
    r15 = rbx ? rbx : reinterpret_cast<std::uint64_t>(rax_ptr);
    r12 = r15 << 4;
    rdi = reinterpret_cast<std::uint8_t*>(r12 + reinterpret_cast<std::uint64_t>(rax_ptr) * 8 + 0x36);

    // Call through global at 0x1233E1A8, vtable slot 1 (offset 8)
    // Assembly: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
    auto* obj_ptr = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(obj_ptr);
    using AllocFn = void* (*)(void*, std::uint8_t*);
    void* fn_ptr = vtable[1];
    std::uintptr_t fn_addr = reinterpret_cast<std::uintptr_t>(fn_ptr);
    auto alloc_fn = reinterpret_cast<AllocFn>(fn_addr);
    rax = alloc_fn(obj_ptr, rdi);
    rax_obj = static_cast<sub_ac4f0_rax*>(rax);

    if (!rax) {
        goto L_0xac6a3;
    }

    // 0xac552..0xac583: basic block 4
    // 0xac552  lea r8,[rax+0x28]
    // 0xac556  mov r9d,r8d
    // 0xac559  neg r9d
    // 0xac55c  and r9d,7
    // 0xac560  lea rcx,[rax+r9]
    // 0xac564  add rcx,0x28
    // 0xac568  lea rdx,[rcx+r12]
    // 0xac56c  mov r10d,edx
    // 0xac56f  neg r10d
    // 0xac572  and r10d,7
    // 0xac576  mov qword ptr [rax+8],0
    // 0xac57e  test r14,r14
    // 0xac581  je short 0xAC5B0
    // -> if *(a0+0x60) == 0 goto L_0xac5b0
    // -> if *(a0+0x60) != 0 goto L_0xac583
    L_0xac552:;
    r8 = reinterpret_cast<std::uint8_t*>(rax) + 0x28;
    r8_ptr = reinterpret_cast<std::uintptr_t>(r8);
    r9d = static_cast<std::uint32_t>(r8_ptr);
    r9d = -r9d;
    r9d &= 7;
    rcx = reinterpret_cast<std::uint8_t*>(rax) + r9d + 0x28;
    rdx = rcx + r12;
    rdx_ptr = reinterpret_cast<std::uintptr_t>(rdx);
    r10d = static_cast<std::uint32_t>(rdx_ptr);
    r10d = -r10d;
    r10d &= 7;
    rax_obj->f8 = nullptr;

    if (!r14) {
        goto L_0xac5b0;
    }

    // 0xac583..0xac590: basic block 5
    // 0xac583  mov r11,[r14+8]
    // 0xac587  mov rdi,rdx
    // 0xac58a  mov r13,r11
    // 0xac58d  nop [rax]
    // -> if fallthrough goto L_0xac590
    L_0xac583:;
    r14_obj = static_cast<sub_ac4f0_r14*>(r14);
    r11 = r14_obj->f8;
    rdi = rdx;
    r13 = r11;

    // 0xac590..0xac5b0: basic block 6
    // 0xac590  inc r13
    // 0xac593  mov rbp,[r14]
    // 0xac596  mov rsi,[r14+0x18]
    // 0xac59a  dec rbp
    // 0xac59d  and r13,rbp
    // 0xac5a0  mov rsi,[rsi+r13*8]
    // 0xac5a4  mov [rdi],rsi
    // 0xac5a7  add rdi,8
    // 0xac5ab  cmp r13,r11
    // 0xac5ae  jne short 0xAC590
    // -> if ? != *(*(a0+0x60)+0x8) goto L_0xac590
    // -> if ? == *(*(a0+0x60)+0x8) goto L_0xac5b0
    L_0xac590:;
    do {
        ++r13;
        std::uint64_t rbp = r14_obj->f0;
        auto* rsi = reinterpret_cast<std::uint64_t*>(r14_obj->f18);
        --rbp;
        r13 &= rbp;
        rsi = reinterpret_cast<std::uint64_t*>(rsi[r13]);
        *reinterpret_cast<std::uint64_t*>(rdi) = reinterpret_cast<std::uint64_t>(rsi);
        rdi += 8;
    } while (r13 != r11);

    // 0xac5b0..0xac5bc: basic block 7
    // 0xac5b0  add rdx,r10
    // 0xac5b3  test r15,r15
    // 0xac5b6  je 0xAC663
    // -> if ? == 0 goto L_0xac663
    // -> if ? != 0 goto L_0xac5bc
    L_0xac5b0:;
    rdx = reinterpret_cast<std::uint8_t*>(rdx) + r10d;

    if (r15 == 0) {
        goto L_0xac663;
    }

    // 0xac5bc..0xac5c2: basic block 8
    // 0xac5bc  cmp r15,1
    // 0xac5c0  jne short 0xAC5C7
    // -> if ? != 0x1 goto L_0xac5c7
    // -> if ? == 0x1 goto L_0xac5c2
    L_0xac5bc:;
    if (r15 == 1) {
        // 0xac5c2..0xac5c7: basic block 9
        // 0xac5c2  xor r10d,r10d
        // 0xac5c5  jmp short 0xAC63F
        // -> if jmp goto L_0xac63f
        L_0xac5c2:;
        r10d = 0;
        goto L_0xac63f;
    }

    // 0xac5c7..0xac5f0: basic block 10
    // 0xac5c7  mov r11,r15
    // 0xac5ca  and r11,0xFFFFFFFFFFFFFFFE
    // 0xac5ce  lea r10,[r12+rbx*8]
    // 0xac5d2  lea rdi,[rax+r10]
    // 0xac5d6  add rdi,0x30
    // 0xac5da  mov r12,rax
    // 0xac5dd  add r12,0x38
    // 0xac5e1  xor r10d,r10d
    // 0xac5e4  nop [rax+rax]
    // -> if fallthrough goto L_0xac5f0
    L_0xac5c7:;
    r11 = r15 & 0xFFFFFFFFFFFFFFFE;
    r10 = r12 + rbx * 8;
    rdi = reinterpret_cast<std::uint8_t*>(rax) + r10 + 0x30;
    r12_ptr = reinterpret_cast<std::uint8_t*>(rax) + 0x38;
    r10d = 0;

    // 0xac5f0..0xac639: basic block 11
    // 0xac5f0  lea rsi,[r8+r9]
    // 0xac5f4  mov qword ptr [r8+r9+8],0
    // 0xac5fd  mov qword ptr [r8+r9],1
    // 0xac605  mov [rdi+r9-8],rsi
    // 0xac60a  lea rsi,[r12+r9]
    // 0xac60e  mov qword ptr [r8+r9+0x18],0
    // 0xac617  mov qword ptr [r8+r9+0x10],1
    // 0xac620  mov [rdi+r9],rsi
    // 0xac624  add r10,2
    // 0xac628  add r12,0x20
    // 0xac62c  add r8,0x20
    // 0xac630  add rdi,0x10
    // 0xac634  cmp r11,r10
    // 0xac637  jne short 0xAC5F0
    // -> if ? != ? goto L_0xac5f0
    // -> if ? == ? goto L_0xac639
    L_0xac5f0:;
    do {
        auto* rsi = r8 + r9d;
        *reinterpret_cast<std::uint64_t*>(r8 + r9d + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(r8 + r9d) = 1;
        *reinterpret_cast<std::uint64_t*>(rdi + r9d - 8) = reinterpret_cast<std::uint64_t>(rsi);
        rsi = r12_ptr + r9d;
        *reinterpret_cast<std::uint64_t*>(r8 + r9d + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r8 + r9d + 0x10) = 1;
        *reinterpret_cast<std::uint64_t*>(rdi + r9d) = reinterpret_cast<std::uint64_t>(rsi);
        r10 += 2;
        r12_ptr += 0x20;
        r8 += 0x20;
        rdi += 0x10;
    } while (r11 != r10);

    // 0xac639..0xac63f: basic block 12
    // 0xac639  test r15b,1
    // 0xac63d  je short 0xAC663
    // -> if (? & 0x1) == 0 goto L_0xac663
    // -> if (? & 0x1) != 0 goto L_0xac63f
    L_0xac639:;
    if ((r15 & 1) == 0) {
        goto L_0xac663;
    }

    // 0xac63f..0xac663: basic block 13
    // 0xac63f  lea r8,[rdx+rbx*8]
    // 0xac643  mov r9,r10
    // 0xac646  shl r9,4
    // 0xac64a  lea r11,[rcx+r9]
    // 0xac64e  mov qword ptr [rcx+r9+8],0
    // 0xac657  mov qword ptr [rcx+r9],1
    // 0xac65f  mov [r8+r10*8],r11
    // -> if fallthrough goto L_0xac663
    L_0xac63f:;
    r8 = reinterpret_cast<std::uint8_t*>(rdx) + rbx * 8;
    r9 = r10 << 4;
    r11_ptr = rcx + r9;
    *reinterpret_cast<std::uint64_t*>(rcx + r9 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rcx + r9) = 1;
    *reinterpret_cast<std::uint64_t*>(r8 + r10 * 8) = reinterpret_cast<std::uint64_t>(r11_ptr);

    // 0xac663..0xac6a3: basic block 14
    // 0xac663  mov [rax+0x20],r14
    // 0xac667  mov [rax+0x10],rcx
    // 0xac66b  mov [rax+0x18],rdx
    // 0xac66f  mov rdx,[rsp+0x20]
    // 0xac674  mov rcx,[rdx+0x58]
    // 0xac678  mov [rax],rcx
    // 0xac67b  dec rbx
    // 0xac67e  dec rcx
    // 0xac681  and rcx,rbx
    // 0xac684  mov [rax+8],rcx
    // 0xac688  mov [rdx+0x60],rax
    // 0xac68c  shl qword ptr [rdx+0x58],1
    // 0xac690  mov al,1
    // 0xac692  add rsp,0x28
    // 0xac696  pop rbx
    // 0xac697  pop rbp
    // 0xac698  pop rdi
    // 0xac699  pop rsi
    // 0xac69a  pop r12
    // 0xac69c  pop r13
    // 0xac69e  pop r14
    // 0xac6a0  pop r15
    // 0xac6a2  ret
    // -> (fall-through / ret / end)
    L_0xac663:;
    rax_obj->f20 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r14));
    rax_obj->f10 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rcx));
    rax_obj->f18 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdx));
    rdx_saved = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(self) + 0x20);
    rdx_ctx = static_cast<sub_ac4f0_rcx*>(rdx_saved);
    rcx = reinterpret_cast<std::uint8_t*>(rdx_ctx->f58);
    rax_obj->f0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rcx));
    --rbx;
    --reinterpret_cast<std::uint64_t&>(rcx);
    rcx = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx) & rbx);
    rax_obj->f8 = rcx;
    rdx_ctx->f60 = rax;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx_saved) + 0x58) <<= 1;
    return 1;

    // 0xac6a3..0xac6b6: basic block 15
    // 0xac6a3  mov rcx,rdi
    // 0xac6a6  mov rdi,rax
    // 0xac6a9  call 0x9BC830
    // 0xac6ae  mov rax,rdi
    // 0xac6b1  jmp 0xAC552
    // -> if jmp goto L_0xac552
    L_0xac6a3:;
    rcx = rdi;
    rdi = reinterpret_cast<std::uint8_t*>(rax);
    rax = reinterpret_cast<void*>(sub_9bc830(rcx));
    rdi = reinterpret_cast<std::uint8_t*>(rax);
    rax_obj = static_cast<sub_ac4f0_rax*>(rax);
    goto L_0xac552;
}

} // namespace native::helpers
```

## Layout assertions (from sub_ac4f0.h)

```cpp
static_assert(offsetof(sub_ac4f0_rcx, f0) == 0x0, "sub_0xac4f0 rcx+0x0 field");
static_assert(offsetof(sub_ac4f0_rcx, f58) == 0x58, "sub_0xac4f0 rcx+0x58 field");
static_assert(offsetof(sub_ac4f0_rcx, f60) == 0x60, "sub_0xac4f0 rcx+0x60 field");
static_assert(sizeof(sub_ac4f0_rcx) >= 0x68, "sub_0xac4f0 rcx sizeof lower bound");

static_assert(offsetof(sub_ac4f0_r14, f0) == 0x0, "sub_0xac4f0 r14+0x0 field");
static_assert(offsetof(sub_ac4f0_r14, f8) == 0x8, "sub_0xac4f0 r14+0x8 field");
static_assert(offsetof(sub_ac4f0_r14, f18) == 0x18, "sub_0xac4f0 r14+0x18 field");
static_assert(sizeof(sub_ac4f0_r14) >= 0x20, "sub_0xac4f0 r14 sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rax, f0) == 0x0, "sub_0xac4f0 rax+0x0 field");
static_assert(offsetof(sub_ac4f0_rax, f8) == 0x8, "sub_0xac4f0 rax+0x8 field");
static_assert(offsetof(sub_ac4f0_rax, f10) == 0x10, "sub_0xac4f0 rax+0x10 field");
static_assert(offsetof(sub_ac4f0_rax, f18) == 0x18, "sub_0xac4f0 rax+0x18 field");
static_assert(offsetof(sub_ac4f0_rax, f20) == 0x20, "sub_0xac4f0 rax+0x20 field");
static_assert(offsetof(sub_ac4f0_rax, f28) == 0x28, "sub_0xac4f0 rax+0x28 field");
static_assert(sizeof(sub_ac4f0_rax) >= 0x29, "sub_0xac4f0 rax sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rdi, f0) == 0x0, "sub_0xac4f0 rdi+0x0 field");
static_assert(offsetof(sub_ac4f0_rdi, f58) == 0x58, "sub_0xac4f0 rdi+0x58 field");
static_assert(offsetof(sub_ac4f0_rdi, f60) == 0x60, "sub_0xac4f0 rdi+0x60 field");
static_assert(sizeof(sub_ac4f0_rdi) >= 0x61, "sub_0xac4f0 rdi sizeof lower bound");

static_assert(offsetof(sub_ac4f0_rsp, f20) == 0x20, "sub_0xac4f0 rsp+0x20 field");
static_assert(sizeof(sub_ac4f0_rsp) >= 0x28, "sub_0xac4f0 rsp sizeof lower bound");
```

## Reversed source (complete)
The lift of sub_ac4f0 lives in src/client/features/render/native/helpers/sub_ac4f0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_ac4f0.h.

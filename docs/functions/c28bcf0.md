# loader shutdown unload (tracked resources, drop pending) 0xc28bcf0 size 0x186

## Identity
- RVA: 0xc28bcf0, size 0x186 bytes ([0xc28bcf0, 0xc28be76)), depth 3, milestone 3, region helpers.
- Root: BgfxFrameBuilder slot 11. Callees in lift set: 0x6ae330. Callees outside set: 0xe325430.
- Lifted at: src/client/features/render/native/helpers/sub_c28bcf0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t loader shutdown unload (tracked resources, drop pending)(sub_c28bcf0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc28bcf0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc28bcf0, 0xc28be76))

0xc28bcf0..0xc28be76: whole function (scaffold placeholder; split into phases during the lift).
  0xc28bcf0  push rbp
  0xc28bcf1  push r15
  0xc28bcf3  push r14
  0xc28bcf5  push r13
  0xc28bcf7  push r12
  0xc28bcf9  push rsi
  0xc28bcfa  push rdi
  0xc28bcfb  push rbx
  0xc28bcfc  sub rsp,0xD8
  0xc28bd03  lea rbp,[rsp+0x80]
  0xc28bd0b  movaps [rbp+0x40],xmm6
  0xc28bd0f  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
  0xc28bd17  mov rsi,rcx
  0xc28bd1a  mov r14,[rcx]
  0xc28bd1d  mov r15,[rcx+8]
  0xc28bd21  cmp r14,r15
  0xc28bd24  je 0xC28BE46
  0xc28bd2a  lea r12,[rbp-0x38]
  0xc28bd2e  xorps xmm6,xmm6
  0xc28bd31  lea rdi,[rbp-0x58]
  0xc28bd35  jmp short 0xC28BD4D
  0xc28bd37  nop [rax+rax]
  0xc28bd40  add r14,0x10
  0xc28bd44  cmp r14,r15
  0xc28bd47  je 0xC28BE46
  0xc28bd4d  mov rcx,[r14+8]
  0xc28bd51  test rcx,rcx
  0xc28bd54  je short 0xC28BD40
  0xc28bd56  mov eax,[rcx+8]
  0xc28bd59  nop [rax]
  0xc28bd60  test eax,eax
  0xc28bd62  je short 0xC28BD40
  0xc28bd64  lea edx,[rax+1]
  0xc28bd67  lock cmpxchg [rcx+8],edx
  0xc28bd6c  jne short 0xC28BD60
  0xc28bd6e  mov r13,[r14]
  0xc28bd71  mov rbx,[r14+8]
  0xc28bd75  test r13,r13
  0xc28bd78  je 0xC28BE05
  0xc28bd7e  movups [r12+0x60],xmm6
  0xc28bd84  movups [r12+0x50],xmm6
  0xc28bd8a  movups [r12+0x40],xmm6
  0xc28bd90  movups [r12+0x30],xmm6
  0xc28bd96  movups [r12+0x20],xmm6
  0xc28bd9c  movups [r12+0x10],xmm6
  0xc28bda2  movups [r12],xmm6
  0xc28bda7  lea rax,[0x3C7B10]
  0xc28bdae  mov [rbp-0x58],rax
  0xc28bdb2  movups [r12-9],xmm6
  0xc28bdb8  movups [r12-0x18],xmm6
  0xc28bdbe  mov dword ptr [rbp-0x30],1
  0xc28bdc5  mov rcx,[r13+0x18]
  0xc28bdc9  mov rdx,rdi
  0xc28bdcc  call 0xE325430
  0xc28bdd1  cmp byte ptr [rbp+0x30],1
  0xc28bdd5  jne short 0xC28BDEB
  0xc28bdd7  mov rcx,[rbp]
  0xc28bddb  test rcx,rcx
  0xc28bdde  je short 0xC28BDEB
  0xc28bde0  mov rax,[rbp-8]
  0xc28bde4  call qword ptr [0xF99FFA0]
  0xc28bdea  nop
  0xc28bdeb  mov rcx,[rbp-0x50]
  0xc28bdef  test rcx,rcx
  0xc28bdf2  je short 0xC28BDFF
  0xc28bdf4  mov rax,[rbp-0x58]
  0xc28bdf8  call qword ptr [0xF99FFA0]
  0xc28bdfe  nop
  0xc28bdff  xor eax,eax
  0xc28be01  xchg [r13+0x12],al
  0xc28be05  test rbx,rbx
  0xc28be08  je 0xC28BD40
  0xc28be0e  lock dec dword ptr [rbx+8]
  0xc28be12  jne 0xC28BD40
  0xc28be18  mov rax,[rbx]
  0xc28be1b  mov rax,[rax]
  0xc28be1e  mov rcx,rbx
  0xc28be21  call qword ptr [0xF99FFA0]
  0xc28be27  lock dec dword ptr [rbx+0xC]
  0xc28be2b  jne 0xC28BD40
  0xc28be31  mov rax,[rbx]
  0xc28be34  mov rax,[rax+8]
  0xc28be38  mov rcx,rbx
  0xc28be3b  call qword ptr [0xF99FFA0]
  0xc28be41  jmp 0xC28BD40
  0xc28be46  lea rcx,[rsi+0x18]
  0xc28be4a  call 0x6AE330
  0xc28be4f  xorps xmm0,xmm0
  0xc28be52  movups [rsi+0x18],xmm0
  0xc28be56  mov qword ptr [rsi+0x28],0
  0xc28be5e  movaps xmm6,[rbp+0x40]
  0xc28be62  add rsp,0xD8
  0xc28be69  pop rbx
  0xc28be6a  pop rdi
  0xc28be6b  pop rsi
  0xc28be6c  pop r12
  0xc28be6e  pop r13
  0xc28be70  pop r14
  0xc28be72  pop r15
  0xc28be74  pop rbp
  0xc28be75  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-9 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc28bdcc (sub_e325430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE325430` [[V]]
- 0xc28bde4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc28bdf8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc28be21 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc28be3b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc28be4a (sub_6ae330) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6AE330` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_loader shutdown unload (tracked resources, drop pending)(sub_c28bcf0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc28bcf0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc28bdcc  call 0xE325430
0xc28bde4  call qword ptr [0xF99FFA0]
0xc28bdf8  call qword ptr [0xF99FFA0]
0xc28be21  call qword ptr [0xF99FFA0]
0xc28be3b  call qword ptr [0xF99FFA0]
0xc28be4a  call 0x6AE330

## Reversed source (complete)

The function iterates a range of ResourceEntry objects (tracker->begin to tracker->end, each 0x10 bytes).
For each entry:
- Load refcounted object (entry->refcounted at +0x8). Skip if null.
- Atomically increment strongRefs (entry->refcounted->strongRefs at +0x8) via lock cmpxchg.
- Load resource object (entry->resource at +0x0). If null, jump to refcounted release.
- Zero a 0x70-byte stack buffer (7 xmm registers).
- Store sub_3c7b10 as cleanup function pointer at stack slot rbp-0x58.
- Set frame flag to 1 at rbp-0x30.
- Call sub_e325430(resource->cleanupVtable, &cleanupFnPtr).
- If frame flag still 1 and [rbp] (cleanupFn) non-null, call [rbp-8] via guarded indirect call.
- Load [rbp-0x50]; if non-null, call it via guarded indirect call.
- Call [rbp-0x58] (sub_3c7b10) via guarded indirect call.
- Atomically exchange resource->flag (+0x12) with 0.
- Decrement refcounted->strongRefs (+0x8). If zero, call vtable[0] (dtor).
- Decrement refcounted->weakRefs (+0xc). If zero, call vtable[1] (deleter).
After loop: call sub_6ae330(tracker+0x18); zero tracker->data18 (16 bytes) and tracker->data28.

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_c28bcf0.cpp.
The offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c28bcf0.h.

## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_c28bcf0.cpp
- Layout offsetof static_assert checks: src/client/features/render/native/helpers/sub_c28bcf0.h
- The 0x90-byte CleanupCtx models the stack object at rbp-0x58 filled by sub_e325430; sub_e325430 is declared extern "C" with its two pointer arguments.



## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_c28bcf0.cpp;
its offsetof static_assert layout checks are in
src/client/features/render/native/helpers/sub_c28bcf0.h.
Decision: sub_e325430 is a game/STL function outside the lift set, so it is invoked
through reinterpret_cast<void (*)(void*, void*)>(native::imageBase() + 0xe325430);
a plain extern call resolved to a different address and failed equiv on call 2.


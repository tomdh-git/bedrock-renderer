# sub_bb3ccc0 0xbb3ccc0 size 0xd2

## Identity
- RVA: 0xbb3ccc0, size 0xd2 bytes ([0xbb3ccc0, 0xbb3cd92)), depth 0, milestone 7, region helpers.
- Root: added 0xbb3ccc0. Callees in lift set: 0xbc090b0. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_bb3ccc0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bb3ccc0(sub_bb3ccc0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbb3ccc0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbb3ccc0, 0xbb3cd92))

0xbb3ccc0..0xbb3cd92: whole function (scaffold placeholder; split into phases during the lift).
  0xbb3ccc0  push rsi
  0xbb3ccc1  push rdi
  0xbb3ccc2  sub rsp,0x58
  0xbb3ccc6  mov rsi,rdx
  0xbb3ccc9  mov rdi,rcx
  0xbb3cccc  mov rax,[0x1230A0C0]
  0xbb3ccd3  xor rax,rsp
  0xbb3ccd6  mov [rsp+0x50],rax
  0xbb3ccdb  lea rdx,[rcx+8]
  0xbb3ccdf  mov rax,[r8]
  0xbb3cce2  mov [rsp+0x20],rax
  0xbb3cce7  mov [rsp+0x28],r9b
  0xbb3ccec  lea rcx,[rsp+0x30]
  0xbb3ccf1  lea r8,[rsp+0x20]
  0xbb3ccf6  call 0xBC090B0
  0xbb3ccfb  mov rcx,[rsp+0x30]
  0xbb3cd00  mov rax,[rsp+0x38]
  0xbb3cd05  mov rdx,[rsp+0x40]
  0xbb3cd0a  xor rdx,rcx
  0xbb3cd0d  mov r8,[rsp+0x48]
  0xbb3cd12  xor r8,rax
  0xbb3cd15  or r8,rdx
  0xbb3cd18  mov rdx,[rdi+0x28]
  0xbb3cd1c  cmove rax,rdx
  0xbb3cd20  sete r8b
  0xbb3cd24  cmp rcx,[rdi+0x10]
  0xbb3cd28  sete cl
  0xbb3cd2b  or cl,r8b
  0xbb3cd2e  cmp rax,rdx
  0xbb3cd31  sete dl
  0xbb3cd34  test cl,dl
  0xbb3cd36  je short 0xBB3CD3C
  0xbb3cd38  xor eax,eax
  0xbb3cd3a  jmp short 0xBB3CD63
  0xbb3cd3c  xorps xmm0,xmm0
  0xbb3cd3f  movups [rsi],xmm0
  0xbb3cd42  mov rcx,[rax+8]
  0xbb3cd46  test rcx,rcx
  0xbb3cd49  je short 0xBB3CD55
  0xbb3cd4b  lock inc dword ptr [rcx+8]
  0xbb3cd4f  mov rcx,[rax+8]
  0xbb3cd53  jmp short 0xBB3CD57
  0xbb3cd55  xor ecx,ecx
  0xbb3cd57  mov rax,[rax]
  0xbb3cd5a  mov [rsi],rax
  0xbb3cd5d  mov [rsi+8],rcx
  0xbb3cd61  mov al,1
  0xbb3cd63  mov [rsi+0x10],al
  0xbb3cd66  mov rax,[rsp+0x50]
  0xbb3cd6b  xor rax,rsp
  0xbb3cd6e  mov rcx,[0x1230A0C0]
  0xbb3cd75  cmp rcx,rax
  0xbb3cd78  jne short 0xBB3CD84
  0xbb3cd7a  mov rax,rsi
  0xbb3cd7d  add rsp,0x58
  0xbb3cd81  pop rdi
  0xbb3cd82  pop rsi
  0xbb3cd83  ret
  0xbb3cd84  mov rcx,[rsp+0x50]
  0xbb3cd89  xor rcx,rsp
  0xbb3cd8c  call 0xE951550
  0xbb3cd91  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbb3ccf6 (sub_bc090b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC090B0` [[V]]
- 0xbb3cd8c (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bb3ccc0(sub_bb3ccc0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbb3ccc0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbb3ccf6  call 0xBC090B0
0xbb3cd8c  call 0xE951550

## Reversed source (complete)

Lifted to C++ at src/client/features/render/native/helpers/sub_bb3ccc0.cpp and .h.

Signature (x64 Microsoft ABI):
```cpp
std::uintptr_t sub_bb3ccc0(
    sub_bb3ccc0_rcx* self,    // rcx
    sub_bb3ccc0_rdx* a1,      // rdx
    const sub_bb3ccc0_r8* a2, // r8
    std::uint8_t a3           // r9b
);
```

State structs with offsetof assertions (from .h):
- sub_bb3ccc0_rcx: self at +0x08 (f8, void*), +0x18 (f18, void*), +0x28 (f28, void*)
- sub_bb3ccc0_rdx: a1 at +0x00 (f0[2], uint64_t), +0x10 (f10, uint8_t)
- sub_bb3ccc0_r8: a2 at +0x00 (f0, void*)
- sub_bb3ccc0_rax: sub_bc090b0 result at +0x00 (f0, void*), +0x08 (f8, void*)
- sub_bb3ccc0_rsp: stack frame at +0x20 (f20, void*), +0x28 (f28, uint8_t), +0x30 (f30, void*), +0x38 (f38, void*), +0x40 (f40, void*), +0x48 (f48, void*), +0x50 (f50, uintptr_t)

Callees:
- sub_bc090b0 (0xbc090b0) at 0xbb3ccf6: lifted, called directly via native::helpers::sub_bc090b0
- sub_e951550 (0xe951550) at 0xbb3cd8c: boundary, called via native::boundary::sub_e951550

Control flow translated block-by-block matching the disassembly [0xbb3ccc0, 0xbb3cd92):
- 0xbb3ccc0..0xbb3cd36: prologue, stack cookie, call sub_bc090b0, compare results
- 0xbb3cd38..0xbb3cd3a: comparison failed -> set a1->f10=0, check cookie, return a1
- 0xbb3cd3c..0xbb3cd49: comparison succeeded -> zero a1 (16 bytes), load rax_cmove->f8
- 0xbb3cd4b..0xbb3cd53: ref_ptr != 0 -> atomic increment refcount at ref_ptr+8
- 0xbb3cd55..0xbb3cd57: ref_ptr == 0 -> rcx_ref = 0
- 0xbb3cd57..0xbb3cd61: store rax_cmove->f0 to a1->f0, rcx_ref to a1->f8, al=1
- 0xbb3cd63..0xbb3cd7a: set a1->f10=1, check cookie, return a1
- 0xbb3cd84..0xbb3cd8c: cookie mismatch -> call __stack_chk_fail (boundary::sub_e951550)

All instruction ranges covered; no __debugbreak or stubs remain.
## Reversed source (complete)

- Lift source: `src/client/features/render/native/helpers/sub_bb3ccc0.cpp` holds the complete body; `src/client/features/render/native/helpers/sub_bb3ccc0.h` holds the typed layouts with their offsetof static_assert checks (mirrored in the .cpp).
- Argument 2 of sub_bc090b0 is the array header at `self + 8` (`0xbb3ccdb lea rdx,[rcx+8]`), not a stack copy.
- Field at +0x10 is named f10 (the cited access is `0xbb3cd24 cmp rcx,[rdi+0x10]`).
- The branch at `0xbb3cd36` falls through to the false-flag path when `cl && dl` is set, and takes the copy path otherwise.

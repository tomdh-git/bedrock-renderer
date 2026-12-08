# sub_4dedd00 0x4dedd00 size 0x1cd

## Identity
- RVA: 0x4dedd00, size 0x1cd bytes ([0x4dedd00, 0x4dedecd)), depth 0, milestone 7, region helpers.
- Root: added 0x4dedd00. Callees in lift set: (none). Callees outside set: 0x4de88b0,0x4deadd0,0x4decc10.
- Lifted at: src/client/features/render/native/helpers/sub_4dedd00.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_4dedd00(sub_4dedd00_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x4dedd00  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x4dedd00, 0x4dedecd))

0x4dedd00..0x4dedecd: whole function (scaffold placeholder; split into phases during the lift).
  0x4dedd00  push rbp
  0x4dedd01  push rsi
  0x4dedd02  push rdi
  0x4dedd03  push rbx
  0x4dedd04  sub rsp,0x98
  0x4dedd0b  lea rbp,[rsp+0x80]
  0x4dedd13  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
  0x4dedd1b  mov rsi,rcx
  0x4dedd1e  xorps xmm0,xmm0
  0x4dedd21  movaps [rbp],xmm0
  0x4dedd25  mov rcx,[rcx+0x48]
  0x4dedd29  test rcx,rcx
  0x4dedd2c  je 0x4DEDE68
  0x4dedd32  mov eax,[rcx+8]
  0x4dedd35  nop [rax+rax]
  0x4dedd40  test eax,eax
  0x4dedd42  je short 0x4DEDD66
  0x4dedd44  lea r8d,[rax+1]
  0x4dedd48  lock cmpxchg [rcx+8],r8d
  0x4dedd4e  jne short 0x4DEDD40
  0x4dedd50  movups xmm0,[rsi+0x40]
  0x4dedd54  mov rdi,[rsi+0x40]
  0x4dedd58  movaps [rbp],xmm0
  0x4dedd5c  test rdi,rdi
  0x4dedd5f  jne short 0x4DEDD73
  0x4dedd61  jmp 0x4DEDE68
  0x4dedd66  mov rdi,[rbp]
  0x4dedd6a  test rdi,rdi
  0x4dedd6d  je 0x4DEDE68
  0x4dedd73  mov rcx,[rsi+0x60]
  0x4dedd77  sub rcx,[rsi+0x58]
  0x4dedd7b  mov rax,[rsi+0xA8]
  0x4dedd82  shr rcx,2
  0x4dedd86  imul ecx,0xAAAAAAAB
  0x4dedd8c  mov r8,0x100000000
  0x4dedd96  or r8,rcx
  0x4dedd99  mov [rsi+0x1D0],r8
  0x4dedda0  sub rax,[rsi+0xA0]
  0x4dedda7  sar rax,2
  0x4deddab  mov rcx,rax
  0x4deddae  shr rcx,0x20
  0x4deddb2  jne 0x4DEDEA9
  0x4deddb8  lea rbx,[rsi+0x50]
  0x4deddbc  mov [rsi+0x10],eax
  0x4deddbf  lea rax,[rsi+0x1D8]
  0x4deddc6  movups xmm0,[rdx]
  0x4deddc9  movups xmm1,[rdx+0x10]
  0x4deddcd  movups xmm2,[rdx+0x20]
  0x4deddd1  movups xmm3,[rdx+0x30]
  0x4deddd5  movups [rsi+0x1D8],xmm0
  0x4dedddc  movups [rsi+0x1E8],xmm1
  0x4dedde3  movups [rsi+0x1F8],xmm2
  0x4deddea  movups [rsi+0x208],xmm3
  0x4deddf1  movups xmm0,[rdx+0x40]
  0x4deddf5  movups [rsi+0x218],xmm0
  0x4deddfc  movups xmm0,[rdx+0x50]
  0x4dede00  movups [rsi+0x228],xmm0
  0x4dede07  movups xmm0,[rdx+0x5E]
  0x4dede0b  movups [rsi+0x236],xmm0
  0x4dede12  mov byte ptr [rbp-8],0
  0x4dede16  mov byte ptr [rbp-0x38],0
  0x4dede1a  lea r9,[rsi+0x14]
  0x4dede1e  lea r8,[rsi+0x248]
  0x4dede25  lea rcx,[rbp-0x18]
  0x4dede29  mov [rsp+0x28],rcx
  0x4dede2e  lea rcx,[rbp-0x48]
  0x4dede32  mov [rsp+0x20],rcx
  0x4dede37  mov rcx,rbx
  0x4dede3a  mov rdx,rax
  0x4dede3d  call 0x4DEADD0
  0x4dede42  nop
  0x4dede43  mov rcx,rbx
  0x4dede46  call 0x4DECC10
  0x4dede4b  cmp byte ptr [rsi+0x38],0
  0x4dede4f  jne short 0x4DEDE68
  0x4dede51  xorps xmm0,xmm0
  0x4dede54  movaps [rbp-0x30],xmm0
  0x4dede58  lea r8,[rbp-0x30]
  0x4dede5c  mov rcx,rsi
  0x4dede5f  mov rdx,rdi
  0x4dede62  call 0x4DE88B0
  0x4dede67  nop
  0x4dede68  mov rsi,[rbp+8]
  0x4dede6c  test rsi,rsi
  0x4dede6f  je short 0x4DEDE9D
  0x4dede71  lock dec dword ptr [rsi+8]
  0x4dede75  jne short 0x4DEDE9D
  0x4dede77  mov rax,[rsi]
  0x4dede7a  mov rax,[rax]
  0x4dede7d  mov rcx,rsi
  0x4dede80  call qword ptr [0xF99FFA0]
  0x4dede86  lock dec dword ptr [rsi+0xC]
  0x4dede8a  jne short 0x4DEDE9D
  0x4dede8c  mov rax,[rsi]
  0x4dede8f  mov rax,[rax+8]
  0x4dede93  mov rcx,rsi
  0x4dede96  call qword ptr [0xF99FFA0]
  0x4dede9c  nop
  0x4dede9d  add rsp,0x98
  0x4dedea4  pop rbx
  0x4dedea5  pop rdi
  0x4dedea6  pop rsi
  0x4dedea7  pop rbp
  0x4dedea8  ret
  0x4dedea9  xorps xmm0,xmm0
  0x4dedeac  movups [rbp-0x10],xmm0
  0x4dedeb0  lea rax,[0xF08E738]
  0x4dedeb7  mov [rbp-0x18],rax
  0x4dedebb  lea rdx,[0xFB3B080]
  0x4dedec2  lea rcx,[rbp-0x18]
  0x4dedec6  call 0xEEC6D80
  0x4dedecb  nop
  0x4dedecc  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5e | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d8 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x228 | ? | ? | meaning unknown | [open] |
| +0x236 | ? | ? | meaning unknown | [open] |
| +0x248 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x4dede3d (sub_4deadd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DEADD0` [[V]]
- 0x4dede46 (sub_4decc10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DECC10` [[V]]
- 0x4dede62 (sub_4de88b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DE88B0` [[V]]
- 0x4dede80 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dede96 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x4dedec6 (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_4dedd00(sub_4dedd00_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x4dedd00), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x4dede3d  call 0x4DEADD0
0x4dede46  call 0x4DECC10
0x4dede62  call 0x4DE88B0
0x4dede80  call qword ptr [0xF99FFA0]
0x4dede96  call qword ptr [0xF99FFA0]
0x4dedec6  call 0xEEC6D80

## Reversed source (complete)

Lifted to `src/client/features/render/native/helpers/sub_4dedd00.cpp` and `.h`. The function implements a render context update with reference counting and data copy from a source buffer.

Signature: `void sub_4dedd00(RenderContext* self, SourceData* source)`

Key behaviors:
- Acquires a spinlock at `self+0x48` (overlaps with `ptr40[1]`) using atomic compare-exchange on the reference count at `lockPtr+0x8`
- Copies 6 xmm registers (96 bytes) from `source` to `self+0x1D8`, plus an overlapping 16-byte copy from `source+0x5E` to `self+0x236`
- Calls `sub_4deadd0(self+0x50, self+0x1D8)` and `sub_4decc10(self+0x50)`
- If `self->flag38` is set, calls `sub_4de88b0(self, rdi, zero_buffer)`
- On cleanup path: decrements `self->refCount`; if zero, calls vtable slot 0 (destructor), then decrements `self->weakRefCount`; if zero, calls vtable slot 1 (deallocator)
- Error path (when size calculation overflows): constructs an error object with vtable at `imageBase+0xF08E738` and info at `imageBase+0xFB3B080`, calls `sub_eec6d80`

Layout assertions (from .h static_asserts):
- RenderContext sizeof >= 0x249, fields at offsets 0x0, 0x8, 0xC, 0x10, 0x14, 0x38, 0x40, 0x50, 0x58, 0x60, 0xA0, 0xA8, 0x1D0, 0x1D8, 0x1E8, 0x1F8, 0x208, 0x218, 0x228, 0x248
- SourceData sizeof >= 0x6E, fields at offsets 0x0, 0x10, 0x20, 0x30, 0x40, 0x50
- VTableEntry sizeof >= 0x10, fields at offsets 0x0, 0x8
- StackFrame sizeof >= 0x18, fields at offsets 0x0, 0x8, 0x10
- StackArgs sizeof >= 0x81, fields at offsets 0x20, 0x28, 0x80

Unresolved calls (boundary functions not in lift set):
- sub_4deadd0 (0x4DEADD0)
- sub_4decc10 (0x4DECC10)
- sub_4de88b0 (0x4DE88B0)
- Indirect calls via data slot 0xF99FFA0 (sub_eea6040) - vtable destructor/deallocator

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_4dedd00.cpp; offsetof static_assert layout checks are in the header src/client/features/render/native/helpers/sub_4dedd00.h.

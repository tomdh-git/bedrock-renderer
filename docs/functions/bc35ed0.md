# sub_bc35ed0 0xbc35ed0 size 0x232

## Identity
- RVA: 0xbc35ed0, size 0x232 bytes ([0xbc35ed0, 0xbc36102)), depth 1, milestone 1, region helpers.
- Root: added 0xbb8eb70. Callees in lift set: 0x56c9fc0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bc35ed0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) undetermined
uintptr_t sub_bc35ed0(sub_bc35ed0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map undetermined
- rcx is copied to rsi in the prologue (`0xbc35ed0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are undetermined.
- Return value in rax: undetermined.

## Phases (instruction-complete, [0xbc35ed0, 0xbc36102))

0xbc35ed0..0xbc36102: whole function (scaffold placeholder; split into phases during the lift).
  0xbc35ed0  push rbp
  0xbc35ed1  push rsi
  0xbc35ed2  sub rsp,0x38
  0xbc35ed6  lea rbp,[rsp+0x30]
  0xbc35edb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc35ee3  mov rsi,r8
  0xbc35ee6  xorps xmm0,xmm0
  0xbc35ee9  movups [rcx+0x10],xmm0
  0xbc35eed  movups [rcx],xmm0
  0xbc35ef0  movups xmm0,[rdx]
  0xbc35ef3  movups xmm1,[rdx+0x10]
  0xbc35ef7  movups [rcx+0x10],xmm1
  0xbc35efb  movups [rcx],xmm0
  0xbc35efe  mov qword ptr [rdx+0x10],0
  0xbc35f06  mov qword ptr [rdx+0x18],0xF
  0xbc35f0e  mov byte ptr [rdx],0
  0xbc35f11  mov [rbp-8],rcx
  0xbc35f15  add rcx,0x20
  0xbc35f19  mov rdx,r8
  0xbc35f1c  call 0x56C9FC0
  0xbc35f21  nop
  0xbc35f22  mov rax,[rbp-8]
  0xbc35f26  mov byte ptr [rax+0x328],0xFF
  0xbc35f2d  movzx edx,byte ptr [rsi+0x308]
  0xbc35f34  movzx ecx,dl
  0xbc35f37  cmp ecx,1
  0xbc35f3a  jg 0xBC3604A
  0xbc35f40  test ecx,ecx
  0xbc35f42  jne 0xBC3605F
  0xbc35f48  movss xmm0,[rsi+0x2C8]
  0xbc35f50  movss [rax+0x2E8],xmm0
  0xbc35f58  movss xmm0,[rsi+0x2CC]
  0xbc35f60  movss [rax+0x2EC],xmm0
  0xbc35f68  movss xmm0,[rsi+0x2D0]
  0xbc35f70  movss [rax+0x2F0],xmm0
  0xbc35f78  movss xmm0,[rsi+0x2D4]
  0xbc35f80  movss [rax+0x2F4],xmm0
  0xbc35f88  movss xmm0,[rsi+0x2D8]
  0xbc35f90  movss [rax+0x2F8],xmm0
  0xbc35f98  movss xmm0,[rsi+0x2DC]
  0xbc35fa0  movss [rax+0x2FC],xmm0
  0xbc35fa8  movss xmm0,[rsi+0x2E0]
  0xbc35fb0  movss [rax+0x300],xmm0
  0xbc35fb8  movss xmm0,[rsi+0x2E4]
  0xbc35fc0  movss [rax+0x304],xmm0
  0xbc35fc8  movss xmm0,[rsi+0x2E8]
  0xbc35fd0  movss [rax+0x308],xmm0
  0xbc35fd8  movss xmm0,[rsi+0x2EC]
  0xbc35fe0  movss [rax+0x30C],xmm0
  0xbc35fe8  movss xmm0,[rsi+0x2F0]
  0xbc35ff0  movss [rax+0x310],xmm0
  0xbc35ff8  movss xmm0,[rsi+0x2F4]
  0xbc36000  movss [rax+0x314],xmm0
  0xbc36008  movss xmm0,[rsi+0x2F8]
  0xbc36010  movss [rax+0x318],xmm0
  0xbc36018  movss xmm0,[rsi+0x2FC]
  0xbc36020  movss [rax+0x31C],xmm0
  0xbc36028  movss xmm0,[rsi+0x300]
  0xbc36030  movss [rax+0x320],xmm0
  0xbc36038  movss xmm0,[rsi+0x304]
  0xbc36040  movss [rax+0x324],xmm0
  0xbc36048  jmp short 0xBC36090
  0xbc3604a  cmp ecx,2
  0xbc3604d  jne short 0xBC36096
  0xbc3604f  mov rcx,[rsi+0x2C8]
  0xbc36056  mov [rax+0x2E8],rcx
  0xbc3605d  jmp short 0xBC36090
  0xbc3605f  mov rcx,[rsi+0x2D8]
  0xbc36066  mov qword ptr [rsi+0x2D8],0
  0xbc36071  movups xmm0,[rsi+0x2C8]
  0xbc36078  xorps xmm1,xmm1
  0xbc3607b  movups [rsi+0x2C8],xmm1
  0xbc36082  movups [rax+0x2E8],xmm0
  0xbc36089  mov [rax+0x2F8],rcx
  0xbc36090  mov [rax+0x328],dl
  0xbc36096  mov rcx,[rsi+0x310]
  0xbc3609d  mov [rax+0x330],rcx
  0xbc360a4  xorps xmm0,xmm0
  0xbc360a7  movups [rax+0x338],xmm0
  0xbc360ae  mov rcx,[rsi+0x318]
  0xbc360b5  mov [rax+0x338],rcx
  0xbc360bc  mov rcx,[rsi+0x320]
  0xbc360c3  mov [rax+0x340],rcx
  0xbc360ca  movups [rsi+0x318],xmm0
  0xbc360d1  movups [rax+0x348],xmm0
  0xbc360d8  mov qword ptr [rax+0x358],0
  0xbc360e3  movzx ecx,byte ptr [rsi+0x340]
  0xbc360ea  mov [rax+0x360],cl
  0xbc360f0  mov qword ptr [rax+0x3A0],0
  0xbc360fb  add rsp,0x38
  0xbc360ff  pop rsi
  0xbc36100  pop rbp
  0xbc36101  ret

## Struct fields touched undetermined

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | undetermined |
| +0x0 | ? | ? | meaning unknown | undetermined |
| +0x10 | ? | ? | meaning unknown | undetermined |
| +0x18 | ? | ? | meaning unknown | undetermined |
| +0x30 | ? | ? | meaning unknown | undetermined |
| +0x2c8 | ? | ? | meaning unknown | undetermined |
| +0x2cc | ? | ? | meaning unknown | undetermined |
| +0x2d0 | ? | ? | meaning unknown | undetermined |
| +0x2d4 | ? | ? | meaning unknown | undetermined |
| +0x2d8 | ? | ? | meaning unknown | undetermined |
| +0x2dc | ? | ? | meaning unknown | undetermined |
| +0x2e0 | ? | ? | meaning unknown | undetermined |
| +0x2e4 | ? | ? | meaning unknown | undetermined |
| +0x2e8 | ? | ? | meaning unknown | undetermined |
| +0x2ec | ? | ? | meaning unknown | undetermined |
| +0x2f0 | ? | ? | meaning unknown | undetermined |
| +0x2f4 | ? | ? | meaning unknown | undetermined |
| +0x2f8 | ? | ? | meaning unknown | undetermined |
| +0x2fc | ? | ? | meaning unknown | undetermined |
| +0x300 | ? | ? | meaning unknown | undetermined |
| +0x304 | ? | ? | meaning unknown | undetermined |
| +0x308 | ? | ? | meaning unknown | undetermined |
| +0x30c | ? | ? | meaning unknown | undetermined |
| +0x310 | ? | ? | meaning unknown | undetermined |
| +0x314 | ? | ? | meaning unknown | undetermined |
| +0x318 | ? | ? | meaning unknown | undetermined |
| +0x31c | ? | ? | meaning unknown | undetermined |
| +0x320 | ? | ? | meaning unknown | undetermined |
| +0x324 | ? | ? | meaning unknown | undetermined |
| +0x328 | ? | ? | meaning unknown | undetermined |
| +0x330 | ? | ? | meaning unknown | undetermined |
| +0x338 | ? | ? | meaning unknown | undetermined |
| +0x340 | ? | ? | meaning unknown | undetermined |
| +0x348 | ? | ? | meaning unknown | undetermined |
| +0x358 | ? | ? | meaning unknown | undetermined |
| +0x360 | ? | ? | meaning unknown | undetermined |
| +0x3a0 | ? | ? | meaning unknown | undetermined |

## Callees [V]

- 0xbc35f1c (sub_56c9fc0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56C9FC0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are undetermined decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- undetermined signature: return type and exact argument types (currently `uintptr_t sub_sub_bc35ed0(sub_bc35ed0_state* self)`)
- undetermined 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc35ed0), or is this passed elsewhere?
- undetermined struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- undetermined each observed field offset's size, direction (R/W) and semantic meaning
- undetermined each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- undetermined indirect call targets via data slots (resolve the pointed-to function)
- undetermined return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc35f1c  call 0x56C9FC0

## Reversed source (complete)

Lifted to C++ at src/client/features/render/native/helpers/sub_bc35ed0.cpp and .h.

Decisions recorded:
- Signature: `sub_bc35ed0_rcx* sub_bc35ed0(sub_bc35ed0_rcx* rcx, sub_bc35ed0_rdx* rdx, sub_bc35ed0_r8* r8)` per x64 Microsoft ABI (rcx, rdx, r8 = first three args). Return value is original rcx (preserved in rax).
- Struct layouts: Added explicit padding fields to match observed offsets exactly. All static_asserts in header pass.
- Call to sub_56c9fc0 at 0xbc35f1c: passes `rcx+0x20` (RenderResource* embedded in rcx object) and `r8` (RenderResource* from caller). Signature per sub_56c9fc0.h: `RenderResource* sub_56c9fc0(RenderResource* dst, RenderResource* src)`.
- Control flow: Three-way branch on byte at r8+0x308 (mode): 0 -> copy 16 floats (block 2); 1 -> load 4 floats + 64-bit, zero source (block 5); 2 -> copy 64-bit only (block 4); >2 -> skip to common tail (block 7).
- Common tail (block 7): copies fields from r8+0x310/0x318/0x320 to rax+0x330/0x338/0x340, zeros r8+0x318 and rax+0x338/0x348/0x358, copies byte from r8+0x340 to rax+0x360, zeros rax+0x3a0.
- All blocks translated; no placeholder markers remain.
## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc35ed0.cpp.
Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bc35ed0.h.

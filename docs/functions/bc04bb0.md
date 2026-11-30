# sub_bc04bb0 0xbc04bb0 size 0x1d8

## Identity
- RVA: 0xbc04bb0, size 0x1d8 bytes ([0xbc04bb0, 0xbc04d88)), depth 0, milestone 7, region helpers.
- Root: added 0xbc04bb0. Callees in lift set: 0x56c9fc0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bc04bb0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc04bb0(sub_bc04bb0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc04bb0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc04bb0, 0xbc04d88))

0xbc04bb0..0xbc04d88: whole function (scaffold placeholder; split into phases during the lift).
  0xbc04bb0  push rbp
  0xbc04bb1  push rsi
  0xbc04bb2  sub rsp,0x38
  0xbc04bb6  lea rbp,[rsp+0x30]
  0xbc04bbb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc04bc3  mov rsi,r8
  0xbc04bc6  xorps xmm0,xmm0
  0xbc04bc9  movups [rcx+0x10],xmm0
  0xbc04bcd  movups [rcx],xmm0
  0xbc04bd0  movups xmm0,[rdx]
  0xbc04bd3  movups xmm1,[rdx+0x10]
  0xbc04bd7  movups [rcx+0x10],xmm1
  0xbc04bdb  movups [rcx],xmm0
  0xbc04bde  mov qword ptr [rdx+0x10],0
  0xbc04be6  mov qword ptr [rdx+0x18],0xF
  0xbc04bee  mov byte ptr [rdx],0
  0xbc04bf1  mov [rbp-8],rcx
  0xbc04bf5  add rcx,0x20
  0xbc04bf9  mov rdx,r8
  0xbc04bfc  call 0x56C9FC0
  0xbc04c01  nop
  0xbc04c02  mov rax,[rbp-8]
  0xbc04c06  mov byte ptr [rax+0x328],0xFF
  0xbc04c0d  movzx edx,byte ptr [rsi+0x308]
  0xbc04c14  movzx ecx,dl
  0xbc04c17  cmp ecx,1
  0xbc04c1a  jg 0xBC04D2A
  0xbc04c20  test ecx,ecx
  0xbc04c22  jne 0xBC04D3F
  0xbc04c28  movss xmm0,[rsi+0x2C8]
  0xbc04c30  movss [rax+0x2E8],xmm0
  0xbc04c38  movss xmm0,[rsi+0x2CC]
  0xbc04c40  movss [rax+0x2EC],xmm0
  0xbc04c48  movss xmm0,[rsi+0x2D0]
  0xbc04c50  movss [rax+0x2F0],xmm0
  0xbc04c58  movss xmm0,[rsi+0x2D4]
  0xbc04c60  movss [rax+0x2F4],xmm0
  0xbc04c68  movss xmm0,[rsi+0x2D8]
  0xbc04c70  movss [rax+0x2F8],xmm0
  0xbc04c78  movss xmm0,[rsi+0x2DC]
  0xbc04c80  movss [rax+0x2FC],xmm0
  0xbc04c88  movss xmm0,[rsi+0x2E0]
  0xbc04c90  movss [rax+0x300],xmm0
  0xbc04c98  movss xmm0,[rsi+0x2E4]
  0xbc04ca0  movss [rax+0x304],xmm0
  0xbc04ca8  movss xmm0,[rsi+0x2E8]
  0xbc04cb0  movss [rax+0x308],xmm0
  0xbc04cb8  movss xmm0,[rsi+0x2EC]
  0xbc04cc0  movss [rax+0x30C],xmm0
  0xbc04cc8  movss xmm0,[rsi+0x2F0]
  0xbc04cd0  movss [rax+0x310],xmm0
  0xbc04cd8  movss xmm0,[rsi+0x2F4]
  0xbc04ce0  movss [rax+0x314],xmm0
  0xbc04ce8  movss xmm0,[rsi+0x2F8]
  0xbc04cf0  movss [rax+0x318],xmm0
  0xbc04cf8  movss xmm0,[rsi+0x2FC]
  0xbc04d00  movss [rax+0x31C],xmm0
  0xbc04d08  movss xmm0,[rsi+0x300]
  0xbc04d10  movss [rax+0x320],xmm0
  0xbc04d18  movss xmm0,[rsi+0x304]
  0xbc04d20  movss [rax+0x324],xmm0
  0xbc04d28  jmp short 0xBC04D70
  0xbc04d2a  cmp ecx,2
  0xbc04d2d  jne short 0xBC04D76
  0xbc04d2f  mov rcx,[rsi+0x2C8]
  0xbc04d36  mov [rax+0x2E8],rcx
  0xbc04d3d  jmp short 0xBC04D70
  0xbc04d3f  mov rcx,[rsi+0x2D8]
  0xbc04d46  mov qword ptr [rsi+0x2D8],0
  0xbc04d51  movups xmm0,[rsi+0x2C8]
  0xbc04d58  xorps xmm1,xmm1
  0xbc04d5b  movups [rsi+0x2C8],xmm1
  0xbc04d62  movups [rax+0x2E8],xmm0
  0xbc04d69  mov [rax+0x2F8],rcx
  0xbc04d70  mov [rax+0x328],dl
  0xbc04d76  mov qword ptr [rax+0x368],0
  0xbc04d81  add rsp,0x38
  0xbc04d85  pop rsi
  0xbc04d86  pop rbp
  0xbc04d87  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x2c8 | ? | ? | meaning unknown | [open] |
| +0x2cc | ? | ? | meaning unknown | [open] |
| +0x2d0 | ? | ? | meaning unknown | [open] |
| +0x2d4 | ? | ? | meaning unknown | [open] |
| +0x2d8 | ? | ? | meaning unknown | [open] |
| +0x2dc | ? | ? | meaning unknown | [open] |
| +0x2e0 | ? | ? | meaning unknown | [open] |
| +0x2e4 | ? | ? | meaning unknown | [open] |
| +0x2e8 | ? | ? | meaning unknown | [open] |
| +0x2ec | ? | ? | meaning unknown | [open] |
| +0x2f0 | ? | ? | meaning unknown | [open] |
| +0x2f4 | ? | ? | meaning unknown | [open] |
| +0x2f8 | ? | ? | meaning unknown | [open] |
| +0x2fc | ? | ? | meaning unknown | [open] |
| +0x300 | ? | ? | meaning unknown | [open] |
| +0x304 | ? | ? | meaning unknown | [open] |
| +0x308 | ? | ? | meaning unknown | [open] |
| +0x30c | ? | ? | meaning unknown | [open] |
| +0x310 | ? | ? | meaning unknown | [open] |
| +0x314 | ? | ? | meaning unknown | [open] |
| +0x318 | ? | ? | meaning unknown | [open] |
| +0x31c | ? | ? | meaning unknown | [open] |
| +0x320 | ? | ? | meaning unknown | [open] |
| +0x324 | ? | ? | meaning unknown | [open] |
| +0x328 | ? | ? | meaning unknown | [open] |
| +0x368 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc04bfc (sub_56c9fc0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56C9FC0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc04bb0(sub_bc04bb0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc04bb0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc04bfc  call 0x56C9FC0

## Reversed source (complete)

The function takes (rcx=a0, rdx=a1, r8=a2); rsi is copied from r8 at 0xbc04bc3.
Block 0 zeroes [rcx+0x00] and [rcx+0x10], copies [rdx] and [rdx+0x10] into [rcx], zeroes [rdx+0x10], sets [rdx+0x18]=0xF, [rdx+0x00]=0, saves rcx at [rbp-8], advances rcx by 0x20, calls sub_56c9fc0(rcx+0x20, r8). Then rax = saved rcx, [rax+0x328]=0xFF.
Switch on u8(r8+0x308) zero-extended to int:
 - <=1: copy 13 floats from r8+0x2C8..0x304 into rax+0x2E8..0x324, fall to L_0xbc04d70.
 - ==2: mov rcx=[rsi+0x2C8], [rax+0x2E8]=rcx (QWORD), fall to L_0xbc04d70.
 - other: mov rcx=[rsi+0x2D8], [rsi+0x2D8]=0, movups [rsi+0x2C8] saved and [rsi+0x2C8]=0, [rax+0x2E8]=saved movups, [rax+0x2F8]=rcx, fall to L_0xbc04d70.
L_0xbc04d70: [rax+0x328]=dl (the original u8 value). L_0xbc04d76: [rax+0x368]=0, return rax.

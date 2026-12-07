# sub_bc73bf0 0xbc73bf0 size 0x2de

## Identity
- RVA: 0xbc73bf0, size 0x2de bytes ([0xbc73bf0, 0xbc73ece)), depth 5, milestone 1, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0xbc735b0,0xbc73770. Callees outside set: 0xebcd6f0.
- Lifted at: src/client/features/render/native/helpers/sub_bc73bf0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc73bf0(sub_bc73bf0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc73bf0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc73bf0, 0xbc73ece))

0xbc73bf0..0xbc73ece: whole function (scaffold placeholder; split into phases during the lift).
  0xbc73bf0  push r15
  0xbc73bf2  push r14
  0xbc73bf4  push r13
  0xbc73bf6  push r12
  0xbc73bf8  push rsi
  0xbc73bf9  push rdi
  0xbc73bfa  push rbp
  0xbc73bfb  push rbx
  0xbc73bfc  sub rsp,0xE8
  0xbc73c03  movaps [rsp+0xD0],xmm6
  0xbc73c0b  mov r14d,r9d
  0xbc73c0e  mov r15d,r8d
  0xbc73c11  mov r12d,edx
  0xbc73c14  mov edi,ecx
  0xbc73c16  mov esi,[rsp+0x160]
  0xbc73c1d  mov ebx,[rsp+0x158]
  0xbc73c24  movzx ebp,word ptr [rsp+0x150]
  0xbc73c2c  lea r13,[0xF847A07]
  0xbc73c33  mov [rsp+0xA0],r13
  0xbc73c3b  mov dword ptr [rsp+0xA8],0
  0xbc73c46  mov dword ptr [rsp+0xB0],0
  0xbc73c51  lea rax,[rsp+0xA0]
  0xbc73c59  mov [rsp+0x28],rax
  0xbc73c5e  mov [rsp+0x20],esi
  0xbc73c62  xor ecx,ecx
  0xbc73c64  xor edx,edx
  0xbc73c66  mov r8d,ebp
  0xbc73c69  mov r9d,ebx
  0xbc73c6c  call 0xBC735B0
  0xbc73c71  cmp edi,6
  0xbc73c74  jne short 0xBC73C83
  0xbc73c76  movd xmm6,r12d
  0xbc73c7b  pinsrw xmm6,r15d,1
  0xbc73c81  jmp short 0xBC73CDB
  0xbc73c83  mov rax,[0x12AE1748]
  0xbc73c8a  movq xmm0,[rax+0x1EBF194]
  0xbc73c92  pshuflw xmm6,xmm0,0xE8
  0xbc73c97  lea eax,[rdi-1]
  0xbc73c9a  cmp eax,4
  0xbc73c9d  ja short 0xBC73CCF
  0xbc73c9f  lea rcx,[0xF4496EC]
  0xbc73ca6  movsxd rax,[rcx+rax*4]
  0xbc73caa  add rax,rcx
  0xbc73cad  jmp rax
  0xbc73caf  psrlw xmm6,1
  0xbc73cb4  jmp short 0xBC73CCF
  0xbc73cb6  paddw xmm6,xmm6
  0xbc73cba  jmp short 0xBC73CCF
  0xbc73cbc  psrlw xmm6,3
  0xbc73cc1  jmp short 0xBC73CCF
  0xbc73cc3  psrlw xmm6,4
  0xbc73cc8  jmp short 0xBC73CCF
  0xbc73cca  psrlw xmm6,2
  0xbc73ccf  pxor xmm0,xmm0
  0xbc73cd3  pcmpeqw xmm0,xmm6
  0xbc73cd7  psubw xmm6,xmm0
  0xbc73cdb  mov r12b,1
  0xbc73cde  test r14b,r14b
  0xbc73ce1  je short 0xBC73D27
  0xbc73ce3  movzx r12d,byte ptr [rsp+0x170]
  0xbc73cec  cmp r12b,0xFF
  0xbc73cf0  jne short 0xBC73D27
  0xbc73cf2  movd eax,xmm6
  0xbc73cf6  pextrw ecx,xmm6,1
  0xbc73cfb  cmp ax,cx
  0xbc73cfe  cmova ecx,eax
  0xbc73d01  cmp cx,1
  0xbc73d05  adc ecx,0
  0xbc73d08  movzx eax,cx
  0xbc73d0b  xorps xmm0,xmm0
  0xbc73d0e  cvtsi2ss xmm0,eax
  0xbc73d12  call 0xEBCD6F0
  0xbc73d17  mulss xmm0,[0xEF3EF9C]
  0xbc73d1f  cvttss2si r12,xmm0
  0xbc73d24  inc r12b
  0xbc73d27  mov r15,[rsp+0x168]
  0xbc73d2f  mov rcx,[0x12ADF800]
  0xbc73d36  test rcx,rcx
  0xbc73d39  je short 0xBC73D69
  0xbc73d3b  mov rax,[rcx]
  0xbc73d3e  mov rax,[rax+8]
  0xbc73d42  mov dword ptr [rsp+0x28],0
  0xbc73d4a  mov qword ptr [rsp+0x20],0
  0xbc73d53  mov r8d,0x2C
  0xbc73d59  xor edx,edx
  0xbc73d5b  xor r9d,r9d
  0xbc73d5e  call qword ptr [0xF99FFA0]
  0xbc73d64  mov r14,rax
  0xbc73d67  jmp short 0xBC73D6C
  0xbc73d69  xor r14d,r14d
  0xbc73d6c  mov dword ptr [r14+8],0x1C
  0xbc73d74  lea rcx,[r14+0x10]
  0xbc73d78  mov [r14],rcx
  0xbc73d7b  lea rax,[rsp+0x88]
  0xbc73d83  mov [rsp+0x60],rax
  0xbc73d88  pxor xmm0,xmm0
  0xbc73d8c  movdqu [rsp+0x70],xmm0
  0xbc73d92  lea rax,[0xF441980]
  0xbc73d99  mov [rsp+0x50],rax
  0xbc73d9e  lea rax,[0xF441990]
  0xbc73da5  mov [rsp+0x58],rax
  0xbc73daa  lea rax,[0xF4419A0]
  0xbc73db1  mov [rsp+0x88],rax
  0xbc73db9  mov [rsp+0x90],rcx
  0xbc73dc1  mov dword ptr [rsp+0x98],0x1C
  0xbc73dcc  mov dword ptr [rsp+0x34],0x584554
  0xbc73dd4  mov [rsp+0x68],rcx
  0xbc73dd9  mov qword ptr [rsp+0x80],0x1C
  0xbc73de5  lea rdx,[rsp+0x34]
  0xbc73dea  mov r8d,4
  0xbc73df0  call 0xEBCE390
  0xbc73df5  mov rax,[rsp+0x50]
  0xbc73dfa  mov rcx,[rsp+0x70]
  0xbc73dff  add rcx,4
  0xbc73e03  mov [rsp+0x70],rcx
  0xbc73e08  mov rdx,[rsp+0x78]
  0xbc73e0d  cmp rdx,rcx
  0xbc73e10  cmovg rcx,rdx
  0xbc73e14  mov [rsp+0x78],rcx
  0xbc73e19  mov rax,[rax+8]
  0xbc73e1d  cmp bp,2
  0xbc73e21  mov ecx,1
  0xbc73e26  cmovae ecx,ebp
  0xbc73e29  movd [rsp+0x3C],xmm6
  0xbc73e2f  mov word ptr [rsp+0x40],0
  0xbc73e36  mov [rsp+0x42],cx
  0xbc73e3b  mov [rsp+0x44],r12b
  0xbc73e40  mov [rsp+0x38],ebx
  0xbc73e44  mov byte ptr [rsp+0x45],0
  0xbc73e49  mov [rsp+0x48],r15
  0xbc73e4e  mov [rsp+0xB8],r13
  0xbc73e56  mov dword ptr [rsp+0xC0],0
  0xbc73e61  mov dword ptr [rsp+0xC8],0
  0xbc73e6c  lea rcx,[rsp+0x50]
  0xbc73e71  lea rdx,[rsp+0x38]
  0xbc73e76  lea r9,[rsp+0xB8]
  0xbc73e7e  mov r8d,0x18
  0xbc73e84  call qword ptr [0xF99FFA0]
  0xbc73e8a  mov rcx,[0x12AE1748]
  0xbc73e91  test r15,r15
  0xbc73e94  setne [rsp+0x28]
  0xbc73e99  mov [rsp+0x20],edi
  0xbc73e9d  lea rdx,[rsp+0x32]
  0xbc73ea2  mov r8,r14
  0xbc73ea5  mov r9d,esi
  0xbc73ea8  call 0xBC73770
  0xbc73ead  movzx eax,word ptr [rsp+0x32]
  0xbc73eb2  movaps xmm6,[rsp+0xD0]
  0xbc73eba  add rsp,0xE8
  0xbc73ec1  pop rbx
  0xbc73ec2  pop rbp
  0xbc73ec3  pop rdi
  0xbc73ec4  pop rsi
  0xbc73ec5  pop r12
  0xbc73ec7  pop r13
  0xbc73ec9  pop r14
  0xbc73ecb  pop r15
  0xbc73ecd  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x32 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x42 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x45 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x1ebf194 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc73c6c (sub_bc735b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC735B0` [[V]]
- 0xbc73d12 (sub_ebcd6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCD6F0` [[V]]
- 0xbc73d5e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc73df0 (sub_ebce390) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE390` [[V]]
- 0xbc73e84 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc73ea8 (sub_bc73770) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC73770` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc73bf0(sub_bc73bf0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc73bf0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc73c6c  call 0xBC735B0
0xbc73d12  call 0xEBCD6F0
0xbc73d5e  call qword ptr [0xF99FFA0]
0xbc73df0  call 0xEBCE390
0xbc73e84  call qword ptr [0xF99FFA0]
0xbc73ea8  call 0xBC73770

## Reversed source (complete)

- Source file: `src/client/features/render/native/helpers/sub_bc73bf0.cpp`
- Header & `offsetof` `static_assert` layout checks: `src/client/features/render/native/helpers/sub_bc73bf0.h`
- Decisions:
  - Signature: `std::uint16_t sub_bc73bf0(std::uint32_t ratio, std::uint32_t width, std::uint32_t height, std::uint8_t hasMips, std::uint16_t numLayers, std::uint32_t format, std::uint32_t flags, const void* mem, std::uint8_t numMips)`.
  - Calls `native::bgfx::sub_bc735b0`, `sub_ebcd6f0` (CRT `log2f`/`logf` helper), `native::sub_ebce390`, and `sub_bc73770`, plus virtual `realloc` and `write` through `bx::AllocatorI` (`0x12ADF800`) and `MemoryWriter` (`0xF441980`).

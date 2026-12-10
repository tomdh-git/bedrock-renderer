# sub_bc5e9f0 0xbc5e9f0 size 0x11c

## Identity
- RVA: 0xbc5e9f0, size 0x11c bytes ([0xbc5e9f0, 0xbc5eb0c)), depth 2, milestone 1, region helpers.
- Root: added 0xbb66e20. Callees in lift set: 0x567b890,0xbc5eb10,0xbc5eca0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bc5e9f0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc5e9f0(sub_bc5e9f0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc5e9f0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc5e9f0, 0xbc5eb0c))

0xbc5e9f0..0xbc5eb0c: whole function (scaffold placeholder; split into phases during the lift).
  0xbc5e9f0  push rsi
  0xbc5e9f1  sub rsp,0x20
  0xbc5e9f5  mov rsi,rdx
  0xbc5e9f8  lea rax,[0xF4413C4]
  0xbc5e9ff  movsxd rcx,[rax+rcx*4]
  0xbc5ea03  add rcx,rax
  0xbc5ea06  jmp rcx
  0xbc5ea08  mov rcx,[rsi]
  0xbc5ea0b  mov rax,[r8]
  0xbc5ea0e  mov [rcx],rax
  0xbc5ea11  xorps xmm0,xmm0
  0xbc5ea14  movups [rcx+8],xmm0
  0xbc5ea18  mov qword ptr [rcx+0x18],0
  0xbc5ea20  lea rax,[r8+8]
  0xbc5ea24  lea r9,[r8+0x10]
  0xbc5ea28  mov rdx,[r8+0x10]
  0xbc5ea2c  sub rdx,[r8+8]
  0xbc5ea30  sar rdx,4
  0xbc5ea34  mov r8,rax
  0xbc5ea37  call 0x567B890
  0xbc5ea3c  xor eax,eax
  0xbc5ea3e  jmp 0xBC5EB00
  0xbc5ea43  mov rax,[rsi]
  0xbc5ea46  movups xmm0,[r8]
  0xbc5ea4a  movups xmm1,[r8+0x10]
  0xbc5ea4f  movups [rax+0x10],xmm1
  0xbc5ea53  movups [rax],xmm0
  0xbc5ea56  mov al,3
  0xbc5ea58  jmp 0xBC5EB00
  0xbc5ea5d  mov rcx,[rsi]
  0xbc5ea60  mov rax,[r8]
  0xbc5ea63  mov [rcx],rax
  0xbc5ea66  xorps xmm0,xmm0
  0xbc5ea69  movups [rcx+8],xmm0
  0xbc5ea6d  mov qword ptr [rcx+0x18],0
  0xbc5ea75  lea rax,[r8+8]
  0xbc5ea79  mov r10,[r8+0x10]
  0xbc5ea7d  sub r10,[r8+8]
  0xbc5ea81  lea r9,[r8+0x10]
  0xbc5ea85  sar r10,2
  0xbc5ea89  mov rdx,0x8E38E38E38E38E39
  0xbc5ea93  imul rdx,r10
  0xbc5ea97  mov r8,rax
  0xbc5ea9a  call 0xBC5EB10
  0xbc5ea9f  mov al,1
  0xbc5eaa1  jmp short 0xBC5EB00
  0xbc5eaa3  mov rcx,[rsi]
  0xbc5eaa6  mov rax,[r8]
  0xbc5eaa9  mov [rcx],rax
  0xbc5eaac  xorps xmm0,xmm0
  0xbc5eaaf  movups [rcx+8],xmm0
  0xbc5eab3  mov qword ptr [rcx+0x18],0
  0xbc5eabb  lea rax,[r8+8]
  0xbc5eabf  lea r9,[r8+0x10]
  0xbc5eac3  mov rdx,[r8+0x10]
  0xbc5eac7  sub rdx,[r8+8]
  0xbc5eacb  sar rdx,6
  0xbc5eacf  mov r8,rax
  0xbc5ead2  call 0xBC5ECA0
  0xbc5ead7  mov al,2
  0xbc5ead9  jmp short 0xBC5EB00
  0xbc5eadb  mov rax,[rsi]
  0xbc5eade  mov rcx,[r8]
  0xbc5eae1  mov [rax],rcx
  0xbc5eae4  mov al,6
  0xbc5eae6  jmp short 0xBC5EB00
  0xbc5eae8  mov rax,[rsi]
  0xbc5eaeb  movzx ecx,word ptr [r8]
  0xbc5eaef  mov [rax],cx
  0xbc5eaf2  mov al,4
  0xbc5eaf4  jmp short 0xBC5EB00
  0xbc5eaf6  mov rax,[rsi]
  0xbc5eaf9  mov ecx,[r8]
  0xbc5eafc  mov [rax],ecx
  0xbc5eafe  mov al,5
  0xbc5eb00  mov rcx,[rsi]
  0xbc5eb03  mov [rcx+0x20],al
  0xbc5eb06  add rsp,0x20
  0xbc5eb0a  pop rsi
  0xbc5eb0b  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc5ea37 (sub_567b890) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x567B890` [[V]]
- 0xbc5ea9a (sub_bc5eb10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC5EB10` [[V]]
- 0xbc5ead2 (sub_bc5eca0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC5ECA0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc5e9f0(sub_bc5e9f0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc5e9f0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc5ea37  call 0x567B890
0xbc5ea9a  call 0xBC5EB10
0xbc5ead2  call 0xBC5ECA0

## Reversed source (complete)

The lift is in src/client/features/render/native/helpers/sub_bc5e9f0.cpp; its offsetof static_assert layout checks are in the header.

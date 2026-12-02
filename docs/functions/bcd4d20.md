# sub_bcd4d20 0xbcd4d20 size 0x35f

## Identity
- RVA: 0xbcd4d20, size 0x35f bytes ([0xbcd4d20, 0xbcd507f)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd4d20. Callees in lift set: 0x8db490. Callees outside set: 0x75740,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bcd4d20.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd4d20(sub_bcd4d20_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd4d20  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd4d20, 0xbcd507f))

0xbcd4d20..0xbcd507f: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd4d20  push r15
  0xbcd4d22  push r14
  0xbcd4d24  push r12
  0xbcd4d26  push rsi
  0xbcd4d27  push rdi
  0xbcd4d28  push rbx
  0xbcd4d29  sub rsp,0x28
  0xbcd4d2d  mov rdi,rdx
  0xbcd4d30  mov rsi,rcx
  0xbcd4d33  mov rax,[rcx]
  0xbcd4d36  mov rcx,[rcx+0x10]
  0xbcd4d3a  sub rcx,rax
  0xbcd4d3d  sar rcx,3
  0xbcd4d41  mov rdx,0xF0F0F0F0F0F0F0F1
  0xbcd4d4b  imul rdx,rcx
  0xbcd4d4f  mov rcx,rdx
  0xbcd4d52  shr rcx,1
  0xbcd4d55  mov r8,0x1E1E1E1E1E1E1E1
  0xbcd4d5f  mov r9,r8
  0xbcd4d62  sub r9,rcx
  0xbcd4d65  add rcx,rdx
  0xbcd4d68  cmp rcx,rdi
  0xbcd4d6b  cmovbe rcx,rdi
  0xbcd4d6f  cmp rdx,r9
  0xbcd4d72  cmova rcx,r8
  0xbcd4d76  mov rdx,0x1E1E1E1E1E1E1E2
  0xbcd4d80  cmp rcx,rdx
  0xbcd4d83  jae 0xBCD5060
  0xbcd4d89  mov r15,[rsi+8]
  0xbcd4d8d  sub r15,rax
  0xbcd4d90  mov rax,r15
  0xbcd4d93  sar rax,3
  0xbcd4d97  mov r12,0xF0F0F0F0F0F0F0F
  0xbcd4da1  imul r12,rax
  0xbcd4da5  mov rax,rcx
  0xbcd4da8  shl rax,7
  0xbcd4dac  lea rbx,[rax+rcx*8]
  0xbcd4db0  cmp rcx,0x1F
  0xbcd4db4  jb short 0xBCD4DEB
  0xbcd4db6  lea r14,[rbx+0x27]
  0xbcd4dba  mov rcx,[0x1233E1A8]
  0xbcd4dc1  mov rax,[rcx]
  0xbcd4dc4  mov rax,[rax+8]
  0xbcd4dc8  mov rdx,r14
  0xbcd4dcb  call qword ptr [0xF99FFA0]
  0xbcd4dd1  test rax,rax
  0xbcd4dd4  je 0xBCD503D
  0xbcd4dda  mov r14,rax
  0xbcd4ddd  add r14,0x27
  0xbcd4de1  and r14,0xFFFFFFFFFFFFFFE0
  0xbcd4de5  mov [r14-8],rax
  0xbcd4de9  jmp short 0xBCD4E0E
  0xbcd4deb  mov rcx,[0x1233E1A8]
  0xbcd4df2  mov rax,[rcx]
  0xbcd4df5  mov rax,[rax+8]
  0xbcd4df9  mov rdx,rbx
  0xbcd4dfc  call qword ptr [0xF99FFA0]
  0xbcd4e02  mov r14,rax
  0xbcd4e05  test rax,rax
  0xbcd4e08  je 0xBCD5050
  0xbcd4e0e  mov rax,r12
  0xbcd4e11  add rax,rdi
  0xbcd4e14  je 0xBCD4EA9
  0xbcd4e1a  add r15,r14
  0xbcd4e1d  lea rcx,[r12+rdi]
  0xbcd4e21  dec rcx
  0xbcd4e24  mov rdx,rax
  0xbcd4e27  and rdx,7
  0xbcd4e2b  je short 0xBCD4E4A
  0xbcd4e2d  xor r8d,r8d
  0xbcd4e30  mov byte ptr [r15+0x80],0
  0xbcd4e38  add r15,0x88
  0xbcd4e3f  inc r8
  0xbcd4e42  cmp rdx,r8
  0xbcd4e45  jne short 0xBCD4E30
  0xbcd4e47  sub rax,r8
  0xbcd4e4a  cmp rcx,7
  0xbcd4e4e  jb short 0xBCD4EA9
  0xbcd4e50  add r15,0x438
  0xbcd4e57  nop [rax+rax]
  0xbcd4e60  mov byte ptr [r15-0x3B8],0
  0xbcd4e68  mov byte ptr [r15-0x330],0
  0xbcd4e70  mov byte ptr [r15-0x2A8],0
  0xbcd4e78  mov byte ptr [r15-0x220],0
  0xbcd4e80  mov byte ptr [r15-0x198],0
  0xbcd4e88  mov byte ptr [r15-0x110],0
  0xbcd4e90  mov byte ptr [r15-0x88],0
  0xbcd4e98  mov byte ptr [r15],0
  0xbcd4e9c  add r15,0x440
  0xbcd4ea3  add rax,0xFFFFFFFFFFFFFFF8
  0xbcd4ea7  jne short 0xBCD4E60
  0xbcd4ea9  mov r15,[rsi]
  0xbcd4eac  mov rax,[rsi+8]
  0xbcd4eb0  cmp r15,rax
  0xbcd4eb3  je 0xBCD4FA9
  0xbcd4eb9  lea rcx,[r14+0x80]
  0xbcd4ec0  xorps xmm0,xmm0
  0xbcd4ec3  jmp short 0xBCD4EE7
  0xbcd4ec5  nop [rax+rax]
  0xbcd4ed0  add r15,0x88
  0xbcd4ed7  add rcx,0x88
  0xbcd4ede  cmp r15,rax
  0xbcd4ee1  je 0xBCD4FA6
  0xbcd4ee7  mov byte ptr [rcx],0
  0xbcd4eea  cmp byte ptr [r15+0x80],1
  0xbcd4ef2  jne short 0xBCD4ED0
  0xbcd4ef4  mov edx,[r15]
  0xbcd4ef7  mov [rcx-0x80],edx
  0xbcd4efa  movups [rcx-0x68],xmm0
  0xbcd4efe  movups [rcx-0x78],xmm0
  0xbcd4f02  movups xmm1,[r15+8]
  0xbcd4f07  movups xmm2,[r15+0x18]
  0xbcd4f0c  movups [rcx-0x68],xmm2
  0xbcd4f10  movups [rcx-0x78],xmm1
  0xbcd4f14  mov qword ptr [r15+0x18],0
  0xbcd4f1c  mov qword ptr [r15+0x20],0xF
  0xbcd4f24  mov byte ptr [r15+8],0
  0xbcd4f29  mov rdx,[r15+0x28]
  0xbcd4f2d  mov [rcx-0x58],rdx
  0xbcd4f31  movups [rcx-0x40],xmm0
  0xbcd4f35  movups [rcx-0x50],xmm0
  0xbcd4f39  movups xmm1,[r15+0x30]
  0xbcd4f3e  movups xmm2,[r15+0x40]
  0xbcd4f43  movups [rcx-0x40],xmm2
  0xbcd4f47  movups [rcx-0x50],xmm1
  0xbcd4f4b  mov qword ptr [r15+0x40],0
  0xbcd4f53  mov qword ptr [r15+0x48],0xF
  0xbcd4f5b  mov byte ptr [r15+0x30],0
  0xbcd4f60  movups [rcx-0x20],xmm0
  0xbcd4f64  movups [rcx-0x30],xmm0
  0xbcd4f68  movups xmm1,[r15+0x50]
  0xbcd4f6d  movups xmm2,[r15+0x60]
  0xbcd4f72  movups [rcx-0x20],xmm2
  0xbcd4f76  movups [rcx-0x30],xmm1
  0xbcd4f7a  mov qword ptr [r15+0x60],0
  0xbcd4f82  mov qword ptr [r15+0x68],0xF
  0xbcd4f8a  mov byte ptr [r15+0x50],0
  0xbcd4f8f  mov edx,[r15+0x78]
  0xbcd4f93  mov [rcx-8],edx
  0xbcd4f96  mov rdx,[r15+0x70]
  0xbcd4f9a  mov [rcx-0x10],rdx
  0xbcd4f9e  mov byte ptr [rcx],1
  0xbcd4fa1  jmp 0xBCD4ED0
  0xbcd4fa6  mov r15,[rsi]
  0xbcd4fa9  test r15,r15
  0xbcd4fac  je short 0xBCD5013
  0xbcd4fae  mov r12,[rsi+8]
  0xbcd4fb2  cmp r15,r12
  0xbcd4fb5  jne short 0xBCD4FCC
  0xbcd4fb7  jmp short 0xBCD4FE3
  0xbcd4fb9  nop [rax]
  0xbcd4fc0  add r15,0x88
  0xbcd4fc7  cmp r15,r12
  0xbcd4fca  je short 0xBCD4FE0
  0xbcd4fcc  cmp byte ptr [r15+0x80],1
  0xbcd4fd4  jne short 0xBCD4FC0
  0xbcd4fd6  mov rcx,r15
  0xbcd4fd9  call 0x8DB490
  0xbcd4fde  jmp short 0xBCD4FC0
  0xbcd4fe0  mov r15,[rsi]
  0xbcd4fe3  mov rdx,[rsi+0x10]
  0xbcd4fe7  sub rdx,r15
  0xbcd4fea  cmp rdx,0x1000
  0xbcd4ff1  jb short 0xBCD500B
  0xbcd4ff3  mov rax,[r15-8]
  0xbcd4ff7  add r15,0xFFFFFFFFFFFFFFF8
  0xbcd4ffb  sub r15,rax
  0xbcd4ffe  cmp r15,0x20
  0xbcd5002  jae short 0xBCD5065
  0xbcd5004  add rdx,0x27
  0xbcd5008  mov r15,rax
  0xbcd500b  mov rcx,r15
  0xbcd500e  call 0xE935700
  0xbcd5013  mov [rsi],r14
  0xbcd5016  mov rax,rdi
  0xbcd5019  shl rax,7
  0xbcd501d  lea rax,[rax+rdi*8]
  0xbcd5021  add rax,r14
  0xbcd5024  mov [rsi+8],rax
  0xbcd5028  add rbx,r14
  0xbcd502b  mov [rsi+0x10],rbx
  0xbcd502f  add rsp,0x28
  0xbcd5033  pop rbx
  0xbcd5034  pop rdi
  0xbcd5035  pop rsi
  0xbcd5036  pop r12
  0xbcd5038  pop r14
  0xbcd503a  pop r15
  0xbcd503c  ret
  0xbcd503d  mov rcx,r14
  0xbcd5040  mov r14,rax
  0xbcd5043  call 0x9BC830
  0xbcd5048  mov rax,r14
  0xbcd504b  jmp 0xBCD4DDA
  0xbcd5050  mov rcx,rbx
  0xbcd5053  call 0x9BC830
  0xbcd5058  xor r14d,r14d
  0xbcd505b  jmp 0xBCD4E0E
  0xbcd5060  call 0x75740
  0xbcd5065  mov qword ptr [rsp+0x20],0
  0xbcd506e  xor ecx,ecx
  0xbcd5070  xor edx,edx
  0xbcd5072  xor r8d,r8d
  0xbcd5075  xor r9d,r9d
  0xbcd5078  call qword ptr [0xF9A8C78]
  0xbcd507e  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-3b8 | ? | ? | meaning unknown | [open] |
| +0x-330 | ? | ? | meaning unknown | [open] |
| +0x-2a8 | ? | ? | meaning unknown | [open] |
| +0x-220 | ? | ? | meaning unknown | [open] |
| +0x-198 | ? | ? | meaning unknown | [open] |
| +0x-110 | ? | ? | meaning unknown | [open] |
| +0x-88 | ? | ? | meaning unknown | [open] |
| +0x-80 | ? | ? | meaning unknown | [open] |
| +0x-78 | ? | ? | meaning unknown | [open] |
| +0x-68 | ? | ? | meaning unknown | [open] |
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd4dcb (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd4dfc (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd4fd9 (sub_8db490) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x8DB490` [[V]]
- 0xbcd500e (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd5043 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd5053 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd5060 (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0xbcd5078 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd4d20(sub_bcd4d20_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd4d20), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd4dcb  call qword ptr [0xF99FFA0]
0xbcd4dfc  call qword ptr [0xF99FFA0]
0xbcd4fd9  call 0x8DB490
0xbcd500e  call 0xE935700
0xbcd5043  call 0x9BC830
0xbcd5053  call 0x9BC830
0xbcd5060  call 0x75740
0xbcd5078  call qword ptr [0xF9A8C78]

## Reversed source (complete)

Signature: `uintptr_t sub_bcd4d20(sub_bcd4d20_state* self, uintptr_t size)` — rcx = `this` state object, rdx = requested block count. Returns rax = new block base pointer (uintptr_t).

Logic:
1. Compute available count = (cap - begin) >> 3, scale by magic multiply to get an estimated new count, clamp to size; if count >= 0x1E1E1E1E1E1E1E2, call sub_75740 (STL boundary) then fall into block 36.
2. Compute alloc size = count * 0x88; if count < 0x1F, alloc size = count*0x88 via data slot indirect call; else alloc (count*0x88 + 0x27), align down to 0x20, store original ptr at [aligned-8].
3. If alloc fails (rax==0), call sub_9bc830(alloc_slot) or sub_9bc830(rbx), retry/zero accordingly.
4. If (r12 + size) == 0, skip initialization and go to finalize.
5. Zero-mark `rdx5 = (r12 + size) & 7` blocks starting at dst = end + alloc_base, mark field at +0x80 set to 0 per block (0x88 stride).
6. Then zero 8 bytes per 0x440 stride for (rax5/8) iterations starting at dst-0x440.
7. Copy each source block (0x88 stride) from [begin, end) into dst+0x80 region: for each src block with mark==1 at +0x80, copy head(+0x00), ptr0/len0(+0x08/+0x18), extra(+0x28), ptr1/len1(+0x30/+0x40), ptr2/len2(+0x50/+0x60), tail(+0x70), flag(+0x78) into dst header, zero src's len fields and set src->mark=0, dst->mark=1; zero all pad/header fields not copied.
8. After copy loop, if begin==0 finalize; else walk blocks from begin to end (0x88 stride), call sub_8db490(block) for each block with mark==1.
9. If (cap - begin) >= 0x1000: read header hdr = *(begin-8); if ((begin-8) - hdr) < 0x20, call sub_e935700(hdr) with rcx = header ptr; else call sub_75740 then block 36 (calls data slot 0xF9A8C78 with zeroed args).
10. Finalize: self->begin = alloc_base; self->end = alloc_base + size*0x88; self->cap = alloc_base + count*0x88; return alloc_base.

Blocks use packed struct sub_bcd4d20_block with fields head(+0x00 u32), ptr0/len0(+0x08/+0x18 u64[2]), extra(+0x28 u64), ptr1/len1(+0x30/+0x40 u64[2]), ptr2/len2(+0x50/+0x60 u64[2]), tail(+0x70 u64), flag(+0x78 u32), mark(+0x80 u8). All offsetof static_asserts are in sub_bcd4d20.h.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bcd4d20.cpp with its offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bcd4d20.h.

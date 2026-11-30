# sub_bcd5a20 0xbcd5a20 size 0x2e5

## Identity
- RVA: 0xbcd5a20, size 0x2e5 bytes ([0xbcd5a20, 0xbcd5d05)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd5a20. Callees in lift set: (none). Callees outside set: 0x75720,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bcd5a20.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd5a20(sub_bcd5a20_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd5a20  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd5a20, 0xbcd5d05))

0xbcd5a20..0xbcd5d05: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd5a20  push r15
  0xbcd5a22  push r14
  0xbcd5a24  push r12
  0xbcd5a26  push rsi
  0xbcd5a27  push rdi
  0xbcd5a28  push rbx
  0xbcd5a29  sub rsp,0x28
  0xbcd5a2d  mov rdi,rdx
  0xbcd5a30  mov rsi,rcx
  0xbcd5a33  xorps xmm0,xmm0
  0xbcd5a36  movups [rcx+0x10],xmm0
  0xbcd5a3a  movups [rcx],xmm0
  0xbcd5a3d  mov rbx,[rdx+0x10]
  0xbcd5a41  cmp qword ptr [rdx+0x18],0x10
  0xbcd5a46  mov r14,rdx
  0xbcd5a49  jb short 0xBCD5A4E
  0xbcd5a4b  mov r14,[rdi]
  0xbcd5a4e  test rbx,rbx
  0xbcd5a51  js 0xBCD5CF7
  0xbcd5a57  cmp rbx,0xF
  0xbcd5a5b  ja short 0xBCD5A75
  0xbcd5a5d  mov [rsi+0x10],rbx
  0xbcd5a61  mov qword ptr [rsi+0x18],0xF
  0xbcd5a69  movups xmm0,[r14]
  0xbcd5a6d  movups [rsi],xmm0
  0xbcd5a70  jmp 0xBCD5AFC
  0xbcd5a75  mov rdx,rbx
  0xbcd5a78  or rdx,0xF
  0xbcd5a7c  cmp rdx,0x17
  0xbcd5a80  mov r12d,0x16
  0xbcd5a86  cmovae r12,rdx
  0xbcd5a8a  mov rcx,[0x1233E1A8]
  0xbcd5a91  mov rax,[rcx]
  0xbcd5a94  mov rax,[rax+8]
  0xbcd5a98  cmp rdx,0xFFF
  0xbcd5a9f  jb short 0xBCD5AC9
  0xbcd5aa1  lea r15,[r12+0x28]
  0xbcd5aa6  mov rdx,r15
  0xbcd5aa9  call qword ptr [0xF99FFA0]
  0xbcd5aaf  test rax,rax
  0xbcd5ab2  je 0xBCD5CE4
  0xbcd5ab8  mov rcx,rax
  0xbcd5abb  add rcx,0x27
  0xbcd5abf  and rcx,0xFFFFFFFFFFFFFFE0
  0xbcd5ac3  mov [rcx-8],rax
  0xbcd5ac7  jmp short 0xBCD5AE3
  0xbcd5ac9  lea r15,[r12+1]
  0xbcd5ace  mov rdx,r15
  0xbcd5ad1  call qword ptr [0xF99FFA0]
  0xbcd5ad7  mov rcx,rax
  0xbcd5ada  test rax,rax
  0xbcd5add  je 0xBCD5CFC
  0xbcd5ae3  mov [rsi],rcx
  0xbcd5ae6  mov [rsi+0x10],rbx
  0xbcd5aea  mov [rsi+0x18],r12
  0xbcd5aee  inc rbx
  0xbcd5af1  mov rdx,r14
  0xbcd5af4  mov r8,rbx
  0xbcd5af7  call 0xEEC6EC0
  0xbcd5afc  mov byte ptr [rsi+0x6C],0xFF
  0xbcd5b00  movzx eax,byte ptr [rdi+0x6C]
  0xbcd5b04  cmp rax,4
  0xbcd5b08  ja 0xBCD5CD3
  0xbcd5b0e  lea rcx,[0xF44C124]
  0xbcd5b15  movsxd rdx,[rcx+rax*4]
  0xbcd5b19  add rdx,rcx
  0xbcd5b1c  jmp rdx
  0xbcd5b1e  mov ecx,[rdi+0x20]
  0xbcd5b21  mov [rsi+0x20],ecx
  0xbcd5b24  mov byte ptr [rsi+0x34],0
  0xbcd5b28  cmp byte ptr [rdi+0x34],1
  0xbcd5b2c  jne short 0xBCD5B5A
  0xbcd5b2e  movss xmm0,[rdi+0x24]
  0xbcd5b33  movss [rsi+0x24],xmm0
  0xbcd5b38  movss xmm0,[rdi+0x28]
  0xbcd5b3d  movss [rsi+0x28],xmm0
  0xbcd5b42  movss xmm0,[rdi+0x2C]
  0xbcd5b47  movss [rsi+0x2C],xmm0
  0xbcd5b4c  movss xmm0,[rdi+0x30]
  0xbcd5b51  movss [rsi+0x30],xmm0
  0xbcd5b56  mov byte ptr [rsi+0x34],1
  0xbcd5b5a  movzx ecx,byte ptr [rdi+0x3A]
  0xbcd5b5e  mov [rsi+0x3A],cl
  0xbcd5b61  movzx ecx,word ptr [rdi+0x38]
  0xbcd5b65  mov [rsi+0x38],cx
  0xbcd5b69  jmp 0xBCD5CD0
  0xbcd5b6e  lea rcx,[rsi+0x20]
  0xbcd5b72  add rdi,0x20
  0xbcd5b76  mov edx,[rdi+8]
  0xbcd5b79  mov [rcx+8],edx
  0xbcd5b7c  mov rdx,[rdi]
  0xbcd5b7f  mov [rcx],rdx
  0xbcd5b82  jmp 0xBCD5CD0
  0xbcd5b87  mov ecx,[rdi+0x20]
  0xbcd5b8a  mov [rsi+0x20],ecx
  0xbcd5b8d  mov byte ptr [rsi+0x48],0
  0xbcd5b91  cmp byte ptr [rdi+0x48],1
  0xbcd5b95  jne short 0xBCD5BF5
  0xbcd5b97  movss xmm0,[rdi+0x24]
  0xbcd5b9c  movss [rsi+0x24],xmm0
  0xbcd5ba1  movss xmm0,[rdi+0x28]
  0xbcd5ba6  movss [rsi+0x28],xmm0
  0xbcd5bab  movss xmm0,[rdi+0x2C]
  0xbcd5bb0  movss [rsi+0x2C],xmm0
  0xbcd5bb5  movss xmm0,[rdi+0x30]
  0xbcd5bba  movss [rsi+0x30],xmm0
  0xbcd5bbf  movss xmm0,[rdi+0x34]
  0xbcd5bc4  movss [rsi+0x34],xmm0
  0xbcd5bc9  movss xmm0,[rdi+0x38]
  0xbcd5bce  movss [rsi+0x38],xmm0
  0xbcd5bd3  movss xmm0,[rdi+0x3C]
  0xbcd5bd8  movss [rsi+0x3C],xmm0
  0xbcd5bdd  movss xmm0,[rdi+0x40]
  0xbcd5be2  movss [rsi+0x40],xmm0
  0xbcd5be7  movss xmm0,[rdi+0x44]
  0xbcd5bec  movss [rsi+0x44],xmm0
  0xbcd5bf1  mov byte ptr [rsi+0x48],1
  0xbcd5bf5  movzx ecx,byte ptr [rdi+0x4E]
  0xbcd5bf9  mov [rsi+0x4E],cl
  0xbcd5bfc  movzx ecx,word ptr [rdi+0x4C]
  0xbcd5c00  mov [rsi+0x4C],cx
  0xbcd5c04  jmp 0xBCD5CD0
  0xbcd5c09  mov ecx,[rdi+0x20]
  0xbcd5c0c  mov [rsi+0x20],ecx
  0xbcd5c0f  mov byte ptr [rsi+0x64],0
  0xbcd5c13  cmp byte ptr [rdi+0x64],1
  0xbcd5c17  jne 0xBCD5CC1
  0xbcd5c1d  movss xmm0,[rdi+0x24]
  0xbcd5c22  movss [rsi+0x24],xmm0
  0xbcd5c27  movss xmm0,[rdi+0x28]
  0xbcd5c2c  movss [rsi+0x28],xmm0
  0xbcd5c31  movss xmm0,[rdi+0x2C]
  0xbcd5c36  movss [rsi+0x2C],xmm0
  0xbcd5c3b  movss xmm0,[rdi+0x30]
  0xbcd5c40  movss [rsi+0x30],xmm0
  0xbcd5c45  movss xmm0,[rdi+0x34]
  0xbcd5c4a  movss [rsi+0x34],xmm0
  0xbcd5c4f  movss xmm0,[rdi+0x38]
  0xbcd5c54  movss [rsi+0x38],xmm0
  0xbcd5c59  movss xmm0,[rdi+0x3C]
  0xbcd5c5e  movss [rsi+0x3C],xmm0
  0xbcd5c63  movss xmm0,[rdi+0x40]
  0xbcd5c68  movss [rsi+0x40],xmm0
  0xbcd5c6d  movss xmm0,[rdi+0x44]
  0xbcd5c72  movss [rsi+0x44],xmm0
  0xbcd5c77  movss xmm0,[rdi+0x48]
  0xbcd5c7c  movss [rsi+0x48],xmm0
  0xbcd5c81  movss xmm0,[rdi+0x4C]
  0xbcd5c86  movss [rsi+0x4C],xmm0
  0xbcd5c8b  movss xmm0,[rdi+0x50]
  0xbcd5c90  movss [rsi+0x50],xmm0
  0xbcd5c95  movss xmm0,[rdi+0x54]
  0xbcd5c9a  movss [rsi+0x54],xmm0
  0xbcd5c9f  movss xmm0,[rdi+0x58]
  0xbcd5ca4  movss [rsi+0x58],xmm0
  0xbcd5ca9  movss xmm0,[rdi+0x5C]
  0xbcd5cae  movss [rsi+0x5C],xmm0
  0xbcd5cb3  movss xmm0,[rdi+0x60]
  0xbcd5cb8  movss [rsi+0x60],xmm0
  0xbcd5cbd  mov byte ptr [rsi+0x64],1
  0xbcd5cc1  movzx ecx,byte ptr [rdi+0x6A]
  0xbcd5cc5  mov [rsi+0x6A],cl
  0xbcd5cc8  movzx ecx,word ptr [rdi+0x68]
  0xbcd5ccc  mov [rsi+0x68],cx
  0xbcd5cd0  mov [rsi+0x6C],al
  0xbcd5cd3  mov rax,rsi
  0xbcd5cd6  add rsp,0x28
  0xbcd5cda  pop rbx
  0xbcd5cdb  pop rdi
  0xbcd5cdc  pop rsi
  0xbcd5cdd  pop r12
  0xbcd5cdf  pop r14
  0xbcd5ce1  pop r15
  0xbcd5ce3  ret
  0xbcd5ce4  mov rcx,r15
  0xbcd5ce7  mov r15,rax
  0xbcd5cea  call 0x9BC830
  0xbcd5cef  mov rax,r15
  0xbcd5cf2  jmp 0xBCD5AB8
  0xbcd5cf7  call 0x75720
  0xbcd5cfc  mov rcx,r15
  0xbcd5cff  call 0x9BC830
  0xbcd5d04  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3a | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x4e | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x6a | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd5aa9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd5ad1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd5af7 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbcd5cea (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd5cf7 (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]
- 0xbcd5cff (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd5a20(sub_bcd5a20_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd5a20), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd5aa9  call qword ptr [0xF99FFA0]
0xbcd5ad1  call qword ptr [0xF99FFA0]
0xbcd5af7  call 0xEEC6EC0
0xbcd5cea  call 0x9BC830
0xbcd5cf7  call 0x75720
0xbcd5cff  call 0x9BC830

## Reversed source (complete)

The function copies a StringVariant from src to dest. It zeroes the first 32 bytes of dest,
then reads src->length (rbx) and src->capacity. If capacity >= 0x10, the source data pointer
is src->heap_ptr; otherwise it is src itself (SSO buffer).

If length is negative (signed), sub_75720 is called (invalid parameter handler).
If length <= 0xF, 16 bytes are copied from the source data pointer into dest's SSO buffer,
length and capacity are set, and control jumps to type dispatch.

If length > 0xF, heap allocation occurs: size = (length | 0xF), clamped to at least 0x16.
For size >= 0xFFF, allocation size is size + 0x28; for size < 0xFFF, size + 1. Allocation
goes through std::malloc (via the CFG dispatch slot at 0xF99FFA0). On null, sub_9bc830 is
called with the allocation size, then malloc is retried (large path) or not retried (small
path, which crashes). The returned pointer is aligned: (ptr + 0x27) & ~0x1F, with the original
pointer stored at aligned-8. dest->heap_ptr, length, capacity are set, length is incremented,
and sub_eec6ec0(dest->heap_ptr, src_data, length+1) copies the payload.

Type dispatch: dest->type_tag is set to 0xFF, then src->type_tag is read. If > 4, return dest.
Otherwise a jump table dispatches to type-specific handlers (types 1-4), each of which:
- copies src->type to dest->type
- zeroes a type-specific valid flag
- conditionally copies payload floats and sets the valid flag to 1
- copies trailing word and byte fields
All paths fall through to L_copy_tag, which sets dest->type_tag = srcType, then returns dest.

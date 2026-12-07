# sub_bc73ed0 0xbc73ed0 size 0x24d

## Identity
- RVA: 0xbc73ed0, size 0x24d bytes ([0xbc73ed0, 0xbc7411d)), depth 5, milestone 1, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0xbc735b0,0xbc73770. Callees outside set: 0xebcd6f0.
- Lifted at: src/client/features/render/native/helpers/sub_bc73ed0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc73ed0(sub_bc73ed0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc73ed0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc73ed0, 0xbc7411d))

0xbc73ed0..0xbc7411d: whole function (scaffold placeholder; split into phases during the lift).
  0xbc73ed0  push r15
  0xbc73ed2  push r14
  0xbc73ed4  push r13
  0xbc73ed6  push r12
  0xbc73ed8  push rsi
  0xbc73ed9  push rdi
  0xbc73eda  push rbp
  0xbc73edb  push rbx
  0xbc73edc  sub rsp,0xD8
  0xbc73ee3  mov r15d,r9d
  0xbc73ee6  mov edi,r8d
  0xbc73ee9  mov ebp,edx
  0xbc73eeb  mov r14d,ecx
  0xbc73eee  mov ecx,[rsp+0x148]
  0xbc73ef5  mov ebx,[rsp+0x140]
  0xbc73efc  lea r12,[0xF847A07]
  0xbc73f03  mov [rsp+0xA8],r12
  0xbc73f0b  mov dword ptr [rsp+0xB0],0
  0xbc73f16  mov dword ptr [rsp+0xB8],0
  0xbc73f21  lea rax,[rsp+0xA8]
  0xbc73f29  mov [rsp+0x28],rax
  0xbc73f2e  mov [rsp+0x20],ecx
  0xbc73f32  mov ecx,r8d
  0xbc73f35  xor edx,edx
  0xbc73f37  mov r8w,1
  0xbc73f3c  mov r9d,ebx
  0xbc73f3f  call 0xBC735B0
  0xbc73f44  mov sil,1
  0xbc73f47  test r15b,r15b
  0xbc73f4a  je short 0xBC73F78
  0xbc73f4c  cmp r14w,bp
  0xbc73f50  mov eax,ebp
  0xbc73f52  cmova eax,r14d
  0xbc73f56  cmp ax,di
  0xbc73f59  cmovbe eax,edi
  0xbc73f5c  movzx eax,ax
  0xbc73f5f  cvtsi2ss xmm0,eax
  0xbc73f63  call 0xEBCD6F0
  0xbc73f68  mulss xmm0,[0xEF3EF9C]
  0xbc73f70  cvttss2si rsi,xmm0
  0xbc73f75  inc sil
  0xbc73f78  mov r13,[rsp+0x150]
  0xbc73f80  mov rcx,[0x12ADF800]
  0xbc73f87  test rcx,rcx
  0xbc73f8a  je short 0xBC73FBA
  0xbc73f8c  mov rax,[rcx]
  0xbc73f8f  mov rax,[rax+8]
  0xbc73f93  mov dword ptr [rsp+0x28],0
  0xbc73f9b  mov qword ptr [rsp+0x20],0
  0xbc73fa4  mov r8d,0x2C
  0xbc73faa  xor edx,edx
  0xbc73fac  xor r9d,r9d
  0xbc73faf  call qword ptr [0xF99FFA0]
  0xbc73fb5  mov r15,rax
  0xbc73fb8  jmp short 0xBC73FBD
  0xbc73fba  xor r15d,r15d
  0xbc73fbd  mov dword ptr [r15+8],0x1C
  0xbc73fc5  lea rcx,[r15+0x10]
  0xbc73fc9  mov [r15],rcx
  0xbc73fcc  lea rax,[rsp+0x90]
  0xbc73fd4  mov [rsp+0x68],rax
  0xbc73fd9  xorps xmm0,xmm0
  0xbc73fdc  movups [rsp+0x78],xmm0
  0xbc73fe1  lea rax,[0xF441980]
  0xbc73fe8  mov [rsp+0x58],rax
  0xbc73fed  lea rax,[0xF441990]
  0xbc73ff4  mov [rsp+0x60],rax
  0xbc73ff9  lea rax,[0xF4419A0]
  0xbc74000  mov [rsp+0x90],rax
  0xbc74008  mov [rsp+0x98],rcx
  0xbc74010  mov dword ptr [rsp+0xA0],0x1C
  0xbc7401b  mov dword ptr [rsp+0x3C],0x584554
  0xbc74023  mov [rsp+0x70],rcx
  0xbc74028  mov qword ptr [rsp+0x88],0x1C
  0xbc74034  lea rdx,[rsp+0x3C]
  0xbc74039  mov r8d,4
  0xbc7403f  call 0xEBCE390
  0xbc74044  mov rax,[rsp+0x58]
  0xbc74049  mov rcx,[rsp+0x78]
  0xbc7404e  add rcx,4
  0xbc74052  mov [rsp+0x78],rcx
  0xbc74057  mov rdx,[rsp+0x80]
  0xbc7405f  cmp rdx,rcx
  0xbc74062  cmovg rcx,rdx
  0xbc74066  mov [rsp+0x80],rcx
  0xbc7406e  mov rax,[rax+8]
  0xbc74072  mov [rsp+0x44],r14w
  0xbc74078  mov [rsp+0x46],bp
  0xbc7407d  mov [rsp+0x48],di
  0xbc74082  mov word ptr [rsp+0x4A],1
  0xbc74089  mov [rsp+0x4C],sil
  0xbc7408e  mov [rsp+0x40],ebx
  0xbc74092  mov byte ptr [rsp+0x4D],0
  0xbc74097  mov [rsp+0x50],r13
  0xbc7409c  mov [rsp+0xC0],r12
  0xbc740a4  mov dword ptr [rsp+0xC8],0
  0xbc740af  mov dword ptr [rsp+0xD0],0
  0xbc740ba  lea rcx,[rsp+0x58]
  0xbc740bf  lea rdx,[rsp+0x40]
  0xbc740c4  lea r9,[rsp+0xC0]
  0xbc740cc  mov r8d,0x18
  0xbc740d2  call qword ptr [0xF99FFA0]
  0xbc740d8  mov rcx,[0x12AE1748]
  0xbc740df  test r13,r13
  0xbc740e2  setne [rsp+0x28]
  0xbc740e7  mov dword ptr [rsp+0x20],6
  0xbc740ef  lea rdx,[rsp+0x3A]
  0xbc740f4  mov r8,r15
  0xbc740f7  mov r9d,[rsp+0x148]
  0xbc740ff  call 0xBC73770
  0xbc74104  movzx eax,word ptr [rsp+0x3A]
  0xbc74109  add rsp,0xD8
  0xbc74110  pop rbx
  0xbc74111  pop rbp
  0xbc74112  pop rdi
  0xbc74113  pop rsi
  0xbc74114  pop r12
  0xbc74116  pop r13
  0xbc74118  pop r14
  0xbc7411a  pop r15
  0xbc7411c  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x3a | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x46 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4a | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x4d | ? | ? | meaning unknown | [open] |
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
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc73f3f (sub_bc735b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC735B0` [[V]]
- 0xbc73f63 (sub_ebcd6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCD6F0` [[V]]
- 0xbc73faf (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7403f (sub_ebce390) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE390` [[V]]
- 0xbc740d2 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc740ff (sub_bc73770) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC73770` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc73ed0(sub_bc73ed0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc73ed0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc73f3f  call 0xBC735B0
0xbc73f63  call 0xEBCD6F0
0xbc73faf  call qword ptr [0xF99FFA0]
0xbc7403f  call 0xEBCE390
0xbc740d2  call qword ptr [0xF99FFA0]
0xbc740ff  call 0xBC73770
## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_bc73ed0.cpp
- Layout header: src/client/features/render/native/helpers/sub_bc73ed0.h; every read/written field is guarded by an offsetof static_assert.
- Signature: std::uint16_t sub_bc73ed0(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, void* a7)
- Data access: 0x12ADF800 / 0x12AE1748 via native::gameData<void*>; 0xEF3EF9C via native::gameData<float>; 0xF441988 vtable slot via native::gameData<void*>.
- Pointer constants 0xF847A07, 0xF441980, 0xF441990, 0xF4419A0 are formed as native::imageBase() + rva.
- Decisions: indirect calls at 0xbc73faf and 0xbc740d2 load the target into RAX from the object/vtable slot and call that value; sub_ebcd6f0 is the CRT float helper, declared extern "C" float sub_ebcd6f0(float).
- Unresolved calls: none.

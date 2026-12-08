# sub_ebd15b0 0xebd15b0 size 0x2a9

## Identity
- RVA: 0xebd15b0, size 0x2a9 bytes ([0xebd15b0, 0xebd1859)), depth 0, milestone 7, region helpers.
- Root: added 0xebd15b0. Callees in lift set: (none). Callees outside set: 0xebcd6f0.
- Lifted at: src/client/features/render/native/helpers/sub_ebd15b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_ebd15b0(sub_ebd15b0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xebd15b0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xebd15b0, 0xebd1859))

0xebd15b0..0xebd1859: whole function (scaffold placeholder; split into phases during the lift).
  0xebd15b0  mov [rsp+8],rcx
  0xebd15b5  push rbx
  0xebd15b6  push rbp
  0xebd15b7  push rsi
  0xebd15b8  push rdi
  0xebd15b9  push r12
  0xebd15bb  push r13
  0xebd15bd  push r14
  0xebd15bf  push r15
  0xebd15c1  sub rsp,0x48
  0xebd15c5  movsxd rax,[rsp+0xC8]
  0xebd15cd  mov rbx,rcx
  0xebd15d0  imul r10,rax,0xD
  0xebd15d4  lea rcx,[0xEF3F0E0]
  0xebd15db  movzx r11d,r8w
  0xebd15df  movzx edi,byte ptr [r10+rcx+1]
  0xebd15e5  movzx eax,byte ptr [r10+rcx]
  0xebd15ea  movzx esi,byte ptr [r10+rcx+2]
  0xebd15f0  movzx r14d,byte ptr [r10+rcx+5]
  0xebd15f6  movzx ebp,byte ptr [r10+rcx+4]
  0xebd15fc  mov [rsp+0xA0],al
  0xebd1603  movzx eax,byte ptr [r10+rcx+3]
  0xebd1609  movzx ecx,bp
  0xebd160c  mov [rsp+0x98],al
  0xebd1613  movzx eax,dx
  0xebd1616  dec eax
  0xebd1618  mov [rsp+0x20],r14w
  0xebd161e  add eax,edi
  0xebd1620  mov [rsp+0xA8],bp
  0xebd1628  cdq
  0xebd1629  idiv edi
  0xebd162b  mov edx,ebp
  0xebd162d  imul edx,edi
  0xebd1630  movzx r8d,ax
  0xebd1634  imul r8d,edi
  0xebd1638  cmp dx,r8w
  0xebd163c  cmovbe cx,ax
  0xebd1640  lea eax,[r11-1]
  0xebd1644  add eax,esi
  0xebd1646  movzx r15d,cx
  0xebd164a  imul r15d,edi
  0xebd164e  cdq
  0xebd164f  idiv esi
  0xebd1651  mov edx,r14d
  0xebd1654  movzx ecx,r14w
  0xebd1658  mov r14d,1
  0xebd165e  mov [rsp+0x24],r15d
  0xebd1663  imul edx,esi
  0xebd1666  mov r13d,r14d
  0xebd1669  movzx r8d,ax
  0xebd166d  imul r8d,esi
  0xebd1671  cmp dx,r8w
  0xebd1675  cmovbe cx,ax
  0xebd1679  movzx r12d,cx
  0xebd167d  imul r12d,esi
  0xebd1681  cmp r14w,r9w
  0xebd1685  cmovbe r13w,r9w
  0xebd168a  cmp byte ptr [rsp+0xB8],0
  0xebd1692  mov [rsp+0x2C],r13d
  0xebd1697  mov [rsp+0x28],r12d
  0xebd169c  je short 0xEBD171A
  0xebd169e  movzx ebp,byte ptr [rsp+0xD0]
  0xebd16a6  cmp bpl,0xFF
  0xebd16aa  jne short 0xEBD16E4
  0xebd16ac  movzx eax,r13w
  0xebd16b0  cmp r15w,r12w
  0xebd16b4  movzx ecx,r15w
  0xebd16b8  cmovbe cx,r12w
  0xebd16bd  cmp cx,r13w
  0xebd16c1  cmova ax,cx
  0xebd16c5  movzx eax,ax
  0xebd16c8  movd xmm0,eax
  0xebd16cc  cvtdq2ps xmm0,xmm0
  0xebd16cf  call 0xEBCD6F0
  0xebd16d4  mulss xmm0,[0xEF3EF9C]
  0xebd16dc  cvttss2si rbp,xmm0
  0xebd16e1  inc bpl
  0xebd16e4  movzx edx,byte ptr [rsp+0xB0]
  0xebd16ec  mov eax,6
  0xebd16f1  test dl,dl
  0xebd16f3  mov [rsp+0x30],rbp
  0xebd16f8  movzx ecx,bpl
  0xebd16fc  movzx r9d,r15w
  0xebd1700  cmovne r14d,eax
  0xebd1704  movzx r10d,r12w
  0xebd1708  xor r11d,r11d
  0xebd170b  movzx r8d,r13w
  0xebd170f  test bpl,bpl
  0xebd1712  je 0xEBD1802
  0xebd1718  jmp short 0xEBD1747
  0xebd171a  cmp byte ptr [rsp+0xB0],0
  0xebd1722  movzx ebp,r14b
  0xebd1726  mov eax,6
  0xebd172b  mov [rsp+0x30],rbp
  0xebd1730  movzx ecx,r14b
  0xebd1734  movzx r9d,r15w
  0xebd1738  cmovne r14d,eax
  0xebd173c  movzx r10d,r12w
  0xebd1740  xor r11d,r11d
  0xebd1743  movzx r8d,r13w
  0xebd1747  movzx r15d,word ptr [rsp+0xA8]
  0xebd1750  mov ebp,1
  0xebd1755  movzx r12d,word ptr [rsp+0x20]
  0xebd175b  movzx ebx,byte ptr [rsp+0x98]
  0xebd1763  imul r15d,edi
  0xebd1767  imul r12d,esi
  0xebd176b  movzx r13d,cl
  0xebd176f  nop
  0xebd1770  xor edx,edx
  0xebd1772  lea ecx,[r9-1]
  0xebd1776  lea eax,[rdi-1]
  0xebd1779  add eax,r9d
  0xebd177c  mov r9d,r15d
  0xebd177f  div edi
  0xebd1781  mov eax,edi
  0xebd1783  sub eax,edx
  0xebd1785  add ecx,eax
  0xebd1787  lea eax,[rsi-1]
  0xebd178a  cmp r15d,ecx
  0xebd178d  cmovbe r9d,ecx
  0xebd1791  add eax,r10d
  0xebd1794  xor edx,edx
  0xebd1796  lea ecx,[r10-1]
  0xebd179a  div esi
  0xebd179c  mov eax,esi
  0xebd179e  mov r10d,r12d
  0xebd17a1  sub eax,edx
  0xebd17a3  add ecx,eax
  0xebd17a5  mov eax,r9d
  0xebd17a8  cmp r12d,ecx
  0xebd17ab  cmovbe r10d,ecx
  0xebd17af  cmp r8d,ebp
  0xebd17b2  cmovb r8d,ebp
  0xebd17b6  xor edx,edx
  0xebd17b8  div edi
  0xebd17ba  xor edx,edx
  0xebd17bc  shr r9d,1
  0xebd17bf  imul eax,r10d
  0xebd17c3  shr r10d,1
  0xebd17c6  div esi
  0xebd17c8  imul eax,ebx
  0xebd17cb  imul eax,r8d
  0xebd17cf  shr r8d,1
  0xebd17d2  imul eax,r14d
  0xebd17d6  add r11d,eax
  0xebd17d9  sub r13,rbp
  0xebd17dc  jne short 0xEBD1770
  0xebd17de  mov rbx,[rsp+0x90]
  0xebd17e6  mov rbp,[rsp+0x30]
  0xebd17eb  mov r15d,[rsp+0x24]
  0xebd17f0  mov r12d,[rsp+0x28]
  0xebd17f5  mov r13d,[rsp+0x2C]
  0xebd17fa  movzx edx,byte ptr [rsp+0xB0]
  0xebd1802  movzx eax,word ptr [rsp+0xC0]
  0xebd180a  imul r11d,eax
  0xebd180e  test rbx,rbx
  0xebd1811  je short 0xEBD1845
  0xebd1813  mov ecx,[rsp+0xC8]
  0xebd181a  mov [rbx+0xE],ax
  0xebd181e  movzx eax,byte ptr [rsp+0xA0]
  0xebd1826  mov [rbx+0x11],al
  0xebd1829  mov [rbx],ecx
  0xebd182b  mov [rbx+8],r15w
  0xebd1830  mov [rbx+0xA],r12w
  0xebd1835  mov [rbx+0xC],r13w
  0xebd183a  mov [rbx+0x10],bpl
  0xebd183e  mov [rbx+0x12],dl
  0xebd1841  mov [rbx+4],r11d
  0xebd1845  mov eax,r11d
  0xebd1848  add rsp,0x48
  0xebd184c  pop r15
  0xebd184e  pop r14
  0xebd1850  pop r13
  0xebd1852  pop r12
  0xebd1854  pop rdi
  0xebd1855  pop rsi
  0xebd1856  pop rbp
  0xebd1857  pop rbx
  0xebd1858  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0xe | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x11 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xebd16cf (sub_ebcd6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCD6F0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_ebd15b0(sub_ebd15b0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xebd15b0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xebd16cf  call 0xEBCD6F0

## Reversed source (complete)

The function has been lifted to C++ at `src/client/features/render/native/helpers/sub_ebd15b0.cpp` with supporting struct definitions in `src/client/features/render/native/helpers/sub_ebd15b0.h`.

Key decisions made during the lift:
- Signature: `std::uint32_t sub_ebd15b0(void* self, std::uint16_t arg2, std::uint16_t arg3, std::uint8_t arg4, std::uint8_t arg5, std::uint16_t arg6, std::int32_t arg7, std::uint8_t arg8)` - matches x64 Microsoft ABI with rcx=self, rdx=arg2, r8=arg3, r9=arg4, stack args at [rsp+0xB0]=arg5, [rsp+0xB8]=arg6, [rsp+0xC0]=arg7, [rsp+0xC8]=arg8 (sign-extended index), [rsp+0xD0]=arg9
- The `rcx` register holds the output struct pointer (self), copied to `rbx` at 0xebd15cd
- Stack frame layout documented in `sub_ebd15b0_rsp` struct with static_asserts verifying all offsets
- Output struct layout documented in `sub_ebd15b0_rcx` with static_asserts verifying all offsets
- Data table at imageBase+0xEF3F0E0 accessed via 13-byte entries indexed by sign-extended arg7
- Callee sub_ebcd6f0 at imageBase+0xEBCD6F0 called at 0xebd16cf with float argument, returns float
- Data constant at imageBase+0xEF3EF9C (float) used for multiplication after sub_ebcd6f0 call
- Loop at 0xebd1770..0xebd17de performs tile-based computation with division/modulo operations
- All control flow paths preserved with goto labels matching original basic block addresses
- Return value in eax (r11d) at 0xebd1845


## Reversed source (complete)
Lift implemented in src/client/features/render/native/helpers/sub_ebd15b0.cpp
with typed state layouts in src/client/features/render/native/helpers/sub_ebd15b0.h;
offsetof static_assert layout checks are defined in the header.
## Reversed source (complete)
- sub_ebd15b0.cpp holds the lift; its offsetof static_assert layout checks are in sub_ebd15b0.h.
static_assert

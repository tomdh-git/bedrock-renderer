# sub_bcd71a0 0xbcd71a0 size 0x164

## Identity
- RVA: 0xbcd71a0, size 0x164 bytes ([0xbcd71a0, 0xbcd7304)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd71a0. Callees in lift set: 0x19932c0. Callees outside set: 0x78ed0.
- Lifted at: src/client/features/render/native/helpers/sub_bcd71a0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd71a0(sub_bcd71a0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd71a0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd71a0, 0xbcd7304))

0xbcd71a0..0xbcd7304: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd71a0  push r15
  0xbcd71a2  push r14
  0xbcd71a4  push rsi
  0xbcd71a5  push rdi
  0xbcd71a6  push rbp
  0xbcd71a7  push rbx
  0xbcd71a8  sub rsp,0x28
  0xbcd71ac  mov rsi,rcx
  0xbcd71af  movzx eax,word ptr [rdx]
  0xbcd71b2  mov rcx,[rcx+0x30]
  0xbcd71b6  shl eax,4
  0xbcd71b9  movzx ecx,word ptr [rcx+rax+8]
  0xbcd71be  cmp [rsi+0x20],rcx
  0xbcd71c2  jbe 0xBCD72FE
  0xbcd71c8  mov rdi,r8
  0xbcd71cb  mov rax,[r8]
  0xbcd71ce  test rax,rax
  0xbcd71d1  je 0xBCD72FE
  0xbcd71d7  mov rbx,rdx
  0xbcd71da  add rcx,[rsi+0x28]
  0xbcd71de  mov rdx,[rdi+8]
  0xbcd71e2  shl rax,2
  0xbcd71e6  lea r8,[rax+rax*8]
  0xbcd71ea  call 0xEEC6EC0
  0xbcd71ef  movzx eax,word ptr [rbx]
  0xbcd71f2  movzx ecx,al
  0xbcd71f5  shr eax,8
  0xbcd71f8  mov rdx,[rsi+0x70]
  0xbcd71fc  mov r15,0xCBF29CE484222325
  0xbcd7206  xor rcx,r15
  0xbcd7209  mov rbx,0x100000001B3
  0xbcd7213  imul rcx,rbx
  0xbcd7217  xor rcx,rax
  0xbcd721a  imul rcx,rbx
  0xbcd721e  mov rax,rdx
  0xbcd7221  shl rax,6
  0xbcd7225  mov r8,rdx
  0xbcd7228  shr r8,2
  0xbcd722c  add r8,rax
  0xbcd722f  mov r14d,0x9E3779B9
  0xbcd7235  add r8,r14
  0xbcd7238  add r8,rcx
  0xbcd723b  xor r8,rdx
  0xbcd723e  mov [rsi+0x70],r8
  0xbcd7242  mov rax,[rdi]
  0xbcd7245  mov rcx,[rdi+8]
  0xbcd7249  shl rax,2
  0xbcd724d  lea rdx,[rax+rax*8]
  0xbcd7251  xor r8d,r8d
  0xbcd7254  call 0x19932C0
  0xbcd7259  mov r10d,eax
  0xbcd725c  mov r9,rax
  0xbcd725f  mov r8,rax
  0xbcd7262  mov rdx,rax
  0xbcd7265  mov rcx,rax
  0xbcd7268  movzx r11d,al
  0xbcd726c  movzx edi,ah
  0xbcd726f  mov ebp,eax
  0xbcd7271  shr ebp,0x10
  0xbcd7274  shr r10d,0x18
  0xbcd7278  shr r9,0x20
  0xbcd727c  shr r8,0x28
  0xbcd7280  shr rdx,0x30
  0xbcd7284  shr rcx,0x38
  0xbcd7288  mov rax,[rsi+0x70]
  0xbcd728c  xor r11,r15
  0xbcd728f  imul r11,rbx
  0xbcd7293  xor rdi,r11
  0xbcd7296  imul rdi,rbx
  0xbcd729a  movzx r11d,bpl
  0xbcd729e  xor r11,rdi
  0xbcd72a1  imul r11,rbx
  0xbcd72a5  xor r11,r10
  0xbcd72a8  imul r11,rbx
  0xbcd72ac  movzx r9d,r9b
  0xbcd72b0  xor r9,r11
  0xbcd72b3  imul r9,rbx
  0xbcd72b7  movzx r8d,r8b
  0xbcd72bb  xor r8,r9
  0xbcd72be  imul r8,rbx
  0xbcd72c2  movzx edx,dl
  0xbcd72c5  xor rdx,r8
  0xbcd72c8  imul rdx,rbx
  0xbcd72cc  xor rdx,rcx
  0xbcd72cf  imul rdx,rbx
  0xbcd72d3  mov rcx,rax
  0xbcd72d6  shl rcx,6
  0xbcd72da  mov r8,rax
  0xbcd72dd  shr r8,2
  0xbcd72e1  add r8,rcx
  0xbcd72e4  add r8,r14
  0xbcd72e7  add r8,rdx
  0xbcd72ea  xor r8,rax
  0xbcd72ed  mov [rsi+0x70],r8
  0xbcd72f1  add rsp,0x28
  0xbcd72f5  pop rbx
  0xbcd72f6  pop rbp
  0xbcd72f7  pop rdi
  0xbcd72f8  pop rsi
  0xbcd72f9  pop r14
  0xbcd72fb  pop r15
  0xbcd72fd  ret
  0xbcd72fe  call 0x78ED0
  0xbcd7303  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd71ea (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xbcd7254 (sub_19932c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x19932C0` [[V]]
- 0xbcd72fe (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd71a0(sub_bcd71a0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd71a0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd71ea  call 0xEEC6EC0
0xbcd7254  call 0x19932C0
0xbcd72fe  call 0x78ED0

## Reversed source (complete)

### Signature (x64 Microsoft ABI)
std::uint64_t sub_bcd71a0(void* a0, const void* a1, const void* a2);
- RCX = a0: context object (sub_bcd71a0_rcx*)
- RDX = a1: key descriptor (sub_bcd71a0_rdx*)
- R8  = a2: source buffer descriptor (sub_bcd71a0_r8*)
- Return: previous hash value at a0+0x70 (intermediate hash after first mixing pass)

### Struct layouts (with static_assert verification)
struct sub_bcd71a0_rcx {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;    // +0x20: limit/capacity (R)
    std::uint64_t f28;    // +0x28: table offset (R)
    void* f30;            // +0x30: table base pointer (R)
    std::uint8_t pad0x38[0x38];
    std::uint64_t f70;    // +0x70: hash state (R/W)
};
static_assert(offsetof(sub_bcd71a0_rcx, f20) == 0x20);
static_assert(offsetof(sub_bcd71a0_rcx, f28) == 0x28);
static_assert(offsetof(sub_bcd71a0_rcx, f30) == 0x30);
static_assert(offsetof(sub_bcd71a0_rcx, f70) == 0x70);
static_assert(sizeof(sub_bcd71a0_rcx) >= 0x78);

struct sub_bcd71a0_rdx {
    std::uint16_t f0;     // +0x00: key (R)
};
static_assert(offsetof(sub_bcd71a0_rdx, f0) == 0x0);
static_assert(sizeof(sub_bcd71a0_rdx) >= 0x2);

struct sub_bcd71a0_r8 {
    std::uint64_t f0;     // +0x00: source length (R)
    void* f8;             // +0x08: source pointer (R)
};
static_assert(offsetof(sub_bcd71a0_r8, f0) == 0x0);
static_assert(offsetof(sub_bcd71a0_r8, f8) == 0x8);
static_assert(sizeof(sub_bcd71a0_r8) >= 0x10);

### Callees (resolved)
- sub_eec6ec0 (0xEEC6EC0): memcpy thunk -> std::memcpy(dst, src, n)
- sub_19932c0 (0x19932C0): lifted hash function -> sub_19932c0(input, length, seed)
- sub_78ed0 (0x78ED0): boundary (CRT terminate/abort, noreturn)

### Logic summary
1. Load key from a1->f0 (16-bit), use as index into table at a0->f30 (key*16+8 gives a 16-bit limit).
2. Compare a0->f20 against limit; if <=, call sub_78ed0 (abort).
3. Check a2->f0 (source length); if zero, call sub_78ed0 (abort).
4. memcpy from a2->f8 to a0->f30 + a0->f28, length = a2->f0 * 9.
5. First hash pass: FNV-1a on the 16-bit key (2 bytes), then mix with old hash at a0->f70 using shift/xor/add with golden ratio constant 0x9E3779B9. Store intermediate hash to a0->f70.
6. Call sub_19932c0(src, srcLen*36, 0) to hash the copied data.
7. Second hash pass: FNV-1a on the 8 bytes of sub_19932c0's return value, then mix with intermediate hash (same pattern). Store final hash to a0->f70.
8. Return intermediate hash (value after first pass).

### DECISIONS resolved
- Signature: 3 arguments (a0, a1, a2), returns uint64_t (intermediate hash). Confirmed by register usage and return in RAX.
- 'this' register: RCX is a0 (context), copied to RSI in prologue.
- Struct layouts: field types/sizes determined by instruction operands (64-bit cmp/add for f20/f28, 64-bit mov for f30/f70, 16-bit movzx for key, 64-bit mov for srcLen, 64-bit mov for srcPtr).
- Callee classifications: sub_eec6ec0 = memcpy (CRT), sub_19932c0 = lifted, sub_78ed0 = boundary (noreturn).
- Return value: intermediate hash (a0->f70 after first pass), loaded at 0xbcd7288 and returned at 0xbcd72fd.

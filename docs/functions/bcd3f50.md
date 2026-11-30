# sub_bcd3f50 0xbcd3f50 size 0x19f

## Identity
- RVA: 0xbcd3f50, size 0x19f bytes ([0xbcd3f50, 0xbcd40ef)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd3f50. Callees in lift set: 0x19bbc0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcd3f50.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd3f50(sub_bcd3f50_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd3f50  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd3f50, 0xbcd40ef))

0xbcd3f50..0xbcd40ef: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd3f50  push rsi
  0xbcd3f51  sub rsp,0x30
  0xbcd3f55  mov rsi,rcx
  0xbcd3f58  add rcx,0xB8
  0xbcd3f5f  call 0x19BBC0
  0xbcd3f64  cmp byte ptr [rsi+0xB0],1
  0xbcd3f6b  jne short 0xBCD3FCF
  0xbcd3f6d  mov rax,[rsi+0xA0]
  0xbcd3f74  cmp rax,0x10
  0xbcd3f78  jb short 0xBCD3FB2
  0xbcd3f7a  mov rcx,[rsi+0x88]
  0xbcd3f81  lea rdx,[rax+1]
  0xbcd3f85  cmp rdx,0x1000
  0xbcd3f8c  jb short 0xBCD3FAD
  0xbcd3f8e  mov r8,[rcx-8]
  0xbcd3f92  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd3f96  sub rcx,r8
  0xbcd3f99  cmp rcx,0x20
  0xbcd3f9d  jae 0xBCD40D5
  0xbcd3fa3  add rax,0x28
  0xbcd3fa7  mov rdx,rax
  0xbcd3faa  mov rcx,r8
  0xbcd3fad  call 0xE935700
  0xbcd3fb2  mov qword ptr [rsi+0x98],0
  0xbcd3fbd  mov qword ptr [rsi+0xA0],0xF
  0xbcd3fc8  mov byte ptr [rsi+0x88],0
  0xbcd3fcf  cmp byte ptr [rsi+0x80],1
  0xbcd3fd6  jne short 0xBCD402B
  0xbcd3fd8  mov rax,[rsi+0x78]
  0xbcd3fdc  cmp rax,0x10
  0xbcd3fe0  jb short 0xBCD4017
  0xbcd3fe2  mov rcx,[rsi+0x60]
  0xbcd3fe6  lea rdx,[rax+1]
  0xbcd3fea  cmp rdx,0x1000
  0xbcd3ff1  jb short 0xBCD4012
  0xbcd3ff3  mov r8,[rcx-8]
  0xbcd3ff7  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd3ffb  sub rcx,r8
  0xbcd3ffe  cmp rcx,0x20
  0xbcd4002  jae 0xBCD40D5
  0xbcd4008  add rax,0x28
  0xbcd400c  mov rdx,rax
  0xbcd400f  mov rcx,r8
  0xbcd4012  call 0xE935700
  0xbcd4017  mov qword ptr [rsi+0x70],0
  0xbcd401f  mov qword ptr [rsi+0x78],0xF
  0xbcd4027  mov byte ptr [rsi+0x60],0
  0xbcd402b  cmp byte ptr [rsi+0x58],1
  0xbcd402f  jne short 0xBCD4080
  0xbcd4031  mov rax,[rsi+0x50]
  0xbcd4035  cmp rax,0x10
  0xbcd4039  jb short 0xBCD406C
  0xbcd403b  mov rcx,[rsi+0x38]
  0xbcd403f  lea rdx,[rax+1]
  0xbcd4043  cmp rdx,0x1000
  0xbcd404a  jb short 0xBCD4067
  0xbcd404c  mov r8,[rcx-8]
  0xbcd4050  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd4054  sub rcx,r8
  0xbcd4057  cmp rcx,0x20
  0xbcd405b  jae short 0xBCD40D5
  0xbcd405d  add rax,0x28
  0xbcd4061  mov rdx,rax
  0xbcd4064  mov rcx,r8
  0xbcd4067  call 0xE935700
  0xbcd406c  mov qword ptr [rsi+0x48],0
  0xbcd4074  mov qword ptr [rsi+0x50],0xF
  0xbcd407c  mov byte ptr [rsi+0x38],0
  0xbcd4080  mov rax,[rsi+0x28]
  0xbcd4084  cmp rax,0x10
  0xbcd4088  jb short 0xBCD40BB
  0xbcd408a  mov rcx,[rsi+0x10]
  0xbcd408e  lea rdx,[rax+1]
  0xbcd4092  cmp rdx,0x1000
  0xbcd4099  jb short 0xBCD40B6
  0xbcd409b  mov r8,[rcx-8]
  0xbcd409f  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd40a3  sub rcx,r8
  0xbcd40a6  cmp rcx,0x20
  0xbcd40aa  jae short 0xBCD40D5
  0xbcd40ac  add rax,0x28
  0xbcd40b0  mov rdx,rax
  0xbcd40b3  mov rcx,r8
  0xbcd40b6  call 0xE935700
  0xbcd40bb  mov qword ptr [rsi+0x20],0
  0xbcd40c3  mov qword ptr [rsi+0x28],0xF
  0xbcd40cb  mov byte ptr [rsi+0x10],0
  0xbcd40cf  add rsp,0x30
  0xbcd40d3  pop rsi
  0xbcd40d4  ret
  0xbcd40d5  mov qword ptr [rsp+0x20],0
  0xbcd40de  xor ecx,ecx
  0xbcd40e0  xor edx,edx
  0xbcd40e2  xor r8d,r8d
  0xbcd40e5  xor r9d,r9d
  0xbcd40e8  call qword ptr [0xF9A8C78]
  0xbcd40ee  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd3f5f (sub_19bbc0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x19BBC0` [[V]]
- 0xbcd3fad (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd4012 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd4067 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd40b6 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd40e8 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd3f50(sub_bcd3f50_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd3f50), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd3f5f  call 0x19BBC0
0xbcd3fad  call 0xE935700
0xbcd4012  call 0xE935700
0xbcd4067  call 0xE935700
0xbcd40b6  call 0xE935700
0xbcd40e8  call qword ptr [0xF9A8C78]

## Reversed source (complete)
- Object (RCX, copied to RSI) holds four releaseable buffers released in order A,B,C,D:
  A data@0x88 size@0x98 cap@0xA0 flag@0xB0; B data@0x60 size@0x70 cap@0x78 flag@0x80;
  C data@0x38 size@0x48 cap@0x50 flag@0x58; D data@0x10 size@0x20 cap@0x28 (ungated).
- Each buffer: if cap>=0x10, release via sub_e935700; RCX = data when cap+1<0x1000 else [data-8],
  RDX = cap+1 or cap+0x28; [data-8] bookkeeping check (ptr-8-[data-8]) >= 0x20 -> slow path 0xbcd40d5.
- After release each buffer reset to SSO: size=0, cap=0xF, first data byte=0.
- Return value = last buffer's cap (D) if not freed, else sub_e935700 result.
- Slow path 0xbcd40d5: zero ecx/edx/r8d/r9d, call value in RAX via data slot 0xF9A8C78, then int3 (noreturn).
- Decisions: renamed header fields to buffer roles (a_/b_/c_/d_ data/size/capacity/flag); dropped the
  rax and rsp pseudo-structs (rax is an integer value, rsp+0x20 is stack scratch, neither is state).

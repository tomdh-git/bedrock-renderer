# sub_4def2b0 0x4def2b0 size 0x1cf

## Identity
- RVA: 0x4def2b0, size 0x1cf bytes ([0x4def2b0, 0x4def47f)), depth 0, milestone 7, region helpers.
- Root: added 0x4def2b0. Callees in lift set: (none). Callees outside set: 0xe935740,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_4def2b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_4def2b0(sub_4def2b0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x4def2b0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x4def2b0, 0x4def47f))

0x4def2b0..0x4def47f: whole function (scaffold placeholder; split into phases during the lift).
  0x4def2b0  push rsi
  0x4def2b1  push rdi
  0x4def2b2  push rbx
  0x4def2b3  sub rsp,0x20
  0x4def2b7  mov esi,[rcx+0x10]
  0x4def2ba  mov rdi,[rcx+0x1B0]
  0x4def2c1  test rdi,rdi
  0x4def2c4  je short 0x4DEF2F8
  0x4def2c6  mov eax,[0x129C13BC]
  0x4def2cc  mov edx,[0x128767C8]
  0x4def2d2  mov r8,gs:[0x58]
  0x4def2db  mov rdx,[r8+rdx*8]
  0x4def2df  cmp eax,[rdx+4]
  0x4def2e5  jg 0x4DEF3B9
  0x4def2eb  lock inc word ptr [rdi+0x10]
  0x4def2f0  movzx eax,byte ptr [rdi+0x12]
  0x4def2f4  test al,1
  0x4def2f6  jne short 0x4DEF312
  0x4def2f8  mov rax,[rcx+0x60]
  0x4def2fc  sub rax,[rcx+0x58]
  0x4def300  shr rax,2
  0x4def304  imul eax,0xAAAAAAAB
  0x4def30a  test eax,eax
  0x4def30c  je 0x4DEF3AF
  0x4def312  cmp byte ptr [rcx+0x244],1
  0x4def319  jne short 0x4DEF35D
  0x4def31b  mov rdi,[rcx+0x1C0]
  0x4def322  test rdi,rdi
  0x4def325  je 0x4DEF3AF
  0x4def32b  mov eax,[0x129C13BC]
  0x4def331  mov edx,[0x128767C8]
  0x4def337  mov r8,gs:[0x58]
  0x4def340  mov rdx,[r8+rdx*8]
  0x4def344  cmp eax,[rdx+4]
  0x4def34a  jg 0x4DEF3FB
  0x4def350  lock inc word ptr [rdi+0x10]
  0x4def355  movzx eax,byte ptr [rdi+0x12]
  0x4def359  test al,1
  0x4def35b  je short 0x4DEF3AF
  0x4def35d  test esi,esi
  0x4def35f  je short 0x4DEF3AB
  0x4def361  mov rsi,[rcx]
  0x4def364  test rsi,rsi
  0x4def367  je short 0x4DEF39B
  0x4def369  mov eax,[0x129C13BC]
  0x4def36f  mov edx,[0x128767C8]
  0x4def375  mov r8,gs:[0x58]
  0x4def37e  mov rdx,[r8+rdx*8]
  0x4def382  cmp eax,[rdx+4]
  0x4def388  jg 0x4DEF43D
  0x4def38e  lock inc word ptr [rsi+0x10]
  0x4def393  movzx eax,byte ptr [rsi+0x12]
  0x4def397  test al,1
  0x4def399  jne short 0x4DEF3AB
  0x4def39b  mov rax,[rcx+0xA8]
  0x4def3a2  cmp rax,[rcx+0xA0]
  0x4def3a9  je short 0x4DEF3AF
  0x4def3ab  mov al,1
  0x4def3ad  jmp short 0x4DEF3B1
  0x4def3af  xor eax,eax
  0x4def3b1  add rsp,0x20
  0x4def3b5  pop rbx
  0x4def3b6  pop rdi
  0x4def3b7  pop rsi
  0x4def3b8  ret
  0x4def3b9  lea rax,[0x129C13BC]
  0x4def3c0  mov rbx,rcx
  0x4def3c3  mov rcx,rax
  0x4def3c6  call 0xE938CB0
  0x4def3cb  mov rcx,rbx
  0x4def3ce  cmp dword ptr [0x129C13BC],0xFFFFFFFF
  0x4def3d5  jne 0x4DEF2EB
  0x4def3db  lea rcx,[0x4E04790]
  0x4def3e2  call 0xE935740
  0x4def3e7  lea rcx,[0x129C13BC]
  0x4def3ee  call 0xE938D70
  0x4def3f3  mov rcx,rbx
  0x4def3f6  jmp 0x4DEF2EB
  0x4def3fb  lea rax,[0x129C13BC]
  0x4def402  mov rbx,rcx
  0x4def405  mov rcx,rax
  0x4def408  call 0xE938CB0
  0x4def40d  mov rcx,rbx
  0x4def410  cmp dword ptr [0x129C13BC],0xFFFFFFFF
  0x4def417  jne 0x4DEF350
  0x4def41d  lea rcx,[0x4E04790]
  0x4def424  call 0xE935740
  0x4def429  lea rcx,[0x129C13BC]
  0x4def430  call 0xE938D70
  0x4def435  mov rcx,rbx
  0x4def438  jmp 0x4DEF350
  0x4def43d  lea rax,[0x129C13BC]
  0x4def444  mov rdi,rcx
  0x4def447  mov rcx,rax
  0x4def44a  call 0xE938CB0
  0x4def44f  mov rcx,rdi
  0x4def452  cmp dword ptr [0x129C13BC],0xFFFFFFFF
  0x4def459  jne 0x4DEF38E
  0x4def45f  lea rcx,[0x4E04790]
  0x4def466  call 0xE935740
  0x4def46b  lea rcx,[0x129C13BC]
  0x4def472  call 0xE938D70
  0x4def477  mov rcx,rdi
  0x4def47a  jmp 0x4DEF38E

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x244 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x4def3c6 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x4def3e2 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0x4def3ee (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0x4def408 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x4def424 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0x4def430 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0x4def44a (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x4def466 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0x4def472 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_4def2b0(sub_4def2b0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x4def2b0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x4def3c6  call 0xE938CB0
0x4def3e2  call 0xE935740
0x4def3ee  call 0xE938D70
0x4def408  call 0xE938CB0
0x4def424  call 0xE935740
0x4def430  call 0xE938D70
0x4def44a  call 0xE938CB0
0x4def466  call 0xE935740
0x4def472  call 0xE938D70

## Reversed source (complete)
sub_4def2b0(void* self) reads rcx->f10 into esi and rcx->f1b0 into rdi. If rdi != 0 it runs a guard sequence (sub_e938cb0(&data_129c13bc); retry while the value is -1, interposing sub_e935740(imageBase()+0x4e04790) and sub_e938d70(&data_129c13bc) on -1), then lock-increments the uint16 at rdi->f10 and tests bit0 of rdi->f12. If rdi == 0 it computes (uint32_t)(((rcx->f60 - rcx->f58) >> 2) * 0xAAAAAAAB); zero jumps to return 0.
If rcx->f244 == 1, rdi = rcx->f1c0; null jumps to return 0, otherwise the guard sequence repeats followed by another lock-inc on rdi->f10 and bit0 test of rdi->f12 (bit0 == 0 returns 0).
If esi != 0, rsi = rcx->f0; null skips to the final compare, otherwise the guard sequence repeats followed by lock-inc on rsi->f10 and bit0 test of rsi->f12 (bit0 != 0 returns 1).
Return 1 if (esi != 0 && rcx->f0 != 0 && ((rcx->f0)->f12 & 1) == 0 && rcx->fa8 != rcx->fa0) or via the rdi paths that reach block 8 with bit0 set; otherwise return 0. All three callees are os boundary functions called through native::Boundary wrappers; the game-address constant 0x4e04790 is applied as native::imageBase() + 0x4e04790 and the global 0x129C13BC as native::gameData<uint32_t>(0x129C13BC).

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_4def2b0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_4def2b0.h.

Decisions:
- Return value is full EAX, not just 0/1: mov al,1 at 0x4def3ab preserves the upper 24 bits of EAX, so a path reaching it via mov rax,[rcx+0xA8] (0x4def39b) returns (uint32_t)fa8 | 1-style values. Tracked eax through every write instruction.
- The call sequence at 0x4def3c6/0x4def3e2/0x4def3ee is gated by the cookie check at each guard site (mov eax,[0x129C13BC]; mov edx,[0x128767c8]; mov r8,gs:[0x58]; mov rdx,[r8+rdx*8]; cmp eax,[rdx+4]; jg); when jg is not taken no call is made and execution falls to the lock-inc block. Implemented as guard_retry() returning early when (int32_t)data_129c13bc <=s (int32_t)cookie.
- Calls to sub_e938cb0/sub_e935740/sub_e938d70 are os boundary functions via native::Boundary wrappers; 0x4e04790 applied as native::imageBase() + 0x4e04790; global 0x129C13BC via native::gameData<uint32_t>(0x129C13BC).

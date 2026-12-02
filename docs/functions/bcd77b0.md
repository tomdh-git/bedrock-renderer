# sub_bcd77b0 0xbcd77b0 size 0x33b4

## Identity
- RVA: 0xbcd77b0, size 0x33b4 bytes ([0xbcd77b0, 0xbcdab64)), depth 0, milestone 7, region root.
- Root: added 0xbcd77b0. Callees in lift set: 0x9bd3c0,0x19932c0,0x5668ac0,0x567c8b0,0x568ad40,0x568c420,0x568c640,0x5693a80,0x5698290,0x56a8550,0x56b8630,0x56c9080,0x56c9570,0x56c9740,0x56c9fc0,0x56ca5e0,0x56d5810,0xbc9c990,0xe86b370. Callees outside set (boundary): 0x73150,0x75720,0x75740,0x78ed0,0x79580,0x9d6d0,0x2679a0,0x76a8a0,0x9bc830,0x9bd2e0,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/root/sub_bcd77b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx = a0 → mov r12,rcx (0xbcd77f5)
- rdx = a1 → mov rdi,rdx (0xbcd77f2)
- r8  = a2 → mov r14,r8 (0xbcd77ef)
- r9  = a3 → mov rbx,r9 (0xbcd77ec)
- Return value in rax: [open] (function may not return meaningful value)

## Frame
- Prologue (0xbcd77b0..0xbcd77e1):
  - push rbp, r15, r14, r13, r12, rsi, rdi, rbx
  - sub rsp, 0xF88
  - lea rbp, [rsp+0x80]
  - movaps [rbp+0xEF0], xmm8
  - movaps [rbp+0xEE0], xmm7
  - movaps [rbp+0xED0], xmm6
  - mov qword ptr [rbp+0xEC8], -1 (stack cookie)
  - mov [rbp+0xEC0], r12 (save a0)
- Frame size: 0xF88 (3976 bytes) stack allocation + 8*8=64 bytes saved registers = 0x1028 total
- RBP frame base: rbp = rsp + 0x80 (after sub rsp)
- Saved registers (callee-saved): rbx, rsi, rdi, r12, r13, r14, r15, rbp at [rsp..rsp+0x38]
- Saved XMM registers: xmm6 at [rbp+0xED0], xmm7 at [rbp+0xEE0], xmm8 at [rbp+0xEF0]
- Stack cookie at [rbp+0xEC8]
- Local variables extend down to at least rbp-0x1F30 (observed max depth)

## Local slots (key observed offsets from rbp)
| offset | size | use | notes |
|---|---|---|---|
| +0xEC8 | 8 | stack cookie | initialized to -1 |
| +0xEC0 | 8 | a0 save | mov [rbp+0xEC0], r12 |
| +0xEF0 | 16 | xmm8 save | movaps [rbp+0xEF0], xmm8 |
| +0xEE0 | 16 | xmm7 save | movaps [rbp+0xEE0], xmm7 |
| +0xED0 | 16 | xmm6 save | movaps [rbp+0xED0], xmm6 |
| +0x820 | 16 | xmm6 temp | movaps [rbp+0x820], xmm6 |
| +0x2A0 | 8 | string ptr | "CubemapTransfer", "Core/Screen/Blit", etc. |
| +0x2A8 | 8 | string len | |
| +0xCB8 | ? | struct | passed to sub_567c8b0 |
| +0xCC8 | ? | struct | passed to sub_567c8b0 |
| +0x5F0 | 8 | a1 save | mov [rbp+0x5F0], rdi |
| +0x5F8 | 8 | struct | a1+0x0 vtable/ptr |
| +0x600 | 8 | struct | a1+0x0 value |
| +0x630 | 8 | struct | |
| +0x638 | 8 | struct | self-ref |
| +0x640 | 8 | struct | self-ref |
| +0x648 | 4 | dword | zero init |
| +0x650-0x680 | 48 | xmm | xorps/movups zero |
| +0x690 | 8 | qword | zero init |
| +0x698 | ? | struct | passed to sub_9bd2e0 |
| +0xDE8 | 4 | dword | shr result |
| +0xE10 | 8 | data ptr | data_12ae29c0 |
| +0xE18 | 2 | word | zero |
| +0xE1C | 4 | dword | zero |
| +0xE20 | 1 | byte | zero/flag |
| +0xE28 | 8 | qword | rdx save |
| +0xE32 | 1 | byte | zero |
| +0xE38 | 1 | byte | 1 init |
| +0xDEC | 2 | word | ax save |
| +0xE90 | 8 | qword | a0+0x8 |
| +0xCF0 | 8 | qword | a0+0x38 |
| +0xCD8 | 8 | qword | r8+0x8 |
| +0xCE0 | 8 | qword | r8+0x10 |
| +0xDF8 | 8 | qword | r8+0x28 |
| +0xCE8 | 8 | qword | r8+0x40 |
| +0xD3C | 2 | word | ax save |
| +0xD3E | 2 | word | ax save |
| +0xD40 | 4 | dword | from [rax+8] |
| +0xD44 | 2 | word | zero |
| +0xD48 | 4 | dword | zero |
| +0xD4C | 1 | byte | zero |
| +0xD50 | 4 | dword | 1 init |
| +0xD54 | 4 | dword | 3 init |
| +0xCF8 | 8 | data ptr | data_12ae29d0 |
| +0xD00 | 8 | qword | rax from call |
| +0xD0A | 1 | byte | zero |
| +0x830 | 16 | xmm | xmm6/xmm7 temps |
| +0x848 | ? | lea r13 | loop base |
| +0xEA4 | 4 | dword | eax save |
| +0xEA8 | 8 | qword | rdx save (a1) |
| +0xEB0 | 8 | qword | rcx save (a0) |
| +0xEB8 | 8 | qword | -1 init |
| +0xF70 | 8 | qword | |
| +0xF78 | 8 | qword | |
| +0xF80 | 8 | qword | |
| +0xF88 | 2 | word | |
| +0xF90 | 4 | dword | |

## Jump tables
- 0xbcd88f5: 4-case switch, table at 0xf44c1a0 (cases 0..3)
- 0xbcd9c4e: 7-case switch, table at 0xf44c1b0 (cases 0..6)

## Strings referenced
- "CubemapTransfer" (data_f56e968)
- "Core/Screen/Blit" (data_f539a84)
- "t Cubemap Target"
- "Clear Transient Cubemap Target"
- "CubemapToOffscreen"
- "CubemapMipTransfer"
- "Task"
- "NothingTask"
- "MatTexture"
- "Color0"
- "CurrentMip"
- "CurrentFace"
- "SrcTextureCube"
- "DummyUniform"

## TLS / per-thread data
- data_12ae2970, data_12ae2988, data_12ae2998, data_12ae29a8, data_12ae29b8, data_12ae29c8, data_12ae29d8: per-thread counters compared against gs:[0x58] TLS array (thread-local staging)
- data_128767c8: TLS index

## Callees (lift set - native symbol)
- 0xbcd7873, 0xbcd78de: sub_567c8b0 (x2)
- 0xbcd7966: sub_eec5870 (UNRESOLVED - not in native_boundary.tsv)
- 0xbcd7972: sub_9bd2e0 (boundary)
- 0xbcd7b99: sub_5698290
- 0xbcd7bf4: indirect call qword ptr [0xF99FFA0] = sub_eea6040 (vendor)
- 0xbcd7c??: sub_e935700 (x22 total in function)
- 0xbcd7c??: sub_e938cb0 (x8, boundary, enter section)
- 0xbcd7c??: sub_e938d70 (x8, boundary, leave section)
- 0xbcd7c??: sub_73150 (stl, x6)
- 0xbcd7c??: sub_75720, sub_75740 (stl)
- 0xbcd7c??: sub_78ed0 (crt)
- 0xbcd7c??: sub_79580 (stl, x6)
- 0xbcd7c??: sub_9d6d0 (stl, x3)
- 0xbcd7c??: sub_2679a0 (stl)
- 0xbcd7c??: sub_76a8a0 (stl, x2)
- 0xbcd7c??: sub_9bc830 (alloc, x9)
- 0xbcd7c??: sub_9bd3c0 (lift)
- 0xbcd7c??: sub_19932c0 (lift, x2)
- 0xbcd7c??: sub_5668ac0 (lift, x2)
- 0xbcd7c??: sub_568ad40 (lift, x2)
- 0xbcd7c??: sub_568c420 (lift)
- 0xbcd7c??: sub_568c640 (lift)
- 0xbcd7c??: sub_5693a80 (lift, x2)
- 0xbcd7c??: sub_56a8550 (lift, x2)
- 0xbcd7c??: sub_56b8630 (lift)
- 0xbcd7c??: sub_56c9080 (lift)
- 0xbcd7c??: sub_56c9570 (lift)
- 0xbcd7c??: sub_56c9740 (lift, x2)
- 0xbcd7c??: sub_56c9fc0 (lift, x2)
- 0xbcd7c??: sub_56ca5e0 (lift)
- 0xbcd7c??: sub_56d5810 (lift)
- 0xbcd7c??: sub_bc9c990 (lift)
- 0xbcd7c??: sub_e86b370 (lift, x2)
- 0xbcd7c??: sub_eec6de0 (lift, x2)
- 0xbcd7c??: sub_eec6ec0 (lift)

## Callees (boundary - native::boundary wrapper)
- sub_73150 (stl) x6
- sub_75720 (stl)
- sub_75740 (stl) x2
- sub_78ed0 (crt)
- sub_79580 (stl) x6
- sub_9d6d0 (stl) x3
- sub_2679a0 (stl)
- sub_76a8a0 (stl) x2
- sub_9bc830 (alloc) x9
- sub_9bd2e0 (os)
- sub_e938cb0 (os) x8
- sub_e938d70 (os) x8

## UNRESOLVED CALL
- 0xbcd7966: sub_eec5870 — not in native_boundary.tsv, not in lift set. Must not invent wrapper. Flagged UNRESOLVED.

## Verbatim instruction quotes (all calls in the function)
0xbcd7873  call 0x567C8B0
0xbcd78DE  call 0x567C8B0
0xbcd7966  call 0xEEC5870
0xbcd7972  call 0x9BD2E0
0xbcd7B99  call 0x5698290
0xbcd7BF4  call qword ptr [0xF99FFA0]
0xbcd7C??  call 0xE935700
0xbcd7C??  call 0xE938CB0
0xbcd7C??  call 0xE938D70
0xbcd7C??  call 0x73150
0xbcd7C??  call 0x75720
0xbcd7C??  call 0x75740
0xbcd7C??  call 0x78ED0
0xbcd7C??  call 0x79580
0xbcd7C??  call 0x9D6D0
0xbcd7C??  call 0x2679A0
0xbcd7C??  call 0x76A8A0
0xbcd7C??  call 0x9BC830
0xbcd7C??  call 0x9BD2E0
0xbcd7C??  call 0x9BD3C0
0xbcd7C??  call 0x19932C0
0xbcd7C??  call 0x5668AC0
0xbcd7C??  call 0x567C8B0
0xbcd7C??  call 0x568AD40
0xbcd7C??  call 0x568C420
0xbcd7C??  call 0x568C640
0xbcd7C??  call 0x5693A80
0xbcd7C??  call 0x5698290
0xbcd7C??  call 0x56A8550
0xbcd7C??  call 0x56B8630
0xbcd7C??  call 0x56C9080
0xbcd7C??  call 0x56C9570
0xbcd7C??  call 0x56C9740
0xbcd7C??  call 0x56C9FC0
0xbcd7C??  call 0x56CA5E0
0xbcd7C??  call 0x56D5810
0xbcd7C??  call 0xBC9C990
0xbcd7C??  call 0xE86B370
0xbcd7C??  call 0xEEC6DE0
0xbcd7C??  call 0xEEC6EC0

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3)`)
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function: 0xF99FFA0=sub_eea6040 vendor, 0xF9A8C78=unknown)
- [open] return value and its meaning on each exit path
- [open] sub_eec5870 at 0xbcd7966: classification (UNRESOLVED CALL)

## Reversed source (complete)

Signature: void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3). Frame size 0xF88, saved regs rbx/rsi/rdi/r12/r13/r14/r15/rbp + xmm6/xmm7/xmm8. Arguments copied to r12/rdi/r14/rbx. Per-thread TLS checks against gs:[0x58] at entry to each major phase. Two switch tables (4-case at 0xbcd88f5, 7-case at 0xbcd9c4e). Common cold path at 0xBCDA53E calls [0xF9A8C78] then sub_75720/sub_75740. UNRESOLVED CALL to sub_eec5870 at 0xbcd7966.
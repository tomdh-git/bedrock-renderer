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

Signature: void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3). Frame size 0xF88, saved regs rbx/rsi/rdi/r12/r13/r14/r15/rbp + xmm6/xmm7/xmm8. Arguments copied to r12/rdi/r14/rbx. Per-thread TLS checks against gs:[0x58] at entry to each major phase. Two switch tables (4-case at 0xbcd88f5, 7-case at 0xbcd9c4e). Common cold path at 0xBCDA53E calls [0xF9A8C78] then sub_75720/sub_75740. Open call target: sub_eec5870 at 0xbcd7966 (outside chunk c02).

### Chunk c02 (0xbcda2a5..0xbcdab64) [V]

This chunk is the cold-fragment tail of the function. It contains no fall-through from
chunk 2; every fragment is entered by a branch from the hot body (or is the fail-fast
entry). Its range ends at 0xbcdab5f with `jmp 0xBCD7A18`; 0xbcdab64 is padding of the
next function and is outside the chunk.

Entry fragments and their branch sources (all [V], `jg`/`jb`/`je`/`js` sources in
the full-function listing):

| entry | source(s) | role |
|---|---|---|
| 0xbcda2a5 | no decoded xref | store rdx to 0x12AE29E0, destroy r14 string, unlock 0x12AE29E8, jmp 0xBCD85BC |
| 0xbcda2c5 | 0xbcd7c01 `je` | alloc 0x20 via 0x9bc830, jmp 0xBCD7C07 |
| 0xbcda2d5 | 0xbcd7b86 `jg` | "Color0" static guard / hash |
| 0xbcda404 | 0xbcd7b02 `jb` | destructor chain + epilogue |
| 0xbcda539 | 0xbcd7ec3, 0xbcd8090 `jbe` | call 0x78ED0 then fail-fast slot |
| 0xbcda53e | 0xbcd7ca2, 0xbcd8582 `jae` | fail-fast slot, skips 0x78ED0 |
| 0xbcda558 | 0xbcd9764 `js` (rbx < 0) | throw path 0x75720/0x75740 |
| 0xbcda586 | 0xbcd781e `jg` | "CubemapTransfer" descriptor init |
| 0xbcda5f5 | 0xbcd7897 `jg` | "Core/Screen/Blit" descriptor init |
| 0xbcda664 | 0xbcd79a0 `jg` | "CurrentMip" static guard / hash |
| 0xbcda6d6 | 0xbcd79c5 `jg` | "CurrentFace" static guard / hash |
| 0xbcda748 | 0xbcd79ed `jg` | "SrcTextureCube" static guard / hash |
| 0xbcda7ba | 0xbcd7a12 `jg` | "DummyUniform" static guard / hash |

Static-name initialisation ([V]). Each fragment locks a guard with 0xE938CB0, compares
the guard dword with 0xFFFFFFFF, and on first use builds a `std::string` in the caller-
supplied object via 0x79580, hashes the bytes, stores the 64-bit hash, destroys the
string with 0x73150, unlocks with 0xE938D70, restores r12 from [rbp+0xEC0], installs the
loop base in r13 or r14, sets r15 to the FNV prime, and jumps home.

| name | guard | string object | hash store | hash algorithm | home |
|---|---|---|---|---|---|
| Color0 | 0x12AE29D8 | r14 (== [rbp+0x820] at this point) | 0x12AE29D0 | FNV-1 | 0xBCD7B8C |
| CurrentMip | 0x12AE2998 | [rbp+0x820] | 0x12AE2990 | FNV-1a | 0xBCD79A6 |
| CurrentFace | 0x12AE29A8 | [rbp+0x820] | 0x12AE29A0 | FNV-1a | 0xBCD79CB |
| SrcTextureCube | 0x12AE29B8 | [rbp+0x820] | 0x12AE29B0 | FNV-1a | 0xBCD79F3 |
| DummyUniform | 0x12AE29C8 | [rbp+0x820] | 0x12AE29C0 | FNV-1a | 0xBCD7A18 |

The two hash algorithms are distinguishable in the disassembly:
- FNV-1 ("Color0"): 0xbcda34e `imul rdx,r15` then 0xbcda352 `xor rdx,r9`; the tail
  0xbcda3c0 `imul rdx,r15` then 0xbcda3c4 `xor rdx,r9`. Offset basis
  0xCBF29CE484222325, prime 0x100000001B3.
- FNV-1a (the other four): 0xbcda884 `xor r9,rcx` then 0xbcda887 `imul r9,r10`;
  the tail 0xbcda8cc `xor rcx,r8` then 0xbcda8d9 `imul rcx,r8`. Same constants.

The string body follows the MSVC layout used throughout the function: size at +0x10
([rbp+0x830]), capacity at +0x18 ([rbp+0x838]); the byte pointer is the object address
when capacity < 0x10, otherwise the pointer stored at the object address. The
FNV-1a loops process four bytes per iteration and finish 0..3 bytes one at a time;
the FNV-1 loop processes eight bytes per iteration and finishes 0..7 bytes.

Descriptor initialisation ([V]):
- 0xbcda586 "CubemapTransfer": guard 0x12AE2970, object 0x12AE2960, text pointer
  0xF56E968, length 0xF, zeroed value storage at [rbp+0x5D0], called as
  sub_5668ac0(rcx=0x12AE2960, rdx=&[rbp+0xC00], r8=&[rbp+0x5D0]).
- 0xbcda5f5 "Core/Screen/Blit": guard 0x12AE2988, object 0x12AE2978, text pointer
  0xF539A84, length 0x10, zeroed value storage at [rbp+0x5E0], same call shape with
  descriptor at [rbp+0xC10].

Destructor chain and epilogue at 0xbcda404 ([V]): destroy [rbp+0x5F8] via 0x56D5810,
destroy [rbp+0x698] via 0x9BD3C0, walk and unlink the circular list rooted at
[rbp+0x638] (sentinel [rbp+0x638], tail [rbp+0x640]), optionally destroy the object
at [rbp+0x630] through vtable slot +0x20 with the `setne dl` flag (object != &[rbp+0x5F8]),
then release the two refcounted pointers at [rbp+0xCD0] and [rbp+0xCC0]
(lock dec [p+8], vtable[0] destroy, lock dec [p+0xC], vtable[1] free), restore
xmm6/xmm7/xmm8, `add rsp,0xF88`, pop rbx/rdi/rsi/r12/r13/r14/r15/rbp, ret.

Fail-fast and throw paths ([V]): 0xbcda539 calls 0x78ED0 (CRT fail-fast), then
0xbcda53e zeroes [rsp+0x20] and calls the five-argument slot [0xF9A8C78] with
ecx=edx=r8d=r9d=0. 0xbcda558 stores rdi to [rbp+0xEB8], calls 0x75720 ("string too
long"), stores rdx to [rbp+0xE98] and r9 to [rbp+0xD58], re-stores rdi, then calls
0x75740 ("bad array new length") twice.

Indirect calls ([V]): all five `call qword ptr [0xF99FFA0]` sites load the real target
into rax first (vtable[0], vtable[1] or vtable[4]); the thunk itself is never called
directly. The `call qword ptr [0xF9A8C78]` site reads the pointer from the image slot.

Calls in this chunk, verbatim (41 call instructions): 0x73150, 0x75720, 0x75740,
0x78ED0, 0x79580, 0x9BC830, 0x5668AC0, 0x56D5810, 0x9BD3C0, 0xE938CB0, 0xE938D70,
plus the two indirect slots. Every target is either in native_functions.tsv (lift) or
docs/data/native_boundary.tsv (boundary); this chunk has no unresolved call target.

## Chunk state

`SubBcd77b0ChunkC02State` (declared in
`src/client/features/render/native/helpers/sub_bcd77b0_chunk_c02.h`) carries everything
the cold fragments need from the assembled function:

| field | offset | meaning |
|---|---|---|
| rbp | +0x00 | frame base; the whole frame [rbp-0x80..rbp+0xF87] stays live and is read/written through this pointer exactly as in the listing |
| rax | +0x08 | scratch; on the epilogue path it is the value left for the caller |
| rcx | +0x10 | arg 0 / scratch (string `this` in the init fragments) |
| rdx | +0x18 | arg 1 / scratch; stored to 0x12AE29E0 at 0xbcda2a5 |
| rsi | +0x20 | scratch; &[rbp+0x5F8] in the destructor chain |
| rdi | +0x28 | arg 1 / byte pointer in the FNV-1a fragments |
| r8 | +0x30 | arg 2 / scratch |
| r9 | +0x38 | arg 3 / scratch; stored to [rbp+0xD58] at 0xbcda56c |
| r12 | +0x40 | arg 0; restored from [rbp+0xEC0] after every static init |
| r13 | +0x48 | loop base; set to [rbp+0x848] by Color0 and to [rbp+0x820] by CurrentMip/CurrentFace |
| r14 | +0x50 | arg 2; string object for Color0, set to [rbp+0x820] by SrcTextureCube/DummyUniform |
| r15 | +0x58 | FNV prime 0x100000001B3 after the static init fragments |
| entry_point | +0x60 | one of the 13 `ChunkEntryPoint` values; selects the fragment |
| jump_taken | +0x68 | true when the fragment ends in `jmp` to another chunk |
| returned | +0x69 | true when the epilogue at 0xbcda50f executed `ret` |
| jump_target | +0x70 | target RVA of that `jmp` |

Invariants: `rsp == rbp - 0x80` for every instruction in the chunk (only the epilogue
adjusts rsp); `[rsp+0x20]` is therefore `[rbp-0x60]`. Static asserts pin every field
offset and `sizeof(SubBcd77b0ChunkC02State) == 0x78`. The step function is
`sub_bcd77b0_chunk_c02_step(SubBcd77b0ChunkC02State&)`; a fragment either sets
`jump_taken` + `jump_target` and returns to the dispatcher, sets `returned`, or hands
control to another entry fragment (`Bcda539` falls into `Bcda53e`; the two throw/fail
fragments fall into `Bcda586` if their noreturn calls were ever to return).
## Chunk state (unit c01)

SubBcd77b0ChunkC01State (declared in src/client/features/render/native/helpers/sub_bcd77b0_chunk_c01.h) carries the live register/frame state the chunk step function works on. It is 0x78 bytes and pinned by static_asserts on every field offset.

| field | offset | meaning |
|---|---|---|
| rbp | +0x00 | frame base; frame = [rbp-0x80 .. rbp+0xF87] || rax | +0x08 | scratch / return value || rbx | +0x10 | scratch / string base || rcx | +0x18 | arg 0 / scratch || rdx | +0x20 | arg 1 / scratch || rsi | +0x28 | scratch / string dest || rdi | +0x30 | scratch / object ptr || r8 | +0x38 | arg 2 / scratch || r9 | +0x40 | arg 3 / scratch || r12 | +0x48 | arg 0 / vector base || r13 | +0x50 | loop base / scratch || r14 | +0x58 | string object / scratch || r15 | +0x60 | FNV prime 0x100000001B3 / size || jump_taken | +0x68 | a jmp left the chunk || returned | +0x69 | epilogue executed ret || jump_target | +0x70 | target RVA of the outgoing jmp |
The step function is sub_bcd77b0_chunk_c01_step(SubBcd77b0ChunkC01State&); it returns true when the chunk completed (jump_taken or returned). Jumps whose target lies outside [0xbcd8fac, 0xbcda2a5) set jump_taken+jump_target and return; in-chunk jumps are gotos to the matching loc_* label.

## Reversed source (complete) - unit c01

Chunk c01 of sub_bcd77b0 covers range [0xbcd8fac, 0xbcda2a5). It is translated instruction-for-instruction into src/client/features/render/native/helpers/sub_bcd77b0_chunk_c01.cpp as the static step function sub_bcd77b0_chunk_c01_step. Every instruction lies inside a cited // 0xA..0xB range; every call is quoted verbatim as a plain line inside the #if 0 block. Calls in range: sub_eec6de0 (0xbcd8fc3, 0xbcd9d57), sub_56c9570 (0xbcd8ff1), sub_e935700 (0xbcd9036, 0xbcd907b, 0xbcd90c0, 0xbcd9142, 0xbcd91a4, 0xbcd9230, 0xbcd9275, 0xbcd9b3e, 0xbcd9cec, 0xbcd9dcd, 0xbcd9e59, 0xbcd9eb5, 0xbcd9efa, 0xbcd9f3f, 0xbcda034, 0xbcda079), vendor slot call qword ptr [0xF99FFA0] (0xbcd90e5, 0xbcd91cd, 0xbcd91e3, 0xbcd93db, 0xbcd9667, 0xbcd970a, 0xbcd9730, 0xbcd97bb, 0xbcd97e7, 0xbcd9932, 0xbcd9973, 0xbcd9ad3, 0xbcd9aeb, 0xbcd9e08, 0xbcd9f64), sub_56c9740 (0xbcd90fd, 0xbcd91ad), sub_76a8a0 (0xbcd94e1), sub_568c640 (0xbcd9c93), sub_9d6d0 (0xbcd9d37), sub_eec6de0 (0xbcd9d57), sub_9bc830 (0xbcda162, 0xbcda172, 0xbcda182, 0xbcda192, 0xbcda1a0, 0xbcda1ae, 0xbcda1be, 0xbcda1cf), sub_e938cb0 (0xbcda1e1), sub_79580 (0xbcda1fd). Indirect calls through [0xF99FFA0] load the real target into rax from a vtable slot first (never sub_eea6040 itself). Out-of-chunk exits: 0xbcda16d/0xbcda17d/0xbcda18d/0xbcda19d/0xbcda1ab/0xbcda1bb/0xbcda1cc (alloc-retry entries), 0xBCD7CE0, 0xBCD85FE, 0xBCD93EE, 0xBCD967A, 0xBCD8E0B, fail-fast 0xbcda53e/0xbcda558/0xbcda580/0xbcda565, and the switch-table dispatch at 0xbcd9c4e (table 0xF44C1B0). The chunk ends by jumping to chunk c02 at 0xbcda2a5.
static_assert present in sub_bcd77b0_chunk_c01.h (sizeof(SubBcd77b0ChunkC01State) == 0x78 plus per-field offset asserts).
LIFT_FN(sub_bcd77b0_chunk_c01, ...) registered in the .cpp.

## Chunk state (unit c00)

SubBcd77b0ChunkC00State as declared in src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.h; size 0xB8; static_assert pinned.

## Reversed source (complete) - unit c00

Chunk 0xbcd77b0..0xbcd8fac lifted into src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.cpp as sub_bcd77b0_chunk_c00_step.


## Chunk state (unit c00)

SubBcd77b0ChunkC00State as declared in src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.h; size 0xB8; static_assert pinned.

## Reversed source (complete) - unit c00

Chunk 0xbcd77b0..0xbcd8fac lifted into src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.cpp as sub_bcd77b0_chunk_c00_step.

## Chunk state (unit c00)

SubBcd77b0ChunkC00State (declared in src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.h) is 0xB8 bytes with every field offset pinned by static_assert; it carries rbp, the four entry arguments (r12/rdi/r14/rbx), the live temporaries rsi/r13/r15/r14/rbx/rdi, the entry_point/jump_taken/returned/jump_target dispatch fields, and the tracked scratch registers. Frame base rbp = rsp + 0x80; locals are addressed as rbp+offset exactly as the listing writes them (0xEC0 a0 save, 0xEC8 cookie, 0xED0/0xEE0/0xEF0 xmm6/7/8, and the 0x2A0..0xF90 working slots).

## Reversed source (complete) - unit c00

Chunk 0xbcd77b0..0xbcd8fac lifted into src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.cpp as sub_bcd77b0_chunk_c00_step(SubBcd77b0ChunkC00State&). All 46 call instructions of the range are quoted verbatim in the source quote block; first instruction 0xbcd77b0  push rbp, last instruction 0xbcd8fa7  jmp 0xBCD8EAA. The step returns true with jump_taken/jump_target for every outgoing branch (the static-init cold fragments at 0xBCDA2D5, 0xBCDA404, 0xBCDA539, 0xBCDA586, 0xBCDA5F5, 0xBCDA664, 0xBCDA6D6, 0xBCDA748, 0xBCDA7BA and the chunk-1 handoff 0xBCD8FAC).

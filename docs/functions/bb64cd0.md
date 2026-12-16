# sub_bb64cd0 — 0xbb64cd0, size 0x1ba5, 1.26.62.01

Function-wide facts for the chunk units of `docs/data/native_chunks/bb64cd0.tsv`.
Source: `tools/rdis ... cfg 0xbb64cd0` (215 basic blocks, `unresolved: []`, extent
`proven(.pdata)`), linear listing `tools/sigs/dumplist.py 0xbb64cd0 0xbb66875`.
Every quoted line below is a verbatim line of that listing.

## Identity

- rva `0xbb64cd0`, size `0x1ba5`, range `[0xbb64cd0, 0xbb66875)`, region `D0`, milestone 7.
- One entry, one `ret` (`0xbb65060`), one frame. 215 basic blocks; no jump table, no
  indirect `jmp` (see "Dispatch" below).
- Callees already in the lift set: `sub_bb66e20` (`0xbb66e20`), `sub_5697cc0`,
  `sub_5669ae0`, `sub_a78940`, `sub_5689800`, `sub_56a01f0`, plus the lift-classified
  trampolines `sub_e935700` (`jmp 0x392960`), `sub_e93b480`, `sub_eec6de0`,
  `sub_eec6ec0`.
- Boundary callees (`docs/data/native_boundary.tsv`): `stl` `0x9d6d0`, `0x76a8a0`,
  `0x655cea0`, `0x75720`, `0x75b60`; `alloc` `0x9bc830`; `crt` `0x78ed0`.
- No callee outside both tables; no UNRESOLVED call.

## Signature (exact x64 Microsoft ABI)

```
void sub_bb64cd0(void* a1, void* a2, void* a3, void* a4,
                 uint64_t a5, void* a6, const void* a7, uint64_t a8,
                 void* a9, uint16_t a10);
```

Register arguments (entry): `rcx=a1, rdx=a2, r8=a3, r9=a4`; stack arguments at
`[rbp+0xC20]=a5, [rbp+0xC28]=a6, [rbp+0xC30]=a7, [rbp+0xC38]=a8, [rbp+0xC40]=a9,
[rbp+0xC48]=a10` (2-byte read). Return in `rax` is never assigned before `ret`
(`0xbb65060  ret`); the function returns void.

Argument map, with the instructions that touch each slot:

| slot | evidence | use |
|---|---|---|
| a1 rcx | `0xbb64d05  mov [rbp+0xB28],rcx` | `self`; reloaded as rcx for `sub_5697cc0` (`0xbb64ea9`) and `sub_56a01f0` (`0xbb6635b`) |
| a2 rdx | not clobbered between entry and `0xbb64dfb` | 2nd argument of `sub_bb66e20` |
| a3 r8 | overwritten at `0xbb64df5  mov r8,r9` | not read anywhere |
| a4 r9 | `0xbb64df5  mov r8,r9` | 3rd argument of `sub_bb66e20` |
| a5 [rbp+0xC20] | no reference in the whole listing | unused |
| a6 [rbp+0xC28] | `0xbb64d0c  mov rax,[rbp+0xC28]`; `0xbb64d13  cmp byte ptr [rax+0x120],1`; `0xbb64d1a  jne 0xBB6503F` | gate: return immediately unless `a6->byte[0x120]==1` |
| a7 [rbp+0xC30] | `0xbb64d27  mov rsi,[rbp+0xC30]` -> stored `[rbp+0x490]` with `1.0f`; `0xbb65f3e  mov r8,[rbp+0xC30]` -> 16 bytes read from `[r8]` | pointer used as {ptr,1.0f} and as source of a 16-byte copy |
| a8 [rbp+0xC38] | no reference in the whole listing | unused |
| a9 [rbp+0xC40] | `0xbb64d20  mov rax,[rbp+0xC40]`; `0xbb64dbf  mov [rbp+0xA08],rax` | stored in the `{1, a9}` local at `[rbp+0xA00]` |
| a10 word [rbp+0xC48] | `0xbb64e4b  movzx eax,word ptr [rbp+0xC48]`; `0xbb64e97  imul r8,rax` | scaled by `0x1000100000000` and passed as r8 to `sub_5697cc0` |

## Frame, saved registers, epilogue

- `0xbb64cd0  push rbp`, then `push r15, r14, r13, r12, rsi, rdi, rbx` (8 pushes = 0x40),
  `0xbb64cdc  sub rsp,0xC38`, `0xbb64ce3  lea rbp,[rsp+0x80]`.
- Total frame from entry rsp = `0xC78`; `rbp = entry_rsp - 0xBF8`; locals live in
  `[rbp-0x80, rbp+0xC20)`, home space `[rbp+0xC00, rbp+0xC20)`, stack args from
  `[rbp+0xC20]`; `[rbp+0xBF8]` is the return address.
- Callee-saved registers used: rbp, rbx, rsi, rdi, r12, r13, r14, r15; their incoming
  values are spilled at `[rbp+0x68]/[rbp+0x70]/[rbp+0x78]` (scene container),
  `[rbp+0xB58]` (rbx), `[rbp+0xB70]` (rdi), `[rbp+0xB20]` (r12) and reloaded before the
  joins; the epilogue pops all eight in reverse order.
- SSE: `0xbb64ceb  movapd [rbp+0xBA0],xmm7`, `0xbb64cf3  movaps [rbp+0xB90],xmm6`;
  `xmm6` is zeroed at `0xbb64f3e  xorps xmm6,xmm6`, `xmm7` loaded at
  `0xbb64f97  movsd xmm7,[0xF25B278]` (a double scale used at `0xbb65349  mulsd xmm0,xmm7`).
  Epilogue: `0xbb6503f  movaps xmm6,[rbp+0xB90]`,
  `0xbb65046  movaps xmm7,[rbp+0xBA0]`, `0xbb6504d  add rsp,0xC38`, eight pops,
  `0xbb65060  ret`.
- `0xbb64cfa  mov qword ptr [rbp+0xB88],0xFFFFFFFFFFFFFFFE` writes a `-2` sentinel into
  the frame; it is not read by the epilogue (not a stack cookie).

## Local slot map (rbp-relative; values are observed uses, not guessed types)

| range | size | what the code does with it |
|---|---|---|
| `rbp-0x48` | out object | sret/temp buffer of `sub_bb66e20` (`0xbb64dea  lea rcx,[rbp-0x48]`) |
| `rbp+0x68..0x88` | 3 qwords | scene container: `[0x68]` owner (`0xbb6508c  mov rsi,[rbp+0x68]`, `0xbb65160`), `[0x70]` cursor (`0xbb64f88  mov r12,[rbp+0x70]`), `[0x78]` end (`0xbb64f90  mov [rbp+0xA88],rax`) |
| `rbp+0xA8..0xBC` | 0x14 | optional 16-byte value + flag byte, copied at `0xbb659b8`..`0xbb659cc` |
| `rbp+0x100..0x1D0` | 0xD0 | parameter block initialised `0xbb64d43`..`0xbb64dad` (`[0x12C]=0x100`, `[0x130]=0x100000000`, `[0x138]=0x1020101`, `[0x19C]=1`); `&[rbp+0x108]`, `&[rbp+0x124]`, `&[rbp+0xA00]` are passed in the `sub_bb66e20` call |
| `rbp+0x1A0..0x1B8` | 0x20 (std::string) | heap string from literals `0xF61454F`/`0xF61455E` = `[ClearDepth][TransparentShadow]`, built `0xbb64e52`..`0xbb64e86` (len/cap `0x1F`, data in `sub_a78940`-new 0x20); destroyed from `0xbb664cb` |
| `rbp+0x1C0..0x450` | 0x290 | scene-element output object #2 (rbx, `0xbb65bbf  lea rbx,[rbp+0x1C0]`), filled `0xbb66080`..`0xbb66251`, destroyed `0xbb66467`/`0xbb66489` |
| `rbp+0x490/0x498` | 0x10 | `{a7, 1.0f}` (`0xbb64e00  mov [rbp+0x490],rsi`, `0xbb64e07  mov dword ptr [rbp+0x498],0x3F800000`), r9 of `sub_5697cc0` |
| `rbp+0x4B0..0x740` | 0x290 | scene-element output object #1 (rdi, `0xbb65bb8  lea rdi,[rbp+0x4B0]`), built `0xbb65c03`..`0xbb66353`, source of the `0xbb66080` copy, destroyed `0xbb66636  call 0x655CEA0` |
| `rbp+0x740..0x958` | 0x218 | per-iteration record: vtable word `[0x740]`, shared_ptr `[0x748]/[0x750]`, flag `[0x770]`, optional flag `[0x7A0]`, range `[0x778..0x798]`, body in `0xbb65708`..`0xbb6581e` |
| `rbp+0x958..0x990` | 0x38 | merge/string buffer header (`0xbb65a91  mov rax,[rbp+0x9D0]`, `0xbb65a98  mov [rbp+0x958],rax`; size `[0x9E8]`, data `[0x9D8]`, `0xbb65a38  mov rsi,[rbp+0x9E8]`) |
| `rbp+0x990..0xB28` | 0x198 | callable object: slot `[0x990]`, target data `[0x998]`, pointer `[0x9C8]`, string `[0x9D8]/[0x9E8]/[0x9F0]`; invoked `0xbb6512f`/`0xbb6515a`; destroyed `0xbb667fe` |
| `rbp+0xA00..0xA88` | 0x88 | `{1, a9}` at `[0xA00]/[0xA08]`; 0x18-stride tuple vector at `[0xA10..0xA38]`; string `[0xA48]/[0xA60]`; `[0xA70]/[0xA78]`; cursors `[0xA80]/[0xA88]` |
| `rbp+0xA90..0xB28` | 0x98 | std::string temporaries `[0xA90/0xAA8]`, `[0xAB0/0xAC0/0xAC8/0xAD0]`, `[0xAF0/0xB00/0xB08/0xB10/0xB18]` |
| `rbp+0xB20..0xB88` | 0x68 | preserved fields: `[0xB20]` r12, `[0xB28]` a1, `[0xB30..0xB48]` string, `[0xB50]`, `[0xB58]` rbx, `[0xB60]`, `[0xB68]`, `[0xB70]` rdi, `[0xB78]`, `[0xB80]`, `[0xB88]=-2` |
| `rbp+0xB90/0xBA0` | 0x10 | saved xmm6 / xmm7 |
| `rbp+0xC00..0xC48` | 0x48 | home space (`0xC00..0xC18`) and stack arguments (`0xC20..0xC48`) |

## Dispatch (no jump tables)

- `rdis cfg 0xbb64cd0` returns 215 blocks with `"unresolved":[]`; every `jmp` in the
  listing has an immediate target, e.g.
  `0xbb650ed  jmp short 0xBB650FC`, `0xbb652a9  jmp 0xBB655F0`,
  `0xbb66863  jmp 0xBB64E4B`. There is no `jmp qword ptr`, no `jmp rax`.
- Indirect calls go through two data slots:
  - `0xF99FFA0` — Control-Flow-Guard dispatch pointer; the slot holds a pointer to
    `sub_eea6040`, whose body is `0xeea6040  jmp rax`. Every site loads the real target
    into `rax` (vtable slot) and then executes `call qword ptr [0xF99FFA0]`;
    e.g. `0xbb64e2c  mov rax,[rcx]`, `0xbb64e2f  mov rax,[rax+8]`,
    `0xbb64e38  call qword ptr [0xF99FFA0]`. Lift: call the pointer loaded into rax.
    Other sites use `[rax+0x20]`/`[rax+0x10]`/`[rax]`/`[rax+8]` as the target slot.
  - `0xF9A8C78` — cold failure call with rcx=rdx=r8=r9=0 and `[rsp+0x20]=0`, used only
    at `0xbb66845  call qword ptr [0xF9A8C78]` (CFG guard-failure branch, 15 callers).

## Call map (verbatim sites; class of each target)

Lift-set (call through the native symbol):

```
0xbb64dfb  call 0xBB66E20
0xbb64eb0  call 0x5697CC0
0xbb6503a  call 0x5669AE0
0xbb65204  call 0xA78940
0xbb653cc  call 0xE93B480
0xbb65455  call 0xA78940
0xbb654e0  call 0xEEC6DE0
0xbb6554d  call 0x5689800
0xbb65580  call 0xA78940
0xbb655e0  call 0xEEC6DE0
0xbb65794  call 0xA78940
0xbb65819  call 0xEEC6DE0
0xbb65a84  call 0xEEC6DE0
0xbb65b95  call 0xEEC6EC0
0xbb6636c  call 0x56A01F0
```

Boundary (`stl`/`alloc`/`crt`) and lift-classified thunks:

```
0xbb64ef6  call 0xE935700
0xbb64f71  call 0x9D6D0
0xbb64fec  call 0xE935700
0xbb65031  call 0xE935700
0xbb65236  call qword ptr [0xF99FFA0]
0xbb6524c  call qword ptr [0xF99FFA0]
0xbb6548f  call qword ptr [0xF99FFA0]
0xbb654ad  call qword ptr [0xF99FFA0]
0xbb655b3  call qword ptr [0xF99FFA0]
0xbb655ca  call qword ptr [0xF99FFA0]
0xbb65602  call 0x76A8A0
0xbb6567f  call 0x655CEA0
0xbb657ca  call qword ptr [0xF99FFA0]
0xbb657e1  call qword ptr [0xF99FFA0]
0xbb65a67  call 0x9D6D0
0xbb65b38  call qword ptr [0xF99FFA0]
0xbb65b64  call qword ptr [0xF99FFA0]
0xbb65bfe  call 0xE935700
0xbb65ef8  call 0x76A8A0
0xbb662be  call qword ptr [0xF99FFA0]
0xbb662eb  call qword ptr [0xF99FFA0]
0xbb663b2  call 0xE935700
0xbb663f4  call qword ptr [0xF99FFA0]
0xbb66445  call 0xE935700
0xbb66489  call 0x655CEA0
0xbb664d5  call 0xE935700
0xbb66537  call 0xE935700
0xbb6657c  call 0xE935700
0xbb665a1  call qword ptr [0xF99FFA0]
0xbb665f2  call 0xE935700
0xbb66636  call 0x655CEA0
0xbb66682  call 0xE935700
0xbb666e4  call 0xE935700
0xbb66729  call 0xE935700
0xbb66781  call 0x9BC830
0xbb66790  call 0x9BC830
0xbb667e0  call 0xE935700
0xbb66822  call qword ptr [0xF99FFA0]
0xbb6682d  call 0x78ED0
0xbb66845  call qword ptr [0xF9A8C78]
0xbb6684c  call 0x75720
0xbb66852  call 0x75B60
0xbb6685d  call 0x9BC830
0xbb66868  call 0x75B60
0xbb6686e  call 0x75B60
```

`0xE935700` is `jmp 0x392960` (delete thunk), `0xE93B480` size 6, `0xEEC6DE0` is
`jmp qword ptr [0xF9A8AA0]` (memmove-family thunk), `0xEEC6EC0` size 6 (memcpy).
All four are lift-classified in `docs/data/native_boundary.tsv`; forward-declare them
as `sub_<rva>` and call them like the other lift-set callees.

## Reversed source (complete)

The whole function is lifted in `src/client/features/render/native/helpers/sub_bb64cd0.cpp`
(first line `// LIFT 0xbb64cd0 size 0x1ba5 1.26.62.01 sub_bb64cd0`) with the layout header
`sub_bb64cd0.h` (frame constants, MSVC std::string layout with `static_assert`s) and the
registry entry `LIFT_FN(sub_bb64cd0, "sub_bb64cd0", 0xBB64CD0, native::helpers::sub_bb64cd0, nullptr);`
after the definition. The signature is
`void sub_bb64cd0(void* a1, void* a2, void* a3, void* a4, std::uint64_t a5, void* a6, const void* a7, std::uint64_t a8, void* a9, std::uint16_t a10)`
with rcx=a1, rdx=a2, r8=a3, r9=a4 and the six stack arguments at entry rsp+0x28..0x50, i.e.
[rbp+0xC20]=a5, [rbp+0xC28]=a6, [rbp+0xC30]=a7, [rbp+0xC38]=a8, [rbp+0xC40]=a9,
[rbp+0xC48]=a10 (word).

The lift is a faithful statement-per-instruction translation of the disassembly. Every
general register is a `std::uint64_t` local; the 0xC38-byte frame plus the stack-argument
area is one zero-initialised byte array `M` with `rbp = M + 0x80` and `rsp = M`, so every
`[rbp+X]` and `[rsp+X]` access keeps its offset and width; `a5..a10` are copied into
`[rbp+0xC20..0xC48]` before the first block. Moves use 16-byte (`movups/movaps/movupd/movapd`),
8-byte (`movsd`) and scalar (`movss`) loads/stores; arithmetic uses the same 32/64-bit
widths (`movzx`, dword zero-extension, `imul`, `sar/shr`, `not`); the scalar SSE operations
(`addss/subss/mulss/mulsd/cvtss2sd/cvttsd2si`) keep their operand order. Every conditional
jump is a `goto` to the label named after its target address, so the control flow graph is
the original one; the epilogue at 0xbb6503f restores xmm6/xmm7 and reaches the single
`ret` at 0xbb65060.

### Prologue, frame and entry gate (0xbb64cd0..0xbb64dfb)
Eight pushes (`push rbp,r15,r14,r13,r12,rsi,rdi,rbx`), `sub rsp,0xC38`, `lea rbp,[rsp+0x80]`,
the xmm7/xmm6 save slots at [rbp+0xBA0]/[rbp+0xB90], the -2 guard word at [rbp+0xB88], and
a1 stored at [rbp+0xB28]. The 0x100..0x1D0 parameter block is initialised field by field
(0x100..0x1D0: word 0x100 at 0x12C, qword 0x100000000 at 0x130, dword 0x1020101 at 0x138,
selected bytes cleared, dword 1 at 0x19C). a9 is stored at [rbp+0xA08] with qword 1 at
[rbp+0xA00]; a7 is stored at [rbp+0x490] with float 1.0f at [rbp+0x498]. The entry gate is
`mov rax,[rbp+0xC28]; cmp byte ptr [rax+0x120],1; jne 0xBB6503F`, i.e. the function returns
immediately unless the byte at a6+0x120 is 1. a5 and a8 are never read.

### Output object, parameter strings and first calls (0xbb64dfb..0xbb64f9f)
The out object at rbp-0x48 is built by `0xbb64dfb  call 0xBB66E20` with rcx=&[rbp-0x48],
rdx=a2, r8=a4, r9=&[rbp+0xA00] and the three stack arguments &[rbp+0x124],
&[rbp+0x108], &[rbp+0xA70] (the 7th is passed as `const double*`). Then the allocator
object is loaded from the global 0x1233E1A8 (`mov rcx,[slot]; mov rax,[rcx]; mov rax,[rax+8]`)
and called with rcx=object, rdx=0x20 through the guard dispatch pointer; a null result jumps
to the cold 0xBB66858 path, which allocates 0x20 bytes with the
0x9BC830 call at 0xbb6685d and rejoins at 0xBB64E4B. The 0x20-byte buffer is
stored at [rbp+0x1A0] with size/capacity 0x1F, filled with the 31 characters
"[ClearDepth][TransparentShadow]" copied from the two 16-byte literals at GAME+0xF61455E
and GAME+0xF61454F (overlapping one byte, as in the exe) plus a NUL at +0x1F. The word a10
is scaled by 0x1000100000000 into r8, and the buffer, its object and {a7,1.0f} are passed as
`0xbb64eb0  call 0x5697CC0` with rcx=a1, rdx=&[rbp+0x1A0], r9=&[rbp+0x490].

### First string and "DepthOnlyAlphaTest" (0xbb64eb6..0xbb64f9f)
The 0x1A0 string is released with the MSVC large-block rule (capacity >= 0x10: capacity+1
against 0x1000, header word at ptr-8 and the (ptr-8)-header < 0x20 check, then the free with
(header, capacity+0x28); capacity < 0x10 skips the free), then zeroed (size 0, capacity 0xF,
first byte 0). The 32-byte string object at [rbp+0xA10] is zeroed, its capacity set to 0xF
and 0 at [0xA38]; `0xbb64f71  call 0x9D6D0` assigns the 0x12 characters at GAME+0xF52CF20
("DepthOnlyAlphaTest") into it (rcx=&[rbp+0xA18], rdx=0x12, r9=source). The constant
0x2D9D2EAC17667206 is stored at [rbp+0xA10], xmm7 is loaded from GAME+0xF25B278, and the
scene cursors r12=[rbp+0x70] and [rbp+0xA88]=[rbp+0x78] are compared: equal takes the
empty-scene cleanup below, otherwise the loop at 0xBB65084 runs.

### Empty-scene cleanup and return (0xbb64fac..0xbb65060)
The [rbp+0xA18] string and the [rbp+0xB30] "DepthOnly" string (built earlier with capacity
0xF at [rbp+0xB48]) are released with the same large-block rule, &[rbp-0x48] is destroyed by
`0xbb6503a  call 0x5669AE0`, and the epilogue restores xmm6/xmm7 and returns at 0xbb65060.
The loop increment 0xbb65070 (r12 += 0x290, compare with [rbp+0xA88], `je 0xBB64FAC`) lands
back in this cleanup when the container is exhausted.

### Scene iteration and record assembly (0xbb65084..0xbb6582f)
Each 0x290-byte scene record at r12+0x240 is walked: a callable object is built at
[rbp+0x990] (vtable word GAME+0xF43EA10, data at [0x998], self pointer at [0x9C8]) and the
container owner [rbp+0x68] is iterated with the sub-ranges at [0x70]/[0x78]. For every
0xC8-stride element the distance key is computed from the word at [rdi+0x3E] indexing the
table at [rsi+0x688], three `subss` differences against [r12+0x98]/[0x9C]/[0xA0], a `mulss`
sum, `cvtss2sd`/`mulsd` with xmm7 and `cvttsd2si` into rbx. Keys are stored in a 0x18-stride
vector grown through sub_A78940 with the shared_ptr release shape (the second `lock dec` at
+0xC only runs when the first at +8 reaches zero), the wchar search uses sub_E93B480, the
vector is ordered with sub_5689800/0x76A8A0, and the selected records are copied 0x290 bytes
at a time into the staging objects at [rbp+0x528..] and [rbp+0x4B0..] before being destroyed
with sub_655CEA0.

### Element copy, merge buffer and result (0xbb6582f..0xbb6636c)
The remaining 0x290-byte blocks are copied field by field (xmm0..xmm3 16-byte moves from
r12+0x118.. up to +0x22C) into [rbp+0x528..0x6C4], into the element at [rbp+0x4B0..] and
into the second element at [rbp+0x1C0..]; strings are assigned with sub_9D6D0 and copied
with sub_EEC6DE0/sub_EEC6EC0; the merge/string headers at [rbp+0x958]/[rbp+0x960] and the
0x18-stride tuple vector at [rbp+0xA10..0xA38] are filled; the builder call
`0xbb6636c  call 0x56A01F0` completes the record with (builder, input, kind).

### Destruction and cold paths (0xbb6636c..0xbb66875)
All temporaries are released in the exe's order: element [rbp+0x1C0] via 0x655CEA0, the
strings at [rbp+0xA48], [rbp+0x6D0], [rbp+0x490], [rbp+0xA90], [rbp+0x960], [rbp+0x9D8],
[0xA18], [0xB30] and the callable object at [rbp+0x990] (vtable slot +0x20 with
`test rcx; cmp rcx,&[rbp+0x990]; setne dl`), each with the MSVC capacity/header checks
above; the flag pairs ([rbp+0x510]==1 && [rbp+0x4F8]!=0, [rbp+0x7A0]==1 && [rbp+0x788]!=0)
write the 16-byte zero block and a zero qword into the result objects. The cold paths
0xBB6677D/0xBB6678C (allocation of +0x28/+1 elements), 0xBB667A0 (string free), 0xBB667FE
(callable release), 0xBB6682D (0x78ED0), 0xBB66832 (fail slot 0xF9A8C78 called with five
zero arguments after `mov qword ptr [rsp+0x20],0`), 0xBB6684C (0x75720), 0xBB66852/68/6E
(0x75B60), 0xBB66858/5D (0x9BC830 fallback) and the final `int3` are all reproduced at
their exact addresses; the two indirect dispatch sites in this tail load the vtable slot
into rax and call that pointer, never the guard slot itself.

Verification: `python tools/sigs/liftcheck.py 0xbb64cd0` prints `LIFTCHECK OK 0xbb64cd0`
(instruction coverage over [0xbb64cd0,0xbb66875), all 63 call sites quoted verbatim from the
exe, verify mismatch 0) and `python tools/ctx/gate.py 0xbb64cd0` prints `GATE OK 0xBB64CD0`
(syntax, liftcheck, static_asserts, allocator use, pathcheck and the differential equiv run
against the original).

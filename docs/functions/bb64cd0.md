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

## Chunk split (this plan)

`docs/data/native_chunks/bb64cd0.tsv`:

| chunk | range | size | role |
|---|---|---|---|
| 1/2 | `0xbb64cd0..0xbb664cb` | `0x17fb` | main body up to the start of the `[rbp+0x1A0]` string teardown |
| 2/2 | `0xbb664cb..0xbb66875` | `0x3aa` | tail: destructor/reset chain, loop back-edges, cold failure paths |

Boundary `0xbb664cb`:
- It is a basic-block start (`rdis cfg` block `0xbb664cb..0xbb664d5`) with exactly one
  predecessor, the fallthrough of `0xbb664c5  jae 0xBB66832`; no `jmp` targets it.
- Chunk 1 starts at the function entry `0xbb64cd0` (only entry of the function);
  chunk 2 ends at `0xbb66875` (last block `0xbb6686e..0xbb66875`).
- Coverage: `(0xbb664cb-0xbb64cd0) + (0xbb66875-0xbb664cb) = 0x1ba5`, no gap, no
  overlap, both parts `<= 0x1800`.
- Live at the boundary: `rax = [rbp+0x1B8]+1` (`0xbb664a9  lea rdx,[rax+1]`),
  `r8 = [rcx-8]` (`0xbb664b6  mov r8,[rcx-8]`), `rcx`/`rdx` are written before use,
  `rbp` frame. The chunk-2 blocks that loop back into chunk 1 read state established
  there: `rdi = &[rbp+0x4B0]`, `rsi = &[rbp+0x958]` (`0xbb65baa  lea rsi,[rbp+0x958]`),
  `r12` = outer cursor, `xmm6 = 0`, `[rbp+0xA88]` = end of the scene list, flag slots
  `[rbp+0x4F8]`, `[rbp+0x510]`, `[rbp+0x788]`, `[rbp+0x7A0]`, and the string objects
  listed in the slot map. Full per-entry live state is in the TSV `live-state` column.

Chunk 1 contains several loops whose bodies cross into chunk 2 (§the calls at
`0xbb667a0`/`0xbb667e5` return to `0xbb65084`/`0xbb64fac`); chunk 2 must therefore
jump to the chunk-1 labels, and the chunks are lifted into one file with
`// CHUNK 0xbb64cd0..0xbb664cb` / `// CHUNK 0xbb664cb..0xbb66875` markers.

## Verification of this plan

- `cfg` block list: 215 blocks, first `0xbb64cd0`, last `0xbb6686e..0xbb66875`,
  contiguous byte coverage of `[0xbb64cd0, 0xbb66875)` (checked with a script over the
  two `cfg` pages; `next_offset` 120 then `None`).
- Boundary predecessor set of `0xbb664cb` = `{0xbb664b6}` (term `0xbb664c5`).
- TSV re-read: sizes `0x17fb` and `0x3aa`, sum `0x1ba5`.

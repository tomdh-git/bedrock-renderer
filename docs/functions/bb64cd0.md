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

## Reversed source (complete) — chunk 2/2, range 0xbb664cb..0xbb66875

Lifted as `sub_bb64cd0_chunk2` in `src/client/features/render/native/helpers/sub_bb64cd0.cpp`
with state struct `sub_bb64cd0_chunk2_state` in `sub_bb64cd0.h`.
`// CHUNK 0xbb664cb..0xbb66875` marker present in the .cpp.
`LIFT_FN(sub_bb64cd0_chunk2, "sub_bb64cd0_chunk2", 0xbb664cb, sub_bb64cd0_chunk2, sub_bb64cd0_chunk2_footprint)`.
LIFTCHECK OK for range 0xbb664cb..0xbb66875.

Every instruction of [0xbb664cb, 0xbb66875) is translated below with its cited range.
All calls are quoted verbatim in the #if 0 block of the .cpp.

### Chunk state
Live at boundary 0xbb664cb:
- `rbp` = frame base; `rdi` = &[rbp+0x4B0] (scene-element output object #1); `rsi` = &[rbp+0x958] (merge/string buffer header); `r12` = outer cursor; `xmm6` = 0.
- Seven std::string objects destroyed: [rbp+0x1A0], [rbp+0xA48]/[0xA60], [rbp+0x6D0]/[0x6E8], [rbp+0x490]/[0x4A8], [rbp+0xA90]/[0xAA8], [rbp+0x960]/[0x978], [rbp+0x9D8]/[0x9F0]. Each string: ptr at +0x00, size at +0x08, capacity at +0x10; SSO when capacity < 0x10. Capacity checked at the "extra" offset +0x18 from ptr (e.g. [rbp+0xA60] for string with ptr at [rbp+0xA48]).
- Flag/data slots: [rbp+0x510] (byte), [rbp+0x4F8] (qword), [rbp+0x7A0] (byte), [rbp+0x788] (qword), [rbp+0xA88] (end of scene list), [rbp+0x9C8] (callable target), [rbp+0x990] (callable object).
- Saved registers: [rbp+0xB70] (rdi), [rbp+0xB20] (r12), [rbp+0xB28] (a1), [rbp+0xB58] (rbx), [rbp+0xB90] (xmm6), [rbp+0xBA0] (xmm7).
- Stack args: [rbp+0xC30] (a7), [rbp+0xC40] (a9).

### Instruction-by-instruction translation

// 0xbb664cb..0xbb6653b: str1A0 large-path tail (continuation from chunk 1) + zeroing + strA48 capacity load
//   0xbb664cb  add rax,0x28
//   0xbb664cf  mov rdx,rax
//   0xbb664d2  mov rcx,r8
//   0xbb664d5  call 0xE935700
//   0xbb664da  mov qword ptr [rbp+0x1B0],0
//   0xbb664e5  mov qword ptr [rbp+0x1B8],0xF
//   0xbb664f0  mov byte ptr [rbp+0x1A0],0
//   0xbb664f7  mov rax,[rbp+0xB10]
//   0xbb664fe  cmp rax,0x10
//   0xbb66502  jb short 0xBB6653C
if (s.str1A0_cap() < 0x10) goto L_0xbb6653c;

// 0xbb66504..0xbb66537: strA48 large path
//   0xbb66504  mov rcx,[rbp+0xAF8]
//   0xbb6650b  lea rdx,[rax+1]
//   0xbb6650f  cmp rdx,0x1000
//   0xbb66516  jb short 0xBB66537
//   0xbb66518  mov r8,[rcx-8]
//   0xbb6651c  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb66520  sub rcx,r8
//   0xbb66523  cmp rcx,0x20
//   0xbb66527  jae 0xBB66832
//   0xbb6652d  add rax,0x28
//   0xbb66531  mov rdx,rax
//   0xbb66534  mov rcx,r8
//   0xbb66537  call 0xE935700
sub_e935700(rcx, rdx);  // 0xbb66537  call 0xE935700

// 0xbb6653c..0xbb6657c: strA48 destroy (continuation)
//   0xbb6653c  mov rax,[rbp+0xA60]
//   0xbb66543  cmp rax,0x10
//   0xbb66547  jb short 0xBB66581
//   0xbb66549  mov rcx,[rbp+0xA48]
//   0xbb66550  lea rdx,[rax+1]
//   0xbb66554  cmp rdx,0x1000
//   0xbb6655b  jb short 0xBB6657C
//   0xbb6655d  mov r8,[rcx-8]
//   0xbb66561  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb66565  sub rcx,r8
//   0xbb66568  cmp rcx,0x20
//   0xbb6656c  jae 0xBB66832
//   0xbb66572  add rax,0x28
//   0xbb66576  mov rdx,rax
//   0xbb66579  mov rcx,r8
//   0xbb6657c  call 0xE935700
sub_e935700(rcx, rdx);  // 0xbb6657c  call 0xE935700

// 0xbb66581..0xbb665a7: callable at [rbp+0x730] via CFG thunk [0xF99FFA0]
//   0xbb66581  mov rcx,[rbp+0x730]
//   0xbb66588  test rcx,rcx
//   0xbb6658b  je short 0xBB665B2
//   0xbb6658d  lea rax,[rbp+0x6F8]
//   0xbb66594  cmp rcx,rax
//   0xbb66597  setne dl
//   0xbb6659a  mov rax,[rcx]
//   0xbb6659d  mov rax,[rax+0x20]
//   0xbb665a1  call qword ptr [0xF99FFA0]
//   0xbb665a7  mov qword ptr [rbp+0x730],0
reinterpret_cast<vfunc_fn>(vtable[4])(target);  // 0xbb665a1  call qword ptr [0xF99FFA0]

// 0xbb665b2..0xbb665f7: str6D0 destroy
//   0xbb665b2  mov rax,[rbp+0x6E8]
//   0xbb665b9  cmp rax,0x10
//   0xbb665bd  jb short 0xBB665F7
//   0xbb665bf  mov rcx,[rbp+0x6D0]
//   0xbb665c6  lea rdx,[rax+1]
//   0xbb665ca  cmp rdx,0x1000
//   0xbb665d1  jb short 0xBB665F2
//   0xbb665d3  mov r8,[rcx-8]
//   0xbb665d7  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb665db  sub rcx,r8
//   0xbb665de  cmp rcx,0x20
//   0xbb665e2  jae 0xBB66832
//   0xbb665e8  add rax,0x28
//   0xbb665ec  mov rdx,rax
//   0xbb665ef  mov rcx,r8
//   0xbb665f2  call 0xE935700
sub_e935700(rcx, rdx);  // 0xbb665f2  call 0xE935700

// 0xbb665f7..0xbb66633: str6D0 zeroing + conditional flag logic
//   0xbb665f7  mov qword ptr [rbp+0x6E0],0
//   0xbb66602  mov qword ptr [rbp+0x6E8],0xF
//   0xbb6660d  mov byte ptr [rbp+0x6D0],0
//   0xbb66614  cmp byte ptr [rbp+0x510],1
//   0xbb6661b  jne short 0xBB66633
//   0xbb6661d  cmp qword ptr [rbp+0x4F8],0
//   0xbb66625  je short 0xBB66633
//   0xbb66627  movups [rdi+0x48],xmm6
//   0xbb6662b  mov qword ptr [rdi+0x58],0
if (s.flag510() != 1) goto L_0xbb66633;
if (s.slot4F8() == 0) goto L_0xbb66633;

// 0xbb66633..0xbb66682: str490 destroy via sub_655cea0 boundary call
//   0xbb66633  mov rcx,rdi
//   0xbb66636  call 0x655CEA0
//   0xbb6663b  mov rax,[rbp+0x4A8]
//   0xbb66642  cmp rax,0x10
//   0xbb66646  mov rdi,[rbp+0xB70]
//   0xbb6664d  jb short 0xBB66687
//   0xbb6664f  mov rcx,[rbp+0x490]
//   0xbb66656  lea rdx,[rax+1]
//   0xbb6665a  cmp rdx,0x1000
//   0xbb66661  jb short 0xBB66682
//   0xbb66663  mov r8,[rcx-8]
//   0xbb66667  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb6666b  sub rcx,r8
//   0xbb6666e  cmp rcx,0x20
//   0xbb66672  jae 0xBB66832
//   0xbb66678  add rax,0x28
//   0xbb6667c  mov rdx,rax
//   0xbb6667f  mov rcx,r8
//   0xbb66682  call 0xE935700
boundary::sub_655cea0(rdi);  // 0xbb66636  call 0x655CEA0
sub_e935700(rcx, rdx);  // 0xbb66682  call 0xE935700

// 0xbb66687..0xbb666e4: str490 zeroing + strA90 destroy
//   0xbb66687  mov qword ptr [rbp+0x4A0],0
//   0xbb66692  mov qword ptr [rbp+0x4A8],0xF
//   0xbb6669d  mov byte ptr [rbp+0x490],0
//   0xbb666a4  mov rax,[rbp+0xAA8]
//   0xbb666ab  cmp rax,0x10
//   0xbb666af  jb short 0xBB666E9
//   0xbb666b1  mov rcx,[rbp+0xA90]
//   0xbb666b8  lea rdx,[rax+1]
//   0xbb666bc  cmp rdx,0x1000
//   0xbb666c3  jb short 0xBB666E4
//   0xbb666c5  mov r8,[rcx-8]
//   0xbb666c9  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb666cd  sub rcx,r8
//   0xbb666d0  cmp rcx,0x20
//   0xbb666d4  jae 0xBB66832
//   0xbb666da  add rax,0x28
//   0xbb666de  mov rdx,rax
//   0xbb666e1  mov rcx,r8
//   0xbb666e4  call 0xE935700
sub_e935700(rcx, rdx);  // 0xbb666e4  call 0xE935700

// 0xbb666e9..0xbb6672e: str960 destroy
//   0xbb666e9  mov rax,[rbp+0x978]
//   0xbb666f0  cmp rax,0x10
//   0xbb666f4  jb short 0xBB6672E
//   0xbb666f6  mov rcx,[rbp+0x960]
//   0xbb666fd  lea rdx,[rax+1]
//   0xbb66701  cmp rdx,0x1000
//   0xbb66708  jb short 0xBB66729
//   0xbb6670a  mov r8,[rcx-8]
//   0xbb6670e  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb66712  sub rcx,r8
//   0xbb66715  cmp rcx,0x20
//   0xbb66719  jae 0xBB66832
//   0xbb6671f  add rax,0x28
//   0xbb66723  mov rdx,rax
//   0xbb66726  mov rcx,r8
//   0xbb66729  call 0xE935700
sub_e935700(rcx, rdx);  // 0xbb66729  call 0xE935700

// 0xbb6672e..0xbb6677d: str960 zeroing + conditional flag logic + jump to chunk1 0xBB65670
//   0xbb6672e  mov qword ptr [rbp+0x970],0
//   0xbb66739  mov qword ptr [rbp+0x978],0xF
//   0xbb66744  mov byte ptr [rbp+0x960],0
//   0xbb6674b  cmp byte ptr [rbp+0x7A0],1
//   0xbb66752  jne 0xBB65670
//   0xbb66758  cmp qword ptr [rbp+0x788],0
//   0xbb66760  je 0xBB65670
//   0xbb66766  movups [rsi-0x1D0],xmm6
//   0xbb6676d  mov qword ptr [rsi-0x1C0],0
//   0xbb66778  jmp 0xBB65670
if (s.flag7A0() != 1) return JUMP_CHUNK1_0xBB65670;
if (s.slot788() == 0) return JUMP_CHUNK1_0xBB65670;

// 0xbb6677d..0xbb6678c: sub_9bc830(rdi+0x28) + jump to chunk1 0xBB65B4B
//   0xbb6677d  lea rcx,[rdi+0x28]
//   0xbb66781  call 0x9BC830
//   0xbb66786  nop
//   0xbb66787  jmp 0xBB65B4B
boundary::sub_9bc830(rdi + 0x28);  // 0xbb66781  call 0x9BC830
return JUMP_CHUNK1_0xBB65B4B;

// 0xbb6678c..0xbb6679e: sub_9bc830(rdi+1) + jump to chunk1 0xBB65B77
//   0xbb6678c  lea rcx,[rdi+1]
//   0xbb66790  call 0x9BC830
//   0xbb66795  nop
//   0xbb66796  xor r15d,r15d
//   0xbb66799  jmp 0xBB65B77
boundary::sub_9bc830(rdi + 1);  // 0xbb66790  call 0x9BC830
return JUMP_CHUNK1_0xBB65B77;

// 0xbb6679e..0xbb667e0: str9D8 SSO check + destroy
//   0xbb6679e  xchg ax,ax
//   0xbb667a0  mov rax,[rbp+0x9F0]
//   0xbb667a7  cmp rax,0x10
//   0xbb667ab  jb 0xBB65070
//   0xbb667b1  mov rcx,[rbp+0x9D8]
//   0xbb667b8  lea rdx,[rax+1]
//   0xbb667bc  cmp rdx,0x1000
//   0xbb667c3  jb short 0xBB667E0
//   0xbb667c5  mov r8,[rcx-8]
//   0xbb667c9  add rcx,0xFFFFFFFFFFFFFFF8
//   0xbb667cd  sub rcx,r8
//   0xbb667d0  cmp rcx,0x20
//   0xbb667d4  jae short 0xBB66832
//   0xbb667d6  add rax,0x28
//   0xbb667da  mov rdx,rax
//   0xbb667dd  mov rcx,r8
//   0xbb667e0  call 0xE935700
if (s.str9D8_extra() < 0x10) return JUMP_CHUNK1_0xBB65070;
sub_e935700(rcx, rdx);  // 0xbb667e0  call 0xE935700

// 0xbb667e5..0xbb667fe: loop back-edge + callable at [rbp+0x9C8] via CFG thunk
//   0xbb667e5  add r12,0x290
//   0xbb667ec  cmp r12,[rbp+0xA88]
//   0xbb667f3  jne 0xBB65084
//   0xbb667f9  jmp 0xBB64FAC
//   0xbb667fe  mov rcx,[rbp+0x9C8]
//   0xbb66805  test rcx,rcx
//   0xbb66808  je 0xBB65070
//   0xbb6680e  mov rax,[rcx]
//   0xbb66811  lea rdx,[rbp+0x990]
//   0xbb66818  cmp rcx,rdx
//   0xbb6681b  setne dl
//   0xbb6681e  mov rax,[rax+0x20]
//   0xbb66822  call qword ptr [0xF99FFA0]
//   0xbb66828  jmp 0xBB65070
reinterpret_cast<vfunc_fn>(vtable[4])(target);  // 0xbb66822  call qword ptr [0xF99FFA0]
return JUMP_CHUNK1_0xBB65070;

// 0xbb6682d..0xbb6686e: sub_78ed0 boundary + validation failure + cleanup + jump to chunk1 0xBB64E4B
//   0xbb6682d  call 0x78ED0
//   0xbb66832  mov qword ptr [rsp+0x20],0
//   0xbb6683b  xor ecx,ecx
//   0xbb6683d  xor edx,edx
//   0xbb6683f  xor r8d,r8d
//   0xbb66842  xor r9d,r9d
//   0xbb66845  call qword ptr [0xF9A8C78]
//   0xbb6684c  call 0x75720
//   0xbb66852  call 0x75B60
//   0xbb66858  mov ecx,0x20
//   0xbb6685d  call 0x9BC830
//   0xbb66863  jmp 0xBB64E4B
boundary::sub_78ed0();  // 0xbb6682d  call 0x78ED0
validationFailure();  // 0xbb66832..0xbb66845  call qword ptr [0xF9A8C78] (noreturn)

// 0xbb66868..0xbb66874: sub_75b60 x2 + int3 padding
//   0xbb66868  call 0x75B60
//   0xbb6686e  call 0x75B60
//   0xbb66874  int3
boundary::sub_75b60();  // 0xbb66868  call 0x75B60
boundary::sub_75b60();  // 0xbb6686e  call 0x75B60

### Callees in this chunk
- sub_e935700 (lift set, delete thunk `jmp 0x392960`) — called directly, forward-declared in header.
- sub_655cea0 (boundary, stl) — via native::Boundary<void, void*>("sub_655cea0")(rdi).
- sub_9bc830 (boundary, alloc) — via native::Boundary<void, void*>("sub_9bc830")(ptr).
- sub_75720 (boundary, stl) — via native::Boundary<void>("sub_75720")().
- sub_75b60 (boundary, stl) — via native::Boundary<void>("sub_75b60")().
- sub_78ed0 (boundary, crt) — via native::Boundary<void>("sub_78ed0")().
- CFG thunk [0xF99FFA0] (vendor/sub_eea6040) — indirect calls via vtable[4], invoked as vfunc_fn.
- Failure handler [0xF9A8C78] — noreturn, called via imageBase()+0xF9A8C78.
- No UNRESOLVED calls.

### Control flow exits
The chunk exits via one of: CONTINUE_EPILOGUE, JUMP_CHUNK1_0xBB64FAC, JUMP_CHUNK1_0xBB65070, JUMP_CHUNK1_0xBB65084, JUMP_CHUNK1_0xBB65670, JUMP_CHUNK1_0xBB65B4B, JUMP_CHUNK1_0xBB65B77, JUMP_CHUNK1_0xBB64E4B, CALL_BOUNDARY_FAILURE.

## Chunk state (unit c00)

Chunk state `sub_bb64cd0_chunk1_state` (declared in `src/client/features/render/native/helpers/sub_bb64cd0.h`): captures live values at the chunk boundary (0xbb664cb) across the chunk-1/2 split.

| field | offset/reg | meaning | tag |
|-------|------------|---------|-----|
| `rbp` | frame base | rbp frame base, all string/slot offsets are rbp-relative | [V] |
| `rax,rcx,rdx,r8,rsi,rdi,rbx,r12,r13,r14,r15` | registers | live across basic-block jumps (preserved regs spilt/reloaded in chunk 1) | [V] |
| `xmm6` | xmm6 | zeroed at 0xbb64f3e (`xorps xmm6,xmm6`) | [V] |
| `xmm7` | xmm7 | loaded at 0xbb64f97 (`movsd xmm7,[0xF25B278]`, the distance scale) | [V] |

Chunk state `sub_bb64cd0_chunk2_state` (declared in the same header): `rdi=&[rbp+0x4B0]`, `rsi=&[rbp+0x958]`, `r12=outer cursor`, `xmm6=0`, plus rbp-relative string slots `str1A0/strA48/str6D0/str490/strA90/str960/str9D8`, flag slots `[0x510]/[0x4F8]/[0x7A0]/[0x788]`, end-slot `[0xA88]`, callable `[0x9C8]/[0x990]`, saved `[0xB28]/[0xB58]/[0xB70]`. | [V]

Layout assertion: `static_assert(sizeof(sub_bb64cd0_chunk1_state) == 0x70)` and `static_assert(sizeof(sub_bb64cd0_chunk2_state) == 0x28)` in the header.

## Reversed source (complete) - unit c00

The chunk 1/2 split lives in one file `src/client/features/render/native/helpers/sub_bb64cd0.cpp` with markers `// CHUNK 0xbb64cd0..0xbb664cb` and `// CHUNK 0xbb664cb..0xbb66875`.

All instructions of [0xbb64cd0, 0xbb664cb) are inside the cited range `// 0xbb64cd0..0xbb664cb`. Every `call` in the range is quoted verbatim below; every call target is either a lift-set callee (forward-declared as `extern "C" void sub_*` in namespace `native`) or a `native::Boundary` wrapper (stl/alloc/crt). Indirect calls through `call qword ptr [0xF99FFA0]` are virtual calls via `vtable[4]` (target loaded into RAX, never sub_eea6040).

### Range 0xbb64cd0..0xbb664cb (chunk 1/2 main body)

0xbb64cd0..0xbb64d1a: prologue (push rbp/r15/r14/r13/r12/rsi/rdi/rbx, sub rsp,0xC38, lea rbp,[rsp+0x80], save xmm6/xmm7, write -2 sentinel at [rbp+0xB88]); save a1=[rbp+0xB28]; gate on a6=[rbp+0xC28] byte[0x120]==1 else epilogue.
0xbb64d20..0xbb64dad: parameter block at [rbp+0x100..0x1D0] (a9->{0xA00/0xA08}={1,a9}, constants 0x100/0x100000000/0x1020101, [0x19C]=1).
0xbb64dea..0xbb64dfb: lea rcx,[rbp-0x48]; r8=r9(a4); r9=&[rbp+0xA00]; 0xbb64dfb  call 0xBB66E20   ; -> sub_bb66e20
0xbb64e00..0xbb64e2f: {a7,1.0f} at [rbp+0x490/0x498]; zero [rbp+0x1A0/0x1B0]; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8].
0xbb64e33..0xbb64e38: 0xbb64e33  mov edx,0x20; 0xbb64e38  call qword ptr [0xF99FFA0]   ; allocator operator new (0x20) -> rsi
0xbb64e3e..0xbb64e45: test rax,rax; je 0xBB66858 (throw-on-null-new)
0xbb64e4b..0xbb64e86: a10=word [rbp+0xC48]; build string "[ClearDepth][TransparentShadow]" (len/cap 0x1F, data from [0xF61455E]/[0xF61454F], null at [rsi+0x1F]); r8=0x1000100000000*ax
0xbb64e8d..0xbb64eb0: lea rdx,[rbp+0x1A0]; r9=[rbp+0x490]; rcx=[rbp+0xB28](self); 0xbb64eb0  call 0x5697CC0   ; -> sub_5697cc0
0xbb64eb5..0xbb64ef6: large-block free of the heap string ([rcx-8] header check, (ptr-8)-h<0x20 guard, rax+0x28); 0xbb64ef6  call 0xE935700   ; -> sub_e935700 (delete)
0xbb64efb..0xbb64f71: "DepthOnly" string [rbp+0xB30..0xB48] via [0xF51B4B8]/[0xF51B4C0]; "DepthOnlyAlphaTest" string [rbp+0xA18..] via sub_9d6d0 (len 0x12, src [0xF52CF20]); 0xbb64f71  call 0x9D6D0   ; -> sub_9d6d0
0xbb64f76..0xbb64fa6: [rbp+0xA10]=0x2D9D2EAC17667206; r12=[rbp+0x70](scene cursor); rax=[rbp+0x78](end)->[rbp+0xA88]; xmm7=[0xF25B278]; 0xbb64f9f  cmp r12,[rbp+0xA88]; jne 0xBB65084 (outer scene loop)
0xbb65084..0xbb650c6: outer loop body: rax=r12+0x240; rsi=[rbp+0x68]; callable object at [rbp+0x990..0x9C8] (slot [0xF43EA10], data rax, invocable ptr [rbp+0x9C8]); rdi=[rsi+0xA10]; if rdi==rsi jump 0xBB65070 (advance cursor) else inner traversal
0xbb650d0..0xbb650fc: inner list traversal over [rdi+0x10]/[rdi+0x18] stride 0xC8; 0xbb650fc  mov eax,[rbx]; not eax; test eax,0x80020; jne skip
0xbb65107..0xbb6512f: callback #1: rcx=[rbp+0x9C8]; [rbp+0x1A0]=rbx, [rbp+0x1A8]=r15; rax=[rcx]; rax=[rax+0x10]; rdx=&[rbp+0x1A0]; 0xbb6512f  call qword ptr [0xF99FFA0]   ; -> vtable[4](cb); test al,al; je skip
0xbb6513a..0xbb6515a: callback #2: rcx=[rbp+0x9C8]; rdx=&[rbp+0x990]; setne dl; rax=[rax+0x20]; 0xbb6515a  call qword ptr [0xF99FFA0]   ; -> vtable[0x20](cb)
0xbb65160..0xbb65204: per-candidate gather (r13=[rbp+0x68], rsi=[r13+0xA10], r14=[rax]...); shared_ptr grow via 0xbb65204  call 0xA78940   ; -> sub_a78940
0xbb6520a..0xbb6524c: shared_ptr release pair: lock dec [rsi+8]; jne skip; 0xbb65236  call qword ptr [0xF99FFA0]   ; -> dtor vtable slot; lock dec [rsi+0xC]; jne skip; 0xbb6524c  call qword ptr [0xF99FFA0]   ; -> deleter vtable+8
0xbb653cc: 0xbb653cc  call 0xE93B480   ; -> sub_e93b480 (memmove-family thunk)
0xbb65455: 0xbb65455  call 0xA78940   ; -> sub_a78940
0xbb6548f..0xbb654ad: shared_ptr release pair again (vfunc at [rax]/[rax+8]): 0xbb6548f  call qword ptr [0xF99FFA0]; 0xbb654ad  call qword ptr [0xF99FFA0]
0xbb6554d: 0xbb6554d  call 0x5689800   ; -> sub_5689800
0xbb65580: 0xbb65580  call 0xA78940   ; -> sub_a78940
0xbb655b3..0xbb655ca: shared_ptr release pair: 0xbb655b3  call qword ptr [0xF99FFA0]; 0xbb655ca  call qword ptr [0xF99FFA0]
0xbb65602: 0xbb65602  call 0x76A8A0   ; -> sub_76a8a0 (stl sort)
0xbb6567f: 0xbb6567f  call 0x655CEA0   ; -> sub_655CEA0 (stl dtor)
0xbb65794: 0xbb65794  call 0xA78940   ; -> sub_a78940
0xbb657ca..0xbb657e1: shared_ptr release pair: 0xbb657ca  call qword ptr [0xF99FFA0]; 0xbb657e1  call qword ptr [0xF99FFA0]
0xbb65819: 0xbb65819  call 0xEEC6DE0   ; -> sub_eec6de0 (memcpy thunk)
0xbb65ef8: 0xbb65ef8  call 0x76A8A0   ; -> sub_76a8a0 (stl sort #2)
0xbb662be..0xbb662eb: callable-object dtor/invoke: 0xbb662be  call qword ptr [0xF99FFA0]   ; -> vtable+8(obj,&out); 0xbb662eb  call qword ptr [0xF99FFA0]   ; -> vtable+0x20(obj)
0xbb6636c: 0xbb6636c  call 0x56A01F0   ; -> sub_56a01f0 (submit; rcx=self, rdx=&[rbp+0x1A0], r8=0)
0xbb663b2: 0xbb663b2  call 0xE935700   ; -> sub_e935700 (delete)
0xbb663f4: 0xbb663f4  call qword ptr [0xF99FFA0]   ; -> vtable+0x20 (string dtor, virtual)
0xbb66445: 0xbb66445  call 0xE935700   ; -> sub_e935700 (delete)
0xbb66489: 0xbb66489  call 0x655CEA0   ; -> sub_655CEA0 (stl dtor of output object #2)
0xbb6648e..0xbb664c5: begin teardown of [rbp+0x1A0] string: rax=[rbp+0x1B8] (capacity); if >=0x10: rcx=[rbp+0x1A0], rdx=rax+1, if rdx<0x1000 small delete else r8=[rcx-8] header check; if (ptr-8)-h<0x20 jump failure; rax+0x28; rdx=rax; rcx=r8 -> falls into chunk 2 at 0xbb664cb

UNRESOLVED CALL: none (all targets are lift-set callees or boundary wrappers).

CLOSES? YES for unit c00 (chunk 1/2).

## Chunk state (unit c00)

Chunk state `sub_bb64cd0_chunk1_state` (declared in `src/client/features/render/native/helpers/sub_bb64cd0.h`): captures live values at the chunk boundary (0xbb664cb) across the chunk-1/2 split.

| field | offset/reg | meaning | tag |
|-------|------------|---------|-----|
| `rbp` | frame base | rbp frame base, all string/slot offsets are rbp-relative | [V] |
| `rax,rcx,rdx,r8,rsi,rdi,rbx,r12,r13,r14,r15` | registers | live across basic-block jumps (preserved regs spilt/reloaded in chunk 1) | [V] |
| `xmm6` | xmm6 | zeroed at 0xbb64f3e (`xorps xmm6,xmm6`) | [V] |

Chunk state `sub_bb64cd0_chunk2_state` (declared in the same header): `rdi=&[rbp+0x4B0]`, `rsi=&[rbp+0x958]`, `r12=outer cursor`, `xmm6=0`, plus rbp-relative string slots `str1A0/strA48/str6D0/str490/strA90/str960/str9D8`, flag slots `[0x510]/[0x4F8]/[0x7A0]/[0x788]`, end-slot `[0xA88]`, callable `[0x9C8]/[0x990]`, saved `[0xB28]/[0xB58]/[0xB70]`. | [V]

Layout assertion: `static_assert(sizeof(sub_bb64cd0_chunk1_state) == 0x70)` and `static_assert(sizeof(sub_bb64cd0_chunk2_state) == 0x28)` in the header.

## Reversed source (complete) - unit c00

The chunk 1/2 split lives in one file `src/client/features/render/native/helpers/sub_bb64cd0.cpp` with markers `// CHUNK 0xbb64cd0..0xbb664cb` and `// CHUNK 0xbb664cb..0xbb66875`.

All instructions of [0xbb64cd0, 0xbb664cb) are inside the cited range `// 0xbb64cd0..0xbb664cb`. Every `call` in the range is quoted verbatim below; every call target is either a lift-set callee (forward-declared as `extern "C" void sub_*` in namespace `native`) or a `native::Boundary` wrapper (stl/alloc/crt). Indirect calls through `call qword ptr [0xF99FFA0]` are virtual calls via `vtable[4]` (target loaded into RAX, never sub_eea6040).

### Range 0xbb64cd0..0xbb664cb (chunk 1/2 main body)

0xbb64cd0..0xbb64d1a: prologue (push rbp/r15/r14/r13/r12/rsi/rdi/rbx, sub rsp,0xC38, lea rbp,[rsp+0x80], save xmm6/xmm7, write -2 sentinel at [rbp+0xB88]); save a1=[rbp+0xB28]; gate on a6=[rbp+0xC28] byte[0x120]==1 else epilogue.
0xbb64d20..0xbb64dad: parameter block at [rbp+0x100..0x1D0] (a9->{0xA00/0xA08}={1,a9}, constants 0x100/0x100000000/0x1020101, [0x19C]=1).
0xbb64dea..0xbb64dfb: lea rcx,[rbp-0x48]; r8=r9(a4); r9=&[rbp+0xA00]; 0xbb64dfb  call 0xBB66E20   ; -> sub_bb66e20
0xbb64e00..0xbb64e2f: {a7,1.0f} at [rbp+0x490/0x498]; zero [rbp+0x1A0/0x1B0]; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8].
0xbb64e33..0xbb64e38: 0xbb64e33  mov edx,0x20; 0xbb64e38  call qword ptr [0xF99FFA0]   ; allocator operator new (0x20) -> rsi
0xbb64e3e..0xbb64e45: test rax,rax; je 0xBB66858 (throw-on-null-new)
0xbb64e4b..0xbb64e86: a10=word [rbp+0xC48]; build string "[ClearDepth][TransparentShadow]" (len/cap 0x1F, data from [0xF61455E]/[0xF61454F], null at [rsi+0x1F]); r8=0x1000100000000*ax
0xbb64e8d..0xbb64eb0: lea rdx,[rbp+0x1A0]; r9=[rbp+0x490]; rcx=[rbp+0xB28](self); 0xbb64eb0  call 0x5697CC0   ; -> sub_5697cc0
0xbb64eb5..0xbb64ef6: large-block free of the heap string ([rcx-8] header check, (ptr-8)-h<0x20 guard, rax+0x28); 0xbb64ef6  call 0xE935700   ; -> sub_e935700 (delete)
0xbb64efb..0xbb64f71: "DepthOnly" string [rbp+0xB30..0xB48] via [0xF51B4B8]/[0xF51B4C0]; "DepthOnlyAlphaTest" string [rbp+0xA18..] via sub_9d6d0 (len 0x12, src [0xF52CF20]); 0xbb64f71  call 0x9D6D0   ; -> sub_9d6d0
0xbb64f76..0xbb64fa6: [rbp+0xA10]=0x2D9D2EAC17667206; r12=[rbp+0x70](scene cursor); rax=[rbp+0x78](end)->[rbp+0xA88]; xmm7=[0xF25B278]; 0xbb64f9f  cmp r12,[rbp+0xA88]; jne 0xBB65084 (outer scene loop)
0xbb65084..0xbb650c6: outer loop body: rax=r12+0x240; rsi=[rbp+0x68]; callable object at [rbp+0x990..0x9C8] (slot [0xF43EA10], data rax, invocable ptr [rbp+0x9C8]); rdi=[rsi+0xA10]; if rdi==rsi jump 0xBB65070 (advance cursor) else inner traversal
0xbb650d0..0xbb650fc: inner list traversal over [rdi+0x10]/[rdi+0x18] stride 0xC8; 0xbb650fc  mov eax,[rbx]; not eax; test eax,0x80020; jne skip
0xbb65107..0xbb6512f: callback #1: rcx=[rbp+0x9C8]; [rbp+0x1A0]=rbx, [rbp+0x1A8]=r15; rax=[rcx]; rax=[rax+0x10]; rdx=&[rbp+0x1A0]; 0xbb6512f  call qword ptr [0xF99FFA0]   ; -> vtable[4](cb); test al,al; je skip
0xbb6513a..0xbb6515a: callback #2: rcx=[rbp+0x9C8]; rdx=&[rbp+0x990]; setne dl; rax=[rax+0x20]; 0xbb6515a  call qword ptr [0xF99FFA0]   ; -> vtable[0x20](cb)
0xbb65160..0xbb65204: per-candidate gather (r13=[rbp+0x68], rsi=[r13+0xA10], r14=[rax]...); shared_ptr grow via 0xbb65204  call 0xA78940   ; -> sub_a78940
0xbb6520a..0xbb6524c: shared_ptr release pair: lock dec [rsi+8]; jne skip; 0xbb65236  call qword ptr [0xF99FFA0]   ; -> dtor vtable slot; lock dec [rsi+0xC]; jne skip; 0xbb6524c  call qword ptr [0xF99FFA0]   ; -> deleter vtable+8
0xbb653cc: 0xbb653cc  call 0xE93B480   ; -> sub_e93b480 (memmove-family thunk)
0xbb65455: 0xbb65455  call 0xA78940   ; -> sub_a78940
0xbb6548f..0xbb654ad: shared_ptr release pair again (vfunc at [rax]/[rax+8]): 0xbb6548f  call qword ptr [0xF99FFA0]; 0xbb654ad  call qword ptr [0xF99FFA0]
0xbb6554d: 0xbb6554d  call 0x5689800   ; -> sub_5689800
0xbb65580: 0xbb65580  call 0xA78940   ; -> sub_a78940
0xbb655b3..0xbb655ca: shared_ptr release pair: 0xbb655b3  call qword ptr [0xF99FFA0]; 0xbb655ca  call qword ptr [0xF99FFA0]
0xbb65602: 0xbb65602  call 0x76A8A0   ; -> sub_76a8a0 (stl sort)
0xbb6567f: 0xbb6567f  call 0x655CEA0   ; -> sub_655CEA0 (stl dtor)
0xbb65794: 0xbb65794  call 0xA78940   ; -> sub_a78940
0xbb657ca..0xbb657e1: shared_ptr release pair: 0xbb657ca  call qword ptr [0xF99FFA0]; 0xbb657e1  call qword ptr [0xF99FFA0]
0xbb65819: 0xbb65819  call 0xEEC6DE0   ; -> sub_eec6de0 (memcpy thunk)
0xbb65ef8: 0xbb65ef8  call 0x76A8A0   ; -> sub_76a8a0 (stl sort #2)
0xbb662be..0xbb662eb: callable-object dtor/invoke: 0xbb662be  call qword ptr [0xF99FFA0]   ; -> vtable+8(obj,&out); 0xbb662eb  call qword ptr [0xF99FFA0]   ; -> vtable+0x20(obj)
0xbb6636c: 0xbb6636c  call 0x56A01F0   ; -> sub_56a01f0 (submit; rcx=self, rdx=&[rbp+0x1A0], r8=0)
0xbb663b2: 0xbb663b2  call 0xE935700   ; -> sub_e935700 (delete)
0xbb663f4: 0xbb663f4  call qword ptr [0xF99FFA0]   ; -> vtable+0x20 (string dtor, virtual)
0xbb66445: 0xbb66445  call 0xE935700   ; -> sub_e935700 (delete)
0xbb66489: 0xbb66489  call 0x655CEA0   ; -> sub_655CEA0 (stl dtor of output object #2)
0xbb6648e..0xbb664c5: begin teardown of [rbp+0x1A0] string: rax=[rbp+0x1B8] (capacity); if >=0x10: rcx=[rbp+0x1A0], rdx=rax+1, if rdx<0x1000 small delete else r8=[rcx-8] header check; if (ptr-8)-h<0x20 jump failure; rax+0x28; rdx=rax; rcx=r8 -> falls into chunk 2 at 0xbb664cb

UNRESOLVED CALL: none (all targets are lift-set callees or boundary wrappers).

CLOSES? YES for unit c00 (chunk 1/2).

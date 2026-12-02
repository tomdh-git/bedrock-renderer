# Function dossier: sub_bb60cd0 (Minecraft Bedrock 1.26.62.01)

## Identity
- RVA: 0xbb60cd0
- Size: 0x359d  (range [0xbb60cd0, 0xbb6426d))
- Name: sub_bb60cd0
- Region: D0 (root), depth 0, milestone 7
- Source: rdis `cfg`/`dis` of Minecraft.Windows.exe (read-only static analysis)

## Frame and ABI (x64 Microsoft)
- Prologue (0xbb60cd0..0xbb60ce3):
  `0xbb60cd0  push rbp`
  `0xbb60cd1  push r15`
  `0xbb60cd3  push r14`
  `0xbb60cd5  push r13`
  `0xbb60cd7  push r12`
  `0xbb60cd9  push rsi`
  `0xbb60cda  push rdi`
  `0xbb60cdb  push rbx`
  `0xbb60cdc  sub rsp,0xC38`
  `0xbb60ce3  lea rbp,[rsp+0x80]`
- Frame size: 0xC38 bytes below rsp after prologue; rbp = rsp + 0x80.
- Saved registers at [rbp-0x80..rbp-0x48]:
  rbp@rbp-0x80, r15@rbp-0x78, r14@rbp-0x70, r13@rbp-0x68, r12@rbp-0x60, rsi@rbp-0x58, rdi@rbp-0x50, rbx@rbp-0x48 (all callee-saved, restored at epilogue).
- XMM6 saved to local slot [rbp+0xBA0] (`0xbb60ceb  movaps [rbp+0xBA0],xmm6`) and restored before ret (`0xbb6117e  movaps xmm6,[rbp+0xBA0]`).
- Epilogue / return (0xbb6117e..0xbb61198):
  `0xbb6117e  movaps xmm6,[rbp+0xBA0]`
  `0xbb61185  add rsp,0xC38`
  `0xbb6118c  pop rbx` ... `0xbb61197  pop rbp`
  `0xbb61198  ret`
- Return value: rax (value at ret not traced; no null guard/SEH).

## Argument map
- rcx = a1, saved to [rbp+0xA80] (`0xbb60d03  mov [rbp+0xA80],rcx`)
- rdx = a2, moved to rdi (`0xbb60d00  mov rdi,rdx`)
- r8 = a3 (used directly)
- r9 = a4, moved to rsi (`0xbb60cfd  mov rsi,r9`)
- Stack args referenced via [rbp+0xC28],[rbp+0xC38],[rbp+0xC40],[rbp+0xC48],[rbp+0xA98],[rbp+0x68]

## Local slots observed (rbp-relative)
[rbp+0x4B0],[rbp+0x4B8],[rbp+0x1B0],[rbp+0x1C0],[rbp+0x1C8],[rbp+0x480],[rbp+0x4F0],[rbp+0x68],[rbp+0x70],[rbp+0x718],[rbp+0x750],[rbp+0xA80],[rbp+0xA98],[rbp+0xB50],[rbp+0xB58],[rbp+0xB80],[rbp+0xBA0] (xmm6),[rbp+0xC28],[rbp+0xC38],[rbp+0xC40],[rbp+0xC48]. Offsets up to 0xC48 seen; exact struct/field meanings are per-chunk decisions, not assumed here.

## Calls (target class per docs/data/native_boundary.tsv and native_functions.tsv)
Direct calls (all targets are either boundary or lift-set; none unresolved as direct):
- sub_75720 (stl) x2, sub_75b60 (stl) x6, sub_78ed0 (crt) x1
- sub_9d6d0 (stl) x4, sub_76a8a0 (stl) x4, sub_9bc830 (alloc) x5
- sub_655cea0 (stl) x6
- sub_a78940 (lift) x8, sub_5667e70 (lift) x1, sub_5669ae0 (lift) x1
- sub_56894c0 (lift) x2, sub_5689800 (lift) x2, sub_5697cc0 (lift) x1
- sub_56a01f0 (lift) x2, sub_bb66e20 (lift) x1
- sub_e935700 (lift) x27, sub_e93b480 (lift) x2, sub_eec6de0 (lift) x8, sub_eec6ec0 (lift) x2

Indirect calls:
- `call qword ptr [0xF99FFA0]` (17 sites) -> data slot = sub_eea6040, class vendor (loader-resolved thunk), documented in native_boundary.tsv.
- `call qword ptr [0xF9A8C78]` at 0xbb64225 (1 site) -> NOT in native_boundary.tsv nor native_functions.tsv = UNRESOLVED CALL (blocker for eventual lift, not for this chunk plan).

## Jump tables
None (CFG has only conditional branches and direct/indirect calls; no jump table).

## Strings referenced
- 0xbb60d7d "stPersonPlayerShadow]" (data_f61457f)
- 0xbb60d88 "[ClearDepth][FirstPersonPlayerShadow]" (data_f61456f)
- 0xbb60f1d "DepthOnly" (data_f51b4b8)
- 0xbb60f66 "DepthOnlyAlphaTest" (data_f52cf20)
- 0xbb61050 "DepthOnly", 0xbb61099 "DepthOnlyAlphaTest"

## Chunks (docs/data/native_chunks/bb60cd0.tsv)
- 0xbb60cd0..0xbb6247c  (entry+prologue+setup)
- 0xbb6247c..0xbb63c76  (body)
- 0xbb63c76..0xbb6426d  (exit+epilogue)
Covers [0xbb60cd0, 0xbb6426d) exactly, no gap/overlap, boundaries are block starts.

## Reversed source (complete)
(PENDING - this PLAN item produces the chunk split + facts only; the lift source is written by subsequent chunk units.)

## Open questions
- Exact argument/return types and struct field meanings (per-chunk DECISIONS).
- Return value produced at 0xbb61198.
- UNRESOLVED CALL: `0xbb64225  call qword ptr [0xF9A8C78]` target unknown.

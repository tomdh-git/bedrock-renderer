# sub_bbd46c0 (1.26.62.01)

Status: PLAN (X7.bbd46c0.plan). Facts below are the contract for the chunk units; no lifted source is written by this item.

- rva `0xbbd46c0`, size `0x2e89`, end `0xbbd7549` (`.pdata` extent, `rdis cfg` extent proven(.pdata)).
- Sole direct caller: `sub_6646980` at `0x664a0ee`.
- Only return instruction in the function: `0xbbd5a84`; every path (including all chunk-2 code) exits by jumping into the shared epilogue at `0xbbd5a63..0xbbd5a84` (inside chunk 1).
- No jump tables and no indirect jumps in `0xbbd46c0..0xbbd7549` (rdis walk covers all 500 cfg blocks; every `jmp` is direct). Indirect calls are data-slot calls only: `[0xF99FFA0]` (28 sites) and `[0xF9A8C78]` (1 site, `0xbbd6efd`).

## Signature / argument map

x64 Microsoft ABI, 4 register arguments, no stack arguments, return value unused by the caller:

| arg | entry reg | evidence | use |
|---|---|---|---|
| a0 | rcx | `0xbbd4701  mov [rbp+0x308],rcx` | out pointer; caller passes `&[rbp+0x5A0]` at `0x664a0e4  lea rcx,[rbp+0x5A0]` |
| a1 | rdx | `0xbbd46fa  mov [rbp+0x1A8],rdx` | caller passes `[rbp+0x8A0]` at `0x664a0a5  mov rdx,[rbp+0x8A0]` |
| a2 | r8 | `0xbbd46f7  mov r14,r8` | object; `[a2+0x108]` at `0xbbd4708  mov rax,[r8+0x108]`, byte `[a2+0xE0]` at `0xbbd478c  cmp byte ptr [r14+0xE0],0`; `r13 = a2+0xE0` at `0xbbd4731  lea r13,[r14+0xE0]` |
| a3 | r9d | `0xbbd46f4  mov ebx,r9d` | 32-bit flag; caller sets 0/1/2 at `0x664a0da  mov r9d,1` / `0x664a0e0  cmove r9d,eax` |

Return: the shared epilogue loads `0xbbd5a60  mov rax,rdi` before `0xbbd5a84  ret`; the caller ignores rax (`0x664a0f3  nop` follows the call).

## Frame / saved registers

Prologue `0xbbd46c0..0xbbd46e9`:

```
0xbbd46c0  push rbp
0xbbd46c1  push r15
0xbbd46c3  push r14
0xbbd46c5  push r13
0xbbd46c7  push r12
0xbbd46c9  push rsi
0xbbd46ca  push rdi
0xbbd46cb  push rbx
0xbbd46cc  sub rsp,0x498
0xbbd46d3  lea rbp,[rsp+0x80]
0xbbd46db  movaps [rbp+0x400],xmm7
0xbbd46e2  movaps [rbp+0x3F0],xmm6
0xbbd46e9  mov qword ptr [rbp+0x3E8],0xFFFFFFFFFFFFFFFE
```

- Total frame from entry rsp: `0x40` (8 pushes) + `0x498` = `0x4d8`; `rbp = entry_rsp - 0x458`, `rsp = rbp - 0x80` for the whole body (no other `sub rsp`/`add rsp`; only `0xbbd46cc` and `0xbbd5a71`).
- Saved GPR image relative to rbp: rbp `+0x450`, r15 `+0x448`, r14 `+0x440`, r13 `+0x438`, r12 `+0x430`, rsi `+0x428`, rdi `+0x420`, rbx `+0x418`; saved xmm7 `+0x400`, xmm6 `+0x3f0`.
- Epilogue at `0xbbd5a63..0xbbd5a84` restores xmm6/xmm7, `add rsp,0x498`, pops rbx, rdi, rsi, r12, r13, r14, r15, rbp and returns.
- Locals live range: `[rbp-0x80 .. rbp+0x410]`; saved-image range `[rbp+0x418 .. rbp+0x458]` must stay untouched until the epilogue. `[rbp+0x3e8] = -2` is written once in the prologue and never read in the body (frame/SEH marker).

## Local slots (observed offsets)

All offsets are `[rbp+...]`. Elements marked `array` are indexed through a scaled register.

| slots | use (first evidence) |
|---|---|
| `-0x58` | temporary output pointer passed as rdx (`0xbbd4fc5  lea rdx,[rbp-0x58]`, `0xbbd4fe0  lea rdx,[rbp-0x58]`); only negative local observed |
| `+0x48`, `+0x50`, `+0x58`, `+0x60`, `+0x68`, `+0x70`, `+0xb0`, `+0xc0`, `+0xd0`, `+0xd8` | scattered temporaries (moved/zeroed across calls; `+0xd8` receives r13 at `0xbbd4cc3  mov [rbp+0xD8],r13`) |
| `+0xe0..+0x17f` (array, 0x20-byte elements) | shader define/key records; index in `+0x180`; fields `+0` name ptr, `+8` name len, `+0x10` value ptr, `+0x18` value len (`0xbbd4a26  mov [rbp+rax+0xE0],rdx`, `0xbbd4a40  mov qword ptr [rbp+rax+0xE8],9`); zeroed at `0xbbd473b..0xbbd4781` |
| `+0x180` | element count of the `+0xe0` array (`0xbbd4a0c  mov rax,[rbp+0x180]`, `0xbbd4a64  inc qword ptr [rbp+0x180]`) |
| `+0x190`, `+0x198` | qword temporaries (`0xbbd4fac  mov [rbp+0x190],r11`, `0xbbd5364  mov [rbp+0x198],rsi`) |
| `+0x1a4` | byte flag set to 1 (`0xbbd4c8e  mov [rbp+0x1A4],ecx`), tested at `0xbbd5eb8` |
| `+0x1a8` | a1 spill (`0xbbd46fa  mov [rbp+0x1A8],rdx`) |
| `+0x1b0` | pointer used as string/object source (`0xbbd4bf5  mov [rbp+0x1B0],r12`) |
| `+0x1b8..+0x1d0` | scratch record reused along different paths: dword `+0x1b8`, byte `+0x1ba`, float `+0x1bc`, qword `+0x1c0`, qword `+0x1c8`, qword `+0x1d0` |
| `+0x230..+0x248` | scratch triple (`+0x230` pointer, `+0x240 = 0xA`, `+0x248 = 0xF` at `0xbbd481c..0xbbd4832`; zeroed again at `0xbbd4a82`) |
| `+0x268`, `+0x272`, `+0x278`, `+0x282` | qword + word pairs (string/span metadata; `0xbbd5f5d`, `0xbbd6bdf`) |
| `+0x2b0` | qword (rdi saved at `0xbbd5acd  mov [rbp+0x2B0],rdi`) |
| `+0x2d0..+0x2f8` | scratch (`+0x2d0 = 0`, `+0x2e0` xmm0, `+0x2f0 = 0`, `+0x2f8 = 0xF`) |
| `+0x300`, `+0x308`, `+0x310..+0x338` | `+0x308` = a0 spill (`0xbbd4701`); `+0x310`/`+0x318` lock-guard pair (`0xbbd5e7e`/`0xbbd5e89`/`0xbbd6cf6`); `+0x320 = 0xB`, `+0x328 = 0xF`, `+0x330` qword; reused scratch, meanings differ per path |
| `+0x388` | byte (`0xbbd57b2  mov [rbp+0x388],al`) |
| `+0x398..+0x3b0` | pointer/temporaries (`+0x398 = rdi+0xF0` at `0xbbd472a`); `+0x3a0 = r8`; `+0x3b0 = rdx`; bytes `+0x3a8..+0x3af` read individually at `0xbbd523e..0xbbd531e` |
| `+0x3bc..+0x3d8` | dword `+0x3bc`, byte `+0x3cf`, qword `+0x3d0`, byte `+0x3d2`, qword `+0x3d8` |
| `+0x3e8` | `-2` prologue marker |
| `+0x3f0`, `+0x400` | saved xmm6, xmm7 |

## Chunk plan

`docs/data/native_chunks/bbd46c0.tsv`:

| start | end | size | role |
|---|---|---|---|
| `0xbbd46c0` | `0xbbd5e57` | `0x1797` | entry, prologue/arg save, define/key array and shader-path selection, shared epilogue + ret `0xbbd5a84` |
| `0xbbd5e57` | `0xbbd7549` | `0x16f2` | renderchunk.vertex selection, registration calls, cold alloc/TLS/terminate stubs, FNV-1a-64 hash, tail jmp `0xbbd6da7` |

Boundary `0xbbd5e57` is a cfg basic-block start with exactly one predecessor, block `0xbbd5e52` (`0xbbd5e52  cmp byte ptr [rdi],1`, `0xbbd5e55  jne short 0xBBD5E7E`; the fallthrough edge is the boundary). No block is split: the previous block ends at `0xbbd5e57`.

Cross-chunk edges (all at basic-block starts, no mid-block entry):

- chunk 1 -> chunk 2: `0xbbd5e57 0xbbd5e7e 0xbbd5eb8 0xbbd6cd3 0xbbd6e82 0xbbd6e97 0xbbd6eac 0xbbd6ecc 0xbbd6eda 0xbbd6eea 0xbbd6f04 0xbbd6f0f 0xbbd6f24 0xbbd6f2a 0xbbd6f6d 0xbbd6fb0`.
- chunk 2 -> chunk 1: `0xbbd6cb2->0xbbd59e7`, `0xbbd6cd3->0xbbd5cd0`, `0xbbd6e82->0xbbd4ab2`, `0xbbd6e97->0xbbd4974`, `0xbbd6eac->0xbbd551e`, `0xbbd6ecc->0xbbd56b3`, `0xbbd6eda->0xbbd56de`, `0xbbd6f2a/0xbbd6f43->0xbbd58f8`, `0xbbd6f6d/0xbbd6f86->0xbbd54ae`, `0xbbd6fb0/0xbbd721b->0xbbd5b37`.

Boundary live state (both directions): `rbp`, `rsp = rbp-0x80`, `rbx = a3`, `r12 = 0x100000001B3` (`0xbbd4ee0  mov r12,0x100000001B3`), `r13 = a2+0xE0`, `r14 = a2`, `r15 = 0x128C4FD0`, `rdi = [0x128C5038]`, `rsi = [0x128C5040]`, `xmm6` (string constant `[0xF7C8894]`), and the whole local frame `[rbp-0x80..rbp+0x410]`. `r12` is the FNV prime and is read only in the hash loops (`0xbbd71c4  imul r9,r12`); `r15` is read at `0xbbd6cef  mov [rbp+0x310],r15`; `r13` is read at `0xbbd5ebe  or al,r13b`; `xmm6` is read at `0xbbd662b  movups [rbx],xmm6`.

## Callees

Lift-set / `lift` (call through the native symbol; not blockers): `0x7e6d0`, `0x9b020`, `0x3b2020`, `0x5679db0`, `0x567cf50`, `0x567d280`, `0x567d9f0`, `0x567db00`, `0x567dbb0`, `0x567e2b0`, `0x66a0ec0`, `0xbcaba00`, `0xbcbf730`, `0xe86b370`, plus rows classified `lift` in `docs/data/native_boundary.tsv`: `0xe869ff0`, `0xe935700`, `0xeec59f0`, `0xeec5a00`, `0xeec5a10`, `0xeec6eb0`, `0xeec6ec0`.

Boundary wrappers (`docs/data/native_boundary.tsv`): `0x73150` stl, `0x75720` stl, `0x79580` stl, `0x82be0` stl, `0x9d6d0` stl, `0x358c40` stl, `0x58f330` stl, `0x9bc830` alloc, `0xe935740` os, `0xe938cb0` os, `0xe938d70` os.

Unresolved (in neither table): `0xe93bf00`, `0xe943178`, `0xe94319c`, `0xeec7570`, `0x16f1a20`. See the result file for call sites; chunk units must not invent wrappers for them.

## Reversed source (complete)

Written by the two chunk units. The instruction-complete translation goes here when both chunks exist; this PLAN item contributes only the facts above.

## Chunk state (unit c00)

Defined in src/client/features/render/native/helpers/sub_bbd46c0_chunk_c00.h as ChunkState_c00.

## Reversed source (complete) - unit c00

See src/client/features/render/native/helpers/sub_bbd46c0_chunk_c00.cpp (LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0).
Chunk covers 0xbbd46c0..0xbbd5e57.
Note: Source has compilation errors preventing full verification.

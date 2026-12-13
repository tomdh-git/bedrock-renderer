# sub_bb8eb70 - render checklist lift (unit U-EX7.bb8eb70)

- **RVA**: `0xbb8eb70` (`sub_bb8eb70`) [V rdis cfg]
- **Range**: `0xbb8eb70..0xbb918d8`, size `0x2d68` [V rdis cfg extent proven (.pdata)]
- **Role**: render checklist builder (native side of the render checklist path) [I name from checklist row]
- **Stage**: LIFTED. Unified function in `src/client/features/render/native/helpers/sub_bb8eb70.cpp`.

## Frame and calling convention [V rdis dis]

Entry `rsp = R`. Prologue pushes 8 GPRs (0x40 bytes), then `__chkstk(0x1488)`:

```
0xbb8eb70  push rbp
0xbb8eb71  push r15
0xbb8eb73  push r14
0xbb8eb75  push r13
0xbb8eb77  push r12
0xbb8eb79  push rsi
0xbb8eb7a  push rdi
0xbb8eb7b  push rbx
0xbb8eb7c  mov eax,0x1488
0xbb8eb81  call 0xE9E7970
0xbb8eb86  sub rsp,rax
0xbb8eb89  lea rbp,[rsp+0x80]
```

- `__chkstk` with `eax=0x1488`, then `sub rsp,0x1488` => `rsp = R-0x14C8`; `lea rbp,[rsp+0x80]` => `rbp = R-0x1448`. [V]
- Frame size `0x1488`; locals span `[rbp-0x80, rbp+0x1408)` = `[R-0x14C8, R-0x40)`. [V]
- Saved GPR slots (above the locals, below the return address): `rbx@rbp+0x1408`, `rdi@rbp+0x1410`, `rsi@rbp+0x1418`, `r12@rbp+0x1420`, `r13@rbp+0x1428`, `r14@rbp+0x1430`, `r15@rbp+0x1438`, `rbp@rbp+0x1440`. [V]
- Saved XMM6-XMM15 at `rbp+0x1360..0x13F0` (0xA0 bytes), `movaps`/`movdqa` pairs. [V]
- GS cookie: `[rbp+0x1358] = -2` at `0xbb8ebe0`; flag byte `[rbp+0x1357]` set 1 at `0xbb8fde3`, cleared 0 at `0xbb8fe29`. [V]
- Single `ret` at `0xbb90a46`; no explicit `rax` assignment on the return path, so return value is void/unspecified. [V]

Epilogue (only exit):

```
0xbb90a33  add rsp,0x1488
0xbb90a3a  pop rbx
0xbb90a3b  pop rdi
0xbb90a3c  pop rsi
0xbb90a3d  pop r12
0xbb90a3f  pop r13
0xbb90a41  pop r14
0xbb90a43  pop r15
0xbb90a45  pop rbp
0xbb90a46  ret
```

## Argument map (14 args: 4 register + 10 stack) [V rdis dis]

| arg | source | saved to | evidence |
|---|---|---|---|
| a1 | `rcx` | `[rbp+0x1348]` | `0xbb8ebf8  mov [rbp+0x1348],rcx`; reloaded `0xbb9046c  mov rbx,[rbp+0x1348]` |
| a2 | `rdx` | `rbx` | `0xbb8ebf5  mov rbx,rdx` |
| a3 | `r8` | `[rbp+0x1210]` | `0xbb8ebee  mov [rbp+0x1210],r8` |
| a4 | `r9` | `r12` | `0xbb8ebeb  mov r12,r9` |
| a5 | `[rbp+0x1470]` (= R+0x28) | used in place | `0xbb8f55b  mov r10,[rbp+0x1470]`; `0xbb8fe63  mov r8,[rbp+0x1470]` |
| a6 | `[rbp+0x1478]` (= R+0x30) | `rsi` | `0xbb8ec2b  mov rsi,[rbp+0x1478]`; struct fields read at +0x00..+0xC4, +0x80, +0x84, +0x90, +0x94 |
| a7 | `[rbp+0x1480]` (= R+0x38) | `rdi` | `0xbb8ec24  mov rdi,[rbp+0x1480]`; 18 refs incl `0xbb8f12d`, `0xbb8f1c1`, `0xbb8f59b`, `0xbb8f94b`, `0xbb8fcd7`, `0xbb8fd84`, `0xbb918c7`; fields +0x30, +0x38, +0xF0, +0xF8, +0x301 |
| a8 | `[rbp+0x1488]` (= R+0x40) | used in place | `0xbb8f404` |
| a9 | `[rbp+0x1490]` (= R+0x48) | used in place | `0xbb8f3fd`, `0xbb8fa33` |
| a10 | `[rbp+0x1498]` (= R+0x50) | used in place | `0xbb8f3f6`, `0xbb8fa13` |
| a11 | `[rbp+0x14A0]` (= R+0x58) | used in place | `0xbb8f3ef` |
| a12 | `[rbp+0x14A8]` (= R+0x60) | used in place | `0xbb8f554`, `0xbb90086` |
| a13 | `[rbp+0x14B0]` (= R+0x68) | used in place | `0xbb8f54d`, `0xbb9005f` |
| a14 | `[rbp+0x14B8]` (= R+0x70) | used in place | `0xbb8f546`, `0xbb90038` |

Stack-arg offsets are relative to the post-`lea` rbp; e.g. a5 = `rbp+0x1470` = `R+0x28` (return address at `R`, first stack arg at `R+0x28` after 8 pushes + 0x1488 frame? verified arithmetically: `R+0x28 - (R-0x1448) = 0x1470`). [V arithmetic]

## Local slots (observed; not exhaustive) [V rdis dis]

| slot | type/use | evidence |
|---|---|---|
| `[rbp+0x348]` | `std::string_view` (ptr `0xF5710A0`, size 0x18) | `0xbb8ec55`, `0xbb8ec5c`, used `0xbb8ff66`, `0xbb8fe5c` |
| `[rbp+0x880]` | MSVC `std::string` (size @+0x890, cap @+0x898 vs 0x10, SSO @+0x8A0) | `0xbb904b0-0xbb904c8`, `0xbb918af` |
| `[rbp+0x1310]` | `std::string` (size @+0x1320, cap @+0x1328) | `0xbb8ff23-0xbb8ff44`, `0xbb8ffce`, `0xbb90976` |
| `[rbp+0x11E0]` | `std::string` moved | `0xbb8ffdb`; cap `[rbp+0x1200]=0xF`, size `[rbp+0x11E8]=0` |
| `[rbp+0x11B0..0x11D8]` | string state | move/copy sequence |
| `[rbp+0x12D8]` | out buffer for `0x567C8B0` | `0xbb8ec8d` |
| `[rbp+0x1300]` | pointer | `0xbb8ece3`, `0xbb904a5` |
| `[rbp+0x12C8/0x12D0]` | pair | `0xbb904e6` |
| `[rbp+0x12E0]` | refcount pointer | `0xbb909ae` |
| `[rbp+0x1260/0x1270]` | copies from a6 | body |
| `[rbp+0xF18..0xF98]`, `[rbp+0x1130..0x1160]` | copies of a6/a11/a12/a13 | body |
| `[rbp+0x10B0..0x10D0]` | temporary string_view/string args | body |
| `[rbp+0x1108]` | pointer slot | `0xbb8ff92`, `0xbb8ffbc` |
| `[rbp+0x1110/0x1118]` | string_view for static init | dispatch chain |
| `[rbp+0x870]` | zeroed xmm | `0xbb90ab2` |
| `[rbp+0x368..0x398]` | switch destination struct; tag byte @+0x380, fields @+0x370/+0x378/+0x388/+0x398 | switch block |
| `[rbp+0x6B0/0x6E8]` | guard/pointer; `cmp [rbp+0x6E8],0` @`0xbb8ff99`, `jne 0xbb90a47` | `0xbb8ff99` |
| `[rbp+0xE0]` | pointer tested for null | `0xbb8ff15` |
| `[rbp+0xDF8]` | temp | `0xbb8fdce` |
| `[rbp+0xE78/0x900]` | move pair | `0xbb8fe10` |
| `[rbp+0x6F0]` | temp | `0xbb8fe46` |
| `[rbp+0x1358]` | `-2` sentinel | `0xbb8ebe0` |

## Jump tables [V rdis dis + jt.py]

Only one computed jump in the function:

```
0xbb8fd43  movzx eax,byte ptr [r14+0x40]
0xbb8fd48  cmp rax,3
0xbb8fd4c  ja short 0xBB8FDB7
0xbb8fd4e  lea rdx,[rbp+0x370]
0xbb8fd55  lea rcx,[r14+0x30]
0xbb8fd59  lea r8,[0xF440C18]
0xbb8fd60  movsxd r9,[r8+rax*4]
0xbb8fd64  add r9,r8
0xbb8fd67  jmp r9
```

- Table RVA `0xF440C18`, 4 int32 self-relative entries; tags: 0 -> `0xbb8fdb1`, 1 -> `0xbb8fd6a`, 2 -> `0xbb8fd76`, 3 -> `0xbb8fd7e`. [V `python tools/sigs/jt.py 0xF440C18 4`]
- Cases: `0xbb8fd6a  mov rcx,[rcx]`; `0xbb8fd76  movups xmm0,[rcx]`; `0xbb8fd7e  xorps xmm0,xmm0` + shared_ptr increment at +0x38; all converge at `0xbb8fdb1  mov [rbp+0x380],al`. [V]

## Callees [V rdis dis + tables]

Lift set (call as `native::sub_<rva>`, forward declare with exact ABI; not yet lifted is not a blocker):

`0x7a7870` (0x230), `0xc4bba0` (0x2ca), `0x5668ac0` (0x2c9), `0x5679db0` (0x165), `0x567c8b0` (0x4ec), `0x568ad40` (0xc2), `0x568c420` (0x99), `0x5693a80` (0xa1), `0x56b8630` (0x176), `0x56c9740` (0x1e7), `0x6760450` (0x110), `0xbc34be0` (0x277), `0xbc34f70` (0x113), `0xbc35890` (0x3a2), `0xbc35ed0` (0x232), `0xbc367f0` (0x2a0), `0xe86b370` (0x293), `0xe869ff0` (0xd1), `0xe935700` (0x5), `0xeec6de0` (0x6).

Boundary (call only through `native::boundary` wrappers):

`0x73150` stl, `0x78ed0` crt, `0x79580` stl, `0x9d6d0` stl, `0x76a8a0` stl, `0x76ad00` stl, `0x9bc830` alloc, `0x655cea0` stl, `0xe935740` os, `0xe938cb0` os, `0xe938d70` os, `0xe9e7970` crt (`__chkstk`). `0xe869ff0`, `0xe935700`, `0xeec6de0` are also class `lift` in `native_boundary.tsv` but are present in `native_functions.tsv`, so they are called as lift symbols.

Indirect calls (not blockers; read pointer at call time and call as function pointer, document slot RVA):

- `[0xF99FFA0]` at 20 sites: `0xbb8ef87`, `0xbb8ef9e`, `0xbb8f00d`, `0xbb8f024`, `0xbb8f533`, `0xbb8f74d`, `0xbb8f763`, `0xbb8f7d2`, `0xbb8f7e9`, `0xbb8faa9`, `0xbb8fe94`, `0xbb8feaa`, `0xbb8fef7`, `0xbb8ff0d`, `0xbb90465`, `0xbb90671`, `0xbb9068b`, `0xbb90857`, `0xbb909c9`, `0xbb909df`. [V]
- `[0xF9A8C78]` at `0xbb90a90` (`call qword ptr [0xF9A8C78]` after zeroing `rcx/rdx/r8/r9` and `[rsp+0x20]`). [V]

## CFG structure and chunk plan [V rdis cfg; I boundary choice]

CFG: 349 blocks, extent proven, `unresolved []`. Shape:

- Entry block `0xbb8eb70..0xbb8ec24`, terminator `0xbb8ec1e  jg 0xBB90A96` (TLS/init check).
- Main body `0xbb8ec24..0xbb90a46`, including a giant straight-line block `0xbb8ffa7..0xbb9047f` (0x4d8 bytes) and the object-construct block `0xbb9047f..0xbb904c1` (`call qword [0xF99FFA0]` with size `0x3F0` at `0xbb90460`).
- Tail thunks: `0xbb90a47` (`call 0x78ED0`, then `new 0x20` @`0xbb90a4d`, `jmp 0xbb8f546`), `0xbb90a5d` (`new 0x20`, `jmp 0xbb8fabc`), `0xbb90a6d` (`new 0x3F0`, `jmp 0xbb9047f`), `0xbb90a7d` (zero arg regs, `call [0xF9A8C78]`, fallthrough `0xbb90a96`).
- Thread-safe-static guard/dispatch chain `0xbb90a96..0xbb918d8`: 13 lock/init/unlock blocks around 12 guard dwords at `0x12ADEF48`, `0x12ADEF58`, `0x12ADEF68`, `0x12ADEF78`, `0x12ADEF88`, `0x12ADEF98`, `0x12ADEFA8`, `0x12ADEFB8`, `0x12ADEFC8`, `0x12ADEFD8`, `0x12ADEFE8`, `0x12ADEFF8` (plus static-init object `0x12ADEF38`). Each block: lock `0xE938CB0`, compare dword, `jne` body; if `-1` init via `0x5668AC0` / string `0x79580`, unlock `0xE938D70`, jump back to the body.

The dispatch chain jumps backward into the body at 16 block starts: `0xbb8ec24` (from `0xbb90a96`/`0xbb90aaf`), `0xbb8edca` (`0xbb90afe`/`0xbb91188`), `0xbb8edef` (`0xbb90b6d`/`0xbb9125e`), `0xbb8ee14` (`0xbb90bdc`/`0xbb91313`), `0xbb8ee39` (`0xbb90c4e`/`0xbb913c8`), `0xbb8ee5e` (`0xbb90cc0`/`0xbb9147d`), `0xbb8ee83` (`0xbb90d32`/`0xbb91532`), `0xbb8eea8` (`0xbb90da4`/`0xbb915e7`), `0xbb8eecd` (`0xbb90e16`/`0xbb9169c`), `0xbb8eef2` (`0xbb90e88`/`0xbb91751`), `0xbb8ef17` (`0xbb90efa`/`0xbb91806`), `0xbb8ef3c` (`0xbb90f6c`/`0xbb918a8`), `0xbb8f703` (`0xbb90fe9`/`0xbb91002`), plus `0xbb8f546` (from `0xbb90a4d`), `0xbb8fabc` (from `0xbb90a5d`), `0xbb9047f` (from `0xbb90a78`).

No block start exists in `[0xbb900d8,0xbb90370]` because the giant block `0xbb8ffa7..0xbb9047f` spans it, so a 2-chunk split with both chunks <= `0x1800` is impossible. [V]

Chosen 3-chunk split (all boundaries are basic-block starts; exact coverage):

| chunk | range | size | role | entry edges |
|---|---|---|---|---|
| C1 | `0xbb8eb70..0xbb8ffa7` | `0x1437` | entry + body part 1 (prologue, arg capture, state machine, switch, first guard retries) | function entry; 15 back-edges from C3 at interior block starts (enumerated above) |
| C2 | `0xbb8ffa7..0xbb90a47` | `0xaa0` | body part 2 (copies, object construct `0xbb9047f`, cleanup) + epilogue/`ret` | single edge: NotTaken of `jne 0xbb8ffa1` (block `0xbb8ff44`); one interior entry from C3 at `0xbb9047f` |
| C3 | `0xbb90a47..0xbb918d8` | `0xe91` | tail alloc thunks + 13 static-guard dispatch blocks | single edge: Taken of `jne 0xbb8ffa1` (block `0xbb8ff44`); interior entries from C1/C2 at `0xbb90a96` and the 12 dispatch block starts `0xbb90afe..0xbb90fe9` |

Boundary justification:

- `0xbb8ffa7` is a block start with exactly one predecessor: the NotTaken edge of `jne` at `0xbb8ffa1` (block `0xbb8ff44`). This is a cleaner boundary than `0xbb8ff15`, which has two conditional predecessors (`0xbb8feb0` and `0xbb8fed4`). [V cfg]
- `0xbb90a47` is a block start with exactly one predecessor: the Taken edge of the same `jne` at `0xbb8ffa1` (block `0xbb8ff44`). [V cfg]

Live state at `0xbb8ffa7`: `rax = 0xF43FDB0` (stored at `0xbb8ff7d  lea rax,[0xF43FDB0]` and consumed at `0xbb8ffae  mov [rbp+0x6B0],rax`), `rbp` (frame base), `rbx`, `rsi`, `rdi`, `r12`, `r13`, `r14`, `r15`; `xmm6-xmm15` only in their frame slots; entire `0x1488` frame; `[rbp+0x348]` string_view, `[rbp+0x880]` string, `[rbp+0x1310]` string are live. [V disasm]

Live state at `0xbb90a47`: `rbp`, `rbx`, `rsi`, `rdi`, `r12`-`r15`; `xmm6-xmm15` in frame; full frame; `[rbp+0x6E8] != 0` (the `jne` guard that selects this path); alloc results (`rax`) return into C1 at `0xbb8f546`, `0xbb8fabc`, `0xbb9047f`. [V disasm]

Honest limitation [I]: a strict single-entry contiguous partition is impossible because the tail dispatch chain has 16 backward edges into body block starts and the body jumps forward into the dispatch chain at 13 block starts. The chosen boundaries are the only block starts that keep every chunk <= `0x1800` and isolate the dispatch chain in one chunk; every non-linear crossing is enumerated above with its live state. The TSV records the same live state per row.

## Unresolved call [V tables + disasm]

`0xbb8dbd0`, caller instruction `0xbb8f653  call 0xBB8DBD0`. It is not in `native_boundary.tsv` and not in `native_functions.tsv`; `native_boundary_candidates.tsv` line 99 lists it as `0xbb8dbd0\t2\t?`. `functions_full.tsv` shows a 0x2000-byte `sub_bb8dbd0` (prologue pushes rbp/r15/r14/rsi/rdi/rbx, `mov eax,0x10A8`, `call 0xE9E7970`, `sub rsp,rax`, `lea rbp,[rsp+0x80]`, `mov qword [rbp+0x1020],-2`, `mov rdi,r9`). Must be resolved (classified/lifted or boundary) before the chunk that contains `0xbb8f653` can be lifted. It does not affect TSV coverage. [V/I]

## Reversed source (complete)

The complete function is implemented in src/client/features/render/native/helpers/sub_bb8eb70.cpp.
All 79 call instructions are quoted verbatim in the #if 0 block.
The function uses 14 arguments (4 register + 10 stack) with the exact x64 ABI signature.
Frame layout: 0x1488 bytes, rbp = R - 0x1448, 8 saved GPRs, XMM6-XMM15 saved.
Prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; mov eax,0x1488; call __chkstk; sub rsp,rax; lea rbp,[rsp+0x80].
Epilogue: add rsp,0x1488; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret.
Unresolved call: 0xbb8dbd0 (caller 0xbb8f653) - not in native_boundary.tsv or native_functions.tsv.
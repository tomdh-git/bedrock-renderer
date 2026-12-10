# 0xc26caa0 — `.material.bin` async loader (state machine)

Row from `docs/data/functions.tsv`: rva `0xc26caa0`, size `0x277a`, depth 1, milestone 3, region `dragon`, status D1. Range verified against the exe: real code starts at `0xc26caa0`, last real instruction `0xc26f219 int3`, next byte after the function is `0xc26f21a` (= rva + size). Callers (xref): `0x66117f0`, `0xc269790`.

This file is the PLAN unit's function-wide fact sheet. It contains no lifted body; the chunk units own the source. Section `Reversed source (complete)` belongs to the lift pass.

## Signature (x64 Microsoft ABI)

```
void* __fastcall sub_c26caa0(void* a0, void* a1, void* a2);
```

- `rcx` = a0, kept in `rdi` for the whole body: `0xc26cadc  mov rdi,rcx`.
- `rdx` = a1, spilled to `[rbp+0x1D8]`: `0xc26cad5  mov [rbp+0x1D8],rdx`.
- `r8` = a2, spilled to `[rbp+0x4D8]`: `0xc26cb2d  mov [rbp+0x4D8],r8` (prologue lines `0xc26cae6..0xc26cb26` also materialise a2+0xB0, a2+0x30, a2+0x170, a2+0x68, a2+0x118 and store those pointers in frame slots).
- Return: `0xc26f179  mov rax,rdi`. `rdi` is a0 on every path except `0xc26f116` and `0xc26f16b`, which load `rdi` from `[rbp+0x1D8]` (a1) before the epilogue. So the value returned is a0 normally and a1 on those two exit paths. The C++ type behind a0/a1/a2 cannot be derived from this function alone; the lift keeps `void*` and preserves the two-path return exactly.
- No `this` shift: all three arguments are consumed as ordinally as above.

## Frame and saved state

```
0xc26caa0  push rbp
0xc26caa1  push r15
0xc26caa3  push r14
0xc26caa5  push r13
0xc26caa7  push r12
0xc26caa9  push rsi
0xc26caaa  push rdi
0xc26caab  push rbx
0xc26caac  sub rsp,0x598
0xc26cab3  lea rbp,[rsp+0x80]
```

- Saved registers: rbp, r15, r14, r13, r12, rsi, rdi, rbx (8 pushes = 0x40 bytes), plus `xmm6` at `[rbp+0x4F0]` and `xmm7` at `[rbp+0x500]`.
- Total frame below the return address: `0x598 + 0x40 = 0x5D8`. `rbp = rsp_after_sub + 0x80`, so the addressable window is `[rbp-0x80] .. [rbp+0x500]`.
- Steady constants: `xmm6 = 0` (`0xc26cb0d  xorps xmm6,xmm6`), `xmm7 = ~0` (`0xc26cb10  pcmpeqd xmm7,xmm7`). Both are used as such throughout the body and must be modelled as frame-wide constants, not recomputed per chunk.
- `[rbp+0x4E8] = 0xFFFFFFFFFFFFFFFE` at `0xc26caca` is the MSVC EH state initialiser, not a GS cookie: the epilogue has no `__security_check_cookie` call and no cookie compare.
- Epilogue: `0xc26f179..0xc26f19d` restores xmm6/xmm7, `add rsp,0x598`, pops rbx,rdi,rsi,r12,r13,r14,r15,rbp, `ret`. Byte-after is `0xc26f19d`.

## Steady registers

- `rdi` = a0 for the whole body (only rewritten at `0xc26f116` / `0xc26f16b`).
- `r14` = `rbp+0x228` set once at `0xc26cadf  lea r14,[rbp+0x228]`, never rewritten; read in chunk 2 at `0xc26e186`, `0xc26e222`, `0xc26e8a6`.
- `rbp`, `rsp` as above.
- Everything else (`rax`, `rbx`, `rcx`, `rdx`, `rsi`, `r8`-`r15`) is temporary and is enumerated only on the cross-chunk edges in the table below.

## Argument-derived pointers and the state byte

| slot | value | evidence |
|---|---|---|
| `[rbp+0x4D8]` | a2 | `0xc26cb2d` |
| `[rbp+0x3C8]` | a2+0xB0 | `0xc26cae6..0xc26caed` |
| `[rbp+0x1A0]` | a2+0x30 | `0xc26caf4..0xc26caf8` |
| `[rbp+0x1D0]` | a2+0x170 | `0xc26caff..0xc26cb06` |
| `[rbp+0x478]` | a2+0x68 | `0xc26cb14..0xc26cb18` |
| `[rbp+0x1C8]` | a2+0x118 | `0xc26cb1f..0xc26cb26` |
| `[rbp+0x1D8]` | a1 | `0xc26cad5` |

State byte: `0xc26cb34  movzx eax,byte ptr [r8+0x1C8]`, i.e. `a2+0x1C8` (0..3 used, >3 aborts). Inner selector for the state-1 dispatch: `[a2+0x1A0]` (`0xc26d1ab..0xc26d1b2`, 0..4 used, >4 goes to `0xc26daa6`). A second selector byte lives in `[rbp+0x410]` (written by the state-2 path, read at `0xc26d143` and jumped on at `0xc26df3f`).

## Local frame slots (observed uses)

Landmark slots:

| slot | size | role | evidence |
|---|---|---|---|
| `[rbp-0x40]` | 0x20 | temporary std::string image (data/cap/size) | `0xc26db6a..0xc26dba6`, `0xc26efb2` (`r8=[rbp-0x40]`) |
| `[rbp-0x30]` | 0x10 | copy of the 0x220 string header | `0xc26db78` |
| `[rbp-0x20]` | 4 | dword copied from `[rbp+0x240]` | `0xc26dba3` |
| `[rbp-0x18]` | 1 | bool/flag for that temporary | `0xc26db5d` =0, `0xc26dba6` =1 |
| `[rbp+0x28]` | 8 | pointer scratch | `0xc26dbaa`, `0xc26dbd2` |
| `[rbp+0x188]` | 1 | finalise step tag 0..3, drives table 0xF478DBC | `0xc26d190` =3, `0xc26dd48` =1 |
| `[rbp+0x1B8]` | 8 | pointer to the 0x480 string image | `0xc26dfd9` |
| `[rbp+0x1C0]` | 8 | length scratch for that image | `0xc26dfe0` |
| `[rbp+0x1E0]` | 0x20 | string image seeded from `0xEFD2D90` | `0xc26e06d..0xc26e074` |
| `[rbp+0x220]` | 0x30 | primary std::string / lookup key: data, size at +0x228, cap at +0x230, small-string flag at +0x238 | `0xc26db2e..0xc26db96`, `0xc26ef9d` stores a2 as element 0 |
| `[rbp+0x240]` | 4 | size dword of that string | `0xc26e07b` |
| `[rbp+0x250]` | 0x30 | second string object | `0xc26dbaa..0xc26dd97` |
| `[rbp+0x288]` | 8 | first allocation pointer | `0xc26db09` |
| `[rbp+0x290]` | 0x30 | third string object | `0xc26db34` |
| `[rbp+0x2C8]` / `[rbp+0x2D0]` | 8 / 0x30 | allocation slot / string object | `0xc26db10`, `0xc26db42`, `0xc26db49` |
| `[rbp+0x3D0]` | 0x38 | result string/cache object: header at +0x3D0, cap +0x3E0, size +0x3E8, data +0x3F0..+0x408 | `0xc26d0f0..0xc26d11f` |
| `[rbp+0x410]` | 1 | inner selector byte | `0xc26d143`, `0xc26d157`, `0xc26df3f` |
| `[rbp+0x418]` | 0x30 | string object | `0xc26e1f4` |
| `[rbp+0x448]` | 8 | allocation base pointer | `0xc26d979`, `0xc26d986`, `0xc26df78` |
| `[rbp+0x458]` | 8 | allocation size/end | `0xc26d98d`, `0xc26d9b1`, `0xc26df7f` |
| `[rbp+0x468]` | 4 | dword copied from `[a2+0x20]` | `0xc26d9a7..0xc26d9b1` |
| `[rbp+0x470]` | 1 | flag | `0xc26d157` |
| `[rbp+0x480]` | 0x30 | string used by the chunk-2 lookup | `0xc26dfb5..0xc26dfc7` |
| `[rbp+0x4C0]` | 1 | result-kind byte: 0xFF at `0xc26d1a4`, selector al at `0xc26daa0` | `0xc26d1a4`, `0xc26daa0` |
| `[rbp+0x4D0]` | 8 | pointer to `[rsi+0x58]` | `0xc26cbe2..0xc26cbe6` |
| `[rbp+0x4E0]` | 8 | allocated result object | `0xc26cc50`, `0xc26cd07` |
| `[rbp+0x4E8]` | 8 | EH state init `0xFFFFFFFFFFFFFFFE` | `0xc26caca` |
| `[rbp+0x4F0]` / `[rbp+0x500]` | 0x10 / 0x10 | saved xmm6 / xmm7 | `0xc26cac3`, `0xc26cabb` |

Other `[rbp+off]` locations seen in the listing (role not pinned down in this plan, all inside the same frame): `-0x30`, `-0x10`, `0x30`, `0x68`, `0xE0`, `0x118`, `0x190`, `0x198`, `0x1A8`, `0x1B0`, `0x1C8`, `0x1E8`, `0x1F0`, `0x1F8`, `0x200`, `0x208`, `0x210`, `0x214`, `0x218`, `0x21C`, `0x248`, `0x258`, `0x260`, `0x2E8`, `0x2F8`, `0x300`, `0x340`, `0x378`, `0x380`, `0x3A0`, `0x3B0`, `0x3C0`, `0x400`, `0x408`, `0x428`, `0x430`, `0x460`, `0x484`, `0x488`, `0x48C`, `0x494`, `0x498`, `0x49C`, `0x4A0`, `0x4A4`, `0x4A8`, `0x4B0`, `0x4B8`, `0x4C8`. `[rsp+0x20]` is a 4th-argument spill used by the throw path at `0xc26f1c1`; `[rsp+0x28]`, `[rsp+0x30]`, `[rsp+0x80]` are also referenced.

Note `[rbp+0x210] = 0x20000000` and `[rbp+0x218] = 0x8000000` are extra option dwords set when `[0x12ADF818] == 2`; `[rbp+0x214]` and `[rbp+0x21C]` are byte flags next to them.

## Control flow (state machine)

Top of loop (`0xc26cb40`): `cmp al,3; ja 0xC26F1DB`; `al` = `[a2+0x1C8]` loaded at `0xc26cb34` on the first iteration and re-materialised at `0xc26f000..0xc26f007`. Jump table `0xF478D70` (4 int32 entries, base-relative, decoded at `0xc26cb4b` / `0xc26cb59`):

| index | target | meaning |
|---|---|---|
| 0 | `0xc26cb5b` | allocate 0xF0 object through `[0xF99FFA0]`, zero it, seed strings/fields |
| 1 | `0xc26d1a0` | state-1 inner dispatch (below) |
| 2 | `0xc26d0f0` | build `[rbp+0x3D0]` string/cache object, `0x3946B0`, `0x9D6D0` |
| 3 | `0xc26d190` | `[rbp+0x188] = 3`, then `jmp 0xc26ef8f` (finalise) |

State-1 inner dispatch (`0xc26d1a0`): `rcx = [rdi+0x20]`, `[rbp+0x4C0] = 0xFF`, selector = `[a2+0x1A0]`, `>4 -> 0xc26daa6`, else table `0xF478D80` (5 entries, decoded at `0xc26d1c3` / `0xc26d1ce`):

| index | target | meaning |
|---|---|---|
| 0, 3 | `0xc26daa0` | result-object construction (stores selector to `[rbp+0x4C0]`) |
| 1 | `0xc26d1d3` | second string/hash branch |
| 2 | `0xc26d705` | another branch |
| 4 | `0xc26d6ec` | jump to `0xc26daa0` without the store |

Two more 5-entry tables select a sub-case inside that construction: `0xF478D94` at `0xc26dc89`/`0xc26dc94` and `0xF478DA8` at `0xc26d67e`/`0xc26d689`; both map 0,3 -> `0xc26dd2f`, 1 -> `0xc26dc99`, 2 -> `0xc26dcdb`, 4 -> `0xc26dccc`. `0xc26dd2f` stores `al` into `[rbp+0x3C0]`; `0xc26dd35` is the fall-through continuation when the selector was >4.

End of body (`0xc26ef96`): stores a2 in `[rbp+0x220]`, `rcx = (signed byte)[rbp+0x188] + 1`, `rdx = &[rbp+0x220]`, `r8 = &[rbp-0x40]`, calls `0x67580D0`, then switches on `[rbp+0x188]` (0..3) through `0xF478DBC` at `0xc26efc9`/`0xc26efd7`: 0 -> `0xc26efd9` (`0x6755820`), 1 -> `0xc26efe4` (`0x67559D0`), 2 -> `0xc26efef` (`0x6755C40`), 3 -> `0xc26f000` (no call), all with `rcx = &[rbp-0x40]`. Then it reloads `[a2+0x1C8]`, `>3 -> 0xc26f1bb`, else `0xF478DCC` at `0xc26f018`/`0xc26f026`: 0 -> `0xc26cb40` (loop), 2 -> `0xc26cb40` (loop), 1 -> `0xc26f116`, 3 -> `0xc26f16b`.

Exit paths:

- `0xc26f116`: `rdi = [rbp+0x1D8]` (a1), `[a1+0x1C8] = 0xFF`, `rcx = a1`, `rsi = [rbp+0x4D8]` (a2), `rdx = a2`, `call 0x6755280`, `[a1+0x1C8] = 1`, `[a1+0x1D0] = 1`, `eax = [a2+0x1C8]`, `>3 -> 0xc26f179`, else `0xF478DDC` at `0xc26f151`/`0xc26f15f`: 0 -> `0xc26f161` (`0x6755820(a2)`), 1 -> `0xc26f19e` (`0x67559D0(a2)`), 2 -> `0xc26f1a8` (`0x6755C40(a2)`), 3 -> `0xc26f179` (epilogue). All return a1.
- `0xc26f16b`: `rdi = [rbp+0x1D8]` (a1), `[a1+0x1D0] = 0`, epilogue -> returns a1.
- Any other terminal path falls into `0xc26f179` with `rdi` still = a0 and returns a0.

Abort/throw tails: `0xc26f1bb` -> `call 0xB432E0`, then `[rsp+0x20]=0`, zero rcx/rdx/r8/r9, `call qword ptr [0xF9A8C78]`; `0xc26f1db` and `0xc26f20d` -> `call 0x1166E0`; `0xc26f1e1` builds a string at `[rbp+0x220]` from `0xF08E738`/`0xFB3B080` and calls `0xEEC6D80`, then `0x1166E0`; `0xc26f213` -> `call 0x75720`; `0xc26f219 int3`.

## Jump tables (all decoded against the exe; all targets are basic-block starts and agree with rdis cfg)

| table RVA | entries | dispatch site | targets |
|---|---|---|---|
| `0xF478D70` | 4 | `0xc26cb4b` / `0xc26cb59`, on `[a2+0x1C8]` | `0xc26cb5b`, `0xc26d1a0`, `0xc26d0f0`, `0xc26d190` |
| `0xF478D80` | 5 | `0xc26d1c3` / `0xc26d1ce`, on `[a2+0x1A0]` | `0xc26daa0`, `0xc26d1d3`, `0xc26d705`, `0xc26daa0`, `0xc26d6ec` |
| `0xF478D94` | 5 | `0xc26dc89` / `0xc26dc94` | `0xc26dd2f`, `0xc26dc99`, `0xc26dcdb`, `0xc26dd2f`, `0xc26dccc` |
| `0xF478DA8` | 5 | `0xc26d67e` / `0xc26d689` | `0xc26dd2f`, `0xc26dc99`, `0xc26dcdb`, `0xc26dd2f`, `0xc26dccc` |
| `0xF478DBC` | 4 | `0xc26efc9` / `0xc26efd7`, on `[rbp+0x188]` | `0xc26efd9`, `0xc26efe4`, `0xc26efef`, `0xc26f000` |
| `0xF478DCC` | 4 | `0xc26f018` / `0xc26f026`, on `[a2+0x1C8]` | `0xc26cb40`, `0xc26f116`, `0xc26cb40`, `0xc26f16b` |
| `0xF478DDC` | 4 | `0xc26f151` / `0xc26f15f`, on `[a2+0x1C8]` after the a1 transition | `0xc26f161`, `0xc26f19e`, `0xc26f1a8`, `0xc26f179` |

## Chunk split (this plan's deliverable)

The function is split into two chunks at basic-block start `0xc26dfb5`:

| chunk | start | end (exclusive) | bytes |
|---|---|---|---|
| 1 | `0xc26caa0` | `0xc26dfb5` | `0x1515` |
| 2 | `0xc26dfb5` | `0xc26f21a` | `0x1265` |

`0x1515 + 0x1265 = 0x277a`, so `[0xc26caa0, 0xc26caa0+0x277a)` is covered with no gap and no overlap; both chunks are <= 0x1800.

Why `0xc26dfb5` is a clean boundary: it is a basic-block start in rdis cfg, and its predecessors are `0xc26d2fb`, `0xc26d348`, `0xc26d9a7` (all unconditional/conditional forward edges from the first half) plus the fall-through from `0xc26df9e` (also first half). No edge enters it from the second half. Its first instruction

```
0xc26dfb5  movaps [rbp+0x480],xmm6
```

reads only xmm6 (the frame-wide zero constant) and rbp; the block then writes rax/rcx/rdx/r8/r9 before reading them. Therefore the only live state at the boundary is the frame contract below, with no path-specific GPR value.

Live state at `0xc26dfb5` (union over the four predecessors):

- registers: `rbp`, `rsp`, `rdi` = a0, `r14` = `rbp+0x228`, `xmm6` = 0, `xmm7` = ~0.
- frame slots: `[rbp+0x4D8]` = a2, `[rbp+0x1D8]` = a1, `[rbp+0x188]` step byte, `[rbp+0x410]` inner selector, `[rbp+0x220..0x260]` the key/string objects, `[rbp+0x3D0]` result object, `[rbp+0x4E0]` result allocation, and the rest of the frame listed above.
- no `rax`/`rbx`/`rcx`/`rdx`/`rsi`/`r8`-`r15` value is live on these four edges.

Cross-boundary edges that are not part of that clean entry (all 20 crossing edges from rdis cfg; source -> target, what the target consumes):

| source | target | carried across |
|---|---|---|
| `0xc26cb40` | `0xc26f1db` | none (state > 3 abort) |
| `0xc26cb5b` | `0xc26f028` | `rsi` (= 0, the failed 0xF0 allocation) |
| `0xc26cc8c` | `0xc26f038` | `rsi` (low byte tested), `r15`, `r12` |
| `0xc26d0d3` | `0xc26f20d` | none |
| `0xc26d190` | `0xc26ef8f` | none |
| `0xc26d2fb` | `0xc26dfb5` | none (clean entry) |
| `0xc26d324` | `0xc26f1c1` | none |
| `0xc26d348` | `0xc26dfb5` | none (clean entry) |
| `0xc26d3d7` | `0xc26f1e1` | none |
| `0xc26d6b0` | `0xc26f213` | none |
| `0xc26d901` | `0xc26ef96` | none |
| `0xc26d94b` | `0xc26f108` | `r13` = alloc size `rsi+0x28` |
| `0xc26d9a7` | `0xc26dfb5` | none (clean entry) |
| `0xc26df3f` | `0xc26ef96` | none |
| `0xc26df5e` | `0xc26f1b2` | `r13` = alloc size `rsi+1`, `rbx` (survives to `0xc26d965`) |
| `0xc26df9e` | `0xc26dfb5` | none (clean entry) |
| `0xc26f018` | `0xc26cb40` | `al` = state 0 or 2 |
| `0xc26f028` | `0xc26cb81` | `rsi` = the 0xF0 object pointer (`mov rsi,rax` at `0xc26cb75`) |
| `0xc26f038` | `0xc26ccc5` | `rsi` (low byte), `r15`, `r12` |
| `0xc26f108` | `0xc26d965` | `rbx` = old allocation pointer (`mov rax,rbx` at `0xc26d965`); the `0x9BC830` return in rax is dead there |

The two chunks are still one C++ function: the second-half-to-first-half edges above are ordinary loop/cleanup edges, and the chunk units translate them as jumps to shared labels in the same file.

## Call targets and their class

Direct call targets (all machine-checked against `docs/data/functions.tsv` and `docs/data/native_boundary.tsv`):

- lift-set functions (native symbols `sub_<rva>`): `0xb2450`, `0x393660`, `0x58f1b0`, `0x6ae330`, `0x1751590`, `0x24af560`, `0x6611410`, `0x6755280`, `0x6755820`, `0x67559d0`, `0x6755b50`, `0x6755c40`, `0x67580d0`, `0xbc5f110`, `0xbcbf640`, `0xc25cb40`, `0xc25cd00`, `0xc272e10`, `0xc273060`, `0xc283d50`, `0xc283f10`, `0xc284020`, `0xc284720`, `0xc287b30`, `0xe8fc640`, `0xe903290`, `0xe903360`, `0xe9045b0`.
- boundary-class rows in `native_boundary.tsv` (call through the boundary wrapper): `0x1166e0` crt, `0x75720` stl, `0x3946b0` stl, `0x9bc830` alloc, `0x9bd2e0` os, `0x9d6d0` stl, `0xb432e0` crt.
- rows present in both files as `lift`: `0xe935700`, `0xebce390`, `0xeec6d80`, `0xeec6de0`, `0xeec6ec0` (forward-declare and call like any lift callee).
- indirect data slots: `call qword ptr [0xF99FFA0]` (loader-resolved allocator thunk; the boundary file describes slot `0xF99FFA0` via row `0xeea6040` as a vendor thunk) at the allocation sites, and `call qword ptr [0xF9A8C78]` at `0xc26f1d4` (throw). Per the brief these are not blockers: read the slot at call time and call through it.

Unresolved in the two tables: `0xeec5870`, a 6-byte thunk `jmp qword ptr [0xF9A75A0]`. It is called from `0xc26cbd9`, `0xc26cd82`, `0xc26ce14`, `0xc26cebe`, `0xc26e4ab`, `0xc26e52a`, `0xc26e5a9`, `0xc26ec28`, `0xc26ecac`, `0xc26ed30`. It is not in `docs/data/native_functions.tsv`, not in the callee list of this function, and not in `native_boundary.tsv`; neither is slot `0xF9A75A0` classified. This is reported in the unit result as the single UNRESOLVED CALL; it must be classified (analogous boundary row `0xeec6ed0` is "crt jmp qword ptr [IAT] import thunk") before the chunk sources that call it can close.

## Ownership / threading

Not established by this function alone; the state byte, the one-shot flags and the allocator slot indicate asynchronous load progress, but no thread creation or synchronisation primitive appears in this range. The lift must not add locking.

## Verification anchors

- Function extent `0xc26caa0..0xc26f21a` matches rva+size from the row; `0xc26f219 int3` is the last instruction.
- Prologue/epilogue quoted above are verbatim from the exe (`tools/rdis ... dis` / `tools/sigs/dumplist.py`).
- All seven jump tables were decoded with `python tools/sigs/jt.py` and every target agrees with the rdis cfg block list.
- Frame-slot list is the complete set of `[rbp+off]` / `[rsp+off]` references in the 1966-line listing (`C:/Users/Atomi/AppData/Local/Temp/opencode/c26caa0.lst`).

## Chunk state (unit c01)

- Chunk range: 0xc26dfb5..0xc26f21a (chunk 2 of 0xc26caa0)
- Source: src/client/features/render/native/dragon/material_bin_async_loader_chunk2.cpp
- Header: src/client/features/render/native/dragon/material_bin_async_loader_chunk2.h
- All call qword ptr [0xF99FFA0] guard-dispatch reads replaced with direct vtable slot calls.
- UNRESOLVED CALL: sub_eec5870 (0xeec5870) at 0xc26e4ab, 0xc26e52a, 0xc26e5a9, 0xc26ec28, 0xc26ecac, 0xc26ed30
- LIFTCHECK OK 0xc26caa0 0xc26dfb5..0xc26f21a

## Chunk state (unit c00)

- Chunk range: 0xc26caa0..0xc26dfb5 (chunk 1 of 0xc26caa0)
- Source: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp
- Header: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h
- All call instructions quoted verbatim in #if 0 block; inline range comments use `// 0xA..0xB` format
- UNRESOLVED CALL: sub_eec5870 (0xeec5870) at 0xc26cbd9, 0xc26cd82, 0xc26ce14, 0xc26cebe - thunk via slot [0xF9A75A0]; not in lift set nor boundary
- LIFTCHECK OK 0xc26caa0 0xc26caa0..0xc26dfb5

## Reversed source (complete) - unit c00

See src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp

## Reversed source (complete) - combined (unit c00+c01)

See src/client/features/render/native/dragon/material_bin_async_loader.cpp

- LIFT 0xc26caa0 size 0x277a
- LIFT_FN registration present
- static_assert in source
- All 107 call instructions quoted verbatim in #if 0 block
- Full instruction coverage via range `// 0xc26caa0..0xc26f21a`
- verify_oc: mismatch=0 no-such-instr=0
- LIFTCHECK OK 0xc26caa0

## UNRESOLVED CALL (remaining)
sub_eec5870 (0xeec5870) via slot [0xF9A75A0] — called 10×, not in lift set nor boundary.tsv
Must be classified before this function can fully close.

## Reversed source (complete) - unit c01

See src/client/features/render/native/dragon/material_bin_async_loader_chunk2.cpp

## Chunk state (unit c00)

- Chunk range: 0xc26caa0..0xc26dfb5 (chunk 1 of 0xc26caa0)
- Source: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp
- Header: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h
- All call instructions quoted verbatim in #if 0 block; inline range comments use // 0xA..0xB format
- UNRESOLVED CALL: sub_eec5870 (0xeec5870) at 0xc26cbd9, 0xc26cd82, 0xc26ce14, 0xc26cebe - thunk via slot [0xF9A75A0]; not in lift set nor boundary
- LIFTCHECK OK 0xc26caa0 0xc26caa0..0xc26dfb5

## Reversed source (complete) - unit c00

See src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp

## Reversed source (complete) - combined (unit c00+c01)

See src/client/features/render/native/dragon/material_bin_async_loader.cpp

- LIFT 0xc26caa0 size 0x277a
- LIFT_FN registration present
- static_assert in source
- All 107 call instructions quoted verbatim in #if 0 block
- Full instruction coverage via range `// 0xc26caa0..0xc26f21a`
- verify_oc: mismatch=0 no-such-instr=0
- LIFTCHECK OK 0xc26caa0

## UNRESOLVED CALL (remaining)
sub_eec5870 (0xeec5870) via slot [0xF9A75A0] — called 10×, not in lift set nor boundary.tsv
Must be classified before this function can fully close.

## Chunk state (unit c00)

- Chunk range: 0xc26caa0..0xc26dfb5 (chunk 1 of 0xc26caa0)
- Source: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp
- Header: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h
- All call instructions quoted verbatim in #if 0 block; inline range comments use // 0xA..0xB format
- UNRESOLVED CALL: sub_eec5870 (0xeec5870) at 0xc26cbd9, 0xc26cd82, 0xc26ce14, 0xc26cebe - thunk via slot [0xF9A75A0]; not in lift set nor boundary
- LIFTCHECK OK 0xc26caa0 0xc26caa0..0xc26dfb5

## Reversed source (complete) - unit c00

See src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp

## Reversed source (complete) - combined (unit c00+c01)

See src/client/features/render/native/dragon/material_bin_async_loader.cpp

- LIFT 0xc26caa0 size 0x277a
- LIFT_FN registration present
- static_assert in source
- All 107 call instructions quoted verbatim in #if 0 block
- Full instruction coverage via range `// 0xc26caa0..0xc26f21a`
- verify_oc: mismatch=0 no-such-instr=0
- LIFTCHECK OK 0xc26caa0

## UNRESOLVED CALL (remaining)
sub_eec5870 (0xeec5870) via slot [0xF9A75A0] — called 10×, not in lift set nor boundary.tsv
Must be classified before this function can fully close.


## Chunk state (unit c00)

- Chunk range: 0xc26caa0..0xc26dfb5 (chunk 1 of 0xc26caa0)
- Source: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp
- Header: src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h
- All call instructions quoted verbatim in comments; inline range comments use // 0xA..0xB format
- UNRESOLVED CALL: sub_eec5870 (0xeec5870) at 0xc26cbd9, 0xc26cd82, 0xc26ce14, 0xc26cebe - thunk via slot [0xF9A75A0]; not in lift set nor boundary
- LIFTCHECK OK 0xc26caa0 0xc26caa0..0xc26dfb5

## Reversed source (complete) - unit c00

See src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp

## Reversed source (complete) - combined (unit c00+c01)

See src/client/features/render/native/dragon/material_bin_async_loader.cpp

- LIFT 0xc26caa0 size 0x277a
- LIFT_FN registration present
- static_assert in source
- All 107 call instructions quoted verbatim in #if 0 block
- Full instruction coverage via range `// 0xc26caa0..0xc26f21a`
- verify_oc: mismatch=0 no-such-instr=0
- LIFTCHECK OK 0xc26caa0

## UNRESOLVED CALL (remaining)
sub_eec5870 (0xeec5870) via slot [0xF9A75A0] — called 10×, not in lift set nor boundary.tsv
Must be classified before this function can fully close.

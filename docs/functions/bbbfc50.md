# sub_bbbfc50 (0xbbbfc50)

## Signature
```cpp
// Microsoft x64 ABI
// RCX = this / arg0, RDX = arg1, R8 = arg2, R9 = arg3
// Returns: RAX (likely void* or status)
void* sub_bbbfc50(void* rcx, void* rdx, void* r8, void* r9);
```

## Frame
- **Frame size**: 0x14A8 bytes (5288 bytes) — 8 pushes (0x40) + `sub rsp, rax` where rax=0x1468 from sub_e9e7970 = 0x14A8 total. `lea rbp, [rsp+0x80]` sets frame base. Highest stack offset accessed: rbp+0x1478 (at 0xbbbfca2). 16-byte aligned.

## Saved Registers (prologue 0xbbbfc50..0xbbbfc5b)
| Register | Stack Offset (from RSP at entry) |
|----------|----------------------------------|
| rbp      | 0x00                             |
| r15      | 0x08                             |
| r14      | 0x10                             |
| r13      | 0x18                             |
| r12      | 0x20                             |
| rsi      | 0x28                             |
| rdi      | 0x30                             |
| rbx      | 0x38                             |

xmm6 saved at `rbp+0x13C0` (0xbbbfc78), xmm7 saved at `rbp+0x13D0` (0xbbbfc71)

## Argument Map
| Register | At Entry | Home Slot (rbp-relative) | Description |
|----------|----------|--------------------------|-------------|
| rcx      | arg0     | — (kept in r12)          | this / primary context → `mov r12, rcx` at 0xbbbfc9f |
| rdx      | arg1     | rbp+0x640 (0xbbbfc98)    | |
| r8       | arg2     | rbp+0x648 (0xbbbfc91)    | |
| r9       | arg3     | rbp+0x1268 (0xbbbfc8a)   | |

## Local Slots (key rbp-relative offsets)
| Offset | Size | Type | Description |
|--------|------|------|-------------|
| 0x13C0 | 0x10 | xmm  | saved xmm6 |
| 0x13D0 | 0x10 | xmm  | saved xmm7 |
| 0x28   | 8    | qword| loop counter / index |
| 0x30   | 4    | dword| flags |
| 0x78   | 1    | byte | conditional flag (cmp at 0xbbbfccc) |
| 0x130  | 1    | byte | flag |
| 0x150  | 0x10 | xmm  | copied from [rcx+0x10] |
| 0x160  | 0x10 | xmm  | copied from [rcx] |
| 0x170  | 1    | byte | flag from [rcx+0x20] |
| 0x174  | 0x10 | xmm  | copied from [rcx+0x24] |
| 0x184  | 1    | byte | flag |
| 0x188  | 0x10 | xmm  | copied from [rcx+0x38] |
| 0x198  | 0x10 | xmm  | copied from [rcx+0x58] |
| 0x1A8  | 0x10 | xmm  | copied from [rcx+0x48] |
| 0x1B6  | 0x10 | xmm  | copied from [rcx+0x66] |
| 0x1C8  | 1    | byte | flag |
| 0x2A0  | 0x10 | xmm  | from [rbp+0x1450] |
| 0x2E8  | 8    | qword| zeroed |
| 0x2F0  | 4    | dword| zeroed |
| 0x4C0  | 8    | ptr  | &data_f4407c0 |
| 0x4C8  | 8    | ptr  | computed address |
| 0x4F8  | 8    | ptr  | lea [rbp+0x4C0] |
| 0xDF0  | 8    | ptr  | rbx saved |
| 0xDF8  | 8    | ptr  | r15 saved |
| 0xE00  | 8    | ptr  | |
| 0xDD8  | 8    | ptr  | rcx from rbp+0x648 |
| 0x1260 | 8    | ptr  | r12+8 |
| 0x1268 | 8    | ptr  | arg3 (r9) |
| 0x12E0 | 0x10 | xmm  | string buffer "Pass" (0x73736150) |
| 0x12F0 | 8    | qword| length 4 |
| 0x12F8 | 8    | qword| capacity 0xF |
| 0x1350 | 8    | ptr  | saved rbp+0x90 |
| 0x1358 | 8    | qword| count * 3? |
| 0x1360 | 8    | ptr  | from [rbp+0xA78] |
| 0x1368 | 8    | ptr  | loop pointer |
| 0x1370 | 8    | ptr  | rbp+0x22C |
| 0x1380 | 8    | ptr  | loop limit |
| 0x1388 | 8    | ptr  | current pointer |
| 0x1390 | 8    | qword| computed size |
| 0x1398 | 8    | ptr  | saved r13 |
| 0x13A0 | 8    | ptr  | rbp+0x198 |
| 0x13A8 | 8    | ptr  | saved r12 |
| 0x13B0 | 8    | ptr  | saved r14 |
| 0x1450 | 8    | ptr  | arg? |
| 0x1460 | 8    | ptr  | arg? |
| 0x1478 | 8    | ptr  | arg? (read at 0xbbbfca2) |

Many more slots up to 0x1478 — see accesses in sum output.

## Jump Tables
- **0xf440c28**: 4-case switch at 0xbbc4cae (bound: cmp-bound, trust: proven) — jump table for render pass selection

## Callees (from sum output, classified via native_boundary.tsv)

### Lift-set callees (call via native symbol)
| RVA | Symbol | Classification | Call Sites |
|-----|--------|----------------|------------|
| 0x130ee0 | sub_130ee0 | lift | 1 |
| 0x7a7870 | sub_7a7870 | lift | 1 |
| 0xa78940 | sub_a78940 | lift | 18 |
| 0x5669ae0 | sub_5669ae0 | lift | 2 |
| 0x5669cf0 | sub_5669cf0 | lift | 2 |
| 0x567e430 | sub_567e430 | lift | 1 |
| 0x5689800 | sub_5689800 | lift | 5 |
| 0x568ad40 | sub_568ad40 | lift | 2 |
| 0x568c420 | sub_568c420 | lift | 2 |
| 0x568cb30 | sub_568cb30 | lift | 2 |
| 0x5693a80 | sub_5693a80 | lift | 3 |
| 0x5698290 | sub_5698290 | lift | 4 |
| 0x56b8630 | sub_56b8630 | lift | 1 |
| 0x56ba620 | sub_56ba620 | lift | 1 |
| 0x56c0280 | sub_56c0280 | lift | 1 |
| 0x56c9740 | sub_56c9740 | lift | 1 |
| 0x6760450 | sub_6760450 | lift | 1 |
| 0xbb48140 | sub_bb48140 | lift | 2 |
| 0xbb66e20 | sub_bb66e20 | lift | 2 |
| 0xbc02d20 | sub_bc02d20 | lift | 2 |
| 0xbc039a0 | sub_bc039a0 | lift | 1 |
| 0xbc03cd0 | sub_bc03cd0 | lift | 2 |
| 0xbc04620 | sub_bc04620 | lift | 1 |
| 0xbc04bb0 | sub_bc04bb0 | lift | 1 |
| 0xbc054a0 | sub_bc054a0 | lift | 1 |
| 0xbc05af0 | sub_bc05af0 | lift | 1 |
| 0xbc38340 | sub_bc38340 | lift | 2 |
| 0xbc385e0 | sub_bc385e0 | lift | 1 |
| 0xe86b370 | sub_e86b370 | lift | 2 |
| 0xe935700 | sub_e935700 | lift | 48 |
| 0xe93b480 | sub_e93b480 | lift | 3 |
| 0xeec6de0 | sub_eec6de0 | lift | 17 |
| 0xeec6ec0 | sub_eec6ec0 | lift | 4 |
| 0xeec6d80 | sub_eec6d80 | lift | 4 |
| 0xe9e7970 | sub_e9e7970 | lift | 1 |

### Boundary callees (call via native::boundary::<name>)
| RVA | Symbol | Class | Call Sites |
|-----|--------|-------|------------|
| 0x73150 | sub_73150 | stl | 5 |
| 0x75720 | sub_75720 | stl | 4 |
| 0x75740 | sub_75740 | stl | 4 |
| 0x75b60 | sub_75b60 | stl | 13 |
| 0x78ed0 | sub_78ed0 | crt | 1 |
| 0x79580 | sub_79580 | stl | 5 |
| 0x9d6d0 | sub_9d6d0 | stl | 3 |
| 0x2679a0 | sub_2679a0 | stl | 1 |
| 0x76a8a0 | sub_76a8a0 | stl | 5 |
| 0x9bc830 | sub_9bc830 | alloc | 20 |
| 0x655cea0 | sub_655cea0 | stl | 9 |
| 0xbc05720 | sub_bc05720 | stl | 2 |
| 0xe938cb0 | sub_e938cb0 | os | 5 |
| 0xe938d70 | sub_e938d70 | os | 5 |
| 0xeea6040 | (thunk via data_f99ffa0) | vendor | many (indirect) |

### Indirect calls via data_f99ffa0 (0xF99FFA0 = sub_eea6040)
Multiple `call qword ptr [0xF99FFA0]` — resolved to `sub_eea6040` (vendor/class: shared_ptr control block release). In lifted code: call lifted `sub_eea6040` (auto-unresolved->lift in boundary.tsv line 506).

## Strings Referenced
| RVA | String |
|-----|--------|
| 0xf672e39 | "][UIMeshCapture]" |
| 0xf672e29 | "[ClearColorDepth][UIMeshCapture]" |
| 0xf534336 | "rent" |
| 0xf53432f | "Transparent" |
| 0xf7e41ca | "Color0" |
| 0xf672e65 | "reVolumeCapture]" |
| 0xf672e5a | "][UIStructureVolumeCapture]" |
| 0xf672e4a | "[ClearColorDepth][UIStructureVolumeCapture]" |
| 0xf531c4b | "UIBatchDrawSyncPoint" |
| 0xf5a71e3 | "Task" |
| 0xf5a71dc | "NothingTask" |
| 0xf5998c8 | "DummyUniform" |
| 0xf7c86ea | "PreviousGameColorRT" |

## Data Symbols Referenced
- `data_12adf1e0` (0x12ADF1E0) — global counter
- `data_128767c8` (0x128767C8) — TLS index
- `data_f99ffa0` (0xF99FFA0) — thunk to sub_eea6040
- `data_f4407c0` (0xF4407C0) — vtable / type info
- `data_f440820` (0xF440820) — vtable / type info
- `data_f440850` (0xF440850) — vtable / type info
- `data_1233e1a8` (0x1233E1A8) — allocator vtable (vcall slot 1)

## VCalls
- `call qword ptr [rax+0x20]` at 0xbbc15b0, 0xbbc16c9, 0xbbc16f4, 0xbbc17e9, 0xbbc17ff, 0xbbc19ec, 0xbbc1a0c, 0xbbc1b25, 0xbbc1b3e, 0xbbc1d3c, 0xbbc1d55, 0xbbc1f4e, 0xbbc1f74, 0xbbc2006, 0xbbc2057, 0xbbc2010, 0xbbc2024, 0xbbc2057 — all via `data_f99ffa0` (shared_ptr release)
- `call qword ptr [rcx]` at 0xbbc0814, 0xbbc0847, 0xbbc102b, 0xbbc2024, 0xbbc2057 — vcall on `data_1233e1a8` (allocator), slot 1

## Chunk Boundaries (from native_chunks/bbbfc50.tsv)
1. **0xbbbfc50–0xbbc0f7a** (0x132A = 4,906 bytes): prologue, arg save, early conditionals, xmm copies from rcx, first loop header (CFG verified block end at 0xbbc0f7a)
2. **0xbbc0f7a–0xbbc1b70** (0x0BF6 = 3,062 bytes): linked list iteration header, outer loop condition, loc_bbc1b70 convergence (fn label verified)
3. **0xbbc1b70–0xbbc2b4b** (0x10DB = 4,315 bytes): inner loop body, bitmask filtering (0x40), element processing, vector grow via sub_a78940 (fn labels loc_bbc1b70, loc_bbc2b4b verified)
4. **0xbbc2b4b–0xbbc3a50** (0x0B55 = 2,901 bytes): shared_ptr handling, sub_eec6de0 calls, string buffer setup (loc_bbc2b4b verified, 0xbbc3a50 near string refs)
5. **0xbbc3a50–0xbbc4670** (0x0FD1 = 4,049 bytes): UIMeshCapture path, "][UIMeshCapture]" string refs, render state capture (near 0xbbc3a54 string ref)
6. **0xbbc4670–0xbbc5e70** (0x1800 = 6,144 bytes): UIMeshCapture processing, sub_e935700 calls, ClearColorDepth setup (0xbbc4671 string ref area)
7. **0xbbc5e70–0xbbc7670** (0x1800 = 6,144 bytes): UIStructureVolumeCapture path, "][UIStructureVolumeCapture]" refs, volume capture logic
8. **0xbbc7670–0xbbc83eb** (0x0D7B = 3,451 bytes): epilogue, restore xmm6/xmm7, pop regs, ret (function end at 0xbbc83eb)

Each boundary is a basic-block start with single clean entry (verified via CFG for first chunk, fn labels for major convergences). Live state across boundaries: all callee-saved registers (rbx,rsi,rdi,r12,r13,r14,r15,rbp), rbp frame pointer, xmm6/xmm7 in stack slots, full stack frame [0x0..0x1478] live.

## Control Flow Summary
- Entry at 0xbbbfc50: prologue saves 8 regs, allocates 0x14A8 stack, saves xmm6/xmm7
- Early conditionals (0xbbbfccc..0xbbbfd43): test flags at [rcx+0x78], [rcx+0x34], copy xmm data from rcx
- Major branch at 0xbbbfda8: compare global counter vs TLS slot → jg to 0xbbc81e5 (error path)
- Loop setup at 0xbbbfe20..0xbbbfe3a: iterate linked list at [rsi+0xA10]
- Inner loop at 0xbbbfebc..0xbbbff1a: process list items with bitmask test (0x40)
- Nested loops at 0xbbbff1a..0xbbc0f7a: multiple conditional branches with dec/jcc patterns
- Major dispatch at 0xbbc15bb: UIMeshCapture path (string "][UIMeshCapture]")
- Major dispatch at 0xbbc4671: UIStructureVolumeCapture path (string "][UIStructureVolumeCapture]")
- Epilogue at 0xbbc818c..0xbbc83eb: restore xmm6/xmm7, restore regs, ret

## Chunk state

Chunk 2/8 of `sub_bbbfc50`, range `[0xbbc0f7a, 0xbbc1b70)`. [V]

Live registers at entry: `rbx, rsi, rdi, r12, r13, r14, r15, rbp`; `xmm6` is live, `xmm7` is saved by the
prologue at `[rbp+0x13D0]` and is not read by this chunk. All bytes of `[rbp+0x0, rbp+0x1478]` are live. [V]

State carrier: `native::helpers::SubBbbfc50ChunkC01State` (`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c01.h`), 0x70 bytes:

| offset | field | meaning |
|---|---|---|
| 0x00 | `rbp` | frame base; frame offsets are `rbp + constant` |
| 0x08 | `rbx` | live rbx |
| 0x10 | `rsi` | live rsi (graph object in the entry path; element cursor in the gather path) |
| 0x18 | `rdi` | live rdi |
| 0x20 | `r12` | live r12 (arg0 on entry; output-vector capacity end during gather) |
| 0x28 | `r13` | live r13 (0x290-stride outer-loop cursor) |
| 0x30 | `r14` | live r14 (allocated object on entry; element stop pointer / mask in the loops) |
| 0x38 | `r15` | live r15 (element+0x28 predicate value; output-vector begin during gather) |
| 0x40 | `xmm6` | live xmm6 (16 bytes, two qwords) |
| 0x50 | `xmm7` | saved xmm7 (not read by this chunk) |
| 0x60 | `nextRva` | written on exit: the original jump target outside the chunk |
| 0x68 | `startRva` | in-range entry selector (0 = 0xbbc0f7a) |

In-range entries: `startRva == 0` selects `0xbbc0f7a`; `kColdAlloc1 = 0xbbc156e` (from `0xbbc0821  je 0xBBC156E`);
`kColdAlloc2 = 0xbbc157c` (from `0xbbc0854  je 0xBBC157C`); `kColdPredRel = 0xbbc158c` (from `0xbbbfe96  je 0xBBC158C`);
`kColdLoopEntry = 0xbbc15bb` (from `0xbbbfda8  jne 0xBBC15BB`). [V]

Exit targets written to `nextRva`: 0xBBC03E0, 0xBBBFE20, 0xBBC0827, 0xBBC085A, 0xBBC2B4B, 0xBBC2B1C, 0xBBC801E,
0xBBC814F, 0xBBC8155, 0xBBC1B70, 0xBBC1B75. [V]

### Chunk state (unit c02)

Chunk 3/8 of `sub_bbbfc50`, range `[0xbbc1b70, 0xbbc2b4b)`. [V]

Alignment: the first instruction is `0xbbc1b70  xor r14d,r14d`; the last instruction whose start is inside
the range is `0xbbc2b40  call qword ptr [0xF99FFA0]` (6 bytes, covering through 0xbbc2b46), followed by
`0xbbc2b46  jmp 0xBBC1600` (5 bytes, covering through 0xbbc2b4b, the range end). [V]

Live registers at entry: `rbx, rsi, rdi, r12, r13, r14, r15, rbp`; `xmm6` is live, `xmm7` is saved by the
prologue at `[rbp+0x13D0]`. All bytes of `[rbp+0x0, rbp+0x1478]` are live. [V]

State carrier: `native::helpers::SubBbbfc50ChunkC02State`
(`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c02.h`), 0x68 bytes:

| offset | field | meaning |
|---|---|---|
| 0x00 | `rbp` | frame base; frame offsets are `rbp + constant` |
| 0x08 | `rbx` | live rbx (element count / cursor) |
| 0x10 | `rsi` | live rsi (gather end / vector cursor) |
| 0x18 | `rdi` | live rdi (write cursor) |
| 0x20 | `r12` | live r12 (output object ptr / control block) |
| 0x28 | `r13` | live r13 (outer-loop cursor / "Pass" length) |
| 0x30 | `r14` | live r14 (list sentinel / gather begin) |
| 0x38 | `r15` | live r15 (alloc size) |
| 0x40 | `xmm6` | live xmm6 (16 bytes, two qwords) |
| 0x50 | `xmm7` | saved xmm7 |
| 0x60 | `nextRva` | written on exit: the original jump target outside the chunk |
| 0x64 | `startRva` | in-range entry selector (single entry at 0xbbc1b70) |

In-range entries: `startRva == 0` selects `0xbbc1b70` (the single entry). [V]

Exit targets written to `nextRva`: 0xBBC1600 (list exhausted / predicate release done), 0xBBC8060
(count overflow), 0xBBC801E (free_sized guard failure), 0xBBC8019 (empty "Pass" string), 0xBBC803E
(SSO flag set), 0xBBC2AFD / 0xBBC2B0B (allocator OOM), 0xBBC1BE0 (loop tail continuation). [V]

### Chunk state (unit c03)

Chunk 4/8 of `sub_bbbfc50`, range `[0xbbc2b4b, 0xbbc3a50)`. [V]

Alignment: the first instruction is `0xbbc2b4b  mov rax,[rbp+0x12F8]`; the last instruction whose start is
inside the range is `0xbbc3a4b  jne 0xBBC319D` (6 bytes, covering through 0xbbc3a50). When that branch is
not taken the original falls through to `0xbbc3a51  mov rcx,rdi`, which is the first real instruction of
chunk c04 (its nominal 0xbbc3a50 start is one byte before it). [V]

Live registers at entry: `rbx, rsi, rdi, r12, r13, r14, r15, rbp`. `xmm6` and `xmm7` are dead at entry;
the chunk loads `xmm6` from `[0xEFD3400]` at 0xbbc2fac and zeroes `xmm7` at 0xbbc2fa2. Every byte of the
`[rbp+0x0, rbp+0x1478]` frame is live. The only entry is 0xbbc2b4b: every branch target inside the range
(including 0xbbc319d and 0xbbc3a38) has its source inside the range. [V]

State carrier: `native::helpers::SubBbbfc50ChunkC03State`
(`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c03.h`), 0x70 bytes:

| offset | field | meaning |
|---|---|---|
| 0x00 | `rbp` | frame base; frame offsets are `rbp + constant` |
| 0x08 | `rbx` | live rbx (count / element cursor / geometry object) |
| 0x10 | `rsi` | live rsi (vector cursor, then allocated string, then object 0x13A8) |
| 0x18 | `rdi` | live rdi (`rbp+0xDF0` descriptor base after 0xbbc2fa5) |
| 0x20 | `r12` | live r12 (lookup payload / packed 0x30-byte id) |
| 0x28 | `r13` | live r13 (vector begin, then `rbp+0x670` key object) |
| 0x30 | `r14` | live r14 (vector count; mesh array end) |
| 0x38 | `r15` | live r15 (mesh row cursor) |
| 0x40 | `xmm6` | saved xmm6 (overwritten with the constant at 0xEFD3400) |
| 0x50 | `xmm7` | saved xmm7 (overwritten with zero) |
| 0x60 | `nextRva` | written on exit: the original jump target outside the chunk |
| 0x68 | `startRva` | carried for layout parity; the chunk has a single entry |

Exit targets written to `nextRva`: 0xBBC801E (sized-free cookie guard), 0xBBC8257 (initial count
overflow), 0xBBC825D (shrink count overflow), 0xBBC806C (`[rbp+0x350] >= 0x10000`), 0xBBC8098
(`[rbp+0x354] >= 0x10000`), 0xBBC8019 (`[rbp+0x1360] == 0`), 0xBBC3B5A (vector walk finished) and
0xBBC3A51 (thread-safe guard remains `-1`). [V]

Frame slots consumed here (beyond the global slot table above): `0x12E0`/`0x12F0`/`0x12F8` built-in
"Pass" string, `0x1450` `{count,base}` pair, `0x1360` count, `0x1388` mesh array base, `0x13B0` list
sentinel, `0x13A0` allocator object, `0xDF0` shared_ptr holder / 0x30-byte string, `0xDF8` control block,
`0xE00` byte offset, `0xE08` capacity, `0x1368` gather end, `0x1370` current list node, `0x1380` saved
vector begin / current source entry, `0x1390` element limit / selected table pointer, `0x1398` third
table pointer, `0x13A8` output object, `0x340` owner shared_ptr, `0x350` 0x30-byte geometry descriptor,
`0x670` key object (hash, inline text, size, capacity), `0x980` call payload, `0xD20` material payload,
`0x11E0` capture payload, `0x1270` shared key pair, `0x4C0` "UI" string. [V]

### Chunk state (unit c04)

Chunk 5/8 of `sub_bbbfc50`, range `[0xbbc3a50, 0xbbc4670)`. [V]

Alignment: the chunk boundary is not instruction aligned. The instruction before the range is
`0xbbc3a4b jne 0xBBC319D` (6 bytes, covers through 0xbbc3a50); a disassembly started at 0xbbc3a50
decodes `0xbbc3a50 dec dword ptr [rax-0x77]` (1 byte) and `0xbbc3a53 stc` (1 byte) before resyncing at
`0xbbc3a54 lea rdx,[0xF7E41CA]`. The last instruction whose start is inside the range is
`0xbbc4666 mov qword ptr [rbp+0xE08],0x2F` (11 bytes, spans to 0xbbc4671). The next chunk starts at
`0xbbc4671 movups xmm0,[0xF672E65]`. [V]

Live registers at entry: `rbx, rsi, rdi, r12, r13, r14, r15, rbp`; `xmm6` is live and `xmm7` is saved by
the prologue at `[rbp+0x13D0]`; this chunk only writes zero to `xmm7` (as a zero vector for two
`movaps` stores) and never reads either register's previous value. All bytes of `[rbp+0x0, rbp+0x1478]`
are live. [V]

State carrier: `native::helpers::SubBbbfc50ChunkC04State`
(`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.h`), 0x60 bytes:

| offset | field | meaning |
|---|---|---|
| 0x00 | `rbp` | frame base; frame offsets are `rbp + constant` |
| 0x08 | `rbx` | live rbx (count, element cursor, capacity, allocation size) |
| 0x10 | `rsi` | live rsi (row base/entry pointer; descriptor pointer) |
| 0x18 | `rdi` | live rdi (write cursor; buffer pointer; object pointer) |
| 0x20 | `r12` | live r12 (vector begin; old buffer base) |
| 0x28 | `r13` | live r13 (vector end; old byte size during growth) |
| 0x30 | `r14` | live r14 (vector element count; found flag in the row pass) |
| 0x38 | `r15` | live r15 (buffer base; row cursor) |
| 0x40 | `entryRcx` | only for the 0xbbc4000 entry: rcx of the free call |
| 0x48 | `entryRdx` | only for the 0xbbc4000 entry: rdx of the free call |
| 0x50 | `startRva` | in-range entry selector (0 = 0xbbc3a50) |
| 0x58 | `nextRva` | written on exit: the original jump target outside the chunk |

In-range entries: `startRva == 0` selects `0xbbc3a50`; `0xbbc3b5a` (from 0xbbc3b55 `jmp 0xBBC319D`
returns here on the next iteration), `0xbbc3e1f`, `0xbbc3f44`, `0xbbc4000`, `0xbbc4010`, `0xbbc4543`,
`0xbbc45c9`. [V]

Exit targets written to `nextRva`: 0xBBC319D, 0xBBC8263, 0xBBC8269, 0xBBC80C4, 0xBBC80F0, 0xBBC8129,
0xBBC8167, 0xBBC8050, 0xBBC8173, 0xBBC62AC, 0xBBC627C, 0xBBC801E, 0xBBC63DA, 0xBBC4702, 0xBBC4720,
0xBBC4671. [V]

### Chunk state (unit c07)

Chunk 8/8 of `sub_bbbfc50`, range `[0xbbc7670, 0xbbc83eb)`. [V]

Alignment: `0xbbc7670` is mid-instruction. The instruction before the range is
`0xbbc766e  movups [rbp+0xAEC],xmm0` (covers through 0xbbc7675); a decode started at
`0xbbc7670` reads `test esp,ebp`. The first real instruction is
`0xbbc7675  movups xmm0,[rbp+0x7CC]`, and the last instruction whose start is inside the range is
`0xbbc83e6  jmp 0xBBBFDD3` (6 bytes, covers through 0xbbc83ec). [V]

Live registers at entry: `rbx, rsi, rdi, r12, r13, r14, r15, rbp`; `xmm6` is zero for the whole
chunk (`xorps xmm6,xmm6` at 0xbbc6991, no later nonzero write), so every `movups [..],xmm6` is a
zero store. `rcx` is `rbp+0x9A0` at the normal entry (from 0xbbc759a), and `rdi` is `rbp+0x688`
(from 0xbbc7431) until 0xbbc776a replaces it with `rbp+0xBB8`. [V]

State carrier: `native::helpers::SubBbbfc50ChunkC07State`
(`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c07.h`), 0x60 bytes:

| offset | field | meaning |
|---|---|---|
| 0x00 | `rbp` | frame base; frame offsets are `rbp + constant` |
| 0x08 | `rbx` | live rbx |
| 0x10 | `rsi` | live rsi (span base / render owner at entry) |
| 0x18 | `rdi` | live rdi (`rbp+0x688` at entry, then key object `rbp+0xBB8`) |
| 0x20 | `r12` | live r12 (reloaded from `[rbp+0x13A8]` on the hash paths) |
| 0x28 | `r13` | live r13 |
| 0x30 | `r14` | live r14 (cleared on the 0xbbc7efc cold path) |
| 0x38 | `r15` | live r15 |
| 0x40 | `entryRcx` | only for the 0xbbc812f cold entry |
| 0x48 | `entryR8` | only for the 0xbbc812f cold entry |
| 0x50 | `startRva` | in-range entry selector (0 or `kChunkC07Start` selects 0xbbc7675) |
| 0x58 | `nextRva` | written on exit: jump target outside the chunk, or 0 to return |

In-range entries: `startRva == 0` selects `0xbbc7675`; the selectors are `0xbbc81e5`, `0xbbc815b`,
`0xbbc8161`, `0xbbc8066`, `0xbbc8019`, `0xbbc8044`, `0xbbc801e`, `0xbbc814f`, `0xbbc8155`,
`0xbbc8060`, `0xbbc803e`, `0xbbc8257`, `0xbbc825d`, `0xbbc806c`, `0xbbc8098`, `0xbbc8263`,
`0xbbc8269`, `0xbbc8050`, `0xbbc8173`, `0xbbc80c4`, `0xbbc80f0`, `0xbbc8129`, `0xbbc8167`,
`0xbbc811c`, `0xbbc812f`, `0xbbc816d`, `0xbbc7f3c`, `0xbbc7f0d`, `0xbbc8143`, `0xbbc8149`,
`0xbbc804a`, `0xbbc8038`, `0xbbc7eee`, `0xbbc7efc`. [V]

Exit targets written to `nextRva`: 0xBBC6FA0, 0xBBC73F7, 0xBBC742A, 0xBBC69E0, 0xBBC3F7F,
0xBBC3FBD, 0xBBBFDD3, and 0 (the epilogue at 0xbbc7fee returns to the assembled caller). [V]

## Reversed Source (complete)

The complete reversed source of this range is
`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c01.cpp` (LIFT marker holds the function size 0x879b and
this chunk's range). [V]

Block map, all ranges inclusive of the first instruction and exclusive of the last:

1. `0xbbc0f7a..0xbbc1038` — zero `[rbp+0xBF0]`/`[rbp+0x1090]`, copy 0x50 bytes from `r14-0x28` into the `0x1070` string
   and `0x1098`/`0x10C0`/`0x10D0` temporaries, initialise the empty `0x348` string, copy `[0x340]` to `[0x1068]`, then
   allocate 0x2C0 bytes through `[0x1233E1A8]`'s vtable slot 1; on failure it jumps to the OOM cold path at `0xbbc155e`. [V]
2. `0xbbc103e..0xbbc10d5` — write `0x100000001` at `[r14+8]` and the `0xF0832A0` vtable at `[r14]`, build
   `{[0xDF0], [0xE00]}` at `[0x1320]`, call `sub_bc385e0(r14+0x10, rbp+0x1028, rbp+0x1320, r12)`, then append the
   `{r14+0x10, r14}` pair to the graph vector at `[rsi+0x10]` (in-place when space remains, otherwise `sub_7a7870`),
   releasing the pair's control block. [V]
3. `0xbbc10da..0xbbc1121` — store `1` at `[rsi+0x60]`, copy the first qword of the just-appended element into
   `[rsi+0x58]`, then call `sub_568c420(rsi, rbp+0x10D0)`, `sub_568cb30([0x13A8], rbp+0x10C0)` and
   `sub_5693a80([0x13A8], rbp+0x1098)`. [V]
4. `0xbbc1122..0xbbc120c` — assign the `0x1070` string into the pointer object `[0x13A8]+0x58`: compare sizes, use
   `sub_9d6d0` when the target capacity is too small, otherwise `memmove` (`sub_eec6de0`) and store the terminator;
   then write `[0x1068]` at `[+8]`, zero `[+0x30]`, and clear `[[0x13A8]+0x58]`. [V]
5. `0xbbc1214..0xbbc1559` — destroy the frame temporaries in the original order: strings `0x1070` (then reset),
   object owner `[0x1060]` (vtable+0x20), `0xE10` tail plus `sub_655cea0`, string `0xDF0` (then reset), strings
   `0x348`, `0xD28`, `0x11E8`, owner `[0xBF0]` (vtable+0x20), `0x9A0` tail plus `sub_655cea0`, string `0x980`
   (then reset), string `0x1270`, and the `0x678` tail; each large string block frees through `sub_e935700` with the
   `ptr-8` cookie and the 0x20 base guard, and a failed guard transfers to `0xBBC801E`. [V]
6. `0xbbc155e..0xbbc15b6` — cold paths: OOM allocation through `sub_9bc830(0x2C0)` then `0xbbc103e`; OOM paths that
   transfer to `0xBBC0827` and `0xBBC085A`; predicate-owner release that transfers to `0xBBBFE20`. [V]
7. `0xbbc15bb..0xbbc160e` — zero `xmm6`, build the `"Pass"` string at `0x12E0` (length 4, capacity 0xF), load
   `r13 = [0x88]`, copy `[0x90]` to `[0x1350]`, and enter the outer loop; `r13 += 0x290` per iteration; equality with
   `[0x1350]` transfers to `0xBBC2B4B`. [V]
8. `0xbbc1607..0xbbc16f4` — per iteration install the predicate object `{0xF440820, r13+0x240, &[0x4C0]}` at
   `[0x4F8]`, walk the list at `[rsi+0xA10]` (0xC8-stride elements), skip elements whose `~[element]` hits
   `0x100000000000040`, evaluate vtable+0x10 with `{element, element+0x28}`, and on the first true result release the
   predicate object and continue at `0xbbc16fa`; exhausting the list transfers to `0xBBC2B1C`. [V]
9. `0xbbc16fa..0xbbc1852` — count all sublist elements (magic `0x8F5C28F5C28F5C29`, divide by 0xC8), allocate
   `24*count` bytes via `sub_a78940` (count 0xAAAAAAAAAAAAAAB or more transfers to `0xBBC814F`), extract the new
   buffer from the `[0xDF0]` owner, release `[0xDF8]`, and set the gather cursor. [V]
10. `0xbbc1852..0xbbc1941` — walk every sublist and every element with the same filters; append 24-byte entries
    `{u16 table index from [[node+0x6A0]+word[element+0x3C]*2], element, element+0x28}`; the optional key test maps
    `word[element+0x10]` through `[node+0x8B0]` and calls `sub_e93b480` over `[r13+0x240, r13+0x248)`. [V]
11. `0xbbc1943..0xbbc1a7c` — grow the output vector to `max(1.5*count, count+1)` capped at 0xAAAAAAAAAAAAAAA,
    call `sub_a78940`, release the old owner, retry the append at offset `[0xE00]`, and copy the old entries with
    `sub_eec6de0`. [V]
12. `0xbbc1a90..0xbbc1b68` — when the list walk reaches its sentinel, destroy the unused tail with `sub_5689800`
    (count 0xAAAAAAAAAAAAAAB or more transfers to `0xBBC8155`), shrink through `sub_a78940`, release the owner and
    copy the used entries; then transfer to `0xBBC1B75`. An empty output vector transfers to `0xBBC1B70`. [V]

Every indirect `[0xF99FFA0]` instruction quotes the guard thunk slot; the lifted code calls the vtable slot loaded by
the preceding instructions (`+0x00`, `+0x08`, `+0x10`, `+0x20`, or the allocator's slot 1); the slot RVA is not a call
target in either classification table. [V]

Quoted calls of the range:

```text
0xbbc102b  call qword ptr [0xF99FFA0]
0xbbc10a5  call 0xBC385E0
0xbbc10f4  call 0x568C420
0xbbc1108  call 0x568CB30
0xbbc111c  call 0x5693A80
0xbbc1173  call 0x9D6D0
0xbbc118e  call 0x7A7870
0xbbc11b7  call qword ptr [0xF99FFA0]
0xbbc11d1  call qword ptr [0xF99FFA0]
0xbbc11f7  call 0xEEC6DE0
0xbbc126b  call 0xE935700
0xbbc12ad  call qword ptr [0xF99FFA0]
0xbbc12eb  call 0x655CEA0
0xbbc1330  call 0xE935700
0xbbc1392  call 0xE935700
0xbbc13d7  call 0xE935700
0xbbc141c  call 0xE935700
0xbbc143a  call qword ptr [0xF99FFA0]
0xbbc1478  call 0x655CEA0
0xbbc14c4  call 0xE935700
0xbbc1526  call 0xE935700
0xbbc1563  call 0x9BC830
0xbbc1571  call 0x9BC830
0xbbc157f  call 0x9BC830
0xbbc15b0  call qword ptr [0xF99FFA0]
0xbbc16c9  call qword ptr [0xF99FFA0]
0xbbc16f4  call qword ptr [0xF99FFA0]
0xbbc17b4  call 0xA78940
0xbbc17e9  call qword ptr [0xF99FFA0]
0xbbc17ff  call qword ptr [0xF99FFA0]
0xbbc1921  call 0xE93B480
0xbbc19b0  call 0xA78940
0xbbc19ec  call qword ptr [0xF99FFA0]
0xbbc1a0c  call qword ptr [0xF99FFA0]
0xbbc1a3e  call 0xEEC6DE0
0xbbc1abd  call 0x5689800
0xbbc1af0  call 0xA78940
0xbbc1b25  call qword ptr [0xF99FFA0]
0xbbc1b3e  call qword ptr [0xF99FFA0]
0xbbc1b63  call 0xEEC6DE0
```

First and last instructions of the range:

```text
0xbbc0f7a  mov qword ptr [rbp+0xBF0],0
0xbbc1b6a  nop [rax+rax]
```

### Chunk c03 (0xbbc2b4b..0xbbc3a50)

Source: `src/client/features/render/native/helpers/sub_bbbfc50_chunk_c03.cpp` (first line carries the
0x879b function size and this range). Range covered: `[0xbbc2b4b, 0xbbc3a50)`. [V]

Block map (ranges inclusive of the first cited instruction, exclusive at the end):

1. `0xbbc2b4b..0xbbc2b90` — free the heap-backed "Pass" string at `[rbp+0x12E0]` when its capacity
   `[rbp+0x12F8] >= 0x10`; the sized-free cookie path exits to 0xBBC801E. [V]
2. `0xbbc2b90..0xbbc2c5a` — snapshot `{count,base}` from `[rbp+0x1450]` into `0x1360`/`0x1388`, walk the
   `[rbp+0x1268]+0xA10` list counting `0xC8`-stride elements, load the allocator from `+0xA78` and allocate
   `24*count` bytes through `sub_a78940`; count overflow exits to 0xBBC8257. [V]
3. `0xbbc2c5b..0xbbc2cb5` — capture the new base/offset, release the previous shared control block through
   its vtable slots and form the gather cursor/end. [V]
4. `0xbbc2cb5..0xbbc2e62` — walk list nodes, append `{0, element, owner}` for elements with bit 2 of byte
   `+0xA`, growing to `max(1.5*count, count+1)` through `sub_a78940` and copying with `sub_eec6de0`. [V]
5. `0xbbc2e62..0xbbc2f90` — when the node list ends, sort the entries with `sub_5689800`, shrink the
   buffer to the used byte count through `sub_a78940`/`sub_eec6de0`; overflow exits to 0xBBC825D. [V]
6. `0xbbc2f90..0xbbc2fd8` — set the mesh-array end `0x170*count + base`, zero xmm7, load the double
   constant from 0xEFD3400, set `rdi = rbp+0xDF0` and `r13 = rbp+0x670`, then compare the cursor with
   `[rbp+0x1368]`; equality exits to 0xBBC3B5A. [V]
7. `0xbbc2fd8..0xbbc302e` — per gathered entry: optional geometry pointer from `[owner+0xD8]`, then the
   three table pointers selected by element-header bits 0x2000/0x1000/0x4000/0x2000000; null element or
   owner zeroes them. [V]
8. `0xbbc302e..0xbbc319d` — copy the shared owner into `[rbp+0x340]`, copy the 0x30-byte descriptor into
   `[rbp+0x350]`, build the payload at `[rbp+0x980]`, and call `sub_5698290` twice. [V]
9. `0xbbc319d..0xbbc31fc` — seed `[rbp+0xD20]`/`[rbp+0x11E0]`, pack the 0x30-byte id from
   `[rbp+0x350]`, and start the `0x170`-stride mesh loop. The guard check at 0xbbc3178 compares the
   global guard with the TLS epoch; `jg` enters the cold path at 0xbbc3a38. [V]
10. `0xbbc31fc..0xbbc3340` — per mesh row: allocate a 0x30-byte string, copy
    `"[ClearColorDepth][UIMeshCapture]"` into it, call `sub_5669CF0`, then free the string. Allocation
    failure goes to `sub_9bc830`. [V]
11. `0xbbc3340..0xbbc3755` — build the 0x17C-byte material descriptor at `[rbp+0xDF0]` from the selected
    table pointer, the first mesh row and the geometry object, set up the key/`"UI"` strings, then call
    `sub_bc02d20`; `[rbp+0x1360] == 0` exits to 0xBBC8019. [V]
12. `0xbbc3756..0xbbc37f2` — free the key and `"UI"` strings with the sized-free path, then call
    `sub_bb48140` with `rbp+0xD20` and `rbp+0x340`. [V]
13. `0xbbc37f8..0xbbc39b0` — if the source entry's owner is live and bit 0 of byte `+0x12` is set, copy the
    owner and source-entry shared pointers into `rbp+0x670`/`rbp+0x1270` and call the 0xBC05720
    boundary. [V]
14. `0xbbc39b0..0xbbc3a33` — release the three shared owners in original order and continue with the next
    gathered entry. [V]
15. `0xbbc3a38..0xbbc3a4b` — cold thread-safe init: call `sub_e938cb0` on the guard; if the guard is no
    longer `-1` return to 0xbbc319d, otherwise fall through to 0xbbc3a51. [V]

First and last instructions of the range:

```
0xbbc2b4b  mov rax,[rbp+0x12F8]
0xbbc3a4b  jne 0xBBC319D
```

Every call in the range, verbatim:

```
0xbbc2b8b  call 0xE935700
0xbbc2c55  call 0xA78940
0xbbc2c87  call qword ptr [0xF99FFA0]
0xbbc2c9d  call qword ptr [0xF99FFA0]
0xbbc2da9  call 0xA78940
0xbbc2de3  call qword ptr [0xF99FFA0]
0xbbc2e01  call qword ptr [0xF99FFA0]
0xbbc2e30  call 0xEEC6DE0
0xbbc2e8f  call 0x5689800
0xbbc2ec9  call 0xA78940
0xbbc2efe  call qword ptr [0xF99FFA0]
0xbbc2f17  call qword ptr [0xF99FFA0]
0xbbc2f37  call 0xEEC6DE0
0xbbc3159  call 0x5698290
0xbbc316f  call 0x5698290
0xbbc31f0  call 0xE935700
0xbbc326b  call qword ptr [0xF99FFA0]
0xbbc32d0  call 0x5669CF0
0xbbc3328  call 0x9BC830
0xbbc3360  call 0xE86B370
0xbbc3750  call 0xBC02D20
0xbbc3796  call 0xE935700
0xbbc37db  call 0xE935700
0xbbc37f2  call 0xBB48140
0xbbc3970  call 0xBC05720
0xbbc3991  call qword ptr [0xF99FFA0]
0xbbc39a7  call qword ptr [0xF99FFA0]
0xbbc39cb  call qword ptr [0xF99FFA0]
0xbbc39e1  call qword ptr [0xF99FFA0]
0xbbc3a13  call qword ptr [0xF99FFA0]
0xbbc3a2d  call qword ptr [0xF99FFA0]
0xbbc3a3f  call 0xE938CB0
```

Call resolution: 0xA78940, 0xEEC6DE0, 0x5689800, 0x5698290, 0x5669CF0, 0xE86B370, 0xBC02D20,
0xBB48140 and 0xE935700 are lift-set callees called through their native symbols. 0x9BC830 (alloc),
0xE938CB0 (os) and 0xBC05720 (stl) are boundary callees. Every `call qword ptr [0xF99FFA0]` is the
compiler's indirect-call guard: the pointer loaded into RAX at that instruction is the real target
(vtable slot 0/1 of the shared control block, or allocator vtable slot 1), and the source calls that
pointer with the same RCX/RDX arguments. [V]

### Chunk c04 (0xbbc3a50..0xbbc4670)

The complete source of this chunk is
`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp`, a `static inline` step function
`sub_bbbfc50_chunk_c04_impl(SubBbbfc50ChunkC04State*)` plus the registry-visible
`sub_bbbfc50_chunk_c04_step`. Every listed range is inclusive of the first instruction and exclusive of
the last. [V]

1. `0xbbc3a50..0xbbc3b55` — construct the 0x20-byte string object at `rbp+0xDF0` from `"Color0"`
   (`sub_79580`), choose its data pointer at `[rbp+0xDF0]` when the capacity `[rbp+0xE08]` is at least
   0x10, fold its `[rbp+0xE00]` bytes with the FNV-1a 64-bit constants 0xCBF29CE484222325 and
   0x100000001B3 (eight bytes per iteration, then the 0..7 remainder), store the result at
   0x12ADF410, destroy the string (`sub_73150`), take the lock at 0x12ADF418 (`sub_e938d70`), and
   continue at 0xBBC319D. [V]
2. `0xbbc3b5a..0xbbc3bd9` — load the row count `[rbp+0x1450]+0` into `[rbp+0x1368]` and the row base
   `[rbp+0x1450]+8` into `[rbp+0x1388]`, take the list head `[0x1268]+0xA10`, the base object
   `[0x1268]+0xA78` and then its first qword, compare the head with the sentinel `[rbp+0x13B0]`, and if
   they differ walk the list summing `([node+0x18]-[node+0x10])/8` with the 1/0xC8 magic
   0x8F5C28F5C28F5C29; store `[base+0x40]` at `[rbp+0x13A0]`. A zero sum enters at 0xBBC3F1D. [V]
3. `0xbbc3bdf..0xbbc3c81` — reject a count of at least 0xAAAAAAAAAAAAAAB at 0xBBC8263, preallocate
   `3*count*8` bytes through `sub_a78940`, take the new base and offset from the string object fields,
   release the previous control block, compute the written-capacity end, and either enter the list walk
   or the empty path at 0xBBC3F0E. [V]
4. `0xbbc3c81..0xbbc3e1f` — walk the 0x28-stride nodes and their 0xC8-stride elements; append
   `{0, element, node+0x28}` to the temporary vector for every element whose byte +0xA has bit 2 set;
   when the write cursor reaches the capacity end, grow the vector (count from the byte distance / 24,
   capacity `max(1.5*count, count+1)` capped at 0xAAAAAAAAAAAAAAA), move the old contents with
   `sub_eec6de0`, free the old block through the cookie guard or `sub_e935700`, and continue the element
   loop. [V]
5. `0xbbc3e1f..0xbbc3f44` — end of the list: if the buffer is empty clear `[rbp+0x1358]`; otherwise
   order the span with `sub_5689800`, reject a count of at least 0xAAAAAAAAAAAAAAB at 0xBBC8269,
   allocate the exact byte size with `sub_a78940`, release the previous control block, store the new
   end at `[rbp+0x1358]`, and move the elements with `sub_eec6de0`. [V]
6. `0xbbc3f44..0xbbc3ff0` — clear the 0x18-byte vector at `[rbp+0x12C0]`, allocate its first 0x60-byte
   block through the allocator slot, fail to 0xBBC8050 when null, set begin/write/end, take the TLS
   guard (`[0x12ADF428]` against `[gs:[0x58]+[0x128767C8]*8+4]`, failure to 0xBBC8173), compute the row
   limit `[rbp+0x1368]*0x170 + [rbp+0x1388]`, store `r12+8` at `[rbp+0xDE0]`, clear
   `[rbp+0x1360]`, and enter the entry loop. [V]
7. `0xbbc4000..0xbbc4543` — entry loop: free the pending `{rcx,rdx}` tail with `sub_e935700` on the
   0xbbc4000 entry, then for each 0x18 element read the record `[+8]` and object `[+0x10]`; a zero
   object clears all four iterators, otherwise the object's flag dword selects the list, the 0x58
   spans and the 9*8 span; call `sub_bc05af0` for the 0x270 render string; build the shared-pointer key
   at `[rbp+0xDB0]` and the 0x18 key at `[rbp+0xDC0]`; scan the temporary vector for the seven key
   dwords/bytes at +0x20,+0x24,+0x28,+0x2C,+0x30,+0x2E,+0x34 and the shared pointer, and on a hit call
   `sub_56ba620`; on a miss build the descriptor at `[rbp+0xDF0]`, copy it to `[rbp+0x980]`, call
   `sub_5698290` twice, and append or grow the vector (cookie allocation for capacities of at least
   0xAB, else the allocator slot; failure of the plain allocation calls `sub_9bc830`). [V]
8. `0xbbc4543..0xbbc4666` — second TLS guard (`[0x12ADF438]`, failure to 0xBBC62AC), store the key
   prefix object at `[rbp+0x308]` and `[rbp+0x330]`, walk rows of stride 0x170 from `[rbp+0x1388]` to
   `[rbp+0x1380]`, skip rows when the found flag is clear, otherwise fill `[rbp+0x980]` from the row
   float +0xE0 and byte +0xE4, clear the string temporaries, allocate 0x30 bytes through the allocator
   slot (null transfers to 0xBBC4702), and set `[rbp+0xDF0]`, `[rbp+0xE00]=0x2B`, `[rbp+0xE08]=0x2F`;
   the three 16-byte string stores and the `sub_5669cf0` call are the next chunk at 0xbbc4671. [V]

Calls in the range and their class:

| instruction | target | class |
|---|---|---|
| 0xbbc3a5b | 0x79580 | boundary (`sub_79580`) |
| 0xbbc3b44 | 0x73150 | boundary (`sub_73150`) |
| 0xbbc3b50 | 0xE938D70 | boundary (`sub_e938d70`) |
| 0xbbc3c15, 0xbbc3d6a, 0xbbc3e86 | 0xA78940 | lift (`sub_a78940`) |
| 0xbbc3c47, 0xbbc3c5d, 0xbbc3da4, 0xbbc3dc2, 0xbbc3eb8, 0xbbc3ece, 0xbbc3f6c, 0xbbc4467, 0xbbc44a0, 0xbbc4641 | `[0xF99FFA0]` | allocator vtable slot 1 read at the call |
| 0xbbc3df4, 0xbbc3eee, 0xbbc44d9 | 0xEEC6DE0 | lift (`sub_eec6de0`) |
| 0xbbc3e4c | 0x5689800 | lift (`sub_5689800`) |
| 0xbbc4000, 0xbbc450f, 0xbbc45bd | 0xE935700 | lift (`sub_e935700`) |
| 0xbbc4170 | 0xBC05AF0 | lift (`sub_bc05af0`) |
| 0xbbc4274 | 0x56BA620 | lift (`sub_56ba620`) |
| 0xbbc4372, 0xbbc438c | 0x5698290 | lift (`sub_5698290`) |
| 0xbbc44b6 | 0x9BC830 | boundary (`sub_9bc830`) |

### Chunk c07 (0xbbc7670..0xbbc83eb)

The complete source of this chunk is
`src/client/features/render/native/helpers/sub_bbbfc50_chunk_c07.cpp`, a `static inline` step function
`sub_bbbfc50_chunk_c07_impl(SubBbbfc50ChunkC07State*)` plus the registry-visible
`sub_bbbfc50_chunk_c07_step`. Every listed range is inclusive of the first instruction and exclusive of
the last. The range start is mid-instruction; the real first instruction is 0xbbc7675. [V]

1. `0xbbc7675..0xbbc775c` - copy the three 16-byte rows at `0x7CC`/`0x7DC`/`0x7EC` to
   `0xAFC`/`0xB0C`/`0xB1C`, copy `[rdi+0x174]` to `[rbp+0x9A0+0x18C]`, clear byte `0xBB4`, and when
   byte `0x884` is 1 copy the optional key block (`0x184`/`0x194` to `0xB3C`/`0xB4C`, flag `0xB70`,
   byte `0x82C` to `0xB5C`, 16 bytes `0x830` to `0xB60`), then copy `0x1BC`/`0x1CC`/`0x1DC`/`0x1EA`
   to `0xB74`/`0xB84`/`0xB94`/`0xBA2` and set byte `0xBB4` to 1. [V]
2. `0xbbc775c..0xbbc778c` - install `0xF4408B0` at `0xBB8`, set `rdi = rbp+0xBB8`, store it at
   `0xBF0`, and move-construct the string at `0x1270` from `0x1320` with `sub_76a8a0`. [V]
3. `0xbbc778c..0xbbc7b11` - build the render object at `0xDF0`: move the string `0x1270` into
   `0x11E8`, copy `[0x1470]`/`[0x1468]` into the `0x4F0` staging block, move the string at `0x1280`
   into `0x4C8`, move string `0x980` into `0xDF0` and reset `0x980`, move object `0x9A0` into
   `0xE10`, then copy the `0x9A0` sub-object rows (`0x68`, `0xA18..0xA88`, `0xAA8`, `0xA98`,
   `0xAAC..0xB1C`, `0x18C`) and the optional `0xB3C..0xBA2` key block into `0xDF0+0x88..0x1024`,
   with flags `0xE70`/`0xFE0`/`0x1024`. [V]
4. `0xbbc7b11..0xbbc7b90` - clone or steal the key owner into `0x1060`: if `[0xBF0]` differs from
   `rdi`, store it directly; if it equals `rdi`, clone through vtable slot 1 with `rbp+0x1028` and
   release the old owner through slot 4 with the `setne` delete flag; then clear `0xBF0` and `0x1090`. [V]
5. `0xbbc7b90..0xbbc7c08` - move the string at `0x4C8` into `0x1070`, reset `0x4C8`, copy
   `[0x4C0]` to `0x1068`, copy the `0x4F0` block rows to `0xDF0+0x280..0x2C8`, and call
   `sub_bc38340(rsi, rbp+0xDF0)`. [V]
6. `0xbbc7c08..0xbbc7c54` - destroy string `0x1070` with the `0x10`-capacity / `0x1000`-cookie guard
   (failure transfers to 0xBBC801E) and reset it to empty. [V]
7. `0xbbc7c54..0xbbc7ca2` - if the owner at `0x1060` is nonzero, release it through vtable slot 4
   with the `rbp+0x1028` marker, then clear it. [V]
8. `0xbbc7ca2..0xbbc7d35` - clear the optional tail at `0xE58` when flag `0xE70` is 1, destroy the
   `0xE10` object with `sub_655cea0`, destroy and reset string `0xDF0`. [V]
9. `0xbbc7d35..0xbbc7dbf` - destroy strings `0x11E8` and `0x1278` (no reset). [V]
10. `0xbbc7dbf..0xbbc7de9` - release the key owner at `0xBF0` through slot 4 with the `rdi` marker
    and clear it. [V]
11. `0xbbc7de9..0xbbc7e1b` - clear the optional tail at `0x9E8` when flag `0xA00` is 1, destroy the
    `0x9A0` object with `sub_655cea0`. [V]
12. `0xbbc7e1b..0xbbc7e7d` - destroy and reset string `0x980`. [V]
13. `0xbbc7e7d..0xbbc7eee` - destroy string `0x12E0`; when flag `0x6D0` is 1 and `[0x6B8]` is
    nonzero, zero 16 bytes at `0x6B8` and clear `[0x6C8]`; continue at 0xBBC6FA0. [V]
14. `0xbbc7eee..0xbbc7f3c` - cold allocation entries: `sub_9bc830(rdi)` then 0xBBC73F7;
    `sub_9bc830(rdi)`, `r14 = 0`, then 0xBBC742A; release `[0xD58]` through slot 4 with the
    `rbp+0xD20` marker and continue at 0xBBC69E0. [V]
15. `0xbbc7f3c..0xbbc7fee` - destroy string `0x1320`; release the 0x290-stride span
    `[0x350, [0x358])` with `sub_567e430`, then free its backing block through the cookie guard;
    failure transfers to 0xBBC801E. [V]
16. `0xbbc7fee..0xbbc8019` - real epilogue: call `sub_5669ae0(rbp-0x30)`, then return to the
    assembled caller (`nextRva = 0`). The pops and xmm restores are the function prologue's. [V]
17. `0xbbc8019..0xbbc8038` - cold `sub_78ed0()` entry, then the invalid-parameter leaf: zero rcx,
    rdx, r8, r9 and the fifth stack argument, call `_invoke_watson` through the IAT slot
    `[0xF9A8C78]`; no return. [V]
18. `0xbbc8038..0xbbc8050` - cold `sub_75720` entries at 0xbbc8038/0xbbc803e/0xbbc8044 and the
    `sub_75b60` entry at 0xbbc804a. [V]
19. `0xbbc8050..0xbbc805b` - cold `sub_9bc830(0x60)` entry, continue at 0xBBC3F7F. [V]
20. `0xbbc8060..0xbbc806c` - cold `sub_75b60` entries at 0xbbc8060/0xbbc8066. [V]
21. `0xbbc806c..0xbbc811c` - four exception-object entries at 0xbbc806c/0xbbc8098/0xbbc80c4/
    0xbbc80f0: zero `0x988`, store `0xF08E738` at `0x980`, and call `sub_eec6d80` with throw info
    `0xFB3B080`; no return. [V]
22. `0xbbc811c..0xbbc8173` - cold exception-state entries: store `r14` at `0x13A0` then
    `sub_75720`; `sub_75740`; store `rcx`/`r8` at `0x13A0`/`0x1398` then `sub_75740`; six
    `sub_75b60` entries and two `sub_75740` entries. [V]
23. `0xbbc8173..0xbbc818c` - take the `0x12ADF428` lock with `sub_e938cb0`; if the dword is not
    -1, continue at 0xBBC3FBD. [V]
24. `0xbbc818c..0xbbc832d` - DummyUniform hash: assign `"DummyUniform"` (`0xF5998C8`) to `0xDF0`,
    FNV-1a 64 over its bytes, store at `0x12ADF420`, destroy the string, release the lock, reload
    `r12 = [0x13A8]`, continue at 0xBBC3FBD. The zero-length path is the shared `0xbbc826f` tail and
    the store is at 0xbbc8302. [V]
25. `0xbbc81e5..0xbbc83eb` - PreviousGameColorRT hash: take the `0x12ADF1E0` lock, assign
    `"PreviousGameColorRT"` (`0xF7C86EA`) to `0xDF0`, FNV-1a 64, store at `0x12ADF1D8`, destroy the
    string, release the lock, reload `r12 = [0x13A8]`, continue at 0xBBBFDD3. The zero-length path
    is 0xbbc832d and the store is 0xbbc83c0. [V]
26. `0xbbc8257..0xbbc826f` - four cold `sub_75b60` entries embedded in the hash block; if one
    returned, the original falls into the shared zero-length path at 0xbbc826f. [V]

Calls in the range, quoted verbatim:

```text
0xbbc7786  call 0x76A8A0
0xbbc7b4e  call qword ptr [0xF99FFA0]
0xbbc7b74  call qword ptr [0xF99FFA0]
0xbbc7c02  call 0xBC38340
0xbbc7c4f  call 0xE935700
0xbbc7c91  call qword ptr [0xF99FFA0]
0xbbc7cce  call 0x655CEA0
0xbbc7d13  call 0xE935700
0xbbc7d75  call 0xE935700
0xbbc7dba  call 0xE935700
0xbbc7dd8  call qword ptr [0xF99FFA0]
0xbbc7e16  call 0x655CEA0
0xbbc7e5b  call 0xE935700
0xbbc7ebd  call 0xE935700
0xbbc7ef1  call 0x9BC830
0xbbc7eff  call 0x9BC830
0xbbc7f31  call qword ptr [0xF99FFA0]
0xbbc7f7c  call 0xE935700
0xbbc7fa3  call 0x567E430
0xbbc7fe9  call 0xE935700
0xbbc7ff2  call 0x5669AE0
0xbbc8019  call 0x78ED0
0xbbc8031  call qword ptr [0xF9A8C78]
0xbbc8038  call 0x75720
0xbbc803e  call 0x75720
0xbbc8044  call 0x75720
0xbbc804a  call 0x75B60
0xbbc8055  call 0x9BC830
0xbbc8060  call 0x75B60
0xbbc8066  call 0x75B60
0xbbc8092  call 0xEEC6D80
0xbbc80be  call 0xEEC6D80
0xbbc80ea  call 0xEEC6D80
0xbbc8116  call 0xEEC6D80
0xbbc8123  call 0x75720
0xbbc8129  call 0x75740
0xbbc813d  call 0x75740
0xbbc8143  call 0x75B60
0xbbc8149  call 0x75B60
0xbbc814f  call 0x75B60
0xbbc8155  call 0x75B60
0xbbc815b  call 0x75B60
0xbbc8161  call 0x75B60
0xbbc8167  call 0x75740
0xbbc816d  call 0x75740
0xbbc817a  call 0xE938CB0
0xbbc819d  call 0x79580
0xbbc81ec  call 0xE938CB0
0xbbc820f  call 0x79580
0xbbc8257  call 0x75B60
0xbbc825d  call 0x75B60
0xbbc8263  call 0x75B60
0xbbc8269  call 0x75B60
0xbbc8310  call 0x73150
0xbbc831c  call 0xE938D70
0xbbc83ce  call 0x73150
0xbbc83da  call 0xE938D70
```

First and last instructions of the range:

```text
0xbbc7675  movups xmm0,[rbp+0x7CC]
0xbbc83e6  jmp 0xBBBFDD3
```

## Struct Fields Touched
See sum output `fields` section — 595 field accesses across stack frame and global data. Key struct at rcx (arg0) has fields at +0x20, +0x24, +0x34, +0x38, +0x48, +0x58, +0x66, +0x78. Struct at rsi+0xA10 is a list head (next at +0x0, end at +0x8, capacity at +0x10?).

## Ownership / Threading
- Reads TLS at gs:[0x58] + index*8 → thread-local storage
- Uses allocator vtable at `data_1233e1a8` (vcall slot 1) for allocations
- Shared_ptr control block manipulation (lock dec/inc refcounts) — not thread-safe without atomic; original uses `lock` prefix
- Likely called from render thread (UI mesh capture)

## Version Anchors
- Minecraft Bedrock 1.26.62.01
- RVA 0xbbbfc50, size 0x879b
- Sigs.json symbol: (to be generated at milestone gate)

## Verification
- liftcheck must cover [0xbbbfc50, 0xbbc83eb) 100%
- Every call quoted verbatim in source/dossier
- All stack offsets asserted via static_assert in header
- Registry entry LIFT_FN(sub_bbbfc50, ...) present

## Open Questions
- [UNVERIFIED: 0xbbbfc66] Exact frame size from sub_e9e7970 return — is it constant 0x1468 or dynamic?
- [UNVERIFIED: 0xbbc4cae] Jump table 0xf440c28 case meanings — map to render pass enums
- [UNVERIFIED: 0xbbbfda8] TLS index at data_128767c8 — what thread data?
- [UNVERIFIED: 0xbbc15bb] UIMeshCapture vs UIStructureVolumeCapture dispatch condition
- [UNVERIFIED: 0xbbc3a50] Exact basic block start for chunk 4/5 boundary — needs CFG verification
- [UNVERIFIED: 0xbbc4670] Exact basic block start for chunk 5/6 boundary — needs CFG verification
- [UNVERIFIED: 0xbbc5e70] Exact basic block start for chunk 6/7 boundary — needs CFG verification
- [UNVERIFIED: 0xbbc7670] Exact basic block start for chunk 7/8 boundary — needs CFG verification## Chunk state (unit c04)

Live state passed to `native::helpers::sub_bbbfc50_chunk_c04_step` via `SubBbbfc50ChunkC04State` (see `src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.h`).
Registers live at chunk entry (TSV row 0xbbc3a50..0xbbc4670): rbx, rsi, rdi, r12, r13, r14, r15, rbp (frame base); stack[0x0..0x1478] live; xmm6,xmm7 saved. entryRcx/entryRdx are live only for the mid-chunk entry 0xbbc4000.
Frame offsets (rbp-relative) used by this chunk: 0xDF0..0xE08 (temp string), 0x270 (RenderString), 0x308..0x33A (key prefix), 0x670/0x678 (descriptor), 0x980..0x998 (insert payload), 0xDB0..0xDD8 (shared_ptr-like key), 0x12C0..0x12D0 (temporary 0x18-element vector), 0x1350..0x13B0 (iteration/span state), 0x1368/0x1388 (row count/base), 0x1380 (row limit), 0xDE0, 0xDE8.
Game-data RVAs (image-base relative): 0x12ADF410 (FNV hash), 0x12ADF418 (lock), 0x12ADF420, 0x12ADF428, 0x12ADF430, 0x12ADF438, 0x128767C8 (TLS index), 0x1233E1A8 (allocator).

## Reversed source (complete) - unit c04

Chunk range 0xbbc3a50..0xbbc4670 (part 5/8 of sub_bbbfc50). First instruction in function flow: 0xbbc3a51  mov rcx,rdi. Last: 0xbbc4666  mov qword ptr [rbp+0xE08],0x2F.

Block map (instruction ranges cited in src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp):
  0xbbc3a50..0xbbc3b55  build Color0 string, FNV-1a hash into 0x12ADF410, destroy string, release lock at 0x12ADF418, continue at 0xBBC319D
  0xbbc3b5a..0xbbc3bd9  read row count/base, walk 0xA10 list, sum element counts
  0xbbc3bdf..0xbbc3c81  preallocate 3 qwords/element, alloc via slot 1, release previous control block
  0xbbc3c81..0xbbc3e1f  walk node list, append {0, elem, node+0x28} to temp vector, grow when full
  0xbbc3e1f..0xbbc3f44  sort span, allocate final buffer, move contents (or empty span)
  0xbbc3f44..0xbbc3ff0  reset temp vector, alloc first 0x60 block, TLS guard, compute row limit, enter loop
  0xbbc4000..0xbbc4543  entry loop: per element record/object, build key, lookup/append in temp vector
  0xbbc4543..0xbbc4666  second TLS guard, walk rows (0x170 stride), on match build capture key and alloc 0x30 buffer

Calls in range (quoted verbatim in the .cpp #if 0 block):
  0xbbc3a5b  call 0x79580
  0xbbc3b44  call 0x73150
  0xbbc3b50  call 0xE938D70
  0xbbc3c15  call 0xA78940
  0xbbc3c47  call qword ptr [0xF99FFA0]
  0xbbc3c5d  call qword ptr [0xF99FFA0]
  0xbbc3d6a  call 0xA78940
  0xbbc3da4  call qword ptr [0xF99FFA0]
  0xbbc3dc2  call qword ptr [0xF99FFA0]
  0xbbc3df4  call 0xEEC6DE0
  0xbbc3e4c  call 0x5689800
  0xbbc3e86  call 0xA78940
  0xbbc3eb8  call qword ptr [0xF99FFA0]
  0xbbc3ece  call qword ptr [0xF99FFA0]
  0xbbc3eee  call 0xEEC6DE0
  0xbbc3f6c  call qword ptr [0xF99FFA0]
  0xbbc4000  call 0xE935700
  0xbbc4170  call 0xBC05AF0
  0xbbc4274  call 0x56BA620
  0xbbc4372  call 0x5698290
  0xbbc438c  call 0x5698290
  0xbbc4467  call qword ptr [0xF99FFA0]
  0xbbc44a0  call qword ptr [0xF99FFA0]
  0xbbc44b6  call 0x9BC830
  0xbbc44d9  call 0xEEC6DE0
  0xbbc450f  call 0xE935700
  0xbbc45bd  call 0xE935700
  0xbbc4641  call qword ptr [0xF99FFA0]
  0xbbc4666  mov qword ptr [rbp+0xE08],0x2F

## Chunk state (unit c06)
Unit U-EX7.bbbfc50.c06 -- sub_bbbfc50 chunk c06, range 0xbbc5e70..0xbbc7670 (part 7/8).
Static inline step function sub_bbbfc50_chunk_c06_step(SubBbbfc50ChunkC06State*); state lives in
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c06.h.
State: rbp, rbx, rsi, rdi, r12, r13, r14, r15, nextRva, startRva (offsets 0x00..0x48, size 0x50).
Frame: shared 0x14A8 rbp-based frame; all frame reads/writes via rbp+off. Highest touched slot [rbp+0x1478] (10th arg home, owned by chunk c00 driver).
startRva mid-chunk entries: 0xbbc621d/0xbbc622d/0xbbc623d/0xbbc624d (cold allocs), 0xbbc625d/0xbbc626b (rcx=r15 alloc), 0xbbc627c (rcx=[rbp+0xDE8] alloc), 0xbbc628e/0xbbc629e (rcx=r14 alloc), 0xbbc62ac (Color0 hash block), 0xbbc63da (main loop at rbp+0xDF0..0x1358).
nextRva leaves to neighbouring chunks: 0xBBC4000/0xBBC4005/0xBBC801E/0xBBC447A/0xBBC4568/0xBBC5180/0xBBC55FB/0xBBC572F/0xBBC59EC/0xBBC5B3D/0xBBC5B68/0xBBC5C8C/0xBBC5C9B/0xBBC6746/0xBBC69E0/0xBBC7F0D/0xBBC7F3C.
Calls in range target lift-set callees (sub_eec6de0, sub_e935700, sub_bb48140, sub_bc05720, sub_a78940, sub_e93b480, sub_eec6ec0, sub_56c0280, sub_5669ae0, sub_5689800, sub_655cea0) or boundary wrappers (sub_9bc830 b_alloc, sub_79580 b_string_assign, sub_73150 b_string_dtor, sub_e938cb0/e938d70 b_lock_acquire/b_lock_release).
Layout asserts: state size 0x50, field offsets 0x00..0x48, chunk span 0x1800.

## Reversed source (complete) - unit c06
The chunk body is in src/client/features/render/native/helpers/sub_bbbfc50_chunk_c06.cpp
(first line: // LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c06 0xbbc5e70..0xbbc7670;
// CHUNK 0xbbc5e70..0xbbc7670).
It translates instructions 0xbbc5e70..0xbbc7670 into C++ controlling the shared rbp frame:
string/control releases at [rbp+0xE58/E60/E78], [rbp+0xDF0/E00/E08], [rbp+0x678/690],
[rbp+0x348/360], [rbp+0x11E8/1200], [rbp+0x9E0/9A8], [rbp+0x980/998], [rbp+0x12E0/12F8],
[rbp+0x1278/1290], [rbp+0x1320/1338], [rbp+0xDB8] (shared_ptr release, first-dec gates second-dec
inside the first if), [rbp+0x278/290]; cold free blocks 0xbbc621d..0xbbc629e; Color0 FNV-1a hash
block 0xbbc62ac..0xbbc63d5 over string at rbp+0xDF0 using lock 0x12ADF438, storing hash to
0x12ADF430; main loop 0xbbc63da..0xbbc6b30 building the render object chain at rbp+0xDF0/0xE10
and the span at rbp+0x340/0x350 with shared_ptr retain/release (lock inc on [rax+8]/[rdx+8]/[rcx+8]),
virtual slot calls via *obj vtable (guard call qword ptr [0xF99FFA0] is not a real callee),
sub_bb48140/sub_bc05720/sub_bb66e20 helper calls, and sub_56c0280/sub_5669ae0 sub-object
construction; exits via leave()/nextRva to the next chunk or cold leaves.
All calls quoted verbatim; verify_oc clean; no stubs/TODO/UNVERIFIED/UNRESOLVED CALL.
LIFTCHECK OK 0xbbbfc50 0xbbc5e70..0xbbc7670.

## Chunk state (unit c00)

Chunk 1/8 of `sub_bbbfc50`, range `[0xbbbfc50, 0xbbc0f7a)`. [V]

Live registers at entry: rbx, rsi, rdi, r12, r13, r14, r15, rbp; xmm6 and xmm7 are saved by the prologue at [rbp+0x13C0]/[rbp+0x13D0]. All bytes of [rbp+0x0, rbp+0x1478] are live. [V]

State carrier: native::helpers::SubBbbfc50ChunkC00State (src/client/features/render/native/helpers/sub_bbbfc50_chunk_c00.h), 0x70 bytes.

| offset | field | meaning |
|---|---|---|
| 0x00 | rbp | frame base; frame offsets are rbp + constant |
| 0x08 | rbx | live rbx |
| 0x10 | rsi | live rsi |
| 0x18 | rdi | live rdi |
| 0x20 | r12 | live r12 (arg0 on entry) |
| 0x28 | r13 | live r13 |
| 0x30 | r14 | live r14 |
| 0x38 | r15 | live r15 |
| 0x40 | xmm6 | live xmm6 (16 bytes, two qwords) |
| 0x50 | xmm7 | saved xmm7 |
| 0x60 | nextRva | written on exit: the original jump target outside the chunk |
| 0x68 | startRva | in-range entry selector (0 = 0xbbbfc50) |

In-range entries: startRva == 0 selects 0xbbbfc50; kEntryLoopEntry = 0xbbbfe20 (from 0xbbc03f7  je 0xBBBFE20); kEntryBatchTail = 0xbbc03e0 (from 0xbbc03d7  jmp 0xBBC03F4 falls through to this entry); kEntryColdAlloc1 = 0xbbc0827 (from 0xbbc0821  je 0xBBC156E); kEntryColdAlloc2 = 0xbbc085a (from 0xbbc0854  je 0xBBC157C). [V]

Exit targets written to nextRva: 0xBBC15BB, 0xBBC81E5, 0xBBC2B4B, 0xBBC158C, 0xBBC815B, 0xBBC8066, 0xBBC8019, 0xBBC8044, 0xBBC156E, 0xBBC157C, 0xBBC801E, 0xBBC0F85, 0xBBC0F7A. [V]

## Reversed source (complete) - unit c00

Complete translation of chunk range 0xbbbfc50..0xbbc0f7a is in src/client/features/render/native/helpers/sub_bbbfc50_chunk_c00.cpp.
Every instruction in the range is inside a cited address range // 0xA..0xB beside the C++ statement it implements.
Every call is quoted verbatim as a plain line 0xRVA  call target inside the #if 0 ... #endif block at the top of the file.
First instruction: 0xbbbfc50  push rbp. Last instruction: 0xbbc0f74  call qword ptr [0xF99FFA0]. [V]

Prologue and frame setup: 0xbbbfc50..0xbbbfc7f (xmm saves, 0x13B8 cookie). Arg spill and init: 0xbbbfc8a..0xbbbfca2. Zero inits: 0xbbbfca9..0xbbbfcc5. Arg10 conditional copies: 0xbbbfccc..0xbbbfd3c. sub_bb66e20 call: 0xbbbfd43..0xbbbfd91. Arg7 flag gate: 0xbbbfd96..0xbbbfda8. Global counter vs TLS check: 0xbbbfdae..0xbbbfdcd. xmm6 zero, Pass cookie, loop indices: 0xbbbfdd3..0xbbbfe1e. Outer element loop: 0xbbbfe20..0xbbbfe84. List walk: 0xbbbfe90. Node fields and predicate: 0xbbbfe9c..0xbbbfebc. Node advance: 0xbbbfeb0. Predicate-null target and count: 0xbbbff1a..0xbbbffb0. Allocate via sub_a78940: 0xbbbffb1..0xbbbffd4. Release old control: 0xbbbffda..0xbbc002f. Cursor and end setup: 0xbbc0030..0xbbc005a. Empty list: 0xbbc0050..0xbbc006b. Gather walk: 0xbbc0090..0xbbc0167. Grow destination: 0xbbc0169..0xbbc0291. Sort batch: 0xbbc02a0..0xbbc037f. Re-allocate: 0xbbc02e9..0xbbc034a. Batch loop tail: 0xbbc0380..0xbbc03d0. Batch loop body entry: 0xbbc03e0..0xbbc042c. Destructor and key setup: 0xbbc03ef..0xbbc04f0. Grow again: 0xbbc0500..0xbbc050e. Release old control 2: 0xbbc0514..0xbbc055e. Copy strings: 0xbbc0560..0xbbc058e. Final field copies: 0xbbc0595..0xbbc06d0. Conditional block copy: 0xbbc06d8..0xbbc0766. String/D20 setup: 0xbbc076d..0xbbc0861. Allocator call: 0xbbc07d0..0xbbc087d. Null-terminate: 0xbbc087d. Large-block free: 0xbbc0882..0xbbc08de. Object staging: 0xbbc08e3..0xbbc094d. String fields: 0xbbc0955..0xbbc0b69. Local interface object: 0xbbc0b69..0xbbc0b98. String move: 0xbbc0b99..0xbbc0bf6. Arg copies into 0x370 object: 0xbbc0bf6..0xbbc0c86. Spill saved object: 0xbbc0c86..0xbbc0d51. Remaining field copies: 0xbbc0d51..0xbbc0e69. Conditional field copies: 0xbbc0e70..0xbbc0f0f. Final slot calls: 0xbbc0f16..0xbbc0f74. [V]

## Chunk state (unit c05)
Unit U-EX7.bbbfc50.c05 -- sub_bbbfc50 chunk c05, range 0xbbc4670..0xbbc5e70 (part 6/8).
Static inline step function sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State*); state lives in
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.h.
State: rbp, rbx, rsi, rdi, r12, r13, r14, r15, nextRva, startRva (offsets 0x00..0x48, size 0x50).
Frame: shared 0x14A8 rbp-based frame; all frame reads/writes via rbp+off. Highest touched slot [rbp+0x1478] (10th arg home, owned by chunk c00 driver).
startRva entries: 0xbbc4670 (default), 0xbbc4702, 0xbbc4720, plus locs 0xbbc4cc0,0xbbc4d61,0xbbc4d70,0xbbc4d8d,0xbbc4d8f,0xbbc4da0,0xbbc4da6,0xbbc4ea0,0xbbc4ea4,0xbbc4ef0,0xbbc4f16,0xbbc5180,0xbbc51b0,0xbbc5220,0xbbc52a0,0xbbc52c2,0xbbc531e,0xbbc5328,0xbbc533e,0xbbc53a0,0xbbc53a5,0xbbc540e,0xbbc5413,0xbbc5453,0xbbc5458,0xbbc5498,0xbbc549d,0xbbc54c3,0xbbc550f,0xbbc5514,0xbbc5558,0xbbc5576,0xbbc55c2,0xbbc55c7,0xbbc55fb,0xbbc569c,0xbbc572f,0xbbc59ec,0xbbc5a6c,0xbbc5aa9,0xbbc5ab4,0xbbc5b3d,0xbbc5b4e,0xbbc5b68,0xbbc5b6e,0xbbc5bd7,0xbbc5c8c,0xbbc5c9b,0xbbc5ca4,0xbbc5ca8,0xbbc5cd3,0xbbc5d10,0xbbc5d46,0xbbc5d60,0xbbc5d8e,0xbbc5da0,0xbbc5dcb,0xbbc5deb,0xbbc5e37,0xbbc5e59,0xbbc5e63.
nextRva exits to: 0xBBC45C2,0xBBC45BD,0xBBC45B3,0xBBC801E,0xBBC4654,0xBBC6199,0xBBC6168,0xBBC621D,0xBBC622D,0xBBC623D,0xBBC624D,0xBBC625D,0xBBC626B,0xBBC628E,0xBBC629E,0xBBC5220,0xBBC5DEB.
Calls in range target lift-set callees or boundary wrappers (sub_9bc830 b_alloc, sub_9d6d0 b_string_realloc, sub_2679a0 b_vector_push_back, sub_76a8a0, sub_73150 b_string_dtor, sub_79580 b_string_assign, sub_e938cb0/e938d70 b_lock_acquire/release, sub_e935700, sub_e9e7970, sub_eea6040 shared_ptr_release).
Layout asserts: state size 0x50, field offsets 0x00..0x48, chunk span 0x1800.

## Reversed source (complete) - unit c05
Range: 0xbbc4670..0xbbc5e70 (chunk 6 of 8, uimesh_capture_process).
First instruction: 0xbbc4670  add [rdi],cl
Last instruction: 0xbbc5e6d  mov r8,rsi
Covers: string literal setup for capture metadata, sub_5669cf0 call, MSVC large-block free path, main render state capture setup (matrix init, sub_e86b370, sub_bc02d20, sub_bc039a0, sub_bc04bb0, sub_bc054a0, sub_bc04620), shared_ptr release at 0xbbc4e40, vector/string management, UIBatchDrawSyncPoint task creation (sub_568ad40, sub_568c420, sub_568cb30, sub_5693a80, sub_56c9740, sub_130ee0, sub_5693a80), alloc via sub_9bc830 (b_alloc), string copies via sub_eec6de0/sub_eec6ec0, free via sub_e935700.
All calls in range: sub_5669cf0, sub_9bc830, sub_e86b370, sub_6760450, sub_56b8630, sub_bc02d20, sub_e869ff0, sub_bc039a0, sub_568ad40, sub_bc04bb0, sub_76a8a0, sub_bc054a0, sub_bc04620, sub_568c420, sub_568cb30, sub_5693a80, sub_9d6d0, sub_eec6de0, sub_e935700, sub_bc03cd0, sub_eec6ec0, sub_56c9740, sub_130ee0, sub_76a8a0, sub_eea6040 (xN, shared_ptr release via data_f99ffa0), sub_2679a0, sub_9bc830 (alloc).
Source: static inline step function in src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.cpp

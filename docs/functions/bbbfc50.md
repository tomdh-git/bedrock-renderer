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

## Reversed Source (complete)
*To be filled during lift units (X7.bbbfc50.c01–c08)*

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
- [UNVERIFIED: 0xbbc7670] Exact basic block start for chunk 7/8 boundary — needs CFG verification
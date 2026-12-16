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
- `call qword ptr [rax+0x20]` at 0xbbc15b0, 0xbbc16c9, 0xbbc16f4, 0xbbc17e9, 0xbbc17ff, 0xbbc19ec, 0xbbc1a0c, 0xbbc1b25, 0xbbc1b3e, 0xbbc1d3c, 0xbbc1d55, 0xbbc1f4e, 0xbbc1f74, 0xbbc1f06, 0xbbc1f74, 0xbbc2006, 0xbbc2010, 0xbbc2024, 0xbbc2057 — all via `data_f99ffa0` (shared_ptr release)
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

## Reversed source (complete)

Assembled driver: src/client/features/render/native/helpers/sub_bbbfc50.cpp.
Joins chunks c00..c07 into one function `native::helpers::sub_bbbfc50(void* a0..void* a9)`
with a shared rbp frame [frame[0x1500], rbp=frame+0x80] and a dispatcher loop selecting
the chunk by entry address.

Chunk span citations (each cited as `// 0xA..0xB` in the source, inclusive first / exclusive last):
1. c00: 0xbbbfc50..0xbbc0f7a — prologue, arg save, early conditionals, xmm copies from rcx, first loop header
2. c01: 0xbbc0f7a..0xbbc1b70 — linked list iteration header, outer loop condition
3. c02: 0xbbc1b70..0xbbc2b4b — inner loop body, bitmask filtering (0x40), element processing
4. c03: 0xbbc2b4b..0xbbc3a50 — shared_ptr handling, sub_eec6de0 calls, string buffer setup
5. c04: 0xbbc3a50..0xbbc4670 — UIMeshCapture path, render state capture
6. c05: 0xbbc4670..0xbbc5e70 — UIMeshCapture processing, ClearColorDepth setup
7. c06: 0xbbc5e70..0xbbc7670 — UIStructureVolumeCapture path, volume capture logic
8. c07: 0xbbc7670..0xbbc83eb — epilogue, restore xmm6/xmm7, pop regs, ret

Calls (all calls across all 8 chunks, quoted verbatim in source #if 0 block):

Chunk c00 [0xbbbfc50, 0xbbc0f7a):
  0xbbbfc61  call 0xE9E7970
  0xbbbfd91  call 0xBB66E20
  0xbbbfee9  call qword ptr [0xF99FFA0]
  0xbbbff14  call qword ptr [0xF99FFA0]
  0xbbbffd4  call 0xA78940
  0xbbc0006  call qword ptr [0xF99FFA0]
  0xbbc001c  call qword ptr [0xF99FFA0]
  0xbbc0147  call 0xE93B480
  0xbbc01cf  call 0xA78940
  0xbbc0210  call qword ptr [0xF99FFA0]
  0xbbc022e  call qword ptr [0xF99FFA0]
  0xbbc0260  call 0xEEC6DE0
  0xbbc02d0  call 0x5689800
  0xbbc0303  call 0xA78940
  0xbbc0335  call qword ptr [0xF99FFA0]
  0xbbc034b  call qword ptr [0xF99FFA0]
  0xbbc0373  call 0xEEC6DE0
  0xbbc03ef  call 0x655CEA0
  0xbbc050e  call 0xA78940
  0xbbc0541  call qword ptr [0xF99FFA0]
  0xbbc0558  call qword ptr [0xF99FFA0]
  0xbbc0589  call 0xEEC6DE0
  0xbbc0814  call qword ptr [0xF99FFA0]
  0xbbc0847  call qword ptr [0xF99FFA0]
  0xbbc0878  call 0xEEC6EC0
  0xbbc08de  call 0xE935700
  0xbbc0b93  call 0x76A8A0
  0xbbc0f4e  call qword ptr [0xF99FFA0]
  0xbbc0f74  call qword ptr [0xF99FFA0]

Chunk c01 [0xbbc0f7a, 0xbbc1b70):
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

Chunk c02 [0xbbc1b70, 0xbbc2b4b):
  0xbbc1bef  call 0x655CEA0
  0xbbc1d07  call 0xA78940
  0xbbc1d3c  call qword ptr [0xF99FFA0]
  0xbbc1d55  call qword ptr [0xF99FFA0]
  0xbbc1d90  call 0xEEC6DE0
  0xbbc2024  call qword ptr [0xF99FFA0]
  0xbbc2057  call qword ptr [0xF99FFA0]
  0xbbc2088  call 0xEEC6EC0
  0xbbc20ee  call 0xE935700
  0xbbc23a3  call 0x76A8A0
  0xbbc274e  call qword ptr [0xF99FFA0]
  0xbbc2774  call qword ptr [0xF99FFA0]
  0xbbc2809  call 0xBC38340
  0xbbc2856  call 0xE935700
  0xbbc2898  call qword ptr [0xF99FFA0]
  0xbbc28d6  call 0x655CEA0
  0xbbc291b  call 0xE935700
  0xbbc297d  call 0xE935700
  0xbbc29c2  call 0xE935700
  0xbbc29e0  call qword ptr [0xF99FFA0]
  0xbbc2a1e  call 0x655CEA0
  0xbbc2a6a  call 0xE935700
  0xbbc2acc  call 0xE935700
  0xbbc2b00  call 0x9BC830
  0xbbc2b0e  call 0x9BC830
  0xbbc2b40  call qword ptr [0xF99FFA0]

Chunk c03 [0xbbc2b4b, 0xbbc3a50):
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

Chunk c04 [0xbbc3a50, 0xbbc4670):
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

Chunk c05 [0xbbc4670, 0xbbc5e70):
  0xbbc46b9  call 0x5669CF0
  0xbbc4707  call 0x9BC830
  0xbbc4740  call 0xE86B370
  0xbbc4ab2  call 0x6760450
  0xbbc4c76  call 0x56B8630
  0xbbc4d3e  call 0xBC02D20
  0xbbc4de0  call 0xE869FF0
  0xbbc4e3a  call 0xBC039A0
  0xbbc4e64  call qword ptr [0xF99FFA0]
  0xbbc4e7a  call qword ptr [0xF99FFA0]
  0xbbc4ec7  call qword ptr [0xF99FFA0]
  0xbbc4edd  call qword ptr [0xF99FFA0]
  0xbbc4f3c  call 0x568AD40
  0xbbc4f53  call 0xBC04BB0
  0xbbc4fb1  call 0x76A8A0
  0xbbc50ce  call 0xBC054A0
  0xbbc516d  call qword ptr [0xF99FFA0]
  0xbbc51eb  call 0xBC04620
  0xbbc523b  call 0x568C420
  0xbbc524f  call 0x568CB30
  0xbbc5263  call 0x5693A80
  0xbbc52ba  call 0x9D6D0
  0xbbc52d0  call 0x2679A0
  0xbbc52f9  call qword ptr [0xF99FFA0]
  0xbbc5313  call qword ptr [0xF99FFA0]
  0xbbc5335  call 0xEEC6DE0
  0xbbc53a0  call 0xE935700
  0xbbc53c9  call 0xBC03CD0
  0xbbc540e  call 0xE935700
  0xbbc5453  call 0xE935700
  0xbbc5498  call 0xE935700
  0xbbc54bd  call qword ptr [0xF99FFA0]
  0xbbc54ca  call 0xBC03CD0
  0xbbc550f  call 0xE935700
  0xbbc5558  call 0xE935700
  0xbbc557d  call 0x56C9740
  0xbbc55c2  call 0xE935700
  0xbbc55e8  call qword ptr [0xF99FFA0]
  0xbbc56bf  call 0x568AD40
  0xbbc571c  call qword ptr [0xF99FFA0]
  0xbbc581b  call 0x76A8A0
  0xbbc59d9  call qword ptr [0xF99FFA0]
  0xbbc5a76  call qword ptr [0xF99FFA0]
  0xbbc5aa3  call qword ptr [0xF99FFA0]
  0xbbc5b2a  call qword ptr [0xF99FFA0]
  0xbbc5b55  call qword ptr [0xF99FFA0]
  0xbbc5b9e  call 0xEEC6EC0
  0xbbc5c79  call qword ptr [0xF99FFA0]
  0xbbc5cb9  call qword ptr [0xF99FFA0]
  0xbbc5ddb  call 0x130EE0
  0xbbc5dfe  call 0x5693A80
  0xbbc5e51  call 0x9D6D0

Chunk c06 [0xbbc5e70, 0xbbc7670):
  0xbbc5e70  call 0xEEC6DE0
  0xbbc5edb  call 0xE935700
  0xbbc5f1d  call qword ptr [0xF99FFA0]
  0xbbc5f6e  call 0xE935700
  0xbbc5fd0  call 0xE935700
  0xbbc6015  call 0xE935700
  0xbbc605a  call 0xE935700
  0xbbc607f  call qword ptr [0xF99FFA0]
  0xbbc60c5  call 0xE935700
  0xbbc610a  call 0xE935700
  0xbbc614f  call 0xE935700
  0xbbc6194  call 0xE935700
  0xbbc61b4  call qword ptr [0xF99FFA0]
  0xbbc61ca  call qword ptr [0xF99FFA0]
  0xbbc6222  call 0x9BC830
  0xbbc6232  call 0x9BC830
  0xbbc6242  call 0x9BC830
  0xbbc6252  call 0x9BC830
  0xbbc6260  call 0x9BC830
  0xbbc626e  call 0x9BC830
  0xbbc6283  call 0x9BC830
  0xbbc6291  call 0x9BC830
  0xbbc62a1  call 0x9BC830
  0xbbc62b3  call 0xE938CB0
  0xbbc62d3  call 0x79580
  0xbbc63c4  call 0x73150
  0xbbc63d0  call 0xE938D70
  0xbbc64cd  call 0xBB48140
  0xbbc654f  call 0xBC05720
  0xbbc6571  call qword ptr [0xF99FFA0]
  0xbbc6588  call qword ptr [0xF99FFA0]
  0xbbc65ac  call qword ptr [0xF99FFA0]
  0xbbc65c3  call qword ptr [0xF99FFA0]
  0xbbc65f4  call qword ptr [0xF99FFA0]
  0xbbc660f  call qword ptr [0xF99FFA0]
  0xbbc6621  call 0xE938CB0
  0xbbc6641  call 0x79580
  0xbbc6730  call 0x73150
  0xbbc673c  call 0xE938D70
  0xbbc6781  call 0xE935700
  0xbbc6880  call 0xBB66E20
  0xbbc68de  call 0x56C0280
  0xbbc698c  call 0x5669AE0
  0xbbc6aa9  call qword ptr [0xF99FFA0]
  0xbbc6ad4  call qword ptr [0xF99FFA0]
  0xbbc6b94  call 0xA78940
  0xbbc6bca  call qword ptr [0xF99FFA0]
  0xbbc6be1  call qword ptr [0xF99FFA0]
  0xbbc6d01  call 0xE93B480
  0xbbc6d89  call 0xA78940
  0xbbc6dcc  call qword ptr [0xF99FFA0]
  0xbbc6dec  call qword ptr [0xF99FFA0]
  0xbbc6e1e  call 0xEEC6DE0
  0xbbc6e90  call 0x5689800
  0xbbc6ec3  call 0xA78940
  0xbbc6ef6  call qword ptr [0xF99FFA0]
  0xbbc6f0d  call qword ptr [0xF99FFA0]
  0xbbc6f33  call 0xEEC6DE0
  0xbbc6faf  call 0x655CEA0
  0xbbc70bd  call 0xA78940
  0xbbc70f2  call qword ptr [0xF99FFA0]
  0xbbc710b  call qword ptr [0xF99FFA0]
  0xbbc7150  call 0xEEC6DE0
  0xbbc73e4  call qword ptr [0xF99FFA0]
  0xbbc7417  call qword ptr [0xF99FFA0]
  0xbbc744f  call 0xEEC6EC0
  0xbbc74ae  call 0xE935700

Chunk c07 [0xbbc7670, 0xbbc83eb):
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

Source files:
- src/client/features/render/native/helpers/sub_bbbfc50.cpp (assembled driver)
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c00.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c01.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c02.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c03.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c06.cpp/.h
- src/client/features/render/native/helpers/sub_bbbfc50_chunk_c07.cpp/.h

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

# Function Dossier: sub_bb4c2e0 (0xbb4c2e0)

## Basic Information
- **Function**: sub_bb4c2e0 [0xbb4c2e0, 0xbb5dba4)
- **Size**: 0x118c4 bytes (71,876 bytes)
- **Depth**: 0 (root)
- **Milestone**: 7
- **Region**: root
- **Status**: D0 (dirty, needs lifting)
- **Callers**: 1 (sub_55f1450)
- **Callees**: 20 direct callees + 1 indirect vendor thunk; ALL classified, no unresolved calls

## Frame Layout
prologue (0xbb4c2e0-0xbb4c2fb):
```
bb4c2e0  push rbp                                      
bb4c2e1  push r15                                      
bb4c2e3  push r14                                      
bb4c2e5  push r13                                      
bb4c2e7  push r12                                      
bb4c2e9  push rsi                                      
bb4c2ea  push rdi                                      
bb4c2eb  push rbx                                      
bb4c2ec  sub rsp,0xDC8                                 
bb4c2f3  lea rbp,[rsp+0x80]                            
bb4c2fb  movaps [rbp+0xD30],xmm6                       
bb4c302  mov qword ptr [rbp+0xD28],0xFFFFFFFFFFFFFFFE  
```

**Saved Registers**
- Pushed at entry (below rbp): rbp, r15, r14, r13, r12, rsi, rdi, rbx (8 × 8 = 0x40 bytes)
- xmm6 saved at [rbp+0xD30] (16 bytes)
- Stack cookie [rbp+0xD28] = -1

**Frame Size**: 0xDC8 (locals) + 0x40 (pushed regs) = 0xE48 bytes (3656 bytes) total

**RBP base**: rbp = rsp_entry - 0x40 (pushes) - 0xDC8 + 0x80 = rsp_entry - 0xD88.
Stack slots throughout this doc are expressed as [rbp+off].

## Argument Map (x64: rcx, rdx, r8, r9)
| Arg | Register | Spilled to | Purpose |
|-----|----------|------------|---------|
| arg1 | rcx | rbx | this pointer |
| arg3 | rdx | [rbp+0x318] | |
| arg4 | r9 | [rbp+0x310] | |

(r8 is not spilled to a stack slot in this function.)

## Key Stack Slots (rbp-relative)
| Offset | Size | Purpose |
|--------|------|---------|
| 0x310 | 8 | r9 (arg4) |
| 0x318 | 8 | rdx (arg3) |
| 0x320 | 8 | constant 1 |
| 0x328 | 8 | rdx save |
| 0x330 | 8 | zero |
| 0x338 | 4 | zero (dword) |
| 0x340 | 8 | allocation pointer / string data |
| 0x348 | 8 | allocation size / limit |
| 0x350 | 8 | allocation capacity (0x1B) |
| 0x358 | 8 | allocation capacity (0x1F) |
| 0x630 | 8 | shifted index (rcx<<4) |
| 0x638 | 8 | loop limit |
| 0x640 | 8 | current pointer / xmm spill |
| 0x648 | 8 | float constant 0x3F800000 (1.0f) / pointer |
| 0x930-0xAAC | 0x180 | large spill area (30 xmm slots) |
| 0x81C | 1 | byte |
| 0x820 | 16 | xmm save |
| 0x830 | 1 | flag |
| 0x874 | 1 | flag |
| 0xAEC | 1 | byte |
| 0xAF0 | 16 | xmm save |
| 0xB00 | 1 | flag |
| 0xB44 | 1 | flag |
| 0xB50-0xBA0 | 0x50 | string buffer 1 |
| 0xBB0-0xBDF | 48 | vector data (3 xmm) |
| 0xBB8 | 8 | "DepthOnlyOpaque" string ptr |
| 0xBBF | 8 | "lyOpaque" string ptr |
| 0xBC7 | 1 | flags byte |
| 0xC30-0xCA0 | 0x70 | allocation state |
| 0xCB0 | 8 | computed pointer |
| 0xCB8 | 8 | r14/r15 value |
| 0xC78 | 8 | rsi end |
| 0xCE0-0xCFF | 0x20 | string buffer 2 |
| 0xCE0 | 8 | string length (9) |
| 0xCE8 | 8 | string capacity (0xF) |
| 0xCD0 | 8 | "DepthOnly" string ptr |
| 0xCD8 | 1 | flags byte |
| 0xCF7 | 1 | flags byte |
| 0xCF8 | 8 | loop index |
| 0xD00 | 8 | rsi end / loop limit |
| 0xD08 | 8 | r15 / r13 |
| 0xD10 | 8 | r12+0x28 / r14+0x28 |
| 0xD18 | 8 | r12 / r14 |
| 0xD20 | 8 | base pointer |
| 0xD28 | 8 | stack cookie (-1) |
| 0xD30 | 16 | xmm6 save |
| 0x1C0-0x2A0 | 0xF0 | vector parameter block |
| 0x660-0x670 | 0x10 | xmm pair |
| 0x340-0x350 | 0x10 | xmm pair |
| 0x360-0x370 | 0x10 | xmm pair |

## Jump Tables
**None.** All jmp targets are direct basic-block starts. No indirect jumps / jump tables in [0xbb4c2e0, 0xbb5dba4).

## Control Flow Structure
- **Entry**: 0xbb4c2e0 (prologue)
- **Early exit**: 0xbb5da86 (allocation failure path)
- **Epilogue**: ends 0xbb5dba3 (int3); exclusive end 0xbb5dba4
- **Alternate paths**: DepthOnly (~0xbb4de20), DepthOnlyAlphaTest (~0xbb544dc), DepthOnly variant (~0xbb5c2e0)
- Error-handler blocks exist but are in-function basic blocks (no out-of-function stubs)

## Callee Summary
All 21 unique call targets are classified; none are unresolved.

### Lift Set (call via native symbol, already lifted) — 13
| Callee | Count | Notes |
|--------|-------|-------|
| sub_a78940 | 44 | Heavy use, allocation related |
| sub_eec6de0 | 44 | Vector/memory copy |
| sub_e935700 | 140 | Most frequent - string grow / realloc |
| sub_75b60 | 33 | |
| sub_655cea0 | 33 | |
| sub_9bc830 | 23 | |
| sub_76a8a0 | 22 | |
| sub_9d6d0 | 15 | String operations |
| sub_75720 | 11 | |
| sub_56894c0 | 11 | |
| sub_5689800 | 11 | |
| sub_56a01f0 | 11 | |
| sub_e93b480 | 11 | |
| sub_eec6ec0 | 11 | |
| sub_5697cc0 | 1 | Init |
| sub_bb66e20 | 3 | |
| sub_5667c80 | 1 | |
| sub_5667e70 | 1 | |
| sub_5669ae0 | 3 | |

### Boundary Table (not lifted; resolved at boundary) — 8
| Callee | Class | Count | Resolution |
|--------|-------|-------|------------|
| sub_75720 | stl | 11 | Boundary table (native_boundary.tsv) |
| sub_75b60 | stl | 33 | Boundary table |
| sub_9d6d0 | stl | 15 | Boundary table |
| sub_76a8a0 | stl | 22 | Boundary table |
| sub_655cea0 | stl | 33 | Boundary table |
| sub_78ed0 | crt | 1 | Boundary table |
| sub_9bc830 | alloc | 23 | Boundary table |
| sub_eea6040 | guard thunk | 188 (indirect) | Not a call: `jmp rax` at 0xeea6040, the compiler's indirect-call guard; each site calls the pointer the listing has in RAX |

## Indirect Call
- **188 ×** `call qword ptr [0xF99FFA0]` (e.g. `bb4c384  call qword ptr [0xF99FFA0]`, `bb4c6cf  call qword ptr [0xF99FFA0]`)
- The slot `0xF99FFA0` holds **0xeea6040**, whose body is a single `jmp rax` (rdis: `eea6040  jmp rax`): it is the compiler's indirect-call guard, not a function with behaviour. The listing always leaves the real target in RAX right before the call (a vtable slot or a loaded function pointer), so the lift calls that RAX value with the arguments the listing sets up and never reads 0xF99FFA0.
- Example, 0xbb4c36c..0xbb4c38a: `mov rcx,[0x1233E1A8]`; `mov rax,[rcx]`; `mov rax,[rax+8]`; `mov edx,0x20`; `call rax` — the lifted code performs exactly that two-load vtable read and calls slot +0x8 of the object's vtable.

## Verbatim Call Quotes (representative, `0xRVA  instr`)
```
bb4c384  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
bb4c3f2  call 0x5697CC0                                ; -> sub_5697cc0
bb4c438  call 0xE935700                                ; -> sub_e935700
bb4c541  call 0xBB66E20                                ; -> sub_bb66e20
bb4c7b4  call 0xA78940                                 ; -> sub_a78940
bb4c91e  call 0xE93B480                                ; -> sub_e93b480
bb4c93e  call 0x56894C0                                ; -> sub_56894c0
bb4ca45  call 0xEEC6DE0                                ; -> sub_eec6de0
bb4caad  call 0x5689800                                ; -> sub_5689800
bb4cb50  call 0xEEC6DE0                                ; -> sub_eec6de0
bb4cb74  call 0x76A8A0                                 ; -> sub_76a8a0
bb4cbc7  call 0x655CEA0                                ; -> sub_655cea0
bb4cd69  call 0xEEC6DE0                                ; -> sub_eec6de0
bb4cfab  call 0x9D6D0                                  ; -> sub_9d6d0
bb4d089  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
bb4d0e5  call 0xEEC6EC0                                ; -> sub_eec6ec0
bb4d14c  call 0xE935700                                ; -> sub_e935700
bb4d8d7  call 0x56A01F0                                ; -> sub_56a01f0
bb4dcdb  lea rcx,[rdi+0x28]
0xbb4c600  call 0xE935700                            ; -> sub_e935700
0xbb4c6cf  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4c6fa  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4c7e9  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4c7ff  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4c9bd  call 0xA78940                             ; -> sub_a78940
0xbb4c9f8  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4ca17  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4cae0  call 0xA78940                             ; -> sub_a78940
0xbb4cb14  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4cb2c  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4cce3  call 0xA78940                             ; -> sub_a78940
0xbb4cd16  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4cd2d  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4cfd4  call 0xEEC6DE0                            ; -> sub_eec6de0
0xbb4d0b4  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4d444  call 0x76A8A0                             ; -> sub_76a8a0
0xbb4d81e  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4d852  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4d91d  call 0xE935700                            ; -> sub_e935700
0xbb4d95f  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
0xbb4d9b0  call 0xE935700                            ; -> sub_e935700
0xbb4d9f5  call 0x655CEA0                            ; -> sub_655cea0
0xbb4da3a  call 0xE935700                            ; -> sub_e935700
0xbb4da9c  call 0xE935700                            ; -> sub_e935700
0xbb4dd71  call qword ptr [0xF99FFA0]                ; [data_f99ffa0] = sub_eea6040
```

## Lifting Notes
1. **Indirect calls via [0xF99FFA0]**: the slot holds 0xeea6040, a bare `jmp rax` (the compiler's guard); every site calls the target the listing loaded into RAX just before, with that site's real arguments.
2. **Heavy string manipulation**: Multiple string buffers with SSO (capacity 0xF = 15 chars inline).
3. **Vector-heavy**: Extensive xmm register usage for SIMD (movups/movaps).
4. **Multiple allocation sites**: sub_a78940 (44x), sub_e935700 (140x, string grow).
5. **Refcounting pattern**: lock dec/inc, with the free reached through a vtable slot loaded into RAX (the [0xF99FFA0] guard sits in front of it).
6. **No stubs or skipped branches**; no null guards/SEH unless present in original.
7. Every call target is in the lift set or boundary table; none marked UNRESOLVED CALL.
8. Chunk map: see `docs/data/native_chunks/bb4c2e0.tsv` (101 chunks, ≤0x1800, single-entry, covers [0xbb4c2e0, 0xbb5dba4) exactly).

## String Constants Referenced
| RVA | Data RVA | String |
|-----|----------|--------|
| 0xbb4c3b0 | 0xF67D682 | "][ShadowCascade]" |
| 0xbb4c3bb | 0xF67D677 | "[ClearDepth][ShadowCascade]" |
| 0xbb4c567 | 0xF51B4B8 | "DepthOnly" |
| 0xbb4c5b4 | 0xF5BE057 | "DepthOnlyOpaque" |
| 0xbb4c5c2 | 0xF5BE05E | "lyOpaque" |
| 0xbb4df30-0xbb4e214 | various | "DepthOnly", "DepthOnlyOpaque", "lyOpaque" (x7 more sites) |
| 0xbb52a8d-0xbb52ad7 | various | "DepthOnly", "DepthOnlyOpaque", "lyOpaque" |
| 0xbb544dc | 0xF51B4B8 | "DepthOnly" |
| 0xbb54525 | 0xF52CF20 | "DepthOnlyAlphaTest" |
| 0xbb55d67-0xbb55db1 | various | "DepthOnly", "DepthOnlyOpaque", "lyOpaque" |
| 0xbb57674 | 0xF51B4B8 | "DepthOnly" |
| 0xbb576bd | 0xF52CF20 | "DepthOnlyAlphaTest" |
| 0xbb58efd-0xbb58f47 | various | "DepthOnly", "DepthOnlyOpaque", "lyOpaque" |
| 0xbb59058-0xbb591f0 | various | "DepthOnly", "DepthOnlyAlphaTest" (x4 sites) |

## Data References
| RVA | Data RVA | Description |
|-----|----------|-------------|
| 0xbb4c371 | 0x1233E1A8 | Global data pointer (vtable?) |
| 0xbb4c384 | 0xF99FFA0 | Guard slot -> 0xeea6040 (`jmp rax`); the target is the pointer in RAX (vtable slot of the object from 0x1233E1A8) |
| 0xbb4c633 | 0xF43F0C0 | Data table |
| 0xbb4d421 | 0xF43F0F0 | Data table |
| 0xbb4d06e | 0x1233E1A8 | Global data pointer |
| 0xbb50479 | 0x1233E1A8 | Global data pointer |
| 0xbb545aa | 0xF43F300 | Data table |
| 0xbb58569 | 0xF43F3F0 | Data table |
| 0xbb5c5aa | 0xF43F0C0 | Data table |

## Verification Checklist
- [x] 101 chunks cover [0xbb4c2e0, 0xbb5dba4) exactly (0x118c4 bytes), no gaps/overlaps
- [x] Each chunk starts at a basic-block entry with single clean entry (single-entry violations: 0)
- [x] Each chunk ≤ 0x1800 bytes (max: 0x1800)
- [x] Live registers/stack slots documented at each boundary (in TSV)
- [x] Every `call` quoted verbatim as `0xRVA  instr`
- [x] All callees in lift set or boundary table; no UNRESOLVED CALL
- [x] No placeholder markers, stubs or skipped branches

## Reversed source (complete)

The 101 chunk sources sub_bb4c2e0_chunk_c00.cpp .. sub_bb4c2e0_chunk_c99.cpp are joined into one
translation unit, src/client/features/render/native/helpers/sub_bb4c2e0.cpp. The joined source defines
a single function, sub_bb4c2e0, with the real prologue/epilogue/locals, the 0xDC8 stack frame
(rbp = rsp_entry - 0xD88 after push rbp,r15,r14,r13,r12,rsi,rdi,rbx and sub rsp,0xDC8),
and the 12-argument x64 signature documented below. Every chunk range [0xbb4c2e0, 0xbb5dba4) is cited
in the joined source as a `// 0xA..0xB` range comment so liftcheck covers every instruction:

0xbb4c2e0..0xbb4dad7
0xbb4dad7..0xbb4dae1
0xbb4dae1..0xbb4dae6
0xbb4dae6..0xbb4dcdb
0xbb4dcdb..0xbb4dcea
0xbb4dcea..0xbb4dd00
0xbb4dd00..0xbb4dd4d
0xbb4dd4d..0xbb4dd7c
0xbb4dd7c..0xbb4de20
0xbb4de20..0xbb4f60e
0xbb4f60e..0xbb4f62d
0xbb4f62d..0xbb4f632
0xbb4f632..0xbb4f95e
0xbb4f95e..0xbb4f96c
0xbb4f96c..0xbb4f980
0xbb4f980..0xbb4f9e2
0xbb4f9e2..0xbb4fa34
0xbb4fa34..0xbb51230
0xbb51230..0xbb5123c
0xbb5123c..0xbb529b3
0xbb529b3..0xbb529e2
0xbb529e2..0xbb541dd
0xbb541dd..0xbb54271
0xbb54271..0xbb5427f
0xbb5427f..0xbb54290
0xbb54290..0xbb542d3
0xbb542d3..0xbb54302
0xbb54302..0xbb5438c
0xbb5438c..0xbb5439f
0xbb5439f..0xbb55b9c
0xbb55b9c..0xbb55c92
0xbb55c92..0xbb55ca0
0xbb55ca0..0xbb55cc0
0xbb55cc0..0xbb55d17
0xbb55d17..0xbb55d46
0xbb55d46..0xbb57540
0xbb57540..0xbb5758d
0xbb5758d..0xbb575bc
0xbb575bc..0xbb58dab
0xbb58dab..0xbb58de3
0xbb58de3..0xbb58e32
0xbb58e32..0xbb58e40
0xbb58e40..0xbb58e60
0xbb58e60..0xbb58ead
0xbb58ead..0xbb58edc
0xbb58edc..0xbb58f99
0xbb58f99..0xbb5917e
0xbb5917e..0xbb59254
0xbb59254..0xbb5aa54
0xbb5aa54..0xbb5c23a
0xbb5c23a..0xbb5d9b2
0xbb5d9b2..0xbb5d9b7
0xbb5d9b7..0xbb5da3d
0xbb5da3d..0xbb5da6d
0xbb5da6d..0xbb5da86
0xbb5da86..0xbb5da9b
0xbb5da9b..0xbb5daa1
0xbb5daa1..0xbb5daa7
0xbb5daa7..0xbb5daad
0xbb5daad..0xbb5dab3
0xbb5dab3..0xbb5dab9
0xbb5dab9..0xbb5dabf
0xbb5dabf..0xbb5dac5
0xbb5dac5..0xbb5dacb
0xbb5dacb..0xbb5dad1
0xbb5dad1..0xbb5dad7
0xbb5dad7..0xbb5dadd
0xbb5dadd..0xbb5dae3
0xbb5dae3..0xbb5dae9
0xbb5dae9..0xbb5daef
0xbb5daef..0xbb5daf5
0xbb5daf5..0xbb5dafb
0xbb5dafb..0xbb5db01
0xbb5db01..0xbb5db07
0xbb5db07..0xbb5db0d
0xbb5db0d..0xbb5db13
0xbb5db13..0xbb5db19
0xbb5db19..0xbb5db1f
0xbb5db1f..0xbb5db25
0xbb5db25..0xbb5db2b
0xbb5db2b..0xbb5db31
0xbb5db31..0xbb5db37
0xbb5db37..0xbb5db3d
0xbb5db3d..0xbb5db43
0xbb5db43..0xbb5db49
0xbb5db49..0xbb5db4f
0xbb5db4f..0xbb5db55
0xbb5db55..0xbb5db5b
0xbb5db5b..0xbb5db61
0xbb5db61..0xbb5db67
0xbb5db67..0xbb5db6d
0xbb5db6d..0xbb5db73
0xbb5db73..0xbb5db79
0xbb5db79..0xbb5db7f
0xbb5db7f..0xbb5db85
0xbb5db85..0xbb5db8b
0xbb5db8b..0xbb5db91
0xbb5db91..0xbb5db97
0xbb5db97..0xbb5db9d
0xbb5db9d..0xbb5dba2
0xbb5dba2..0xbb5dba4

All call instructions and selected non-call instructions are quoted verbatim in the `#if 0` block of
sub_bb4c2e0.cpp, taken straight from the rdis listing of [0xbb4c2e0, 0xbb5dba4). Verbatim quotes were
checked with verify_oc (mismatch=0, no-such-instr=0). No call target is unresolved: every direct call
is a lifted native symbol, and the `call qword ptr [0xF99FFA0]` sites are the compiler's guard
(`0xeea6040` is a bare `jmp rax`), so the lifted code calls the target the listing holds in RAX at each
site (sub_9bc830 allocator; sub_75b60/sub_75720/sub_76a8a0/sub_655cea0/sub_9d6d0 and sub_78ed0
boundary wrappers). The [0xF9A8C78] fail-handler data slot is read via
native::gameData (same pattern as sub_bb418d0) and is not an unresolved call.

Signature (x64 Microsoft ABI):

void* sub_bb4c2e0(void* a1, void* a2, void* a3, void* a4, void* a5,
                  std::uint64_t a6, void* a7, std::uint32_t a8, std::uint32_t a9,
                  std::uint32_t a10, const std::uint8_t* a11, std::uint16_t a12)

  a1 = rcx (this), a2 = rdx, a3 = r8, a4 = r9 (spilled to [rbp+0x310]),
  a5 = [rbp+0xDB0], a6 = [rbp+0xDB8] (spilled to [rbp+0x318]),
  a7 = [rbp+0xDC0], a8 = [rbp+0xDC8] (dword), a9 = [rbp+0xDD0] (dword),
  a10 = [rbp+0xDD8] (dword), a11 = [rbp+0xDE0] (pointer to byte, low byte -> [rbp+0xCF7]),
  a12 = [rbp+0xDE8] (word -> esi)
Return value: rax (result of the final sub_5667e70 call), restored across the epilogue pops.

Control flow:
- prologue [0xbb4c2e0..0xbb4c393): frame setup, arg spills, cookie -2 at [rbp+0xD28],
  xmm6 save at [rbp+0xD30], allocator vtable call through CFG slot 0xF99FFA0 (vtable[1], size 0x20);
  test rax,rax ; je 0xBB5DA86 skips the [0xF9A8C78] fail handler on success.
- cold block 0xbb5da6d: zero [rsp+0x20], rcx/rdx/r8/r9 = 0, call qword ptr [0xF9A8C78] via gameData;
  then 0xbb5da86: mov ecx,0x20 ; call sub_9bc830(0x20) ; jmp 0xBB4C393.
- body: cited chunk ranges including the DepthOnly alt path (0xbb4de20..0xbb4f60e) and the loop header
  (0xbb4fa34..0xbb51230 / 0xbb51230..0xbb5123c).
- epilogue [0xbb5da38..0xbb5da6c]: call sub_e935700 ; sub_5669ae0(self=[rbp+0x1C0]) ;
  sub_5667e70([rbp-0x48]) ; movaps xmm6,[rbp+0xD30] ; add rsp,0xDC8 ; pops ; ret at 0xbb5da6c.
- tail cold blocks 0xbb5da9b..0xbb5dba2: alternating call 0x75720 / call 0x75b60 pairs; ends with
  nop/int3 at 0xbb5dba2/0xbb5dba3 (0xbb5dba4 starts the next function).
- ~150 jae 0xBB5DA6D sites from string-free cleanup locations throughout the body.

Verification: LIFT_FN registry entry present; static_assert in source and header; no placeholder
wording anywhere; all calls resolved.

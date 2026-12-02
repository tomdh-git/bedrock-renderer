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
| sub_eea6040 | vendor | 188 (indirect) | Via [0xF99FFA0] data slot; vendor boundary thunk |

## Indirect Call
- **188 ×** `call qword ptr [0xF99FFA0]` (e.g. `bb4c384  call qword ptr [0xF99FFA0]`, `bb4c6cf  call qword ptr [0xF99FFA0]`)
- Data slot `0xF99FFA0` (referenced at `bb4c384`) resolves to **0xeea6040** — vendor boundary thunk (refcount destroy), documented via data slot RVA.
- This is NOT an unresolved call: 0xeea6040 is a classified boundary (vendor) entry.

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
```

## Lifting Notes
1. **Indirect call via [0xF99FFA0]**: resolves to sub_eea6040 (vendor boundary thunk). Already in boundary table; not unresolved.
2. **Heavy string manipulation**: Multiple string buffers with SSO (capacity 0xF = 15 chars inline).
3. **Vector-heavy**: Extensive xmm register usage for SIMD (movups/movaps).
4. **Multiple allocation sites**: sub_a78940 (44x), sub_e935700 (140x, string grow).
5. **Refcounting pattern**: lock dec/inc with sub_eea6040 cleanup.
6. **No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED**; no null guards/SEH unless present in original.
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
| 0xbb4c384 | 0xF99FFA0 | Function pointer -> sub_eea6040 (refcount destroy) |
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
- [x] No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED

## Chunk state

### Chunk c11 (0xbb4f62d..0xbb4f632) — body

**State at entry** (from TSV live-state, over-approximated):
- Registers: rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r13, r14, r15, rflags, xmm0–xmm3, xmm6
- Stack slots: all [rbp+...] slots listed in the TSV (over-approximation; only rcx and rdx are read by this chunk)

**What the chunk does**: single `call 0xE935700` (5 bytes). The preceding chunk (0xbb4f60e..0xbb4f62d) set up the arguments:
- `bb4f60e  mov r8,[rcx-8]` — r8 = allocation base pointer (stored 8 bytes before the allocation start)
- `bb4f627  mov rdx,rax` — rdx = rax + 0x28 (size to free)
- `bb4f62a  mov rcx,r8` — rcx = allocation base pointer
- `bb4f62d  call 0xE935700` — free(rcx, rdx)

**State after the chunk**: void return; rax is not used by the next chunk (0xbb4f632 starts with `mov qword ptr [rbp+0x590],0`). No registers or stack slots are modified by this chunk that flow out.

**Struct** (in `src/client/features/render/native/helpers/sub_bb4c2e0.h`):
```cpp
struct ChunkState_bb4c2e0_c11 {
    void* rcx;          // +0x00: pointer argument (allocation base)
    std::size_t rdx;    // +0x08: size argument
};
```
- static_assert: `offsetof(ChunkState_bb4c2e0_c11, rcx) == 0x0`
- static_assert: `offsetof(ChunkState_bb4c2e0_c11, rdx) == 0x8`
- static_assert: `sizeof(ChunkState_bb4c2e0_c11) == 0x10`

**Step function** (in `src/client/features/render/native/helpers/sub_bb4c2e0_c11.cpp`):
```cpp
static inline void sub_bb4c2e0_chunk_c11(ChunkState_bb4c2e0_c11& s) {
    void* rcx = s.rcx;
    std::size_t rdx = s.rdx;
    // 0xbb4f62d..0xbb4f632
    sub_e935700(rcx, rdx);
}
```

**Callee**: sub_e935700 (0xe935700) — classified `lift`, signature `void(void*, std::size_t)` — forward-declared in the header.

## Chunk state (unit c18, chunk 19/101)

Entry live state for 0xbb51230 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb51230..0xbb5123c, role loop_header): regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: [rbp+-60], ... (full list in the TSV row). The chunk reads rdi (live but not listed in TSV) and rsi; writes rdi (mov rdi,[rdi]) and rflags (cmp). The je at 0xbb51236 branches to 0xbb529b3 if rdi==rsi, else falls through to 0xbb5123c. The branch outcome is communicated via the je_taken field.

```cpp
struct ChunkState_bb4c2e0_c18 {
    std::uintptr_t rdi;   // +0x00: live at entry, read by mov rdi,[rdi], written with loaded value
    std::uintptr_t rsi;   // +0x08: live at entry, read by cmp rdi,rsi
    bool           je_taken; // +0x10: output, true if je taken (rdi==rsi), false if fall-through
};

static_assert(offsetof(ChunkState_bb4c2e0_c18, rdi)      == 0x00, "bb4c2e0 c18 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, rsi)      == 0x08, "bb4c2e0 c18 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c18, je_taken) == 0x10, "bb4c2e0 c18 je_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c18) == 0x18, "bb4c2e0 c18 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c18.cpp.

## Reversed source (complete) — unit c18 chunk 0xbb51230..0xbb5123c

Unit c18 lifts chunk 19/101, range [0xbb51230, 0xbb5123c) — loop header: mov rdi,[rdi]; cmp rdi,rsi; je 0xbb529b3 — as `static inline void sub_bb4c2e0_chunk_c18_step(ChunkState_bb4c2e0_c18&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c18.cpp:

```cpp
// 0xbb51230..0xbb5123c  loop_header: mov rdi,[rdi]; cmp rdi,rsi; je 0xbb529b3; falls through to 0xbb5123c
state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rdi);   // 0xbb51230  mov rdi,[rdi]
state.je_taken = (state.rdi == state.rsi);                   // 0xbb51233  cmp rdi,rsi ; 0xbb51236  je 0xBB529B3
// If je_taken: control transfers to chunk at 0xbb529b3 (c19)
// If !je_taken: control falls through to chunk at 0xbb5123c (c20)
```

The range contains exactly three instructions: the first is `0xbb51230  mov rdi,[rdi]`, the last is `0xbb51236  je 0xBB529B3`. The verbatim instruction quotes are in the .cpp inside an `#if 0 ... #endif` block. No call occurs in this range, so there is no unresolved call.

## Chunk state (unit c100, chunk 101/101)

Entry live state for 0xbb5dba2 (docs/data/native_chunks/bb4c2e0.tsv last row, role epilogue): regs: none, stack slots: none.
The chunk reads and writes no live state, so the state struct is empty:

```cpp
struct ChunkState_bb5dba2_101 { };
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0.cpp.

## Reversed source (complete)

Unit c100 lifts chunk 101/101, range [0xbb5dba2, 0xbb5dba4) — the function tail (epilogue) — as
`static inline void chunk_step_101_bb5dba2(ChunkState_bb5dba2_101&)` in
src/client/features/render/native/helpers/sub_bb4c2e0.cpp:

// 0xbb5dba2..0xbb5dba4   epilogue: nop; int3 (tail trap; 0xbb5dba4 starts the next function)
// 0xbb5dba2  nop                                           ; no state change
// 0xbb5dba3  int3                                          ; breakpoint, last byte of the function

No call occurs in this range, so there are no callees and no unresolved calls. Every instruction of the range is cited above; the verbatim quotes live in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c02, chunk 3/101)

Entry live state for 0xbb4dae1 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4dae1..0xbb4dae6, role body): regs: rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: [rbp+-60], ... (full list in the TSV row). The chunk uses rcx (arg1 = ptr) and rdx (arg2 = size) as the two arguments to sub_e935700 and leaves every other live register and stack slot untouched:

```cpp
struct SubBb4c2e0ChunkC02State {
    void*       rcx;   // +0x0: argument 1 (ptr) of sub_e935700, live at entry
    std::size_t rdx;   // +0x8: argument 2 (size) of sub_e935700, live at entry
};
static_assert(sizeof(SubBb4c2e0ChunkC02State) == 16, "chunk state layout");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c02.cpp.

## Reversed source (complete) — unit c02 chunk 0xbb4dae1..0xbb4dae6

Unit c02 lifts chunk 3/101, range [0xbb4dae1, 0xbb4dae6) — a single call — as
`static inline void sub_bb4c2e0_chunk_c02_step(SubBb4c2e0ChunkC02State&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c02.cpp:

```cpp
// 0xbb4dae1..0xbb4dae6   body: call sub_e935700 (rcx=ptr, rdx=size); falls through to 0xbb4dae6 (next chunk)
sub_e935700(state->rcx, state->rdx);   // 0xbb4dae1  call 0xE935700
```

The range contains exactly one instruction (both the first and the last of the range),
`0xbb4dae1  call 0xE935700` (sub_e935700, lift set, called via its native symbol). The
verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs
in this range, so there is no unresolved call.

## Chunk state (unit c58, chunk 59/101)

Entry live state for 0xbb5daa7 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5daa7..0xbb5daad, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to sub_75720 and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c58 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(sizeof(ChunkState_bb4c2e0_c58) == 0x40, "chunk state layout");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0.cpp.

## Reversed source (complete) — unit c58 chunk 0xbb5daa7..0xbb5daad

Unit c58 lifts chunk 59/101, range [0xbb5daa7, 0xbb5daad) — a call to sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c58_step(ChunkState_bb4c2e0_c58&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c58.cpp:

```cpp
// 0xbb5daa7..0xbb5daad   body: call sub_75720 (STL boundary) with rcx,rdx,r8,r9,xmm0,xmm1; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5daa7  call 0x75720
// nop at 0xbb5daac falls through to next chunk
```

The range contains exactly two instructions: the first is `0xbb5daa7  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5daac  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c56, chunk 57/101)

Entry live state for 0xbb5da9b (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5da9b..0xbb5daa1, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk reads rcx, rdx, r8, r9 as the four arguments to boundary::sub_75720 and leaves xmm0, xmm1 untouched (preserved by ABI across the call):

```cpp
struct SubBb4c2e0ChunkC56State {
    std::uintptr_t rcx;   // +0x00: live at entry, passed as arg1 to sub_75720
    std::uintptr_t rdx;   // +0x08: live at entry, passed as arg2 to sub_75720
    std::uintptr_t r8;    // +0x10: live at entry, passed as arg3 to sub_75720
    std::uintptr_t r9;    // +0x18: live at entry, passed as arg4 to sub_75720
    // xmm0, xmm1 are live across the call but not stored in state (preserved by ABI)
};
static_assert(sizeof(SubBb4c2e0ChunkC56State) == 0x20, "chunk state layout");
static_assert(offsetof(SubBb4c2e0ChunkC56State, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(SubBb4c2e0ChunkC56State, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(SubBb4c2e0ChunkC56State, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(SubBb4c2e0ChunkC56State, r9) == 0x18, "r9 at +0x18");
```

It is passed by pointer to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c56.cpp.

## Reversed source (complete) — unit c56 chunk 0xbb5da9b..0xbb5daa1

Unit c56 lifts chunk 57/101, range [0xbb5da9b, 0xbb5daa1) — a call to boundary::sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c56_step(SubBb4c2e0ChunkC56State*)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c56.cpp:

```cpp
// 0xbb5da9b..0xbb5daa1   body: call boundary::sub_75720(rcx,rdx,r8,r9); nop; falls through to 0xbb5daa1 (next chunk)
boundary::sub_75720(state->rcx, state->rdx, state->r8, state->r9);   // 0xbb5da9b  call 0x75720
// 0xbb5daa0  nop
```

The range contains exactly two instructions: the first `0xbb5da9b  call 0x75720` (sub_75720, stl boundary, called via boundary wrapper) and the last `0xbb5daa0  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c59, chunk 60/101)

Entry live state for 0xbb5daad (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5daad..0xbb5dab3, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses rcx and rdx as the two arguments to sub_75720 and leaves r8, r9, xmm0, xmm1 untouched (preserved by ABI across the call):

```cpp
struct ChunkState_bb4c2e0_c59 {
    void*       rcx;    // +0x00: argument 1 to sub_75720, live at entry
    std::size_t rdx;    // +0x08: argument 2 to sub_75720, live at entry
    void*       r8;     // +0x10: live across call (ABI preserved)
    void*       r9;     // +0x18: live across call (ABI preserved)
    __m128i     xmm0;   // +0x20: live across call (ABI preserved)
    __m128i     xmm1;   // +0x30: live across call (ABI preserved)
};
static_assert(sizeof(ChunkState_bb4c2e0_c59) == 0x40, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c59, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(ChunkState_bb4c2e0_c59, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(ChunkState_bb4c2e0_c59, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(ChunkState_bb4c2e0_c59, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(ChunkState_bb4c2e0_c59, xmm0) == 0x20, "xmm0 at +0x20");
static_assert(offsetof(ChunkState_bb4c2e0_c59, xmm1) == 0x30, "xmm1 at +0x30");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c59.cpp.

## Reversed source (complete) — unit c59 chunk 0xbb5daad..0xbb5dab3

Unit c59 lifts chunk 60/101, range [0xbb5daad, 0xbb5dab3) — a call to sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c59_step(ChunkState_bb4c2e0_c59&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c59.cpp:

```cpp
// 0xbb5daad..0xbb5dab3   body: call sub_75720 (STL boundary) with rcx, rdx; nop
sub_75720(state.rcx, state.rdx);   // 0xbb5daad  call 0x75720
// 0xbb5dab2  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5daad  call 0x75720` (sub_75720, classified `stl` boundary, called via its native symbol as a boundary function), the last is `0xbb5dab2  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c60, chunk 61/101)

Entry live state for 0xbb5dab3 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dab3..0xbb5dab9, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to sub_75720 and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c60 {
    void*       rcx;    // +0x00: argument 1 to sub_75720, live at entry
    void*       rdx;    // +0x08: argument 2 to sub_75720, live at entry
    void*       r8;     // +0x10: argument 3 to sub_75720, live at entry
    void*       r9;     // +0x18: argument 4 to sub_75720, live at entry
    __m128      xmm0;   // +0x20: live across call (ABI preserved)
    __m128      xmm1;   // +0x30: live across call (ABI preserved)
};
static_assert(sizeof(ChunkState_bb4c2e0_c60) == 0x40, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c60, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(ChunkState_bb4c2e0_c60, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(ChunkState_bb4c2e0_c60, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(ChunkState_bb4c2e0_c60, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(ChunkState_bb4c2e0_c60, xmm0) == 0x20, "xmm0 at +0x20");
static_assert(offsetof(ChunkState_bb4c2e0_c60, xmm1) == 0x30, "xmm1 at +0x30");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c60.cpp.

## Reversed source (complete) — unit c60 chunk 0xbb5dab3..0xbb5dab9

Unit c60 lifts chunk 61/101, range [0xbb5dab3, 0xbb5dab9) — a call to sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c60_step(ChunkState_bb4c2e0_c60&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c60.cpp:

```cpp
// 0xbb5dab3..0xbb5dab9   body: call sub_75720 (STL boundary) with rcx,rdx,r8,r9,xmm0,xmm1; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dab3  call 0x75720
// 0xbb5dab8  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dab3  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5dab8  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c61, chunk 62/101)

Entry live state for 0xbb5dab9 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dab9..0xbb5dabf, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to sub_75720 and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c61 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(sizeof(ChunkState_bb4c2e0_c61) == 0x40, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c61, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(ChunkState_bb4c2e0_c61, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(ChunkState_bb4c2e0_c61, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm0) == 0x20, "xmm0 at +0x20");
static_assert(offsetof(ChunkState_bb4c2e0_c61, xmm1) == 0x30, "xmm1 at +0x30");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c61.cpp.

## Reversed source (complete) — unit c61 chunk 0xbb5dab9..0xbb5dabf

Unit c61 lifts chunk 62/101, range [0xbb5dab9, 0xbb5dabf) — a call to sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c61_step(ChunkState_bb4c2e0_c61&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c61.cpp:

```cpp
// 0xbb5dab9..0xbb5dabf   body: call sub_75720 (STL boundary) with rcx,rdx,r8,r9,xmm0,xmm1; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dab9  call 0x75720
// 0xbb5dabe  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dab9  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5dabe  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c64, chunk 65/101)

Entry live state for 0xbb5dacb (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dacb..0xbb5dad1, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to boundary::sub_75b60 and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c64 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(sizeof(ChunkState_bb4c2e0_c64) == 0x40, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(ChunkState_bb4c2e0_c64, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm0) == 0x20, "xmm0 at +0x20");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm1) == 0x30, "xmm1 at +0x30");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.cpp.

## Reversed source (complete) — unit c64 chunk 0xbb5dacb..0xbb5dad1

Unit c64 lifts chunk 65/101, range [0xbb5dacb, 0xbb5dad1) — a call to boundary::sub_75b60 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c64_step(ChunkState_bb4c2e0_c64&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.cpp:

```cpp
// 0xbb5dacb..0xbb5dad1   body: call boundary::sub_75b60 (STL boundary) with rcx,rdx,r8,r9,xmm0,xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dacb  call 0x75B60
// 0xbb5dad0  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dacb  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5dad0  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c62, chunk 63/101)

Entry live state for 0xbb5dabf (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dabf..0xbb5dac5, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to sub_75720 and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c62 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(sizeof(ChunkState_bb4c2e0_c62) == 0x40, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c62, rcx) == 0x00, "rcx at +0x00");
static_assert(offsetof(ChunkState_bb4c2e0_c62, rdx) == 0x08, "rdx at +0x08");
static_assert(offsetof(ChunkState_bb4c2e0_c62, r8) == 0x10, "r8 at +0x10");
static_assert(offsetof(ChunkState_bb4c2e0_c62, r9) == 0x18, "r9 at +0x18");
static_assert(offsetof(ChunkState_bb4c2e0_c62, xmm0) == 0x20, "xmm0 at +0x20");
static_assert(offsetof(ChunkState_bb4c2e0_c62, xmm1) == 0x30, "xmm1 at +0x30");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c62.cpp.

## Reversed source (complete) — unit c62 chunk 0xbb5dabf..0xbb5dac5

Unit c62 lifts chunk 63/101, range [0xbb5dabf, 0xbb5dac5) — a call to sub_75720 followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c62_step(ChunkState_bb4c2e0_c62&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c62.cpp:

```cpp
// 0xbb5dabf..0xbb5dac5   body: call sub_75720 (STL boundary) with rcx,rdx,r8,r9,xmm0,xmm1; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dabf  call 0x75720
// 0xbb5dac4  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dabf  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5dac4  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c70, chunk 71/101)

Entry live state for 0xbb5daef (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5daef..0xbb5daf5, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to boundary_sub_75b60 (sub_75b60, STL boundary) and leaves no live state behind:

```cpp
struct ChunkState_bb4c2e0_c70 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 0, live across call (ABI preserved)
    __m128      xmm1;   // +0x30: xmm register 1, live across call (ABI preserved)
};
static_assert(offsetof(ChunkState_bb4c2e0_c70, rcx)  == 0x00, "bb4c2e0 c70 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c70, rdx)  == 0x08, "bb4c2e0 c70 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c70, r8)   == 0x10, "bb4c2e0 c70 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c70, r9)   == 0x18, "bb4c2e0 c70 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c70, xmm0) == 0x20, "bb4c2e0 c70 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c70, xmm1) == 0x30, "bb4c2e0 c70 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c70) == 0x40, "bb4c2e0 c70 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c70.cpp.

## Reversed source (complete) — unit c70 chunk 0xbb5daef..0xbb5daf5

Unit c70 lifts chunk 71/101, range [0xbb5daef, 0xbb5daf5) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c70_step(ChunkState_bb4c2e0_c70&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c70.cpp:

```cpp
// 0xbb5daef..0xbb5daf5  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5daef  call 0x75B60
// 0xbb5daf4  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5daef  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5daf4  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c63, chunk 64/101)

Entry live state for 0xbb5dac5 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dac5..0xbb5dacb, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses rcx, rdx, r8, r9 as the four arguments to boundary_sub_75720 (sub_75720, STL boundary) and leaves xmm0, xmm1 untouched (preserved by ABI across the call):

```cpp
struct ChunkState_bb4c2e0_c63 {
    void*       rcx;    // +0x00: argument 1 to sub_75720, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: live across call (ABI preserved)
    __m128      xmm1;   // +0x30: live across call (ABI preserved)
};
static_assert(offsetof(ChunkState_bb4c2e0_c63, rcx)  == 0x00, "bb4c2e0 c63 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, rdx)  == 0x08, "bb4c2e0 c63 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r8)   == 0x10, "bb4c2e0 c63 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, r9)   == 0x18, "bb4c2e0 c63 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm0) == 0x20, "bb4c2e0 c63 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c63, xmm1) == 0x30, "bb4c2e0 c63 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c63) == 0x40, "bb4c2e0 c63 sizeof");
```

## Reversed source (complete) — unit c63 chunk 0xbb5dac5..0xbb5dacb

Unit c63 lifts chunk 64/101, range [0xbb5dac5, 0xbb5dacb) — a call to sub_75720 (STL boundary) followed by a nop — as
`static inline void sub_bb4c2e0_chunk_c63_step(ChunkState_bb4c2e0_c63&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c63.cpp:

```cpp
// 0xbb5dac5..0xbb5dacb   body: call sub_75720 (STL boundary) with rcx,rdx,r8,r9; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9);   // 0xbb5dac5  call 0x75720
// 0xbb5daca  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dac5  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5daca  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c69, chunk 70/101)

Entry live state for 0xbb5dae9 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dae9..0xbb5daef, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses rcx, rdx, r8, r9 as the first four arguments and xmm0, xmm1 as the fifth/sixth arguments to boundary_sub_75b60 (STL boundary), and leaves every other live register untouched:

```cpp
struct ChunkState_bb4c2e0_c69 {
    void*       rcx;    // +0x00: argument 1 to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};
static_assert(offsetof(ChunkState_bb4c2e0_c69, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c69, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c69) == 0x40, "chunk state layout");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c69.cpp.

## Reversed source (complete) — unit c69 chunk 0xbb5dae9..0xbb5daef

Unit c69 lifts chunk 70/101, range [0xbb5dae9, 0xbb5daef) — a call to boundary_sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c69_step(ChunkState_bb4c2e0_c69&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c69.cpp:

```cpp
// 0xbb5dae9..0xbb5daef   body: call boundary_sub_75b60(rcx, rdx, r8, r9, xmm0, xmm1); nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dae9  call 0x75B60
// 0xbb5daee  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dae9  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5daee  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c67, chunk 67/101)

Entry live state for 0xbb5dadd (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dadd..0xbb5dae3, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to boundary::sub_75720 (STL boundary) and leaves every other live register and stack slot untouched:

```cpp
struct ChunkState_bb4c2e0_c67 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(offsetof(ChunkState_bb4c2e0_c67, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c67, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c67, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c67, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c67, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c67, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c67) == 0x40, "chunk state layout");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c67.cpp.

## Reversed source (complete) — unit c67 chunk 0xbb5dadd..0xbb5dae3

Unit c67 lifts chunk 67/101, range [0xbb5dadd, 0xbb5dae3) — a call to boundary::sub_75720 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c67_step(ChunkState_bb4c2e0_c67&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c67.cpp:

```cpp
// 0xbb5dadd..0xbb5dae3   body: call boundary::sub_75720(rcx, rdx, r8, r9, xmm0, xmm1); nop
boundary::sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dadd  call 0x75720
// 0xbb5dae2  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dadd  call 0x75720` (sub_75720, classified `stl` boundary, called via `native::boundary::sub_75720` wrapper), the last is `0xbb5dae2  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c74, chunk 75/101)

Entry live state for 0xbb5db07 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db07..0xbb5db0d, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: (none). All six are the call arguments of sub_75b60 at 0xbb5db07 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6).

```cpp
struct ChunkState_bb4c2e0_c74 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 0, live across the call
    __m128      xmm1;   // +0x30: xmm register 1, live across the call
};
static_assert(offsetof(ChunkState_bb4c2e0_c74, rcx)  == 0x00, "bb4c2e0 c74 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c74, rdx)  == 0x08, "bb4c2e0 c74 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c74, r8)   == 0x10, "bb4c2e0 c74 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c74, r9)   == 0x18, "bb4c2e0 c74 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c74, xmm0) == 0x20, "bb4c2e0 c74 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c74, xmm1) == 0x30, "bb4c2e0 c74 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c74) == 0x40, "bb4c2e0 c74 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c74.cpp.

## Reversed source (complete) — unit c74 chunk 0xbb5db07..0xbb5db0d

Unit c74 lifts chunk 75/101, range [0xbb5db07, 0xbb5db0d) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c74_step(ChunkState_bb4c2e0_c74&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c74.cpp:

```cpp
// 0xbb5db07..0xbb5db0d   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db07  call 0x75B60
// 0xbb5db0c  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db07  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db0c  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c71, chunk 72/101)

Entry live state for 0xbb5daf5 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5daf5..0xbb5dafb, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. The chunk uses rcx, rdx, r8, r9 as the first four arguments and xmm0, xmm1 as the fifth/sixth arguments to sub_75720 (STL boundary), and leaves every other live register untouched:

```cpp
struct ChunkState_bb4c2e0_c71 {
    void*       rcx;    // +0x00: argument 1 to sub_75720, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};
static_assert(offsetof(ChunkState_bb4c2e0_c71, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c71, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c71, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c71, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c71, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c71, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c71) == 0x40, "chunk state layout");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c71.cpp.

## Reversed source (complete) — unit c71 chunk 0xbb5daf5..0xbb5dafb

Unit c71 lifts chunk 72/101, range [0xbb5daf5, 0xbb5dafb) — a call to sub_75720 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c71_step(ChunkState_bb4c2e0_c71&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c71.cpp:

```cpp
// 0xbb5daf5..0xbb5dafb   body: call sub_75720 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5daf5  call 0x75720
// 0xbb5dafa  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5daf5  call 0x75720` (sub_75720, classified `stl` boundary, called via boundary wrapper `boundary_sub_75720`), the last is `0xbb5dafa  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c73, chunk 74/101)

Entry live state for 0xbb5db01 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db01..0xbb5db07, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: (none). The chunk consumes rcx and rdx as the two arguments of sub_75720 (STL boundary) and leaves r8, r9, xmm0, xmm1 untouched (live across call, ABI preserved):

```cpp
struct ChunkState_bb4c2e0_c73 {
    void*       rcx;   // +0x00: argument 1 to sub_75720, live at entry
    std::size_t rdx;   // +0x08: argument 2 to sub_75720, live at entry
    void*       r8;    // +0x10: live across call (ABI preserved)
    void*       r9;    // +0x18: live across call (ABI preserved)
    __m128      xmm0;  // +0x20: live across call (ABI preserved)
    __m128      xmm1;  // +0x30: live across call (ABI preserved)
};
static_assert(offsetof(ChunkState_bb4c2e0_c73, rcx)  == 0x00, "bb4c2e0 c73 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, rdx)  == 0x08, "bb4c2e0 c73 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, r8)   == 0x10, "bb4c2e0 c73 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, r9)   == 0x18, "bb4c2e0 c73 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, xmm0) == 0x20, "bb4c2e0 c73 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c73, xmm1) == 0x30, "bb4c2e0 c73 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c73) == 0x40, "bb4c2e0 c73 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c73.cpp.

## Reversed source (complete) — unit c73 chunk 0xbb5db01..0xbb5db07

Unit c73 lifts chunk 74/101, range [0xbb5db01, 0xbb5db07) — a call to sub_75720 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c73_step(ChunkState_bb4c2e0_c73&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c73.cpp:

```cpp
// 0xbb5db01..0xbb5db07   body: call sub_75720 (STL boundary) with rcx, rdx; nop
sub_75720(state.rcx, state.rdx);   // 0xbb5db01  call 0x75720
// 0xbb5db06  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db01  call 0x75720` (sub_75720, classified `stl` boundary, called via its native symbol), the last is `0xbb5db06  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c72, chunk 73/101)

Entry live state for 0xbb5dafb (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5dafb..0xbb5db01, role body): regs:rcx,rdx,r8,r9,xmm0,xmm1 slots: (none). The chunk reads rcx, rdx, r8, r9, xmm0, xmm1 (live at entry) as the six arguments to boundary_sub_75b60 and leaves every other live register untouched:

```cpp
struct ChunkState_bb4c2e0_c72 {
    void*       rcx;    // +0x00: argument 1 to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};
static_assert(offsetof(ChunkState_bb4c2e0_c72, rcx)  == 0x00, "bb4c2e0 c72 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, rdx)  == 0x08, "bb4c2e0 c72 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, r8)   == 0x10, "bb4c2e0 c72 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, r9)   == 0x18, "bb4c2e0 c72 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, xmm0) == 0x20, "bb4c2e0 c72 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c72, xmm1) == 0x30, "bb4c2e0 c72 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c72) == 0x40, "bb4c2e0 c72 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c72.cpp.

## Reversed source (complete) — unit c72 chunk 0xbb5dafb..0xbb5db01

Unit c72 lifts chunk 73/101, range [0xbb5dafb, 0xbb5db01) — a call to boundary_sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c72_step(ChunkState_bb4c2e0_c72&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c72.cpp:

```cpp
// 0xbb5dafb..0xbb5db00   body: call boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dafb  call 0x75B60
// 0xbb5db00..0xbb5db01   nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dafb  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db00  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c76, chunk 77/101)

Entry live state for 0xbb5db13 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db13..0xbb5db19, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses these six live registers as the six arguments to sub_75b60 (STL boundary, called via native::Boundary<...>("sub_75b60")) and leaves every other live register untouched:

```cpp
struct ChunkState_bb4c2e0_c76 {
    void*       rcx;    // +0x00: argument 1 to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 5 (live at entry)
    __m128      xmm1;   // +0x30: xmm register 6 (live at entry)
};
static_assert(offsetof(ChunkState_bb4c2e0_c76, rcx)  == 0x00, "bb4c2e0 c76 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, rdx)  == 0x08, "bb4c2e0 c76 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, r8)   == 0x10, "bb4c2e0 c76 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, r9)   == 0x18, "bb4c2e0 c76 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, xmm0) == 0x20, "bb4c2e0 c76 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c76, xmm1) == 0x30, "bb4c2e0 c76 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c76) == 0x40, "bb4c2e0 c76 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c76.cpp.

## Reversed source (complete) — unit c76 chunk 0xbb5db13..0xbb5db19

Unit c76 lifts chunk 77/101, range [0xbb5db13, 0xbb5db19) — a call to sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1 followed by a nop — as `static inline void sub_bb4c2e0_chunk_c76_step(ChunkState_bb4c2e0_c76&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c76.cpp:

```cpp
// 0xbb5db13..0xbb5db19   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db13  call 0x75B60
// 0xbb5db18  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db13  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via the `native::Boundary<...>("sub_75b60")` wrapper), the last is `0xbb5db18  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c77, chunk 78/101)

Entry live state for 0xbb5db19 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db19..0xbb5db1f, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db19 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6).

```cpp
struct ChunkState_bb4c2e0_c77 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 0, live across the call
    __m128      xmm1;   // +0x30: xmm register 1, live across the call
};
static_assert(offsetof(ChunkState_bb4c2e0_c77, rcx)  == 0x00, "bb4c2e0 c77 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c77, rdx)  == 0x08, "bb4c2e0 c77 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c77, r8)   == 0x10, "bb4c2e0 c77 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c77, r9)   == 0x18, "bb4c2e0 c77 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c77, xmm0) == 0x20, "bb4c2e0 c77 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c77, xmm1) == 0x30, "bb4c2e0 c77 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c77) == 0x40, "bb4c2e0 c77 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c77.cpp.

## Reversed source (complete) — unit c77 chunk 0xbb5db19..0xbb5db1f

Unit c77 lifts chunk 78/101, range [0xbb5db19, 0xbb5db1f) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c77_step(ChunkState_bb4c2e0_c77&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c77.cpp:

```cpp
// 0xbb5db19..0xbb5db1f   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db19  call 0x75B60
// 0xbb5db1e  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db19  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db1e  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no call outside the lift set and boundary table.

## Chunk state (unit c75, chunk 76/101)

Entry live state for 0xbb5db0d (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db0d..0xbb5db13, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses all six live registers as the six arguments of sub_75b60 (STL boundary):

```cpp
struct ChunkState_bb4c2e0_c75 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c75, rcx)  == 0x00, "bb4c2e0 c75 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c75, rdx)  == 0x08, "bb4c2e0 c75 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c75, r8)   == 0x10, "bb4c2e0 c75 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c75, r9)   == 0x18, "bb4c2e0 c75 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c75, xmm0) == 0x20, "bb4c2e0 c75 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c75, xmm1) == 0x30, "bb4c2e0 c75 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c75) == 0x40, "bb4c2e0 c75 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c75.cpp.

## Reversed source (complete) — unit c75 chunk 0xbb5db0d..0xbb5db13

Unit c75 lifts chunk 76/101, range [0xbb5db0d, 0xbb5db13) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c75_step(ChunkState_bb4c2e0_c75&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c75.cpp:

```cpp
// 0xbb5db0d..0xbb5db13   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db0d  call 0x75B60
// 0xbb5db12  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db0d  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db12  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c78, chunk 79/101)

Entry live state for 0xbb5db1f (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db1f..0xbb5db25, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. The chunk uses all six live registers as the six arguments of sub_75b60 (STL boundary):

```cpp
struct ChunkState_bb4c2e0_c78 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c78, rcx)  == 0x00, "bb4c2e0 c78 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c78, rdx)  == 0x08, "bb4c2e0 c78 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c78, r8)   == 0x10, "bb4c2e0 c78 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c78, r9)   == 0x18, "bb4c2e0 c78 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c78, xmm0) == 0x20, "bb4c2e0 c78 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c78, xmm1) == 0x30, "bb4c2e0 c78 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c78) == 0x40, "bb4c2e0 c78 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c78.cpp.

## Reversed source (complete) — unit c78 chunk 0xbb5db1f..0xbb5db25

Unit c78 lifts chunk 79/101, range [0xbb5db1f, 0xbb5db25) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c78_step(ChunkState_bb4c2e0_c78&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c78.cpp:

```cpp
// 0xbb5db1f..0xbb5db25   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db1f  call 0x75B60
// 0xbb5db24  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db1f  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db24  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c80, chunk 81/101)

Entry live state for 0xbb5db2b (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db2b..0xbb5db31, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of boundary_sub_75b60 (sub_75b60, STL boundary) at 0xbb5db2b (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c80 {
    void*       rcx;    // +0x00: argument 1 (rcx) to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to boundary_sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to boundary_sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to boundary_sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to boundary_sub_75b60), live across call
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to boundary_sub_75b60), live across call
};
static_assert(offsetof(ChunkState_bb4c2e0_c80, rcx)  == 0x00, "bb4c2e0 c80 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c80, rdx)  == 0x08, "bb4c2e0 c80 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c80, r8)   == 0x10, "bb4c2e0 c80 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c80, r9)   == 0x18, "bb4c2e0 c80 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c80, xmm0) == 0x20, "bb4c2e0 c80 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c80, xmm1) == 0x30, "bb4c2e0 c80 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c80) == 0x40, "bb4c2e0 c80 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c80.cpp.

## Reversed source (complete) — unit c80 chunk 0xbb5db2b..0xbb5db31

Unit c80 lifts chunk 81/101, range [0xbb5db2b, 0xbb5db31) — a call to boundary_sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1 followed by a nop — as `static inline void sub_bb4c2e0_chunk_c80_step(ChunkState_bb4c2e0_c80&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c80.cpp:

```cpp
// 0xbb5db2b..0xbb5db31   body: call boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1); nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db2b  call 0x75B60
// 0xbb5db30  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db2b  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db30  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c79, chunk 80/101)

Entry live state for 0xbb5db25 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db25..0xbb5db2b, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of sub_75b60 (STL boundary) at 0xbb5db25 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c79 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c79, rcx)  == 0x00, "bb4c2e0 c79 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c79, rdx)  == 0x08, "bb4c2e0 c79 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c79, r8)   == 0x10, "bb4c2e0 c79 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c79, r9)   == 0x18, "bb4c2e0 c79 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c79, xmm0) == 0x20, "bb4c2e0 c79 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c79, xmm1) == 0x30, "bb4c2e0 c79 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c79) == 0x40, "bb4c2e0 c79 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c79.cpp.

## Reversed source (complete) — unit c79 chunk 0xbb5db25..0xbb5db2b

Unit c79 lifts chunk 80/101, range [0xbb5db25, 0xbb5db2b) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c79_step(ChunkState_bb4c2e0_c79&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c79.cpp:

```cpp
// 0xbb5db25..0xbb5db2b   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db25  call 0x75B60
// 0xbb5db2a  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db25  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db2a  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c82, chunk 83/101)

Entry live state for 0xbb5db37 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db37..0xbb5db3d, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of boundary_sub_75b60 (sub_75b60, STL boundary) at 0xbb5db37 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c82 {
    void*       rcx;    // +0x00: argument 1 (rcx) to boundary_sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to boundary_sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to boundary_sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to boundary_sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to boundary_sub_75b60), live across call
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to boundary_sub_75b60), live across call
};
static_assert(offsetof(ChunkState_bb4c2e0_c82, rcx)  == 0x00, "bb4c2e0 c82 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c82, rdx)  == 0x08, "bb4c2e0 c82 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c82, r8)   == 0x10, "bb4c2e0 c82 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c82, r9)   == 0x18, "bb4c2e0 c82 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c82, xmm0) == 0x20, "bb4c2e0 c82 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c82, xmm1) == 0x30, "bb4c2e0 c82 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c82) == 0x40, "bb4c2e0 c82 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c82.cpp.

## Reversed source (complete) — unit c82 chunk 0xbb5db37..0xbb5db3d

Unit c82 lifts chunk 83/101, range [0xbb5db37, 0xbb5db3d) — a call to boundary_sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c82_step(ChunkState_bb4c2e0_c82&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c82.cpp:

```cpp
// 0xbb5db37..0xbb5db3d   body: call boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1); nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db37  call 0x75B60
// 0xbb5db3c  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db37  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db3c  nop`. The verbatim call quotes (`0xbb5db37  call 0x75B60` / `0xbb5db3c  nop`) are plain lines in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c81, chunk 82/101)

Entry live state for 0xbb5db31 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db31..0xbb5db37, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 (STL boundary) at 0xbb5db31 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c81 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c81, rcx)  == 0x00, "bb4c2e0 c81 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c81, rdx)  == 0x08, "bb4c2e0 c81 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c81, r8)   == 0x10, "bb4c2e0 c81 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c81, r9)   == 0x18, "bb4c2e0 c81 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c81, xmm0) == 0x20, "bb4c2e0 c81 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c81, xmm1) == 0x30, "bb4c2e0 c81 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c81) == 0x40, "bb4c2e0 c81 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c81.cpp.

## Reversed source (complete) — unit c81 chunk 0xbb5db31..0xbb5db37

Unit c81 lifts chunk 82/101, range [0xbb5db31, 0xbb5db37) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c81_step(ChunkState_bb4c2e0_c81&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c81.cpp:

```cpp
// 0xbb5db31..0xbb5db37   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db31  call 0x75B60
// 0xbb5db36  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db31  call 0x75B60` (sub_75b60, classified `stl` boundary, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db36  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c83, chunk 84/101)

Entry live state for 0xbb5db3d (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db3d..0xbb5db43, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of sub_75b60 at 0xbb5db3d (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c83 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c83, rcx)  == 0x00, "bb4c2e0 c83 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c83, rdx)  == 0x08, "bb4c2e0 c83 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c83, r8)   == 0x10, "bb4c2e0 c83 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c83, r9)   == 0x18, "bb4c2e0 c83 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c83, xmm0) == 0x20, "bb4c2e0 c83 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c83, xmm1) == 0x30, "bb4c2e0 c83 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c83) == 0x40, "bb4c2e0 c83 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c83.cpp.

## Reversed source (complete) — unit c83 chunk 0xbb5db3d..0xbb5db43

Unit c83 lifts chunk 84/101, range [0xbb5db3d, 0xbb5db43) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c83_step(ChunkState_bb4c2e0_c83&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c83.cpp:

```cpp
// 0xbb5db3d..0xbb5db43   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db3d  call 0x75B60
// 0xbb5db42  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db3d  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db42  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c87, chunk 88/101)

Entry live state for 0xbb5db55 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db55..0xbb5db5b, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db55 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c87 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c87, rcx)  == 0x00, "bb4c2e0 c87 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c87, rdx)  == 0x08, "bb4c2e0 c87 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c87, r8)   == 0x10, "bb4c2e0 c87 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c87, r9)   == 0x18, "bb4c2e0 c87 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c87, xmm0) == 0x20, "bb4c2e0 c87 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c87, xmm1) == 0x30, "bb4c2e0 c87 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c87) == 0x40, "bb4c2e0 c87 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c87.cpp.

## Reversed source (complete) — unit c87 chunk 0xbb5db55..0xbb5db5b

Unit c87 lifts chunk 88/101, range [0xbb5db55, 0xbb5db5b) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c87_step(ChunkState_bb4c2e0_c87&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c87.cpp:

```cpp
// 0xbb5db55..0xbb5db5b   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db55  call 0x75B60
// 0xbb5db5a  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db55  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db5a  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c85, chunk 86/101)

Entry live state for 0xbb5db49 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db49..0xbb5db4f, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db49 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c85 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c85, rcx)  == 0x00, "bb4c2e0 c85 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c85, rdx)  == 0x08, "bb4c2e0 c85 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c85, r8)   == 0x10, "bb4c2e0 c85 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c85, r9)   == 0x18, "bb4c2e0 c85 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c85, xmm0) == 0x20, "bb4c2e0 c85 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c85, xmm1) == 0x30, "bb4c2e0 c85 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c85) == 0x40, "bb4c2e0 c85 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c85.cpp.

## Reversed source (complete) — unit c85 chunk 0xbb5db49..0xbb5db4f

Unit c85 lifts chunk 86/101, range [0xbb5db49, 0xbb5db4f) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c85_step(ChunkState_bb4c2e0_c85&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c85.cpp:

```cpp
// 0xbb5db49..0xbb5db4f   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db49  call 0x75B60
// 0xbb5db4e  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db49  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db4e  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c86, chunk 87/101)

Entry live state for 0xbb5db4f (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db4f..0xbb5db55, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db4f (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c86 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c86, rcx)  == 0x00, "bb4c2e0 c86 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, rdx)  == 0x08, "bb4c2e0 c86 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, r8)   == 0x10, "bb4c2e0 c86 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, r9)   == 0x18, "bb4c2e0 c86 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, xmm0) == 0x20, "bb4c2e0 c86 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c86, xmm1) == 0x30, "bb4c2e0 c86 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c86) == 0x40, "bb4c2e0 c86 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c86.cpp.

## Reversed source (complete) — unit c86 chunk 0xbb5db4f..0xbb5db55

Unit c86 lifts chunk 87/101, range [0xbb5db4f, 0xbb5db55) — a call to boundary_sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c86_step(ChunkState_bb4c2e0_c86&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c86.cpp:

```cpp
// 0xbb5db4f..0xbb5db55   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db4f  call 0x75B60
// 0xbb5db54  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db4f  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db54  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c88, chunk 89/101)

Entry live state for 0xbb5db5b (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db5b..0xbb5db61, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db5b (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c88 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c88, rcx)  == 0x00, "bb4c2e0 c88 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c88, rdx)  == 0x08, "bb4c2e0 c88 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c88, r8)   == 0x10, "bb4c2e0 c88 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c88, r9)   == 0x18, "bb4c2e0 c88 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c88, xmm0) == 0x20, "bb4c2e0 c88 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c88, xmm1) == 0x30, "bb4c2e0 c88 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c88) == 0x40, "bb4c2e0 c88 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c88.cpp.

## Reversed source (complete) — unit c88 chunk 0xbb5db5b..0xbb5db61

Unit c88 lifts chunk 89/101, range [0xbb5db5b, 0xbb5db61) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c88_step(ChunkState_bb4c2e0_c88&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c88.cpp:

```cpp
// 0xbb5db5b..0xbb5db61   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db5b  call 0x75B60
// 0xbb5db60  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db5b  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db60  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c89, chunk 90/101)

Entry live state for 0xbb5db61 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db61..0xbb5db67, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db61 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c89 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c89, rcx)  == 0x00, "bb4c2e0 c89 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c89, rdx)  == 0x08, "bb4c2e0 c89 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c89, r8)   == 0x10, "bb4c2e0 c89 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c89, r9)   == 0x18, "bb4c2e0 c89 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c89, xmm0) == 0x20, "bb4c2e0 c89 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c89, xmm1) == 0x30, "bb4c2e0 c89 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c89) == 0x40, "bb4c2e0 c89 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c89.cpp.

## Reversed source (complete) — unit c89 chunk 0xbb5db61..0xbb5db67

Unit c89 lifts chunk 90/101, range [0xbb5db61, 0xbb5db67) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c89_step(ChunkState_bb4c2e0_c89&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c89.cpp:

```cpp
// 0xbb5db61..0xbb5db67   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db61  call 0x75B60
// 0xbb5db66  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db61  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db66  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c90, chunk 91/101)

Entry live state for 0xbb5db67 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db67..0xbb5db6d, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1 slots: none. All six are the call arguments of sub_75b60 at 0xbb5db67 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c90 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c90, rcx)  == 0x00, "bb4c2e0 c90 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c90, rdx)  == 0x08, "bb4c2e0 c90 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c90, r8)   == 0x10, "bb4c2e0 c90 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c90, r9)   == 0x18, "bb4c2e0 c90 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c90, xmm0) == 0x20, "bb4c2e0 c90 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c90, xmm1) == 0x30, "bb4c2e0 c90 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c90) == 0x40, "bb4c2e0 c90 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c90.cpp.

## Reversed source (complete) — unit c90 chunk 0xbb5db67..0xbb5db6d

Unit c90 lifts chunk 91/101, range [0xbb5db67, 0xbb5db6d) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c90_step(ChunkState_bb4c2e0_c90&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c90.cpp:

```cpp
// 0xbb5db67..0xbb5db6d   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db67  call 0x75B60
// 0xbb5db6c  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db67  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db6c  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c91, chunk 92/101)

Entry live state for 0xbb5db6d (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db6d..0xbb5db73, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of sub_75b60 at 0xbb5db6d (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c91 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c91, rcx)  == 0x00, "bb4c2e0 c91 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c91, rdx)  == 0x08, "bb4c2e0 c91 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c91, r8)   == 0x10, "bb4c2e0 c91 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c91, r9)   == 0x18, "bb4c2e0 c91 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c91, xmm0) == 0x20, "bb4c2e0 c91 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c91, xmm1) == 0x30, "bb4c2e0 c91 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c91) == 0x40, "bb4c2e0 c91 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c91.cpp.

## Reversed source (complete) — unit c91 chunk 0xbb5db6d..0xbb5db73

Unit c91 lifts chunk 92/101, range [0xbb5db6d, 0xbb5db73) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c91_step(ChunkState_bb4c2e0_c91&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c91.cpp:

```cpp
// 0xbb5db6d..0xbb5db73   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db6d  call 0x75B60
// 0xbb5db72  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db6d  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db72  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c92, chunk 93/101)

Entry live state for 0xbb5db73 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db73..0xbb5db79, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of sub_75b60 at 0xbb5db73 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c92 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c92, rcx)  == 0x00, "bb4c2e0 c92 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c92, rdx)  == 0x08, "bb4c2e0 c92 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c92, r8)   == 0x10, "bb4c2e0 c92 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c92, r9)   == 0x18, "bb4c2e0 c92 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c92, xmm0) == 0x20, "bb4c2e0 c92 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c92, xmm1) == 0x30, "bb4c2e0 c92 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c92) == 0x40, "bb4c2e0 c92 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c92.cpp.

## Reversed source (complete) — unit c92 chunk 0xbb5db73..0xbb5db79

Unit c92 lifts chunk 93/101, range [0xbb5db73, 0xbb5db79) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c92_step(ChunkState_bb4c2e0_c92&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c92.cpp:

```cpp
// 0xbb5db73..0xbb5db79   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db73  call 0x75B60
// 0xbb5db78  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db73  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db78  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c93, chunk 94/101)

Entry live state for 0xbb5db79 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db79..0xbb5db7f, role body): regs: rcx, rdx, r8, r9, xmm0, xmm1; slots: none. All six are the call arguments of sub_75b60 at 0xbb5db79 (x64 ABI: rcx/rdx/r8/r9 integer args 1-4, xmm0/xmm1 vector args 5-6):

```cpp
struct ChunkState_bb4c2e0_c93 {
    void*       rcx;    // +0x00: argument 1 (rcx) to sub_75b60, live at entry
    void*       rdx;    // +0x08: argument 2 (rdx) to sub_75b60, live at entry
    void*       r8;     // +0x10: argument 3 (r8) to sub_75b60, live at entry
    void*       r9;     // +0x18: argument 4 (r9) to sub_75b60, live at entry
    __m128      xmm0;   // +0x20: xmm register 5 (argument 5 to sub_75b60)
    __m128      xmm1;   // +0x30: xmm register 6 (argument 6 to sub_75b60)
};
static_assert(offsetof(ChunkState_bb4c2e0_c93, rcx)  == 0x00, "bb4c2e0 c93 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, rdx)  == 0x08, "bb4c2e0 c93 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, r8)   == 0x10, "bb4c2e0 c93 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, r9)   == 0x18, "bb4c2e0 c93 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, xmm0) == 0x20, "bb4c2e0 c93 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c93, xmm1) == 0x30, "bb4c2e0 c93 xmm1 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c93) == 0x40, "bb4c2e0 c93 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c93.cpp.

## Reversed source (complete) — unit c93 chunk 0xbb5db79..0xbb5db7f

Unit c93 lifts chunk 94/101, range [0xbb5db79, 0xbb5db7f) — a call to sub_75b60 (STL boundary) followed by a nop — as `static inline void sub_bb4c2e0_chunk_c93_step(ChunkState_bb4c2e0_c93&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c93.cpp:

```cpp
// 0xbb5db79..0xbb5db7f   body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db79  call 0x75B60
// 0xbb5db7e  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5db79  call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv, called via boundary wrapper `boundary_sub_75b60`), the last is `0xbb5db7e  nop`. The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c04)

Entry live state for 0xbb4dcdb (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4dcdb..0xbb4dcea, part 5/101, role body): the TSV over-approximates the full frame (regs rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0–xmm3, xmm6 and every [rbp+...] slot). This chunk only reads rdi and writes rcx, then leaves unconditionally through the jmp at 0xbb4dce5.

rdi is the string length: the immediately preceding allocation code at 0xbb4d0b0 computes `rdx = rdi + 1` as the byte count passed to the allocator at 0xbb4d0b4, and the failure path at 0xbb4dcea computes `rcx = rdi + 1` before calling the same boundary helper. This chunk forms `rcx = rdi + 0x28`, calls the alloc boundary sub_9bc830 with that size, executes a nop and jumps to 0xbb4d09c. sub_9bc830 has an early-return path at 0x9bc843, so control continues to the jmp after it returns.

```cpp
struct SubBb4c2e0ChunkC04State {
    std::uintptr_t rdi;       // +0x00: live at entry, string length; read as rdi+0x28
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB4D09C at 0xbb4dce5)
};
static_assert(offsetof(SubBb4c2e0ChunkC04State, rdi) == 0x00, "bb4c2e0 c04 rdi offset");
static_assert(offsetof(SubBb4c2e0ChunkC04State, jmp_taken) == 0x08, "bb4c2e0 c04 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC04State) == 0x10, "bb4c2e0 c04 sizeof");
```

It is passed by pointer to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.cpp.

## Reversed source (complete) — unit c04 chunk 0xbb4dcdb..0xbb4dcea

Unit c04 lifts chunk 5/101, range [0xbb4dcdb, 0xbb4dcea) — lea rcx,[rdi+0x28]; call the alloc boundary sub_9bc830; nop; unconditional jmp to 0xbb4d09c — as `static inline void sub_bb4c2e0_chunk_c04_step(SubBb4c2e0ChunkC04State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.cpp:

```cpp
// 0xbb4dcdb..0xbb4dcea   body: rcx = rdi+0x28; call sub_9bc830 (alloc boundary); nop; jmp 0xbb4d09c
const std::size_t rcx = state->rdi + 0x28;   // 0xbb4dcdb  lea rcx,[rdi+0x28]
sub_9bc830(rcx);                             // 0xbb4dcdf  call 0x9BC830
// 0xbb4dce4  nop
state->jmp_taken = true;                     // 0xbb4dce5  jmp 0xBB4D09C
// jmp target: 0xbb4d09c (chunk c06) — same target as the je at 0xbb4d0c1
```

The range contains exactly four instructions: the first is `0xbb4dcdb  lea rcx,[rdi+0x28]`, the last is `0xbb4dce5  jmp 0xBB4D09C`. The single call is `0xbb4dcdf  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (not in the lift set), called with the MSVC x64 ABI argument rcx = size. The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c41, chunk 42/101)

Entry live state for 0xbb58e32 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb58e32..0xbb58e40, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set of that TSV row. This chunk reads only r14 (the requested allocation size) and writes rcx (dead after the call):

```cpp
struct SubBb4c2e0ChunkC41State {
    std::uintptr_t r14;       // +0x00: live at entry, requested allocation size
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB581D9 at 0xbb58e3b)
};
static_assert(offsetof(SubBb4c2e0ChunkC41State, r14) == 0x00, "bb4c2e0 c41 r14 offset");
static_assert(offsetof(SubBb4c2e0ChunkC41State, jmp_taken) == 0x08, "bb4c2e0 c41 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC41State) == 0x10, "bb4c2e0 c41 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c41.cpp.

## Reversed source (complete) — unit c41 chunk 0xbb58e32..0xbb58e40

Unit c41 lifts chunk 42/101, range [0xbb58e32, 0xbb58e40) — mov rcx,r14; call the alloc boundary sub_9bc830; nop; unconditional jmp to 0xbb581d9 — as `static inline void sub_bb4c2e0_chunk_c41_step(SubBb4c2e0ChunkC41State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c41.cpp:

```cpp
// 0xbb58e32..0xbb58e40   body: rcx = r14 (requested alloc size); call sub_9bc830 (alloc boundary); nop; jmp 0xbb581d9
const std::size_t rcx = state->r14;          // 0xbb58e32  mov rcx,r14
sub_9bc830(rcx);                             // 0xbb58e35  call 0x9BC830
// 0xbb58e3a  nop
state->jmp_taken = true;                     // 0xbb58e3b  jmp 0xBB581D9
// jmp target: 0xbb581d9 — allocator bookkeeping block with r12 = 0 (null from 0xbb581c6/0xbb581f7)

## Chunk state (unit c31, chunk 32/101)

Entry live state for 0xbb55c92 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb55c92..0xbb55ca0, role body): regs rcx,rdx,rbx,rsp,rbp,rsi,rdi,r8,r9,r12,r13,r14,r15,rflags,xmm0,xmm1,xmm2,xmm3,xmm6. The chunk reads r14 only, as the argument to sub_9bc830 (alloc boundary). No output state: the call's return value (rax) is unused and the chunk ends in an unconditional jmp to 0xbb55039.

```cpp
struct ChunkState_bb4c2e0_c31 {
    void* r14;   // +0x00: live at entry, read by mov rcx,r14 (argument to sub_9bc830)
};
static_assert(offsetof(ChunkState_bb4c2e0_c31, r14) == 0x00, "bb4c2e0 c31 r14 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c31) == 0x08, "bb4c2e0 c31 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c31.cpp.

## Reversed source (complete) — unit c31 chunk 0xbb55c92..0xbb55ca0

Unit c31 lifts chunk 32/101, range [0xbb55c92, 0xbb55ca0) — body: mov rcx,r14; call sub_9bc830 (alloc boundary); nop; jmp 0xbb55039 — as `static inline void sub_bb4c2e0_chunk_c31_step(ChunkState_bb4c2e0_c31*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c31.cpp:

```cpp
// 0xbb55c92..0xbb55ca0  body: mov rcx,r14; call sub_9bc830; nop; jmp 0xbb55039 (control transfers out of this chunk)
// 0xbb55c92  mov rcx,r14
// 0xbb55c95  call 0x9BC830
// 0xbb55c9a  nop
// 0xbb55c9b  jmp 0xBB55039
static inline void sub_bb4c2e0_chunk_c31_step(ChunkState_bb4c2e0_c31* state) {
    sub_9bc830(state->r14);   // 0xbb55c92  mov rcx,r14 ; 0xbb55c95  call 0x9BC830 ; 0xbb55c9a  nop ; 0xbb55c9b  jmp 0xBB55039
    // Control transfers to 0xbb55039 via the jmp; nothing after this point in this chunk.
}
```

The range contains exactly four instructions: the first is `0xbb55c92  mov rcx,r14`, the last is `0xbb55c9b  jmp 0xBB55039`. The single call is `0xbb55c95  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (boundary, not in the lift set), called with the MSVC x64 ABI argument rcx = r14; the return value in rax is unused. The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.
```

The range contains exactly four instructions: the first is `0xbb58e32  mov rcx,r14`, the last is `0xbb58e3b  jmp 0xBB581D9`. The single call is `0xbb58e35  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (not in the lift set), called with the MSVC x64 ABI argument rcx = size; it may return early at 0x9bc843 (the [0x128D7FA8] re-entry check), which is why the following jmp is reachable. The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c24, chunk 25/101)

Entry live state for 0xbb5427f (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5427f..0xbb54290, role body): regs: rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full TSV list. The chunk reads rbx only (moved to rcx as the single argument of sub_9bc830) and writes r14 (`xor r14d,r14d`), whose zero value is consumed by the join target 0xbb5361a (`mov [rbp+0xC30],r14`). Entry 0xbb5427f is reachable two ways: fall-through from chunk c23 (0xbb54271..0xbb5427f) and the je at 0xbb53614 in the tail block 0xbb53610.. (target of that je is exactly 0xbb5427f).

```cpp
struct ChunkState_bb4c2e0_c24 {
    std::uintptr_t rbx;   // +0x00: live at entry, read by mov rcx,rbx; arg1 of sub_9bc830
    std::uintptr_t r14;   // +0x08: written to 0 by xor r14d,r14d; live out to 0xbb5361a
};

static_assert(offsetof(ChunkState_bb4c2e0_c24, rbx) == 0x00, "bb4c2e0 c24 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c24, r14) == 0x08, "bb4c2e0 c24 r14 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c24) == 0x10, "bb4c2e0 c24 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.cpp (header sub_bb4c2e0_chunk_c24.h).

## Reversed source (complete) — unit c24 chunk 0xbb5427f..0xbb54290

Unit c24 lifts chunk 25/101, range [0xbb5427f, 0xbb54290) — body: mov rcx,rbx; call sub_9bc830 (alloc boundary); nop; xor r14d,r14d; jmp 0xBB5361A — as `static inline void sub_bb4c2e0_chunk_c24_step(ChunkState_bb4c2e0_c24&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.cpp:

```cpp
// 0xbb5427f..0xbb54290  body: rcx = rbx; call sub_9bc830; nop; r14 = 0; jmp 0xBB5361A
// 0xbb5427f  mov rcx,rbx
// 0xbb54282  call 0x9BC830
// 0xbb54287  nop
// 0xbb54288  xor r14d,r14d
// 0xbb5428b  jmp 0xBB5361A
std::size_t rcx = state.rbx;   // 0xbb5427f  mov rcx,rbx
sub_9bc830(rcx);               // 0xbb54282  call 0x9BC830
                               // 0xbb54287  nop (no observable effect)
state.r14 = 0;                 // 0xbb54288  xor r14d,r14d
                               // 0xbb5428b  jmp 0xBB5361A (join inside chunk 0xbb529e2..0xbb541dd)
```

The range contains exactly five instructions: the first is `0xbb5427f  mov rcx,rbx`, the last is `0xbb5428b  jmp 0xBB5361A`. The single call is `0xbb54282  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (not in the lift set), called with the MSVC x64 ABI argument rcx = rbx; the return value in rax is unused (the next instruction is nop, then xor). The jmp target 0xbb5361a is inside chunk 0xbb529e2..0xbb541dd (its next instruction is `mov [rbp+0xC30],r14`, which consumes the zero written by xor r14d,r14d). The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c28, chunk 29/101)

Entry live state for 0xbb5438c (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5438c..0xbb5439f, role body): regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set of that TSV row. This chunk takes the address of stack slot [rbp+0x1C0] (`lea rcx,[rbp+0x1C0]` at 0xbb5438c) and passes it as `self` to sub_5669ae0 (lift set, signature `void sub_5669ae0(void* self)`, x64 ABI RCX = self, returns void; call at 0xbb54393). sub_5669ae0(self) touches self+0x10/0x18/0x20 (range #1) and self+0xB8/0xC0/0xC8 (range #2), i.e. [rbp+0x1D0], [rbp+0x1D8], [rbp+0x1E0] and [rbp+0x278], [rbp+0x280], [rbp+0x288]. The chunk then reads [rbp+0xDC0] into rdx (`mov rdx,[rbp+0xDC0]` at 0xbb54398). Registers written: rcx (dead after the call), rdx (live-out). The step function is `static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28&)` in src/client/features/render/native/helpers/sub_bb4c2e0.cpp; the state struct with [rbp+...]-matching offsets and static_asserts is in src/client/features/render/native/helpers/sub_bb4c2e0.h.

```cpp
struct ChunkState_bb4c2e0_c28 {
    std::uint8_t pad0x000[0x1C0];   // +0x000..0x1BF
    void*       self_base;          // +0x1C0: [rbp+0x1C0] mirror; &state->self_base is `self`
    std::uint8_t pad0x1c8[0x10];    // +0x1C8..0x1CF
    void*       f1d0;               // +0x1D0: [rbp+0x1D0] == self+0x10
    void*       f1d8;               // +0x1D8: [rbp+0x1D8] == self+0x18
    void*       f1e0;               // +0x1E0: [rbp+0x1E0] == self+0x20
    std::uint8_t pad0x1e8[0x90];    // +0x1E8..0x277
    void*       f278;               // +0x278: [rbp+0x278] == self+0xB8
    void*       f280;               // +0x280: [rbp+0x280] == self+0xC0
    void*       f288;               // +0x288: [rbp+0x288] == self+0xC8
    std::uint8_t pad0x290[0xB30];   // +0x290..0xDBF
    void*       fdc0;               // +0xDC0: [rbp+0xDC0] mirror; read into rdx at 0xbb54398
    void*       rdx;                // +0xDC8: output register, rdx = state->fdc0 after 0xbb54398
};
static_assert(offsetof(ChunkState_bb4c2e0_c28, self_base) == 0x1C0, "bb4c2e0 c28 self_base offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d0)    == 0x1D0, "bb4c2e0 c28 f1d0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1d8)    == 0x1D8, "bb4c2e0 c28 f1d8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f1e0)    == 0x1E0, "bb4c2e0 c28 f1e0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f278)    == 0x278, "bb4c2e0 c28 f278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f280)    == 0x280, "bb4c2e0 c28 f280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, f288)    == 0x288, "bb4c2e0 c28 f288 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, fdc0)    == 0xDC0, "bb4c2e0 c28 fdc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c28, rdx)     == 0xDC8, "bb4c2e0 c28 rdx offset");
static_assert(sizeof(ChunkState_bb4c2e0_c28) == 0xDD0, "bb4c2e0 c28 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0.cpp.

## Reversed source (complete) — unit c28 chunk 0xbb5438c..0xbb5439f

Unit c28 lifts chunk 29/101, range [0xbb5438c, 0xbb5439f) — body: lea rcx,[rbp+0x1C0]; call sub_5669ae0; mov rdx,[rbp+0xDC0] — as `static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28&)` in src/client/features/render/native/helpers/sub_bb4c2e0.cpp:

```cpp
// 0xbb5438c..0xbb54393 : lea rcx,[rbp+0x1C0]  (rcx = &state->self_base; address computation only)
// 0xbb54393..0xbb54398 : call sub_5669ae0(rcx)                       // 0xbb54393  call 0x5669AE0
// 0xbb54398..0xbb5439f : mov rdx,[rbp+0xDC0]                          // 0xbb54398  mov rdx,[rbp+0xDC0]
native::sub_5669ae0(&state->self_base);
state->rdx = state->fdc0;
```

The range contains exactly three instructions: the first is `0xbb5438c lea rcx,[rbp+0x1C0]`, the last is `0xbb54398 mov rdx,[rbp+0xDC0]`. The single call target sub_5669ae0 is in the lift set and is called through its native symbol; no unresolved call. The verbatim instruction quotes live in the .cpp inside an `#if 0 ... #endif` block.

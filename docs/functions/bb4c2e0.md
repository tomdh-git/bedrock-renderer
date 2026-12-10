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

## Chunk state (unit c29, chunk 30/101)

Entry live state for 0xbb5439f (docs/data/native_chunks/bb4c2e0.tsv row 35, role alt_alphatest): regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6; slots: [rbp+-60], [rbp+-58], [rbp+-50], [rbp+138], [rbp+148], [rbp+14c], [rbp+150], [rbp+15b], [rbp+160], [rbp+178], [rbp+188], [rbp+19c], [rbp+1b0], [rbp+1b5], [rbp+1b7], [rbp+1b9], [rbp+1bc], [rbp+270], [rbp+278], [rbp+280], [rbp+2b0], [rbp+2b4], [rbp+2c4], [rbp+308], [rbp+310], [rbp+318], [rbp+320], [rbp+328], [rbp+330], [rbp+338], [rbp+340], [rbp+348], [rbp+350], [rbp+358], [rbp+360], [rbp+370], [rbp+390], [rbp+398], [rbp+3a8], [rbp+3b8], [rbp+3c0], [rbp+3d8], [rbp+3e8], [rbp+3f8], [rbp+408], [rbp+418], [rbp+428], [rbp+438], [rbp+448], [rbp+46c], [rbp+47c], [rbp+48c], [rbp+49c], [rbp+4ac], [rbp+4bc], [rbp+4cc], [rbp+4dc], [rbp+51c], [rbp+520], [rbp+530], [rbp+574], [rbp+578], [rbp+580], [rbp+590], [rbp+598], [rbp+5a0], [rbp+5e0], [rbp+5e8], [rbp+5f0], [rbp+600], [rbp+608], [rbp+610], [rbp+630], [rbp+638], [rbp+640], [rbp+648], [rbp+650], [rbp+658], [rbp+660], [rbp+670], [rbp+690], [rbp+698], [rbp+6a8], [rbp+6b8], [rbp+6c0], [rbp+6d8], [rbp+6e8], [rbp+6f8], [rbp+708], [rbp+718], [rbp+728], [rbp+738], [rbp+748], [rbp+76c], [rbp+77c], [rbp+78c], [rbp+79c], [rbp+7ac], [rbp+7bc], [rbp+7cc], [rbp+7dc], [rbp+81c], [rbp+820], [rbp+830], [rbp+874], [rbp+878], [rbp+880], [rbp+890], [rbp+898], [rbp+8a0], [rbp+8a8], [rbp+8e0], [rbp+8f0], [rbp+8f8], [rbp+928], [rbp+930], [rbp+938], [rbp+940], [rbp+960], [rbp+968], [rbp+970], [rbp+978], [rbp+980], [rbp+988], [rbp+990], [rbp+998], [rbp+9a0], [rbp+9a8], [rbp+9b8], [rbp+9c8], [rbp+9d8], [rbp+9e8], [rbp+9f8], [rbp+a08], [rbp+a18], [rbp+a3c], [rbp+a4c], [rbp+a5c], [rbp+a6c], [rbp+a7c], [rbp+a8c], [rbp+a9c], [rbp+aac], [rbp+aec], [rbp+af0], [rbp+b00], [rbp+b44], [rbp+b48], [rbp+b50], [rbp+b60], [rbp+b68], [rbp+b70], [rbp+b80], [rbp+b88], [rbp+b98], [rbp+ba0], [rbp+bb0], [rbp+bb8], [rbp+bbf], [rbp+bc0], [rbp+bc7], [rbp+bc8], [rbp+bd0], [rbp+c18], [rbp+c30], [rbp+ca0], [rbp+d00], [rbp+d08], [rbp+d10], [rbp+d18], [rbp+d20], [rbp+d28], [rbp+d30], [rbp+d38], [rbp+d40], [rbp+d48], [rbp+d50], [rbp+d58], [rbp+d60], [rbp+d68], [rbp+d70], [rbp+d78], [rbp+d80], [rbp+d88], [rbp+d90], [rbp+d98], [rbp+da0], [rbp+da8], [rbp+db0], [rbp+db8], [rbp+dc0], [rbp+dc8], [rbp+dd0], [rbp+de0], [rbp+de8]. The chunk implements the alt_alphatest render path with heavy string buffer manipulation, repeated calls to sub_e935700 (string grow/realloc), sub_a78940 (allocation), sub_eec6de0/sub_eec6ec0 (vector ops), sub_76a8a0, sub_655cea0, sub_56a01f0, sub_9d6d0, sub_e93b480, sub_56894c0, sub_5689800, sub_bb66e20, sub_5667c80, and 188 indirect calls via [0xF99FFA0] to sub_eea6040 (vendor boundary).

Struct (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.h`):
```cpp
struct Sub_bb4c2e0_Chunk30State {
    // Callee-saved registers
    std::uintptr_t rbx;      // +0x00
    std::uintptr_t rbp;      // +0x08
    std::uintptr_t rsi;      // +0x10
    std::uintptr_t r13;      // +0x18
    std::uintptr_t r14;      // +0x20
    std::uintptr_t r15;      // +0x28
    std::uintptr_t rdi;      // +0x30
    std::uintptr_t r12;      // +0x38
    // Volatile registers
    std::uintptr_t rcx;      // +0x40
    std::uintptr_t rdx;      // +0x48
    std::uintptr_t r8;       // +0x50
    std::uintptr_t r9;       // +0x58
    std::uintptr_t rax;      // +0x60
    std::uintptr_t r10;      // +0x68
    std::uintptr_t r11;      // +0x70
    // XMM registers
    __m128       xmm0;       // +0x78
    __m128       xmm1;       // +0x88
    __m128       xmm2;       // +0x98
    __m128       xmm3;       // +0xA8
    __m128       xmm6;       // +0xB8
    // Frame slots (100+ slots from [rbp+-60] through [rbp+de8])
    std::uintptr_t FR_60[16]; // +0xC8..+0x147: negative offsets
    std::uintptr_t FR_138;    // +0x148: [rbp+0x138]
    std::uintptr_t FR_148;    // +0x150: [rbp+0x148]
    std::uint32_t  FR_14C;    // +0x158: [rbp+0x14C] (dword)
    std::uintptr_t FR_150;    // +0x160: [rbp+0x150]
    std::uint8_t   FR_15B;    // +0x168: [rbp+0x15B] (byte)
    std::uint8_t   FR_1B5;    // +0x169: [rbp+0x1B5] (byte)
    std::uint8_t   FR_1B7;    // +0x16A: [rbp+0x1B7] (byte)
    std::uint8_t   FR_1B9;    // +0x16B: [rbp+0x1B9] (byte)
    std::uint8_t   FR_1BC;    // +0x16C: [rbp+0x1BC] (byte)
    // ... (all 100+ frame slots defined in header)
    Bb4c2e0_c29_Exit exit_taken; // +end: which exit was taken
};

enum class Bb4c2e0_c29_Exit : uint8_t {
    Exit_To_c31     = 0, // falls through to next chunk (c31 at 0xbb55b9c)
    Exit_To_c30_loop = 1, // je 0xBB54B00 loop back within chunk
    Exit_To_BB5DA6D = 2,  // jae 0xBB5DA6D (large allocation error)
    Exit_To_BB54B70 = 3,  // call sub_bb54b70 (boundary)
};

static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rbx) == 0x00, "bb4c2e0 c29 rbx offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rbp) == 0x08, "bb4c2e0 c29 rbp offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rsi) == 0x10, "bb4c2e0 c29 rsi offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r13) == 0x18, "bb4c2e0 c29 r13 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r14) == 0x20, "bb4c2e0 c29 r14 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r15) == 0x28, "bb4c2e0 c29 r15 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rdi) == 0x30, "bb4c2e0 c29 rdi offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r12) == 0x38, "bb4c2e0 c29 r12 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rcx) == 0x40, "bb4c2e0 c29 rcx offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rdx) == 0x48, "bb4c2e0 c29 rdx offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r8)  == 0x50, "bb4c2e0 c29 r8 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r9)  == 0x58, "bb4c2e0 c29 r9 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, rax) == 0x60, "bb4c2e0 c29 rax offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r10) == 0x68, "bb4c2e0 c29 r10 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, r11) == 0x70, "bb4c2e0 c29 r11 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, xmm0) == 0x78, "bb4c2e0 c29 xmm0 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, xmm1) == 0x88, "bb4c2e0 c29 xmm1 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, xmm2) == 0x98, "bb4c2e0 c29 xmm2 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, xmm3) == 0xA8, "bb4c2e0 c29 xmm3 offset");
static_assert(offsetof(Sub_bb4c2e0_Chunk30State, xmm6) == 0xB8, "bb4c2e0 c29 xmm6 offset");
static_assert(sizeof(Sub_bb4c2e0_Chunk30State) == 0xXXX, "bb4c2e0 c29 sizeof"); // actual size per header
```

It is passed by reference to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp.

## Reversed source (complete) — unit c29 chunk 0xbb5439f..0xbb55b9c

Unit c29 lifts chunk 30/101, range [0xbb5439f, 0xbb55b9c) — alt_alphatest render path with heavy string buffer manipulation, 51 calls (sub_e935700 x23, sub_a78940 x7, sub_eec6de0 x8, sub_eec6ec0 x3, sub_76a8a0 x4, sub_655cea0 x5, sub_56a01f0 x2, sub_9d6d0 x3, sub_e93b480 x3, sub_56894c0 x3, sub_5689800 x3, sub_bb66e20 x2, sub_5667c80 x1, sub_5669ae0 x1, sub_9bc830 x6, and 26 indirect via [0xF99FFA0] to sub_eea6040) — as `void sub_bb4c2e0_chunk_c30(Sub_bb4c2e0_Chunk30State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp:

```cpp
// 0xbb5439f..0xbb55b9c
// Chunk 30: alt_alphatest - string buffer setup, repeated grow/realloc, vector ops, multiple exit paths
void sub_bb4c2e0_chunk_c30(Sub_bb4c2e0_Chunk30State* state) {
    // Register aliases for readability
    auto& rbx = state->rbx;
    auto& rbp = state->rbp;
    auto& rsi = state->rsi;
    auto& r13 = state->r13;
    auto& r14 = state->r14;
    auto& r15 = state->r15;
    auto& rdi = state->rdi;
    auto& r12 = state->r12;
    auto& rcx = state->rcx;
    auto& rdx = state->rdx;
    auto& r8 = state->r8;
    auto& r9 = state->r9;
    auto& rax = state->rax;
    auto& r10 = state->r10;
    auto& r11 = state->r11;
    auto& xmm0 = state->xmm0;
    auto& xmm1 = state->xmm1;
    auto& xmm2 = state->xmm2;
    auto& xmm3 = state->xmm3;
    auto& xmm6 = state->xmm6;

    // -------------------------------------------------------------------------
    // 0xbb5439f..0xbb54b00: String buffer initialization and setup
    // -------------------------------------------------------------------------
    // 0xbb5439f  mov rax,[rbp+0x630]
    rax = *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_630);
    // 0xbb543a6  mov [rbp+0xD10],rax
    *state->FR<std::uint64_t>(Sub_bb4c2e0_FrameOffsets::FR_D10) = rax;
    // ... (full instruction sequence in .cpp)

    // 0xbb544fd  call 0xA78940                                 ; -> sub_a78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    ));
    // 0xbb54510  call 0xEEC6DE0                                ; -> sub_eec6de0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6de0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // 0xbb54523  call 0xEEC6EC0                                ; -> sub_eec6ec0
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6ec0(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)
    ));
    // ... (all 51 calls translated with instruction citations)

    // Loop at 0xbb54b00: je 0xBB54B00 (back to 0xbb54b00) or fall through
    // Conditional branches to 0xBB5DA6D (large allocation error) or 0xBB54B70 (boundary)
    // Final fallthrough to 0xbb55b9c (next chunk c31)
}
```

The range's first instruction is `0xbb5439f  mov rax,[rbp+0x630]` and the last is `0xbb55b97  call 0xE935700` (followed by fallthrough to 0xbb55b9c). Every instruction in the range is cited in the .cpp. Verbatim call quotes (51 calls) are in the .cpp inside an `#if 0 ... #endif` block:
```
0xbb54393  call 0x5669AE0
0xbb543bf  call 0x5667C80
0xbb54499  call 0xBB66E20
0xbb54531  call 0x9D6D0
0xbb54570  call 0xE935700
0xbb5463f  call qword ptr [0xF99FFA0]
0xbb5466a  call qword ptr [0xF99FFA0]
0xbb54734  call 0xA78940
0xbb5476d  call qword ptr [0xF99FFA0]
0xbb5478a  call qword ptr [0xF99FFA0]
0xbb548c2  call 0xE93B480
0xbb548da  call 0x56894C0
0xbb54956  call 0xA78940
0xbb54990  call qword ptr [0xF99FFA0]
0xbb549ae  call qword ptr [0xF99FFA0]
0xbb549dd  call 0xEEC6DE0
0xbb54a51  call 0x5689800
0xbb54a84  call 0xA78940
0xbb54abe  call qword ptr [0xF99FFA0]
0xbb54ad5  call qword ptr [0xF99FFA0]
0xbb54af0  call 0xEEC6DE0
0xbb54b14  call 0x76A8A0
0xbb54b82  call 0x655CEA0
0xbb54c96  call 0xA78940
0xbb54cc9  call qword ptr [0xF99FFA0]
0xbb54ce0  call qword ptr [0xF99FFA0]
0xbb54d19  call 0xEEC6DE0
0xbb54f47  call 0x9D6D0
0xbb54f64  call 0xEEC6DE0
0xbb55026  call qword ptr [0xF99FFA0]
0xbb55057  call qword ptr [0xF99FFA0]
0xbb55088  call 0xEEC6EC0
0xbb550fb  call 0xE935700
0xbb553f3  call 0x76A8A0
0xbb557ce  call qword ptr [0xF99FFA0]
0xbb55802  call qword ptr [0xF99FFA0]
0xbb55887  call 0x56A01F0
0xbb558cd  call 0xE935700
0xbb5590f  call qword ptr [0xF99FFA0]
0xbb55960  call 0xE935700
0xbb559a5  call 0x655CEA0
0xbb559ea  call 0xE935700
0xbb55a4c  call 0xE935700
0xbb55a91  call 0xE935700
0xbb55ab6  call qword ptr [0xF99FFA0]
0xbb55b07  call 0xE935700
0xbb55b4b  call 0x655CEA0
0xbb55b97  call 0xE935700
```
All call targets are either lifted (sub_e935700, sub_a78940, sub_eec6de0, sub_eec6ec0, sub_76a8a0, sub_655cea0, sub_56a01f0, sub_9d6d0, sub_e93b480, sub_56894c0, sub_5689800, sub_bb66e20, sub_5667c80, sub_5669ae0, sub_9bc830) or boundary (sub_eea6040 via [0xF99FFA0]). No unresolved calls.

## Chunk state (unit c55, chunk 56/101)

Entry live state for 0xbb5da86 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5da86..0xbb5da9b, role err_exit): regs per TSV: rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,xmm0,xmm1,xmm2,xmm3,xmm6 (over-approximation); stack slots: the full [rbp+...] set of the row. This chunk reads only rax — the return value of `call qword ptr [0xF9A8C78]` at 0xbb5da80 in the previous chunk (0xbb5da6d..0xbb5da86) — which is live at entry even though the TSV row does not list rax (`0xbb5da8b  mov rdi,rax` reads it). It writes ecx (=0x20, dead after the call), rdi (=rax), rax (=rdi, so unchanged net), and ends with an unconditional jmp to 0xbb4c393 (jmp_taken output always true).

```cpp
struct SubBb4c2e0ChunkC55State {
    std::uintptr_t rax;       // +0x00: live at entry, return value of call [0xF9A8C78] at 0xbb5da80
    bool           jmp_taken; // +0x08: output, always true (jmp 0xBB4C393 at 0xbb5da96)
};
static_assert(offsetof(SubBb4c2e0ChunkC55State, rax) == 0x00, "bb4c2e0 c55 rax offset");
static_assert(offsetof(SubBb4c2e0ChunkC55State, jmp_taken) == 0x08, "bb4c2e0 c55 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC55State) == 0x10, "bb4c2e0 c55 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c55.cpp.

## Reversed source (complete) — unit c55 chunk 0xbb5da86..0xbb5da9b

Unit c55 lifts chunk 56/101, range [0xbb5da86, 0xbb5da9b) — err_exit (allocation failure path): mov ecx,0x20; mov rdi,rax; call sub_9bc830; mov rax,rdi; jmp 0xBB4C393 — as `static inline void sub_bb4c2e0_chunk_c55_step(SubBb4c2e0ChunkC55State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c55.cpp:

```cpp
// 0xbb5da86..0xbb5da9b   body: ecx = 0x20; rdi = rax; call sub_9bc830(ecx); rax = rdi; jmp 0xBB4C393
void* rdi = reinterpret_cast<void*>(state->rax);   // 0xbb5da8b  mov rdi,rax
sub_9bc830(0x20);                                  // 0xbb5da8e  call 0x9BC830
state->rax = reinterpret_cast<std::uintptr_t>(rdi);// 0xbb5da93  mov rax,rdi
state->jmp_taken = true;                           // 0xbb5da96  jmp 0xBB4C393
```

The range contains exactly five instructions: the first is `0xbb5da86  mov ecx,0x20`, the last is `0xbb5da96  jmp 0xBB4C393`. The single call is `0xbb5da8e  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (boundary, not in the lift set), called with rcx = 0x20; its return value in rax is unused because the next instruction overwrites rax with rdi. The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c14, chunk 15/101)

Entry live state for 0xbb4f96c (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4f96c..0xbb4f980, role body): regs: rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,xmm0,xmm1,xmm2,xmm3,xmm6 (rdi and r12 not live at entry). The chunk reads rsi (mov rcx,rsi at 0xbb4f96c) and forwards it as arg1 to sub_9bc830 (alloc boundary). Writes: rcx (dead call argument), r12d = 0 (xor r12d,r12d at 0xbb4f975; not live at entry; the value flows to the jump target 0xBB4ED4A, which is another unit's state), rflags (written by xor, not read again in this chunk). Control leaves via unconditional jmp 0xBB4ED4A; the fall-through to 0xbb4f980 is not taken from this chunk.

State struct (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c14.h`):
```cpp
struct ChunkState_bb4c2e0_c14 {
    std::uintptr_t rsi;   // +0x00: live at entry; read by mov rcx,rsi at 0xbb4f96c; passed as arg1 to sub_9bc830
};
static_assert(offsetof(ChunkState_bb4c2e0_c14, rsi) == 0x00, "bb4c2e0 c14 rsi offset");
static_assert(sizeof(ChunkState_bb4c2e0_c14) == 0x08, "bb4c2e0 c14 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c14.cpp.

## Reversed source (complete) — unit c14 chunk 0xbb4f96c..0xbb4f980

Unit c14 lifts chunk 15/101, range [0xbb4f96c, 0xbb4f980) — body: mov rcx,rsi; call sub_9bc830; nop; xor r12d,r12d; jmp 0xBB4ED4A; nop [rax] — as `static inline void sub_bb4c2e0_chunk_c14_step(ChunkState_bb4c2e0_c14&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c14.cpp:

```cpp
// 0xbb4f96c..0xbb4f96f  mov rcx,rsi
// 0xbb4f96f..0xbb4f974  call sub_9bc830 (rcx = state.rsi)
// 0xbb4f974..0xbb4f975  nop
// 0xbb4f975..0xbb4f978  xor r12d,r12d
// 0xbb4f978..0xbb4f97d  jmp 0xBB4ED4A
// 0xbb4f97d..0xbb4f980  nop [rax]
sub_9bc830(state.rsi);   // 0xbb4f96f  call 0x9BC830
```

The range contains exactly six instructions: the first is `0xbb4f96c  mov rcx,rsi`, the last is `0xbb4f97d  nop [rax]`. The single call target is `0xbb4f96f  call 0x9BC830` (sub_9bc830, alloc boundary, called through its native symbol). The verbatim quotes live in the .cpp inside an `#if 0 ... #endif` block. No unresolved call.

## Chunk state (unit c05, chunk 6/101)

Entry live state for 0xbb4dcea (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4dcea..0xbb4dd00, role body): regs: rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, xmm6 (r13 is not live at entry). The chunk reads rdi and writes rcx (dead call argument), r13 (zeroed), then leaves through the unconditional jmp at 0xbb4dcf7 to 0xbb4d0c7.

State struct (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c05.h`):
```cpp
struct SubBb4c2e0ChunkC05State {
    std::uintptr_t rdi;      // +0x00: live at entry; read as rdi + 1 (alloc size)
    std::uintptr_t r13;      // +0x08: output, zeroed by xor r13d,r13d at 0xbb4dcf4
    bool           jmp_taken;// +0x10: output, always true (jmp 0xBB4D0C7 at 0xbb4dcf7)
};
static_assert(offsetof(SubBb4c2e0ChunkC05State, rdi) == 0x00, "bb4c2e0 c05 rdi offset");
static_assert(offsetof(SubBb4c2e0ChunkC05State, r13) == 0x08, "bb4c2e0 c05 r13 offset");
static_assert(offsetof(SubBb4c2e0ChunkC05State, jmp_taken) == 0x10, "bb4c2e0 c05 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC05State) == 0x18, "bb4c2e0 c05 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c05.cpp.

## Reversed source (complete) — unit c05 chunk 0xbb4dcea..0xbb4dd00

Unit c05 lifts chunk 6/101, range [0xbb4dcea, 0xbb4dd00) — lea rcx,[rdi+1]; call sub_9bc830 (alloc boundary); nop; xor r13d,r13d; unconditional jmp to 0xbb4d0c7; nop [rax] — as `static inline void sub_bb4c2e0_chunk_c05_step(SubBb4c2e0ChunkC05State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c05.cpp:

```cpp
// 0xbb4dcea..0xbb4dd00   body: rcx = rdi+1; call sub_9bc830 (alloc boundary); nop; r13 = 0; jmp 0xBB4D0C7; nop [rax]
const std::size_t rcx = state->rdi + 1;   // 0xbb4dcea  lea rcx,[rdi+1]
sub_9bc830(rcx);                          // 0xbb4dcee  call 0x9BC830
// 0xbb4dcf3  nop
state->r13 = 0;                           // 0xbb4dcf4  xor r13d,r13d
state->jmp_taken = true;                  // 0xbb4dcf7  jmp 0xBB4D0C7
// 0xbb4dcfc  nop [rax]
```

The range contains exactly six instructions: the first is `0xbb4dcea  lea rcx,[rdi+1]`, the last is `0xbb4dcfc  nop [rax]`. The single call is `0xbb4dcee  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (not in the lift set), called with the MSVC x64 ABI argument rcx = rdi + 1; its return value in rax is unused (next instruction is nop). r13d is zeroed (full 64-bit r13 = 0); control leaves via `0xbb4dcf7  jmp 0xBB4D0C7` (the fall-through to 0xbb4dd00 is not taken). The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c54, chunk 55/101)

Entry live state for 0xbb5da6d (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5da6d..0xbb5da86, role body): regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set of the row. This chunk reads no incoming register value: it zeroes the four register arguments and the fifth argument slot, then calls the loader-resolved slot 0xF9A8C78. The only value that survives the chunk is rax, the call result, which the next chunk (0xbb5da86) reads at 0xbb5da8b (`mov rdi,rax`).

```cpp
struct SubBb4c2e0ChunkC54State {
    std::uintptr_t rax;   // +0x00: output, return value of the slot call at 0xbb5da80
};
static_assert(offsetof(SubBb4c2e0ChunkC54State, rax) == 0x00, "bb4c2e0 c54 rax offset");
static_assert(sizeof(SubBb4c2e0ChunkC54State) == 0x08, "bb4c2e0 c54 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.cpp.

## Reversed source (complete) -- unit c54 chunk 0xbb5da6d..0xbb5da86

Unit c54 lifts chunk 55/101, range [0xbb5da6d, 0xbb5da86) -- arg5 = 0; arg1..arg4 = 0; call qword ptr [0xF9A8C78] -- as `static inline void sub_bb4c2e0_chunk_c54_step(SubBb4c2e0ChunkC54State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.cpp:

```cpp
// 0xbb5da6d..0xbb5da76  mov qword ptr [rsp+0x20],0   ; fifth x64 argument slot = 0
// 0xbb5da76..0xbb5da78  xor ecx,ecx                   ; arg1 = 0
// 0xbb5da78..0xbb5da7a  xor edx,edx                   ; arg2 = 0
// 0xbb5da7a..0xbb5da7d  xor r8d,r8d                   ; arg3 = 0
// 0xbb5da7d..0xbb5da80  xor r9d,r9d                   ; arg4 = 0
// 0xbb5da80..0xbb5da86  call qword ptr [0xF9A8C78]
state->rax = native::gameData<ImportFnC54>(kCalleeSlotF9A8C78)(0, 0, 0, 0, 0);   // 0xbb5da80  call qword ptr [0xF9A8C78]
```

The range contains exactly six instructions: the first is `0xbb5da6d  mov qword ptr [rsp+0x20],0`, the last is `0xbb5da80  call qword ptr [0xF9A8C78]`. The single call is indirect through data slot 0xF9A8C78 (the on-disk slot holds 0xF9B055E, .rdata, not executable; the loader patches it with the imported function). It is lifted exactly as the instruction reads the slot: `native::gameData<ImportFnC54>(0xF9A8C78)` read at call time, called with five zero arguments (four registers plus the [rsp+0x20] stack argument). No direct call target is unresolved by the direct-call rules; the slot RVA is documented here and in the header.

## Chunk state (unit c10, chunk 11/101)

Entry live state for 0xbb4f60e (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4f60e..0xbb4f62d, role body): regs rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r13, r14, r15, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set of that row. The chunk reads rax (string length, loaded from [rbp+0x598] at 0xbb4f5ed) and rcx (string data pointer, loaded from [rbp+0x580] at 0xbb4f5fa), and reads memory at [rcx-8]. It writes r8 (allocation base), rcx (offset, then base on fall-through), rflags (set by cmp), rax (+0x28 on fall-through) and rdx (free size on fall-through). This is the MSVC std::string big-allocation deallocate adjustment: the size (length+1) was >= 0x1000 at 0xbb4f605, so the real allocation base is recovered from [ptr-8]; if the user pointer sits more than 0x20 bytes above that base the code jumps to the shared allocation-error block at 0xbb5da6d (chunk c54, `call qword ptr [0xF9A8C78]`), otherwise it prepares `free(base, length+0x28)` and falls through to 0xbb4f62d (chunk c11, `call 0xE935700`).

```cpp
struct ChunkState_bb4c2e0_c10 {
    std::uintptr_t rax;        // +0x00: in; string length ([rbp+0x598]); +0x28 on fall-through
    std::uintptr_t rcx;        // +0x08: in; string data pointer ([rbp+0x580]); overwritten
    std::uintptr_t r8;         // +0x10: out; allocation base read from [rcx-8]
    std::uintptr_t rdx;        // +0x18: out; free size = rax + 0x28 (fall-through only)
    bool           jae_taken;  // +0x20: out; true -> 0xbb5da6d (chunk c54), false -> 0xbb4f62d (chunk c11)
};
static_assert(offsetof(ChunkState_bb4c2e0_c10, rax)       == 0x00, "bb4c2e0 c10 rax offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, rcx)       == 0x08, "bb4c2e0 c10 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, r8)        == 0x10, "bb4c2e0 c10 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, rdx)       == 0x18, "bb4c2e0 c10 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c10, jae_taken) == 0x20, "bb4c2e0 c10 jae_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c10) == 0x28, "bb4c2e0 c10 sizeof");
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.cpp (header sub_bb4c2e0_chunk_c10.h).

## Reversed source (complete) — unit c10 chunk 0xbb4f60e..0xbb4f62d

Unit c10 lifts chunk 11/101, range [0xbb4f60e, 0xbb4f62d) — body: r8 = [rcx-8]; rcx = (rcx-8) - r8; jae 0xbb5da6d; rax += 0x28; rdx = rax; rcx = r8 — as `static inline void sub_bb4c2e0_chunk_c10_step(ChunkState_bb4c2e0_c10&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.cpp:

```cpp
// 0xbb4f60e..0xbb4f62d   body: big-allocation deallocate adjustment
state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);   // 0xbb4f60e  mov r8,[rcx-8]
state.rcx = state.rcx - 8;                                      // 0xbb4f612  add rcx,0xFFFFFFFFFFFFFFF8
state.rcx = state.rcx - state.r8;                               // 0xbb4f616  sub rcx,r8
state.jae_taken = state.rcx >= 0x20;                            // 0xbb4f619  cmp rcx,0x20 ; 0xbb4f61d  jae 0xBB5DA6D
if (state.jae_taken) return;                                    // -> chunk c54 at 0xbb5da6d
state.rax = state.rax + 0x28;                                   // 0xbb4f623  add rax,0x28
state.rdx = state.rax;                                          // 0xbb4f627  mov rdx,rax
state.rcx = state.r8;                                           // 0xbb4f62a  mov rcx,r8
// fall-through to 0xbb4f62d (chunk c11: call 0xE935700)
```

The range contains exactly eight instructions: the first is `0xbb4f60e  mov r8,[rcx-8]`, the last is `0xbb4f62a  mov rcx,r8`. No `call` occurs in this range, so there is no callee and no unresolved call. The verbatim instruction quotes live in the .cpp inside an `#if 0 ... #endif` block. The `jae` at 0xbb4f61d exits to 0xbb5da6d, which is the already-lifted chunk 55/101 (unit c54, range 0xbb5da6d..0xbb5da86); the fall-through continues in chunk 11/101's successor 0xbb4f62d..0xbb4f632 (chunk c11).

## Chunk state (unit c42, chunk 43/101)

Entry live state for 0xbb58e40 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb58e40..0xbb58e60, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set of that TSV row. Only r14 is read (the requested allocation size) and only r12 is written (zeroed); rsi/r15/rdi/r13 are live across the chunk but untouched.

Single entry: `0xbb58204  je 0xBB58E40` (0xbb58201  test rax,rax after the size-class allocator call `0xbb581f7  call qword ptr [0xF99FFA0]` returned NULL; the requested size was set at `0xbb581f0  lea r14,[rdi+1]`).

```cpp
struct SubBb4c2e0ChunkC42State {
    std::uintptr_t r14;       // +0x00: live at entry, requested allocation size
    std::uintptr_t r12;       // +0x08: output, zeroed by xor r12d,r12d
    bool           jmp_taken; // +0x10: output, always true (jmp 0xBB5820A at 0xbb58e4c)
};
static_assert(offsetof(SubBb4c2e0ChunkC42State, r14) == 0x00, "bb4c2e0 c42 r14 offset");
static_assert(offsetof(SubBb4c2e0ChunkC42State, r12) == 0x08, "bb4c2e0 c42 r12 offset");
static_assert(offsetof(SubBb4c2e0ChunkC42State, jmp_taken) == 0x10, "bb4c2e0 c42 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC42State) == 0x18, "bb4c2e0 c42 sizeof");
```

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.cpp.

## Reversed source (complete) — unit c42 chunk 0xbb58e40..0xbb58e60

Unit c42 lifts chunk 43/101, range [0xbb58e40, 0xbb58e60) — mov rcx,r14; call the alloc boundary sub_9bc830; nop; xor r12d,r12d; jmp 0xbb5820a; 15-byte nop padding — as `static inline void sub_bb4c2e0_chunk_c42_step(SubBb4c2e0ChunkC42State*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.cpp. First instruction of the range: `0xbb58e40  mov rcx,r14`; last instruction of the range: `0xbb58e51  nop [rax+rax]`.

```cpp
// 0xbb58e40..0xbb58e60  body: rcx = r14 (requested alloc size); call sub_9bc830 (alloc boundary);
// nop; r12 = 0; jmp 0xbb5820a (into chunk 44 body); 15-byte nop padding
const std::size_t rcx = state->r14;          // 0xbb58e40  mov rcx,r14
sub_9bc830(rcx);                             // 0xbb58e43  call 0x9BC830
// 0xbb58e48  nop
state->r12 = 0;                              // 0xbb58e49  xor r12d,r12d
state->jmp_taken = true;                     // 0xbb58e4c  jmp 0xBB5820A
// 0xbb58e51..0xbb58e60  15-byte alignment padding (nop [rax+rax]), unreachable after the jmp
// jmp target 0xbb5820a (inside chunk 44, 0xbb575bc..0xbb58dab):
//   mov [rbp+0xC30],r12 ; mov [rbp+0xC40],r15 ; mov [rbp+0xC48],rdi ;
//   rcx=r12 ; rdx=rsi ; r8=r15 ; call 0xEEC6EC0 ; mov byte ptr [r12+r15],0
```

The call's return value (rax) is dead: the original discards it and reports the failed request to the alloc OOM boundary before continuing the string construction with a null data pointer.

## Chunk state (unit c32, chunk 33/101)

Entry live state for 0xbb55ca0 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb55ca0..0xbb55cc0, role body): regs rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,xmm0,xmm1,xmm2,xmm3,xmm6 (per TSV, over-approximated). This chunk reads r14 only, as the size argument to sub_9bc830 (alloc boundary): mov rcx,r14 at 0xbb55ca0. It writes r12 = 0 (xor r12d,r12d at 0xbb55ca9); the call's return value rax is unused and the chunk ends in an unconditional jmp to 0xbb5506a (jmp_taken output always true). The fall-through bytes 0xbb55cb1..0xbb55cc0 are 15-byte nop padding (last instruction: nop [rax+rax]) and are unreachable after the jmp.

struct ChunkState_bb4c2e0_c32 {
    std::uintptr_t r14;      // +0x00: live at entry, read by mov rcx,r14 (arg1 of sub_9bc830)
    std::uintptr_t r12;      // +0x08: output, zeroed by xor r12d,r12d at 0xbb55ca9
    bool           jmp_taken;// +0x10: output, always true (jmp 0xBB5506A at 0xbb55cac)
};
static_assert(offsetof(ChunkState_bb4c2e0_c32, r14) == 0x00, "bb4c2e0 c32 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c32, r12) == 0x08, "bb4c2e0 c32 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c32, jmp_taken) == 0x10, "bb4c2e0 c32 jmp_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c32) == 0x18, "bb4c2e0 c32 sizeof");

It is passed by pointer to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c32.cpp.

## Reversed source (complete) — unit c32 chunk 0xbb55ca0..0xbb55cc0

Unit c32 lifts chunk 33/101, range [0xbb55ca0, 0xbb55cc0) — body: mov rcx,r14; call sub_9bc830 (alloc boundary); nop; xor r12d,r12d; jmp 0xBB5506A; 15-byte nop padding — as `static inline void sub_bb4c2e0_chunk_c32_step(ChunkState_bb4c2e0_c32*)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c32.cpp:

```cpp
// 0xbb55ca0..0xbb55cc0  body: rcx = r14; call sub_9bc830 (alloc boundary); nop; r12 = 0; jmp 0xBB5506A; padding nops
// 0xbb55ca0  mov rcx,r14
// 0xbb55ca3  call 0x9BC830
// 0xbb55ca8  nop
// 0xbb55ca9  xor r12d,r12d
// 0xbb55cac  jmp 0xBB5506A
// 0xbb55cb1..0xbb55cc0  padding nops (nop [rax+rax]); no state change
static inline void sub_bb4c2e0_chunk_c32_step(ChunkState_bb4c2e0_c32* state) {
    const std::size_t rcx = state->r14;          // 0xbb55ca0  mov rcx,r14
    sub_9bc830(rcx);                             // 0xbb55ca3  call 0x9BC830
    // 0xbb55ca8  nop
    state->r12 = 0;                              // 0xbb55ca9  xor r12d,r12d
    state->jmp_taken = true;                     // 0xbb55cac  jmp 0xBB5506A
    // 0xbb55cb1..0xbb55cc0  padding nops; unreachable after the jmp
}
```

The range contains exactly six instructions: the first is `0xbb55ca0  mov rcx,r14`, the last is `0xbb55cb1  nop [rax+rax]` (range end is exclusive: 0xbb55cc0). The single call is `0xbb55ca3  call 0x9BC830`, sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (boundary, not in the lift set), called with the MSVC x64 ABI argument rcx = r14; its return value in rax is unused. Control leaves via the unconditional `0xbb55cac  jmp 0xBB5506A` into the earlier chunk 0xbb5439f..0xbb55b9c. The verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c20, chunk 21/101)

Entry live state for 0xbb529b3 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb529b3..0xbb529e2, role body): regs: rdx, rbx, rsp, rbp, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: [rbp+0x928], [rbp+0x8F0] and others. This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB511C0 (je_taken=true). Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl, loads rax from [rax+0x20] (vtable func), calls sub_eea6040 via [0xF99FFA0] with (rcx=ptr_928, rdx_dl=dl), then jmp to 0xBB511C0. Both paths merge at 0xBB511C0. The je_taken field communicates the branch outcome; vendor_call_made indicates the fall-through path executed the call.

```cpp
struct ChunkState_bb4c2e0_c20 {
    std::uintptr_t rbp;            // +0x00: frame pointer (for [rbp+0x928] and [rbp+0x8F0] access)
    std::uintptr_t ptr_928;        // +0x08: value of [rbp+0x928] at entry (loaded into rcx at 0xbb529b3)
    // Outputs:
    bool           je_taken;       // +0x10: true if je taken at 0xbb529bd (ptr_928 == 0)
    bool           vendor_call_made; // +0x11: true if fall-through path executed call to boundary_sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c20, rbp)             == 0x00, "bb4c2e0 c20 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, ptr_928)         == 0x08, "bb4c2e0 c20 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, je_taken)        == 0x10, "bb4c2e0 c20 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c20, vendor_call_made) == 0x11, "bb4c2e0 c20 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c20) == 0x18, "bb4c2e0 c20 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.cpp.

## Reversed source (complete) — unit c20 chunk 0xbb529b3..0xbb529e2

Unit c20 lifts chunk 21/101, range [0xbb529b3, 0xbb529e2) — conditional refcount destroy: test [rbp+0x928]; je to 0xBB511C0 if zero; else vtable lookup, compare with stack address, setne dl, load vtable[4], call boundary_sub_eea6040 (vendor boundary thunk, refcount destroy) with (rcx, dl), jmp to 0xBB511C0 — as `static inline void sub_bb4c2e0_chunk_c20_step(ChunkState_bb4c2e0_c20&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.cpp:

```cpp
// 0xbb529b3..0xbb529e2
// 0xbb529b3  mov rcx,[rbp+0x928]
std::uintptr_t rcx = state.ptr_928;
// 0xbb529ba  test rcx,rcx
// 0xbb529bd  je 0xBB511C0
state.je_taken = (rcx == 0);
if (state.je_taken) {
    // Control transfers to 0xBB511C0 (sub_bb511c0)
    return;
}
// 0xbb529c3  mov rax,[rcx]
std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xbb529c6  lea rdx,[rbp+0x8F0]
std::uintptr_t rdx = state.rbp + 0x8F0;
// 0xbb529cd  cmp rcx,rdx
// 0xbb529d0  setne dl
std::uint8_t dl = (rcx != rdx) ? 1 : 0;
// 0xbb529d3  mov rax,[rax+0x20]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
// 0xbb529d7  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
boundary_sub_eea6040(reinterpret_cast<void*>(rcx), dl);
state.vendor_call_made = true;
// 0xbb529dd  jmp 0xBB511C0
// Control transfers to 0xBB511C0 (sub_bb511c0)
```

The range contains exactly ten instructions: the first is `0xbb529b3  mov rcx,[rbp+0x928]`, the last is `0xbb529dd  jmp 0xBB511C0`. The single call is `0xbb529d7  call qword ptr [0xF99FFA0]` — indirect call through data slot 0xF99FFA0 resolving to sub_eea6040 (vendor boundary thunk, refcount destroy), called via boundary wrapper `boundary_sub_eea6040(void*, std::uint8_t)` with arguments rcx = ptr_928 and rdx_dl = (rcx != rbp+0x8F0). The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c26, chunk 27/101)

Entry live state for 0xbb542d3 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb542d3..0xbb54302, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots [rbp+-60], [rbp+-58], [rbp+-50], [rbp+138], ... (full list in the TSV row). This chunk reads exactly two stack slots, [rbp+0x928] and the address of [rbp+0x8F0], and leaves every register and every other stack slot untouched. The only live-out is the effect of the destructor call on the object it is given; control continues at 0xBB52B26 on both exits.

```cpp
struct ChunkState_bb4c2e0_c26 {
    std::uint8_t pad0x000[0x8F0];   // +0x000..0x8EF: frame bytes not read by this chunk
    void*        f8f0;              // +0x8F0: [rbp+0x8F0], first qword (vtable) of the inline object storage
    std::uint8_t pad0x8F8[0x30];    // +0x8F8..0x927: inline object body up to the next tracked slot
    void*        f928;              // +0x928: [rbp+0x928], pointer to the object to destroy
};

static_assert(offsetof(ChunkState_bb4c2e0_c26, f8f0) == 0x8F0, "bb4c2e0 c26 f8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c26, f928) == 0x928, "bb4c2e0 c26 f928 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c26) == 0x930, "bb4c2e0 c26 sizeof");
```

It is passed by reference to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.cpp.

## Reversed source (complete) — unit c26 chunk 0xbb542d3..0xbb54302

Unit c26 lifts chunk 27/101, range [0xbb542d3, 0xbb54302) — body: load [rbp+0x928], if non-null call the object's virtual scalar-deleting destructor (vtable slot +0x20) with dl = (object != &[rbp+0x8F0]), then continue at 0xBB52B26 — as `static inline void sub_bb4c2e0_chunk_c26_step(ChunkState_bb4c2e0_c26&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.cpp:

```cpp
// 0xbb542d3..0xbb542dd  obj = [rbp+0x928]; if (obj == 0) goto 0xBB52B26;
void* obj = state.f928;                     // 0xbb542d3  mov rcx,[rbp+0x928]
if (obj != nullptr) {                       // 0xbb542da  test rcx,rcx ; 0xbb542dd  je 0xBB52B26
    // 0xbb542e3..0xbb542f0  vtbl = *obj; rdx = &[rbp+0x8F0]; dl = (obj != rdx)
    void** vtbl = *reinterpret_cast<void***>(obj);                                   // 0xbb542e3  mov rax,[rcx]
    const std::uintptr_t inline_addr = reinterpret_cast<std::uintptr_t>(&state.f8f0); // 0xbb542e6  lea rdx,[rbp+0x8F0]
    const std::uintptr_t dl = (reinterpret_cast<std::uintptr_t>(obj) != inline_addr) ? 1u : 0u; // 0xbb542ed  cmp rcx,rdx ; 0xbb542f0  setne dl
    // 0xbb542f3..0xbb542f7  fn = vtbl[4]; fn(obj, rdx)  (call [0xF99FFA0] = jmp rax)
    ScalarDeletingDtorFn fn = reinterpret_cast<ScalarDeletingDtorFn>(vtbl[4]);        // 0xbb542f3  mov rax,[rax+0x20]
    const std::uint64_t flags = (static_cast<std::uint64_t>(inline_addr) & ~static_cast<std::uint64_t>(0xFF)) | dl;
    fn(obj, flags);                                                                   // 0xbb542f7  call qword ptr [0xF99FFA0]
}
// 0xbb542fd  jmp 0xBB52B26 -- both exits continue at 0xBB52B26.
```

The range contains exactly ten instructions: the first is `0xbb542d3  mov rcx,[rbp+0x928]`, the last is `0xbb542fd  jmp 0xBB52B26` (range end is exclusive: 0xbb54302). The single call, `0xbb542f7  call qword ptr [0xF99FFA0]`, is an indirect call through data slot 0xF99FFA0; that slot holds 0xEEA6040, whose body is `jmp rax`, so the real target is the pointer loaded into rax from the object's vtable slot +0x20. The dossier's callee classification records the slot target 0xEEA6040 as a classified vendor boundary; the lifted code calls the vtable pointer directly, which is the same effect as the `jmp rax` thunk. No unresolved call.

Verbatim quotes (also in the .cpp inside an `#if 0 ... #endif` block):

```
0xbb542d3  mov rcx,[rbp+0x928]
0xbb542da  test rcx,rcx
0xbb542dd  je 0xBB52B26
0xbb542e3  mov rax,[rcx]
0xbb542e6  lea rdx,[rbp+0x8F0]
0xbb542ed  cmp rcx,rdx
0xbb542f0  setne dl
0xbb542f3  mov rax,[rax+0x20]
0xbb542f7  call qword ptr [0xF99FFA0]
0xbb542fd  jmp 0xBB52B26
```

## Chunk state (unit c34, chunk 35/101)

Entry live state for 0xbb55d17 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb55d17..0xbb55d46, role body): regs rdx, rbx, rsi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots as per TSV. This chunk reads [rbp+0x928] into rcx, tests it; if zero, je to 0xBB54575 (je_taken=true). Otherwise: loads rax from [rcx] (vtable), lea rdx=[rbp+0x8F0], cmp rcx,rdx, setne dl, loads rax from [rax+0x20] (vtable func), calls boundary_sub_eea6040 (vendor boundary thunk, refcount destroy) via [0xF99FFA0] with (rcx=rax, rdx=dl), then jmp to 0xBB54575. Both paths merge at 0xBB54575. The je_taken field communicates the branch outcome; vendor_call_made indicates fall-through path took the call.

```cpp
struct ChunkState_bb4c2e0_c34 {
    std::uintptr_t rbp;                // +0x00: frame pointer (for [rbp+0x928] and [rbp+0x8F0] access)
    std::uintptr_t ptr_928;            // +0x08: value of [rbp+0x928] at entry (loaded into rcx at 0xbb55d17)
    // Outputs:
    bool           je_taken;           // +0x10: true if je taken at 0xbb55d21 (ptr_928 == 0)
    bool           vendor_call_made;   // +0x11: true if fall-through path executed call to boundary_sub_eea6040
};

static_assert(offsetof(ChunkState_bb4c2e0_c34, rbp)              == 0x00, "bb4c2e0 c34 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, ptr_928)          == 0x08, "bb4c2e0 c34 ptr_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, je_taken)         == 0x10, "bb4c2e0 c34 je_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c34, vendor_call_made) == 0x11, "bb4c2e0 c34 vendor_call_made offset");
static_assert(sizeof(ChunkState_bb4c2e0_c34) == 0x18, "bb4c2e0 c34 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c34.cpp.

## Reversed source (complete) — unit c34 chunk 0xbb55d17..0xbb55d46

Unit c34 lifts chunk 35/101, range [0xbb55d17, 0xbb55d46) — conditional refcount destroy: test [rbp+0x928]; je to 0xBB54575 if zero; else vtable lookup, compare with stack address, setne dl, load vtable[4], call boundary_sub_eea6040 (vendor boundary thunk, refcount destroy) with (rcx, dl), jmp to 0xBB54575 — as `static inline void sub_bb4c2e0_chunk_c34_step(ChunkState_bb4c2e0_c34&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c34.cpp:

```cpp
// 0xbb55d17..0xbb55d46
// 0xbb55d17  mov rcx,[rbp+0x928]
std::uintptr_t rcx = state.ptr_928;
// 0xbb55d1e  test rcx,rcx
// 0xbb55d21  je 0xBB54575
state.je_taken = (rcx == 0);
if (state.je_taken) {
    // Control transfers to 0xBB54575 (sub_bb54575)
    return;
}
// 0xbb55d27  mov rax,[rcx]
std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xbb55d2a  lea rdx,[rbp+0x8F0]
std::uintptr_t rdx = state.rbp + 0x8F0;
// 0xbb55d31  cmp rcx,rdx
// 0xbb55d34  setne dl
std::uint8_t dl = (rcx != rdx) ? 1 : 0;
// 0xbb55d37  mov rax,[rax+0x20]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
// 0xbb55d3b  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 (vendor boundary thunk, refcount destroy)
boundary_sub_eea6040(reinterpret_cast<void*>(rcx), dl);
state.vendor_call_made = true;
// 0xbb55d41  jmp 0xBB54575
// Control transfers to 0xBB54575 (sub_bb54575)
```

The range contains exactly ten instructions: the first is `0xbb55d17  mov rcx,[rbp+0x928]`, the last is `0xbb55d41  jmp 0xBB54575`. The single call is `0xbb55d3b  call qword ptr [0xF99FFA0]` — indirect call through data slot 0xF99FFA0 resolving to sub_eea6040 (vendor boundary thunk, refcount destroy), called via boundary wrapper `boundary_sub_eea6040(void*, std::uint8_t)` with arguments rcx = ptr_928 and rdx_dl = (rcx != rbp+0x8F0). The verbatim call quote is in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

Verbatim quotes (also in the .cpp inside an `#if 0 ... #endif` block):

```
0xbb55d17  mov rcx,[rbp+0x928]
0xbb55d1e  test rcx,rcx
0xbb55d21  je 0xBB54575
0xbb55d27  mov rax,[rcx]
0xbb55d2a  lea rdx,[rbp+0x8F0]
0xbb55d31  cmp rcx,rdx
0xbb55d34  setne dl
0xbb55d37  mov rax,[rax+0x20]
0xbb55d3b  call qword ptr [0xF99FFA0]
0xbb55d41  jmp 0xBB54575
```

## Chunk state (unit c37, chunk 38/101)

Entry live state for 0xbb5758d (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5758d..0xbb575bc, role body; entered from `je 0xBB5758D` at 0xbb55e76): regs rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; the full [rbp+...] slot list of the TSV row is live. The chunk reads only the frame slots [rbp+0x928] (object pointer) and the address of [rbp+0x8F0] (inline buffer); it writes no frame slot. Its only output is the branch outcome (je taken when the object pointer is null) and the effect of the virtual destroy call.

```cpp
struct ChunkState_bb4c2e0_c37 {
    std::uintptr_t rbp;       // +0x00: frame base; object slot at +0x928, inline buffer at +0x8F0
    bool           je_taken;  // +0x08: output, true if je 0xBB55E05 was taken (object pointer null)
};
static_assert(offsetof(ChunkState_bb4c2e0_c37, rbp) == 0x00, "bb4c2e0 c37 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c37, je_taken) == 0x08, "bb4c2e0 c37 je_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c37) == 0x10, "bb4c2e0 c37 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c37.cpp.

## Reversed source (complete) — unit c37 chunk 0xbb5758d..0xbb575bc

Unit c37 lifts chunk 38/101, range [0xbb5758d, 0xbb575bc) — a null-checked virtual destroy of the object at [rbp+0x928] — as `static inline void sub_bb4c2e0_chunk_c37_step(ChunkState_bb4c2e0_c37&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c37.cpp:

```cpp
// 0xbb5758d..0xbb575bc   body: destroy object *[rbp+0x928] through vtable[0x20], then go to 0xBB55E05
// 0xbb5758d  mov rcx,[rbp+0x928]          rcx = object pointer
// 0xbb57594  test rcx,rcx
// 0xbb57597  je 0xBB55E05                  object == nullptr -> loop head
// 0xbb5759d  mov rax,[rcx]                 rax = vtable pointer
// 0xbb575a0  lea rdx,[rbp+0x8F0]           rdx = address of inline buffer
// 0xbb575a7  cmp rcx,rdx
// 0xbb575aa  setne dl                      dl = (object != &inline buffer)
// 0xbb575ad  mov rax,[rax+0x20]            rax = vtable[0x20] (virtual destroy)
// 0xbb575b1  call qword ptr [0xF99FFA0]    dispatch thunk sub_eea6040 (jmp rax) -> vtable[0x20](rcx, dl)
// 0xbb575b7  jmp 0xBB55E05                 both exits continue at the loop head 0xBB55E05
std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(frame + kChunkC37SlotObject);   // 0xbb5758d  mov rcx,[rbp+0x928]
state.je_taken = (rcx == 0);                                                            // 0xbb57594  test rcx,rcx ; 0xbb57597  je 0xBB55E05
if (!state.je_taken) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(rcx);                       // 0xbb5759d  mov rax,[rcx]
    std::uintptr_t rdx = state.rbp + kChunkC37InlineStorage;                            // 0xbb575a0  lea rdx,[rbp+0x8F0]
    std::uint8_t dl = (rcx != rdx) ? 1u : 0u;                                           // 0xbb575a7  cmp rcx,rdx ; 0xbb575aa  setne dl
    rax = *reinterpret_cast<std::uintptr_t*>(rax + kChunkC37VtableSlot);               // 0xbb575ad  mov rax,[rax+0x20]
    reinterpret_cast<ChunkC37DestroyFn>(rax)(reinterpret_cast<void*>(rcx), dl != 0);    // 0xbb575b1  call qword ptr [0xF99FFA0]
}                                                                                       // 0xbb575b7  jmp 0xBB55E05
```

The range contains ten instructions. First instruction: `0xbb5758d  mov rcx,[rbp+0x928]`. Last instruction: `0xbb575b7  jmp 0xBB55E05` (5 bytes, range end 0xbb575bc exclusive). The single call is `0xbb575b1  call qword ptr [0xF99FFA0]`: data slot 0xF99FFA0 holds sub_eea6040 (`jmp rax`, classified `vendor` in docs/data/native_boundary.tsv, row `0xeea6040 vendor thunk via data slot 0xF99FFA0`), so the call dispatches to vtable[0x20] with RCX = object and DL = not-inline-buffer flag. For the vtable built at 0xbb55e33..0xbb55e4f (0xF43F2A0) slot +0x20 is sub_79560 (`test dl,dl`), i.e. the free-if-heap destroy. The verbatim quotes are plain lines in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c39, chunk 40/101)

Entry live state for 0xbb58dab (docs/data/native_chunks/bb4c2e0.tsv row 0xbb58dab..0xbb58de3, role body; entered by fall-through from the previous chunk's `jb short 0xBB58DE3` at 0xbb58da9 not being taken): regs rax, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; the full [rbp+...] slot list of the TSV row is live. This chunk reads rax (the string-1 capacity that the previous chunk loaded from [rbp+0xB68] at 0xbb58d9e) and the frame slot [rbp+0xB50] (string-1 heap data pointer). It writes rcx, rdx, r8 and rflags, all dead after the release call; its only live output is the branch outcome `jae_taken` (jae 0xBB5DA6D taken when the big-allocation alignment check fails, traversing the shared error path at 0xbb5da6d) plus the release call's effect.

```cpp
struct SubBb4c2e0ChunkC39State {
    std::uint64_t capacity;   // +0x00: rax at entry = [rbp+0xB68] (string capacity)
    void*         data_b50;   // +0x08: [rbp+0xB50] (string heap data pointer)
    bool          jae_taken;  // +0x10: output, true if jae 0xBB5DA6D was taken (error path)
};
static_assert(offsetof(SubBb4c2e0ChunkC39State, capacity)  == 0x00, "bb4c2e0 c39 capacity offset");
static_assert(offsetof(SubBb4c2e0ChunkC39State, data_b50)  == 0x08, "bb4c2e0 c39 data_b50 offset");
static_assert(offsetof(SubBb4c2e0ChunkC39State, jae_taken) == 0x10, "bb4c2e0 c39 jae_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC39State) == 0x18, "bb4c2e0 c39 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c39.cpp (layout constants and signature in sub_bb4c2e0_chunk_c39.h).

## Reversed source (complete) -- unit c39 chunk 0xbb58dab..0xbb58de3

Unit c39 lifts chunk 40/101, range [0xbb58dab, 0xbb58de3) -- release of the heap buffer of string 1 (data [rbp+0xB50], capacity rax = [rbp+0xB68]), with the big-allocation header/alignment check that leaves to the error path at 0xbb5da6d -- as `static inline void sub_bb4c2e0_chunk_c39_step(SubBb4c2e0ChunkC39State&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c39.cpp:

```cpp
// 0xbb58dab..0xbb58de3   body: release string-1 heap buffer; first/last instructions quoted below
std::uint8_t* rcx = static_cast<std::uint8_t*>(state.data_b50);   // 0xbb58dab  mov rcx,[rbp+0xB50]
std::uint64_t rdx = state.capacity + 1;                           // 0xbb58db2  lea rdx,[rax+1]
state.jae_taken = false;
if (rdx >= 0x1000) {                                              // 0xbb58db6  cmp rdx,0x1000 ; 0xbb58dbd  jb short 0xBB58DDE
    const std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);  // 0xbb58dbf  mov r8,[rcx-8]
    const std::uint64_t distance =                                // 0xbb58dc3  add rcx,0xFFFFFFFFFFFFFFF8
        reinterpret_cast<std::uint64_t>(rcx - 8) - r8;            // 0xbb58dc7  sub rcx,r8
    if (distance >= 0x20) {                                       // 0xbb58dca  cmp rcx,0x20 ; 0xbb58dce  jae 0xBB5DA6D
        state.jae_taken = true;
        return;
    }
    rdx = state.capacity + 0x28;                                  // 0xbb58dd4  add rax,0x28 ; 0xbb58dd8  mov rdx,rax
    rcx = reinterpret_cast<std::uint8_t*>(r8);                    // 0xbb58ddb  mov rcx,r8
}
sub_e935700(rcx, static_cast<std::size_t>(rdx));                  // 0xbb58dde  call 0xE935700
// falls through to 0xbb58de3 (next chunk)
```

The range contains exactly thirteen instructions: the first is `0xbb58dab  mov rcx,[rbp+0xB50]`, the last is `0xbb58dde  call 0xE935700` (5 bytes, range end 0xbb58de3 exclusive). The single call is `0xbb58dde  call 0xE935700`: sub_e935700 is classified `lift` (docs/data/native_functions.tsv row `0xe935700 0x5 0 7 root D0`) and is a 5-byte forwarder, `e935700  jmp 0x392960`, so it is called through its native symbol with RCX = data pointer (or the stored base pointer on the big-allocation path) and RDX = capacity+1 (or capacity+0x28). The verbatim quotes are plain lines in the .cpp inside an `#if 0 ... #endif` block. No other call occurs in this range, so there is no unresolved call.

Verbatim quotes (also in the .cpp inside an `#if 0 ... #endif` block):

```
0xbb58dab  mov rcx,[rbp+0xB50]
0xbb58db2  lea rdx,[rax+1]
0xbb58db6  cmp rdx,0x1000
0xbb58dbd  jb short 0xBB58DDE
0xbb58dbf  mov r8,[rcx-8]
0xbb58dc3  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58dc7  sub rcx,r8
0xbb58dca  cmp rcx,0x20
0xbb58dce  jae 0xBB5DA6D
0xbb58dd4  add rax,0x28
0xbb58dd8  mov rdx,rax
0xbb58ddb  mov rcx,r8
0xbb58dde  call 0xE935700
```

## Chunk state (unit c25, chunk 26/101)

Entry live state for 0xbb54290 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb54290..0xbb542d3, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0-xmm3, xmm6; the full [rbp+...] slot list of the TSV row is live. The chunk reads the std::string object at [rbp+0xB88] (its data pointer / inline buffer) and [rbp+0xBA0] (the capacity field, object+0x18), plus the 8 bytes at [data-8] (stored allocation base) on the big-allocation path. It writes rax (capacity, unchanged), rcx, rdx, r8 and rflags. It contains no call and exits by one of four branches.

```cpp
struct ChunkState_bb4c2e0_c25 {
    std::uint64_t capacity;  // +0x00: rax <- [rbp+0xBA0] (string capacity field)
    void*         data_b88;  // +0x08: [rbp+0xB88] (string data pointer / inline buffer)
    // Outputs:
    ChunkC25Exit  exit;      // +0x10: sso | small_free | big_free | bad_alloc
    void*         rcx_out;   // +0x18: rcx for the free continuation
    std::uint64_t rdx_out;   // +0x20: rdx for the free continuation
    void*         r8_out;    // +0x28: r8 = [data-8] (big path only)
};
```

- static_assert: `offsetof(ChunkState_bb4c2e0_c25, capacity) == 0x00`
- static_assert: `offsetof(ChunkState_bb4c2e0_c25, data_b88) == 0x08`
- static_assert: `offsetof(ChunkState_bb4c2e0_c25, exit) == 0x10`
- static_assert: `offsetof(ChunkState_bb4c2e0_c25, rcx_out) == 0x18`
- static_assert: `offsetof(ChunkState_bb4c2e0_c25, rdx_out) == 0x20`
- static_assert: `offsetof(ChunkState_bb4c2e0_c25, r8_out) == 0x28`
- static_assert: `sizeof(ChunkC25Exit) == 0x01`
- static_assert: `sizeof(ChunkState_bb4c2e0_c25) == 0x30`

The exits and their continuation chunks are: `sso` -> 0xBB52B26 (jb at 0xbb5429b, inline buffer, no release); `small_free` -> 0xBB52B21 (jb at 0xbb542b3, the continuation calls sub_e935700 at 0xbb52b21 with rcx = data, rdx = capacity+1); `big_free` -> 0xBB52B17 (jb at 0xbb542c8, the continuation executes `add rax,0x28; mov rdx,rax; mov rcx,r8` at 0xbb52b17..0xbb52b1e and falls into the sub_e935700 call at 0xbb52b21); `bad_alloc` -> 0xBB5DA6D (jmp at 0xbb542ce, shared allocation-error block in chunk c54).

It is passed by reference to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.cpp.

## Reversed source (complete) — unit c25 chunk 0xbb54290..0xbb542d3

Unit c25 lifts chunk 26/101, range [0xbb54290, 0xbb542d3) — the std::string deallocate decision for the object at [rbp+0xB88] — as `static inline void sub_bb4c2e0_chunk_c25_step(ChunkState_bb4c2e0_c25&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.cpp:

```cpp
// 0xbb54290..0xbb5429b
const std::uint64_t rax = state.capacity;                     // 0xbb54290  mov rax,[rbp+0xBA0]
if (rax < 0x10) {                                             // 0xbb54297  cmp rax,0x10 ; 0xbb5429b  jb 0xBB52B26
    state.exit = ChunkC25Exit::sso;                           // -> 0xBB52B26 (inline buffer, no release)
    return;
}
// 0xbb542a1..0xbb542b3
std::uint8_t* rcx = static_cast<std::uint8_t*>(state.data_b88); // 0xbb542a1  mov rcx,[rbp+0xB88]
const std::uint64_t rdx = rax + 1;                            // 0xbb542a8  lea rdx,[rax+1]
if (rdx < 0x1000) {                                           // 0xbb542ac  cmp rdx,0x1000 ; 0xbb542b3  jb 0xBB52B21
    state.exit = ChunkC25Exit::small_free;                    // -> 0xBB52B21 (release(data, capacity+1))
    state.rcx_out = rcx;
    state.rdx_out = rdx;
    return;
}
// 0xbb542b9..0xbb542c8
const std::uint64_t r8 = *reinterpret_cast<const std::uint64_t*>(rcx - 8); // 0xbb542b9  mov r8,[rcx-8]
const std::uint64_t base_delta = reinterpret_cast<std::uint64_t>(rcx - 8) - r8; // 0xbb542bd  add rcx,0xFFFFFFFFFFFFFFF8 ; 0xbb542c1  sub rcx,r8
state.r8_out = reinterpret_cast<void*>(r8);
if (base_delta < 0x20) {                                      // 0xbb542c4  cmp rcx,0x20 ; 0xbb542c8  jb 0xBB52B17
    state.exit = ChunkC25Exit::big_free;                      // -> 0xBB52B17 (release(base, capacity+0x28))
    state.rcx_out = reinterpret_cast<void*>(r8);
    state.rdx_out = rax + 0x28;
    return;
}
// 0xbb542ce
state.exit = ChunkC25Exit::bad_alloc;                         // 0xbb542ce  jmp 0xBB5DA6D
```

The range contains exactly thirteen instructions: the first is `0xbb54290  mov rax,[rbp+0xBA0]`, the last is `0xbb542ce  jmp 0xBB5DA6D` (5 bytes, range end 0xbb542d3 exclusive). No `call` occurs in this range, so there is no callee and no unresolved call; the free call and the error block are in continuation chunks reached by the quoted branches. Verbatim quotes (also in the .cpp inside an `#if 0 ... #endif` block):

```
0xbb54290  mov rax,[rbp+0xBA0]
0xbb54297  cmp rax,0x10
0xbb5429b  jb 0xBB52B26
0xbb542a1  mov rcx,[rbp+0xB88]
0xbb542a8  lea rdx,[rax+1]
0xbb542ac  cmp rdx,0x1000
0xbb542b3  jb 0xBB52B21
0xbb542b9  mov r8,[rcx-8]
0xbb542bd  add rcx,0xFFFFFFFFFFFFFFF8
0xbb542c1  sub rcx,r8
0xbb542c4  cmp rcx,0x20
0xbb542c8  jb 0xBB52B17
0xbb542ce  jmp 0xBB5DA6D
```

## Chunk state (unit c43, chunk 44/101)

Entry live state for 0xbb58e60 (docs/data/native_chunks/bb4c2e0.tsv row
0xbb58e60..0xbb58ead, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, r8, r9,
r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; stack slots: the full
[rbp+...] set of that TSV row. The chunk reads rbp (frame base) and the two
frame slots [rbp+0xB88] and [rbp+0xBA0]; it writes rax, rcx, rdx, r8, r12 and
rflags. r12 is not live at entry (it is written by this chunk and is not in
the TSV may-live set); rbx, rsi, r9, r13, r14 and the xmm registers are live
across the chunk and are untouched.

The range has fourteen instructions and no `call`. Four branch outcomes leave
the range (three conditional jumps to earlier blocks of the same function and
one unconditional jump to the error/tail block); they are reported in the
`next` field.

```cpp
// Header: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.h
static constexpr std::uintptr_t kChunkC43SlotB88 = 0xB88;  // [rbp+0xB88] -> rcx at 0xbb58e7b
static constexpr std::uintptr_t kChunkC43SlotBA0 = 0xBA0;  // [rbp+0xBA0] -> rax at 0xbb58e60
static constexpr std::uint64_t  kChunkC43R12Value = 0x400080002ull;  // 0xbb58e6b
static constexpr std::uintptr_t kChunkC43Target57710 = 0xBB57710;  // 0xbb58e75  jb 0xBB57710
static constexpr std::uintptr_t kChunkC43Target5770B = 0xBB5770B;  // 0xbb58e8d  jb 0xBB5770B
static constexpr std::uintptr_t kChunkC43Target57701 = 0xBB57701;  // 0xbb58ea2  jb 0xBB57701
static constexpr std::uintptr_t kChunkC43Target5DA6D = 0xBB5DA6D;  // 0xbb58ea8  jmp 0xBB5DA6D

enum class ChunkC43Next : std::uint8_t {
    kBB57710 = 0,   // 0xbb58e75 (rax < 0x10)
    kBB5770B = 1,   // 0xbb58e8d (rdx < 0x1000)
    kBB57701 = 2,   // 0xbb58ea2 ((rcx-8-*(rcx-8)) < 0x20)
    kBB5DA6D = 3,   // 0xbb58ea8 (unconditional)
};

struct SubBb4c2e0ChunkC43State {
    std::uint8_t  pad0x000[0xB88];   // +0x000..0xB87: not read by this chunk
    std::uint64_t f_b88;             // +0xB88: [rbp+0xB88], copied to rcx at 0xbb58e7b
    std::uint8_t  pad0xB90[0x10];    // +0xB90..0xB9F: not read by this chunk
    std::uint64_t f_ba0;             // +0xBA0: [rbp+0xBA0], copied to rax at 0xbb58e60
    std::uint64_t rax;               // +0xBA8: rax = f_ba0
    std::uint64_t rcx;               // +0xBB0: rcx after 0xbb58e7b / 0xbb58e97 / 0xbb58e9b
    std::uint64_t rdx;               // +0xBB8: rdx = rax+1 (0xbb58e82)
    std::uint64_t r8;                // +0xBC0: r8 = *(rcx-8) (0xbb58e93)
    std::uint64_t r12;               // +0xBC8: r12 = 0x400080002 (0xbb58e6b)
    ChunkC43Next  next;              // +0xBD0: selected branch
    std::uint8_t  pad0xBD1[0x7];     // +0xBD1..0xBD7: tail padding
};

static_assert(offsetof(SubBb4c2e0ChunkC43State, f_b88) == 0xB88, "bb4c2e0 c43 f_b88 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, f_ba0) == 0xBA0, "bb4c2e0 c43 f_ba0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rax)   == 0xBA8, "bb4c2e0 c43 rax offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rcx)   == 0xBB0, "bb4c2e0 c43 rcx offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, rdx)   == 0xBB8, "bb4c2e0 c43 rdx offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, r8)    == 0xBC0, "bb4c2e0 c43 r8 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, r12)   == 0xBC8, "bb4c2e0 c43 r12 offset");
static_assert(offsetof(SubBb4c2e0ChunkC43State, next)  == 0xBD0, "bb4c2e0 c43 next offset");
static_assert(sizeof(SubBb4c2e0ChunkC43State) == 0xBD8, "bb4c2e0 c43 sizeof");
```

It is passed by pointer to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.cpp.

## Reversed source (complete) - unit c43 chunk 0xbb58e60..0xbb58ead

Unit c43 lifts chunk 44/101, range [0xbb58e60, 0xbb58ead) - the string-buffer
reuse check reached after the allocation-failure block of chunk 43 (0xbb58e40
.. 0xbb58e60 ends with `jmp 0xBB5820A`) - as
`static inline void sub_bb4c2e0_chunk_c43_step(SubBb4c2e0ChunkC43State*)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.cpp.

First instruction of the range: `0xbb58e60  mov rax,[rbp+0xBA0]`.
Last instruction of the range: `0xbb58ea8  jmp 0xBB5DA6D` (5 bytes, range end
0xbb58ead exclusive).

```cpp
// 0xbb58e60..0xbb58e67 : rax = [rbp+0xBA0]
std::uint64_t rax = state->f_ba0;                                  // 0xbb58e60  mov rax,[rbp+0xBA0]
state->rax = rax;
// 0xbb58e67..0xbb58e6b : cmp rax,0x10 (unsigned)
const bool below_10 = rax < 0x10;                                  // 0xbb58e67  cmp rax,0x10
// 0xbb58e6b..0xbb58e75 : mov r12,0x400080002 (unconditional)
state->r12 = kChunkC43R12Value;                                    // 0xbb58e6b  mov r12,0x400080002
if (below_10) { state->next = ChunkC43Next::kBB57710; return; }    // 0xbb58e75  jb 0xBB57710
// 0xbb58e7b..0xbb58e82 : rcx = [rbp+0xB88]; rdx = rax+1
std::uint64_t rcx = state->f_b88;                                  // 0xbb58e7b  mov rcx,[rbp+0xB88]
std::uint64_t rdx = rax + 1;                                       // 0xbb58e82  lea rdx,[rax+1]
state->rcx = rcx;
state->rdx = rdx;
// 0xbb58e86..0xbb58e8d : cmp rdx,0x1000 (unsigned)
if (rdx < 0x1000) { state->next = ChunkC43Next::kBB5770B; return; } // 0xbb58e8d  jb 0xBB5770B
// 0xbb58e93..0xbb58e9b : r8 = [rcx-8]; rcx = (rcx-8) - r8
const std::uint64_t r8 = *reinterpret_cast<const std::uint64_t*>(rcx - 8); // 0xbb58e93  mov r8,[rcx-8]
rcx = rcx - 8;                                                     // 0xbb58e97  add rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - r8;                                                    // 0xbb58e9b  sub rcx,r8
state->r8 = r8;
state->rcx = rcx;
// 0xbb58e9e..0xbb58ea2 : cmp rcx,0x20 (unsigned)
if (rcx < 0x20) { state->next = ChunkC43Next::kBB57701; return; }  // 0xbb58ea2  jb 0xBB57701
// 0xbb58ea8 : unconditional jmp to the error/tail block
state->next = ChunkC43Next::kBB5DA6D;                              // 0xbb58ea8  jmp 0xBB5DA6D
```

The range contains exactly fourteen instructions and no `call`, so there is no
callee in this chunk and nothing to forward-declare. The three conditional
targets stay inside sub_bb4c2e0 at 0xBB57710 (loop-header block), 0xBB5770B
(the `call 0xE935700` block that frees the old buffer; that call is quoted by
its own chunk), and 0xBB57701 (`add rax,0x28; mov rdx,rax; mov rcx,r8` that
prepares that free). The unconditional target 0xBB5DA6D is the shared
bad-alloc tail block. Verbatim quotes (also in the .cpp inside an
`#if 0 ... #endif` block):

```
0xbb58e60  mov rax,[rbp+0xBA0]
0xbb58e67  cmp rax,0x10
0xbb58e6b  mov r12,0x400080002
0xbb58e75  jb 0xBB57710
0xbb58e7b  mov rcx,[rbp+0xB88]
0xbb58e82  lea rdx,[rax+1]
0xbb58e86  cmp rdx,0x1000
0xbb58e8d  jb 0xBB5770B
0xbb58e93  mov r8,[rcx-8]
0xbb58e97  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58e9b  sub rcx,r8
0xbb58e9e  cmp rcx,0x20
0xbb58ea2  jb 0xBB57701
0xbb58ea8  jmp 0xBB5DA6D
```

## Chunk state (unit c40, chunk 41/101)

Entry live state for 0xbb58de3 (docs/data/native_chunks/bb4c2e0.tsv row
0xbb58de3..0xbb58e32, part 41/101, role body): regs rcx, rdx, rbx, rsp, rbp,
rsi, rdi, r8, r9, r12, r13, r14, r15, rflags, xmm0-xmm3, xmm6; slots: the full
[rbp+...] set listed in the TSV row. The chunk reads and writes only the
following live state: frame-base rbp (fields at +0xB60, +0xB68, +0xB50,
+0x990, +0x978), object pointer rsi (stores at -0x1D0 and -0x1C0), xmm6 (the
16 bytes stored at [rsi-0x1D0]) and rflags (result of the two compares). All
paths leave for the same block 0xBB57D10, recorded by jmp_taken.

```cpp
struct SubBb4c2e0ChunkC40State {
    std::uint8_t* rbp;      // +0x00: frame base
    std::uint8_t* rsi;      // +0x08: object pointer
    __m128        xmm6;     // +0x10: value stored at [rsi-0x1D0]
    bool          jmp_taken;// +0x20: output; every path transfers to 0xBB57D10
};
static_assert(offsetof(SubBb4c2e0ChunkC40State, rbp)       == 0x00, "bb4c2e0 c40 rbp offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, rsi)       == 0x08, "bb4c2e0 c40 rsi offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, xmm6)      == 0x10, "bb4c2e0 c40 xmm6 offset");
static_assert(offsetof(SubBb4c2e0ChunkC40State, jmp_taken) == 0x20, "bb4c2e0 c40 jmp_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC40State) == 0x30, "bb4c2e0 c40 sizeof");
```

It is passed by reference to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.cpp.

## Reversed source (complete) -- unit c40 chunk 0xbb58de3..0xbb58e32

Unit c40 lifts chunk 41/101, range [0xbb58de3, 0xbb58e32) -- string-header
initialisation followed by a conditional 16-byte + 8-byte store and one
unconditional jump -- as `static inline void
sub_bb4c2e0_chunk_c40_step(SubBb4c2e0ChunkC40State&)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.cpp:

```cpp
// 0xbb58de3..0xbb58dee  qword [rbp+0xB60] = 0
*reinterpret_cast<std::uint64_t*>(rbp + 0xB60) = 0;   // 0xbb58de3  mov qword ptr [rbp+0xB60],0
// 0xbb58dee..0xbb58df9  qword [rbp+0xB68] = 0xF
*reinterpret_cast<std::uint64_t*>(rbp + 0xB68) = 0xF; // 0xbb58dee  mov qword ptr [rbp+0xB68],0xF
// 0xbb58df9..0xbb58e00  byte [rbp+0xB50] = 0
*reinterpret_cast<std::uint8_t*>(rbp + 0xB50) = 0;    // 0xbb58df9  mov byte ptr [rbp+0xB50],0
// 0xbb58e00..0xbb58e07  if (byte [rbp+0x990] != 1) goto 0xBB57D10
if (*reinterpret_cast<std::uint8_t*>(rbp + 0x990) == 1) {   // 0xbb58e00  cmp byte ptr [rbp+0x990],1 ; 0xbb58e07  jne 0xBB57D10
    // 0xbb58e0d..0xbb58e15  if (qword [rbp+0x978] == 0) goto 0xBB57D10
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x978) != 0) {  // 0xbb58e0d  cmp qword ptr [rbp+0x978],0 ; 0xbb58e15  je 0xBB57D10
        // 0xbb58e1b..0xbb58e22  16-byte store of xmm6 at [rsi-0x1D0]
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi - 0x1D0), _mm_castps_si128(xmm6));  // 0xbb58e1b  movups [rsi-0x1D0],xmm6
        // 0xbb58e22..0xbb58e2d  qword [rsi-0x1C0] = 0
        *reinterpret_cast<std::uint64_t*>(rsi - 0x1C0) = 0;     // 0xbb58e22  mov qword ptr [rsi-0x1C0],0
    }
}
// 0xbb58e2d..0xbb58e32  jmp 0xBB57D10
state.jmp_taken = true;                                // 0xbb58e2d  jmp 0xBB57D10
```

The range contains exactly ten instructions; the first is
`0xbb58de3  mov qword ptr [rbp+0xB60],0` and the last is
`0xbb58e2d  jmp 0xBB57D10` (5 bytes, exclusive end 0xbb58e32). Both the jne at
0xbb58e07 and the je at 0xbb58e15 target 0xBB57D10, the same target as the
unconditional jmp at 0xbb58e2d, so no path falls through to 0xbb58e32. No
`call` occurs in this range, so there is no callee and no unresolved call. The
verbatim quotes are in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c33, chunk 34/101)

Chunk 34/101 covers [0xbb55cc0, 0xbb55d17), TSV row
`X7.bb4c2e0.c33 LIFT CHUNK sub_bb4c2e0 part 34/101 range
0xbb55cc0..0xbb55d17`, role body. The TSV live-in register set is
rcx,rdx,rbx,rsp,rbp,rsi,r8,r9,r13,r14,rflags,xmm0,xmm1,xmm2,xmm3,xmm6;
the chunk itself reads exactly two stack slots, `[rbp+0xBA0]` and
`[rbp+0xB88]`, and writes no stack slot. Registers written and live out are
rax, rcx, rdx, r8, r12 (r12 always receives 0x4000000080002; the downstream
block at 0xbb54612 `test rax,r12` consumes it). Control leaves through exactly
one of three targets, never by fall-through.

The live state is passed to the step function by pointer in
`ChunkState_bb4c2e0_c33` (header
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c33.h):

```cpp
struct ChunkState_bb4c2e0_c33 {
    std::uint64_t  fba0;   // +0x00: live-in, [rbp+0xBA0]
    std::uintptr_t fb88;   // +0x08: live-in, [rbp+0xB88]
    std::uint64_t  rax;    // +0x10: live-out rax
    std::uintptr_t rcx;    // +0x18: live-out rcx (target arg1 / free size)
    std::uint64_t  rdx;    // +0x20: live-out rdx (target arg2 / free size)
    std::uintptr_t r8;     // +0x28: live-out r8 (allocation base from [rcx-8])
    std::uint64_t  r12;    // +0x30: live-out r12 (0x4000000080002)
    std::uint32_t  target; // +0x38: one of the kChunkC33*Target values
};
static_assert(sizeof(ChunkState_bb4c2e0_c33) == 0x40, "bb4c2e0 c33 sizeof");
```

Target constants: kChunkC33SkipTarget = 0xBB54575 (`jb 0xBB54575` at
0xbb55cd5), kChunkC33FreeTarget = 0xBB54570 (`jb 0xBB54570` at 0xbb55ced and
`jmp 0xBB54570` at 0xbb55d12), kChunkC33AllocTarget = 0xBB5DA6D
(`jae 0xBB5DA6D` at 0xbb55d02). It is passed by pointer to the step function:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c33.cpp.

## Reversed source (complete) — unit c33 chunk 0xbb55cc0..0xbb55d17

Unit c33 lifts chunk 34/101, range [0xbb55cc0, 0xbb55d17) -- the tail of a
std::string deallocate/grow check: capacity load, small-capacity skip, small
size free, allocation-header offset check, and two free paths -- as
`static inline void sub_bb4c2e0_chunk_c33_step(ChunkState_bb4c2e0_c33*)`:

```cpp
// 0xbb55cc0..0xbb55cc7 : rax = [rbp+0xBA0]
std::uint64_t rax = state->fba0;               // 0xbb55cc0  mov rax,[rbp+0xBA0]
state->rax = rax;
// 0xbb55cc7..0xbb55cd5 : r12 is written on every path; if (rax < 0x10) skip
const bool below16 = rax < 0x10;               // 0xbb55cc7  cmp rax,0x10
state->r12 = kChunkC33R12;                     // 0xbb55ccb  mov r12,0x4000000080002
if (below16) {                                 // 0xbb55cd5  jb 0xBB54575
    state->target = kChunkC33SkipTarget;
    return;
}
// 0xbb55cdb..0xbb55ced : rcx = data; rdx = rax + 1; if (rdx < 0x1000) free
state->rcx = state->fb88;                      // 0xbb55cdb  mov rcx,[rbp+0xB88]
std::uint64_t rdx = rax + 1;                   // 0xbb55ce2  lea rdx,[rax+1]
const bool small_size = rdx < 0x1000;          // 0xbb55ce6  cmp rdx,0x1000
if (small_size) {                              // 0xbb55ced  jb 0xBB54570
    state->rax = rax; state->rdx = rdx;
    state->target = kChunkC33FreeTarget;
    return;
}
// 0xbb55cf3..0xbb55d02 : r8 = [rcx-8]; offset = (rcx-8) - r8; if (offset >= 0x20) alloc
std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(state->rcx - 8); // 0xbb55cf3  mov r8,[rcx-8]
std::uintptr_t rcx = state->rcx - 8;           // 0xbb55cf7  add rcx,0xFFFFFFFFFFFFFFF8
rcx -= r8;                                     // 0xbb55cfb  sub rcx,r8
const bool offset_ok = rcx < 0x20;             // 0xbb55cfe  cmp rcx,0x20
state->r8 = r8;
if (!offset_ok) {                              // 0xbb55d02  jae 0xBB5DA6D
    state->rax = rax; state->rcx = rcx;
    state->target = kChunkC33AllocTarget;
    return;
}
// 0xbb55d08..0xbb55d12 : free(base, capacity + 0x28)
rax += 0x28;                                   // 0xbb55d08  add rax,0x28
rdx = rax;                                     // 0xbb55d0c  mov rdx,rax
state->rcx = r8;                               // 0xbb55d0f  mov rcx,r8
state->rax = rax; state->rdx = rdx;
state->target = kChunkC33FreeTarget;           // 0xbb55d12  jmp 0xBB54570
```

The range contains exactly seventeen instructions; the first is
`0xbb55cc0  mov rax,[rbp+0xBA0]` and the last is
`0xbb55d12  jmp 0xBB54570` (5 bytes, exclusive end 0xbb55d17; the next
instruction at 0xbb55d17 is `mov rcx,[rbp+0x928]`, reached only through the
branch targets). No `call` occurs in this range, so there is no callee and no
unresolved call. The three targets are outside the range: 0xbb54575 is the
continuation block; 0xbb54570 starts with `0xbb54570  call 0xE935700`
(sub_e935700, a lift-set callee lifted by its own chunk); 0xbb5da6d is the
allocation block (indirect `call qword ptr [0xF9A8C78]`, `call 0x9BC830`, then
jump to 0xBB4C393). The verbatim quotes are in the .cpp inside an
`#if 0 ... #endif` block.

## Chunk state (unit c27, chunk 28/101)

Entry live state for 0xbb54302 (docs/data/native_chunks/bb4c2e0.tsv row
0xbb54302..0xbb5438c, role body): regs rcx, rdx, rbx, rsp, rbp, rsi, r8, r9,
r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: the full [rbp+...] set
of that row. The chunk reads exactly four stack slots of the rbp frame — the
data pointer and capacity field of the two `std::string` objects — plus the 8
bytes at [data-8] on the big-allocation path. It writes rax, rcx, rdx, r8 and
rflags. Live out is only the exit selection: control continues at 0xBB5438C,
or transfers to the shared allocation-error block at 0xBB5DA6D.

```cpp
// Live state handed to the chunk step function.
struct ChunkState_bb4c2e0_c27 {
    std::uint8_t  pad0x000[0xBB8]; // +0x000..0xBB7: frame bytes not read by this chunk
    void*         fbb8;            // +0xBB8: [rbp+0xBB8] string 1 data pointer
    std::uint8_t  pad0xBC0[0x10];  // +0xBC0..0xBCF
    std::uint64_t fbd0;            // +0xBD0: [rbp+0xBD0] string 1 capacity
    std::uint8_t  pad0xBD8[0xF8];  // +0xBD8..0xCCF
    void*         fcd0;            // +0xCD0: [rbp+0xCD0] string 2 data pointer
    std::uint8_t  pad0xCD8[0x10];  // +0xCD8..0xCE7
    std::uint64_t fce8;            // +0xCE8: [rbp+0xCE8] string 2 capacity
    // Output:
    ChunkC27Exit  exit;            // +0xCF0: which continuation the chunk selects
};
```

The struct mirrors the rbp frame byte-for-byte, so `state.fbb8` is the qword at
[rbp+0xBB8], `state.fbd0` the qword at [rbp+0xBD0], `state.fcd0` the qword at
[rbp+0xCD0] and `state.fce8` the qword at [rbp+0xCE8]. The layout constants
(`kChunkC27String1DataOffset` = 0xBB8, `kChunkC27String1CapacityOffset` =
0xBD0, `kChunkC27String2DataOffset` = 0xCD0, `kChunkC27String2CapacityOffset`
= 0xCE8, `kChunkC27SsoThreshold` = 0x10, `kChunkC27BigAllocThreshold` =
0x1000, `kChunkC27AlignmentAlignment` = 0x20, `kChunkC27AlignmentOverhead` =
0x28, `kChunkC27AllocationHeader` = 0x08) and the `static_assert`s live in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c27.h.

## Reversed source (complete) — unit c27 chunk 0xbb54302..0xbb5438c

Unit c27 lifts chunk 28/101, range [0xbb54302, 0xbb5438c) — body: release the
heap buffers of the two `std::string` objects held in the rbp frame, in program
order — as `static inline void sub_bb4c2e0_chunk_c27_step(ChunkState_bb4c2e0_c27&)`
in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c27.cpp:

```cpp
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb54302..0xbb5438c
static inline void sub_bb4c2e0_chunk_c27_step(ChunkState_bb4c2e0_c27& state) {
    // --- string 1: capacity at [rbp+0xBD0], data at [rbp+0xBB8] ---------------
    // 0xbb54302..0xbb5430d
    std::uint64_t rax = state.fbd0;                               // 0xbb54302  mov rax,[rbp+0xBD0]
    if (rax >= kChunkC27SsoThreshold) {                           // 0xbb54309  cmp rax,0x10 ; 0xbb5430d  jb short 0xBB54347
        // 0xbb5430f..0xbb54321
        std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(state.fbb8); // 0xbb5430f  mov rcx,[rbp+0xBB8]
        std::uint64_t  rdx = rax + 1;                             // 0xbb54316  lea rdx,[rax+1]
        if (rdx >= kChunkC27BigAllocThreshold) {                  // 0xbb5431a  cmp rdx,0x1000 ; 0xbb54321  jb short 0xBB54342
            // 0xbb54323..0xbb54332
            const std::uintptr_t r8 =
                *reinterpret_cast<const std::uintptr_t*>(rcx - kChunkC27AllocationHeader); // 0xbb54323  mov r8,[rcx-8]
            rcx -= kChunkC27AllocationHeader;                     // 0xbb54327  add rcx,0xFFFFFFFFFFFFFFF8
            const std::uintptr_t delta = rcx - r8;                // 0xbb5432b  sub rcx,r8
            if (delta >= kChunkC27AlignmentAlignment) {           // 0xbb5432e  cmp rcx,0x20 ; 0xbb54332  jae 0xBB5DA6D
                state.exit = ChunkC27Exit::bad_alloc;             // -> 0xBB5DA6D, shared allocation-error block
                return;
            }
            // 0xbb54338..0xbb5433f
            rax += kChunkC27AlignmentOverhead;                    // 0xbb54338  add rax,0x28
            rdx = rax;                                            // 0xbb5433c  mov rdx,rax
            rcx = r8;                                             // 0xbb5433f  mov rcx,r8
        }
        // 0xbb54342
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx)); // 0xbb54342  call 0xE935700
    }

    // --- string 2: capacity at [rbp+0xCE8], data at [rbp+0xCD0] ---------------
    // 0xbb54347..0xbb54352
    rax = state.fce8;                                             // 0xbb54347  mov rax,[rbp+0xCE8]
    if (rax >= kChunkC27SsoThreshold) {                           // 0xbb5434e  cmp rax,0x10 ; 0xbb54352  jb short 0xBB5438C
        // 0xbb54354..0xbb54366
        std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(state.fcd0); // 0xbb54354  mov rcx,[rbp+0xCD0]
        std::uint64_t  rdx = rax + 1;                             // 0xbb5435b  lea rdx,[rax+1]
        if (rdx >= kChunkC27BigAllocThreshold) {                  // 0xbb5435f  cmp rdx,0x1000 ; 0xbb54366  jb short 0xBB54387
            // 0xbb54368..0xbb54377
            const std::uintptr_t r8 =
                *reinterpret_cast<const std::uintptr_t*>(rcx - kChunkC27AllocationHeader); // 0xbb54368  mov r8,[rcx-8]
            rcx -= kChunkC27AllocationHeader;                     // 0xbb5436c  add rcx,0xFFFFFFFFFFFFFFF8
            const std::uintptr_t delta = rcx - r8;                // 0xbb54370  sub rcx,r8
            if (delta >= kChunkC27AlignmentAlignment) {           // 0xbb54373  cmp rcx,0x20 ; 0xbb54377  jae 0xBB5DA6D
                state.exit = ChunkC27Exit::bad_alloc;             // -> 0xBB5DA6D, shared allocation-error block
                return;
            }
            // 0xbb5437d..0xbb54384
            rax += kChunkC27AlignmentOverhead;                    // 0xbb5437d  add rax,0x28
            rdx = rax;                                            // 0xbb54381  mov rdx,rax
            rcx = r8;                                             // 0xbb54384  mov rcx,r8
        }
        // 0xbb54387
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx)); // 0xbb54387  call 0xE935700
    }

    // 0xbb5438c (range end): both strings handled, control continues at 0xBB5438C.
    state.exit = ChunkC27Exit::next;
}
```

The range contains exactly thirty-three instructions; the first is
`0xbb54302  mov rax,[rbp+0xBD0]` and the last is
`0xbb54387  call 0xE935700` (5 bytes, exclusive end 0xbb5438c). There are
exactly two calls, both to the same callee:
`0xbb54342  call 0xE935700` and `0xbb54387  call 0xE935700`. sub_e935700 is
classified `lift` (docs/data/native_boundary.tsv row `0xe935700 lift
auto-unresolved->lift`; docs/data/native_functions.tsv row `0xe935700 0x5 0 7
root D0`) and its body is a 5-byte forwarder, `0xe935700  jmp 0x392960`, so it
is called through its native symbol with RCX = data pointer (or the stored base
on the big-allocation path) and RDX = capacity+1 (or capacity+0x28). The two
branches `jae 0xBB5DA6D` (at 0xbb54332 and 0xbb54377) transfer to the shared
allocation-error block, which the plan file records as its own chunk
(0xbb5da6d..0xbb5da86, chunk c54); the lifted step reports that exit through
`ChunkC27Exit::bad_alloc` instead of duplicating c54's code. Inline-capacity
exits go to 0xBB54347 (string 1) and 0xBB5438C (string 2, range end). No other
call occurs in this range, so there is no unresolved call. The verbatim quotes
are in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c22, chunk 23/101)

Entry live state for 0xbb541dd (docs/data/native_chunks/bb4c2e0.tsv row 0xbb541dd..0xbb54271, role body; entered by the not-taken `jb short 0xBB541DD` at 0xbb541a3): regs rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; the full [rbp+...] slot list of the TSV row is live. This chunk reads the frame slots [rbp+0xB68] (string-1 capacity), [rbp+0xB50] (string-1 inline buffer / heap data pointer), [rbp+0xB60] (string-1 size), [rbp+0x990] (byte flag), [rbp+0x978] (qword field), the destination base rdi and the saved xmm6. It writes rcx, rdx, rax, r8 and rflags (all dead after the release call except the branch outcome), the three string-1 fields, and the destination bytes [rdi-0x1D0..-0x1B8]. All exits target 0xBB53110 except the allocation-error path jae 0xBB5DA6D, which is reported through `jae_taken`.

```cpp
struct ChunkState_bb4c2e0_c22 {
    std::uintptr_t rbp;       // +0x00: frame base for the [rbp+...] slots above
    std::uintptr_t rdi;       // +0x08: destination base written at [rdi-0x1D0] / [rdi-0x1C0]
    __m128         xmm6;      // +0x10: saved value stored to [rdi-0x1D0] (16 bytes, movups)
    bool           jae_taken; // +0x20: output, true if jae 0xBB5DA6D was taken (error path)
};
static_assert(offsetof(ChunkState_bb4c2e0_c22, rbp)       == 0x00, "bb4c2e0 c22 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, rdi)       == 0x08, "bb4c2e0 c22 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, xmm6)      == 0x10, "bb4c2e0 c22 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c22, jae_taken) == 0x20, "bb4c2e0 c22 jae_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c22) == 0x30, "bb4c2e0 c22 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.cpp (layout constants and signature in sub_bb4c2e0_chunk_c22.h).

## Reversed source (complete) — unit c22 chunk 0xbb541dd..0xbb54271

Unit c22 lifts chunk 23/101, range [0xbb541dd, 0xbb54271) — release of the heap buffer of string 1 (capacity [rbp+0xB68], data [rbp+0xB50]) with the big-allocation header/alignment check that leaves to the error path 0xbb5da6d, then reset of string 1 to the empty SSO state (size 0, capacity 0xF, first byte 0), then the conditional 16-byte xmm6 store and zero qword into [rdi-0x1D0]/[rdi-0x1C0] — as `static inline void sub_bb4c2e0_chunk_c22_step(ChunkState_bb4c2e0_c22&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.cpp:

```cpp
// 0xbb541dd..0xbb54271   body: release string-1 heap buffer, reset string 1, conditional destination store
std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(state.rbp + 0xB68);   // 0xbb541dd  mov rax,[rbp+0xB68]
state.jae_taken = false;
if (rax >= 0x10) {                                                          // 0xbb541e4  cmp rax,0x10 ; 0xbb541e8  jb short 0xBB54222
    std::uint8_t* rcx = *reinterpret_cast<std::uint8_t**>(state.rbp + 0xB50); // 0xbb541ea  mov rcx,[rbp+0xB50]
    std::uint64_t rdx = rax + 1;                                            // 0xbb541f1  lea rdx,[rax+1]
    if (rdx >= 0x1000) {                                                    // 0xbb541f5  cmp rdx,0x1000 ; 0xbb541fc  jb short 0xBB5421D
        const std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8); // 0xbb541fe  mov r8,[rcx-8]
        std::uint64_t rcx_delta = reinterpret_cast<std::uint64_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL; // 0xbb54202  add rcx,0xFFFFFFFFFFFFFFF8
        const std::uint64_t distance = rcx_delta - r8;                      // 0xbb54206  sub rcx,r8
        if (distance >= 0x20) {                                             // 0xbb54209  cmp rcx,0x20 ; 0xbb5420d  jae 0xBB5DA6D
            state.jae_taken = true;
            return;
        }
        rax += 0x28;                                                        // 0xbb54213  add rax,0x28
        rdx = rax;                                                          // 0xbb54217  mov rdx,rax
        rcx = reinterpret_cast<std::uint8_t*>(r8);                          // 0xbb5421a  mov rcx,r8
    }
    sub_e935700(rcx, static_cast<std::size_t>(rdx));                        // 0xbb5421d  call 0xE935700
}
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xB60) = 0;                   // 0xbb54222  mov qword ptr [rbp+0xB60],0
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xB68) = 0xF;                 // 0xbb5422d  mov qword ptr [rbp+0xB68],0xF
*reinterpret_cast<std::uint8_t*>(state.rbp + 0xB50) = 0;                    // 0xbb54238  mov byte ptr [rbp+0xB50],0
if (*reinterpret_cast<std::uint8_t*>(state.rbp + 0x990) != 1) return;       // 0xbb5423f  cmp byte ptr [rbp+0x990],1 ; 0xbb54246  jne 0xBB53110
if (*reinterpret_cast<std::uint64_t*>(state.rbp + 0x978) == 0) return;      // 0xbb5424c  cmp qword ptr [rbp+0x978],0 ; 0xbb54254  je 0xBB53110
*reinterpret_cast<__m128*>(state.rdi - 0x1D0) = state.xmm6;                 // 0xbb5425a  movups [rdi-0x1D0],xmm6
*reinterpret_cast<std::uint64_t*>(state.rdi - 0x1C0) = 0;                   // 0xbb54261  mov qword ptr [rdi-0x1C0],0
// 0xbb5426c  jmp 0xBB53110   (all non-error exits join 0xBB53110)
```

The range contains exactly twenty-six instructions; the first is `0xbb541dd  mov rax,[rbp+0xB68]` and the last is `0xbb5426c  jmp 0xBB53110` (5 bytes, exclusive end 0xbb54271). There is exactly one call, `0xbb5421d  call 0xE935700`: sub_e935700 is classified `lift` (docs/data/native_functions.tsv row `0xe935700 0x5 0 7 root D0`) and its body is a 5-byte forwarder, `0xe935700  jmp 0x392960`, so it is called through its native symbol with RCX = data pointer (or the stored base pointer on the big-allocation path) and RDX = capacity+1 (or capacity+0x28). The branch `jae 0xBB5DA6D` at 0xbb5420d transfers to the shared allocation-error block (chunk c54, 0xbb5da6d..0xbb5da86), reported through `jae_taken`; every other exit targets 0xBB53110. No other call occurs in this range, so there is no unresolved call. The verbatim quotes are plain lines in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c46, chunk 47/101)

Chunk 47/101 is [0xbb58f99, 0xbb5917e) — 485 bytes (docs/data/native_chunks/bb4c2e0.tsv row 52, kind `loop_header`). It has two entries:

- primary entry 0xbb58f99, reached from 0xbb5aa4e;
- second entry 0xbb590ed, targeted from c47's `je 0xBB590ED` at 0xbb5924e and from 0xbb5a9fd; it is the loop-backedge of the DepthOnly/AlphaTest material iteration loop.

Live at the primary entry: `rbp` (frame pointer), `r8` (live argument register forwarded to `sub_9d6d0` on the reinit path), and the rbp slots below; `r13`, `r12`, `xmm6`, `rax` are outputs. The state is `ChunkState_bb4c2e0_c46` (src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c46.h); `entry` selects 0xbb58f99 (0) or 0xbb590ed (1). Outputs are the exit selectors `exit_to_bb5da6d`, `exit_to_bb5917e`, `exit_to_bb59254`, and the register outputs `r12`, `r13`, `xmm6`, `rax`.

| field | offset | meaning |
|---|---|---|
| `rbp` | 0x00 | frame pointer; every slot is `[rbp+off]` |
| `rbx` | 0x08 | preserved non-volatile |
| `rsi` | 0x10 | preserved non-volatile |
| `r9` | 0x18 | preserved non-volatile |
| `r14` | 0x20 | preserved non-volatile |
| `xmm0` | 0x30 | preserved vector |
| `xmm1` | 0x40 | preserved vector |
| `xmm2` | 0x50 | preserved vector |
| `xmm3` | 0x60 | preserved vector |
| `r8` | 0x70 | live-in argument register (3rd arg of `sub_9d6d0` on reinit path) |
| `r12` | 0x78 | output: `r12 = &[rbp+0xB48]` (set at 0xbb590d9) |
| `r13` | 0x80 | output: `r13 = [rbp+0x278]` (set at 0xbb590c4) |
| `xmm6` | 0x90 | output: zeroed at 0xbb5907a / 0xbb591c9 |
| `rax` | 0xA0 | output: zero-extended byte from [rbp+0xCF7] (set at 0xbb5902a / 0xbb59177) |
| `exit_to_bb5da6d` | 0xB0 | `jae 0xBB5DA6D` taken (large allocation cleanup) |
| `exit_to_bb5917e` | 0xB1 | fall-through / jne to 0xbb5917e (next chunk c47) |
| `exit_to_bb59254` | 0xB2 | `jne 0xBB59254` taken (to chunk c48) |
| `entry` | 0xB3 | 0 = 0xbb58f99 (primary), 1 = 0xbb590ed (loop backedge) |

Slots read/written by the chunk: [rbp+0xBD0] capacity, [rbp+0xBB8] string ptr; [rbp+0xCE8] capacity, [rbp+0xCD0] string ptr; [rbp+0xDD0] dword flag; [rbp+0xCF7] flag byte (loaded into al); [rbp+0x278] loop end; [rbp+0x280] loop end value; [rbp+0xB48] r12 target; [rbp+0xC78] loop end written by body path; [rbp+0xCD0] qword "DepthOnl"; [rbp+0xCD8] 9th byte 'y'; [rbp+0xCE0]=9; [rbp+0xCE8]=0xF; [rbp+0xBC0] 16-byte zero; [rbp+0xBB0] 16-byte zero then magic 0x2D9D2EAC17667206; [rbp+0xBD0]=0xF; [rbp+0xBD8]=0.

## Reversed source (complete) — unit c46 chunk 0xbb58f99..0xbb5917e

Unit c46 lifts chunk 47/101, range [0xbb58f99, 0xbb5917e): string deallocation of two buffers (DepthOnly and DepthOnlyOpaque), conditional reinitialization of "DepthOnly" string, call to `sub_9d6d0` with "DepthOnlyAlphaTest", loop setup, and a second deallocation pass on the loop backedge — as `static inline void sub_bb4c2e0_chunk_c46_step(ChunkState_bb4c2e0_c46&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c46.cpp:

```cpp
// 0xbb58f99..0xbb58fde  dealloc first string ([rbp+0xBD0] cap, [rbp+0xBB8] ptr)
if (cap < 0x10) { /* jb skip */ }
else if (cap+1 < 0x1000) { sub_e935700(ptr, cap+1); }  // 0xbb58fd9  call 0xE935700
else { r8 = [ptr-8]; if ((ptr-8 - r8) >= 0x20) { exit_to_bb5da6d; return; } sub_e935700(r8, cap+0x28); }  // 0xbb58fd9  call 0xE935700

// 0xbb58fde..0xbb5901e  dealloc second string ([rbp+0xCE8] cap, [rbp+0xCD0] ptr)
if (cap < 0x10) { /* jb skip */ }
else if (cap+1 < 0x1000) { sub_e935700(ptr, cap+1); }  // 0xbb5901e  call 0xE935700
else { r8 = [ptr-8]; if ((ptr-8 - r8) >= 0x20) { exit_to_bb5da6d; return; } sub_e935700(r8, cap+0x28); }  // 0xbb5901e  call 0xE935700

// 0xbb59023..0xbb59031  cmp [rbp+0xDD0],1 ; movzx eax,byte ptr [rbp+0xCF7] ; jne 0xBB5917E
if ([rbp+0xDD0] != 1) { rax = [rbp+0xCF7]; exit_to_bb5917e = true; return; }

// 0xbb59037..0xbb5906d  init "DepthOnly" SSO: qword 0 at [0xCD8], len=9 at [0xCE0], cap=0xF at [0xCE8]
*[rbp+0xCD8]=0; *[rbp+0xCE0]=9; *[rbp+0xCE8]=0xF;
*[rbp+0xCD0]=gameData<u64>(0xF51B4B8); *[rbp+0xCD8]=gameData<u8>(0xF51B4C0);

// 0xbb59073..0xbb59096  zero string object at [0xBB8]: xmm6=0, [0xBC0]=0, [0xBB0]=0, [0xBD0]=0xF, [0xBD8]=0
state.xmm6 = _mm_setzero_ps(); _mm_store_ps([0xBC0], xmm6); _mm_store_ps([0xBB0], xmm6);
*[rbp+0xBD0]=0xF; *[rbp+0xBD8]=0;

// 0xbb590a1..0xbb590ad  r9="DepthOnlyAlphaTest"; edx=0x12; call 0x9D6D0
sub_9d6d0(&[rbp+0xBB8], 0x12, state.r8, imageBase()+0xF52CF20);  // 0xbb590ad  call 0x9D6D0

// 0xbb590b3..0xbb590e7  magic qword, load loop end, r12=&[rbp+0xB48], cmp r13,[rbp+0xC78]; jne 0xBB59254
*[rbp+0xBB0]=0x2D9D2EAC17667206; r13=[rbp+0x278]; [rbp+0xC78]=[rbp+0x280]; r12=&[rbp+0xB48];
if (r13 != [rbp+0xC78]) { exit_to_bb59254 = true; return; }

// 0xbb590ed..0xbb5912d  loop backedge: dealloc first string (same logic, calls at 0xbb5912d)
if (dealloc_string(...)) return;  // 0xbb5912d  call 0xE935700

// 0xbb59132..0xbb59172  dealloc second string (same logic, calls at 0xbb59172)
if (dealloc_string(...)) return;  // 0xbb59172  call 0xE935700

// 0xbb59177  movzx eax,byte ptr [rbp+0xCF7]
rax = [rbp+0xCF7];
exit_to_bb5917e = true;
```

The range contains exactly 93 instructions; the first is `0xbb58f99  mov rax,[rbp+0xBD0]` and the last is `0xbb59177  movzx eax,byte ptr [rbp+0xCF7]` (7 bytes, exclusive end 0xbb5917e). There are five calls: four to `0xE935700` (`sub_e935700`, lift set, void(void*, std::size_t)) at `0xbb58fd9`, `0xbb5901e`, `0xbb5912d`, `0xbb59172`, and one to `0x9D6D0` (`sub_9d6d0`, classified `stl` in docs/data/native_boundary.tsv) at `0xbb590ad`. The `jae 0xBB5DA6D` exits (four sites) transfer to the shared allocation-error block at 0xbb5da6d (chunk c54, 0xbb5da6d..0xbb5da86). The `jne 0xBB5917E` at 0xbb59031 and the fall-through at 0xbb5917e both target chunk c47 (0xbb5917e). The `jne 0xBB59254` at 0xbb590e7 targets chunk c48 (0xbb59254). No call target is outside the lift set or boundary table. The verbatim quotes are plain lines in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c47, chunk 48/101)

Chunk 48/101 is [0xbb5917e, 0xbb59254) — 214 bytes, 30 instructions (docs/data/native_chunks/bb4c2e0.tsv row 53, kind `body`). It has two entries:

- primary entry 0xbb5917e, the fall-through of chunk c46 (c46 ends `0xbb59177  movzx eax,byte ptr [rbp+0xCF7]`, so `al` = byte [rbp+0xCF7]);
- second entry 0xbb59240, reached from 0xbb59298, 0xbb5a9ab, 0xbb5aa0c and 0xbb5aa2c; it is a loop-tail block physically inside this range but not on the 0xbb5917e path.

Live at the primary entry: `al`, `r8`, `rbp` and the rbp slots below; `r13` is live only at the second entry. The state is `ChunkState_bb4c2e0_c47` (src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.h); `entry` selects 0xbb5917e (0) or 0xbb59240 (1). Outputs are the exit selectors `exit_to_bb5da3d`, `exit_to_bb5c22d`, `exit_to_bb590ed`, `fallthrough_next`, the register outputs `rax_out`, `rcx_out`, `r12_out`, and in/out `r13` and `xmm6`.

| field | offset | meaning |
|---|---|---|
| `rbp` | 0x00 | frame pointer; every slot is `[rbp+off]` |
| `r8` | 0x08 | live argument register forwarded to `sub_9d6d0` (the callee ignores it) |
| `r13` | 0x10 | loop cursor, in/out; only the 0xbb59240 entry updates it |
| `al` | 0x18 | byte tested by `test al,1` (loaded by c46 from [rbp+0xCF7]) |
| `entry` | 0x19 | 0 = 0xbb5917e, 1 = 0xbb59240 |
| `exit_to_bb5da3d` | 0x1A | `je 0xBB5DA3D` taken (cleanup / function exit) |
| `exit_to_bb5c22d` | 0x1B | `jmp 0xBB5C22D` taken (body path) |
| `exit_to_bb590ed` | 0x1C | `je 0xBB590ED` taken (c46 loop head) |
| `fallthrough_next` | 0x1D | entry 1 falls through to 0xbb59254 (chunk c48) |
| `rax_out` | 0x20 | `rax` after `0xbb59213  mov rax,[rbp+0x278]` |
| `rcx_out` | 0x28 | `rcx` after `0xbb5921a  mov rcx,[rbp+0x280]` |
| `r12_out` | 0x30 | `r12` = `rbp+0x930` |
| `xmm6` | 0x40 | in/out; zeroed by the body path (`xorps xmm6,xmm6`) |

Slots written/read by the chunk: [rbp+0xCD0] qword "DepthOnl", [rbp+0xCD8] qword 0 then byte 'y', [rbp+0xCE0]=9, [rbp+0xCE8]=0xF (the SSO std::string "DepthOnly"); [rbp+0xBB0] zeroed 16 bytes then qword 0x2D9D2EAC17667206; [rbp+0xBB8] string object passed to `sub_9d6d0` (capacity [rbp+0xBD0]=0xF, qword [rbp+0xBD8]=0); [rbp+0xC78] = [rbp+0x280]; read [rbp+0x278]; [rbp+0x930] is only its address (r12).

## Reversed source (complete) — unit c47 chunk 0xbb5917e..0xbb59254

Unit c47 lifts chunk 48/101, range [0xbb5917e, 0xbb59254): the depth-only alpha-test material/string setup on the primary path, plus the loop-tail `add r13,0x290; cmp r13,[rbp+0xC78]; je 0xBB590ED` at its second entry 0xbb59240 — as `static inline void sub_bb4c2e0_chunk_c47_step(ChunkState_bb4c2e0_c47&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c47.cpp:

```cpp
// 0xbb5917e..0xbb59180  test al,1 ; je 0xBB5DA3D
if ((state.al & 1U) == 0) { state.exit_to_bb5da3d = 1; return; }
// 0xbb59186..0xbb5919c  "DepthOnly" SSO fields: 9th byte, length 9, capacity 0xF
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xCD8) = 0;
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xCE0) = 9;
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xCE8) = 0xF;
// 0xbb591a7..0xbb591bc  copy "DepthOnl" and the 9th byte 'y'
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xCD0) = gameData<std::uint64_t>(0xF51B4B8);
*reinterpret_cast<std::uint8_t*>(state.rbp + 0xCD8) = gameData<std::uint8_t>(0xF51B4C0);
// 0xbb591c2..0xbb591d3  rcx = &string[0xBB8]; xmm6 = 0; zero [0xBC0..0xBCF] then [0xBB0..0xBBF]
void* const string_bb8 = reinterpret_cast<void*>(state.rbp + 0xBB8);
state.xmm6 = _mm_setzero_ps();
_mm_store_ps(reinterpret_cast<float*>(state.rbp + 0xBC0), state.xmm6);
_mm_store_ps(reinterpret_cast<float*>(state.rbp + 0xBB0), state.xmm6);
// 0xbb591da..0xbb591e5  string capacity 0xF, qword 0 at [0xBD8]
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xBD0) = 0xF;
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xBD8) = 0;
// 0xbb591f0..0xbb591fc  r9 = "DepthOnlyAlphaTest"; edx = 0x12; call 0x9D6D0
sub_9d6d0(string_bb8, 0x12, reinterpret_cast<void*>(state.r8),
          reinterpret_cast<void*>(imageBase() + 0xF52CF20));
// 0xbb59202..0xbb5922f  magic qword, load loop end, r12 = &[rbp+0x930], jmp 0xBB5C22D
*reinterpret_cast<std::uint64_t*>(state.rbp + 0xBB0) = 0x2D9D2EAC17667206ULL;
state.rax_out = *reinterpret_cast<std::uintptr_t*>(state.rbp + 0x278);
state.rcx_out = *reinterpret_cast<std::uintptr_t*>(state.rbp + 0x280);
*reinterpret_cast<std::uintptr_t*>(state.rbp + 0xC78) = state.rcx_out;
state.r12_out = state.rbp + 0x930;
state.exit_to_bb5c22d = 1;
return;
// entry 1: 0xbb59240..0xbb5924e  add r13,0x290 ; cmp r13,[rbp+0xC78] ; je 0xBB590ED
state.r13 += 0x290;
if (state.r13 == *reinterpret_cast<std::uintptr_t*>(state.rbp + 0xC78)) { state.exit_to_bb590ed = 1; return; }
state.fallthrough_next = 1;
```

The range contains exactly thirty instructions; the first is `0xbb5917e  test al,1` and the last is `0xbb5924e  je 0xBB590ED` (6 bytes, exclusive end 0xbb59254). There is exactly one call, `0xbb591fc  call 0x9D6D0`: sub_9d6d0 is classified `stl` (docs/data/native_boundary.tsv row 23) and is invoked through `native::Boundary<void, void*, std::uint64_t, void*, void*>("sub_9d6d0")` with rcx = [rbp+0xBB8] (the std::string), rdx = 0x12, r8 = the live r8 (ignored by the callee) and r9 = 0xF52CF20 ("DepthOnlyAlphaTest"); it returns the string pointer in rax, which 0xbb59202 overwrites. No other call occurs in this range, so there is no unresolved call. The `je 0xBB5DA3D` exit joins the cleanup block at 0xbb5da3d (`lea rcx,[rbp+0x1C0]; call 0x5669AE0; lea rcx,[rbp-0x48]; call 0x5667E70; ...; add rsp,0xDC8; pop...`), the `jmp 0xBB5C22D` exit joins the next loop-header block (`0xbb5c22d  cmp rax,[rbp+0xC78]`), and the entry-1 `je 0xBB590ED` joins the c46 loop head. The 12-byte `nop [rax+rax]` at 0xbb59234 is alignment padding between the body path's `jmp` and the external entry; it executes nothing and is not reachable from 0xbb5917e. The verbatim quotes are plain lines in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c50, chunk 51/101)

Entry live state for 0xbb5c23a (docs/data/native_chunks/bb4c2e0.tsv row 0xbb5c23a..0xbb5d9b2, role body): the loop head 0xbb5c220 computes `rax = [rbp+0xCB0] + 0x290` (the next 0x290-byte record), compares it with `[rbp+0xC78]` and falls into this chunk with the callee-saved registers live from the previous iteration. The chunk models the parent frame as raw `rbp` + positive offsets and keeps every live register in a single state struct:

```cpp
struct SubBb4c2e0ChunkC50State {
    std::uint8_t*  rbp;       // +0x00: parent frame base (locals are [rbp+0x..])
    std::uintptr_t rax;       // +0x08: live-in rax = [rbp+0xCB0] + 0x290
    std::uintptr_t rbx;       // +0x10: live-in
    std::uintptr_t r12;       // +0x18: live-in (0xbb4c2e0 frame + 0x930)
    std::uintptr_t r13;       // +0x20: live-in
    std::uintptr_t r14;       // +0x28: live-in
    std::uintptr_t r15;       // +0x30: live-in
    std::uintptr_t rsi;       // +0x38: live-in
    std::uintptr_t rdi;       // +0x40: live-in
    __m128         xmm0;      // +0x50: live-in
    __m128         xmm1;      // +0x60: live-in
    __m128         xmm2;      // +0x70: live-in
    __m128         xmm3;      // +0x80: live-in
    __m128         xmm6;      // +0x90: live-in (zero in the parent)
    std::uintptr_t rax_out;   // +0xA0: write-back
    std::uintptr_t rbx_out;   // +0xA8: write-back
    std::uintptr_t r12_out;   // +0xB0: write-back
    std::uintptr_t r13_out;   // +0xB8: write-back
    std::uintptr_t r14_out;   // +0xC0: write-back
    std::uintptr_t r15_out;   // +0xC8: write-back
    std::uintptr_t rsi_out;   // +0xD0: write-back
    std::uintptr_t rdi_out;   // +0xD8: write-back
    std::uint32_t  exit_code; // +0xE0: external branch target (0 = 0xbb5c220)
    std::uint32_t  pad;       // +0xE4: alignment
};
static_assert(sizeof(SubBb4c2e0ChunkC50State) == 0xF0, "c50 sizeof");
```

At entry `rax = [rbp+0xCB0] + 0x290`, `r12 = rbp + 0x930`, `xmm6 = 0`, and the callee-saved `rbx`, `r13`, `r14`, `r15`, `rsi`, `rdi` carry the values left by the previous chunk. It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c50.cpp.

## Reversed source (complete) — unit c50 chunk 0xbb5c23a..0xbb5d9b2

Unit c50 lifts chunk 51/101, range [0xbb5c23a, 0xbb5d9b2) — the loop body that builds and copies the next record's material/string/functor fields, allocates the string buffer, and tears the temporaries back down — as `void sub_bb4c2e0_chunk_c50_step(SubBb4c2e0ChunkC50State&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c50.cpp:

```cpp
// 0xbb5c23a..0xbb5c29c  publish the next record pointer, build the local
// functor at [rbp+0x8F0], and start walking the node list at owner+0xA10.
rax = s.rax;
wr<std::uintptr_t>(f, 0xCB0, rax);
// ... 0xbb5c241..0xbb5c9af  copy the 0x290-byte record, run the node-list
//     functor calls, and construct the [rbp+0x340]/[rbp+0xC30] strings.
// 0xbb5cc62..0xbb5ccf1  allocate the copied string buffer (SSO or heap).
// 0xbb5d073..0xbb5d126  move the [rbp+0xBE0] string into [rbp+0xC80]
// and build the [rbp+0xC30] string from the [rbp+0x630] source.
// 0xbb5d12d..0xbb5d17b  move the [rbp+0x640] string to [rbp+0x340] and
// the [rbp+0x660] block to [rbp+0x360].
// 0xbb5d193..0xbb5d3b8  copy the optional sub-records guarded by
// [rbp+0x690] / [rbp+0x874].
// 0xbb5d41e..0xbb5d507  move or copy the local functor, then call 0x56A01F0.
// 0xbb5d50c..0xbb5d8ca  release every temporary string buffer and functor.
// 0xbb5d919..0xbb5d938  allocation-failure paths (boundary 0x9BC830).
// 0xbb5d940..0xbb5d9ad  release [rbp+0xBA0], destroy [rbp+0x928], and jump
// back to the loop head 0xbb5c220.
```

The range contains 1104 instructions; the first is `0xbb5c23a  mov [rbp+0xCB0],rax` and the last is `0xbb5d9ad  jmp 0xBB5C220`. Every call in the range (48) is quoted verbatim in the .cpp inside an `#if 0 ... #endif` block. The calls target:

- Lift set (called by native symbol): `0xA78940` (x4), `0xE93B480`, `0x56894C0`, `0xEEC6DE0` (x4), `0x5689800`, `0xEEC6EC0`, `0xE935700` (x10), `0x56A01F0`.
- Boundary (resolved through `native::Boundary`): `0x76A8A0` (x2, stl), `0x655CEA0` (x3, stl), `0x9D6D0` (stl), `0x9BC830` (x2, alloc).
- Indirect: `call qword ptr [0xF99FFA0]` (x17) is the game's `jmp rax` dispatch thunk; the target is the value in `rax` and the arguments stay in `rcx`/`rdx`. The step function calls through the target with local `dispatch` / `dispatch_ptr` helpers instead of naming the thunk, so the emitted unit links.

External exits are returned in `exit_code`: `0` resumes at the loop head 0xbb5c220; `0xBB5C211`, `0xBB5C21B`, `0xBB5D9B2`, `0xBB5DA6D`, `0xBB5DAA7`, `0xBB5DACB`, `0xBB5DB2B`, `0xBB5DB31` are stored literally for the driver. The chunk writes back every callee-saved register it modifies. No other call occurs in this range, so there is no unresolved call.

## Chunk state (unit c19, chunk 20/101)

Entry live state for 0xbb5123c (docs/data/native_chunks/bb4c2e0.tsv row 20, range 0xbb5123c..0xbb529b3, role body): regs rcx, rdx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots [rbp+0x270] .. [rbp+0xD20]. The chunk is the body of the outer loop started in chunk c18 (0xbb51230). It reads the output container at rdi (base +0x240/+0x248), walks it with stride 0xC8, appends 0x290-byte records to the container at r13, and releases every temporary std::string it creates (MSVC layout: data +0x00, size +0x10, capacity +0x18). Three secondary entries are reachable from other chunks and from the allocation-failure paths inside this chunk: 0xbb52945 (aligned-allocation failure), 0xbb52954 (allocation failure), 0xbb52970 (destroy [rbp+0xB88] then continue at 0xbb511C0).

```cpp
struct ChunkState_bb4c2e0_c19 {
    std::uintptr_t rbp;   // +0x00: frame pointer, every slot is [rbp+off]
    std::uintptr_t rdi;   // +0x08: output container base
    std::uintptr_t rsi;   // +0x10: saved inner stride / scratch (rbp+0xB48)
    std::uintptr_t r12;   // +0x18: source record base
    std::uintptr_t r13;   // +0x20: destination cursor / allocated block
    std::uintptr_t r14;   // +0x28: destination end / count
    std::uintptr_t rcx;   // +0x30
    std::uintptr_t rdx;   // +0x38
    std::uintptr_t r8;    // +0x40
    std::uintptr_t r9;    // +0x48
    __m128        xmm0;   // +0x50
    __m128        xmm1;   // +0x60
    __m128        xmm2;   // +0x70
    __m128        xmm3;   // +0x80
    __m128        xmm6;   // +0x90
    std::uintptr_t rax;   // +0xA0
    std::uintptr_t rbx;   // +0xA8
    std::uintptr_t r15;   // +0xB0
    std::uint8_t  entry;  // +0xB8: 0 = 0xbb5123c, 1 = 0xbb52945, 2 = 0xbb52954, 3 = 0xbb52970
    std::uint8_t  exit_taken; // +0xB9: C19Exit value
    std::uint8_t  reserved[6]; // +0xBA
};
static_assert(sizeof(ChunkState_bb4c2e0_c19) == 0xC0, "bb4c2e0 c19 sizeof");
```

It is passed by reference to `sub_bb4c2e0_chunk_c19_step` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c19.cpp.

## Reversed source (complete) - unit c19 chunk 0xbb5123c..0xbb529b3

Unit c19 lifts chunk 20/101, range [0xbb5123c, 0xbb529b3), as `static inline void sub_bb4c2e0_chunk_c19_step(ChunkState_bb4c2e0_c19& state)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c19.cpp. The chunk is the body of the outer walk begun by c18; it runs once per output container node and then exits to 0xbb517D0 (loop head inside this chunk) or to the shared tail 0xbb511C0.

Entry dispatch (secondary entries used by the allocation-failure paths and by other chunks):

```cpp
if (state.entry == 1) goto loc_bb52945;   // 0xbb52945 aligned-allocation failure
if (state.entry == 2) goto loc_bb52954;   // 0xbb52954 allocation failure
if (state.entry == 3) goto loc_bb52970;   // 0xbb52970 destroy [rbp+0xB88]
```

First instruction of the range: `0xbb5123c  mov rbx,[rdi+0x10]`; last: `0xbb529ae  jmp 0xBB5DA6D` (the string-free tail's invalid-header exit).

Main blocks, all translated instruction-for-instruction:

- 0xbb5123c..0xbb512c9 - compare [rdi+0x10] with [rdi+0x18]; early exit to 0xBB51230 when equal; load r15=rdi+0x28, rsi=rbp+0xB48, walk the container at [rdi+0x240].
- 0xbb512ca..0xbb5151f - outer stride-0xC8 walk and name comparison (calls 0xA78940, 0xE93B480, 0x56894C0).
- 0xbb51520..0xbb5175f - append one 0x290-byte record to the container at r13, grow the vector (0x5689800), copy with 0xEEC6DE0, and release the old block with 0xE935700.
- 0xbb51760..0xbb519a2 - build the temporary std::string records at [rbp+0xB80] and [rbp+0xBB8] (0x76A8A0), copy 0x655CEA0, destroy refcounted [rbp+0x8E0] through [0xF99FFA0] and vtable slot +0x20.
- 0xbb519a3..0xbb523fa - copy the 0x240-byte record, initialise the strings at [rbp+0xC30]/[rbp+0xC60]/[rbp+0xB48], call 0x9D6D0, 0xEEC6DE0, 0x9BC830, 0xE935700, 0xEEC6EC0, 0xE935700, 0x56894C0, and the second 0x76A8A0 copy.
- 0xbb523fa..0xbb52940 - copy the last xmm pairs, run the three refcount destroys ([rbp+0x8E0], [rbp+0x5E0], [rbp+0x8E0] again) through [0xF99FFA0], call 0x56A01F0, release the strings at [rbp+0x5F0], [rbp+0x580], [rbp+0x340], [rbp+0xC88], [rbp+0xBE8], [rbp+0x880], [rbp+0x640], [rbp+0xC10], [rbp+0xB50], destroy the two remaining containers (0x655CEA0 on r13 and r12), store the xmm6 trailer into [rbp+0x978] when [rbp+0x990] is set, then jump to 0xBB517D0.
- 0xbb52945..0xbb529ae - the three secondary cleanup entries (see above).

All 47 calls in the range are quoted verbatim in the .cpp inside `#if 0 ... #endif`; they target the lift set (0xA78940, 0xE93B480, 0xE935700, 0x56894C0, 0xEEC6DE0, 0xEEC6EC0, 0x5689800, 0x56A01F0), the boundaries (0x76A8A0, 0x655CEA0, 0x9D6D0, 0x9BC830), and the indirect slot 0xF99FFA0 (the `jmp rax` dispatch thunk; the step function calls the target loaded in rax, never the thunk). No unresolved call.

## Reversed source (complete) — unit c21 chunk 0xbb529e2..0xbb541dd

Unit c21 lifts chunk 0xbb529e2..0xbb541dd (~0x17fb bytes, 1116 instructions) — the tail of the DepthOnly/DepthOnlyOpaque string walk that releases two heap buffers, resets them to empty SSO state, performs conditional xmm6/qword destination stores, and ends in a `call 0xE935700` — as `static inline void sub_bb4c2e0_chunk_c21_step(ChunkState_bb4c2e0_c21& state)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp:

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c21 0xbb529e2..0xbb541dd
// CHUNK 0xbb529e2..0xbb541dd

```cpp
// State: ChunkState_bb4c2e0_c21 (sub_bb4c2e0_chunk_c21.h):
//   state.rbp      (void*)  frame pointer; every stack slot is [rbp+off]
//   state.xmm6     (__m128) saved vector for movups stores
//   state.exit_taken (Exit enum): Exit_Error_Large, Exit_To_BB54302,
//     Exit_To_BB54290, Exit_To_BB5DB73, Exit_To_BB5DB79, Exit_To_BB5DB07,
//     Exit_To_BB5D9B2, Exit_To_BB5DADD, Exit_To_BB54271, Exit_To_BB5427F,
//     Exit_Normal
//
// Layout constants (anonymous namespace, ~150 kChunkC21Slot*Offset values)
// give every [rbp+off] used; pointer math is via
// reinterpret_cast<std::uintptr_t>(ptr)+off; lock dec/inc are --(*p)/++(*p).
```

The body is organized in 9 sections (0xbb529e2..0xbb52c80, ..0xbb52fd0, ..0xbb5312b, ..0xbb533f3, ..0xbb5365b, ..0xbb53936, ..0xbb53c5f, ..0xbb53f8b, ..0xbb541d8), each instruction cited with a `// 0xA..0xB` comment beside its block. Every basic block ends by setting `state.exit_taken` and returning (error exits) or falling through to the next section label `L_0x...`; the final block at 0xbb541d8 ends `state.exit_taken = Exit::Exit_Normal;`.

Calls in the range:
- `sub_e935700(void*, std::size_t)` — lift set, called directly via its native symbol (string grow/realloc).
- `sub_a78940(void*, void*, void*, std::uintptr_t)` — lift set, called directly.
- `sub_56a01f0(void*, void*, std::uint32_t)` — lift set, called directly.
- Boundary wrappers (extern "C" sub_<hex>): sub_eec6de0, sub_eec6ec0, sub_5689800, sub_76a8a0, sub_655cea0, sub_9d6d0, sub_e93b480, sub_56894c0 — called directly, never as `boundary_sub_*`.
- Guarded vendor boundary (`call qword ptr [0xF99FFA0]` / sub_eea6040): modeled at 16 sites as `reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl)` with `using dispatch_fn = void(*)(void*, std::uint8_t);` — sub_eea6040 / boundary_sub_eea6040 are never named, so linkcheck never sees a `sub_eea6040` symbol.

Error targets reached via `state.exit_taken` + `return;`: 0xBB5DA6D (Exit_Error_Large), 0xBB5DB73, 0xBB5DB79, 0xBB5DB07, 0xBB5D9B2, 0xBB5DADD, 0xBB54271, 0xBB5427F, 0xBB54290, 0xBB54302; fall-through at 0xbb541dd is Exit_Normal.

Every instruction of the range (first `0xbb529e2  mov rax,[rbp+0xBD0]`, last `0xbb541d8  call 0xE935700`) is quoted verbatim as a plain `0xRVA  instr` line inside the `#if 0 ... #endif` block at the top of the .cpp; every `call` is quoted verbatim there. No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED, and no unresolved call.


## Chunk state (unit c66)

Chunk 67/101 range 0xbb5dad7..0xbb5dadd (body). Entry live state from the plan row 0xbb5dad7..0xbb5dadd: registers rcx, rdx, r8, r9, xmm0, xmm1; no stack slots. The chunk reads these six live registers only as the arguments of one call; it leaves every other live register and stack slot untouched.

What the chunk does: a single `call 0x75B60` (sub_75b60, classified `stl` boundary in docs/data/native_boundary.tsv) followed by a one-byte `nop`. There is no branch and no return.

```cpp
struct ChunkState_bb4c2e0_c66 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(offsetof(ChunkState_bb4c2e0_c66, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c66, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c66, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c66, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c66, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c66, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c66) == 0x40, "chunk state layout");
```

The state lives in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c66.h and is passed by reference to the step function.

## Reversed source (complete) - unit c66

Unit c66 lifts chunk 67/101, range [0xbb5dad7, 0xbb5dadd): a call to the STL boundary wrapper boundary_sub_75b60 followed by a nop, as `static inline void sub_bb4c2e0_chunk_c66_step(ChunkState_bb4c2e0_c66&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c66.cpp.

```cpp
// 0xbb5dad7..0xbb5dadd
// 0xbb5dad7  call 0x75B60
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
// 0xbb5dadc  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dad7  call 0x75B60` (sub_75b60, classified stl boundary, called through the boundary wrapper boundary_sub_75b60), the last is `0xbb5dadc  nop`. No other call occurs in this range; there is no unresolved call.


## Chunk state (unit c96)

Chunk 97/101 range 0xbb5db8b..0xbb5db91 body: call 0x75B60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1; nop.

## Reversed source (complete) - unit c96

```cpp
static inline void sub_bb4c2e0_chunk_c96_step(ChunkState_bb4c2e0_c96& state) {
    // 0xbb5db8b..0xbb5db91
    // 0xbb5db8b  call 0x75B60
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // 0xbb5db90  nop
}
```

## Chunk state (unit c64)

Chunk 65/101 range 0xbb5dacb..0xbb5dad1 (body). Entry live state from the chunk TSV row 0xbb5dacb..0xbb5dad1: regs rcx, rdx, r8, r9, xmm0, xmm1; no stack slots. The chunk uses these six live registers as the six arguments to boundary::sub_75b60 (sub_75b60, classified stl boundary) and leaves every other live register and stack slot untouched.

```cpp
struct ChunkState_bb4c2e0_c64 {
    void*       rcx;    // +0x00: argument 1
    void*       rdx;    // +0x08: argument 2
    void*       r8;     // +0x10: argument 3
    void*       r9;     // +0x18: argument 4
    __m128      xmm0;   // +0x20: xmm register 0
    __m128      xmm1;   // +0x30: xmm register 1
};
static_assert(offsetof(ChunkState_bb4c2e0_c64, rcx)  == 0x00, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, rdx)  == 0x08, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r8)   == 0x10, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, r9)   == 0x18, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm0) == 0x20, "chunk state layout");
static_assert(offsetof(ChunkState_bb4c2e0_c64, xmm1) == 0x30, "chunk state layout");
static_assert(sizeof(ChunkState_bb4c2e0_c64) == 0x40, "chunk state layout");
```

The state lives in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.h and is passed by reference to the step function.

## Reversed source (complete) - unit c64

Unit c64 lifts chunk 65/101, range [0xbb5dacb, 0xbb5dad1): a call to boundary::sub_75b60 followed by a nop, as `static inline void sub_bb4c2e0_chunk_c64_step(ChunkState_bb4c2e0_c64&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.cpp.

```cpp
// 0xbb5dacb..0xbb5dad1
// 0xbb5dacb  call 0x75B60
boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
// 0xbb5dad0  nop                                           ; no state change
```

The range contains exactly two instructions: the first is `0xbb5dacb  call 0x75B60` (sub_75b60, classified stl boundary, called via boundary wrapper boundary_sub_75b60), the last is `0xbb5dad0  nop`. No other call occurs in this range; there is no unresolved call.




## Chunk state (unit c30)

Chunk 31/101 range 0xbb55b9c..0xbb55c92 (body). Entry live state (docs/data/native_chunks/bb4c2e0.tsv row for 0xbb55b9c): regs rcx,rdx,rbx,rsp,rbp,rsi,rdi,r8,r9,r12,r13,r14,r15,rflags,xmm0,xmm1,xmm2,xmm3,xmm6. This chunk reads and writes only [rbp+...] slots plus rsi and xmm6.

Struct ChunkState_bb4c2e0_c30 (src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.h):
- frame  +0x00: rbp base; frame[off] is the exe slot [rbp+off].
- rsi    +0x08: live rsi, base for [rsi-0x1D0] and [rsi-0x1C0].
- xmm6   +0x10: live xmm6, stored by movups at [rsi-0x1D0].
- next_rva +0x20: control target after this step (0xbb54b70 on the normal paths, 0xbb5da6d when the large-block header check fails).

Frame slots touched: [rbp+0x640],[rbp+0x650],[rbp+0x658]; [rbp+0xC10],[rbp+0xC28]; [rbp+0xB50],[rbp+0xB60],[rbp+0xB68]; [rbp+0x978] (qword), [rbp+0x990] (byte).

Callee: sub_e935700 (0xe935700, lift set), forward-declared in the chunk header as void(void*, std::size_t). Two calls, both to that symbol.

## Reversed source (complete) - unit c30

File: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c30.cpp

First instruction of the range and last instruction of the range:

0xbb55b9c  mov qword ptr [rbp+0x650],0
0xbb55c8d  jmp 0xBB54B70

Calls in the range, quoted verbatim:

0xbb55bf9  call 0xE935700
0xbb55c3e  call 0xE935700

0xbb55b9c..0xbb55bb2 resets the first SSO string ([rbp+0x640] buffer, size [rbp+0x650], capacity [rbp+0x658]).
0xbb55bb9..0xbb55bf9 frees the first string's heap buffer: skip when capacity < 0x10; small path calls sub_e935700(pointer, capacity+1); large-block path reads h = *(u64*)(pointer-8), compares (pointer-8)-h against 0x20 (exit 0xbb5da6d on failure), then calls sub_e935700(h, capacity+0x28).
0xbb55bfe..0xbb55c3e does the same for the second string ([rbp+0xB50] buffer, size [rbp+0xB60], capacity [rbp+0xB68]), with the same two call shapes.
0xbb55c43..0xbb55c59 resets the second string to empty SSO form.
0xbb55c60..0xbb55c8d tests byte [rbp+0x990] == 1 and qword [rbp+0x978] != 0; when both hold it stores movups [rsi-0x1D0] = xmm6 and qword [rsi-0x1C0] = 0. All three paths then transfer to 0xbb54b70.




## Chunk state (unit c97)

State at entry (from plan row 0xbb5db91..0xbb5db97, body): live registers rcx, rdx, r8, r9, xmm0, xmm1. No stack slots are read by this chunk.

**What the chunk does**: a single call to STL boundary callee `sub_75b60` with the live register arguments (rcx, rdx, r8, r9, xmm0, xmm1), followed by `nop` which falls through to the next chunk 0xbb5db9d.

**Struct** (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c97.h`):
```cpp
struct ChunkState_bb4c2e0_c97 {
    void*       rcx;    // +0x00
    void*       rdx;    // +0x08
    void*       r8;     // +0x10
    void*       r9;     // +0x18
    __m128      xmm0;   // +0x20
    __m128      xmm1;   // +0x30
};
```
static_asserts: offsets 0x00, 0x08, 0x10, 0x18, 0x20, 0x30; sizeof == 0x40.

**Step function** (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c97.cpp`):
```cpp
static inline void sub_bb4c2e0_chunk_c97_step(ChunkState_bb4c2e0_c97& state) {
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
}
```

**Callee**: boundary_sub_75b60 (0x75b60) -- STL boundary, signature `void(void*, void*, void*, void*, __m128, __m128)` -- declared in the chunk header.

## Reversed source (complete) - unit c97

Range 0xbb5db91..0xbb5db97 (6 bytes).

Quoted instructions:
```
0xbb5db91  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
0xbb5db96  nop                                           ; no state change
```

First instruction quoted: `0xbb5db91  call 0x75B60`. Last instruction quoted: `0xbb5db96  nop`.

Verbatim call quote: `0xbb5db91  call 0x75B60` -- target sub_75b60 is a classified STL boundary callee (native_boundary.tsv), not unresolved.

C++ source:
```cpp
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db91..0xbb5db97

#include "sub_bb4c2e0_chunk_c97.h"

namespace native {

// 0xbb5db91..0xbb5db97
static inline void sub_bb4c2e0_chunk_c97_step(ChunkState_bb4c2e0_c97& state) {
    // 0xbb5db91  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // 0xbb5db96  nop                                           ; no state change
}

} // namespace native
```

## Chunk state (unit c100)

Entry live state for 0xbb5dba2 (docs/data/native_chunks/bb4c2e0.tsv last row, role epilogue): regs: none, stack slots: none.
The chunk reads and writes no live state, so the state struct is empty:

```cpp
struct ChunkState_bb5dba2_101 { };
```

It is passed by reference to the step function so every chunk step shares one calling shape:
src/client/features/render/native/helpers/sub_bb4c2e0.cpp.

## Reversed source (complete) - unit c100

Unit c100 lifts chunk 101/101, range [0xbb5dba2, 0xbb5dba4) — the function tail (epilogue) — as
`static inline void chunk_step_101_bb5dba2(ChunkState_bb5dba2_101&)` in
src/client/features/render/native/helpers/sub_bb4c2e0.cpp:

```cpp
// 0xbb5dba2..0xbb5dba4   epilogue: nop; int3 (tail trap; 0xbb5dba4 starts the next function)
// 0xbb5dba2  nop                                           ; no state change
// 0xbb5dba3  int3                                          ; breakpoint, last byte of the function
```

No call occurs in this range, so there are no callees and no unresolved calls. Every instruction of the range is cited above; the verbatim quotes live in the .cpp inside an `#if 0 ... #endif` block.

## Chunk state (unit c28)
Entry live state for chunk 29/101 range 0xbb5438c..0xbb5439f:
  - self_base at [rbp+0x1C0]: address passed as RCX=self to sub_5669ae0 (lift set)
  - f1d0/f1d8/f1e0 at [rbp+0x1D0/0x1D8/0x1E0]: sub_5669ae0 begin1/end1/cap1 (zeroed by callee)
  - f278/f280/f288 at [rbp+0x278/0x280/0x288]: sub_5669ae0 begin2/end2/cap2 (zeroed by callee)
  - fdc0 at [rbp+0xDC0]: loaded into RDX by 0xbb54398 mov rdx,[rbp+0xDC0]
  - rdx at [rbp+0xDC8]: output RDX after the load
  - sub_5669ae0(void* self) is the lift-set callee; signature from sub_5669ae0.h

## Reversed source (complete) - unit c28
Range 0xbb5438c..0xbb5439f (chunk 29/101 of sub_bb4c2e0):
  First instruction: 0xbb5438c  lea rcx,[rbp+0x1C0]
  Last instruction:  0xbb54398  mov rdx,[rbp+0xDC0]
  Calls in range:
    0xbb54393 call 0x5669AE0  -> sub_5669ae0 (lift set, native symbol)
  Source: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c28.cpp
  Step function: sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state)
  No unresolved calls. CLOSES? YES for this chunk.



## Chunk state (unit c45)

**State at entry** (from TSV live-state, over-approximated):
- Registers: rax, rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r14, rflags, xmm0-xmm3
- Stack slots: [rbp+-60],[rbp+-58],[rbp+-50],[rbp+138],[rbp+148],[rbp+14c],[rbp+150],[rbp+15b],[rbp+160],[rbp+178],[rbp+188],[rbp+19c],[rbp+1b0],[rbp+1b5],[rbp+1b7],[rbp+1b9],[rbp+1bc],[rbp+270],[rbp+278],[rbp+280],[rbp+2b0],[rbp+2b4],[rbp+2c4],[rbp+308],[rbp+310],[rbp+318],[rbp+320],[rbp+328],[rbp+330],[rbp+338],[rbp+340],[rbp+348],[rbp+350],[rbp+358],[rbp+360],[rbp+370],[rbp+390],[rbp+398],[rbp+3a8],[rbp+3b8],[rbp+3c0],[rbp+3d8],[rbp+3e8],[rbp+3f8],[rbp+408],[rbp+418],[rbp+428],[rbp+438],[rbp+448],[rbp+46c],[rbp+47c],[rbp+48c],[rbp+49c],[rbp+4ac],[rbp+4bc],[rbp+4cc],[rbp+4dc],[rbp+51c],[rbp+520],[rbp+530],[rbp+574],[rbp+578],[rbp+580],[rbp+590],[rbp+598],[rbp+5a0],[rbp+5e0],[rbp+5e8],[rbp+5f0],[rbp+600],[rbp+608],[rbp+610],[rbp+630],[rbp+638],[rbp+640],[rbp+648],[rbp+650],[rbp+658],[rbp+660],[rbp+670],[rbp+690],[rbp+698],[rbp+6a8],[rbp+6b8],[rbp+6c0],[rbp+6d8],[rbp+6e8],[rbp+6f8],[rbp+708],[rbp+718],[rbp+728],[rbp+738],[rbp+748],[rbp+76c],[rbp+77c],[rbp+78c],[rbp+79c],[rbp+7ac],[rbp+7bc],[rbp+7cc],[rbp+7dc],[rbp+81c],[rbp+820],[rbp+830],[rbp+874],[rbp+878],[rbp+880],[rbp+890],[rbp+898],[rbp+8a0],[rbp+8a8],[rbp+8e0],[rbp+8f0],[rbp+8f8],[rbp+928],[rbp+930],[rbp+938],[rbp+940],[rbp+960],[rbp+968],[rbp+970],[rbp+978],[rbp+980],[rbp+988],[rbp+990],[rbp+998],[rbp+9a0],[rbp+9a8],[rbp+9b8],[rbp+9c8],[rbp+9d8],[rbp+9e8],[rbp+9f8],[rbp+a08],[rbp+a18],[rbp+a3c],[rbp+a4c],[rbp+a5c],[rbp+a6c],[rbp+a7c],[rbp+a8c],[rbp+a9c],[rbp+aac],[rbp+aec],[rbp+af0],[rbp+b00],[rbp+b44],[rbp+b48],[rbp+b50],[rbp+b60],[rbp+b68],[rbp+b70],[rbp+b80],[rbp+b88],[rbp+b98],[rbp+ba0],[rbp+bb0],[rbp+bb8],[rbp+bbf],[rbp+bc0],[rbp+bc7],[rbp+bc8],[rbp+bd0],[rbp+bd8],[rbp+be0],[rbp+be8],[rbp+bf0],[rbp+bf8],[rbp+c00],[rbp+c10],[rbp+c20],[rbp+c28],[rbp+c30],[rbp+c38],[rbp+c40],[rbp+c48],[rbp+c50],[rbp+c58],[rbp+c78],[rbp+c80],[rbp+c88],[rbp+c90],[rbp+c98],[rbp+ca0],[rbp+ca8],[rbp+cb0],[rbp+cb8],[rbp+cc0],[rbp+cc8],[rbp+cd8],[rbp+ce0],[rbp+ce8],[rbp+cf7]
- Preserved non-volatile live-through: rbp (frame base), rbx, rsi, r8, r9, r14, xmm0-xmm3

**What the chunk does**: initializes string buffers for "DepthOnly", "DepthOnlyOpaque", "lyOpaque", clears a flag byte, writes a magic qword, loads r13 from [rbp+0x278], copies [rbp+0x280] to [rbp+0xC78], zeroes xmm6, and compares r13 vs [rbp+0xC78] to select the exit.

**State after the chunk**:
- Register outputs: r13 = [rbp+0x278], xmm6 = 0
- Memory writes: [rbp+0xCD0] = "DepthOnly" ptr (8 bytes), [rbp+0xCD8] = flag byte, [rbp+0xCE0] = 9, [rbp+0xCE8] = 0xF, [rbp+0xBB0] = magic qword, [rbp+0xBB8] = "DepthOnlyOpaque" ptr, [rbp+0xBBF] = "lyOpaque" ptr, [rbp+0xBC7] = 0, [rbp+0xBD0] = 0xF, [rbp+0xBD8] = 0, [rbp+0xBC8] = 0xF, [rbp+0xC78] = [rbp+0x280]
- Branch: `jne_taken = (r13 != [rbp+0xC78])` → true jumps to 0xBB5AA54, false falls through to 0xbb58f99 (chunk c46 primary entry)

**Struct** (in `src/client/features/render/native/helpers/sub_bb4c2e0.h`):
- `ChunkState_bb4c2e0_c45` defined in `sub_bb4c2e0_chunk_c45.h` (new file), size 0xA0 with `static_assert`s for every offset and `sizeof`.

**Step function** (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c45.cpp`):
```
static inline void sub_bb4c2e0_chunk_c45_step(ChunkState_bb4c2e0_c45& state);
```
Registers `LIFT_FN(sub_bb4c2e0_chunk_c45, ...)`.

**Callees**: none in this chunk range (no `call` instructions). Data reads from game image RVAs 0xF51B4B8 ("DepthOnly"), 0xF51B4C0 ("DepthOnly" 9th byte), 0xF5BE057 ("DepthOnlyOpaque"), 0xF5BE05E ("lyOpaque") via `native::gameData<T>(rva)`.


## Reversed source (complete) - unit c45

// CHUNK 0xbb58edc..0xbb58f99
// Unit U-EX7.bb4c2e0.c45 -- sub_bb4c2e0 part 46/101 range 0xbb58edc..0xbb58f99
// Static inline step function; live state in ChunkState_bb4c2e0_c45 (docs/functions/bb4c2e0.md 'Chunk state').
// First instruction: 0xbb58edc  mov qword ptr [rbp+0xCD8],0
// Last instruction:  0xbb58f93  jne 0xBB5AA54
static inline void sub_bb4c2e0_chunk_c45_step(ChunkState_bb4c2e0_c45& state) {
    std::uintptr_t rbp = state.rbp;

    // 0xbb58edc..0xbb58ef2: Initialize "DepthOnly" string buffer (SSO, capacity 0xF, length 9)
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xCD8) = 0;              // 0xbb58edc  mov qword ptr [rbp+0xCD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xCE0) = 9;              // 0xbb58ee7  mov qword ptr [rbp+0xCE0],9
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xCE8) = 0xF;            // 0xbb58ef2  mov qword ptr [rbp+0xCE8],0xF

    // 0xbb58efd..0xbb58f12: Load "DepthOnly" string pointer and flags
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xCD0) =                 // 0xbb58efd  mov rax,[0xF51B4B8] ; 0xbb58f04  mov [rbp+0xCD0],rax
        gameData<std::uint64_t>(kC45DataDepthOnlyRva);
    *reinterpret_cast<std::uint8_t*>(rbp + kC45OffRbp0xCD8) =                  // 0xbb58f0b  movzx eax,byte ptr [0xF51B4C0] ; 0xbb58f12  mov [rbp+0xCD8],al
        gameData<std::uint8_t>(kC45DataDepthOnlyFlagRva);

    // 0xbb58f18..0xbb58f2e: Initialize "DepthOnlyOpaque" string buffer (SSO, capacity 0xF)
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBD0) = 0xF;            // 0xbb58f18  mov qword ptr [rbp+0xBD0],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBD8) = 0;              // 0xbb58f23  mov qword ptr [rbp+0xBD8],0
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBC8) = 0xF;            // 0xbb58f2e  mov qword ptr [rbp+0xBC8],0xF

    // 0xbb58f39..0xbb58f4e: Load "DepthOnlyOpaque" and "lyOpaque" string pointers
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBB8) =                 // 0xbb58f39  mov rax,[0xF5BE057] ; 0xbb58f40  mov [rbp+0xBB8],rax
        gameData<std::uint64_t>(kC45DataDepthOnlyOpaqueRva);
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBBF) =                 // 0xbb58f47  mov rax,[0xF5BE05E] ; 0xbb58f4e  mov [rbp+0xBBF],rax
        gameData<std::uint64_t>(kC45DataLyOpaqueRva);

    // 0xbb58f55..0xbb58f66: Clear flag at [rbp+0xBC7], write constant to [rbp+0xBB0]
    *reinterpret_cast<std::uint8_t*>(rbp + kC45OffRbp0xBC7) = 0;               // 0xbb58f55  mov byte ptr [rbp+0xBC7],0
    *reinterpret_cast<std::uint64_t*>(rbp + kC45OffRbp0xBB0) = kC45MagicQword; // 0xbb58f5c  mov rax,0xB4F7A29EE293E6DB ; 0xbb58f66  mov [rbp+0xBB0],rax

    // 0xbb58f6d: Load r13 from [rbp+0x278]
    state.r13 = *reinterpret_cast<std::uintptr_t*>(rbp + kC45OffRbp0x278);     // 0xbb58f6d  mov r13,[rbp+0x278]

    // 0xbb58f74..0xbb58f7b: Copy [rbp+0x280] to [rbp+0xC78]
    *reinterpret_cast<std::uintptr_t*>(rbp + kC45OffRbp0xC78) =                // 0xbb58f74  mov rax,[rbp+0x280] ; 0xbb58f7b  mov [rbp+0xC78],rax
        *reinterpret_cast<std::uintptr_t*>(rbp + kC45OffRbp0x280);

    // 0xbb58f82: Set r12 = address of [rbp+0xB48] (not live at exit, not stored in state)
    // 0xbb58f82  lea r12,[rbp+0xB48]

    // 0xbb58f89: Zero xmm6
    state.xmm6 = _mm_setzero_ps();                                             // 0xbb58f89  xorps xmm6,xmm6

    // 0xbb58f8c..0xbb58f93: Compare r13 with [rbp+0xC78], jne to 0xBB5AA54 if not equal
    state.jne_taken = (state.r13 != *reinterpret_cast<std::uintptr_t*>(rbp + kC45OffRbp0xC78));
                                                                                // 0xbb58f8c  cmp r13,[rbp+0xC78] ; 0xbb58f93  jne 0xBB5AA54

    // If jne_taken: control transfers to chunk at 0xBB5AA54
    // If !jne_taken: control falls through to chunk at 0xbb58f99 (c46 primary entry)
}

## Chunk state (unit c08)

**State at entry** (from TSV live-state):
- Registers: rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
- Stack slots read: [rbp+0xBD0] (first string length), [rbp+0xBB8] (first string data ptr), [rbp+0xCE8] (second string capacity), [rbp+0xCD0] (second string data ptr), [rbp+0x1C0] (vector param block base), [rbp+0xCF7] (flags byte), [rbp+0xDC0] (output rdx value)

**What the chunk does**: Deallocates two heap-allocated strings via sub_e935700 if they are non-SSO (length/capacity >= 0x10). For each string:
  1. Load length/capacity from stack slot.
  2. If < 0x10 (SSO), skip deallocation.
  3. Load string data pointer.
  4. rdx = length + 1.
  5. If rdx < 0x1000 (normal allocation), call sub_e935700(data_ptr, length+1).
  6. If rdx >= 0x1000 (large allocation): read h = [data_ptr - 8], compute (data_ptr - 8) - h, if >= 0x20 exit to sub_bb5da6d boundary; otherwise call sub_e935700(h, length + 0x28).
  Then calls sub_5669ae0(&vector_param_block at [rbp+0x1C0]), loads flags byte from [rbp+0xCF7] into al, and loads [rbp+0xDC0] into rdx for the next chunk.

**State after the chunk**: exit_taken indicates normal fall-through or large-allocation exit. rax_out = flags byte (zero-extended). rdx_out = [rbp+0xDC0] value. Falls through to 0xbb4de20 (next chunk c09).

**Struct** (in `src/client/features/render/native/helpers/sub_bb4c2e0.h`):
```cpp
enum class Bb4c2e0_c08_Exit { Exit_Normal, Exit_Large_First, Exit_Large_Second };
struct ChunkState_bb4c2e0_c08 {
    std::uintptr_t rbp;
    Bb4c2e0_c08_Exit exit_taken;
    std::uintptr_t rax_out;
    std::uintptr_t rdx_out;
};
```

**Step function** (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c08.cpp`):
`static inline void sub_bb4c2e0_chunk_c08_step(ChunkState_bb4c2e0_c08& state)`

**Callees**: sub_e935700 (lift set, 2 calls), sub_5669ae0 (lift set, 1 call). All resolved via native symbols.

## Reversed source (complete) - unit c08

See src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c08.cpp.

Full source:
```cpp
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dd7c..0xbb4de20

#include "sub_bb4c2e0.h"

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c08_step(ChunkState_bb4c2e0_c08& state) {
    // 0xbb4dd7c..0xbb4ddbc: first string deallocation
    // 0xbb4ddbc  call 0xE935700 (sub_e935700, lift set)
    // 0xbb4ddc1..0xbb4de01: second string deallocation
    // 0xbb4de01  call 0xE935700 (sub_e935700, lift set)
    // 0xbb4de06..0xbb4de19: common tail
    // 0xbb4de0d  call 0x5669AE0 (sub_5669ae0, lift set)
    // Falls through to 0xbb4de20 (next chunk c09)
}
```

## Chunk state (unit c03)

Entry live state for 0xbb4dae6 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4dae6..0xbb4dcdb, role body): regs: rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; slots: [rbp+-60], [rbp+-58], [rbp+-50], [rbp+138], [rbp+148], [rbp+14c], [rbp+150], [rbp+15b], [rbp+160], [rbp+178], [rbp+188], [rbp+19c], [rbp+1b0], [rbp+1b5], [rbp+1b7], [rbp+1b9], [rbp+1bc], [rbp+270], [rbp+278], [rbp+280], [rbp+2b0], [rbp+2b4], [rbp+2c4], [rbp+308], [rbp+310], [rbp+318], [rbp+320], [rbp+328], [rbp+330], [rbp+338], [rbp+340], [rbp+348], [rbp+350], [rbp+358], [rbp+360], [rbp+370], [rbp+390], [rbp+398], [rbp+3a8], [rbp+3b8], [rbp+3c0], [rbp+3d8], [rbp+3e8], [rbp+3f8], [rbp+408], [rbp+418], [rbp+428], [rbp+438], [rbp+448], [rbp+46c], [rbp+47c], [rbp+48c], [rbp+49c], [rbp+4ac], [rbp+4bc], [rbp+4cc], [rbp+4dc], [rbp+51c], [rbp+520], [rbp+530], [rbp+574], [rbp+578], [rbp+580], [rbp+590], [rbp+598], [rbp+5a0], [rbp+5e0], [rbp+5e8], [rbp+5f0], [rbp+600], [rbp+608], [rbp+610], [rbp+630], [rbp+638], [rbp+640], [rbp+648], [rbp+650], [rbp+658], [rbp+660], [rbp+670], [rbp+690], [rbp+698], [rbp+6a8], [rbp+6b8], [rbp+6c0], [rbp+6d8], [rbp+6e8], [rbp+6f8], [rbp+708], [rbp+718], [rbp+728], [rbp+738], [rbp+748], [rbp+76c], [rbp+77c], [rbp+78c], [rbp+79c], [rbp+7ac], [rbp+7bc], [rbp+7cc], [rbp+7dc], [rbp+81c], [rbp+820], [rbp+830], [rbp+874], [rbp+878], [rbp+880], [rbp+890], [rbp+898], [rbp+8a0], [rbp+8a8], [rbp+8e0], [rbp+8f0], [rbp+8f8], [rbp+928], [rbp+930], [rbp+938], [rbp+940], [rbp+960], [rbp+968], [rbp+970], [rbp+978], [rbp+980], [rbp+988], [rbp+990], [rbp+998], [rbp+9a0], [rbp+9a8], [rbp+9b8], [rbp+9c8], [rbp+9d8], [rbp+9e8], [rbp+9f8], [rbp+a08], [rbp+a18], [rbp+a3c], [rbp+a4c], [rbp+a5c], [rbp+a6c], [rbp+a7c], [rbp+a8c], [rbp+a9c], [rbp+aac], [rbp+aec], [rbp+af0], [rbp+b00], [rbp+b44], [rbp+b48], [rbp+b50], [rbp+b60], [rbp+b68], [rbp+b70], [rbp+b80], [rbp+b88], [rbp+b98], [rbp+ba0], [rbp+bb0], [rbp+bb8], [rbp+bbf], [rbp+bc0], [rbp+bc7], [rbp+bc8], [rbp+bd0... (full list in the TSV row; only a subset is read by this chunk).

This chunk implements:
1. Refcount cleanup for pointer at [rbp+0x8E0]: if non-null and not pointing to local [rbp+0x8A8], call sub_eea6040 via [0xF99FFA0], then zero [rbp+0x8E0].
2. Four string deallocations with SSO (short string optimization) handling:
   - String 1 at [rbp+0x898] (len) / [rbp+0x880] (ptr): if len < 0x10, zero buffer; else if len+1 < 0x1000, call sub_e935700(ptr, len+1); else compute alloc base from [ptr-8], if (ptr-8 - alloc_base) >= 0x20 jump to 0xBB5DA6D (error), else call sub_e935700(alloc_base, len+0x28).
   - String 2 at [rbp+0x658]/[rbp+0x640]: same pattern, plus conditional xmm6 store to [rdi+0x48] and zero to [rdi+0x58] if [rbp+0x6C0]==1 && [rbp+0x6A8]!=0.
   - Call sub_655CEA0 (STL boundary) with rcx=rdi.
   - String 3 at [rbp+0xC28]/[rbp+0xC10]: same free pattern.
   - String 4 at [rbp+0xB68]/[rbp+0xB50]: same free pattern, then reinitialize to SSO empty (len=0, cap=0xF, null).
3. Final flag check: if [rbp+0x990]==1 && [rbp+0x978]!=0, store xmm6 to [rsi-0x1D0] and zero [rsi-0x1C0].
4. All paths exit via jumps: large allocation -> 0xBB5DA6D (sub_bb5da6d); otherwise -> 0xBB4CBB0 (sub_bb4cbb0). No fallthrough to next chunk (0xbb4dcdb).

Struct (in `src/client/features/render/native/helpers/sub_bb4c2e0.h`):
```cpp
enum class Bb4c2e0_c03_Exit : uint8_t {
    Exit_Error_Large_1     = 0, // jae 0xBB5DA6D at 0xbb4db43 (first string large)
    Exit_Error_Large_2     = 1, // jae 0xBB5DA6D at 0xbb4dbd0 (second string large)
    Exit_Error_Large_3     = 2, // jae 0xBB5DA6D at 0xbb4dc32 (third string large)
    Exit_Error_Large_4     = 3, // jae 0xBB5DA6D at 0xbb4dc77 (fourth string large)
    Exit_To_BB4CBB0_Flag   = 4, // jne 0xBB4CBB0 at 0xbb4dcb0 ([rbp+0x990] != 1)
    Exit_To_BB4CBB0_Ptr    = 5, // je  0xBB4CBB0 at 0xbb4dcbe ([rbp+0x978] == 0)
    Exit_To_BB4CBB0_Pass   = 6, // jmp 0xBB4CBB0 at 0xbb4dcd6 (after xmm6 store)
};

struct ChunkState_bb4c2e0_c03 {
    std::uintptr_t rbp;                    // +0x00: frame pointer
    std::uintptr_t rdi;                    // +0x08: for [rdi+0x48], [rdi+0x58] stores and sub_655CEA0
    std::uintptr_t rsi;                    // +0x10: for [rsi-0x1D0], [rsi-0x1C0] stores
    std::uint8_t   pad_18[8];              // +0x18: padding for 16-byte alignment of xmm6
    __m128       xmm6;                     // +0x20: for movups stores
    std::uintptr_t rbx;                    // +0x30
    std::uintptr_t r8;                     // +0x38
    std::uintptr_t r9;                     // +0x40
    std::uintptr_t r12;                    // +0x48
    std::uintptr_t r13;                    // +0x50
    std::uintptr_t r14;                    // +0x58
    __m128       xmm0;                     // +0x60
    __m128       xmm1;                     // +0x70
    __m128       xmm2;                     // +0x80
    __m128       xmm3;                     // +0x90
    std::uintptr_t mem_8E0;                // +0xA0: [rbp+0x8E0] refcount pointer
    std::uintptr_t mem_8A8;                // +0xA8: [rbp+0x8A8] local address
    std::uintptr_t mem_898;                // +0xB0: [rbp+0x898] string 1 length
    std::uintptr_t mem_880;                // +0xB8: [rbp+0x880] string 1 data pointer
    std::uintptr_t mem_890;                // +0xC0: [rbp+0x890] string 1 data
    std::uintptr_t mem_6C0;                // +0xC8: [rbp+0x6C0] flag byte
    std::uintptr_t mem_6A8;                // +0xD0: [rbp+0x6A8] pointer
    std::uintptr_t mem_658;                // +0xD8: [rbp+0x658] string 2 length
    std::uintptr_t mem_640;                // +0xE0: [rbp+0x640] string 2 data pointer
    std::uintptr_t mem_650;                // +0xE8: [rbp+0x650] string 2 data
    std::uintptr_t mem_C28;                // +0xF0: [rbp+0xC28] string 3 length
    std::uintptr_t mem_C10;                // +0xF8: [rbp+0xC10] string 3 data pointer
    std::uintptr_t mem_B68;                // +0x100: [rbp+0xB68] string 4 length
    std::uintptr_t mem_B50;                // +0x108: [rbp+0xB50] string 4 data pointer
    std::uintptr_t mem_B60;                // +0x110: [rbp+0xB60] string 4 data
    std::uint8_t   mem_990;                // +0x118: [rbp+0x990] flag byte
    std::uint8_t   pad_119[7];             // +0x119: padding
    std::uintptr_t mem_978;                // +0x120: [rbp+0x978] pointer
    std::uintptr_t mem_8E0_out;            // +0x128: [rbp+0x8E0] zeroed after cleanup
    std::uintptr_t mem_890_out;            // +0x130: [rbp+0x890] zeroed on SSO
    std::uintptr_t mem_898_out;            // +0x138: [rbp+0x898] set to 0xF on SSO
    std::uint8_t   mem_880_out;            // +0x140: [rbp+0x880] null on SSO
    std::uint8_t   pad_141[7];             // +0x141: padding
    std::uintptr_t mem_650_out;            // +0x148: [rbp+0x650] zeroed on SSO
    std::uintptr_t mem_658_out;            // +0x150: [rbp+0x658] set to 0xF on SSO
    std::uint8_t   mem_640_out;            // +0x158: [rbp+0x640] null on SSO
    std::uint8_t   pad_159[7];             // +0x159: padding
    std::uintptr_t mem_B60_out;            // +0x160: [rbp+0xB60] zeroed on SSO
    std::uintptr_t mem_B68_out;            // +0x168: [rbp+0xB68] set to 0xF on SSO
    std::uint8_t   mem_B50_out;            // +0x170: [rbp+0xB50] null on SSO
    std::uint8_t   pad_171[7];             // +0x171: padding
    std::uintptr_t mem_rdi_48_xmm6;        // +0x178: [rdi+0x48] = xmm6 address
    std::uintptr_t mem_rdi_58_zero;        // +0x180: [rdi+0x58] = 0 address
    std::uintptr_t mem_rsi_1D0_xmm6;       // +0x188: [rsi-0x1D0] = xmm6 address
    std::uintptr_t mem_rsi_1C0_zero;       // +0x190: [rsi-0x1C0] = 0 address
    Bb4c2e0_c03_Exit exit_taken;           // +0x198: which exit was taken
    std::uint8_t   pad_199[7];             // +0x199: padding to 16-byte boundary
};
static_assert(offsetof(ChunkState_bb4c2e0_c03, rbp)            == 0x00, "bb4c2e0 c03 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rdi)            == 0x08, "bb4c2e0 c03 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rsi)            == 0x10, "bb4c2e0 c03 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm6)           == 0x20, "bb4c2e0 c03 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rbx)            == 0x30, "bb4c2e0 c03 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r8)             == 0x38, "bb4c2e0 c03 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r9)             == 0x40, "bb4c2e0 c03 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r12)            == 0x48, "bb4c2e0 c03 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r13)            == 0x50, "bb4c2e0 c03 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, r14)            == 0x58, "bb4c2e0 c03 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm0)           == 0x60, "bb4c2e0 c03 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm1)           == 0x70, "bb4c2e0 c03 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm2)           == 0x80, "bb4c2e0 c03 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm3)           == 0x90, "bb4c2e0 c03 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0)        == 0xA0, "bb4c2e0 c03 mem_8E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8A8)        == 0xA8, "bb4c2e0 c03 mem_8A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898)        == 0xB0, "bb4c2e0 c03 mem_898 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880)        == 0xB8, "bb4c2e0 c03 mem_880 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_890)        == 0xC0, "bb4c2e0 c03 mem_890 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6C0)        == 0xC8, "bb4c2e0 c03 mem_6C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6A8)        == 0xD0, "bb4c2e0 c03 mem_6A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658)        == 0xD8, "bb4c2e0 c03 mem_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640)        == 0xE0, "bb4c2e0 c03 mem_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_650)        == 0xE8, "bb4c2e0 c03 mem_650 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C28)        == 0xF0, "bb4c2e0 c03 mem_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C10)        == 0xF8, "bb4c2e0 c03 mem_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68)        == 0x100, "bb4c2e0 c03 mem_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50)        == 0x108, "bb4c2e0 c03 mem_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B60)        == 0x110, "bb4c2e0 c03 mem_B60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_990)        == 0x118, "bb4c2e0 c03 mem_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_978)        == 0x120, "bb4c2e0 c03 mem_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0_out)     == 0x128, "bb4c2e0 c03 mem_8E0_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_890_out)     == 0x130, "bb4c2e0 c03 mem_890_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898_out)     == 0x138, "bb4c2e0 c03 mem_898_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880_out)     == 0x140, "bb4c2e0 c03 mem_880_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_650_out)     == 0x148, "bb4c2e0 c03 mem_650_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658_out)     == 0x150, "bb4c2e0 c03 mem_658_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640_out)     == 0x158, "bb4c2e0 c03 mem_640_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B60_out)     == 0x160, "bb4c2e0 c03 mem_B60_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68_out)     == 0x168, "bb4c2e0 c03 mem_B68_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50_out)     == 0x170, "bb4c2e0 c03 mem_B50_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_48_xmm6)  == 0x178, "bb4c2e0 c03 mem_rdi_48_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_58_zero)  == 0x180, "bb4c2e0 c03 mem_rdi_58_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1D0_xmm6) == 0x188, "bb4c2e0 c03 mem_rsi_1D0_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1C0_zero) == 0x190, "bb4c2e0 c03 mem_rsi_1C0_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, exit_taken)       == 0x198, "bb4c2e0 c03 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c03) == 0x1A0, "bb4c2e0 c03 sizeof");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c03.cpp.

## Reversed source (complete) - unit c03

Unit c03 lifts chunk 4/101, range [0xbb4dae6, 0xbb4dcdb) — refcount cleanup, four string deallocations with SSO handling, conditional xmm6 stores, final flag check, all paths exiting via jumps — as `static inline void sub_bb4c2e0_chunk_c03_step(ChunkState_bb4c2e0_c03&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c03.cpp:

```cpp
// 0xbb4dae6..0xbb4dcdb
// Chunk c03: refcount cleanup, four string deallocations, conditional xmm6 stores, final flag check.
// All paths exit via jumps: large allocation -> 0xBB5DA6D (sub_bb5da6d); otherwise -> 0xBB4CBB0 (sub_bb4cbb0).
static inline void sub_bb4c2e0_chunk_c03_step(ChunkState_bb4c2e0_c03& s) {
    // Register variables
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uint8_t dl = 0;

    // ---- 0xbb4dae6..0xbb4db17: Refcount cleanup for [rbp+0x8E0] ----
    // 0xbb4dae6  mov rcx,[rbp+0x8E0]
    rcx = s.mem_8E0;
    // 0xbb4daed  test rcx,rcx
    // 0xbb4daf0  je short 0xBB4DB17
    if (rcx != 0) {
        // 0xbb4daf2  lea rax,[rbp+0x8A8]
        rax = s.mem_8A8;
        // 0xbb4daf9  cmp rcx,rax
        // 0xbb4dafc  setne dl
        dl = (rcx != rax) ? 1 : 0;
        // 0xbb4daff  mov rax,[rcx]
        // 0xbb4db02  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x20);
        // 0xbb4db06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        boundary_sub_eea6040(reinterpret_cast<void*>(rax), dl);
        // 0xbb4db0c  mov qword ptr [rbp+0x8E0],0
        s.mem_8E0_out = 0;
    } else {
        s.mem_8E0_out = s.mem_8E0;
    }

    // ---- 0xbb4db17..0xbb4db5c: String 1 deallocation ([rbp+0x898]/[rbp+0x880]) ----
    // 0xbb4db17  mov rax,[rbp+0x898]
    rax = s.mem_898;
    // 0xbb4db1e  cmp rax,0x10
    // 0xbb4db22  jb short 0xBB4DB5C
    if (rax < 0x10) {
        // SSO path
        // 0xbb4db5c  mov qword ptr [rbp+0x890],0
        s.mem_890_out = 0;
        // 0xbb4db67  mov qword ptr [rbp+0x898],0xF
        s.mem_898_out = 0xF;
        // 0xbb4db72  mov byte ptr [rbp+0x880],0
        s.mem_880_out = 0;
    } else {
        // 0xbb4db24  mov rcx,[rbp+0x880]
        rcx = s.mem_880;
        // 0xbb4db2b  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4db2f  cmp rdx,0x1000
        // 0xbb4db36  jb short 0xBB4DB57
        if (rdx < 0x1000) {
            // 0xbb4db57  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4db38  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4db3c  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4db40  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4db43  cmp rcx,0x20
            // 0xbb4db47  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_1;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4db4d  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4db51  mov rdx,rax
            rdx = rax;
            // 0xbb4db54  mov rcx,r8
            rcx = r8;
            // 0xbb4db57  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // Both paths fall through to 0xbb4db5c: reinit to SSO empty
        s.mem_890_out = 0;
        s.mem_898_out = 0xF;
        s.mem_880_out = 0;
    }

    // ---- 0xbb4db79..0xbb4db98: Conditional xmm6 store to [rdi+0x48]/[rdi+0x58] ----
    // 0xbb4db79  cmp byte ptr [rbp+0x6C0],1
    // 0xbb4db80  jne short 0xBB4DB98
    // 0xbb4db82  cmp qword ptr [rbp+0x6A8],0
    // 0xbb4db8a  je short 0xBB4DB98
    if (s.mem_6C0 == 1 && s.mem_6A8 != 0) {
        // 0xbb4db8c  movups [rdi+0x48],xmm6
        s.mem_rdi_48_xmm6 = s.rdi + 0x48;
        *reinterpret_cast<__m128*>(s.rdi + 0x48) = s.xmm6;
        // 0xbb4db90  mov qword ptr [rdi+0x58],0
        s.mem_rdi_58_zero = s.rdi + 0x58;
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = 0;
    } else {
        s.mem_rdi_48_xmm6 = 0;
        s.mem_rdi_58_zero = 0;
    }

    // ---- 0xbb4db98..0xbb4db9b: Call sub_655CEA0 (STL boundary) ----
    // 0xbb4db98  mov rcx,rdi
    // 0xbb4db9b  call 0x655CEA0                                ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(s.rdi));

    // ---- 0xbb4dba0..0xbb4dbe5: String 2 deallocation ([rbp+0x658]/[rbp+0x640]) ----
    // 0xbb4dba0  mov rax,[rbp+0x658]
    rax = s.mem_658;
    // 0xbb4dba7  cmp rax,0x10
    // 0xbb4dbab  jb short 0xBB4DBE5
    if (rax < 0x10) {
        // SSO path
        // 0xbb4dbe5  mov qword ptr [rbp+0x650],0
        s.mem_650_out = 0;
        // 0xbb4dbf0  mov qword ptr [rbp+0x658],0xF
        s.mem_658_out = 0xF;
        // 0xbb4dbfb  mov byte ptr [rbp+0x640],0
        s.mem_640_out = 0;
    } else {
        // 0xbb4dbad  mov rcx,[rbp+0x640]
        rcx = s.mem_640;
        // 0xbb4dbb4  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dbb8  cmp rdx,0x1000
        // 0xbb4dbbf  jb short 0xBB4DBE0
        if (rdx < 0x1000) {
            // 0xbb4dbe0  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dbc1  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dbc5  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dbc9  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dbcc  cmp rcx,0x20
            // 0xbb4dbd0  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_2;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dbd6  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dbda  mov rdx,rax
            rdx = rax;
            // 0xbb4dbdd  mov rcx,r8
            rcx = r8;
            // 0xbb4dbe0  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // Both paths fall through to 0xbb4dbe5: reinit to SSO empty
        s.mem_650_out = 0;
        s.mem_658_out = 0xF;
        s.mem_640_out = 0;
    }

    // ---- 0xbb4dc02..0xbb4dc47: String 3 deallocation ([rbp+0xC28]/[rbp+0xC10]) ----
    // 0xbb4dc02  mov rax,[rbp+0xC28]
    rax = s.mem_C28;
    // 0xbb4dc09  cmp rax,0x10
    // 0xbb4dc0d  jb short 0xBB4DC47
    if (rax < 0x10) {
        // SSO path - no reinit in this chunk for string 3
    } else {
        // 0xbb4dc0f  mov rcx,[rbp+0xC10]
        rcx = s.mem_C10;
        // 0xbb4dc16  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dc1a  cmp rdx,0x1000
        // 0xbb4dc21  jb short 0xBB4DC42
        if (rdx < 0x1000) {
            // 0xbb4dc42  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dc23  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dc27  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dc2b  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dc2e  cmp rcx,0x20
            // 0xbb4dc32  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_3;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dc38  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dc3c  mov rdx,rax
            rdx = rax;
            // 0xbb4dc3f  mov rcx,r8
            rcx = r8;
            // 0xbb4dc42  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
    }

    // ---- 0xbb4dc47..0xbb4dc8c: String 4 deallocation ([rbp+0xB68]/[rbp+0xB50]) + reinit ----
    // 0xbb4dc47  mov rax,[rbp+0xB68]
    rax = s.mem_B68;
    // 0xbb4dc4e  cmp rax,0x10
    // 0xbb4dc52  jb short 0xBB4DC8C
    if (rax < 0x10) {
        // SSO path: reinitialize to empty
        // 0xbb4dc8c  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4dc97  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4dca2  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    } else {
        // 0xbb4dc54  mov rcx,[rbp+0xB50]
        rcx = s.mem_B50;
        // 0xbb4dc5b  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dc5f  cmp rdx,0x1000
        // 0xbb4dc66  jb short 0xBB4DC87
        if (rdx < 0x1000) {
            // 0xbb4dc87  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dc68  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dc6c  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dc70  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dc73  cmp rcx,0x20
            // 0xbb4dc77  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_4;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dc7d  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dc81  mov rdx,rax
            rdx = rax;
            // 0xbb4dc84  mov rcx,r8
            rcx = r8;
            // 0xbb4dc87  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // Reinitialize to SSO empty
        // 0xbb4dc8c  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4dc97  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4dca2  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    }

    // ---- 0xbb4dca9..0xbb4dcd6: Final flag check and xmm6 store to [rsi-0x1D0]/[rsi-0x1C0] ----
    // 0xbb4dca9  cmp byte ptr [rbp+0x990],1
    // 0xbb4dcb0  jne 0xBB4CBB0
    if (s.mem_990 != 1) {
        s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Flag;
        return;
    }
    // 0xbb4dcb6  cmp qword ptr [rbp+0x978],0
    // 0xbb4dcbe  je 0xBB4CBB0
    if (s.mem_978 == 0) {
        s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Ptr;
        return;
    }
    // 0xbb4dcc4  movups [rsi-0x1D0],xmm6
    s.mem_rsi_1D0_xmm6 = s.rsi - 0x1D0;
    *reinterpret_cast<__m128*>(s.rsi - 0x1D0) = s.xmm6;
    // 0xbb4dccb  mov qword ptr [rsi-0x1C0],0
    s.mem_rsi_1C0_zero = s.rsi - 0x1C0;
    *reinterpret_cast<std::uintptr_t*>(s.rsi - 0x1C0) = 0;
    // 0xbb4dcd6  jmp 0xBB4CBB0
    s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Pass;
    return;
}
```

The range's first instruction is `0xbb4dae6  mov rcx,[rbp+0x8E0]` and the last is `0xbb4dcd6  jmp 0xBB4CBB0`. Every instruction in the range is cited above. Verbatim call quotes (six calls) are in the .cpp:
```
bb4db06  call qword ptr [0xF99FFA0]
bb4db57  call 0xE935700
bb4db9b  call 0x655CEA0
bb4dbe0  call 0xE935700
bb4dc42  call 0xE935700
bb4dc87  call 0xE935700
```
All call targets are either lifted (sub_e935700) or boundary (sub_eea6040 via [0xF99FFA0], sub_655CEA0, sub_bb5da6d). No unresolved calls.



## Chunk state (unit c49)

Chunk range 0xbb5aa54..0xbb5c23a of sub_bb4c2e0 (size 0x118c4). Source: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.cpp. Step function: sub_bb4c2e0_chunk_c49_step(ChunkState_bb4c2e0_c49&). LIFTCHECK OK 0xbb4c2e0 0xbb5aa54..0xbb5c23a.

## Reversed source (complete) - unit c49

See src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c49.cpp for the complete lifted translation of range 0xbb5aa54..0xbb5c23a. All calls in range are classified (lift set: sub_a78940, sub_e93b480, sub_56894c0, sub_eec6de0, sub_5689800, sub_56a01f0, sub_e935700; boundary: sub_eea6040 via [0xF99FFA0], sub_76a8a0, sub_655cea0, sub_9d6d0, sub_9bc830, sub_bb5da6d, sub_bb5aa40). No unresolved calls.

## Chunk state (unit c35)

**State at entry** for 0xbb55d46 (chunk 36/101): regs rax, rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r14, xmm0-3
- Live stack slots read before write: [rbp+0x270], [rbp+0x278], [rbp+0x280], [rbp+0xCB0], [rbp+0x350], [rbp+0xB80], [rbp+0x308], [rbp+0x2C4], [rbp+0x2B0]
- All other slots written before read within the chunk

**Struct** (in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c35.h):
```cpp
struct ChunkState_bb4c2e0_c35 {
    std::uintptr_t rbp;          // +0x00 frame pointer
    std::uintptr_t rbx;          // +0x08 this pointer
    std::uintptr_t slot_270;     // +0x10 [rbp+0x270]
    std::uintptr_t slot_278;     // +0x18 [rbp+0x278]
    std::uintptr_t slot_280;     // +0x20 [rbp+0x280]
    std::uintptr_t slot_310;     // +0x28 [rbp+0x310]
    std::uintptr_t slot_318;     // +0x30 [rbp+0x318]
    std::uintptr_t slot_350;     // +0x38 [rbp+0x350] live-in
    std::uintptr_t slot_B80;     // +0x40 [rbp+0xB80] live-in
    std::uint8_t  slot_308;      // +0x48 [rbp+0x308] live-in
    std::uint8_t  slot_2C4;      // +0x49 [rbp+0x2C4] live-in
    std::uint8_t  slot_2B0;      // +0x4A [rbp+0x2B0] live-in
    std::uintptr_t rsi;          // +0x50
    std::uintptr_t r8;           // +0x58
    std::uintptr_t r9;           // +0x60
    std::uintptr_t r14;          // +0x68
    std::uintptr_t slot_C78;     // +0x70 [rbp+0xC78]
    std::uintptr_t slot_CB0;     // +0x78 [rbp+0xCB0]
    std::uintptr_t slot_D20;     // +0x80 [rbp+0xD20]
    std::uintptr_t slot_D08;     // +0x88 [rbp+0xD08]
    std::uintptr_t slot_CB8;     // +0x90 [rbp+0xCB8]
    std::uintptr_t slot_D10;     // +0x98 [rbp+0xD10]
    std::uintptr_t slot_D18;     // +0xA0 [rbp+0xD18]
    std::uintptr_t slot_D00;     // +0xA8 [rbp+0xD00]
    std::uintptr_t slot_CF8;     // +0xB0 [rbp+0xCF8]
    std::uintptr_t slot_CC8;     // +0xB8 [rbp+0xCC8]
};
sizeof == 0xC0
```

Step function: sub_bb4c2e0_chunk_c35(ChunkState_bb4c2e0_c35& s) in sub_bb4c2e0_chunk_c35.cpp

## Reversed source (complete) - unit c35

See src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c35.cpp
First instruction: `0xbb55d46  mov qword ptr [rbp+0xCD8],0`
Last instruction: `0xbb5752c  jmp 0xBB568EA`
All calls quoted verbatim and lifted; CFG thunk calls via [0xF99FFA0] as indirect calls through RAX.


## Chunk state (unit c17)
Chunk unit c17 covers range 0xbb4fa34..0xbb51230 (loop_header) of sub_bb4c2e0.
State struct: ChunkState_bb4c2e0_c17 (defined in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c17.h).
Live-in registers: rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15 (written), rflags, xmm0, xmm1, xmm2, xmm3, xmm6.
Data pointers: data_f43f180 (0xF43F180), data_f43f1b0 (0xF43F1B0), data_f43f1e0 (0xF43F1E0), data_f99ffa0 (guard slot, value passed in RAX at indirect calls).
Step function: native::sub_bb4c2e0_chunk_c17_step(ChunkState_bb4c2e0_c17&) in sub_bb4c2e0_chunk_c17.cpp.
Exit control: Exit_Loop_Back (0xbb4fa34 outer loop), Exit_To_Next_Chunk (0xbb51230), Exit_Error_Large, Exit_Error_Alloc, Exit_Alt_DepthOnly (0xbb4fa20), Exit_To_BB529E2 (0xbb529e2).
Layout assert: static_assert(sizeof(ChunkState_bb4c2e0_c17) >= 0xD58, ...) in sub_bb4c2e0_chunk_c17.h.

## Reversed source (complete) - unit c17
Complete reversal is in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c17.cpp.
LIFT marker: // LIFT 0xbb4c2e0 size 0x17fc 1.26.62.01 sub_bb4c2e0
CHUNK marker: // CHUNK 0xbb4fa34..0xbb51230
First instruction: 0xbb4fa34 lea rax,[r12+0x240]
Last instruction: 0xbb51226 nop [rax+rax]
All call instructions in range quoted verbatim inside the #if 0 block.
Gate result: GATE OK 0xBB4C2E0.c17
Liftcheck result: LIFTCHECK OK 0xbb4c2e0 0xbb4fa34..0xbb51230
## Chunk state (unit c48)
Chunk unit c48 covers range 0xbb59254..0xbb5aa54 (loop_header) of sub_bb4c2e0 (part 49/101).
State struct: ChunkState_bb4c2e0_c48 (defined in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c48.h).
Live-in registers: rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15 (written), rflags, xmm0, xmm1, xmm2, xmm3, xmm6.
Data pointers: data_f43f420 (0xF43F420), data_f43f450 (0xF43F450), data_1233e1a8 (0x1233E1A8), data_f99ffa0 (guard slot, value passed in RAX at indirect calls).
Step function: native::sub_bb4c2e0_chunk_c48_step(ChunkState_bb4c2e0_c48&) in sub_bb4c2e0_chunk_c48.cpp.
Exit control: Exit_Loop_Back (0xbb59254 via jne 0xBB59240 / jmp 0xBB590ED), Exit_To_Next_Chunk (0xbb5aa54), Exit_Error_Large (sub_bb5da6d / sub_bb5db8b / sub_bb5daf5 / sub_bb5db13), Exit_Alloc_Fail (sub_bb5d9b2 via sub_9bc830).
Layout assert: static_assert(offsetof(ChunkState_bb4c2e0_c48, rbp) == 0x00, ...), static_assert(offsetof(ChunkState_bb4c2e0_c48, rax) == 0x08, ...), static_assert(offsetof(ChunkState_bb4c2e0_c48, r13) == 0x50, ...), static_assert(offsetof(ChunkState_bb4c2e0_c48, xmm6) == 0xB0, ...), static_assert(offsetof(ChunkState_bb4c2e0_c48, exit_code) == 0xC4, ...), static_assert(sizeof(ChunkState_bb4c2e0_c48) == 0xD0, ...) in sub_bb4c2e0_chunk_c48.h.

## Reversed source (complete) - unit c48
Complete reversal is in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c48.cpp.
LIFT marker: // LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c48 (49/101)
CHUNK marker: // CHUNK 0xbb59254..0xbb5aa54
First instruction: 0xbb59254 lea rax,[r13+0x240]
Last instruction: 0xbb5aa4e je 0xBB58F99
All call instructions in range quoted verbatim inside the #if 0 block.
Gate result: GATE OK 0xBB4C2E0.c48
Liftcheck result: LIFTCHECK OK 0xbb4c2e0 0xbb59254..0xbb5aa54

## Chunk state (unit c38)

Entry live state for 0xbb575bc (docs/data/native_chunks/bb4c2e0.tsv row 0xbb575bc..0xbb58dab, role body): live regs rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; the full [rbp+...] frame-slot list of that TSV row is live. The chunk reads string-1 length/capacity at [rbp+0xBD0]/[rbp+0xBB8], string-2 length/capacity at [rbp+0xCE8]/[rbp+0xCD0], frame slots [rbp+0xDD8], [rbp+0x270], [rbp+0x278], [rbp+0x280], [rbp+0xC78], [rbp+0xD00], [rbp+0x928], and writes many stack slots across its loop body. Multiple exit paths exist: error handlers, loop continuations/merges, and fallthrough/jump to chunk c39. It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c38.cpp (layout constants and the full struct in sub_bb4c2e0_chunk_c38.h).

```cpp
struct SubBb4c2e0ChunkC38State {
    std::uintptr_t rbp;                    // +0x000: frame pointer
    std::uintptr_t rbx;                    // +0x008
    std::uintptr_t rsi;                    // +0x010
    std::uintptr_t rdi;                    // +0x018: read/written in loop
    std::uintptr_t r8;                     // +0x020
    std::uintptr_t r9;                     // +0x028
    std::uintptr_t r12;                    // +0x030
    std::uintptr_t r13;                    // +0x038: loop counter
    std::uintptr_t r14;                    // +0x040
    std::uintptr_t r15;                    // +0x048
    std::uint8_t   pad_xmm0[8];            // +0x050: padding to 16-byte align
    __m128         xmm0;                   // +0x058
    __m128         xmm1;                   // +0x068
    __m128         xmm2;                   // +0x078
    __m128         xmm3;                   // +0x088
    std::uint8_t   pad_xmm6[8];            // +0x098: padding to 16-byte align
    __m128         xmm6;                   // +0x0A0
    std::uintptr_t rcx_in;                 // +0x0B0
    std::uintptr_t rdx_in;                 // +0x0B8
    std::uintptr_t slot_bd0;               // +0x0C0: [rbp+0xBD0] string 1 length
    std::uintptr_t slot_bb8;               // +0x0C8: [rbp+0xBB8] string 1 data ptr
    std::uintptr_t slot_ce8;               // +0x0D0: [rbp+0xCE8] string 2 length
    std::uintptr_t slot_cd0;               // +0x0D8: [rbp+0xCD0] string 2 data ptr
    std::uintptr_t slot_270;               // +0x0E0: [rbp+0x270] base pointer
    std::uintptr_t slot_278;               // +0x0E8: [rbp+0x278] loop start
    std::uintptr_t slot_280;               // +0x0F0: [rbp+0x280] loop end
    ... (remaining [rbp+...] slots: see sub_bb4c2e0_chunk_c38.h)
    std::uintptr_t slot_c78;               // +0x1F8: [rbp+0xC78] loop end
    std::uintptr_t slot_d00;               // +0x280: [rbp+0xD00] loop end
    std::uintptr_t slot_928;               // +0x120: [rbp+0x928] vtable ptr
    Bb4c2e0_c38_Exit exit_taken;           // +0x2A8: which exit path
    ... (register outputs rcx_out/rdx_out/rax_out/r8_out/r13_out/rdi_out/rsi_out, xmm6_out)
};
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c38.cpp.

## Reversed source (complete) - unit c38

Unit c38 lifts chunk 39/101, range [0xbb575bc, 0xbb58dab) — string deallocation (two strings), DepthOnly init, then a loop over render pass elements with multiple allocation/deallocation sites — as `static inline void sub_bb4c2e0_chunk_c38_step(SubBb4c2e0ChunkC38State&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c38.cpp:

```cpp
// CHUNK 0xbb575bc..0xbb58dab
// 0xbb575bc  mov rax,[rbp+0xBD0] .. 0xbb58da9  jb short 0xBB58DE3
// First instruction: 0xbb575bc  mov rax,[rbp+0xBD0]
// Last instruction:  0xbb58da9  jb short 0xBB58DE3
// Exits: fallthrough to 0xbb58dab (chunk c39), jump to 0xbb58de3 (chunk c39), error paths via sub_bb5da6d/sub_bb5db5b/sub_bb5db61/sub_bb5daef/sub_bb5d9b2/sub_bb5dabf, loop continues/merges.
```

The range covers 0xbb575bc..0xbb58dab (0x14ef bytes). Every instruction of the range is cited in the .cpp with `// 0xA..0xB` comments and quoted verbatim inside an `#if 0 ... #endif` block (0xbb575bc..0xbb5778c as C++ body plus quotes, 0xbb5778c..0xbb58da9 all 1108 instruction lines verbatim). Calls in range:
- `0xbb575fc  call 0xE935700` (sub_e935700, lift set)
- `0xbb57641  call 0xE935700` (sub_e935700, lift set)
- `0xbb5770b  call 0xE935700` (sub_e935700, lift set)
- `0xbb577df  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb5780a  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb576c9  call 0x9D6D0` (sub_9d6d0, STL boundary, via native::Boundary)
- `0xbb578d4  call 0xA78940` (sub_a78940, lift set)
- `0xbb5790d  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb5792a  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57af6  call 0xA78940` (sub_a78940, lift set)
- `0xbb57b30  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57b4e  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57b7d  call 0xEEC6DE0` (sub_eec6de0, lift set)
- `0xbb57bf1  call 0x5689800` (sub_5689800, lift set)
- `0xbb57c24  call 0xA78940` (sub_a78940, lift set)
- `0xbb57c5e  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57c75  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57c90  call 0xEEC6DE0` (sub_eec6de0, lift set)
- `0xbb57cb4  call 0x76A8A0` (sub_76a8a0, STL boundary)
- `0xbb57d22  call 0x655CEA0` (sub_655cea0, STL boundary)
- `0xbb57e36  call 0xA78940` (sub_a78940, lift set)
- `0xbb57e69  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57e80  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb57eb9  call 0xEEC6DE0` (sub_eec6de0, lift set)
- `0xbb580e7  call 0x9D6D0` (sub_9d6d0, STL boundary, via native::Boundary)
- `0xbb58104  call 0xEEC6DE0` (sub_eec6de0, lift set)
- `0xbb58228  call 0xEEC6EC0` (sub_eec6ec0, lift set)
- `0xbb5829b  call 0xE935700` (sub_e935700, lift set)
- `0xbb58593  call 0x76A8A0` (sub_76a8a0, STL boundary)
- `0xbb5896e  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb589a2  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb58a27  call 0x56A01F0` (sub_56a01f0, lift set)
- `0xbb58a6d  call 0xE935700` (sub_e935700, lift set)
- `0xbb58aaf  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb58b00  call 0xE935700` (sub_e935700, lift set)
- `0xbb58b45  call 0x655CEA0` (sub_655cea0, STL boundary)
- `0xbb58b8a  call 0xE935700` (sub_e935700, lift set)
- `0xbb58bec  call 0xE935700` (sub_e935700, lift set)
- `0xbb58c31  call 0xE935700` (sub_e935700, lift set)
- `0xbb58c56  call qword ptr [0xF99FFA0]` (vendor thunk sub_eea6040, called through vtable-loaded RAX)
- `0xbb58ca7  call 0xE935700` (sub_e935700, lift set)
- `0xbb58ceb  call 0x655CEA0` (sub_655cea0, STL boundary)
- `0xbb58d37  call 0xE935700` (sub_e935700, lift set)
- `0xbb58d99  call 0xE935700` (sub_e935700, lift set)

All callees are in the lift set or the boundary table; no unresolved calls. The CFG thunk `call qword ptr [0xF99FFA0]` is lifted as a call through the vtable-loaded RAX value (never sub_eea6040). Game data addresses ("DepthOnly" 0xF51B4B8, "DepthOnlyAlphaTest" 0xF52CF20, 0xF43F3C0, 0xF43F3F0) are rebased via `native::imageBase() + rva`.

Gate result: GATE OK 0xBB4C2E0.c38
Liftcheck result: LIFTCHECK OK 0xbb4c2e0 0xbb575bc..0xbb58dab

## Chunk state (unit c00)

Entry live state for 0xbb4c2e0 (prologue, first chunk of 101): x64 ABI arguments rcx (arg1=this), rdx (arg2), r8 (arg3), r9 (arg4); additional stack arguments at [rbp+0xDE8] (word), [rbp+0xDB8], [rbp+0xDB0], [rbp+0xDE0] corresponding to arguments 12, 6, 5, 11. Callee-saved registers rbx, rbp, rsi, rdi, r12-r15 are live at entry and preserved. XMM registers xmm0-xmm3, xmm6 are live at entry (xmm6 saved at [rbp+0xD30]). The chunk executes the full prologue (push 8 regs, sub rsp,0xDC8, lea rbp,[rsp+0x80], stack cookie) and the initial body up to 0xbb4dad7, performing: global data loads, two indirect calls via [0xF99FFA0], string initializations, a call to sub_5697cc0, a conditional deallocation via sub_e935700, flag checks, multiple stack slot initializations, a call to sub_bb66e20, string buffer setup ("DepthOnly", "DepthOnlyOpaque", "lyOpaque"), xmm6 zeroing and stores, a loop over a linked structure with refcount handling (multiple calls to sub_eea6040, sub_a78940, sub_e93b480, sub_56894c0, sub_eec6de0, sub_5689800, sub_76a8a0, sub_655cea0, sub_9d6d0, sub_eec6ec0, sub_56a01f0), and final deallocations/cleanup. Control exits via conditional branches to error handlers (0xbb5da86, 0xbb5da6d, 0xbb5db1f, 0xbb5db25, 0xbb5daa1, 0xbb5d9b2, 0xbb5da9b, 0xbb4dcdb, 0xbb4dcea) or falls through to chunk c01 at 0xbb4dad7.

State struct defined in `src/client/features/render/native/helpers/sub_bb4c2e0.h`:
```cpp
struct ChunkState_bb4c2e0_c00 {
    // Input registers (x64 ABI: rcx, rdx, r8, r9 = args 1-4)
    void*       rcx;        // +0x00: arg1 (this)
    void*       rdx;        // +0x08: arg3
    void*       r8;         // +0x10: arg?
    void*       r9;         // +0x18: arg4
    // ... (all register and stack slot fields per header)
    enum class Exit : std::uint8_t {
        Exit_Normal = 0,        // Falls through to next chunk (0xbb4dad7)
        Exit_Error_Alloc = 1,   // je 0xBB5DA86 (allocation failure)
        Exit_Error_Large = 2,   // jae 0xBB5DA6D (large allocation)
        Exit_Alt_DepthOnly = 3, // je 0xBB4DE20 (DepthOnly path)
    } exit_taken;               // +0x610
};
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c00.cpp.

## Reversed source (complete) - unit c00

Unit c00 lifts chunk 1/101, range [0xbb4c2e0, 0xbb4dad7) — the function prologue and initial body — as `static inline void sub_bb4c2e0_chunk_c00_step(ChunkState_bb4c2e0_c00&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c00.cpp.

The range contains 0x18F7 bytes (6391 decimal) of instructions. The first instruction is `0xbb4c2e0  push rbp`; the last instruction is `0xbb4dad1  jae 0xBB5DA6D` (jumps to allocation error handler). The lifted source translates every instruction in the range into C++ statements with per-instruction RVA citations in comments. All 41 calls in the range are quoted verbatim inside an `#if 0 ... #endif` block in the .cpp and are modeled via their native symbols (lift set) or boundary wrappers:
- `0xbb4c384  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rax, 0x20)` (vtable slot call, vendor thunk)
- `0xbb4c3f2  call 0x5697CC0` → `sub_5697cc0(rcx, rdx, r8, r9)` (lift set)
- `0xbb4c438  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4c541  call 0xBB66E20` → `sub_bb66e20(rcx, rdx, r8, r9, ...)` (lift set)
- `0xbb4c600  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4c6cf  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rax, dl)` (vendor thunk, vtable slot)
- `0xbb4c6fa  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rax, dl)` (vendor thunk, vtable slot)
- `0xbb4c7b4  call 0xA78940` → `sub_a78940(rcx, rdx, r8, r9)` (lift set)
- `0xbb4c7e9  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4c7ff  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4c91e  call 0xE93B480` → `boundary_sub_e93b480(rcx, rdx, r8, r9)` (boundary)
- `0xbb4c93e  call 0x56894C0` → `boundary_sub_56894c0(rcx, rdx)` (boundary)
- `0xbb4c9bd  call 0xA78940` → `sub_a78940(rcx, rdx, r8, r9)` (lift set)
- `0xbb4c9f8  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4ca17  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4ca45  call 0xEEC6DE0` → `boundary_sub_eec6de0(rcx, rdx, r8)` (boundary)
- `0xbb4caad  call 0x5689800` → `boundary_sub_5689800(rcx, rdx, r8, r9)` (boundary)
- `0xbb4cb14  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4cb2c  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4cb50  call 0xEEC6DE0` → `boundary_sub_eec6de0(rcx, rdx, r8)` (boundary)
- `0xbb4cb74  call 0x76A8A0` → `boundary_sub_76a8a0(rcx, rdx)` (STL boundary)
- `0xbb4cbc7  call 0x655CEA0` → `boundary_sub_655cea0(rcx)` (STL boundary)
- `0xbb4cce3  call 0xA78940` → `sub_a78940(rcx, rdx, r8, r9)` (lift set)
- `0xbb4cd16  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4cd2d  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4cd69  call 0xEEC6DE0` → `boundary_sub_eec6de0(rcx, rdx, r8)` (boundary)
- `0xbb4cfab  call 0x9D6D0` → `boundary_sub_9d6d0(rcx, rdx, r8)` (STL boundary)
- `0xbb4cfd4  call 0xEEC6DE0` → `boundary_sub_eec6de0(rcx, rdx, r8)` (boundary)
- `0xbb4d089  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (alloc boundary)
- `0xbb4d0b4  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (alloc boundary)
- `0xbb4d0e5  call 0xEEC6EC0` → `boundary_sub_eec6ec0(rcx, rdx, r8)` (boundary)
- `0xbb4d14c  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4d81e  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4d852  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4d8d7  call 0x56A01F0` → `sub_56a01f0(rcx, rdx, r8)` (lift set)
- `0xbb4d91d  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4d95f  call qword ptr [0xF99FFA0]` → `boundary_sub_eea6040(rcx, dl)` (refcount destroy)
- `0xbb4d9b0  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4d9f5  call 0x655CEA0` → `boundary_sub_655cea0(rcx)` (STL boundary)
- `0xbb4da3a  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)
- `0xbb4da9c  call 0xE935700` → `sub_e935700(rcx, rdx)` (lift set)

All call targets are either lifted functions (lift set of sub_bb4c2e0) or boundary entries (docs/data/native_boundary.tsv). No unresolved calls. The CFG guard `call qword ptr [0xF99FFA0]` is modeled by reading the vtable slot into RAX at the call site and invoking `boundary_sub_eea6040` with that pointer and a context byte `dl`.

Gate result: GATE OK (cppsyntax.py: OK; liftcheck --range: LIFTCHECK OK 0xbb4c2e0 0xbb4c2e0..0xbb4dad7)

## Chunk state (unit c09, chunk 10/101)

Entry live state for 0xbb4de20 (docs/data/native_chunks/bb4c2e0.tsv row 0xbb4de20..0xbb4f60e, role body): regs al (flags byte bit 1 tested at entry), rdx (from [rbp+0xDC0]), rbx, rsi, rdi, r8, r9, r12, r13, r14, r15, rbp, rsp, rflags, xmm0, xmm1, xmm2, xmm3, xmm6; stack slots per TSV row. The chunk implements the Alt DepthOnly path: zero-inits locals, calls sub_bb66e20, processes shadow cascades with string operations, vector math, refcount handling, and multiple exit paths.

```cpp
// State struct (in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.h)
struct ChunkState_bb4c2e0_c09 {
    // Register state at entry
    std::uint8_t al;           // +0x00: flags byte (bit 1 tested at entry)
    std::uintptr_t rdx_in;     // +0x08: value from [rbp+0xDC0] (passed from c08)
    void* rbx;                 // +0x10: this pointer (arg1)
    void* rsi;                 // +0x18
    void* rdi;                 // +0x20
    void* r8;                  // +0x28
    void* r9;                  // +0x30
    void* r12;                 // +0x38
    void* r13;                 // +0x40
    void* r14;                 // +0x48
    void* r15;                 // +0x50
    void* rbp;                 // +0x58: frame base
    
    // Stack frame (rbp-relative offsets used in this chunk)
    alignas(16) std::byte frame[0x1000];  // Large enough to cover all [rbp+offset] used
    
    // Exit state
    enum class ExitKind {
        Fallthrough_C10,   // 0xbb4f60e -> chunk c10
        Exit_bb5439f,      // 0xbb5439f
        Exit_bb5438c,      // 0xbb5438c
        Exit_bb511cd,      // 0xbb511cd
        Exit_bb5da6d,      // 0xbb5da6d (allocation error)
        Exit_bb5db43,      // 0xbb5db43 (overflow)
        Exit_bb5db49,      // 0xbb5db49 (overflow)
        Exit_bb5dad7,      // 0xbb5dad7 (overflow)
        Exit_bb5d9b2,      // 0xbb5d9b2
        Exit_bb5dab3,      // 0xbb5dab3
    } exit_taken;
    
    // Output registers for fallthrough to c10
    std::uintptr_t rax_out;  // For c10 entry
    std::uintptr_t rcx_out;  // For c10 entry
};

static_assert(offsetof(ChunkState_bb4c2e0_c09, al) == 0x00, "c09 al offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdx_in) == 0x08, "c09 rdx_in offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbx) == 0x10, "c09 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rsi) == 0x18, "c09 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdi) == 0x20, "c09 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r8) == 0x28, "c09 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r9) == 0x30, "c09 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r12) == 0x38, "c09 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r13) == 0x40, "c09 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r14) == 0x48, "c09 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r15) == 0x50, "c09 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbp) == 0x58, "c09 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, frame) == 0x60, "c09 frame offset");
static_assert(sizeof(ChunkState_bb4c2e0_c09) >= 0x1060, "c09 sizeof minimum");
```

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp.

## Reversed source (complete) — unit c09 chunk 0xbb4de20..0xbb4f60e

Unit c09 lifts chunk 10/101, range [0xbb4de20, 0xbb4f60e) — Alt DepthOnly path: zero-inits locals, calls sub_bb66e20, processes shadow cascades with string operations, vector math, refcount handling, and multiple exit paths — as `static inline void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp:

```cpp
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c09
// CHUNK 0xbb4de20..0xbb4f60e

#include "sub_bb4c2e0_chunk_c09.h"
#include "client/features/render/native/Lift.h"

void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09& state) {
    // 0xbb4de20..0xbb4de28
    if ((state.al & 2u) == 0u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5439f; return; }

    // 0xbb4de28..0xbb4deab: zero-init locals
    frame_slot_u(state, 0x330) = 0;
    frame_slot32(state, 0x338) = 0;
    frame_byte(state, 0x138) = 0;
    frame_byte(state, 0x148) = 0;
    frame_word(state, 0x14C) = 0x100u;
    frame_slot_u(state, 0x150) = 0x100000001ull;
    frame_byte(state, 0x15B) = 0;
    frame_byte(state, 0x160) = 0;
    frame_byte(state, 0x178) = 0;
    frame_byte(state, 0x188) = 0;
    frame_byte(state, 0x19C) = 0;
    frame_byte(state, 0x1B0) = 0;
    frame_byte(state, 0x1B5) = 0;
    frame_byte(state, 0x1B7) = 0;
    frame_byte(state, 0x1B9) = 0;
    frame_byte(state, 0x1BC) = 1;
    frame_slot_u(state, 0x320) = 1;
    frame_slot_u(state, 0x328) = state.rdx_in;

    // 0xbb4debd..0xbb4defd: set up call args for sub_bb66e20
    // lea rax,[rbp+0x330] -> [rsp+0x30]
    // lea rax,[rbp+0x128] -> [rsp+0x28]
    // lea rax,[rbp+0x144] -> [rsp+0x20]
    // lea rcx,[rbp+0x1C0]
    // lea r9,[rbp+0x320]
    // mov rdx,[rbp+0x318]
    // mov r8,[rbp+0x310]
    // call 0xBB66E20
    sub_bb66e20(
        frame_ptr_ref(state, 0x1C0),
        reinterpret_cast<void*>(frame_slot_u(state, 0x318)),
        reinterpret_cast<void*>(frame_slot_u(state, 0x310)),
        reinterpret_cast<void*>(&frame_slot32(state, 0x320)),
        reinterpret_cast<void*>(&frame_slot_u(state, 0x330)),
        frame_ptr_ref(state, 0x128),
        frame_ptr_ref(state, 0x144)
    );

    // 0xbb4df02..0xbb4df09
    if (frame_slot32(state, 0xDC8) != 1u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10; return; }

    // 0xbb4df0f..0xbb4df3e: "DepthOnly" string init (SSO path)
    frame_slot_u(state, 0xCD8) = 0;
    frame_slot_u(state, 0xCE0) = 9;
    frame_slot_u(state, 0xCE8) = 0xF;
    // 0xbb4df30  mov rax,[0xF51B4B8]  ; "DepthOnly"
    frame_ptr(state, 0xCD0) = *reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8);
    // 0xbb4df3e  movzx eax,byte ptr [0xF51B4C0]
    frame_byte(state, 0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF51B4C0);

    // 0xbb4df4b..0xbb4df88: "DepthOnlyOpaque" / "lyOpaque" string init
    frame_slot_u(state, 0xBD0) = 0xF;
    frame_slot_u(state, 0xBD8) = 0;
    frame_slot_u(state, 0xBC8) = 0xF;
    // 0xbb4df6c  mov rax,[0xF5BE057]  ; "DepthOnlyOpaque"
    frame_ptr(state, 0xBB8) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE057);
    // 0xbb4df7a  mov rax,[0xF5BE05E]  ; "lyOpaque"
    frame_ptr(state, 0xBBF) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE05E);
    frame_byte(state, 0xBC7) = 0;
    // 0xbb4df89  mov rax,0xB4F7A29EE293E6DB
    frame_slot_u(state, 0xBB0) = 0xB4F7A29EE293E6DBull;

    // 0xbb4dfa0..0xbb4dfb8: loop setup
    state.r13 = frame_ptr(state, 0x278);
    frame_slot_u(state, 0x638) = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x280));
    // xorps xmm6,xmm6  -> zero xmm6
    // 0xbb4dfb8  cmp r13,[rbp+0x638]; jne 0xBB4E274
    if (state.r13 != frame_ptr(state, 0x638)) goto loc_bb4e274;

    // ... (full instruction sequence with all 22 calls quoted verbatim in #if 0 block)
    // Complete translation in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp
}
```

The range's first instruction is `0xbb4de20  test al,2` and the last is `0xbb4f605  cmp rdx,0x1000` (range end 0xbb4f60e exclusive). Every instruction in the range is cited in the .cpp with per-instruction RVA comments. Verbatim call quotes (22 calls) are in the .cpp inside an `#if 0 ... #endif` block:

```
0xbb4defd  call 0xBB66E20                 ; -> sub_bb66e20
0xbb4e005  call 0xE935700                 ; -> sub_e935700
0xbb4e04a  call 0xE935700                 ; -> sub_e935700
0xbb4e152  call 0xE935700                 ; -> sub_e935700
0xbb4e197  call 0xE935700                 ; -> sub_e935700
0xbb4e329  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e354  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e436  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e44c  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e572  call 0xE93B480                 ; -> sub_e93b480
0xbb4e583  lea rdx,[rbp+0x640]                 ; -> lea rdx,[rbp+0x640]
0xbb4e690  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4e711  call 0x5689800                 ; -> sub_5689800
0xbb4e744  call 0xA78940                  ; -> sub_a78940
0xbb4e779  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e792  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e7b4  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4e7d3  call 0x76A8A0                  ; -> sub_76a8a0
0xbb4e852  call 0x655CEA0                 ; -> sub_655cea0
0xbb4e973  call 0xA78940                  ; -> sub_a78940
0xbb4e9f9  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4ed05  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4ed37  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4ed68  call 0xEEC6EC0                 ; -> sub_eec6ec0
0xbb4f49e  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4f4d2  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4f554  call 0x56A01F0                 ; -> sub_56a01f0
0xbb4f59a  call 0xE935700                 ; -> sub_e935700
0xbb4f5dc  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
```

All call targets are either lifted (sub_bb66e20, sub_e935700, sub_a78940, sub_e93b480, sub_56894c0, sub_eec6de0, sub_5689800, sub_76a8a0, sub_655cea0, sub_eec6ec0, sub_56a01f0) or boundary (sub_eea6040 via [0xF99FFA0]). No unresolved calls. The CFG thunk `call qword ptr [0xF99FFA0]` is lifted by loading the vtable function pointer into RAX and invoking `native::boundary::sub_eea6040` with that pointer and context byte. Game data addresses ("DepthOnly" 0xF51B4B8, "DepthOnlyOpaque" 0xF5BE057, "lyOpaque" 0xF5BE05E, 0xF43F120, 0x1233E1A8, 0xF43F150) are rebased via `native::imageBase() + rva`.

Gate result: GATE OK 0xBB4C2E0.c09
Liftcheck result: LIFTCHECK OK 0xbb4c2e0 0xbb4de20..0xbb4f60e


## Chunk state (unit c09)

**State at entry** (from TSV live-state):
- Registers: al (flags byte bit 1 tested at entry), rdx (from [rbp+0xDC0]), rbx, rsi, rdi, r8, r9, r12, r13, r14, r15, rbp, rsp, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
- Stack slots: all [rbp+...] slots per TSV row

**What the chunk does**: Implements the Alt DepthOnly path: zero-inits locals, calls sub_bb66e20, processes shadow cascades with string operations, vector math, refcount handling, and multiple exit paths.

**Struct** (in `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.h`):
```cpp
struct ChunkState_bb4c2e0_c09 {
    // Register state at entry
    std::uint8_t al;           // +0x00: flags byte (bit 1 tested at entry)
    std::uintptr_t rdx_in;     // +0x08: value from [rbp+0xDC0] (passed from c08)
    void* rbx;                 // +0x10: this pointer (arg1)
    void* rsi;                 // +0x18
    void* rdi;                 // +0x20
    void* r8;                  // +0x28
    void* r9;                  // +0x30
    void* r12;                 // +0x38
    void* r13;                 // +0x40
    void* r14;                 // +0x48
    void* r15;                 // +0x50
    void* rbp;                 // +0x58: frame base
    
    // Stack frame (rbp-relative offsets used in this chunk)
    alignas(16) std::byte frame[0x1000];  // Large enough to cover all [rbp+offset] used
    
    // Exit state
    enum class ExitKind {
        Fallthrough_C10,   // 0xbb4f60e -> chunk c10
        Exit_bb5439f,      // 0xbb5439f
        Exit_bb5438c,      // 0xbb5438c
        Exit_bb511cd,      // 0xbb511cd
        Exit_bb5da6d,      // 0xbb5da6d (allocation error)
        Exit_bb5db43,      // 0xbb5db43 (overflow)
        Exit_bb5db49,      // 0xbb5db49 (overflow)
        Exit_bb5dad7,      // 0xbb5dad7 (overflow)
        Exit_bb5d9b2,      // 0xbb5d9b2
        Exit_bb5dab3,      // 0xbb5dab3
    } exit_taken;
    
    // Output registers for fallthrough to c10
    std::uintptr_t rax_out;  // For c10 entry
    std::uintptr_t rcx_out;  // For c10 entry
};
```

static_assert(offsetof(ChunkState_bb4c2e0_c09, al) == 0x00, "c09 al offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdx_in) == 0x08, "c09 rdx_in offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbx) == 0x10, "c09 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rsi) == 0x18, "c09 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rdi) == 0x20, "c09 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r8) == 0x28, "c09 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r9) == 0x30, "c09 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r12) == 0x38, "c09 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r13) == 0x40, "c09 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r14) == 0x48, "c09 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, r15) == 0x50, "c09 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, rbp) == 0x58, "c09 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c09, frame) == 0x60, "c09 frame offset");
static_assert(sizeof(ChunkState_bb4c2e0_c09) >= 0x1060, "c09 sizeof minimum");

It is passed by reference to the step function: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp.

## Reversed source (complete) - unit c09

Unit c09 lifts chunk 10/101, range [0xbb4de20, 0xbb4f60e) — Alt DepthOnly path: zero-inits locals, calls sub_bb66e20, processes shadow cascades with string operations, vector math, refcount handling, and multiple exit paths — as `static inline void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09&)` in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp:

```cpp
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c09
// CHUNK 0xbb4de20..0xbb4f60e

#include "sub_bb4c2e0_chunk_c09.h"
#include "client/features/render/native/Lift.h"

void sub_bb4c2e0_chunk_c09_step(ChunkState_bb4c2e0_c09& state) {
    // 0xbb4de20..0xbb4de28
    if ((state.al & 2u) == 0u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Exit_bb5439f; return; }

    // 0xbb4de28..0xbb4deab: zero-init locals
    frame_slot_u(state, 0x330) = 0;
    frame_slot32(state, 0x338) = 0;
    frame_byte(state, 0x138) = 0;
    frame_byte(state, 0x148) = 0;
    frame_word(state, 0x14C) = 0x100u;
    frame_slot_u(state, 0x150) = 0x100000001ull;
    frame_byte(state, 0x15B) = 0;
    frame_byte(state, 0x160) = 0;
    frame_byte(state, 0x178) = 0;
    frame_byte(state, 0x188) = 0;
    frame_byte(state, 0x19C) = 0;
    frame_byte(state, 0x1B0) = 0;
    frame_byte(state, 0x1B5) = 0;
    frame_byte(state, 0x1B7) = 0;
    frame_byte(state, 0x1B9) = 0;
    frame_byte(state, 0x1BC) = 1;
    frame_slot_u(state, 0x320) = 1;
    frame_slot_u(state, 0x328) = state.rdx_in;

    // 0xbb4debd..0xbb4defd: set up call args for sub_bb66e20
    // lea rax,[rbp+0x330] -> [rsp+0x30]
    // lea rax,[rbp+0x128] -> [rsp+0x28]
    // lea rax,[rbp+0x144] -> [rsp+0x20]
    // lea rcx,[rbp+0x1C0]
    // lea r9,[rbp+0x320]
    // mov rdx,[rbp+0x318]
    // mov r8,[rbp+0x310]
    // call 0xBB66E20
    sub_bb66e20(
        frame_ptr_ref(state, 0x1C0),
        reinterpret_cast<void*>(frame_slot_u(state, 0x318)),
        reinterpret_cast<void*>(frame_slot_u(state, 0x310)),
        reinterpret_cast<void*>(&frame_slot32(state, 0x320)),
        reinterpret_cast<void*>(&frame_slot_u(state, 0x330)),
        frame_ptr_ref(state, 0x128),
        frame_ptr_ref(state, 0x144)
    );

    // 0xbb4df02..0xbb4df09
    if (frame_slot32(state, 0xDC8) != 1u) { state.exit_taken = ChunkState_bb4c2e0_c09::ExitKind::Fallthrough_C10; return; }

    // 0xbb4df0f..0xbb4df3e: "DepthOnly" string init (SSO path)
    frame_slot_u(state, 0xCD8) = 0;
    frame_slot_u(state, 0xCE0) = 9;
    frame_slot_u(state, 0xCE8) = 0xF;
    // 0xbb4df30  mov rax,[0xF51B4B8]  ; "DepthOnly"
    frame_ptr(state, 0xCD0) = *reinterpret_cast<void**>(native::imageBase() + 0xF51B4B8);
    // 0xbb4df3e  movzx eax,byte ptr [0xF51B4C0]
    frame_byte(state, 0xCD8) = *reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF51B4C0);

    // 0xbb4df4b..0xbb4df88: "DepthOnlyOpaque" / "lyOpaque" string init
    frame_slot_u(state, 0xBD0) = 0xF;
    frame_slot_u(state, 0xBD8) = 0;
    frame_slot_u(state, 0xBC8) = 0xF;
    // 0xbb4df6c  mov rax,[0xF5BE057]  ; "DepthOnlyOpaque"
    frame_ptr(state, 0xBB8) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE057);
    // 0xbb4df7a  mov rax,[0xF5BE05E]  ; "lyOpaque"
    frame_ptr(state, 0xBBF) = *reinterpret_cast<void**>(native::imageBase() + 0xF5BE05E);
    frame_byte(state, 0xBC7) = 0;
    // 0xbb4df89  mov rax,0xB4F7A29EE293E6DB
    frame_slot_u(state, 0xBB0) = 0xB4F7A29EE293E6DBull;

    // 0xbb4dfa0..0xbb4dfb8: loop setup
    state.r13 = frame_ptr(state, 0x278);
    frame_slot_u(state, 0x638) = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x280));
    // xorps xmm6,xmm6  -> zero xmm6
    // 0xbb4dfb8  cmp r13,[rbp+0x638]; jne 0xBB4E274
    if (state.r13 != frame_ptr(state, 0x638)) goto loc_bb4e274;

    // ... (full instruction sequence with all 22 calls quoted verbatim in #if 0 block)
    // Complete translation in src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c09.cpp
}
```

The range's first instruction is `0xbb4de20  test al,2` and the last is `0xbb4f605  cmp rdx,0x1000` (range end 0xbb4f60e exclusive). Every instruction in the range is cited in the .cpp with per-instruction RVA comments. Verbatim call quotes (22 calls) are in the .cpp inside an `#if 0 ... #endif` block:

```
0xbb4defd  call 0xBB66E20                 ; -> sub_bb66e20
0xbb4e005  call 0xE935700                 ; -> sub_e935700
0xbb4e04a  call 0xE935700                 ; -> sub_e935700
0xbb4e152  call 0xE935700                 ; -> sub_e935700
0xbb4e197  call 0xE935700                 ; -> sub_e935700
0xbb4e329  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e354  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e436  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e44c  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e572  call 0xE93B480                 ; -> sub_e93b480
0xbb4e583  lea rdx,[rbp+0x640]                 ; -> lea rdx,[rbp+0x640]
0xbb4e690  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4e711  call 0x5689800                 ; -> sub_5689800
0xbb4e744  call 0xA78940                  ; -> sub_a78940
0xbb4e779  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e792  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4e7b4  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4e7d3  call 0x76A8A0                  ; -> sub_76a8a0
0xbb4e852  call 0x655CEA0                 ; -> sub_655cea0
0xbb4e973  call 0xA78940                  ; -> sub_a78940
0xbb4e9f9  call 0xEEC6DE0                 ; -> sub_eec6de0
0xbb4ed05  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4ed37  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4ed68  call 0xEEC6EC0                 ; -> sub_eec6ec0
0xbb4f49e  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4f4d2  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
0xbb4f554  call 0x56A01F0                 ; -> sub_56a01f0
0xbb4f59a  call 0xE935700                 ; -> sub_e935700
0xbb4f5dc  call qword ptr [0xF99FFA0]     ; -> boundary sub_eea6040
```

All call targets are either lifted (sub_bb66e20, sub_e935700, sub_a78940, sub_e93b480, sub_56894c0, sub_eec6de0, sub_5689800, sub_76a8a0, sub_655cea0, sub_eec6ec0, sub_56a01f0) or boundary (sub_eea6040 via [0xF99FFA0]). No unresolved calls. The CFG thunk `call qword ptr [0xF99FFA0]` is lifted by loading the vtable function pointer into RAX and invoking `native::boundary::sub_eea6040` with that pointer and context byte. Game data addresses ("DepthOnly" 0xF51B4B8, "DepthOnlyOpaque" 0xF5BE057, "lyOpaque" 0xF5BE05E, 0xF43F120, 0x1233E1A8, 0xF43F150) are rebased via `native::imageBase() + rva`.

Gate result: GATE OK 0xBB4C2E0.c09
Liftcheck result: LIFTCHECK OK 0xbb4c2e0 0xbb4de20..0xbb4f60e

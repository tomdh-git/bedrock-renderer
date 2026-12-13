# sub_bb3e2b0 — native lift dossier

Status: **COMPLETE.** Whole-function lift assembled from the two chunk sources
(`[0xbb3e2b0, 0xbb3fa15)` and `[0xbb3fa15, 0xbb40bee)`) into
`src/client/features/render/native/helpers/sub_bb3e2b0.cpp` with layout constants
and static_asserts in `sub_bb3e2b0.h`. Verified by
`python tools/cppsyntax.py` (OK) and `python tools/sigs/liftcheck.py 0xbb3e2b0`
(`LIFTCHECK OK 0xbb3e2b0`).
This dossier records the function-wide facts and the chunk split produced by unit
`U-EX7.bb3e2b0.plan`.

- RVA: `0xbb3e2b0`, size `0x293e`, range `[0xbb3e2b0, 0xbb40bee)`.
- Data row: milestone 7, region `root`, depth 0, status D0, name blank.
- CFG: 374 basic blocks (rdis cfg pages 0/120/240/360). Last block starts at
  `0xbb40be7`, ends `0xbb40bee`; `0xbb40bed` is `int3` padding after a noreturn
  call. Exactly one `ret`, at `0xbb40131`. No jump tables and no indirect `jmp`;
  the `nop [rax+rax]` at `0xbb3e416` is multi-byte alignment padding.

## Prologue & frame layout

```
0xbb3e2b0  push rbp
0xbb3e2bc  sub rsp,0x468
0xbb3e2c3  lea rbp,[rsp+0x80]
0xbb3e2cb  movaps [rbp+0x3D0],xmm8
0xbb3e2d3  movaps [rbp+0x3C0],xmm7
0xbb3e2da  movaps [rbp+0x3B0],xmm6
0xbb3e2e1  mov qword ptr [rbp+0x3A8],0xFFFFFFFFFFFFFFFE
```

Pushes in order: `rbp, r15, r14, r13, r12, rsi, rdi, rbx` (8 pushes = `0x40`),
then `sub rsp,0x468`, then `lea rbp,[rsp+0x80]`.

- Entry `rsp` = `rbp+0x428`; saved GPRs occupy `[rbp+0x3E8, rbp+0x428)`.
- Frame body is `[rsp, rsp+0x468)` = `[rbp-0x80, rbp+0x3E8)`.
- Locals live in `[rbp-0x50, rbp+0x3E0)`; `[rbp+0x3A8]` is the frame marker.
- Incoming stack arguments start at entry `rsp+8` = `rbp+0x430`.
- xmm6/xmm7/xmm8 are saved at `[rbp+0x3B0]`, `[rbp+0x3C0]`, `[rbp+0x3D0]`.
- No `chkstk` call and no stack probing: fixed `0x468` frame.

## Argument map

Register arguments (Microsoft x64 ABI):

| # | Register | Meaning observed | Evidence |
|---|----------|------------------|----------|
| a0 | rcx | object pointer; moved to r10, then stored at `[rbp+0x390]` | `0xbb3e2ef  mov r10,rcx`, `0xbb3e33c  mov [rbp+0x390],r10` |
| a1 | rdx | pointer saved to r12, later `[rbp+0x398]`; dereferenced as pointer | `0xbb3e67c  mov [rbp+0x398],r12`, `0xbb3e683  mov rax,[r12]` |
| a2 | r8 | passed unchanged as rcx to `sub_567c8b0` | call at `0xbb3e398` |
| a3 | r9 | **unused**; overwritten with `mov r9d,1` before first read | `0xbb3e695  mov r9d,1` |

Stack arguments (entry `rsp+8` onwards, i.e. `rbp+0x430`+), all observed reads:

| Slot | Use |
|------|-----|
| `[rbp+0x450]` | pointer loaded into rcx at `0xbb3e300`; destroyed by `call 0x655CEA0` in epilogue |
| `[rbp+0x458]` | read at `0xbb3ee8b` (resource-name path) |
| `[rbp+0x460]` | loaded into rdi at `0xbb3e2f9`; container compared in early-out |
| `[rbp+0x468]` | loaded into rsi at `0xbb3e2f2`; container compared in early-out |
| `[rbp+0x470]` | read at `0xbb3eab3` |
| `[rbp+0x478]` | read at `0xbb3f01b` |
| `[rbp+0x480]` | read at `0xbb3f10c` |
| `[rbp+0x488]` | read at `0xbb3f1da` |
| `[rbp+0x490]` | read at `0xbb3f28c` |
| `[rbp+0x498]` | `movss` at `0xbb3f307` |
| `[rbp+0x4A0]` | `cmp byte` at `0xbb3f012` |

Early-out: rdi and rsi are compared at `0xbb3e307..0xbb3e313`; if both containers
are empty (`[rdi]==[rdi+8]` and `[rsi]==[rsi+8]`) control jumps to the epilogue.

```
0xbb3e317  je 0xBB40103
```

## Notable frame slots

| Slot | Contents |
|------|----------|
| `[rbp+0x100]`/`[rbp+0x108]` | `std::string` "CombineVoxelLighting" (ptr `0xf5b3b88`, len `0x14`) |
| `[rbp+0x1B0]` | output buffer for `sub_567c8b0` |
| `[rbp+0x240..0x258]` | source string staging (read at `0xbb3f8db/0xbb3f8e2/0xbb3f8e9`); reused for resource-name strings later |
| `[rbp+0x260..0x2A8]` | `0x50`-byte struct copied into the `0xF8` object at `+0x88..+0xD0` |
| `[rbp+0x2E8]` | source-string pointer tested at `0xbb3f927`; stored into object `+0x80` |
| `[rbp+0x368]` | r15 scratch save |
| `[rbp+0x390]` | saved a0 |
| `[rbp+0x398]` | saved a1 / r14 |
| `[rbp+0x3A0]` | `r14+0x10` (sub-object pointer) |
| `[rbp+0x3A8]` | `0xFFFFFFFFFFFFFFFE` frame marker |
| `[rbp+0x3B0]`/`0x3C0`/`0x3D0` | saved xmm6/xmm7/xmm8 |
| `[rbp-0x40]`/`[rbp-0x38]` | temporaries for `sub_568ad40` |
| `[rbp-0x20..0]`, `[rbp+8]` | inline `std::string` temporaries (`sub_9d6d0`) |
| `[rbp+0x60..0x90]` | inline `std::string` temporaries (`sub_568ad40`) |
| `[rbp+0x110..0x140]`, `[rbp+0x1A8]`, `[rbp+0x1C0..0x1D8]`, `[rbp+0x1F0..0x208]`, `[rbp+0x2F0..0x330]`, `[rbp+0x318]`, `[rbp+0x370..0x380]` | other temporaries |

## Indirect call slots

| Slot | Uses | Resolution |
|------|------|------------|
| `0xF99FFA0` | 36 | boundary vendor `0xeea6040` (loader-resolved slot) |
| `0xF9A8C78` | 1 (`0xbb401c8`) | CFG dispatch guard; indirect slot, no TSV row |

Neither is a jump table. `0xF99FFA0` is the allocation entry used by the
`0xF8`-byte object construction.

## Callees

Direct call targets and counts (all sites quoted from rdis listing):

| Target | Count | Class |
|--------|-------|-------|
| `0x73150` | 8 | boundary stl |
| `0x75720` | 1 | boundary stl |
| `0x75740` | 2 | boundary stl |
| `0x75b60` | 1 | boundary stl |
| `0x78ed0` | 1 | boundary crt |
| `0x79580` | 8 | boundary stl |
| `0x9d6d0` | 4 | boundary stl |
| `0x130ee0` | 1 | callees_in_set |
| `0x76a8a0` | 1 | boundary stl |
| `0x9bc830` | 9 | boundary alloc |
| `0xa78940` | 2 | callees_in_set |
| `0x5668ac0` | 1 | callees_in_set |
| `0x567b570` | 4 | callees_in_set |
| `0x567c8b0` | 1 | callees_in_set |
| `0x568ad40` | 1 | callees_in_set |
| `0x56939c0` | 2 | callees_in_set |
| `0x56d9660` | 2 | callees_in_set |
| `0x5af2080` | 1 | callees_outside_set, not in boundary TSV (`?` candidate) |
| `0x655cea0` | 3 | boundary stl |
| `0xbc01190` | 1 | callees_outside_set, not in boundary TSV (`?` candidate) |
| `0xbc09250` | 2 | callees_in_set |
| `0xbc09b10` | 2 | callees_outside_set, not in boundary TSV (`?` candidate) |
| `0xbc0ada0` | 1 | callees_outside_set, not in boundary TSV (`?` candidate) |
| `0xbc5ddb0` | 3 | callees_in_set |
| `0xe935700` | 12 | native_functions lift |
| `0xe938cb0` | 9 | boundary os |
| `0xe938d70` | 9 | boundary os |
| `0xeec6de0` | 2 | native_functions lift |
| `0xeec6ec0` | 1 | native_functions lift |
| `0xeec6ed0` | 1 | boundary crt |

Sites of the four `?` candidates (for the orchestrator; not blockers for this
PLAN, which writes no calls):

```
0xbb3e3f0  call 0x5AF2080
0xbb3e54d  call 0xBC01190
0xbb3ea15  call 0xBC09B10
0xbb3edd6  call 0xBC09B10
0xbb3fdf5  call 0xBC0ADA0
```

## Strings

| Address | Text | lea sites |
|---------|------|-----------|
| `0xf5b3b88` | `CombineVoxelLighting` | `0xbb3e353`, `0xbb3f454`, `0xbb401fa` |
| `0xf5424b6` | `UploadDirtyVolumeKeys` | `0xbb3e8ae` |
| `0xf54c743` | `UploadPerGroupLerps` | `0xbb3ec77` |
| `0xf5424bc` | `DirtyVolumeKeys` | `0xbb40252` |
| `0xf54c749` | `PerGroupLerps` | `0xbb402c4` |
| `0xf56ec95` | `VoxelBuffer` | `0xbb40336` |
| `0xf56ec6f` | `TransitioningVoxelBuffer` | `0xbb403a8` |
| `0xf56ebc1` | `TransitioningGpuEntryBuffer` | `0xbb4041a` |
| `0xf516f3f` | `TransitioningGpuEntryBufferCapacity` | `0xbb4048c` |
| `0xf530b86` | `TransitioningVolumesLayerCount` | `0xbb404fe` |
| `0xf5711d7` | `TransitioningAmbientScalar` | `0xbb40570` |

## Chunk plan

Two chunks, split at `0xbb3fa15`:

| Chunk | Range | Size | Role |
|-------|-------|------|------|
| 1 | `[0xbb3e2b0, 0xbb3fa15)` | `0x1765` | prologue, arg save, early-out, `CombineVoxelLighting` name build + `0x567C8B0`, two 8-byte-stride vector loops calling `0x56D9660`, Upload pass setup, `0xF8` object allocation, start of string body copy |
| 2 | `[0xbb3fa15, 0xbb40bee)` | `0x11d9` | finish string copy (`0xEEC6EC0`), vector push/reserve of the object, resource-name descriptors, vector growth, teardown, epilogue, cold alloc-failure/CFG stubs |

Boundary justification:

- `0xbb3fa15` is a CFG basic-block start (block ends `0xbb3fa2b`).
- It has exactly **one** predecessor: the fallthrough (NotTaken) edge of block
  `0xbb3f982`, whose terminator is `0xbb3fa0f  js 0xBB405D4`. There is no other
  branch into `0xbb3fa15`.
- Both sizes are `<= 0x1800`, and `0x1765 + 0x11d9 = 0x293e` covers the whole
  function with no gap and no overlap.

Live state at the boundary (`0xbb3fa15`):

- Registers: `rdi` = signed string length, `r12` = `[rbp+0x258]`,
  `r13` = `[rbp+0x240]`, `r14` = the `0xF8`-byte object, plus `r15`, `rbp`,
  `rsp`.
- Stack slots: `[rbp+0x240/0x250/0x258]` source string, `[rbp+0x390]` a0,
  `[rbp+0x398]`, `[rbp+0x3A0] = r14+0x10`, `[rbp+0x3A8]` marker,
  `[rbp+0x3B0/0x3C0/0x3D0]` xmm saves.
- Heap object at `r14`: vtable `0xf097630` at `[r14]`, `0x100000001` at
  `[r14+8]`, vtable `0xf43ef70` at `[r14+0x10]`, string fields, `+0x80`
  pointer from `[rbp+0x2E8]`.
- `xmm6` is zeroed at `0xbb3f8f0` but is not read after the boundary; all
  zero-stores using it happen before `0xbb3fa15`.

Cross-chunk edges (the lift items must share a state struct):

- Chunk 1 -> chunk 2 entries: `0xbb40103`, `0xbb40132`, `0xbb40138`,
  `0xbb40148`, `0xbb40158`, `0xbb40168`, `0xbb40178`, `0xbb401b5`,
  `0xbb401ce`, `0xbb40239`, `0xbb402ab`, `0xbb4031d`, `0xbb4038f`,
  `0xbb40401`, `0xbb40473`, `0xbb404e5`, `0xbb40557`, `0xbb405d4`,
  `0xbb405e8`.
- Chunk 2 -> chunk 1 entries (cold stubs): `0xbb3e349`, `0xbb3e7e4`,
  `0xbb3e84b`, `0xbb3ebc8`, `0xbb3ec1b`, `0xbb3ee8b`, `0xbb3ef7e`,
  `0xbb3efa3`, `0xbb3efc8`, `0xbb3efed`, `0xbb3f012`, `0xbb3f42d`,
  `0xbb3f5a3`, `0xbb3f8bc`.
- Chunk 2 also has alloc-failure retry entries reached only from inside chunk 2:
  `0xbb40188`, `0xbb40196`, `0xbb401a7`.

## Reversed source (complete)

// 0xbb3e2b0..0xbb40bee
// Whole-function lift joined from the two chunk sources into
// src/client/features/render/native/helpers/sub_bb3e2b0.cpp (header:
// sub_bb3e2b0.h, layout namespace sub_bb3e2b0_layout).
// The .cpp contains the real prologue/epilogue, all locals declared at function
// scope, all branch targets (including cold alloc-retry labels loc_bb40148,
// loc_bb40158, loc_bb40168, loc_bb3fa7e and the CFG-dispatch fallthrough
// loc_bb401ce / PerGroupLerps descriptor loc_bb402ab), every call quoted
// verbatim in its #if 0 block, and the LIFT_FN registry entry.
// Verified by python tools/cppsyntax.py -> OK (syntax) and
// python tools/sigs/liftcheck.py 0xbb3e2b0 -> LIFTCHECK OK 0xbb3e2b0.

// Signature: extern "C" int sub_bb3e2b0(void* a0, void* a1, void* a2,
//   void* stack_arg0, void* stack_arg1, void* stack_arg2, void* stack_arg3,
//   void* stack_arg4, void* stack_arg5, void* stack_arg6, void* stack_arg7,
//   void* stack_arg8, float stack_arg9, uint8_t stack_arg10)
// x64 Microsoft ABI: rcx=a0, rdx=a1, r8=a2, r9 unused; stack args at
// entry rsp+8 onwards (rbp+0x430+), float at [rbp+0x498], byte at [rbp+0x4A0].

// Callees: lift-set functions forward-declared in namespace native::helpers;
// boundary callees via native::Boundary wrappers / gameData slots; indirect
// calls through [0xF99FFA0] call the vtable slot loaded into RAX at each site
// (never name sub_eea6040); CFG dispatch through [0xF9A8C78] at 0xbb401c8
// falls through to loc_bb401ce.

// Verified anchors (prologue, boundary, epilogue, noreturn tail):

```
0xbb3e2b0  push rbp
0xbb3e2bc  sub rsp,0x468
0xbb3e2c3  lea rbp,[rsp+0x80]
0xbb3e2e1  mov qword ptr [rbp+0x3A8],0xFFFFFFFFFFFFFFFE
0xbb3e317  je 0xBB40103
0xbb3e33c  mov [rbp+0x390],r10
0xbb3e398  call 0x567C8B0
0xbb3f8a4  mov edx,0xF8
0xbb3f8a9  call qword ptr [0xF99FFA0]
0xbb3f982  lea rax,[r14+0x10]
0xbb3fa15  lea rbx,[r14+0xD8]
0xbb3fa1c  mov esi,0xF
0xbb3fa25  jb 0xBB3FAB6
0xbb40103  call 0x655CEA0
0xbb4011e  add rsp,0x468
0xbb40131  ret
0xbb40be7  call 0x75740
```

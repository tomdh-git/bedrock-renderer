# sub_bb84ee0 (0xbb84ee0)

## Function Facts

- **RVA**: 0xbb84ee0
- **Size**: 0x5bc4 (23492 bytes)
- **Range**: [0xbb84ee0, 0xbb8aaa4)
- **Depth**: 0 (root)
- **Milestone**: 7
- **Region**: root
- **Status**: D0
- **Name**: sub_bb84ee0 (unknown original name)

## Signature

```cpp
// Microsoft x64 ABI
// arg1 (rcx): RenderContext* (moved to rsi)
// arg2 (rdx): SceneData* (moved to rdi)
// arg3 (r8): CameraData* (moved to rbx)
// arg4 (r9): PassConfig* (moved to r14)
// return: void (no return value observed; exits via epilog)
void sub_bb84ee0(void* rcx, void* rdx, void* r8, void* r9);
```

## Frame

- **Frame pointer**: rbp = rsp + 0x80 after dynamic allocation
- **Dynamic allocation**: `call sub_e9e7970` returns size in rax; `sub rsp, rax` (max ~0x1598)
- **Fixed frame size (excluding dynamic)**: 0x1510 bytes (rbp-0x80 to rbp+0x1490)
- **Total max frame**: ~0x1598 + 0x80 = 0x1618 bytes

### Saved Registers (prologue 0xbb84ee0..0xbb84f20)

| Offset from rbp | Register | Size |
|-----------------|----------|------|
| -0x80           | rbp      | 8    |
| -0x78           | r15      | 8    |
| -0x70           | r14      | 8    |
| -0x68           | r13      | 8    |
| -0x60           | r12      | 8    |
| -0x58           | rsi      | 8    |
| -0x50           | rdi      | 8    |
| -0x48           | rbx      | 8    |
| +0x14D0         | xmm6     | 16   |
| +0x14E0         | xmm7     | 16   |
| +0x14F0         | xmm8     | 16   |
| +0x1500         | xmm9     | 16   |
| +0x14C8         | qword (cookie) | 8 |

### Argument Map (after prologue)

| Original | Saved In | Description |
|----------|----------|-------------|
| rcx (arg1) | rsi, [rbp+0x14B0] | RenderContext* |
| rdx (arg2) | rdi, [rbp+0xCB0] | SceneData* |
| r8 (arg3)  | rbx, [rbp+0x14A8] | CameraData* |
| r9 (arg4)  | r14, [rbp+0x14A0] | PassConfig* |

### Key Local Slots (rbp-relative)

| Offset Range | Size | Purpose |
|--------------|------|---------|
| +0xCD0..+0xCE8 | 0x18 | String buffer 1 (EditorHighlightScene) |
| +0x11A0..+0x121C | 0x7C | String/struct: ForwardPBROpaque, AlphaTest, Transparent |
| +0x1360..+0x13D2 | 0x72 | String buffers: EditorNonTransparent, EditorOrderDependent |
| +0x13E0..+0x1488 | 0xA8 | String buffers: Opaque, AlphaTest, Transparent, EditorTransparent |
| +0x1490..+0x14A8 | 0x18 | Temp pointers (rbx, rsi, rdi saves) |
| +0x14B0..+0x1600 | 0x150 | Saved args + loop state (r12,r13,r14,r15) |
| +0x238..+0x2E0 | 0xA8 | Matrix/vector workspace (3×float4) |
| +0x470..+0x4F0 | 0x80 | Vector workspace (5×float4) |
| +0x4B0..+0x4E0 | 0x30 | Small vector workspace |
| +0x6C8..+0x7E0 | 0x118 | Buffer area |
| +0x7E0..+0x8E0 | 0x100 | 4×float4 matrices (16-byte aligned) |
| +0x8E0..+0x900 | 0x20 | Matrix temp |
| +0x900..+0x1000 | 0x700 | Large buffer (render pass data) |
| +0x1000..+0x12E0 | 0x2E0 | String/buffer workspace |
| +0x12E0..+0x1500 | 0x220 | Pass setup buffers |

### Jump Tables

| RVA | Type | Entries | Targets |
|-----|------|---------|---------|
| 0xbb88829 | switch (byte) | 4 | 0xbb8883b, 0xbb8884e, 0xbb8885e, 0xbb88860 |

## Callees (from input data)

### In Lift Set (call via native symbol)
- 0xa78940 (sub_a78940)
- 0xaa6580 (sub_aa6580)
- 0xab49c0 (sub_ab49c0)
- 0x5667c80 (sub_5667c80)
- 0x5667e70 (sub_5667e70)
- 0x5668ac0 (sub_5668ac0)
- 0x5669ae0 (sub_5669ae0)
- 0x5669cf0 (sub_5669cf0)
- 0x5679db0 (sub_5679db0)
- 0x567c8b0 (sub_567c8b0)
- 0x5689800 (sub_5689800)
- 0x568ad40 (sub_568ad40)
- 0x568c420 (sub_568c420)
- 0x5693a80 (sub_5693a80)
- 0x5694a50 (sub_5694a50)
- 0x5698290 (sub_5698290)
- 0x56b8630 (sub_56b8630)
- 0x56c9740 (sub_56c9740)
- 0x56cb540 (sub_56cb540)
- 0x56d56a0 (sub_56d56a0)
- 0x6760450 (sub_6760450)
- 0xbb66e20 (sub_bb66e20)
- 0xbc039a0 (sub_bc039a0)
- 0xbc03cd0 (sub_bc03cd0)
- 0xbc04620 (sub_bc04620)
- 0xbc04bb0 (sub_bc04bb0)
- 0xbc054a0 (sub_bc054a0)
- 0xbc301c0 (sub_bc301c0)
- 0xbc324a0 (sub_bc324a0)
- 0xbcaba00 (sub_bcaba00)

### Boundary (call via native::boundary::)
- 0x73150 (sub_73150)
- 0x75720 (sub_75720)
- 0x75b60 (sub_75b60)
- 0x76a8a0 (sub_76a8a0) — std::string assign/move
- 0x78ed0 (sub_78ed0)
- 0x79580 (sub_79580)
- 0x9d6d0 (sub_9d6d0) — std::string ctor
- 0x2679a0 (sub_2679a0)
- 0x9bc830 (sub_9bc830) — alloc
- 0x655cea0 (sub_655cea0)
- 0xe935700 (sub_e935700) — std::string dtor/cleanup
- 0xe938cb0 (sub_e938cb0)
- 0xe938d70 (sub_e938d70)
- 0xe93b480 (sub_e93b480)
- 0xe9e7970 (sub_e9e7970) — stack probe
- 0xeec6de0 (sub_eec6de0) — memcpy-like
- 0xeec6ec0 (sub_eec6ec0) — memcpy-like
- 0xf99ffa0 (indirect via [data_f99ffa0] = sub_eea6040) — refcount release
- 0x1233e1a8 (data) — allocator vtable

## Control Flow Structure

The function is a massive render pass builder with these phases:

1. **Prologue & Setup** (0xbb84ee0..0xbb8529c): Stack probe, save regs, init strings, alloc buffers
2. **Scene Iteration Outer Loop** (0xbb8529c..0xbb85aa0): Loop over scenes (rsi/r13), allocate per-scene strings
3. **Entity Filtering Loop** (0xbb85aa0..0xbb85cd4): Nested loop over entities, filter by flags (0x20, 0x1000000), build render lists
4. **Render List Compaction** (0xbb85cd4..0xbb86034): Compact valid entities, allocate output arrays via sub_a78940
5. **Sort/Prepare Passes** (0xbb86034..0xbb86653): Call sub_655cea0, setup pass descriptors, matrix copies
6. **Pass Descriptor Build** (0xbb86653..0xbb87680): Large block building render pass structures
7. **Highlight/Editor Passes** (0xbb87680..0xbb88a1d): Editor highlight scene handling
8. **Final Pass Submission** (0xbb88a1d..0xbb893fa): Submit passes to renderer via sub_bc039a0, sub_bc04620, etc.
9. **Cleanup & Epilog** (0xbb893fa..0xbb8aaa4): String dtors, refcount releases, stack restore

## Chunk Boundaries (from docs/data/native_chunks/bb84ee0.tsv)

| Chunk | Start | End | Role | Live State Across Boundary |
|-------|-------|-----|------|---------------------------|
| 1 | 0xbb84ee0 | 0xbb86653 | entry_prologue_scene_iter | rsp+0x80=rbp, rbx, rsi, rdi, r12, r13, r14, r15, xmm6-xmm9 |
| 2 | 0xbb86653 | 0xbb87680 | render_loop_part1 | rsp+0x80=rbp, rbx, rsi, rdi, r12, r13, r14, r15, xmm6-xmm9 |
| 3 | 0xbb87680 | 0xbb88a1d | render_loop_part2 | rsp+0x80=rbp, rbx, rsi, rdi, r12, r13, r14, r15, xmm6-xmm9 |
| 4 | 0xbb88a1d | 0xbb893fa | render_pass_setup | rsp+0x80=rbp, rbx, rsi, rdi, r12, r13, r14, r15, xmm6-xmm9 |
| 5 | 0xbb893fa | 0xbb8aaa4 | epilog_cleanup | rsp+0x80=rbp, rbx, rsi, rdi, r12, r13, r14, r15, xmm6-xmm9 |

All chunks ≤ 0x1800 bytes (max chunk 3: 0x139d = 5021 bytes). Boundaries are basic-block starts per CFG.

## Verification Notes

- Every `call` target is either in the lift set (30 functions) or boundary (18 functions + indirect refcount)
- No unresolved calls
- Frame layout consistent across all chunks (rbp fixed at rsp+0x80)
- xmm6-xmm9 preserved per ABI (non-volatile)
- Dynamic stack allocation via sub_e9e7970 (max 0x1598) verified by prologue `mov eax, 0x1598`

## Chunk state

Part 1/5 is `src/client/features/render/native/helpers/sub_bb84ee0_chunk1.cpp`
(range 0xbb84ee0..0xbb86653) with the step function
`chunk_bb84ee0_c01(ChunkState_bb84ee0_c01&)`. The structure (declared in
`sub_bb84ee0_chunk1.h`) carries the live integer registers rax, rbx, rcx, rdx,
r8-r15, the argument-map registers rdi (SceneData*) and rsi (RenderContext*),
xmm0-xmm9, rbp, rsp, the exit target `next_rva`, and the rbp-relative frame
image `frame[0x1618]` with base rbp (doc offsets are rbp-relative, all
non-negative). `next_rva = 0` means the assembled function returns; any other
value is the next basic-block address handed to the next chunk. Entry is the
function prologue 0xbb84ee0. Cross-chunk exits from this chunk are
0xBB8A890, 0xBB8A8C7, 0xBB8A964, 0xBB8A8E2, 0xBB8A908, 0xBB8A918, 0xBB8A928,
0xBB8A938, 0xBB8A948, 0xBB8A958, 0xBB8A95E, 0xBB874AC, 0xBB8747D, 0xBB86030,
0xBB86034, 0xBB87430, 0xBB8A902, 0xBB8A8C2, 0xBB8A8FC, 0xBB87408, 0xBB87416 and
the chunk head 0xBB86653.

Part 5/5 is `src/client/features/render/native/helpers/sub_bb84ee0_chunk5.cpp`
(range 0xbb893fa..0xbb8aaa4) with the step function
`chunk_bb84ee0_c05(ChunkState_bb84ee0_c05&)`. The structure carries the live
integer registers rax, rbx, rcx, rdx, r8-r15, the argument-map registers
rdi (SceneData*) and rsi (RenderContext*), xmm6-xmm9, rbp, rsp, the exit
target `next_rva`, and the rbp-relative frame image `frame[0x1620]` with
base rbp (doc offsets are rbp-relative, all non-negative). `frame` starts at
offset 0xd0 and is 16-byte aligned so the epilogue `movaps` restores are
valid. `next_rva = 0` means the chunk executed the function epilogue and the
assembled function returns. Any other value is the next basic-block address
handed to the next chunk.

Entry dispatch covers every external entry: the 17 cached-name block heads
0xbb893fa, 0xbb8947b, 0xbb894fc, 0xbb8957d, 0xbb895fe, 0xbb8967f, 0xbb89700,
0xbb89781, 0xbb89802, 0xbb89883, 0xbb89904, 0xbb89985, 0xbb89a06, 0xbb89a87,
0xbb89b08, 0xbb89b89, 0xbb89c0a, the epilogue 0xbb8a890, the cold blocks
0xbb8a8c2, 0xbb8a8e2, 0xbb8a918, 0xbb8a928, 0xbb8a938, 0xbb8a948 and
0xbb8a958, and the 18th cached-name body 0xbb8a964. Cross-chunk exits are
0xbb87881, 0xbb878dc, 0xbb87937, 0xbb87996, 0xbb879f4, 0xbb87ad7, 0xbb87ba7,
0xbb87c77, 0xbb87d47, 0xbb87e17, 0xbb87ee7, 0xbb87fb7, 0xbb88087, 0xbb88157,
0xbb88284, 0xbb88387, 0xbb88453 (chunk 3) and 0xbb84fa6, 0xbb8507f, 0xbb85643,
0xbb8574c, 0xbb85839, 0xbb85930, 0xbb85a20 (early function body loops).

## Reversed source (complete)

### Chunk 1/5 (0xbb84ee0..0xbb86653) — entry_prologue_scene_iter

- 0xbb84ee0..0xbb84f37: prologue. Push rbp/r15/r14/r13/r12/rsi/rdi/rbx, `mov eax,0x1598`,
  call 0xE9E7970 (stack probe), `sub rsp,rax`, `lea rbp,[rsp+0x80]`, save xmm6-xmm9 to
  rbp+0x14D0..0x1500, store the cookie 0xFFFFFFFFFFFFFFFE at rbp+0x14C8, move the four
  args (r9->r14 PassConfig, r8->rbx CameraData, rdx->rdi SceneData, rcx->rsi
  RenderContext), `add r8,0x9D0`.
- 0xbb84f3e..0xbb84f95: load CameraData+0xA78, call 0x56CB540 with rcx=&rbp+0x168,
  rdx=&rbp+0x8E0, r8=&rbp+0xCD0, r9=PassConfig; then walk the [rbp+0x178]/[rbp+0x180]
  pair and the [rax+8]/[rcx+0x10] chain, testing byte [rax+0xA]&0x80 (-> 0xBB8A8C7).
- 0xbb84f9b..0xbb85079: zero [rbp+0x14B8], spill args to rbp+0x14A0/0x14A8/0xCB0/0x14B0,
  initialise the descriptor locals at rbp+0x1204..0x121C and 0x11E8..0x121C, then the TLS
  guard check (gs:[0x58], [0x128767C8], cmp with [0x12ADEE28] -> 0xBB8A964).
- 0xbb8507f..0xbb851de: reload rdi/rsi/r13/r12/r15/rbx from the frame, call 0x5698290
  twice (rcx=rdx=RenderContext), store the two name strings at rbp+0x1360 and rbp+0x13C8,
  then copy five 0x30-byte matrices from [rdi]/[rsi]/[r13]/[r12]/[r15] and the
  [rbp+0x15D0]/[rbp+0x15C8] blocks into the rbp+0x7E0..0x8D0 workspace.
- 0xbb851e5..0xbb85269: set rdi=[rbx], rsi=[rbx+8], zero the entity-list locals, call
  0xBB66E20 (rcx=&rbp+0x190, rdx=PassConfig, r8=CameraData, r9=&rbp+0x1378), then
  r13 = rdi*0x170 + rsi, xmm6=0, r12=0x5D656E6563537468, rdi=&rbp+0xCD0, rbx=&rbp+0x4B0.
- 0xbb8529c..0xbb853db: per-scene loop. For each 0x170-byte scene: build the
  EditorHighlightScene std::string (alloc 0x30 via the allocator vtable slot in RAX,
  not the 0xF99FFA0 slot), call 0x5669CF0, then grow/clear the string via 0xE935700 /
  0x9BC830 and loop on `add rsi,0x170` until rsi==r13 (-> 0xBB853E0).
- 0xbb853e0..0xbb85643: if [rbp+0x15B8]==1 build the ForwardPBROpaque/AlphaTest/Transparent
  std::strings via 0x9D6D0, else the Opaque/AlphaTest/Transparent strings inline; then
  zero the string and allocate the EditorNonTransparent buffer (0x20 via RAX slot).
- 0xbb85643..0xbb857f1: fill the "EditorNonTransparent"/"EditorOrderDependent" name buffers
  and call 0xBC301C0 / 0xBC324A0 with the matrix workspace pointers, freeing each name with
  0xE935700 and reallocating the next via the RAX slot.
- 0xbb857f1..0xbb85a4f: two more name buffers (EditorOrderDependent, EditorTransparent
  variants) with 0xBC324A0 / 0xBC301C0 (r8d=1) calls, each alloc 0x20 via the RAX slot.
- 0xbb85a4f..0xbb85cd4: entity outer loop over [rbp+0x248]..[rbp+0x250] stepping 0x290;
  inner walk of the [rdi+0x10]/[rdi+0x18] list, filter byte [rbx]&0x20 and dword
  [rbx+8]&0x1000000, two predicate calls through the object vtable in RAX (slots +0x10
  and +0x20), then count the 0xC8-stride records and call 0xA78940 to build the output
  array, releasing the old buffer through the vtable slots in RAX.
- 0xbb85cd4..0xbb86653: sort/compact the collected (r14,r15,matrix) records via
  0xE93B480 / 0x5689800 / 0xA78940 / 0xEEC6DE0 / 0x76A8A0 / 0x655CEA0, build the
  EditorNonTransparent std::string at rbp+0x6C8 (0x9D6D0 / 0xEEC6DE0 / 0xE935700) and
  the rbp+0x2F0 name copy (alloc via the RAX slot, 0xEEC6EC0), then exit to 0xBB86653.
  Every `call qword ptr [0xF99FFA0]` in the range is lifted as a call through the RAX
  value loaded immediately before it (the allocator/object vtable slot), never by
  reading 0xF99FFA0.

### Chunk 5/5 (0xbb893fa..0xbb8aaa4)

The chunk is 18 copies of one cached-name registration, followed by the
function epilogue and the cold dispatch/allocation blocks.

- 0xbb893fa..0xbb89c8a: 17 block heads. Each calls 0xE938CB0 on a guard dword
  at 0x12ADED18 + 0x10*n, compares the dword with 0xFFFFFFFF, and jumps to a
  chunk-3 exit when the name is already cached. Otherwise it constructs a
  std::string at rbp+0xCD0 from a literal RVA with 0x79580, hashes the string
  with the xor-then-multiply FNV-1a 64 form (offset basis
  0xCBF29CE484222325, prime 0x100000001B3), stores the qword at
  0x12ADED10 + 0x10*n, destroys the string with 0x73150, releases the guard
  with 0xE938D70, reloads rdi = [rbp+0x14B8], rbx = rbp+0x900 and
  r14 = rbp+0x12E0, and jumps to its chunk-3 exit. The literal, guard, hash
  slot and exit for each copy are listed beside the corresponding step
  function label.
- 0xbb89c8b..0xbb8a88b: the interleaved hash loops. Copies 1-17 use a
  4-byte unrolled load with xor-before-multiply per byte and a byte tail;
  the data pointer is rbp+0xCD0 while the string capacity at rbp+0xCE8 is
  below 0x10, otherwise the pointer stored at rbp+0xCD0; the length is
  [rbp+0xCE0].
- 0xbb8a890..0xbb8a8c1: epilogue. Restores xmm6-xmm9 from rbp+0x14D0,
  +0x14E0, +0x14F0, +0x1500, adds 0x1598 to rsp, pops rbx, rdi, rsi, r12,
  r13, r14, r15, rbp and returns.
- 0xbb8a8c2..0xbb8a8dd: cold object lookup. Calls 0x78ED0, reads the word at
  object+0xBE, multiplies by 0x58, adds [rcx+0x60], stores the result at
  rbp+0x14B8 and exits to 0xbb84fa6.
- 0xbb8a8e2..0xbb8a913: cold dispatcher path. Clears [rsp+0x20] and
  rcx/rdx/r8/r9, calls the function pointer stored at 0xF9A8C78, calls
  0x75720 and 0x75B60, allocates 0x20 bytes with 0x9BC830 and exits to
  0xbb85643.
- 0xbb8a918, 0xbb8a928, 0xbb8a938, 0xbb8a948: four identical allocation
  fixups, each sets ecx = 0x20, calls 0x9BC830 and exits to 0xbb8574c,
  0xbb85839, 0xbb85930, 0xbb85a20 respectively.
- 0xbb8a958..0xbb8aa9f: two 0x75B60 calls, then the 18th cached name:
  guard 0x12ADEE28, hash slot 0x12ADEE20, literal 0xF7E41CA. Its hash uses
  the multiply-then-xor form with an 8-byte unrolled loop and a byte tail
  (multiply, then xor each byte). It exits to 0xbb8507f.

The step function implements the identical call order and reads: 0xE938CB0,
0x79580, 0x73150, 0xE938D70 for every cached name; 0x78ED0, 0x75720,
0x75B60, 0x9BC830 and the 0xF9A8C78 slot in the cold paths. No lift-set call
appears directly in this chunk.
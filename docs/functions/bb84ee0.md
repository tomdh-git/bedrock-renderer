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
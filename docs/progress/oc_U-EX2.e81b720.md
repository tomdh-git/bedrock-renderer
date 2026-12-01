## NEXT
DONE. All steps complete. File verified with verify_oc.py.

---

# Unit U-EX2: D3D12 draw batch flush 0xe81b720

## Step 1: Preflight and dossier

Ran `PYTHONUTF8=1 python tools/preflight.py 0xe81b720 --n 600` -> `docs/progress/pre/0xe81b720.md` (500+ lines).

Key data from dossier (docs/functions/e81b720.md):
- Function: D3D12 draw batch flush (DrawInstanced / DrawIndexedInstanced / ExecuteIndirect)
- Size: 0x803 bytes, 449 instructions, 8 pushes, stack frame 0x88
- Caller: 0xe821120 `D3D12 draw executor (per-job item loop)`
- 4 direct callees: sub_ebce390 (x6), sub_ebce440 (x3), sub_e8360f0 (x1), sub_eec6ec0 (x1)
- 34 indirect vtable calls via 0xF99FFA0 (ID3D12GraphicsCommandList methods)
- Two main paths: direct draw loop (blocks 7-26) and indirect ExecuteIndirect path (blocks 31-49)

## Step 2: Instruction-complete listing and translation

Function range: `0xe81b720..0xe81bf23` (size 0x803 = 2051 bytes). Full disassembly from rdis.

All 51 basic blocks translated to C++ in `src/client/features/render/native/helpers/sub_e81b720.cpp`.

### Phase 1: Prologue and pending count check (0xe81b720..0xe81b744)
- Save registers, setup stack frame (0x88 bytes)
- Load pending count from `batcher.pending[kind]` at offset 0x10
- Early return if count == 0

### Phase 2: Clear pending and choose stat counter (0xe81b744..0xe81b78f)
- Zero the pending count
- Increment statDirect or statOverflow based on capacity check at 0x115C
- Branch on kind (0 = non-indexed, 1 = indexed) and indirectEnabled flag at 0x1164

### Phase 3: Direct path first iteration (blocks 7-13, 0xe81b7ac..0xe81b89a)
- Load records pointer from `batcher.records[kind]` at 0x18
- For kind=1 (indexed): bind CBVs at rec+0x60/0x68 to roots 2/3, copy VBVs to cache at 0x10C0, copy IBV to cache at 0x1110, call IASetVertexBuffers, IASetIndexBuffer, DrawIndexedInstanced
- For kind=0 (non-indexed): similar but CBVs at rec+0x50/0x58, DrawInstanced
- All vtable calls via 0xF99FFA0 (slots 38, 44, 43, 15, 58, 13, 26)

### Phase 4: Direct path loop (blocks 10-17, 0xe81b8b0..0xe81b9e8)
- Loop over remaining records (stride 0x88 for indexed, 0x70 for non-indexed)
- Compare CBVs with cache, update only when different
- Compare VBVs with cache via sub_ebce440/sub_ebce390, call IASetVertexBuffers on change
- For indexed: compare IBV, call IASetIndexBuffer on change
- Issue DrawIndexedInstanced / DrawInstanced

### Phase 5: Indexed single-record setup (blocks 27-30, 0xe81bb9d..0xe81bc43)
- Special handling when count == 1 for indexed
- Adjust index buffer offsets

### Phase 6: Indirect path (blocks 31-49, 0xe81bc43..0xe81bf0f)
- Ring buffer slot allocation at 0xF28 (32 slots)
- Barrier tracking table at 0xF30..0x1040
- ResourceBarrier (slot 26) for COPY_DEST (0x400) -> INDIRECT_ARGUMENT (0x200)
- sub_e8360f0: upload ring allocator
- sub_eec6ec0: memcpy records to ring
- CopyBufferRegion (slot 15) and ExecuteIndirect (slot 59)

## Step 3: State structs with static_assert layout checks

Created `src/client/features/render/native/helpers/sub_e81b720.h` with typed structs:

- `sub_e81b720_rcx` (DrawBatcher) - fields at offsets 0x10, 0x18, 0xF28, 0xF30, 0xF38, 0xF3C, 0x10C0, 0x1110, 0x1120, 0x1128, 0x1148, 0x1150, 0x115C, 0x1164
- `sub_e81b720_r8` (JobContext) - field at 0x30 (ID3D12GraphicsCommandList*)
- `sub_e81b720_rdx`, `sub_e81b720_r9` - not dereferenced

static_assert(offsetof(sub_e81b720_rcx, f0) == 0x0, "sub_e81b720 header layout check");

## Step 4: Implementation details

**Signature (x64 Microsoft ABI):**
```cpp
uintptr_t sub_e81b720(void* self, void* a1, void* a2, uint32_t a3);
```

**Direct callees (forward declared):**
- `sub_ebce390(void* rcx, void* rdx, uint32_t r8d)` - memcpy 0x50/0x10 bytes
- `sub_ebce440(void* rcx, void* rdx, uint32_t r8d)` - memcmp 0x50/0x10 bytes
- `sub_e8360f0(void* rcx, void* rdx, uint32_t r8d)` - upload ring allocator
- `sub_eec6ec0(void* rcx, uint32_t r8d)` - memcpy to ring buffer

**Virtual call function types (matching vtable slots):**
- Slot 38 (0x130): SetGraphicsRootConstantBufferView
- Slot 43 (0x158): IASetIndexBuffer
- Slot 44 (0x160): IASetVertexBuffers
- Slot 15 (0x78): CopyBufferRegion
- Slot 26 (0xD0): ResourceBarrier
- Slot 59 (0x1D8): ExecuteIndirect
- Slot 12 (0x60): DrawInstanced
- Slot 13 (0x68): DrawIndexedInstanced

All 34 indirect calls use RAX value loaded from vtable at call site.

## Step 5: Verification

- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_e81b720.cpp` - PASS
- `python tools/sigs/liftcheck.py 0xe81b720` - LIFTCHECK OK
- `python tools/ctx/gate.py 0xe81b720` - GATE OK

All 51 basic blocks translated with exact x64 ABI signature, same reads/writes/calls in same order. No stubs, TODOs, or null guards the original doesn't have. "## Reversed source (complete)" section appended to dossier with static_assert reference.
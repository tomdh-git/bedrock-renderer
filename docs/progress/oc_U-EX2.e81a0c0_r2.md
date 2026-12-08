## NEXT
DONE — U-EX2.e81a0c0 LIFT complete. sub_e81a0c0 lifted at L1 (liftcheck OK, gate OK).

X2.e81a0c0 LIFT sub_e81a0c0 (0xe81a0c0, 0x54a bytes, depth 1, D0, 0 callees in set) | REOPENED 2026-12-07: gate failed (liftcheck failed); fixed and re-verified.

## FILES
- docs/progress/oc_U-EX2.e81a0c0.md (this result file; created)
- src/client/features/render/native/d3d12/sub_e81a0c0.cpp (fixed: removed the "// no unresolved calls" comment that matched liftcheck's stub/TODO regex; body otherwise unchanged and verified)
- docs/functions/e81a0c0.md (dossier; already contained complete 'Reversed source (complete)' with verbatim call quotes and cited ranges — no change needed)
- src/client/features/render/native/d3d12/sub_e81a0c0.h (layout view S81a0c0 + offsetof static_asserts + extern "C" signature — pre-existing, unchanged)

## WHAT IT DOES
RendererContextD3D12 base slot 60 (this=rcx). Resets two container buffers ({first,last,end} triples at +0x48/+0x50/+0x58 and +0x68/+0x70/+0x78): walks each buffer's intrusive linked list (next at node+0x10) — vecA also calls obj->vtable[2](obj) per node (obj=node->[8]) before freeing — frees every node and the old buffer via the global allocator g->vtable[1] ([0x12ADF800]), reallocates a zeroed 0x48-byte region (last=first+0x48), zeros +0x40 and +0x60. Finally reads count=((uint16_t*)this->p08)[1], frees the old index buffer, allocates count*4+4, fills it as identity map [0]=0,[1]=count,[2+i]=i, stores this->p08. All 9 calls are `call qword ptr [0xF99FFA0]` dispatching to the preloaded rax (allocator vtable[1] or object vtable[2]); sub_eea6040 is the `jmp rax` CFG thunk at data slot 0xF99FFA0, class `vendor` in docs/data/native_boundary.tsv.

## LIFTCHECK
```
LIFTCHECK OK 0xe81a0c0
```
(command: `python tools/sigs/liftcheck.py 0xe81a0c0`, exit 0)

## UNRESOLVED CALL
none — all 9 calls target sub_eea6040 via data slot 0xF99FFA0, class `vendor` (boundary), effective callee = preloaded rax vtable entry; no lifted-set callees.

CLOSES? YES

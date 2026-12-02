## NEXT
write .cpp/.h done; run cppsyntax.py then liftcheck --range 0x6722cb0 0x67230b0 0x67230be; extend docs/functions/6722cb0.md; finalize CLOSES?

UNIT: X4.6722cb0.c09 LIFT CHUNK RenderChunkFogAlpha draw-builder part 10/207 range 0x67230b0..0x67230be
Contract: docs/RENDER_NATIVE_SPEC.md, docs/OPENCODE_BRIEF.md. Exe: Minecraft.Windows.exe 1.26.62.01, RVAs relative to image base.
Input data read: docs/functions/6722cb0.md, docs/progress/_d_U-EX4.6722cb0.c09.txt, docs/data/native_chunks/6722cb0.tsv (lines 1-207).
Chunk range (from checklist line, authoritative): [0x67230b0, 0x67230be). Note: TSV line 9 ends at 0x67230b0 and TSV line 10 starts at 0x67230be, so this range is the gap between them; disassembly will confirm instruction alignment.
Size from data file: 0x77b4. Name: RenderChunkFogAlpha.
Disassembly of 0x67230b0: done — 0x67230b0 lea rdi,[rbp+0xA0]; 0x67230b7 lea r15,[rbp+0x110]; 14 bytes, 2 instructions, NO calls, NO memory access.
Chunk state: live-in regs at 0x67230b0: r12,r13,r14,rax,rbp,rbx,rsi; live-out rdi (consumes rbp at 0x67230b0) and r15 (consumes rbp at 0x67230b7); all live-ins pass through unchanged; rsp implicit stack pointer.
Files to create: docs/progress/oc_U-EX4.6722cb0.c09.md (this file), src/client/features/render/native/framebuilder/sub_6722cb0_c09.cpp, src/client/features/render/native/framebuilder/sub_6722cb0_c09.h; extend docs/functions/6722cb0.md 'Reversed source (complete)' + 'Chunk state' for c09.
No calls expected in this 14-byte range (verify from listing). No stubs, no skipped branches, verbatim call quotes only.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c09.cpp — LIFT marker + CHUNK 0x67230b0..0x67230be; step function sub_6722cb0_chunk_c09 with verbatim instruction quotes in #if 0 block; live-ins read into locals, live-outs computed as locals and passed through unchanged into struct write-back.
- src/client/features/render/native/framebuilder/sub_6722cb0_c09.h — layout constants kFrame_6722cb0_size=0x998, kFrame_6722cb0_rbp_rsp_off=0x80, kStack_6722cb0_slot_lo/hi, kXmmSave_6722cb0_lo/hi; struct ChunkState_6722cb0_c09 {r12,r13,r14,rax,rbp,rbx,rsi} size 0x38 with static_asserts; decl sub_6722cb0_chunk_c09; forward decl void sub_6722cb0(void*,void*,void*,uintptr_t); LIFT_FN(sub_6722cb0,...) registry entry.
- docs/progress/oc_U-EX4.6722cb0.c09.md — this progress file.
- docs/functions/6722cb0.md — extended with 'Chunk state — chunk c09 (part 10/207)' and 'Reversed source (complete) — chunk c09' sections.

## UNRESOLVED CALL
none

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67230b0..0x67230be

cppsyntax.py OK (vswhere warning unrelated).

CLOSES? YES

## NEXT
DONE

## NEXT
DONE — Unit X4.6722cb0.c149: chunk 150/207 of sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range 0x6728fd1..0x6728fde (13 bytes, three instructions) lifted into src/client/features/render/native/framebuilder/sub_6722cb0_c149.{h,cpp} as static inline step function sub_6722cb0_chunk_c149 with live state in ChunkState_6722cb0_c149; dossier docs/functions/6722cb0.md extended with the chunk-150 'Chunk state' and 'Reversed source (complete)' sections; liftcheck --range OK; cppsyntax OK; CLOSES? YES. No further work needed on this chunk.

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c149.h — NEW: layout constants (kFrame_6722cb0_size 0x998, kFrame_6722cb0_rbp_rsp_off 0x80, kStack_6722cb0_slot_lo/hi, kXmmSave_6722cb0_lo/hi), static_asserts (sizeof 0x58, offsets +0x00/+0x50), ChunkState_6722cb0_c149 (live-ins r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi at +0x00..+0x50; rsp implicit), step-function signature, forward declaration of lift-set callee sub_6760e60(uintptr_t rcx, uintptr_t rdx), assembled-function declaration sub_6722cb0(void*, void*, void*, uintptr_t), LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr).
src/client/features/render/native/framebuilder/sub_6722cb0_c149.cpp — NEW: first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder`, second line `// CHUNK 0x6728fd1..0x6728fde`, static inline step function translating every instruction of the range with // 0xA..0xB block citations, verbatim call quote of 0x6728fd8 call 0x6760E60 inside an #if 0 block, live-in registers copied from state and live-out registers written back.
docs/functions/6722cb0.md — EXTENDED: appended 'Chunk state — chunk 150/207, range 0x6728fd1..0x6728fde' and 'Reversed source (complete) — chunk 150/207, range 0x6728fd1..0x6728fde' with the three verbatim instruction quotes and call quote; prior analysis untouched.
docs/progress/oc_U-EX4.6722cb0.c149.md — this result file (rewritten; initial '## NEXT / step 2' placeholder replaced).

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728fd1..0x6728fde
(run: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6728fd1 0x6728fde; the whole chunk range 0x6728fd1..0x6728fde is cited, first instruction 0x6728fd1 lea rcx,[r14+0x6A8] and last instruction 0x6728fdd nop are quoted, the single call 0x6728fd8 call 0x6760E60 is quoted verbatim and targets callee 0x6760e60 in the lift set)

## UNRESOLVED CALL
none — the range contains exactly one call (0x6728fd8 call 0x6760E60); 0x6760e60 is listed in the function row's callees_in_set, so it is called through its native symbol (forward-declared in sub_6722cb0_c149.h); no boundary calls, no data-slot indirect calls, no unresolved calls in the range.

CLOSES? YES

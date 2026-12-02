## NEXT
DONE — chunk 129/207 (unit X4.6722cb0.c128) lifted: range 0x6728277..0x672827e is one instruction (0x6728277 mov r14,[rbp+0x7E0], 7 bytes, ends exactly at 0x672827e); live state = r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (rsp implicit) in ChunkState_6722cb0_c128; only r14 written via 8-byte read of stack slot [rbp+0x7E0]; no calls in range. cppsyntax OK; liftcheck OK; dossier extended.

## FILES
docs/progress/oc_U-EX4.6722cb0.c128.md — this result file (created step 1 with '## NEXT' / 'step 2', finalized here).
src/client/features/render/native/framebuilder/sub_6722cb0_c128.h — NEW: layout constants (kFrame_6722cb0_size = 0x998, kFrame_6722cb0_rbp_rsp_off = 0x80, kStack_6722cb0_slot_lo/hi = [rbp-0xc0]/[rbp+0x970], kXmmSave_6722cb0_lo/hi = [rbp+0x830]/[rbp+0x8c0]); ChunkState_6722cb0_c128 with members r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (alignas(8), sizeof 0x58, offsets +0x00..+0x50) and static_asserts; step declaration sub_6722cb0_chunk_c128; assembled-function signature void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9); LIFT_FN registry entry LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr).
src/client/features/render/native/framebuilder/sub_6722cb0_c128.cpp — NEW: first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`; second region marker `// CHUNK 0x6728277..0x672827e`; static inline step sub_6722cb0_chunk_c128 translating 0x6728277..0x672827e (r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7E0)) with `// 0x6728277..0x672827e` and `// 0x6728277  mov r14,[rbp+0x7E0]` citations beside the block; all live-ins copied to locals and written back; verbatim quote block (#if 0) with `0x6728277  mov r14,[rbp+0x7E0]`; no calls, no stubs, no TODO/UNVERIFIED tags.
docs/functions/6722cb0.md — EXTENDED: appended 'Reversed source (complete) — chunk 129/207, range 0x6728277..0x672827e' section (live state [V: tsv line 129], instruction citation, verbatim quote, step function).

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728277..0x672827e

## UNRESOLVED CALL
none

CLOSES? YES

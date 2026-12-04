## NEXT
DONE

UNIT: X4.674a3a0.c04 — LIFT CHUNK UI text renderer (UI/Text, UI/Glint), called by the UIText visitor case part 5/5, range 0x674e000..0x674f006 of function 0x674a3a0 (size 0x4c66).
PLAN FILE: docs/data/native_chunks/674a3a0.tsv — this is the last chunk: cold_tails_part2 (remaining TLS guard failures and error exits; epilogue restores xmm6 from [rbp+0xE00], rsp=rbp-0x80, pops rbx/rdi/rsi/r12/r13/r14/r15/rbp, ret).
LIVE STATE AT ENTRY (TSV): r13=rcx(BgfxFrameBuilder), rsi=rdx(frameCtx), r12d=r8d(textPathFlag), r14=[rbp+0xE80], rbx=[rbp+0xE88], r15=[rbp+0xEB8], edi=[rbp+0xED0], rbp frame, rsp+0xE98 stack args; xmm6 at [rbp+0xE00].
GOAL STATE: progress file here; disassembly of 0x674e000..0x674f006 gathered verbatim; chunk .cpp + .h in src/client/features/render/native/framebuilder/; docs/functions/674a3a0.md extended with 'Chunk state' section; liftcheck --range OK; CLOSES? YES.
DONE: chunk c04 lifted; liftcheck --range OK; dossier updated with Chunk state and Reversed source sections
BLOCKED: (none)
FILES:
- src/client/features/render/native/framebuilder/sub_674a3a0_c04.h (pre-existing)
- src/client/features/render/native/framebuilder/sub_674a3a0_c04.cpp (extended with loc_674ea58 implementation)
- docs/functions/674a3a0.md (added Chunk state and Reversed source sections for c04)
## LIFTCHECK
LIFTCHECK OK 0x674a3a0 0x674e000..0x674f006
## UNRESOLVED CALL
none
CLOSES? YES
## NEXT
DONE

## FILES
- docs/functions/c288990.md (added "Reversed source (complete)" section with function-wide facts: frame 0x68, saved xmm6@[rsp+0x50], pushes r15/r14/r13/r12/rsi/rdi/rbp/rbx, args rcx=this rdx/r8/r9 forwarded only, spill slots [rsp+0x38]=this [rsp+0x48]=end cursor, locals [rsp+0x28]/[rsp+0x30]/[rsp+0x40], no jump tables, callees and chunk boundary justification)
- docs/data/native_chunks/c288990.tsv (verified: two rows covering [0xc288990, 0xc28a912) exactly with no gap/overlap)

## LIFTCHECK
Coverage statement: TSV covers [0xc288990, 0xc28a912) exactly with no gap/overlap.
- Chunk 1: [0xc288990, 0xc28a010) = 0x1680 bytes <= 0x1800, role=entry; entry = function entry only (callers 0x66182d0, 0x6622aa0, 0x66232b0 BgfxFrameBuilder::endFrame; no other CFG entry into the range)
- Chunk 2: [0xc28a010, 0xc28a912) = 0x902 bytes <= 0x1800, role=tail; SINGLE CLEAN ENTRY at 0xc28a010 — boundary block 0xc28a010..0xc28a01d is a CFG block start whose only external predecessor is fall-through from chunk-1 tail block 0xc289ffd..0xc28a010 (0xc28a005 nop [rax+rax], term 0xc28a005, succ Fall to 0xc28a010); other predecessors (0xc28a01d, 0xc28a023, 0xc28a40a) are intra-chunk-2 back edges
- Boundary 0xc28a010 is the only CFG block start in [0xc288990, 0xc28a912) whose external predecessors are only fall-through from chunk 1
- Live-in at 0xc28a010 [V]: rbp, r14, r12, rdi, r15, rbx, rsi, xmm6=0, rsp; stack slots [rsp+0x38]=this, [rsp+0x48]=end cursor live-in; [rsp+0x30] and [rsp+0x40] written inside chunk 2 first, not live-in

## UNRESOLVED CALL
none — all direct callees are boundary (0x9BC830 alloc, 0x75B60/0x75740 stl) or lift (0xE935700 forward-declared); indirect calls through [0xF99FFA0] data slot and [obj+0x8] vtable slot 1 are not blockers per rules 66/68

CLOSES? YES
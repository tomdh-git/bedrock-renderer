## NEXT
DONE

## FILES
- docs/data/native_chunks/6b84e60.tsv (created)
- docs/functions/6b84e60.md (extended: Chunk plan section, Reversed source placeholder)
- docs/progress/oc_U-EX4.6b84e60.plan.md (this result)

## LIFTCHECK
PLAN coverage statement (no liftcheck run, no source written):
docs/data/native_chunks/6b84e60.tsv covers [0x6b84e60, 0x6b86a50) exactly:
  0x6b84e60 0x6b85cb8 size 0xe58 (<= 0x1800)
  0x6b85cb8 0x6b86a50 size 0xd98 (<= 0x1800)
Contiguity checked by script: first start == 0x6b84e60, each next start == previous end, last end == 0x6b86a50 (0x6b84e60+0x1bf0); no gap, no overlap.
Boundary justification: 0x6b85cb8 is a basic-block start of the rdis cfg (338 blocks total) with exactly one predecessor (preds=1), the not-taken edge of `0x6b85cb2  je 0x6B85E7B`; no back edge targets it, so it has a single clean entry. Live state across it: rsi=description(entry rdx), r14=this(entry rcx), rdi=arg3(entry r8, from rbp+0x308), rax=[rdi+8] non-null shared_ptr source, rbp=frame base(rsp+0x80); locals rbp+0x60/0x68, 0x290..0x2C8, 0x2F0/0x2F8/0x300, 0x310/0x318 as detailed in the dossier.
Function-wide facts recorded in docs/functions/6b84e60.md: frame 0x3d8 + 8 pushes (rbp,r15,r14,r13,r12,rsi,rdi,rbx), rbp=rsp+0x80, saved-region and ret-offset map, argument map (rcx/rdx/r8/r9 + stack args 5..12 at entry_rsp+0x28..0x60 = rbp+0x3c0..0x3f8 with read sites), local-slot table, indirect CFG-dispatch calls via [0xF99FFA0], builder vtable slot 111 (0x378) item insert at 0x6b866a0/0x6b866ae, direct callee list, and jump tables: none (no `jmp qword ptr`/register jmp; all 338 cfg successors concrete).
Quote check: `python tools/sigs/verify_oc.py docs/functions/6b84e60.md` -> claimed=44 match=44 mismatch=0 no-such-instr=0.

## UNRESOLVED CALL
none

CLOSES? YES

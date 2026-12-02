## NEXT
DONE: chunk plan written, dossier updated with function-wide facts

## FILES
- docs/data/native_chunks/6646a10.tsv (created)
- docs/functions/6646a10.md (updated with function-wide facts)

## LIFTCHECK
Coverage verified: TSV covers [0x6646a10, 0x664FDA5) exactly (size 0x9395) with 7 chunks, no gaps or overlaps.
Chunk boundaries at basic-block starts with single clean entry:
  0x6646a10 (tag-0 case entry, live: rbx=visitor_this, rdi=desc_base, [rbp+0x8A0]=frame_ctx, r14/r15/r12/r13=callee-saved)
  0x6648312 (loc_6648312, loop header, live: r14=rbx, r15=rbx, rbx=visitor_this, rdi=desc_base, [rbp+0x8A0]=frame_ctx, r12/r13=temp)
  0x6649A10 (loc_6649A10, shared machinery entry, live: same callee-saved set)
  0x664B210 (loc_664B210, live: same)
  0x664CA10 (loc_664CA10, live: same)
  0x664E2D6 (loc_664E2D6, error/cleanup path entry, live: same)
  0x664FA10 (loc_664FA10, live: same)
  0x664FDA5 (function end)
All chunks <= 0x1800 bytes except first (0x1902) which extends to first clean BB boundary.
Function-wide facts added to dossier: frame size 0x9B8, saved registers (rbx,rdi,rsi,r12,r13,r14,r15,rbp), argument map, local slots, 7 jump tables.

## UNRESOLVED CALL
none (plan phase only; callee resolution deferred to chunk units)

## TOOL REQUESTS
None

CLOSES? YES
## NEXT
DONE - PLAN complete for bcd77b0; ready for lift unit

## FILES
- docs/data/native_chunks/bcd77b0.tsv (3 chunks, exact coverage [0xbcd77b0, 0xbcdab64))
- docs/functions/bcd77b0.md (frame, args, locals, jump tables, callees, UNRESOLVED CALL)

## LIFTCHECK
Coverage: TSV lines cover [0xbcd77b0, 0xbcd8fac) + [0xbcd8fac, 0xbcda2a5) + [0xbcda2a5, 0xbcdab64) = [0xbcd77b0, 0xbcdab64) exactly, no gap/overlap.
Chunk sizes: 0x173c, 0x17b9, 0x8bf — all <= 0x1800.
Boundaries at basic-block starts: 0xbcd77b0 (fn entry), 0xbcd8fac (block start), 0xbcda2a5 (block start), 0xbcdab64 (fn end).
Live state at each boundary: rbp(rsp+0x80), rbx=a3, rdi=a1, r14=a2, r12=a0, r13/r15/rsi, xmm6/xmm7/xmm8 saved; stack frame 0xF88, locals per dossier.

## UNRESOLVED CALL
0xbcd7966: sub_eec5870 — not in native_boundary.tsv, not in lift set (native_functions.tsv). Do not invent wrapper. Flagged UNRESOLVED CALL. Lift unit must resolve or explicitly carry forward.

## CLOSES? YES
## NEXT
DONE — plan written; chunk units consume `docs/data/native_chunks/c26caa0.tsv` and `docs/functions/c26caa0.md`.

## FILES
- `docs/data/native_chunks/c26caa0.tsv` (new) — chunk table, 2 rows, 4 tab-separated columns
- `docs/functions/c26caa0.md` (new) — function-wide facts, jump tables, frame/arg maps, cross-edge live state
- `docs/progress/oc_U-EX3.c26caa0.plan.md` (this result file)

## LIFTCHECK
Plan coverage statement (the PLAN substitute for `liftcheck`):

`docs/data/native_chunks/c26caa0.tsv` covers `[0xc26caa0, 0xc26caa0+0x277a)` = `[0xc26caa0, 0xc26f21a)` exactly with no gap and no overlap:
- `0xc26caa0..0xc26dfb5` = `0x1515` bytes (chunk 1)
- `0xc26dfb5..0xc26f21a` = `0x1265` bytes (chunk 2)
- `0x1515 + 0x1265 = 0x277a` — equals the size in `docs/data/functions.tsv`; the last instruction is `0xc26f219 int3` and `0xc26f21a` is byte-after.
- Both chunks are <= 0x1800.
- The single boundary `0xc26dfb5` is an rdis-cfg basic-block start whose predecessors (`0xc26d2fb`, `0xc26d348`, `0xc26d9a7`, fall-through `0xc26df9e`) are all in chunk 1; no edge enters it from chunk 2. Its first instruction writes `[rbp+0x480]` from xmm6 and reads no path-specific GPR, so the live state at the boundary is the frame contract only (rbp, rsp, rdi=a0, r14=rbp+0x228, xmm6=0, xmm7=~0, [rbp+0x4D8]=a2, [rbp+0x1D8]=a1, [rbp+0x188], [rbp+0x410], string/result slots), stated in the TSV and in `docs/functions/c26caa0.md`.
- All other crossing edges (16 chunk1->chunk2, 4 chunk2->chunk1) are enumerated in `docs/functions/c26caa0.md` with the registers each carries (rsi/r13/rbx/al), so no boundary value is undocumented.

## UNRESOLVED CALL
`0xeec5870` — 6-byte forwarder: `jmp qword ptr [0xF9A75A0]` (IAT import thunk). Called from `0xc26cbd9`, `0xc26cd82`, `0xc26ce14`, `0xc26cebe`, `0xc26e4ab`, `0xc26e52a`, `0xc26e5a9`, `0xc26ec28`, `0xc26ecac`, `0xc26ed30` (`call 0xEEC5870`). It is absent from `docs/data/native_functions.tsv`, absent from this function's callee list, and absent from `docs/data/native_boundary.tsv`; slot `0xF9A75A0` is likewise unclassified. Not in both tables, so reported here and not wrapped. The analogous boundary row `0xeec6ed0` ("crt jmp qword ptr [IAT] import thunk") suggests the classification, but that is the orchestrator's call. No other direct call target is outside the two tables; the two indirect slots `[0xF99FFA0]` (allocator thunk, boundary row `0xeea6040`) and `[0xF9A8C78]` (throw at `0xc26f1d4`) are handled as slot calls, not unresolved.

## TOOL REQUESTS
None | - | - (existing `dumplist.py`, `jt.py`, `verify_oc.py`, `rdis cfg` were sufficient)

CLOSES? YES

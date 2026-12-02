## NEXT
DONE

## CHECKLIST
X4.6634db0.plan PLAN sub_6634db0: split 0x6634db0..0x6636d13 at basic-block boundaries into chunks of <= 0x1800 bytes, write docs/data/native_chunks/6634db0.tsv (start end role), then the checklist generator --expand adds the chunk items

## FILES
- docs/data/native_chunks/6634db0.tsv (created; 4 chunks, start/end/role/live-state)
- docs/functions/6634db0.md (created; function-wide facts for the chunk units: frame, saved regs, arg map a1..a20, local slots, callees, indirect slots, cold region, chunk table)
- docs/progress/oc_U-EX4.6634db0.plan.md (this file)

## LIFTCHECK
PLAN item -> coverage statement (no source written, no liftcheck run):

- chunks: 0x6634db0..0x6635385 (0x5d5) + 0x6635385..0x66361c0 (0xe3b) + 0x66361c0..0x6636c16 (0xa56) + 0x6636c16..0x6636d13 (0xfd)
- union = [0x6634db0, 0x6636d13), 0x1f63 bytes = the size of 0x6634db0 in the data row (0x1f63); no gap, no overlap, every chunk <= 0x1800 bytes
- boundaries are basic-block starts: 0x6635385 (preds 0x663510a 0x6635343 0x663534f, all in chunk 1), 0x66361c0 (single pred 0x66353fe in chunk 2), 0x6636c16 (pred 0x66365e7 in chunk 3, sequential entry after `ret` at 0x6636c15; the rest of the cold pool is entered by cold branches only)
- cross-chunk edges: hot->cold at 0x6636c26/0x6636c36/0x6636c50/0x6636c56/0x6636c5c/0x6636c88/0x6636cb4/0x6636cba/0x6636ce6; cold->hot only 0x6636c21->0x66365ed and 0x6636c31->0x66366b9 (post-noreturn continuations, chunk 3). Chunk 1 and chunk 2 have no interior entries.
- live state across each boundary is recorded in the TSV (registers r13/rbx/r15/xmm6 and the rbp-relative slots).

Boundary proof lines (verbatim, verified by `python tools/sigs/verify_oc.py`):

```
0x663510a  jmp 0x6635385
0x66353fe  jae 0x66361C0
0x6636c15  ret
```

Dossier quote check: `verify_oc.py docs/functions/6634db0.md` -> `claimed=8 match=8 mismatch=0 no-such-instr=0`.
CFG check: `rdis cfg 0x6634db0` -> 162 blocks, `extent: proven(.pdata)`, `unresolved: []`.

## UNRESOLVED CALL
0x6758CD0 - called at 0x6635e5a and 0x6635edf (both inside chunk 2: `lea rcx,[rsi-0x140]` / `mov rdx,r14` and `lea rcx,[r15+rbx+0x140]` / `lea rdx,[r12+rbx]`). It is in neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv. What I saw: `rdis dis 0x6758cd0` -> `sub_6758cd0 [0x6758cd0..0x675acd0) size 0x2000 7 xrefs in`, first instructions `mov rax,rcx; mov rcx,[rdx+0x10]; mov [rax+0x10],rcx; movups xmm0,[rdx]; movups [rax],xmm0; ...` i.e. a per-element copy of the 0x140-byte item record (dest rcx, src rdx). Not wrapped, not lifted; needs an orchestrator classification (lift row or boundary row) before chunk 2 can close.

Not unresolved by the rules (documented indirect data-slot calls, see dossier): `call qword ptr [0xF99FFA0]` at 0x66359ef, 0x6635a24, 0x66365da, 0x66366a6 (allocator virtual via [0x1233E1A8]) and `call qword ptr [0xF9A8C78]` at 0x6636c49 (cold failure path).

## TOOL REQUESTS
cfg pagination | `rdis cfg <rva>` printed 120 of 162 blocks with `next_offset: 120`, but `cfg <rva> 120` / `--offset 120` / `-o 120` are rejected ("cannot resolve") | I computed the 42 missing block starts by parsing the dumplist branch targets in Python; a `--offset N` flag on `cfg` (or dumping all blocks) would have removed that step.

CLOSES? YES

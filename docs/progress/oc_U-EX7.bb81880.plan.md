## NEXT
DONE — PLAN complete: chunk TSV + function-wide facts written; chunks are ready for the checklist generator --expand.

## FILES
- docs/data/native_chunks/bb81880.tsv
- docs/functions/bb81880.md
- docs/progress/oc_U-EX7.bb81880.plan.md

## LIFTCHECK
Coverage statement (PLAN item): the TSV covers the whole function exactly, no gap and no overlap:
0xbb81880..0xbb8232b (0xAAB) + 0xbb8232b..0xbb83298 (0xF6D) + 0xbb83298..0xbb83ab1 (0x819) = 0x2231 = [0xbb81880, 0xbb83ab1).
Every chunk is <= 0x1800 bytes.
Boundaries are rdis-cfg basic-block starts with a single clean entry:
- 0xbb8232b: block start (cfg block 0xbb8232b..0xbb82675); exactly one predecessor, 0xbb8225f (jne 0xbb82325 NotTaken).
- 0xbb83298: block start (cfg block 0xbb83298..0xbb8329e); exactly one predecessor, 0xbb8225f (jne 0xbb82325 Taken).
Live state across each boundary is stated in the TSV live-state column (C1->C2: rbp/rsp, rdi=new 0x130 object, rbx/r12/r15, named frame slots + stack args 6..21; C2->C3: rbp/rsp+full frame, rdi=filled object, [rbp+0x2A0]!=0, plus the documented cold entry states).
Cross-chunk edges are enumerated in docs/functions/bb81880.md ("Chunk plan").

## UNRESOLVED CALL
none — every direct callee is either in docs/data/native_functions.tsv (lift set: 0x130EE0, 0xC4BBA0, 0x5668AC0, 0x5679DB0, 0x567C8B0, 0x568AD40, 0x568C420, 0x568CB30, 0x56939C0, 0x5693A80, 0x56ADBB0, 0x56B8630, 0xBC2F1D0, 0xE86B370) or in docs/data/native_boundary.tsv (0x73150/0x75720/0x75740/0x76A8A0/0x79580/0x9D6D0/0x655CEA0 stl, 0x78ED0/0xE9E7970 crt, 0x9BC830 alloc, 0xE938CB0/0xE938D70 os). Indirect calls go through data slots [0xF99FFA0], [0xF9A8C78], [0xF9A8CF0] (function-pointer calls, not blockers).

## NOTES
- Checklist line: X7.bb81880.plan PLAN sub_bb81880: split 0xbb81880..0xbb83ab1 at basic-block boundaries into chunks of <= 0x1800 bytes, write docs/data/native_chunks/bb81880.tsv (start end role), then the checklist generator --expand adds the chunk items.
- One open detail handed to the LIFT unit: the caller-side fills for stack args 17..21 (caller [rsp+0x80..0xA0] before 0x56110c0) were not in the captured caller window; flagged in docs/functions/bb81880.md as [UNVERIFIED: 0x5611080 what fills caller [rsp+0x80..0xA0] (args 17..21)].

## TOOL REQUESTS
None — existing tools (rdis cfg/dis/fn/callees/callers/xr, dumplist.py, jt.py) covered every step.

CLOSES? YES

## NEXT
DONE

## SUMMARY
PLAN for U-EX4.661f200 (sub_661f200, BgfxFrameBuilder vtable slot 17, size 0x2bf9,
[0x661f200, 0x6621df9)). Split into 3 chunks at basic-block boundaries from `rdis cfg`,
each <= 0x1800 bytes, and wrote the function-wide facts (frame, saved regs, arguments,
local slots, jump tables, callees, cross-chunk edges) for the chunk units. No source
was written, per the PLAN scope.

Chunks (exclusive ends):
- `0x661f200..0x6620630` size `0x1430` — entry/setup/pre-loop.
- `0x6620630..0x6621c01` size `0x15d1` — loop latch/body, finalization, epilogue.
- `0x6621c01..0x6621df9` size `0x1f8` — cold out-of-line handlers.

## FILES
- docs/progress/oc_U-EX4.661f200.plan.md (this file)
- docs/data/native_chunks/661f200.tsv (created: 3 rows, `0xSTART 0xEND role live-state`)
- docs/functions/661f200.md (created: function-wide facts, chunk split, phase map, callee table)

## LIFTCHECK
PLAN item, so the coverage statement is:

coverage: `0x661f200..0x6620630` (0x1430) + `0x6620630..0x6621c01` (0x15d1) +
`0x6621c01..0x6621df9` (0x1f8) = `0x2bf9` = exactly `[0x661f200, 0x661f200+0x2bf9)`,
no gap and no overlap; every chunk is <= 0x1800 bytes; both boundaries are basic-block
starts from `rdis cfg` (`0x6620630`: 5 preds all converging on its first instruction,
4 reachable, all inside chunk 2; `0x6621c01`: single pred `0x661f27b`), with no
mid-block entry. Live state across each boundary is stated in the TSV and in
`docs/functions/661f200.md`.

Proof quotes checked against the exe with `python tools/sigs/verify_oc.py
docs/functions/661f200.md`:
`docs/functions/661f200.md: claimed=82 match=82 mismatch=0 no-such-instr=0`

## UNRESOLVED CALL
`0xeec5870` at `0x661fbd0` — `0x661fbd0  call 0xEEC5870` (verbatim). The target is a
6-byte forwarder `0xeec5870  jmp qword ptr [0xF9A75A0]` with 1588 callers; it is in
neither `docs/data/native_functions.tsv` nor `docs/data/native_boundary.tsv`. Not
wrapped or invented. (All other calls are lift-set callees, boundary rows, or the
`0xF99FFA0` data-slot call to vendor `0xeea6040`.)

## TOOL REQUESTS
livein | `rdis livein <fn rva> <block rva>` -> registers/stack slots live-in at a block | I had to run an inline capstone backward-liveness pass by hand to state the chunk-boundary live state.

CLOSES? YES

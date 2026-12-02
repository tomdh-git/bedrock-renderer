## NEXT
DONE — PLAN complete; no source written.

- Read docs/OPENCODE_BRIEF.md hard rules and docs/RENDER_NATIVE_SPEC.md (contract) and the input data docs/progress/_d_U-EX7.bbc9db0.plan.txt; used the full listing of 0xbbc9db0..0xbbcc72c (2020 instructions).
- Wrote docs/data/native_chunks/bbc9db0.tsv: two chunks split at basic-block start 0xbbcb2ab, with live state at the boundary.
- Wrote docs/functions/bbc9db0.md: frame size, saved registers, argument map, local-slot clusters, jump-table/indirect-call facts, boundary justification, and per-chunk call inventories.
- Coverage re-checked: 0xbbc9db0..0xbbcb2ab (0x14fb) + 0xbbcb2ab..0xbbcc72c (0x1481) = 0x297c bytes, no gap/overlap, both chunks <= 0x1800.

## FILES
- docs/data/native_chunks/bbc9db0.tsv (created)
- docs/functions/bbc9db0.md (created)
- docs/progress/oc_U-EX7.bbc9db0.plan.md (created/updated)
- docs/RENDER_CHECKLIST.md and its hardlink docs/RENDER_NATIVE_CHECKLIST.md, docs/data/native_functions.tsv, docs/data/native_deps.tsv, docs/data/native_boundary_candidates.tsv: rewritten by tools/native_checklist_gen.py during verification; item ticks were preserved by the generator and no unit content was hand-edited. This is the generator pass that adds the X7.bbc9db0.c00/c01 chunk items.

## LIFTCHECK
Coverage statement: the TSV covers [0xbbc9db0, 0xbbcc72c) exactly — 0xbbc9db0..0xbbcb2ab (size 0x14fb) plus 0xbbcb2ab..0xbbcc72c (size 0x1481) = 0x297c, with no gap and no overlap, both chunks <= 0x1800 bytes. The split point 0xbbcb2ab is a basic-block start with a single predecessor block; its last instruction is a conditional jump whose fallthrough enters the boundary, and 0xbbcb2ab appears nowhere else in the listing as a branch target.

    0xbbcb2a9  jb short 0xBBCB2E3
    0xbbcb2ab  mov rcx,[rbp+0xD40]

Function entry and the single shared exit (all paths, including the early guard `0xbbc9dfb  je 0xBBCC3A9`, reach this epilogue):

    0xbbc9db0  push rbp
    0xbbcc3ca  ret

| offset | size | site | instr | meaning |
|---|---|---|---|---|
| 0xbbc9db0 | 0x14fb | 0xbbc9db0..0xbbcb2ab | `0xbbc9db0  push rbp` | chunk 1: prologue, entry guard, descriptor/string build, frame-graph calls, FNV hash |
| 0xbbcb2ab | 0x1481 | 0xbbcb2ab..0xbbcc72c | `0xbbcb2ab  mov rcx,[rbp+0xD40]` | chunk 2: tail loops, string build, hash writes, bulk free, cold stubs, shared epilogue |
| 0xbbcc3a9 | 0x22 | 0xbbcc3a9..0xbbcc3cb | `0xbbcc3a9  movaps xmm6,[rbp+0xE20]` | the single shared epilogue, inside chunk 2 |

## UNRESOLVED CALL
none — every direct call target is present in docs/data/native_functions.tsv (lift set) or docs/data/native_boundary.tsv. The only indirect calls are the documented slots `call qword ptr [0xF99FFA0]` (allocator/dispatch, 30 sites) and `call qword ptr [0xF9A8C78]` (noreturn invalid-parameter handler at 0xbbcc3f4).

CLOSES? YES

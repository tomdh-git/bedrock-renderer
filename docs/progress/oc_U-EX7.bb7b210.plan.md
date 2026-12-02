## NEXT
DONE — plan closed: docs/data/native_chunks/bb7b210.tsv covers 0xbb7b210..0xbb7e041 exactly with 2 chunks, function-wide facts are in docs/functions/bb7b210.md.

## RESULT
PLAN for sub_bb7b210 (rva 0xbb7b210, size 0x2e31), static only.

Split (from `rdis cfg 0xbb7b210 --max 500`: 414 blocks, contiguous, `unresolved: []`,
`extent: proven(.pdata)`):

| chunk | start | end (excl.) | size | role |
|---|---|---|---|---|
| 1 | 0xbb7b210 | 0xbb7c980 | 0x1770 | prologue + frame init + argument marshalling (`sub_bb66e20`) + allocation path + pre-loop body / vector fill |
| 2 | 0xbb7c980 | 0xbb7e041 | 0x16c1 | per-item body + 6 switch dispatchers + loop latch + copy-out + cold handlers + epilogue/`ret` |

Boundaries:
- 0xbb7b210: function entry, `.pdata` start, block 0.
- 0xbb7c980: basic-block start `0xbb7c980  mov rax,[rbp+0xCC0]` (label loc_bb7c980), reached
  from 0xbb7c8e9 (`jb 0xBB7C980`) and by fallthrough from 0xbb7c97d, both in chunk 1. Live
  across it (conservative liveness over all 414 blocks): rbp, rsp, rbx, rdi, rsi, r13, r15, r9
  (+ xmm6-xmm10 only as saved copies at [rbp+0xD30..0xD70]) and the stack slots listed in the
  TSV row 1.
- 0xbb7e041: one past the final `int3` at 0xbb7e040 = rva+size.

Cross-boundary edges (documented in both TSV rows and the dossier; they are gotos inside one
C++ function, not calls): 0xbb7c8e9->0xbb7c980, 0xbb7c97d->0xbb7c980; back to chunk 1 at
0xbb7b6f0 (from 0xbb7d85f/0xbb7d86d/0xbb7d886), 0xbb7b455, 0xbb7b450, 0xbb7b38e, 0xbb7c4d5,
0xbb7bbd8, 0xbb7bc0a, 0xbb7c942, 0xbb7c97a (cold handlers, each from one site).

Function-wide facts written to docs/functions/bb7b210.md: frame (8 pushes, `sub rsp,0xE08`,
`lea rbp,[rsp+0x80]`, rbp = entry_rsp-0xDC8, locals 0xE08), saved regs (rbx, rsi, rdi, r12-r15,
xmm6-xmm10), guard marker [rbp+0xD28]=0xFFFFFFFFFFFFFFFE, 14-argument map (rcx, rdx, r8(dead),
r9 + stack args at [rbp+0xDF0..0xE38]), local slot table, 6 jump tables
(0xF440B30/0xF440B4C/0xF440B68/0xF440B84/0xF440BA0/0xF440BBC with case targets), full call table
with boundary/lift class, indirect slots 0xF99FFA0 (23 sites, vendor thunk) and 0xF9A8C78
(1 site).

## FILES
- docs/data/native_chunks/bb7b210.tsv (created)
- docs/functions/bb7b210.md (created)
- docs/progress/oc_U-EX7.bb7b210.plan.md (this file)

## LIFTCHECK
Coverage statement (PLAN item; no source, so no liftcheck run): the TSV contains exactly
2 rows, 0xbb7b210..0xbb7c980 (0x1770) and 0xbb7c980..0xbb7e041 (0x16c1); 0x1770 + 0x16c1 =
0x2e31 = rva+size; no gap, no overlap, both sizes <= 0x1800, start of row 1 = rva, end of row 2
= rva+size (verified by re-reading the TSV and summing the ranges). Each boundary is a
basic-block start (0xbb7b210 = block 0; 0xbb7c980 = loc_bb7c980; 0xbb7e041 = one past
0xbb7e040 `int3`), and the live registers/slots across 0xbb7c980 are stated.

## UNRESOLVED CALL
- 0xbc11940 — called from `0xbb7b594  call 0xBC11940` (arguments include rcx=&[rbp+0x540],
  r9=&[rbp+0x8F0], a stack argument at [rsp+0x20]). It is absent from
  docs/data/native_boundary.tsv and from docs/data/native_functions.tsv; it appears only in
  docs/data/native_boundary_candidates.tsv with class `?`. It is a real function
  (`rdis sum`: range 0xbc11940..0xbc11df6, 43 blocks, calls 0xa78940/0xe93b480/0xeec6de0/
  0x5689800/0x75b60 and the 0xF99FFA0 slot), i.e. a candidate lift, not a boundary. The lift unit
  for 0xbb7b210 must not invent a wrapper for it (per the hard rule: forward-declare only if it
  is classified lift, otherwise this is the blocker).
- Data-slot indirect call `[0xF9A8C78]` at `0xbb7dffd` (shared bounds-failure handler at
  0xbb7dfea): target not in either table; call is made as a function pointer read from the slot
  at call time (slot RVA documented), so not counted as an unresolved direct callee.
- All other call targets are classified: boundary stl 0x75720/0x75740/0x75b60/0x9d6d0/
  0x76a8a0/0x655cea0, boundary crt 0x78ed0, boundary alloc 0x9bc830, lift 0xa78940/0x5669ae0/
  0x568c640/0xbb66e20/0xe935700/0xeec6de0/0xeec6ec0/0xeec73f0.

## TOOL REQUESTS
chunkplan | `chunkplan <rva>` -> proposed <=0x1800 splits at block starts with per-boundary live-in GPR/slot sets | I had to write an ad-hoc liveness pass over the rdis cfg JSON; a general tool would give every X*.plan unit the same answer without hand work.

CLOSES? YES

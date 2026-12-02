## NEXT
DONE — PLAN complete: chunk TSV written, coverage exact, function-wide facts in the dossier.

## FILES

- `docs/progress/oc_U-EX7.bbd46c0.plan.md` (this file)
- `docs/data/native_chunks/bbd46c0.tsv` (created: 2 chunks)
- `docs/functions/bbd46c0.md` (created: function-wide facts + chunk plan)

## LIFTCHECK

PLAN coverage statement (no lifted source is written by this item):

```
0xbbd46c0 0xbbd5e57 0x1797
0xbbd5e57 0xbbd7549 0x16f2
```

`[0xbbd46c0, 0xbbd7549)` (= `[rva, rva+0x2e89)`) is covered exactly: `0xbbd46c0..0xbbd5e57` (0x1797 bytes) + `0xbbd5e57..0xbbd7549` (0x16f2 bytes). No gap, no overlap, both chunks <= 0x1800. Boundary `0xbbd5e57` is a `rdis cfg` basic-block start with exactly one predecessor, block `0xbbd5e52` (`0xbbd5e52  cmp byte ptr [rdi],1`, `0xbbd5e55  jne short 0xBBD5E7E`); the fallthrough edge is the boundary, and the preceding block ends at `0xbbd5e57`, so no block is split. Live state at the boundary (`rbp`, `rsp=rbp-0x80`, `rbx=a3`, `r12=0x100000001B3`, `r13=a2+0xE0`, `r14=a2`, `r15=0x128C4FD0`, `rdi=[0x128C5038]`, `rsi=[0x128C5040]`, `xmm6`, whole frame `[rbp-0x80..rbp+0x410]`) is recorded in `docs/data/native_chunks/bbd46c0.tsv` and `docs/functions/bbd46c0.md`.

All 47 quoted instruction lines in `docs/functions/bbd46c0.md` verify against the exe: `claimed=47 match=47 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL

These call targets are in neither `docs/data/native_functions.tsv` nor `docs/data/native_boundary.tsv`; address, caller instruction, and what was seen:

- `0xE93BF00` — caller `0xbbd48c6  call 0xE93BF00`; target is `jmp 0xE93BF10`, extent `[0xe93bf00..0xe93c6df)` size 0x7df, 684 xrefs in.
- `0xE943178` — caller `0xbbd5e31  call 0xE943178`; import thunk `jmp qword ptr [0xF9A7AF8]`, size 0x1a, 2562 xrefs in.
- `0xE94319C` — caller `0xbbd5e41  call 0xE94319C`; import thunk `jmp qword ptr [0xF9A7B38]`, size 0xa7, 2872 xrefs in.
- `0xEEC7570` — callers `0xbbd4cf2  call 0xEEC7570` and `0xbbd4d3b  call 0xEEC7570`; import thunk `jmp qword ptr [0xF9A9048]`, size 0x9e, 3872 xrefs in.
- `0x16F1A20` — callers `0xbbd6396  call 0x16F1A20`, `0xbbd64cf  call 0x16F1A20`, `0xbbd663f  call 0x16F1A20`, `0xbbd6859  call 0x16F1A20`; extent `[0x16f1a20..0x16f1b08)` size 0xe8, listed in this function's `callees_outside_set` but absent from both native tables; `docs/data/native_boundary_candidates.tsv` has only `0x16f1a20  1  ?`.

## CLOSES? YES

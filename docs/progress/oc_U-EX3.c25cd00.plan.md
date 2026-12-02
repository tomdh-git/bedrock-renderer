## NEXT
DONE

## FILES
- docs/data/native_chunks/c25cd00.tsv (new)
- docs/functions/c25cd00.md (new)
- docs/progress/oc_U-EX3.c25cd00.plan.md (this result file)

## LIFTCHECK
PLAN item: the chunk TSV covers `[0xc25cd00, 0xc25ea8b)` exactly with no gap or overlap. Coverage check output:

```
0xc25cd00 0xc25cd80 0x80
0xc25cd80 0xc25e4f5 0x1775
0xc25e4f5 0xc25e8c6 0x3d1
0xc25e8c6 0xc25ea8b 0x1c5
cover True total 0x1d8b
```

All four boundaries (`0xc25cd00`, `0xc25cd80`, `0xc25e4f5`, `0xc25e8c6`) are rdis-cfg basic-block starts; no block spans a boundary; every chunk is <= 0x1800 bytes (0x80, 0x1775, 0x3d1, 0x1c5). The 287 cfg blocks distribute 1/211/45/30 across the chunks. Live-state at each boundary, out-of-line entries (16 alloc thunks and their return labels, C3 mid-entries `0xc25e5c0`/`0xc25e5c2`/`0xc25e70a`) and exits are recorded in the TSV's live-state column and in docs/functions/c25cd00.md (frame 0x358, saved rbx/rbp/rsi/rdi/r12-r15+xmm6, argument map a0=rcx, a1=rdx, a2=r8, a3=r9 unused, local-slot table, jump table 0xF478860 with 5 entries). Every instruction quoted in the dossier was checked against the dumplist: `quotes mismatched 0`.

## UNRESOLVED CALL
- `0xc25d18b  call 0xEEC5870` — target `0xeec5870` is in neither the CALLEES lift set (`native_functions.tsv`) nor `docs/data/native_boundary.tsv`; it is a one-instruction import thunk `jmp qword ptr [0xF9A75A0]` (IAT slot). No wrapper may be invented.
- `0xc25d1be  call 0xEEC5860` — target `0xeec5860` is likewise in neither table; one-instruction import thunk `jmp qword ptr [0xF9A7570]`.
- `0xc25ea5f  call qword ptr [0xF9A8C78]` — indirect call through a data slot; target not statically named. Permitted as a function-pointer call by the brief (terminate path, after `[rsp+0x20]=0` and zeroed rcx/rdx/r8/r9).

## DONE
Chunk plan written: `docs/data/native_chunks/c25cd00.tsv` (4 rows, exact tiling of `[0xc25cd00,0xc25ea8b)`), function-wide facts in `docs/functions/c25cd00.md` (signature `void* sub_c25cd00(void* a0, void* a1, void* a2, void* a3)`, frame/saved regs, argument map, local slots, jump table, call table, chunk table, and the `## Reversed source (complete)` placeholder for the chunk units). No source written.

CLOSES? YES

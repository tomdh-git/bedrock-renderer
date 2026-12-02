## NEXT
DONE — PLAN complete. Chunk split written to docs/data/native_chunks/668f080.tsv (3 chunks, exact coverage), function-wide facts in docs/functions/668f080.md. No source written (per unit).

## WHAT WAS DONE
- Read docs/OPENCODE_BRIEF.md hard rules, docs/RENDER_NATIVE_SPEC.md, the unit data file docs/progress/_d_U-EX4.668f080.plan.txt (function row: rva 0x668f080, size 0x1c4a, region framebuilder, 7 in-set callees, 6 outside callees).
- Full-function static analysis with rdis: `dis` sweeps (0x668f080/0x668fc00/0x6690800, 800 instr each), `cfg 0x668f080 --max 1000` (231 blocks, extent proven(.pdata) = 0x668f080..0x6690cca, no gaps, no unresolved), `callees`, `callers` (one caller: sub_55f1450 at 0x562ba36), `xr`, plus the call-site disassembly at 0x562b9e0.
- Established the real 5-argument x64 signature (a4 is the 5th/first stack argument at [rbp+0x2D0], not arg 9); frame 0x2E8 with rbp=rsp+0x80; 8 saved GPRs + xmm6/7/8; no jump tables (no indirect jmp in range); 30 allocator-slot calls through [0xF99FFA0] plus 1 std::terminate via [0xF9A8C78].
- Chose 3 chunk boundaries at CFG basic-block starts: 0x668fc02 (successors of the opposite pair 0x668f216 jne / 0x668f221 je) and 0x66903aa (single predecessor 0x66901dc je 0x66903AA), giving 0xb82 + 0x7a8 + 0x920 = 0x1c4a, each <= 0x1800 with a single entry address.

## FILES
- docs/progress/oc_U-EX4.668f080.plan.md (this file)
- docs/data/native_chunks/668f080.tsv (new: chunk table, 3 rows)
- docs/functions/668f080.md (new: function-wide facts dossier for the chunk units)

## LIFTCHECK
PLAN item, so the coverage statement replaces the liftcheck output. Programmatic check of docs/data/native_chunks/668f080.tsv against [0x668f080, 0x6690cca):

0x668f080 0x668fc02 0xb82 OK (4 columns)
0x668fc02 0x66903aa 0x7a8 OK (4 columns)
0x66903aa 0x6690cca 0x920 OK (4 columns)
end 0x6690cca expected 0x6690cca MATCH

- No gap, no overlap: each row's start equals the previous row's end, first start = 0x668f080, last end = rva+size = 0x668f080+0x1c4a = 0x6690cca.
- Every chunk <= 0x1800 (0xb82, 0x7a8, 0x920).
- Every boundary is a basic-block start of `rdis cfg 0x668f080 --max 1000` (231 blocks; starts 0x668fc02 and 0x66903aa both present), with a single entry address; live registers/stack slots across each boundary are in the TSV live-state column and repeated in docs/functions/668f080.md.
- Dossier quotes: `python tools/sigs/verify_oc.py docs/functions/668f080.md` -> claimed=21 match=21 mismatch=0 no-such-instr=0.
- Checklist line (for the generator --expand): X4.668f080.plan PLAN sub_668f080: split 0x668f080..0x6690cca at basic-block boundaries into chunks of <= 0x1800 bytes, write docs/data/native_chunks/668f080.tsv (start end role), then the checklist generator --expand adds the chunk items

## UNRESOLVED CALL
none. All 60 direct call instructions are either in the unit CALLEES row (0x4e052d0, 0x4e05450, 0x56aeff0, 0x668ecb0, 0x668ef10, 0x675b650, 0xbc40a30 — lift set, native symbols) or in docs/data/native_boundary.tsv (0x75720 stl:3, 0x9d6d0 stl:23, 0x9bc830 alloc:149, 0xe935740 os:457, 0xe938cb0 os:458, 0xe938d70 os:459). The indirect calls go through documented data slots: [0xF99FFA0] -> 0xeea6040 (vendor thunk, native_boundary.tsv:506; 28 direct + 2 `call r8` sites) and [0xF9A8C78] -> std::terminate (IAT, 1 site at 0x6690b6e).

Note (not a blocker, no wrapper required): 0xeec6ec0 (6 sites) and 0xe935700 (4 sites) are call targets that are missing from the unit CALLEES row but are classified `lift` in docs/data/native_boundary.tsv (lines 512 and 505) and in docs/data/native_functions.tsv; they are forward-declared as sub_eec6ec0 / sub_e935700.

## TOOL REQUESTS
rdis cfg | `cfg <rva> --max 1000` -> full block list | the default 120-block cap silently truncated the CFG; a `--max` hint in `help` would have saved a retry. Consider making cfg print a truncation warning.
cfg-block-preds | `cfg` output -> per-block predecessor lists with the terminator address | I recomputed predecessors in Python to justify the chunk boundaries; a `preds` command would make boundary selection one call.

CLOSES? YES

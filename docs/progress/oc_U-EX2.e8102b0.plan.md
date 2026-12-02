# oc U-EX2.e8102b0.plan

## NEXT
DONE

## FILES
- `docs/data/native_chunks/e8102b0.tsv` - new chunk TSV (2 ranges).
- `docs/functions/e8102b0.md` - appended `## Chunk plan (U-EX2.e8102b0.plan, 2026-12-01)` (frame, saved registers, argument map, local slots, jump tables, callees, globals, split table, boundary state); existing analysis untouched.
- `docs/progress/oc_U-EX2.e8102b0.plan.md` - this result file.
- `docs/progress/pre/_cfg_e8102b0.json`, `docs/progress/pre/_cfg2.json`, `docs/progress/pre/_cfg3.json`, `docs/progress/pre/_blocks.txt` - scratch rdis cfg pages / sorted block list used to verify the tiling (not deliverables).
- `C:/Users/Atomi/AppData/Local/Temp/opencode/e8102b0.txt` - scratch full disassembly listing (outside the repo).

## LIFTCHECK
PLAN coverage: `docs/data/native_chunks/e8102b0.tsv` contains 2 half-open ranges, `0xe8102b0..0xe811a1e` (0x176e) and `0xe811a1e..0xe811bd4` (0x1b6). `0x176e + 0x1b6 = 0x1924`, the function size; first start = function RVA, last end = RVA+size; no gap, no overlap; both sizes are `<= 0x1800`.

Boundary justification: `0xe811a1e` is an rdis-cfg basic-block start (block `0xe811a1e..0xe811a2e`). Its four normal-flow predecessors are all inside chunk 1, arriving with the same state (rbx = a0):

```
0xe810410  jne 0xE811A1E
0xe81179b  jmp 0xE811A1E
0xe8119e4  jb short 0xE811A1E
0xe811a19  call 0xE935700
```

(the call returns to `0xe811a1e`). Chunk 2's first instruction is `0xe811a1e  mov r8d,[rbx+0x19F8C]`; it reads no caller-clobbered register before writing. Live at the boundary: rbx = a0, rbp = rsp+0x80, rsp, the live stack slot `[rbp+0x100]` = saved xmm6, and the 0x198 frame; `[rbp+0xF8]` holds 0xFFFFFFFFFFFFFFFE (EH state) but is not read in chunk 2; rax/rcx/rdx/r8-r11 not live (clobbered by the call at `0xe811a19`), rsi/rdi/r12-r15 preserved but not read in the chunk-2 main line, xmm6 only restored from its slot. The full state is in the TSV and in `docs/functions/e8102b0.md`.

## UNRESOLVED CALL
`0xEEC7570` - not in `docs/data/native_functions.tsv` (lifted) and not in `docs/data/native_boundary.tsv` (boundary). Call sites:

```
0xe8107cd  call 0xEEC7570
0xe810f17  call 0xEEC7570
0xe811598  call 0xEEC7570
```

`rdis sum 0xeec7570` reports extent `heuristic(no .pdata)` and a body of `jmp qword ptr [0xF9A9048]` (an import/IAT thunk), so no extent or class can be asserted. It is inside chunk 1 and must be resolved before chunk 1 is lifted. Indirect calls through `0xF99FFA0` (CFG guard-dispatch slot) and `0xF9A8C78` are documented in the dossier as slots, not as named call targets.

CLOSES? YES

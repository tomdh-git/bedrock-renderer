## NEXT
DONE — U-EX3.c284720.plan finished: chunk TSV covers the whole function, boundary justified, function-wide facts recorded in the dossier. No source written (PLAN item).

## UNIT
U-EX3.c284720.plan — PLAN only. Function `0xc284720` (`BgfxFrameBuilder slot 11`), size `0x2024`, region dragon, 1.26.62.01.

## FILES
- `docs/data/native_chunks/c284720.tsv` (new)
- `docs/functions/c284720.md` (new)
- `docs/progress/oc_U-EX3.c284720.plan.md` (this file)

## LIFTCHECK
PLAN/CHUNK item — no `liftcheck` run (no source exists). Required coverage statement:

COVERAGE: `docs/data/native_chunks/c284720.tsv` has two tab-separated lines
`0xc284720 <TAB> 0xc2856e8` (0xFC8 bytes) and `0xc2856e8 <TAB> 0xc286744` (0x105C bytes).
`0xFC8 + 0x105C = 0x2024` = exactly `[0xc284720, 0xc286744)` — contiguous (line 2 start == line 1 end), no gap, no overlap, first start == function RVA, last end == rva+size, and both chunks are <= 0x1800 bytes.

BOUNDARY: `0xc2856e8` is a basic-block start (rdis cfg: block `0xc2856e8..0xc285caa`, terminator `0xc285ca8`). Its only predecessors are the conditional branch `0xc2856cf  je short 0xC2856E8` (block `0xc2856c5`) and the fallthrough from `0xc2856e2  call qword ptr [0xF99FFA0]` (block `0xc2856d1..0xc2856e8`); the CFG shows no other edge entering `[0xc2856e8, 0xc286744)`, so the boundary has a single clean entry point in both directions. Live-in at the boundary (registers `rsi`=a0, `rbp`, `rbx`=a0+0x20, `r14`=0x288-object+0x128; stack slots `[rbp+0x240] [rbp+0x220] [rbp+0x238] [rbp+0x1F0] [rbp+0x1F8] [rbp+0x1E0] [rbp+0x1E8] [rbp+0x198] [rbp+0x210] [rbp+0x218] [rbp+0x230] [rbp+0x2E0] [rbp+0x2E8] [rbp+0x2F0]`; `xmm6` dead, re-zeroed at `0xc28573c`) is recorded in column 4 of both TSV lines.

CROSS-CHUNK EDGE (must be honoured by the chunk units): chunk 2 holds the 9 cold allocation-failure stubs `0xc28669a..0xc286725`, each `mov ecx,<size>` / `call 0x9BC830` / `jmp <resume>`, which jump back into chunk 1 at `0xc2847e7`, `0xc284950`, `0xc284b1c`, `0xc284bb0`, `0xc284d3e`, `0xc284dca`, `0xc284f8a`, `0xc28511f`, `0xc2852e9`. Chunk 1 therefore has 9 re-entry labels besides its entry `0xc284720`; that fact is stated in the TSV live-state column and in the dossier. Allocation results are not refreshed on those paths in the original (fail-fast), so the lift must not add a null guard.

PROOF LINES (verbatim from the exe):
```
0xc2856e8  mov rax,[rbp+0x220]
0xc2856ef  mov [rsi+0x4A0],rax
0xc285704  mov [rsi+0x4B0],rbx
0xc285719  mov rax,[rbp+0x1F8]
0xc28573c  xorps xmm6,xmm6
0xc286699  ret
0xc28672a  mov qword ptr [rsp+0x20],0
0xc28673d  call qword ptr [0xF9A8C78]
```

FUNCTION-WIDE FACTS (written to `docs/functions/c284720.md`): frame `0x2F8` with `rbp = rsp_entry - 0x2B8`; saved `rbx/rdi/rsi/r12/r13/r14/r15/rbp` at `rbp+0x278..0x2B0`; return address `rbp+0x2B8`; shadow space `rbp+0x2C0..0x2DF` unused; 7-argument signature `void* __fastcall sub_c284720(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6)` (`rcx,rdx,r8,r9` + `[rbp+0x2E0]`,`[rbp+0x2E8]`,`[rbp+0x2F0]`, confirmed at the single call site `0xc26e368` in `sub_c26caa0`); returns `a0`; no jump tables (all branches direct); only indirect calls are `[0xF99FFA0]` (32 sites) and `[0xF9A8C78]` (1 site); local slots table and 9 cold stubs table in the dossier.

## UNRESOLVED CALL
Three call targets are neither in the lift set nor in `docs/data/native_boundary.tsv`:

1. `0xEEC5870` — 27 call sites in this function (first `0xc28483c  call 0xEEC5870`; others `0xc2848ef`, `0xc2849b4`, `0xc284a68`, `0xc284c8e`, `0xc284ecc` and 21 in chunk 2 such as `0xc2857bb  call 0xEEC5870`). `rdis dis 0xeec5870` shows it is an IAT thunk: `0xeec5870  jmp qword ptr [0xF9A75A0]` (then `int3` padding, 1588 xrefs in). Not in `native_boundary.tsv`, not in `docs/data/native_functions.tsv`, not in `docs/data/functions.tsv`.
2. `0xEEC5920` — 1 site, `0xc284fdd  call 0xEEC5920`. Thunk: `0xeec5920  jmp qword ptr [0xF9A75C8]`.
3. `0xEEC5930` — 1 site, `0xc284fe5  call 0xEEC5930`. Thunk: `0xeec5930  jmp qword ptr [0xF9A75C0]`.

The chunk units must not invent wrappers: these three need either a `native_boundary.tsv` row (request below) or an explicit call-through-slot decision. `0xE935700` is present in `native_boundary.tsv` with class `lift` but has no lifted source yet — per the brief that is not a blocker (forward-declare `namespace native { sub_E935700 }` with its exact ABI).

## TOOL REQUESTS
- Add `0xeec5870`, `0xeec5920`, `0xeec5930` to `docs/data/native_boundary.tsv` as `crt`/import entries (they are pure IAT thunks `jmp qword ptr [slot]`; slots `0xF9A75A0`, `0xF9A75C8`, `0xF9A75C0`), so the two chunk items are not blocked by the UNRESOLVED CALLs above.
- The boundary live-set in the TSV was produced with a throwaway inline python read-before-write scan over `dumplist` output (no project file changed); a reusable `tools/sigs/liveness.py` would remove the hand step.

CLOSES? YES

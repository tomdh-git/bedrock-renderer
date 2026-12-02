## NEXT
DONE: PLAN for sub_bb78240 complete. docs/data/native_chunks/bb78240.tsv written (2 chunks covering [0xbb78240,0xbb7a44b) exactly); function-wide facts written to docs/functions/bb78240.md; no source written (PLAN/CHUNK item only). Next units (X7 lift chunks) translate the two chunk ranges.

## FILES
- docs/progress/oc_U-EX7.bb78240.plan.md (this file)
- docs/data/native_chunks/bb78240.tsv (created)
- docs/functions/bb78240.md (created, facts only)

## LIFTCHECK
Coverage statement (PLAN/CHUNK item, no source to liftcheck): docs/data/native_chunks/bb78240.tsv covers [0xbb78240, 0xbb7a44b) (size 0x220b) exactly, no gap or overlap. rdis cfg yields 238 contiguous basic blocks (pages 0 and 120, extent proven(.pdata), unresolved=[]). Chunk boundaries are basic-block starts: 0xbb78240 = function entry (cfg block 0), 0xbb798bd = block start whose only predecessors are 0xbb79711 and 0xbb79886, both inside chunk 1 (single clean entry at block granularity), 0xbb7a44b = function end (last block 0xbb7a427..0xbb7a44b ends jmp 0xbb782c5 + nop padding). Chunk sizes: 0x167d (0xbb78240..0xbb798bd) and 0xc8e (0xbb798bd..0xbb7a44b), both <= 0x1800. Live-state stated at each boundary (regs rbp/rbx/rsi; slots [rbp+0xC18], [rbp+0xC20..0xC2F], [rbp+0xC30..0xC33], [rbp+0xEB0] at 0xbb798bd; exit: none, single ret 0xbb78e1e returns rax=[rbp+0xEB0]=arg1). Tail loop back-edges into chunk 1 (0xbb7a313/0xbb7a427 -> 0xbb782c5 etc.) and forward exits into chunk 2 are documented in the TSV role text.

## UNRESOLVED CALL
none. All 27 direct callees resolved: 10 lift-set (sub_5667e70, sub_5669ae0, sub_566a450, sub_568ad40, sub_568b0d0, sub_5698290 x2, sub_56cba60, sub_bb66e20, sub_bc56990, sub_a78940), 6 lift-classified in native_boundary.tsv (sub_e935700 x20, sub_eec6d80, sub_eec6de0 x2, sub_eec6ec0, sub_eec73f0 x2), 11 boundary per docs/data/native_boundary.tsv (stl sub_73150, sub_75720, sub_75b60, sub_79580, sub_9d6d0, sub_76a8a0 x3, sub_655cea0 x4; crt sub_78ed0; alloc sub_9bc830 x4; os sub_bc11940, sub_e938cb0, sub_e938d70). Two indirect calls through documented data slots per rule 68 (function pointer through slot, no wrapper, no stop): call qword ptr [0xF99FFA0] (x16, [data_f99ffa0]=sub_eea6040 vendor thunk per boundary table) at bb785ed/bb7864b/bb7894d/bb78973/bb78a82/bb78b15/bb78b34/bb78edb/bb78f06/bb791e6/bb791fd/bb79557/bb79588/bb79d1e/bb79d44/bb7a00c/bb7a292; call qword ptr [0xF9A8C78] (x1 at bb7a2b5, [data_f9a8c78] target not statically resolvable, slot contents called as function pointer). No jump tables (no indirect jmps).

## TOOL REQUESTS
None.

CLOSES? YES

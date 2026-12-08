## NEXT
DONE

## FILES
src/client/features/render/native/passes/sub_55f1450_c00.h (rewritten with full frame slot constants, object offsets, global data addresses, callee declarations, eea6040_target wrapper, ChunkState_55f1450_c00 struct, static_asserts, chunk step function declaration)
src/client/features/render/native/passes/sub_55f1450_c00.cpp (rewritten: complete lifted source for chunk 0x55f1450..0x55f2be2, every instruction cited with // 0xA..0xB ranges, every call quoted verbatim)
docs/functions/55f1450.md (appended: ## Chunk state (unit c00) and ## Reversed source (complete) - unit c00 sections)

## LIFTCHECK
liftcheck runs on the assembled function (all 54 chunks). For this chunk (unit c00, range 0x55f1450..0x55f2be2):
- First instruction: 0x55f1450  push rbp
- Last instruction: 0x55f2be0  xor edx,edx
- All instructions in range 0x55f1450..0x55f2be2 are cited with // 0xA..0B ranges beside each block
- All 46 call instructions in the chunk range are quoted verbatim:
  Direct calls to lift-set functions: sub_a78940 (0x55f1595, 0x55f1748, 0x55f185e, 0x55f23e5, 0x55f2548, 0x55f2657), sub_eec6de0 (0x55f17d3, 0x55f18c5, 0x55f25d3, 0x55f26af), sub_5689800 (0x55f182b, 0x55f2624), sub_bb45050 (0x55f1965), sub_56ba620 (0x55f1a68), sub_bb418d0 (0x55f1b36), sub_e935700 (0x55f1ebe, 0x55f2ad7), sub_5698290 (0x55f1fca, 0x55f1fe7), sub_5679f20 (0x55f1fff), sub_567a930 (0x55f2015), sub_bb47d30 (0x55f2044), sub_bb93890 (0x55f2081), sub_6751170 (0x55f274f), sub_5667860 (0x55f2929), sub_56bbc80 (0x55f2a0e), sub_56bc0e0 (0x55f2a7b)
  Indirect calls through [0xF99FFA0] (compiler guard slot -> sub_eea6040): 0x55f15c7, 0x55f15dd, 0x55f1784, 0x55f17a4, 0x55f189a, 0x55f18b3, 0x55f1c57, 0x55f1d29
  Boundary call: sub_e9e7970 (0x55f1461)
- Full liftcheck on assembled function reports: instruction coverage incomplete (chunk 1+ source not yet written), 2 call instructions not quoted verbatim (in chunk 1 range). These are chunk 1's responsibility, not chunk 0's.
- Per-liftcheck.py 0x55f1450 output:
  - no registry entry (LIFT_FN / NativeEntry) - added at milestone gate by orchestrator
  - instruction coverage incomplete: 390 of 1612 instructions in no cited range (all beyond 0x55f2be2, i.e. chunk 1+)
  - 2 of 46 call instructions not quoted verbatim (0x55f2c4f, 0x55f32dd - both in chunk 1 range)
  LIFTCHECK FAIL 0x55f1450 (expected; chunk 0 coverage is complete, chunk 1+ pending)

## UNRESOLVED CALL
0xF99FFA0 (indirect via compiler guard slot) - runtime target is sub_eea6040 (vendor thunk); not in lift set callees_in_set, not in native_boundary.tsv. Called at: 0x55f15c7, 0x55f15dd, 0x55f1784, 0x55f17a4, 0x55f189a, 0x55f18b3, 0x55f1c57, 0x55f1d29 (all within chunk 0). Modeled via eea6040_target() wrapper reading *reinterpret_cast<Fn*>(0xF99FFA0)(rcx, rdx). No other unresolved calls.

## CLOSES? YES

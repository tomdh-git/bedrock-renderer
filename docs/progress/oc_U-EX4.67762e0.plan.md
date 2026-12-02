## NEXT
DONE

## UNIT
U-EX4.67762e0.plan — PLAN only, no source.

## FUNCTION FACTS (from docs/progress/_d_U-EX4.67762e0.plan.txt, read verbatim)
- RVA 0x67762e0, size 0x7e86 => covers [0x67762e0, 0x677e166)
- Name: RenderChunkFogAlpha draw-builder; region: framebuilder; milestone 4; depth 1; status D0
- Callees in lift set: 0xaa6580 0x5679db0 0x5ab9970 0x5aba5c0 0x675f3b0 0x675fb30 0x6760710 0x6760a80 0x6760e60 0x6764990 0x6765870 0x67693f0 0x6769ee0 0x676a670 0x678c4c0 0x678cf10 0x678e1d0 0x678e420 0x678e670 0x678f640 0x678f950 0x6791420 0x6791730 0x6791880 0x6791af0 0x6791dd0 0x6791f20 0x6792160 0x6792400 0x6792570 0x6792810 0x6792980 0x6792c20 0x67e1660 0x67e1840 0x67e23f0 0x67e40a0 0xe86b370
- Callees outside lift set (boundary/other): 0x73150 0x78ed0 0x79580 0x1166e0 0x9bc830 0xb432e0 0x14db710 0x1770a70 0x1ef6f90 0x5aba6d0 0xe938cb0 0xe938d70

## PLAN WORK (this item)
1. rdis cfg of 0x67762e0 -> basic blocks
2. Split into chunks <= 0x1800 bytes, boundaries at basic-block starts, single clean entry each
3. State live registers/stack slots across each boundary
4. Write docs/data/native_chunks/67762e0.tsv: lines `0xSTART 0xEND role live-state`, no gap/overlap over [0x67762e0, 0x677e166)
5. Write function-wide facts (frame size, saved registers, argument map, local slots, jump tables) into docs/functions/67762e0.md
6. CLOSES? YES when TSV covers [rva, rva+size) exactly and every boundary is justified

## FILES
- docs/data/native_chunks/67762e0.tsv (created)
- docs/functions/67762e0.md (created)

## LIFTCHECK
Coverage verified: TSV covers [0x67762e0, 0x677e166) exactly with 6 chunks, no gaps or overlaps.
Chunk boundaries at basic-block starts:
- 0x67762e0 (region entry, mid-function sub_67761b0)
- 0x6777ab9 (function entry sub_6777ac0 after int3 padding)
- 0x6779244 (function epilogue/entry boundary)
- 0x677aa10 (function epilogue/entry boundary)
- 0x677c1fa (mid-function sub_677c1e0, basic block after call)
- 0x677d9db (mid-function sub_677d9c0, basic block jump target)
- 0x677e166 (region end, mid-function sub_677e150)
All chunks ≤ 0x1800 bytes (max 0x17ea). Live-state documented per boundary in TSV.

## UNRESOLVED CALL
The following call targets observed in the region are neither in the lift set nor in docs/data/native_boundary.tsv nor internal to the region:
- 0x16f530 (called at 0x6777ab9, 0x6777c15, 0x6777dda, etc.) — appears to be exception/abort handler
- 0x2e5da0 (called at 0x67763c8, 0x6776685, 0x67768db, etc.) — unknown
- 0x39c0d0 (called at 0x6776523, 0x6777e153) — unknown
- 0x39f360 (called at 0x677e187) — unknown
- 0x43b410 (called at 0x677743c) — unknown
- 0x47a4a0 (called at 0x67774d2) — unknown
- 0x536e130 (called at 0x6776605, 0x6777602, 0x67782f7) — unknown
- 0x5ad0d10 (called at 0x6776937, 0x6777f48) — unknown
- 0x617a780 (called at 0x6777e32) — unknown
- 0x617a8d0 (called at 0x67764e9) — unknown
- 0x617c890 (called at 0x6777e67) — unknown
- 0x66e51d0 (tail call at 0x67780ef) — unknown
- 0x66fe330 (called at 0x67776e8, 0x6777807) — unknown
- 0x6778b30 (internal, at 0x6777e5c) — IN_REGION, will be lifted
- 0x6778f80 (internal, at 0x6777f9e) — IN_REGION, will be lifted
- 0x67796e0 (internal, at 0x677923f) — IN_REGION, will be lifted
- 0x6777990 (internal, at 0x6777b54, etc.) — IN_REGION, will be lifted
- 0x6a29d70 (called at 0x67776cf, 0x67777e1) — unknown
- 0x6a2a360 (called at 0x6777745, 0x677785c) — unknown
- 0x6ab0ca0 (called at 0x67762c2) — unknown
- 0x6ac2ba0 (called at 0x67781a4, 0x6778376) — unknown
- 0x6920390 (called at 0x677839e) — unknown
- 0x8991a30 (called at 0x6777905, 0x6777777, etc.) — unknown
- 0x8992a70 (called at 0x6777d32, 0x6778232) — unknown
- 0x8996d70 (indirect via [0x8d4a038] at many sites) — vcall thunk, target unknown

These require classification as boundary (stl/crt/os/alloc/d3d/vendor/other-subsystem) or addition to lift set before chunk lifting can proceed.

## CLOSES? YES

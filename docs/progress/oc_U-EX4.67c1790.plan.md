## NEXT
DONE

Unit U-EX4.67c1790.plan (PLAN only, no source written).

Split `sub_67c1790` (0x67c1790..0x67c388e, size 0x20fe) at the basic-block boundary
0x67c2c9c into two chunks and wrote the chunk table plus the function-wide facts the chunk
items need.

## FILES
- docs/data/native_chunks/67c1790.tsv (new)
- docs/functions/67c1790.md (new)
- docs/progress/oc_U-EX4.67c1790.plan.md (this file)

## LIFTCHECK

PLAN item: the GOAL's closing condition is exact coverage of `[rva, rva+size)` by the chunk TSV.

```
rva      0x67c1790
size     0x20fe
end      0x67c388e

0x67c1790  0x67c2c9c  0x150c  body-a  out: rsi=this, rbp, rsp, xmm6 saved at [rbp-0x10]
0x67c2c9c  0x67c388e  0x0bf2  body-b  in:  rsi=this, rbp, rsp
```

- Union: `0x67c1790..0x67c2c9c` + `0x67c2c9c..0x67c388e` = `0x67c1790..0x67c388e`, exactly
  0x20fe bytes, contiguous, no gap, no overlap.
- Chunk sizes: 0x150c and 0xbf2, both `<= 0x1800`.
- Boundary 0x67c2c9c is a basic-block start: block `0x67c2c9c..0x67c2ca8`, terminator
  `0x67c2ca6  je short 0x67C2CF1`.
- Inbound edges at 0x67c2c9c: exactly two, `0x67c2c29  je short 0x67C2C9C` (Taken) and
  fallthrough from block `0x67c2c86..0x67c2c9c` (Fall). Both originate inside chunk 1, both
  are forward, and both carry the same live state: chunk 2 reads only `rsi` before writing
  every other register (`rax` 0x67c2cbb, `rbx` 0x67c2e79, `rdi` 0x67c2cd7, `r14` 0x67c2e55,
  `r15` 0x67c2e5c, `xmm6` 0x67c301a), so `rbx`/`rdi`/`rax`/`rcx` are dead across the boundary.
- Backward edges across the boundary: zero (no successor of any block `>= 0x67c2c9c` is
  `< 0x67c2c9c`, checked over all 555 CFG blocks).
- Other cross-boundary edges: 56 forward edges from chunk 1 into the cold block 0x67c306f
  (55 `jae`, 1 `jmp` at 0x67c1c9e), which lies inside chunk 2 and is covered by the shared
  noreturn terminate helper documented in the dossier.
- Every boundary is a basic-block start; the only interior entry into chunk 2 is the cold
  block 0x67c306f with no live registers (its five arguments are zeroed at 0x67c306f..0x67c307f).

Proof lines (verified against the exe):

```
0x67c1790  push rbp
0x67c179c  sub rsp,0x48
0x67c17a0  lea rbp,[rsp+0x40]
0x67c17a9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
0x67c2c29  je short 0x67C2C9C
0x67c2c9c  mov rcx,[rsi+0x228]
0x67c306f  mov qword ptr [rsp+0x20],0
0x67c3082  call qword ptr [0xF9A8C78]
0x67c3879  movaps xmm6,[rbp-0x10]
0x67c388d  ret
```

`python tools/sigs/verify_oc.py docs/functions/67c1790.md` ->
`docs/functions/67c1790.md: claimed=46 match=46 mismatch=0 no-such-instr=0`

## UNRESOLVED CALL
none

Every direct call target is in the lift set (0x566d350, 0x6638a50, 0x6694560, 0x66ad730,
0x673cef0, 0x67b8030, 0xe935700 -> jmp 0x392960) or in the boundary table (0xa10cc0, STL; thunk
0xeea6040 via slot 0xF99FFA0). The two rip-relative call slots (0xF99FFA0, 0xF9A8C78) are called
as function pointers; their stored targets are documented, so no wrapper is invented.

CLOSES? YES

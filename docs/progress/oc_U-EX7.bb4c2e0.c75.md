## NEXT DONE

## UNIT
U-EX7.bb4c2e0.c75 — LIFT CHUNK sub_bb4c2e0 part 76/101, range 0xbb5db0d..0xbb5db13, function sub_bb4c2e0 [0xbb4c2e0, 0xbb5dba4) size 0x118c4 build 1.26.62.01.

## CHUNK DATA (from docs/data/native_chunks/bb4c2e0.tsv line 81)
Row: 0xbb5db0d	0xbb5db13	body	regs:rcx,rdx,r8,r9,xmm0,xmm1	slots:
Live at entry: rcx, rdx, r8, r9, xmm0, xmm1; stack slots: none.

## DISASSEMBLY (rdis dis 0xbb5db0d 12)
0xbb5db0d  call 0x75B60        ; -> sub_75b60  (STL boundary callee)
0xbb5db12  nop                 ; no state change; falls through to 0xbb5db13 (next chunk starts call 0x75B60)

## NEXT (work remaining)
1. Write src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c75.h + .cpp mirroring c70 style (ChunkState_bb4c2e0_c75, 6 static_asserts, sizeof 0x40, boundary_sub_75b60 forward decl, LIFT_FN entry, step calling boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1), #if 0 verbatim quotes).
2. Run liftcheck --range 0xbb4c2e0 0xbb5db0d 0xbb5db13.
3. Run cppsyntax.py on the new .cpp.
4. Extend docs/functions/bb4c2e0.md with c75 chunk state + 'Reversed source (complete)' section.
5. Run gate.py once at end, then write CLOSES? YES/NO.

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c75.md (this file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c75.h (new: ChunkState_bb4c2e0_c75, 6 static_asserts, sizeof 0x40, boundary_sub_75b60 forward decl, LIFT_FN(sub_bb4c2e0,...))
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c75.cpp (new: // LIFT first line, // CHUNK 0xbb5db0d..0xbb5db13 marker, #if 0 verbatim quotes, sub_bb4c2e0_chunk_c75_step)
- docs/functions/bb4c2e0.md (extended: chunk state c75 + Reversed source (complete) — unit c75)

## LIFTCHECK
liftcheck --range 0xbb4c2e0 0xbb5db0d 0xbb5db13 -> LIFTCHECK OK
gate.py 0xBB4C2E0.c75 -> GATE OK 0xBB4C2E0.c75
cppsyntax.py sub_bb4c2e0_chunk_c75.cpp -> OK (syntax)

## UNRESOLVED CALL
none — the range contains exactly two instructions (0xbb5db0d call 0x75B60 [stl boundary, via boundary_sub_75b60], 0xbb5db12 nop); no other call occurs in this range.

CLOSES? YES

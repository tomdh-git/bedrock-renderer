## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6646a89.plan.md
docs/data/native_chunks/6646a89.tsv
docs/functions/6646a89.md

## LIFTCHECK
Coverage complete — split 0x6646a89..0x664fda5 (size 0x931c) into 8 chunks of ≤0x1800 bytes at basic-block boundaries:
- 0x6646A89..0x664824B (0x17C2 bytes) — tag-4 body entry to shared tail 1 (loc_664824b)
- 0x664824B..0x6648F34 (0x0CE9 bytes) — shared tail 1 (loc_6648f34)
- 0x6648F34..0x6649DC2 (0x0E8E bytes) — mesh fallback / tag-1/2 body (loc_6649dc2)
- 0x6649DC2..0x664B2E9 (0x1527 bytes) — tag body 2 (ALPHA_TEST / GlowInk) (loc_664b2e9)
- 0x664B2E9..0x664CA89 (0x17A0 bytes) — tag body 3 (Cracks / MeshFallback) (loc_664ca89)
- 0x664CA89..0x664E289 (0x17E0 bytes) — tag body 4a (CracksTexture / PBRData) (loc_664e289)
- 0x664E289..0x664EA89 (0x0C00 bytes) — tag body 4b (MERSUniforms / CurrentColor) (loc_664ea89)
- 0x664EA89..0x664FDA5 (0x11BC bytes) — epilogue / shared exit (function end)
Sum = 0x931C, no gaps, no overlaps, all boundaries are basic-block starts (loc_ labels verified in disassembly). Live state across boundaries: full non-volatile set (rbx,rsi,rdi,rbp,r12-r15) + saved XMM (xmm6-xmm13) in frame; volatiles not live. Written to docs/data/native_chunks/6646a89.tsv with live-state annotations. Function-wide facts (frame 0x9B8, saved regs, arg map, local slots, jump tables, callee list) added to docs/functions/6646a89.md.

## UNRESOLVED CALL
none

CLOSES? YES
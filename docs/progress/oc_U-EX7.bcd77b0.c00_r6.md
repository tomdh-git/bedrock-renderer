## NEXT
Complete chunk c00 implementation (range 0xbcd77b0..0xbcd8fac). Currently covers up to ~0xbcd8050 only.

## FILES
- src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.h
- src/client/features/render/native/helpers/sub_bcd77b0_chunk_c00.cpp

## LIFTCHECK
cppsyntax: OK (syntax)
liftcheck --range 0xbcd77b0 0xbcd77b0 0xbcd8fac: FAIL - 31 of 46 calls not quoted, only covers up to 0xbcd8050 of 0xbcd8fac range

## UNRESOLVED CALL
0xbcd7966: sub_eec5870 — not in native_boundary.tsv, not in lift set. Must not invent wrapper. Flagged UNRESOLVED.

## CLOSES? NO
Chunk implementation incomplete: only covers first ~0x8A0 bytes of the 0x1300 byte range (0xbcd77b0..0xbcd8fac). Need to implement remaining basic blocks from 0xbcd8050..0xbcd8fac including calls to sub_bc9c990, sub_e935700 (multiple), sub_56a8550, sub_56b8630, sub_e86b370, sub_56c9080, sub_568ad40, sub_56c9fc0, sub_76a8a0, sub_56ca5e0, sub_568c420, sub_5693a80, sub_9d6d0, sub_2679a0, and multiple indirect calls via [0xF99FFA0].
## NEXT
DONE

UNIT: U-EX4.661a770.plan (PLAN only — no source lift)
FUNCTION: sub_0x661a770 ("BgfxFrameBuilder slot 15"), rva 0x661a770, size 0x3529, covers [0x661a770, 0x661dc99)
REGION: framebuilder, milestone 4, depth 1, status D0
CALLEES IN LIFT SET: 0x3b2020,0xa77be0,0x1751590,0x17516e0,0x1751bf0,0x1771500,0x6622610,0x6632fd0,0x668a140,0xbcbf110,0xbcbf3e0
CALLEES OUTSIDE LIFT SET: 0x75720,0xa0850,0x11d1f0,0x392920,0x433020,0x9bc830,0xe935740,0xe938cb0,0xe938d70

## FILES
docs/data/native_chunks/661a770.tsv
docs/functions/661a770.md

## LIFTCHECK
TSV covers [0x661a770, 0x661dc99) exactly with 4 chunks (0x16FC, 0x17F6, 0x61E, 0x19 bytes), all ≤ 0x1800 bytes. Boundaries at basic-block starts with single clean entry verified via CFG predecessor analysis: 0x661a770 (entry), 0x661be6c (pred 0x661bdcb), 0x661d662 (pred 0x661d64e), 0x661dc80 (pred 0x661c777). No gap or overlap.

## UNRESOLVED CALL
0x75720 — called 8 times (4× in cold tail 0x661dc80–0x661dc92, 4× elsewhere). Not in lift set, not in boundary candidates table. BLOCKS CLOSES? YES.

## TOOL REQUESTS
None

CLOSES? NO <0x75720 is UNRESOLVED CALL blocker — not in lift set or boundary table>

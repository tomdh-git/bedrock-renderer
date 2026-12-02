## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6694660.plan.md
- docs/data/native_chunks/6694660.tsv
- docs/functions/6694660.md

## LIFTCHECK
PLAN: split 0x6694660..0x6697c05 at basic-block boundaries into chunks of <= 0x1800 bytes, write docs/data/native_chunks/6694660.tsv (start end role live-state), then the checklist generator --expand adds the chunk items
Coverage verified: 0x6694660..0x6695E31 (0x17D1), 0x6695E31..0x6697616 (0x17E5), 0x6697616..0x6697C05 (0x5EF) = 0x35A5 total, no gaps/overlaps. All boundaries are basic-block starts with single clean entry (0x6694660 entry, 0x6695E31 from je 0x6695E2F, 0x6697616 from jne fallthrough 0x6697610, 0x6697C05 function end). Chunk sizes ≤ 0x1800.

## UNRESOLVED CALL
none

CLOSES? YES
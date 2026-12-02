## NEXT
Blocked pending correction of the unit metadata: 0x664ef12 has no function entry in .pdata and is an interior branch target of sub_6646980. The listed 0xe93-byte span cannot be lifted as an independent ABI function. The error branch also contains call 0x567DB00 at 0x664ef37, outside the supplied callee set and native boundary table.

## STATUS
Re-read this file's NEXT and continued verification. `rdis callers 0x664ef12` reports `0 calling function(s)` and says callers of this interior address are only jumps; `rdis cfg 0x664ef12` identifies `sub_6646980` and `extent: proven(.pdata)`. The disassembly of the error path branches back to 0x6646B5A in that parent. The direct call at 0x664ef37 targets 0x567DB00, which is absent from the supplied CALLEES IN THE LIFT SET list and docs/data/native_boundary.tsv. The unit forbids inventing a wrapper and requires stopping at such a call. These facts prevent a truthful standalone lift and a passing gate. No source or dossier was fabricated.

## FILES
- docs/progress/oc_U-EX4.664ef12.md

## LIFTCHECK
  - no dossier docs/functions/664ef12.md
LIFTCHECK FAIL 0x664ef12

## GATE
GATE FAIL 0x664EF12: no source with // LIFT 0x664EF12 first line

## UNRESOLVED CALL
0x567DB00; caller instruction 0x664ef37: `0x664ef37  call 0x567DB00`. The target is absent from the supplied CALLEES IN THE LIFT SET list and docs/data/native_boundary.tsv.

## TOOL REQUESTS
None

CLOSES? NO 0x664ef12 is an interior branch target of sub_6646980, not an independent function entry

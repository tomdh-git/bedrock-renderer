## NEXT
Unresolved call 0x567DB00 at 0x664ef37: `0x664ef37  call 0x567DB00`. It is absent from the supplied CALLEES IN THE LIFT SET list and from docs/data/native_boundary.tsv. Although docs/data/native_functions.tsv lists it as D0, its dossier says its source is a scaffold placeholder. The unit-specific call rule requires stopping for this target outside the supplied list and boundary table; do not invent a wrapper.

## STATUS
The supplied row labels 0x664ef12 as a 0xe93-byte function, but rdis identifies this address as inside sub_6646980 (0x6646980..0x664fda5). Disassembly at the requested address shows the unresolved call above. No source or dossier was fabricated.

## FILES
- docs/progress/oc_U-EX4.664ef12.md

## LIFTCHECK
  - no dossier docs/functions/664ef12.md
LIFTCHECK FAIL 0x664ef12

## GATE
GATE FAIL 0x664EF12: no source with // LIFT 0x664EF12 first line

## UNRESOLVED CALL
0x567DB00; caller instruction 0x664ef37: `0x664ef37  call 0x567DB00`. Absent from supplied CALLEES IN THE LIFT SET list and docs/data/native_boundary.tsv; global function row is D0 and target source is a scaffold placeholder.

## TOOL REQUESTS
None

CLOSES? NO unresolved call 0x567DB00 at 0x664ef37 (outside the supplied callee list and native boundary table)

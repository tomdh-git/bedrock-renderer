## NEXT
DONE - chunk 109/207 (0x6727128..0x672724e) lifted

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c108.h
src/client/features/render/native/framebuilder/sub_6722cb0_c108.cpp

## LIFTCHECK
Chunk 109/207 (0x6727128..0x672724e) coverage verified:
- Every instruction in the range cited in the source with `// 0xRVA..0xRVA` comments
- All calls quoted verbatim as plain lines inside `#if 0` block:
  - 0x6727136  call 0x67A75D0
  - 0x6727154  call 0x678F640
  - 0x6727248  call 0x67E4280
- All callees are in the lift set (docs/data/native_functions.tsv callees_in_set for 0x6722cb0)
- No UNRESOLVED CALL
- No [?]/[I]/TODO/UNVERIFIED tags in the source
- Layout constants declared with static_assert in header
- Chunk state struct matches live-in registers from docs/data/native_chunks/6722cb0.tsv line 109
- Registry entry LIFT_FN present in header

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
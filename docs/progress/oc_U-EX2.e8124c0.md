## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8124c0.cpp — lift source; first line `// LIFT 0xe8124c0 size 0x23b 1.26.62.01 sub_e8124c0`; range comments cover every instruction start; all 5 calls quoted verbatim (`0xRVA  call ...`) in the `#if 0` block; `native::Footprint sub_e8124c0_footprint` + `LIFT_FN(sub_e8124c0, ...)`.
- src/client/features/render/native/d3d12/sub_e8124c0.h — layout constants (kCtxField_*, kS1_*, kS2_*, kCtxBufferArray*), BarrierArg struct + static_asserts (offsets 0x0/0x8, size 0x10), sub_e935700 + sub_e8124c0 forward declarations.
- docs/functions/e8124c0.md — dossier; Reversed source section complete, no stub tags; UNRESOLVED CALL = none.

## LIFTCHECK
LIFTCHECK OK 0xe8124c0

## UNRESOLVED CALL
none

CLOSES? YES

# U-EX5.55f1450.c50 — LIFT CHUNK 51/54

Checklist: `X5.55f1450.c50 LIFT CHUNK VV frame-graph builder (giant) part 51/54 range 0x563aeb5..0x563c698`

## NEXT

DONE — chunk 51/54 lifted, liftcheck clean, no unresolved calls.

## FILES

- src/client/features/render/native/passes/sub_55f1450_c50.cpp (new; 3488 lines)
- src/client/features/render/native/passes/sub_55f1450_c50.h (new; constants, static_asserts, ChunkState, LIFT_FN registry in the .cpp)
- docs/functions/55f1450.md (appended `Chunk state (chunk 51/54)` and `Reversed source (complete) - chunk 51/54 [V]`)

## LIFTCHECK

```
LIFTCHECK OK 0x55f1450 0x563aeb5..0x563c698
```

Command: `python tools/sigs/liftcheck.py --range 0x55f1450 0x563aeb5 0x563c698`

## UNRESOLVED CALL

none — every one of the 93 call sites is a declared boundary callee (0x73150, 0x79580, 0x9BC830, 0xE935740, 0xE938CB0, 0xE938D70) or the lift-set callee 0x5668AC0 (`native::helpers::sub_5668ac0`). All calls are quoted verbatim in the .cpp `#if 0` call log.

CLOSES? YES

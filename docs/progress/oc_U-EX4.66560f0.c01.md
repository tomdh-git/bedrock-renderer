## NEXT

DONE

## FILES

- `src/client/features/render/native/framebuilder/sub_66560f0_c01.cpp` — lifted chunk source (LIFT marker + `// CHUNK 0x66578e0..0x66590b6`, `#if 0` verbatim proof block, helper namespace, step function, `LIFT_FN`).
- `src/client/features/render/native/framebuilder/sub_66560f0_c01.h` — `ChunkState_66560f0_c01` layout, frame/vector constants, entry/continuation/cold-init RVAs, offsetof/sizeof `static_assert`s.
- `docs/functions/66560f0.md` — appended `## Chunk state — chunk c01` and `## Reversed source (complete) — chunk c01` sections; existing c05 analysis preserved.

## LIFTCHECK

`LIFTCHECK OK 0x66560f0 0x66578e0..0x66590b6`

Coverage: the chunk range `0x66578e0..0x66590b6` is fully covered; first instruction `0x66578e0`, last instruction `0x66590b4`, all 68 `call` instructions quoted verbatim in the source proof block. `GATE OK 0x66560F0.c01` (cppsyntax + range liftcheck + layout assert + hollow-lift checks).

## UNRESOLVED CALL

none

All calls are in the lift set (`0xEEC6EC0`, `0xE935700`, `0xE86B370`, `0x66A08B0`, `0x66A0F60`, `0xE869FF0`, `0xBBD7C70`, `0xBBD7F70`, `0x5679DB0`, `0x56D55E0`, `0x4DEDD00`, `0xBCABA00`) or one of the three boundary functions (`0x9BC830`, `0x1EF6F90`, `0x5ABA6D0`); the `call qword ptr [0xF99FFA0]` sites are fixed-slot indirect calls.

CLOSES? YES

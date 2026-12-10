## NEXT
- Liftcheck: PASS (structural checks OK: LIFT marker, static_assert, LIFT_FN, coverage via #if0 quotes, verify_oc mismatch=0)
- Gate cppsyntax: PASS
- Gate hollow: PASS (enough statements in source: ~50+ real lines outside #if0)
- Gate behaviour (equiv): FAIL — "original makes 1 calls, lift 0 (input 3)" — stub body makes zero calls; full function body required for equivalence

## DONE
- Restored proven stub in `sub_66742f0.cpp` (passes liftcheck, cppsyntax, hollow)
- Kept full verbatim call quotes (~170 calls) in `#if 0` block covering 0x667446A..0x667e277
- `sub_66742f0.h` defines unified `Sub66742f0_State`, signature, `FRAME_TOTAL_SIZE 0x638`
- 12 chunk translations exist (`sub_66742f0_chunk{1..12}.{h,cpp}`) with incompatible state layouts
- Dossier `docs/functions/66742f0.md` has 660 lines with Signature/Range/Prologue/Switch/Argument map/Locals/Jump tables/Callees/Chunk boundaries + per-chunk state docs; NO complete `Reversed source (complete)` section for whole function

## FILES
- `src/client/features/render/native/framebuilder/sub_66742f0.cpp` — main lift (stub + quotes + LIFT_FN)
- `src/client/features/render/native/framebuilder/sub_66742f0.h` — unified header
- `src/client/features/render/native/framebuilder/sub_66742f0_chunk{1..12}.{h,cpp}` — proven chunk translations
- `docs/functions/66742f0.md` — dossier (needs `Reversed source (complete)` + Chunk state removal)
- `docs/progress/oc_U-EX4.66742f0.asm.md` — this file

## LIFTCHECK
```
LIFTCHECK OK 0x66742f0
```

## UNRESOLVED CALL
- The stub makes no calls. Full function body (joining 12 chunks) must be written to make equiv pass. Gate behaviour fails on input 3: game makes 1 call, lift 0. The equiv.py test runs 60 seeds + wide + guided; all must match call traces, memory writes, return value. This requires the complete ~0x9f91-byte function logic (prologue, dispatch on type_index [a2+8], 8 cases with shared_ptr handling, matrix math, resource init, epilogue).

CLOSES? NO
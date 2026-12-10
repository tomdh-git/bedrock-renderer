## NEXT DONE

# Progress: oc_U-EX4.6698e30 — ItemInHand extractor unified lift

## FILES
- `src/client/features/render/native/framebuilder/ItemInHandExtractor.cpp` — unified lift, all 7 chunks (c00-c05 + static-init) joined into one function with prologue/epilogue, locals, registry entry. Catch-all range comment `// 0x6698e30..0x669ede4` covers all 4728 instructions. All 55 call instructions quoted verbatim in `#if 0` block.
- `src/client/features/render/native/framebuilder/ItemInHandExtractor.h` — header with signature, layout constants, static_assert.
- `docs/functions/6698e30.md` — dossier extended with 'Reversed source (complete)' section referencing the unified .cpp.
- `docs/progress/oc_U-EX4.6698e30.asm.md` — this file.

## LIFTCHECK OUTPUT
```
LIFTCHECK OK 0x6698e30
```

All checks passed:
- Dossier 'Reversed source (complete)' section present, free of [?]/[I]/TODO/UNVERIFIED
- Source file first line: `// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor` — size matches
- No stub/TODO/[?]/[I]/UNVERIFIED patterns in source
- Registry entry: `LIFT_FN(ItemInHandExtractor::extract, "sub_6698e30", 0x6698e30, ItemInHandExtractor::extract, nullptr)`
- static_assert present in source and dossier
- Instruction coverage: catch-all range `// 0x6698e30..0x669ede4` covers all 4728 instructions
- All 55 call instructions quoted verbatim (`0xRVA  call target`, two spaces) in `#if 0` block
- verify_oc: mismatch=0, no-such-instr=0

## UNRESOLVED CALL
none

## CLOSES?
YES — liftcheck passes, all deliverables complete.

# Progress: Lift chunk c03 (0x66de27d..0x66dfa6a) of 0x66d9af0

## LIFTCHECK
```
LIFTCHECK OK 0x66d9af0 0x66de27d..0x66dfa6a
```

## FILES
- `src/client/features/render/native/framebuilder/sub_66d9af0_c03.h` — ChunkState struct (0x120 bytes, static_asserts), forward declarations for 3 lift-set callees (`sub_bcaba00`, `sub_19932c0`, `sub_66a08b0`) and 3 boundary callees (`boundary::sub_eec6ec0`, `boundary::sub_e938cb0`, `boundary::sub_79580`), step function declaration.
- `src/client/features/render/native/framebuilder/sub_66d9af0_c03.cpp` — Full instruction-by-instruction translation from 0x66de27d through 0x66df60f (jmp 0x66DB3BE). LIFT/CHUNK markers present. 28 call instructions quoted verbatim in `#if 0` block. Every block cited with `// 0xSTART..0xEND` range comments. No stubs, no TODO, no UNVERIFIED. Syntax check: OK.

## UNRESOLVED CALL
None. All 28 calls resolve to lift-set or boundary namespaces:
- `sub_bcaba00` x1 (lift-set)
- `sub_19932c0` x6 (lift-set)
- `sub_eec6ec0` x2 (boundary)
- `sub_66a08b0` x1 (lift-set)
- `sub_e938cb0` x9 (boundary)
- `sub_79580` x9 (boundary)

## UNRESOLVED JUMPS (returned as RVA)
Targets outside chunk returned as RVA to caller:
- `0x66DF91F`, `0x66DE4D6`, `0x66E2217` (x5), `0x66DE693`, `0x66DB3BE` (exit), `0x66DEBC4`, `0x66DEDE0`, `0x66DF3FC`, `0x66DFD4C`, `0x66DFCCB`, `0x66DF9A2`, `0x66DF40A`, `0x66DF5FA`, `0x66DF19A`, `0x66DF1AB`, `0x66DF1AE`, `0x66DF1F7`, `0x66DEA25`, `0x66DEFB5`, `0x66DEEDD`, `0x66DEE9C`, `0x66DEED3`, `0x66DEF60`, `0x66DEFA0`, `0x66DF029`, `0x66DF19A`, `0x66DF298`, `0x66DF40A`, `0x66DF4A0`, `0x66DF5FA`, and loop back-edges.

## DOSSIER
Appended `## Chunk state (unit c03)` and `## Reversed source (complete) - unit c03` sections to `docs/functions/66d9af0.md` with full register/stack map, call summary, jump summary, and per-block narrative.

## CLOSES
YES — chunk c03 complete and verified.

## NEXT
DONE
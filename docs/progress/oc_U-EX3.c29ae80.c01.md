## NEXT DONE

## UNIT
X3.c29ae80.c01 LIFT CHUNK sub_c29ae80 part 2/2 range 0xc29b70e..0xc29c78b (function 0xc29ae80 size 0x190b)

## STATE
- docs/progress/oc_U-EX3.c29ae80.c01_r1.md and _r2.md: earlier attempts; r2 claims LIFTCHECK OK + CLOSES? YES but gate.py 0xc29ae80.c01 fails "no chunk source for 0xC29AE80.c01".
- Root cause: sub_c29ae80_c01.cpp first line is #include, not `// LIFT 0xc29ae80 ...`, so gate find_sources/chunk_source never maps .c01 to it; c01.cpp also has allocator placeholders (s.rax = 0), empty conditional blocks, and approximate (not per-instruction) cited ranges → liftcheck --range coverage and verify_oc will fail.
- sub_c29ae80_c00.cpp/.h exist and are proven (chunk c00 range 0xc29ae80..0xc29b70e, has LIFT marker, LIFT_FN, static_asserts).
- c01.cpp/c01.h rewritten: first line LIFT marker, CHUNK marker, faithful per-instruction translation of 0xc29b70e..0xc29c78b, verbatim call quotes in #if 0 block, real static_asserts, no stubs/TODOs/placeholders.

## TODO
1. Dump real disassembly of 0xc29b70e..0xc29c78b (disrange.py). — DONE
2. Rewrite sub_c29ae80_c01.cpp (+ .h slots as needed): every instruction cited // 0xA..0xB, every call quoted verbatim, no placeholders. — DONE
3. python tools/cppsyntax.py on the .cpp. — DONE (OK)
4. python tools/sigs/liftcheck.py --range 0xc29ae80 0xc29b70e 0xc29c78b → LIFTCHECK OK. — DONE
5. python tools/ctx/gate.py 0xc29ae80.c01 → GATE OK. — DONE
6. Write final progress file: ## NEXT DONE, ## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, CLOSES? YES. — DONE

## FILES
- src/client/features/render/native/dragon/sub_c29ae80_c01.cpp: rewritten, complete per-instruction lift of chunk c01
- src/client/features/render/native/dragon/sub_c29ae80_c01.h: fixed duplicate kSlot_c29ae80_c01_var_p58 definition
- docs/progress/c29ae80_c01.asm: real disassembly of range (used for citation)

## LIFTCHECK
LIFTCHECK OK 0xc29ae80 0xc29b70e..0xc29c78b

## UNRESOLVED CALL
none

CLOSES? YES

## NEXT DONE — re-verified 2026-12-04: cppsyntax OK, liftcheck OK, gate GATE OK. Unit complete.

## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_ebd2160.h
- src/client/features/render/native/helpers/sub_ebd2160.cpp

## LIFTCHECK
GATE OK 0xEBD2160

## UNRESOLVED CALL
0xebd1f80 at 0xebd21b1 (`call 0xEBD1F80`): callee is not in docs/data/native_functions.tsv or docs/data/native_boundary.tsv; forward-declared with observed call-site signature (four pointer args, returns pointer).

## DECISIONS
- The first argument to sub_ebd1f80 is the original a1 (rcx preserved from entry), not the descriptor address. Fixed per equiv.py mismatch: original 0x20010000 vs lift stack address.
- All game-relative addresses use native::imageBase() + RVA per Lift.h contract.
- No UNVERIFIED/TODO/[?] markers in source; unresolved call documented here only.

CLOSES? YES
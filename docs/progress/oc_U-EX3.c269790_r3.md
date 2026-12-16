## NEXT
DONE

## RESULT
X3.c269790 LIFT sub_c269790 (0xc269790, 0xb48 bytes, depth 1, D0, 8 callees in set)

Lift is complete and statically closed. This session finished the compile gate on
the source written by the previous attempt:
- `reinterpret_cast<native::helpers::sub_6754f80_rdx*>(&local178)` at the
  0xc269eb0 call (arg2 type mismatch; layout is the same 0x1D1-byte state copy).
- 0xc26a19d..0xc26a220 operates on arg7, not arg11: `rdi` is reloaded from
  `[rbp+0x790]` at 0xc26a141, so the block releases `p7->a8` and frees/reset
  `p7->buf18`/`p7->cap30`/`p7->size28`.
The dossier `docs/functions/c269790.md` was extended from the machine scaffold to
the real signature, 12-argument register/stack map, per-object field table and the
complete reversed source with the verified instruction quotes.

## FILES
- docs/progress/oc_U-EX3.c269790.md
- docs/functions/c269790.md
- src/client/features/render/native/dragon/sub_c269790.cpp
- src/client/features/render/native/dragon/sub_c269790.h

## LIFTCHECK
LIFTCHECK OK 0xc269790

(gate: GATE OK 0xC269790)

## UNRESOLVED CALL
none

CLOSES? YES
